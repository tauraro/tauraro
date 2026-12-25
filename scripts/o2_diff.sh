#!/usr/bin/env bash
# Finds -O2 miscompiles of generated C (the Apple clang/arm64 problem that makes tauraroc
# default to -O1 there, see _tr_is_macos_arm64): every test is emitted to C once, built at
# -O1 and -O2 with the host C compiler, and the two outputs must be identical. A test that
# differs is kept in $KEEP (default o2_diff_out/) with its C so it can be reduced
# (clang -O2 -mllvm -opt-bisect-limit=N names the offending pass/function).
# Usage: scripts/o2_diff.sh [test.tr ...]   (default: tests/lang/*.tr)
set -u
ROOT="$(cd "$(dirname "$0")/.." && pwd)"; cd "$ROOT"
TAURAROC="${TAURAROC:-$ROOT/tauraroc}"; CC="${CC:-cc}"; KEEP="${KEEP:-$ROOT/o2_diff_out}"
mkdir -p "$KEEP"; W="$(mktemp -d)"; trap 'rm -rf "$W"' EXIT
FILES=("$@"); [ ${#FILES[@]} -eq 0 ] && FILES=(tests/lang/*.tr)
bad=0; n=0
for f in "${FILES[@]}"; do
    b="$(basename "$f" .tr)"; d="$W/$b"; mkdir -p "$d"
    exp="${f%.tr}.expected"
    for O in 1 2; do
        (cd "$d" && "$TAURAROC" "$ROOT/$f" -O$O -o "$d/o$O" >/dev/null 2>&1) || continue
        (cd "$(dirname "$ROOT/$f")" && timeout 120 "$d/o$O" >"$d/out$O" 2>&1 </dev/null)
    done
    [ -f "$d/out1" ] && [ -f "$d/out2" ] || continue
    n=$((n+1))
    if ! cmp -s "$d/out1" "$d/out2"; then
        echo "DIFF $b (-O1 vs -O2)"; bad=$((bad+1))
        mkdir -p "$KEEP/$b"; cp "$d/out1" "$d/out2" "$KEEP/$b/"
        (cd "$d" && "$TAURAROC" "$ROOT/$f" --emit c >/dev/null 2>&1 && cp -r build "$KEEP/$b/c") || true
    fi
done
echo "o2_diff: $n compared, $bad differ"; [ $bad -eq 0 ]
