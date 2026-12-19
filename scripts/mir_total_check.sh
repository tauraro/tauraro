#!/usr/bin/env bash
# OC-MIR Stage 1 gate: verify 0 non-total MIR functions across the compiler and test corpus.
set -euo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
COMPILER="${1:-./tauraroc}"
[ -x "$COMPILER" ] || { echo "ERROR: compiler not found at $COMPILER"; exit 1; }

echo "==> [1/3] Checking tests/mir_total_stage1.tr"
MIR_OUT="$("$COMPILER" tests/mir_total_stage1.tr --emit mir)"
echo "$MIR_OUT" | tail -n 1
echo "$MIR_OUT" | grep -Fq "0 non-total" || { echo "FAIL: non-total functions in mir_total_stage1.tr"; echo "$MIR_OUT" | grep -F "[NON-TOTAL:"; exit 1; }
echo "$MIR_OUT" | grep -Fq "try? <expr>" || { echo "FAIL: TUnwindBranch missing for ? operator"; exit 1; }
echo "$MIR_OUT" | grep -Fq "let e = <expr>" || { echo "FAIL: catch binder 'e' missing"; exit 1; }
echo "$MIR_OUT" | grep -Fq "let item = <expr>" || { echo "FAIL: for binder 'item' missing"; exit 1; }
echo "$MIR_OUT" | grep -Fq "let pa = <expr>" || { echo "FAIL: match binder 'pa' missing"; exit 1; }

echo "==> [2/3] Checking src/main.tr (the entire compiler)"
COMP_MIR="$("$COMPILER" src/main.tr --emit mir)"
echo "$COMP_MIR" | tail -n 1
echo "$COMP_MIR" | grep -Fq "0 non-total" || { echo "FAIL: non-total functions in src/main.tr"; echo "$COMP_MIR" | grep -F "[NON-TOTAL:" | head -n 20; exit 1; }

echo "==> [3/3] Checking tests/*.tr corpus"
checked=0
failed=0
for f in tests/*.tr; do
    [ -f "$f" ] || continue
    out="$("$COMPILER" "$f" --emit mir 2>/dev/null)" || continue
    checked=$((checked + 1))
    if ! echo "$out" | tail -n 1 | grep -Fq "0 non-total"; then
        echo "FAIL: non-total in $f"
        echo "$out" | grep -F "[NON-TOTAL:" | head -n 5
        failed=$((failed + 1))
    fi
done
echo "Corpus MIR totality: $checked files checked, $failed failed"
[ "$failed" -eq 0 ] || exit 1
echo "==> OC-MIR Stage 1 totality gate PASSED"

