#!/usr/bin/env bash
# CI fuzz gate (roadmap 4.2): run the invalid-program, token and differential fuzzers
# with a fixed seed budget and fail on any compiler bug they classify:
#   badprog  ICE / CRASH      ([C-1], [ICE], raw C compiler error, tauraroc crash/hang)
#   tokfuzz  ICE / CRASH / NODIAG
#   run2     anything but OK  (CFAIL / CRASH / MISMATCH / MODEDIFF / GENFAIL)
#
# usage: tests/fuzz/ci_fuzz.sh [budget] [seed_base]
#   budget     ci (default, ~8 min on a 4-core runner) | nightly (long) | <bad>,<tok>,<run2>
#   seed_base  first seed (default: fixed per-budget seeds, so a CI failure reproduces exactly)
# env: TAURAROC  absolute path to the compiler (runtime/ must be beside it; default ./tauraroc)
#      FUZZ_JOBS parallel compiles (default: nproc)
#      FUZZ_OUT  where failing cases are kept (default ./fuzz_ci_out)
# Reproduce one failure: FUZZ_CORPUS=tests/fuzz/ci_corpus.list python3 tests/fuzz/badprog.py <seed> 1
# (same for tokfuzz.py; run2.py generates its programs). The nightly budget fuzzes the whole tree.
set -u
HERE="$(cd "$(dirname "$0")" && pwd)"
ROOT="$(cd "$HERE/../.." && pwd)"
TAURAROC="${TAURAROC:-$ROOT/tauraroc}"
case "$TAURAROC" in /*) ;; *) TAURAROC="$(cd "$(dirname "$TAURAROC")" && pwd)/$(basename "$TAURAROC")" ;; esac
export TAURAROC
[ -x "$TAURAROC" ] || { echo "ci_fuzz: no compiler at $TAURAROC"; exit 2; }

budget="${1:-ci}"
case "$budget" in
    ci)      NB=160; NT=200; NR=16; BASE="${2:-910000}"
             # pinned corpus: adding tests elsewhere cannot change what a CI seed fuzzes
             export FUZZ_CORPUS="${FUZZ_CORPUS:-$ROOT/tests/fuzz/ci_corpus.list}" ;;
    nightly) NB=1500; NT=2000; NR=150; BASE="${2:-$(( $(date +%s) / 86400 * 10000 ))}" ;;
    *,*,*)   IFS=, read -r NB NT NR <<< "$budget"; BASE="${2:-910000}" ;;
    *) echo "ci_fuzz: unknown budget '$budget'"; exit 2 ;;
esac
JOBS="${FUZZ_JOBS:-$(nproc 2>/dev/null || sysctl -n hw.ncpu 2>/dev/null || echo 2)}"
OUTD="$(mkdir -p "${FUZZ_OUT:-fuzz_ci_out}" && cd "${FUZZ_OUT:-fuzz_ci_out}" && pwd)"
PY="${PYTHON:-python3}"
echo "ci_fuzz: budget=$budget badprog=$NB tokfuzz=$NT run2=$NR seed_base=$BASE jobs=$JOBS"
echo "ci_fuzz: compiler $TAURAROC ($("$TAURAROC" --version 2>&1 | head -1))"

fail=0
# count <results-line> <CLASS>  -> the number after CLASS= (0 if absent)
count() { echo "$1" | grep -o "$2=[0-9]*" | head -1 | cut -d= -f2 | grep . || echo 0; }

if [ "$NB" -gt 0 ]; then
    echo "== badprog: seeds $BASE..$((BASE + NB - 1))"
    out=$(BAD_OUT="$OUTD/badprog" "$PY" "$HERE/badprog.py" "$BASE" "$NB" "$JOBS" 2>&1); echo "$out"
    res=$(echo "$out" | grep '^== results:' | tail -1)
    [ -n "$res" ] || { echo "badprog: driver failed"; fail=1; }
    n=$(( $(count "$res" ICE) + $(count "$res" CRASH) ))
    [ "$n" -eq 0 ] || { echo "badprog: $n compiler bug(s)"; fail=1; }
fi

if [ "$NT" -gt 0 ]; then
    tb=$((BASE + 500000))
    echo "== tokfuzz: seeds $tb..$((tb + NT - 1))"
    out=$(TOK_OUT="$OUTD/tokfuzz" BAD_OUT="$OUTD/tokfuzz" "$PY" "$HERE/tokfuzz.py" "$tb" "$NT" "$JOBS" 2>&1); echo "$out"
    res=$(echo "$out" | grep '^== results:' | tail -1)
    [ -n "$res" ] || { echo "tokfuzz: driver failed"; fail=1; }
    n=$(( $(count "$res" ICE) + $(count "$res" CRASH) + $(count "$res" NODIAG) ))
    [ "$n" -eq 0 ] || { echo "tokfuzz: $n compiler bug(s)"; fail=1; }
fi

# nightly: the same two fuzzers again under --strict, so the strict checker is fuzzed too
if [ "$budget" = nightly ]; then
    sb=$((BASE + 300000))
    echo "== badprog --strict: seeds $sb..$((sb + NB / 3 - 1))"
    out=$(BAD_FLAGS=--strict BAD_OUT="$OUTD/badprog_strict" "$PY" "$HERE/badprog.py" "$sb" "$((NB / 3))" "$JOBS" 2>&1); echo "$out"
    res=$(echo "$out" | grep '^== results:' | tail -1)
    [ -n "$res" ] || { echo "badprog --strict: driver failed"; fail=1; }
    n=$(( $(count "$res" ICE) + $(count "$res" CRASH) ))
    [ "$n" -eq 0 ] || { echo "badprog --strict: $n compiler bug(s)"; fail=1; }
    st=$((BASE + 600000))
    echo "== tokfuzz --strict: seeds $st..$((st + NT / 3 - 1))"
    out=$(TOK_FLAGSETS=--strict TOK_OUT="$OUTD/tokfuzz_strict" "$PY" "$HERE/tokfuzz.py" "$st" "$((NT / 3))" "$JOBS" 2>&1); echo "$out"
    res=$(echo "$out" | grep '^== results:' | tail -1)
    [ -n "$res" ] || { echo "tokfuzz --strict: driver failed"; fail=1; }
    n=$(( $(count "$res" ICE) + $(count "$res" CRASH) + $(count "$res" NODIAG) ))
    [ "$n" -eq 0 ] || { echo "tokfuzz --strict: $n compiler bug(s)"; fail=1; }
fi

if [ "$NR" -gt 0 ]; then
    rb=$((BASE + 700000))
    echo "== run2 (differential vs Python): seeds $rb..$((rb + NR - 1))"
    # default + -O0 modes: the --debug (ASan) mode needs a sanitizer runtime the
    # Windows/macOS runners may lack and doubles the time; the nightly run adds it.
    modes="default,O0"; [ "$budget" = nightly ] && modes="default,debug"
    out=$(FUZZ_OUT="$OUTD/run2" FUZZ_MODES="$modes" "$PY" "$HERE/run2.py" "$rb" "$NR" 10 "$JOBS" 2>&1); echo "$out"
    res=$(echo "$out" | grep '^== results:' | tail -1)
    [ -n "$res" ] || { echo "run2: driver failed"; fail=1; }
    total=0; for v in $(echo "$res" | grep -o '=[0-9]*' | tr -d =); do total=$((total + v)); done
    ok=$(count "$res" OK)
    [ "$ok" -eq "$total" ] || { echo "run2: $((total - ok)) failing program(s)"; fail=1; }
fi

if [ $fail -ne 0 ]; then
    echo "ci_fuzz: FAIL — failing cases are under $OUTD (prog.tr + note.txt per seed)"
    exit 1
fi
echo "ci_fuzz: OK"
