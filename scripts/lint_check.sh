#!/usr/bin/env bash
# `tauraroc lint` gate (roadmap 5.4): every lint fires on tests/lint/findings.tr exactly as
# recorded in tests/lint/expected.txt; pragmas silence tests/lint/clean.tr; -D turns a lint
# into an error (exit 1) and -A all silences everything; and a default build/--check of the
# same files prints no lint output (lints never change default-mode compiles).
# usage: scripts/lint_check.sh [tauraroc]
set -u
cd "$(dirname "$0")/.."
T="${1:-${TAURAROC:-./tauraroc}}"
case "$T" in /*) ;; *) T="$PWD/$T" ;; esac
fail=0
cd tests/lint
got=$("$T" lint findings.tr 2>&1 | grep -E '^(warning|error): \[lint|  --> ' | sed 's/\x1b\[[0-9;]*m//g')
if [ "$got" != "$(cat expected.txt)" ]; then
    echo "FAIL: lint findings differ from tests/lint/expected.txt:"; diff <(echo "$got") expected.txt; fail=1
fi
out=$("$T" lint clean.tr 2>&1); echo "$out" | grep -q 'Lint passed: no findings' || { echo "FAIL: clean.tr: $out"; fail=1; }
"$T" lint findings.tr -D unused_variable > /dev/null 2>&1; [ $? -eq 1 ] || { echo "FAIL: -D unused_variable did not fail"; fail=1; }
"$T" lint findings.tr --deny=all -A all > /dev/null 2>&1 || { echo "FAIL: -A all after --deny=all still failed"; fail=1; }
"$T" lint findings.tr -D no_such_lint > /dev/null 2>&1; [ $? -eq 2 ] || { echo "FAIL: unknown lint name not rejected"; fail=1; }
"$T" lint --lints | grep -q unused_variable || { echo "FAIL: --lints"; fail=1; }
chk=$("$T" findings.tr --check 2>&1)
if echo "$chk" | grep -q 'lint'; then echo "FAIL: --check printed lint output"; fail=1; fi
[ "$chk" = "Check passed: no errors found." ] || { echo "FAIL: --check output changed: $chk"; fail=1; }
[ $fail -eq 0 ] && echo "lint gate: OK" || echo "lint gate: FAIL"
exit $fail
