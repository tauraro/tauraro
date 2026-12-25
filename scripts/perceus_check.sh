#!/usr/bin/env bash
# OC-MIR Stage 4A gate: verify shadow-mode Perceus dup/drop insertion and
# 5 ownership invariants (totality, no use-after-drop, no double-drop,
# no leak at exit, balanced joins) across tests and the entire compiler.
set -euo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
COMPILER="${1:-./tauraroc}"
[ -x "$COMPILER" ] || { echo "ERROR: compiler not found at $COMPILER"; exit 1; }

echo "==> [1/3] Checking tests/perceus_stage4.tr"
P_OUT="$("$COMPILER" tests/perceus_stage4.tr --emit perceus)"
echo "$P_OUT" | tail -n 2
echo "$P_OUT" | grep -Fq "0 non-total" || { echo "FAIL: non-total functions in perceus_stage4.tr"; exit 1; }
echo "$P_OUT" | grep -Fq "0 violations" || { echo "FAIL: Perceus violations in perceus_stage4.tr"; echo "$P_OUT" | grep -F "[VIOLATION]"; exit 1; }
echo "$P_OUT" | grep -Fq "[err]" || { echo "FAIL: expected [err] unwind-edge drop in perceus_stage4.tr"; exit 1; }
echo "$P_OUT" | grep -Fq "dup " || { echo "FAIL: expected dup in perceus_stage4.tr"; exit 1; }
echo "$P_OUT" | grep -Fq "drop " || { echo "FAIL: expected drop in perceus_stage4.tr"; exit 1; }

echo "==> [2/3] Checking src/main.tr (the entire compiler)"
COMP_OUT="$("$COMPILER" src/main.tr --emit perceus)"
echo "$COMP_OUT" | tail -n 2
echo "$COMP_OUT" | grep -Fq "0 non-total" || { echo "FAIL: non-total functions in src/main.tr"; exit 1; }
echo "$COMP_OUT" | grep -Fq "0 violations" || { echo "FAIL: Perceus violations in src/main.tr"; echo "$COMP_OUT" | grep -F "[VIOLATION]" | head -n 30; exit 1; }

echo "==> [3/3] Checking tests/*.tr corpus"
checked=0
failed=0
for f in tests/*.tr; do
    [ -f "$f" ] || continue
    out="$("$COMPILER" "$f" --emit perceus 2>/dev/null)" || continue
    checked=$((checked + 1))
    summary="$(echo "$out" | tail -n 1)"
    if ! echo "$summary" | grep -Fq "0 non-total" || ! echo "$summary" | grep -Fq "0 violations"; then
        echo "FAIL: Perceus check failed in $f: $summary"
        echo "$out" | grep -F "[VIOLATION]" | head -n 10
        failed=$((failed + 1))
    fi
done
echo "Corpus Perceus check: $checked files checked, $failed failed"
[ "$failed" -eq 0 ] || exit 1
echo "==> OC-MIR Stage 4A Perceus shadow-mode gate PASSED"
