#!/usr/bin/env bash
# Bootstrap fixpoint gate (roadmap 5.2).
#
#   stage0 = cc(bootstrap/c)          the committed portable C seed
#   stage1 = stage0(src/main.tr)
#   stage2 = stage1(src/main.tr)
#   stage3 = stage2(src/main.tr)
#   require: stage2 == stage3 byte-for-byte        (the self-host fixpoint)
#   require: stage2 --emit c == bootstrap/c         (the committed seed is fresh)
#
# usage: scripts/fixpoint.sh [--no-seed-check]
# env:   CC (default cc), WORK (scratch dir, default ./fixpoint_work), KEEP=1 keeps it.
# Run from anywhere; stages are built inside a copy-free scratch dir with runtime/
# symlinked beside each binary (the compiler finds runtime/ next to itself).
set -euo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
SEED_CHECK=1
[ "${1:-}" = "--no-seed-check" ] && SEED_CHECK=0
CC="${CC:-cc}"
WORK="${WORK:-$ROOT/fixpoint_work}"
rm -rf "$WORK"; mkdir -p "$WORK"

t0=$(date +%s)
echo "==> stage0: $CC bootstrap/c (parallel)"
CC="$CC" bash scripts/stage0.sh "$WORK/stage0"

# build <compiler> <out>: compile src/main.tr with <compiler> from the repo root.
build() {
    rm -rf build
    "$1" src/main.tr -o "$2" --link runtime/tauraro_llvm.c
    [ -x "$2" ] || { echo "ERROR: $1 did not produce $2"; exit 1; }
}
# The compiler resolves runtime/ and std/ next to its own binary.
ln -sfn "$ROOT/runtime" "$WORK/runtime"
ln -sfn "$ROOT/std" "$WORK/std" 2>/dev/null || true
[ -d "$ROOT/src/core" ] && ln -sfn "$ROOT/src/core" "$WORK/core" 2>/dev/null || true

for s in 1 2 3; do
    echo "==> stage$s = stage$((s - 1))(src/main.tr)   [$(( $(date +%s) - t0 ))s]"
    build "$WORK/stage$((s - 1))" "$WORK/stage$s"
done

if cmp -s "$WORK/stage2" "$WORK/stage3"; then
    echo "==> fixpoint OK: stage2 == stage3 ($(wc -c < "$WORK/stage2") bytes)"
else
    echo "FAIL: stage2 and stage3 differ — the compiler does not reproduce itself."
    cmp "$WORK/stage2" "$WORK/stage3" | head -3 || true
    exit 1
fi

if [ $SEED_CHECK -eq 1 ]; then
    echo "==> seed freshness: stage2 --emit c vs bootstrap/c"
    rm -rf build
    "$WORK/stage2" src/main.tr --emit c > /dev/null
    cp runtime/tauraro_llvm.c build/module_tauraro_llvm.c
    if diff -rq build bootstrap/c > "$WORK/seed.diff"; then
        echo "==> seed OK: bootstrap/c matches the C the current compiler emits"
    else
        echo "FAIL: bootstrap/c is stale — run 'bash scripts/regen-bootstrap.sh ./tauraroc' and commit it."
        head -20 "$WORK/seed.diff"
        exit 1
    fi
fi
rm -rf build
[ "${KEEP:-0}" = 1 ] || rm -rf "$WORK"
echo "==> fixpoint gate passed in $(( $(date +%s) - t0 ))s"
