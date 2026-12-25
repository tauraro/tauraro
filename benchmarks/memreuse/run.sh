#!/usr/bin/env bash
# OC-MIR 7D memory-reuse benchmarks. Usage: benchmarks/memreuse/run.sh [tauraroc] [label]
# Prints, per benchmark: median wall ms of 5 runs (program's own TIME_MS) and the callgrind
# instruction count (Ir) of a 1/10-size variant (deterministic; immune to machine load).
set -u
HERE="$(cd "$(dirname "$0")" && pwd)"
TC="${1:-$HERE/../../tauraroc}"; LABEL="${2:-tauraro}"
OUT="${OUT:-/tmp/memreuse_$LABEL}"; mkdir -p "$OUT"
RUNS="${RUNS:-5}"
med() { sort -n | awk '{a[NR]=$1} END{print a[int((NR+1)/2)]}'; }
for b in obj_churn tree linked str_build list_objs; do
    "$TC" "$HERE/$b.tr" -o "$OUT/$b" >/dev/null 2>&1 || { echo "$b BUILDFAIL"; continue; }
    sed -E 's/30000000/3000000/; s/while it < 40:/while it < 4:/; s/while it < 300:/while it < 30:/; s/5000000/500000/; s/while it < 20000:/while it < 2000:/' "$HERE/$b.tr" > "$OUT/${b}_small.tr"
    "$TC" "$OUT/${b}_small.tr" -o "$OUT/${b}_small" >/dev/null 2>&1
    ms=$(for i in $(seq "$RUNS"); do "$OUT/$b" | sed -n 's/TIME_MS://p'; done | med)
    ir=$(valgrind --tool=callgrind --callgrind-out-file=/dev/null "$OUT/${b}_small" 2>&1 | sed -n 's/.*Collected : //p')
    printf '%-10s %-10s median_ms=%-6s Ir_small=%s\n' "$LABEL" "$b" "$ms" "$ir"
done
