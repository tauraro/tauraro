#!/usr/bin/env bash
# Interleaved A/B comparison of CPU time (user+sys ms; wall time is useless on a loaded box) (machine load drifts; interleaving keeps it fair).
# Usage: compare.sh RUNS label1=tauraroc1 label2=tauraroc2 ...   (prints median ms per variant)
set -u
HERE="$(cd "$(dirname "$0")" && pwd)"; RUNS="$1"; shift
OUT="${OUT:-/tmp/memreuse_cmp}"; mkdir -p "$OUT"
med() { sort -n | awk '{a[NR]=$1} END{print a[int((NR+1)/2)]}'; }
for b in ${BENCHES:-obj_churn tree linked str_build list_objs}; do
    for v in "$@"; do l="${v%%=*}"; tc="${v#*=}"
        if [ "$l" = rust ]; then rustc -C opt-level=3 "$HERE/$b.rs" -o "$OUT/$b.$l" 2>/dev/null
        else "$tc" "$HERE/$b.tr" -o "$OUT/$b.$l" >/dev/null 2>&1; fi
        : > "$OUT/$b.$l.ms"
    done
    for i in $(seq "$RUNS"); do for v in "$@"; do l="${v%%=*}"
        { TIMEFORMAT='%U %S'; time "$OUT/$b.$l" >/dev/null; } 2>&1 | awk '{printf "%d\n", ($1+$2)*1000}' >> "$OUT/$b.$l.ms"; done; done
    line="$b"; for v in "$@"; do l="${v%%=*}"; line="$line $l=$(med < "$OUT/$b.$l.ms")"; done; echo "$line"
done
