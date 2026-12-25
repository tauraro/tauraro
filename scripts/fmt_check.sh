#!/usr/bin/env bash
# Formatter gate (roadmap 5.2):
#   1. every file in tests/fmt/ is `tauraroc fmt --check` clean (fixtures for literal
#      preservation, f-string braces, control-byte escapes and comment placement);
#   2. fmt is idempotent on every std/ and src/ file it supports: fmt(fmt(x)) == fmt(x).
# usage: scripts/fmt_check.sh [tauraroc]
set -u
cd "$(dirname "$0")/.."
T="${1:-${TAURAROC:-./tauraroc}}"
W=$(mktemp -d); trap 'rm -rf "$W"' EXIT
fail=0
for f in tests/fmt/*.tr; do
    "$T" fmt --check "$f" || fail=1
done
n=0; uns=0; bad=0
for f in $(find std src tests/fmt -name '*.tr' | sort); do
    n=$((n + 1))
    if ! "$T" fmt "$f" > "$W/a.tr" 2>/dev/null; then uns=$((uns + 1)); continue; fi
    "$T" fmt "$W/a.tr" > "$W/b.tr" 2>/dev/null || { echo "fmt output does not re-parse: $f"; bad=$((bad + 1)); continue; }
    cmp -s "$W/a.tr" "$W/b.tr" || { echo "not idempotent: $f"; bad=$((bad + 1)); }
done
echo "fmt: $n files, $uns use unsupported constructs, $bad not idempotent"
[ $bad -eq 0 ] || fail=1
[ $fail -eq 0 ] && echo "fmt gate: OK" || echo "fmt gate: FAIL"
exit $fail
