#!/usr/bin/env bash
# Compile-speed metric (roadmap 5.2 / 5.4: "checking the compiler takes 2.26 s and 1.39 GB").
#
# Measures how fast tauraroc processes its own source (the self-host workload, ~tens of
# thousands of lines of Tauraro plus the std modules it imports):
#
#   check   tauraroc --check src/main.tr          front end only: lex, parse, resolve, sema
#   emit    tauraroc src/main.tr --emit c         front end + HIR/MIR + C code generation
#   build   tauraroc src/main.tr -o <exe> --link runtime/tauraro_llvm.c
#                                                 the full self-host build, gcc/cc included
#                                                 (opt-in: --full, it takes minutes)
#
# For each phase it reports the best wall-clock time of RUNS runs, peak RSS when the platform
# has GNU time (`/usr/bin/time -v`) or BSD time (`-l`), and throughput in source lines per
# second (src/ lines for check/emit; src/ lines for build too, so the numbers compare).
# It is a METRIC, not a gate: shared CI runners are noisy, so it never fails on slowness
# unless you opt in with COMPILE_SPEED_MAX_CHECK_S / _EMIT_S / _BUILD_S (seconds).
#
# usage: bash scripts/compile_speed.sh [--full] [--json FILE]
# env:   TAURAROC (default ./tauraroc), RUNS (default 3), COMPILE_SPEED_MAX_*_S (optional gates)
# The summary table is also appended to $GITHUB_STEP_SUMMARY when that is set.
set -u
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
TAURAROC="${TAURAROC:-./tauraroc}"
case "$TAURAROC" in /*) ;; */*) TAURAROC="$ROOT/$TAURAROC" ;; esac
[ -x "$TAURAROC" ] || { echo "ERROR: tauraroc not found: $TAURAROC (build it first: scripts/build.sh)"; exit 1; }
RUNS="${RUNS:-3}"
FULL=0; JSON=""
while [ $# -gt 0 ]; do
    case "$1" in
        --full) FULL=1 ;;
        --json) shift; JSON="${1:-}" ;;
        *) echo "usage: $0 [--full] [--json FILE]"; exit 2 ;;
    esac
    shift
done

# The compiler resolves runtime/ and std/ next to its own binary and writes build/ into the CWD,
# so run every phase in a scratch dir (never touch a build/ the caller may have).
WORK="$(mktemp -d "${TMPDIR:-/tmp}/cspeed.XXXXXX")"
trap 'rm -rf "$WORK"' EXIT

src_lines=$(find src -name '*.tr' -print0 | xargs -0 cat | wc -l | tr -d ' ')
src_files=$(find src -name '*.tr' | wc -l | tr -d ' ')

# GNU time: -f "%e %M" (seconds, KiB). BSD/macOS time: -l ("<n> maximum resident set size" in bytes).
TIMEBIN=""; TIMEKIND=""
if [ -x /usr/bin/time ]; then
    if /usr/bin/time -f "%e %M" true >/dev/null 2>&1; then TIMEBIN=/usr/bin/time; TIMEKIND=gnu
    elif /usr/bin/time -l true >/dev/null 2>&1; then TIMEBIN=/usr/bin/time; TIMEKIND=bsd; fi
fi

now_ms() {
    if date +%s%N 2>/dev/null | grep -q '^[0-9]\{16,\}$'; then echo $(( $(date +%s%N) / 1000000 ))
    else python3 -c 'import time;print(int(time.time()*1000))'; fi
}

# measure <name> <cmd...>  -> sets M_MS (best wall ms) and M_RSS_KB (max over runs, 0 if unknown)
measure() {
    local name="$1" n="$2"; shift 2
    local best="" rss=0 i ms t0 t1 r
    for ((i = 0; i < n; i++)); do
        rm -rf "$WORK/build"
        t0=$(now_ms)
        case "$TIMEKIND" in
            gnu) ( cd "$WORK" && "$TIMEBIN" -f "%e %M" -o "$WORK/time.out" "$@" >"$WORK/out.log" 2>&1 ); r=$?
                 rss_i=$(awk 'END{print $2+0}' "$WORK/time.out" 2>/dev/null) ;;
            bsd) ( cd "$WORK" && "$TIMEBIN" -l -o "$WORK/time.out" "$@" >"$WORK/out.log" 2>&1 ); r=$?
                 rss_i=$(awk '/maximum resident set size/ {print int($1/1024)}' "$WORK/time.out" 2>/dev/null) ;;
            *)   ( cd "$WORK" && "$@" >"$WORK/out.log" 2>&1 ); r=$?; rss_i=0 ;;
        esac
        t1=$(now_ms); ms=$((t1 - t0))
        if [ "$r" -ne 0 ]; then echo "ERROR: $name failed (exit $r):"; tail -20 "$WORK/out.log"; exit 1; fi
        [ -z "$best" ] || [ "$ms" -lt "$best" ] && best=$ms
        [ "${rss_i:-0}" -gt "$rss" ] && rss=${rss_i:-0}
    done
    M_MS=$best; M_RSS_KB=$rss
}

declare -a NAMES SECS RSS LPS
record() {  # name secs_ms rss_kb
    NAMES+=("$1"); SECS+=("$2"); RSS+=("$3")
    LPS+=("$(awk -v l="$src_lines" -v ms="$2" 'BEGIN{ if (ms>0) printf "%d", l*1000/ms; else print 0 }')")
}

measure check "$RUNS" "$TAURAROC" --check "$ROOT/src/main.tr";               record check "$M_MS" "$M_RSS_KB"
measure emit  "$RUNS" "$TAURAROC" "$ROOT/src/main.tr" --emit c;               record emit  "$M_MS" "$M_RSS_KB"
c_lines=$(find "$WORK/build" -name '*.c' -o -name '*.h' 2>/dev/null | xargs cat 2>/dev/null | wc -l | tr -d ' ')
if [ "$FULL" = 1 ]; then
    measure build 1 "$TAURAROC" "$ROOT/src/main.tr" -o "$WORK/tauraroc_out" --link "$ROOT/runtime/tauraro_llvm.c"
    record build "$M_MS" "$M_RSS_KB"
fi

echo "compile speed: $src_files src files, $src_lines lines of Tauraro, ${c_lines:-0} lines of generated C (best of $RUNS)"
printf '%-8s %10s %10s %12s\n' phase seconds peak_MB lines_per_s
fail=0
for i in "${!NAMES[@]}"; do
    s=$(awk -v ms="${SECS[$i]}" 'BEGIN{printf "%.2f", ms/1000}')
    printf '%-8s %10s %10s %12s\n' "${NAMES[$i]}" "$s" "$(( ${RSS[$i]} / 1024 ))" "${LPS[$i]}"
    up=$(echo "${NAMES[$i]}" | tr 'a-z' 'A-Z'); eval "lim=\${COMPILE_SPEED_MAX_${up}_S:-}"
    if [ -n "${lim:-}" ] && awk -v s="$s" -v l="$lim" 'BEGIN{exit !(s>l)}'; then
        echo "FAIL: ${NAMES[$i]} took ${s}s > COMPILE_SPEED_MAX_${up}_S=$lim"; fail=1
    fi
done

if [ -n "${GITHUB_STEP_SUMMARY:-}" ]; then
    {
        echo "### Compile speed (tauraroc on its own source: $src_lines lines, best of $RUNS; metric, not a gate)"
        echo
        echo "| phase | seconds | peak MB | lines/s |"
        echo "|---|---|---|---|"
        for i in "${!NAMES[@]}"; do
            echo "| ${NAMES[$i]} | $(awk -v ms="${SECS[$i]}" 'BEGIN{printf "%.2f", ms/1000}') | $(( ${RSS[$i]} / 1024 )) | ${LPS[$i]} |"
        done
    } >> "$GITHUB_STEP_SUMMARY"
fi

if [ -n "$JSON" ]; then
    {
        printf '{"src_lines":%s,"src_files":%s,"c_lines":%s,"runs":%s,"phases":{' "$src_lines" "$src_files" "${c_lines:-0}" "$RUNS"
        for i in "${!NAMES[@]}"; do
            [ "$i" -gt 0 ] && printf ','
            printf '"%s":{"ms":%s,"peak_kb":%s,"lines_per_s":%s}' "${NAMES[$i]}" "${SECS[$i]}" "${RSS[$i]}" "${LPS[$i]}"
        done
        printf '}}\n'
    } > "$JSON"
fi
exit $fail
