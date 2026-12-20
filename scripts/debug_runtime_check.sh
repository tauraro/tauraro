#!/usr/bin/env bash
# --debug runtime checks for user destructors (roadmap 1.5), C backend:
#   tests/debug/cycle_report.tr       exit report lists the objects kept alive only by cycles
#   tests/debug/resurrect_runtime.tr  a resurrection hidden behind a call aborts with [D-2]
#   tests/debug/del_raise_runtime.tr  an exception escaping __del__ through a call is fatal
# Usage: [TAURAROC=./tauraroc] bash scripts/debug_runtime_check.sh
set -u
ROOT="$(cd "$(dirname "$0")/.." && pwd)"; cd "$ROOT"
TAURAROC="${TAURAROC:-$ROOT/tauraroc}"
case "$TAURAROC" in /*) ;; *) TAURAROC="$ROOT/${TAURAROC#./}" ;; esac
[ -x "$TAURAROC" ] || { echo "ERROR: $TAURAROC not found"; exit 1; }
WORK="$(mktemp -d)"; trap 'rm -rf "$WORK"' EXIT
fail=0
build() { (cd "$WORK" && "$TAURAROC" "$ROOT/$1" --debug -o "$WORK/$2" >"$WORK/$2.err" 2>&1) || { echo "BUILDFAIL $1"; cat "$WORK/$2.err"; fail=1; return 1; }; }
run() { (cd "$WORK" && ASAN_OPTIONS=detect_leaks=0 timeout 60 "./$1" >"$WORK/$1.out" 2>&1) 2>/dev/null; echo $?; }
want() {  # want <name> <fixed string>
    if grep -qF -- "$2" "$WORK/$1.out"; then :; else echo "FAIL $1: missing: $2"; sed 's/^/    /' "$WORK/$1.out"; fail=1; fi
}
dont() {
    if grep -qF -- "$2" "$WORK/$1.out"; then echo "FAIL $1: unexpected: $2"; sed 's/^/    /' "$WORK/$1.out"; fail=1; fi
}
if build tests/debug/cycle_report.tr cyc; then
    rc=$(run cyc)
    [ "$rc" = 0 ] || { echo "FAIL cyc: exit $rc"; fail=1; }
    want cyc "2 objects are kept alive only by reference cycles"
    want cyc "2 x Node"
    want cyc "del c"
    want cyc "del d"
    # the Stage 6 cycle collector reclaims the cycle at exit AFTER the report, running each __del__ once
    want cyc "del a"
    want cyc "del b"
    [ "$(grep -c '^del a' "$WORK/cyc.out")" = 1 ] || { echo "FAIL cyc: del a ran more than once"; fail=1; }
    dont cyc "x root"
fi
if build tests/debug/resurrect_runtime.tr res; then
    rc=$(run res)
    [ "$rc" != 0 ] || { echo "FAIL res: expected an abort"; fail=1; }
    want res "[D-2] __del__ of class Holder resurrected the object"
    dont res "unreachable"
fi
if build tests/debug/del_raise_runtime.tr dr; then
    rc=$(run dr)
    [ "$rc" != 0 ] || { echo "FAIL dr: expected an abort"; fail=1; }
    want dr "fatal: exception escaped __del__ of class Conn: flush failed"
    dont dr "caught"
fi
[ "$fail" = 0 ] && echo "debug runtime checks: OK"
exit $fail
