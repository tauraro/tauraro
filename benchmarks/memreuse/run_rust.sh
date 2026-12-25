#!/usr/bin/env bash
# Rust baselines for benchmarks/memreuse (rustc -O). Same output format as run.sh.
set -u
HERE="$(cd "$(dirname "$0")" && pwd)"; OUT="${OUT:-/tmp/memreuse_rust}"; mkdir -p "$OUT"; RUNS="${RUNS:-5}"
med() { sort -n | awk '{a[NR]=$1} END{print a[int((NR+1)/2)]}'; }
for b in obj_churn tree linked str_build list_objs; do
    rustc -C opt-level=3 "$HERE/$b.rs" -o "$OUT/$b" 2>/dev/null || { echo "$b BUILDFAIL"; continue; }
    sed -E 's/30_000_000/3_000_000/; s/0\.\.40 /0..4 /; s/0\.\.300 /0..30 /; s/5_000_000/500_000/; s/0\.\.20000 /0..2000 /' "$HERE/$b.rs" > "$OUT/${b}_small.rs"
    rustc -C opt-level=3 "$OUT/${b}_small.rs" -o "$OUT/${b}_small" 2>/dev/null
    ms=$(for i in $(seq "$RUNS"); do "$OUT/$b" | sed -n 's/TIME_MS://p'; done | med)
    ir=$(valgrind --tool=callgrind --callgrind-out-file=/dev/null "$OUT/${b}_small" 2>&1 | sed -n 's/.*Collected : //p')
    printf '%-10s %-10s median_ms=%-6s Ir_small=%s\n' rust "$b" "$ms" "$ir"
done
