#!/usr/bin/env bash
# UB oracle gate (roadmap 5.1). --debug builds check THM-ELISION at run time (every read of an
# elided borrow verifies its source is still live and unmodified) and raw pointers against their
# alloc block (bounds, use after dealloc, double / interior dealloc), on top of ASan/UBSan.
#   1. tests/ub_oracle/*.tr: each `# EXPECT-ABORT: <text>` program must abort printing <text>;
#      each `# EXPECT-OUTPUT: <text>` program must exit 0 printing <text> (no false positive).
#   2. The language + regression suites (tests/lang, tests/regression) and the soundness accept
#      corpus, built with --ub-oracle (the oracle's checks without the sanitizers, so the whole
#      suite stays fast; DEBUG=1 uses full --debug, which adds ASan/UBSan and overflow traps) and
#      run: a UB-oracle report is a failure (a soundness bug), and so is any other failure that a
#      plain build of the same program does not have.
#   3. SELFCOMPILE=1: the compiler itself built with --debug (ASan + UBSan + the oracle) compiles
#      src/main.tr to C and tests/lang/139_xlsx.tr to a binary; it must finish clean within
#      SELFCOMPILE_TIMEOUT seconds (default 1800), so a slow or false-positive check cannot slip in.
# Usage: [TAURAROC=./tauraroc] [JOBS=n] [DEBUG=1] [SELFCOMPILE=1] bash scripts/ub_oracle_check.sh [files...]
set -u
ROOT="$(cd "$(dirname "$0")/.." && pwd)"; cd "$ROOT"
TAURAROC="${TAURAROC:-$ROOT/tauraroc}"
case "$TAURAROC" in /*) ;; *) TAURAROC="$ROOT/${TAURAROC#./}" ;; esac
[ -x "$TAURAROC" ] || { echo "ERROR: $TAURAROC not found"; exit 1; }
JOBS="${JOBS:-$(nproc 2>/dev/null || echo 2)}"
WORK="$(mktemp -d)"; export TMPDIR="$WORK"   # the C compiler's temporaries stay with the run; trap 'rm -rf "$WORK"' EXIT
export ASAN_OPTIONS="detect_leaks=0:abort_on_error=1:halt_on_error=1"
export UBSAN_OPTIONS="halt_on_error=1:print_stacktrace=1"
fail=0

# -- 1. oracle self-tests ---------------------------------------------------------------------
for f in tests/ub_oracle/*.tr; do
    n=$(basename "$f" .tr); d="$WORK/self_$n"; mkdir -p "$d"
    if ! (cd "$d" && "$TAURAROC" "$ROOT/$f" --debug -o "$d/p" >"$d/build.txt" 2>&1); then
        echo "FAIL $f: build"; sed 's/^/    /' "$d/build.txt" | tail -5; fail=1; continue
    fi
    (cd "$d" && timeout 60 ./p >"$d/out.txt" 2>&1) 2>/dev/null; rc=$?
    ab=$(sed -n 's/^# EXPECT-ABORT: //p' "$f" | head -1)
    ok=$(sed -n 's/^# EXPECT-OUTPUT: //p' "$f" | head -1)
    if [ -n "$ab" ]; then
        if [ $rc -eq 0 ] || ! grep -qF -- "$ab" "$d/out.txt"; then
            echo "FAIL $f: expected an abort reporting: $ab (exit $rc)"; sed 's/^/    /' "$d/out.txt" | head -5; fail=1
        else echo "ok   $f (aborts)"; fi
    else
        if [ $rc -ne 0 ] || ! grep -qF -- "$ok" "$d/out.txt"; then
            echo "FAIL $f: expected exit 0 printing: $ok (exit $rc)"; sed 's/^/    /' "$d/out.txt" | head -5; fail=1
        else echo "ok   $f"; fi
    fi
done

# -- 3. (optional) the --debug compiler compiling itself ----------------------------------------
if [ "${SELFCOMPILE:-0}" = "1" ]; then
    d="$WORK/self"; mkdir -p "$d"; T="${SELFCOMPILE_TIMEOUT:-1800}"
    if ! (cd "$d" && "$TAURAROC" "$ROOT/src/main.tr" --debug -o "$d/dbgc" --link "$ROOT/runtime/tauraro_llvm.c" >"$d/build.txt" 2>&1); then
        echo "FAIL self-compile: building the --debug compiler"; tail -5 "$d/build.txt" | sed 's/^/    /'; fail=1
    else
        for job in "$ROOT/src/main.tr --emit c -o $d/main.c" "$ROOT/tests/lang/139_xlsx.tr -o $d/xlsx"; do
            s0=$(date +%s)
            # ASan frames are several times larger: give the recursive front end a deep stack
            (ulimit -s 1048576 2>/dev/null || ulimit -s unlimited 2>/dev/null; cd "$d" && TAURARO_PATH="$ROOT/std" timeout "$T" "$d/dbgc" $job >"$d/run.txt" 2>&1); rc=$?
            if [ $rc -ne 0 ]; then echo "FAIL self-compile: dbgc $job (exit $rc after $(( $(date +%s) - s0 )) s)"; grep -m5 -E "AddressSanitizer|runtime error|UB oracle|raw pointer|dealloc of|error" "$d/run.txt" | sed 's/^/    /'; fail=1
            else echo "ok   self-compile: dbgc $job ($(( $(date +%s) - s0 )) s)"; fi
        done
    fi
fi

# -- 2. suites under the oracle -----------------------------------------------------------------
if [ "$#" -ge 1 ]; then FILES=("$@")
else
    FILES=()
    while IFS= read -r f; do FILES+=("$f"); done < <(
        { find tests/lang tests/regression -name '*.tr'; grep -l '^# EXPECT: pass' tests/soundness/accept/*.tr; } 2>/dev/null | sort -u)
fi
one() {   # one <file> -> prints "PASS f" / "ORACLE f" / "DEBUGONLY f" / "PREEXIST f"
    f="$1"; d="$WORK/$(echo "$f" | tr '/.' '__')"; mkdir -p "$d"
    # each program runs in its own directory (its build/ stays private), which looks like the
    # repository root to tests that read tests/vectors or run ./tauraroc
    ln -s "$ROOT/tests" "$d/tests"; ln -s "$TAURAROC" "$d/tauraroc"
    [ "$MODE" = "--debug" ] && grep -q 'NO_ASAN' "$f" && { echo "SKIP $f"; return; }
    out=$(cd "$d" && timeout 900 "$TAURAROC" --run "$ROOT/$f" $MODE 2>&1); rc=$?
    if [ $rc -eq 0 ] && ! echo "$out" | grep -q "FAILED"; then echo "PASS $f"; return; fi
    if echo "$out" | grep -qE "tauraro UB oracle|raw pointer (access|offset)|dealloc of a"; then
        echo "$out" > "$d/debug.txt"; echo "ORACLE $f $d/debug.txt"; return
    fi
    pout=$(cd "$d" && timeout 300 "$TAURAROC" --run "$ROOT/$f" 2>&1); prc=$?
    if [ $prc -eq 0 ] && ! echo "$pout" | grep -q "FAILED"; then
        echo "$out" > "$d/debug.txt"; echo "DEBUGONLY $f $d/debug.txt"
    else echo "PREEXIST $f"; fi
}
MODE="--ub-oracle"; [ "${DEBUG:-0}" = "1" ] && MODE="--debug"
export -f one; export TAURAROC ROOT WORK MODE
printf '%s\n' "${FILES[@]}" | xargs -P "$JOBS" -I{} bash -c 'one "$@"' _ {} > "$WORK/results.txt"
npass=$(grep -c '^PASS' "$WORK/results.txt"); npre=$(grep -c '^PREEXIST' "$WORK/results.txt")
while read -r kind f log; do
    echo "FAIL ($kind) $f"; tail -n 15 "$log" | sed 's/^/    /'; fail=1
done < <(grep -E '^(ORACLE|DEBUGONLY)' "$WORK/results.txt")
grep '^PREEXIST' "$WORK/results.txt" | sed 's/^PREEXIST/  (fails without the oracle too, not counted):/'
echo "ub_oracle: ${#FILES[@]} programs, $npass clean under $MODE, $npre failing without it too (not counted)"
exit $fail
