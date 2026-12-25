#!/usr/bin/env bash
# std strict-clean metric (roadmap 2.7, known gap G-24).
#
# std is the trusted library: its functions skip the --strict checks. This script checks each
# std module AS USER CODE (`tauraroc --check --strict --audit-std <module>`: the root module
# loses its trust, the std modules it imports keep theirs) and publishes the share that passes.
#
# The metric is monotonic. tests/std_strict_clean.list names the modules known to be
# strict-clean; any listed module that stops passing fails the run (a regression). A module
# that newly passes is reported so it can be added (`--update` rewrites the list, keeping it
# sorted). Run from the repo root:
#   bash scripts/std_strict_metric.sh            # check against the baseline
#   bash scripts/std_strict_metric.sh --update   # also record newly clean modules
#   bash scripts/std_strict_metric.sh --errors   # also print per-code error counts
# Environment: TAURAROC (default ./tauraroc), JOBS (parallel checks, default nproc).
set -u
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
TAURAROC="${TAURAROC:-./tauraroc}"
case "$TAURAROC" in /*) ;; */*) TAURAROC="$ROOT/$TAURAROC" ;; esac
[ -x "$TAURAROC" ] || command -v "$TAURAROC" >/dev/null 2>&1 || { echo "ERROR: tauraroc not found: $TAURAROC"; exit 1; }
UPDATE=0; ERRS=0
for a in "$@"; do
    case "$a" in
        --update) UPDATE=1 ;;
        --errors) ERRS=1 ;;
        *) echo "usage: $0 [--update] [--errors]"; exit 2 ;;
    esac
done
JOBS="${JOBS:-$(nproc 2>/dev/null || sysctl -n hw.ncpu 2>/dev/null || echo 2)}"
BASE=tests/std_strict_clean.list
OUT="$(mktemp -d "${TMPDIR:-/tmp}/stdstrict.XXXXXX")"
trap 'rm -rf "$OUT"' EXIT

find std -name '*.tr' | LC_ALL=C sort > "$OUT/all"
total=$(wc -l < "$OUT/all" | tr -d ' ')

# One check per module; the log keeps the error lines for --errors.
check_one() {
    f="$1"; key="$(echo "$f" | tr '/' '_')"
    if "$TAURAROC" --check --strict --audit-std "$f" > "$OUT/$key.log" 2>&1; then
        echo "$f" >> "$OUT/pass.$$"
    fi
}
export -f check_one
export TAURAROC OUT
xargs -P "$JOBS" -I{} bash -c 'check_one "$@"' _ {} < "$OUT/all"
cat "$OUT"/pass.* 2>/dev/null | LC_ALL=C sort > "$OUT/pass"
clean=$(wc -l < "$OUT/pass" | tr -d ' ')
pct=$(awk -v c="$clean" -v t="$total" 'BEGIN { if (t == 0) print "0.0"; else printf "%.1f", 100.0 * c / t }')
nerr=$(cat "$OUT"/*.log 2>/dev/null | grep -c '^error' || true)
echo "std strict-clean: $clean/$total modules ($pct%), $nerr strict errors in the rest"

if [ "$ERRS" = "1" ]; then
    echo "errors by code:"
    cat "$OUT"/*.log | grep -oE '^error: \[[A-Z0-9-]+\]' | sort | uniq -c | sort -rn
    echo "failing modules by area:"
    comm -23 "$OUT/all" "$OUT/pass" | awk -F/ '{print $2}' | sed 's/\.tr$//' | sort | uniq -c | sort -rn
fi

status=0
if [ -f "$BASE" ]; then
    grep -vE '^(#|$)' "$BASE" | LC_ALL=C sort > "$OUT/base"
    comm -23 "$OUT/base" "$OUT/pass" > "$OUT/regressed"
    comm -13 "$OUT/base" "$OUT/pass" > "$OUT/new"
    if [ -s "$OUT/regressed" ]; then
        echo "REGRESSION: these modules were strict-clean and now fail --strict:"
        while IFS= read -r f; do
            echo "  $f"
            grep '^error' "$OUT/$(echo "$f" | tr '/' '_').log" | head -3 | sed 's/^/      /'
        done < "$OUT/regressed"
        status=1
    fi
    if [ -s "$OUT/new" ]; then
        echo "newly strict-clean ($(wc -l < "$OUT/new" | tr -d ' ')); record them with --update:"
        sed 's/^/  /' "$OUT/new"
    fi
else
    echo "(no baseline $BASE yet; run with --update to create it)"
fi
if [ "$UPDATE" = "1" ]; then
    {
        echo "# std modules that pass \`tauraroc --check --strict --audit-std\` (scripts/std_strict_metric.sh)."
        echo "# Monotonic: CI fails if a listed module stops passing. Add modules with --update."
        cat "$OUT/pass"
    } > "$BASE"
    echo "updated $BASE ($clean modules)"
fi
exit $status
