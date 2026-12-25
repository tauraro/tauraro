#!/usr/bin/env bash
# Project health metrics (roadmap 5.2: "track the std strict-clean % and the leak allowlist size as
# ratcheting metrics"). Pure file counting: no compiler needed, fast, deterministic, so it can run in
# the cheap `docs` CI job and publish a table to $GITHUB_STEP_SUMMARY.
#
#   bash scripts/project_metrics.sh            # print the table
#   bash scripts/project_metrics.sh --json F   # also write F as one JSON object
#
# Every number is derived from a committed file; the lower-is-better ones are the debt (leak allowlist,
# files outside the strict-clean std list), the higher-is-better ones are the guarantees. It is a
# report, not a gate: the gates that need a compiler (std_strict_metric.sh, leak_check.sh, ...) own the
# pass/fail decision.
set -u
cd "$(dirname "$0")/.."
count_list() { grep -v '^[[:space:]]*\(#\|$\)' "$1" 2>/dev/null | wc -l | tr -d ' '; }
count_files() { find "$1" -name "$2" 2>/dev/null | wc -l | tr -d ' '; }

std_total=$(find std -name '*.tr' | wc -l | tr -d ' ')
std_clean=$(count_list tests/std_strict_clean.list)
leak_allow=$(count_list tests/asan_leak_allow.list)
asan_clean=$(count_list tests/asan_clean.list)
strict_subset=$(count_list tests/strict_subset.list)
lang_tests=$(count_files tests/lang '*.tr')
regr_tests=$(count_files tests/regression '*.tr')
sound_reject=$(count_files tests/soundness/reject '*.tr')
sound_accept=$(count_files tests/soundness/accept '*.tr')
diag_codes=$(grep -c '^### \[' docs/lang/19_compiler_errors.md 2>/dev/null); diag_codes=${diag_codes:-0}
kat_vectors=$(cat tests/vectors/*.kat 2>/dev/null | grep -vc '^#')
src_lines=$(find src -name '*.tr' -print0 | xargs -0 cat | wc -l | tr -d ' ')
std_lines=$(find std -name '*.tr' -print0 | xargs -0 cat | wc -l | tr -d ' ')
pct() { awk -v a="$1" -v b="$2" 'BEGIN{ if (b>0) printf "%.1f", 100*a/b; else print "0.0" }'; }

rows=(
  "std modules strict-clean|$std_clean / $std_total ($(pct "$std_clean" "$std_total")%)|higher"
  "leak allowlist (ASan, tests still leaking)|$leak_allow|lower"
  "ASan leak-clean curated set|$asan_clean|higher"
  "strict-subset programs|$strict_subset|higher"
  "tests/lang + tests/regression programs|$lang_tests + $regr_tests|higher"
  "soundness corpus (reject / accept)|$sound_reject / $sound_accept|higher"
  "documented diagnostic codes (sections)|$diag_codes|higher"
  "known-answer crypto vectors (tests/vectors)|$kat_vectors|higher"
  "Tauraro source lines (src / std)|$src_lines / $std_lines|info"
)
printf '%-48s %-22s %s\n' metric value better
for r in "${rows[@]}"; do IFS='|' read -r a b c <<<"$r"; printf '%-48s %-22s %s\n' "$a" "$b" "$c"; done

if [ -n "${GITHUB_STEP_SUMMARY:-}" ]; then
    { echo "### Project metrics"; echo; echo "| metric | value | better |"; echo "|---|---|---|"
      for r in "${rows[@]}"; do IFS='|' read -r a b c <<<"$r"; echo "| $a | $b | $c |"; done; } >> "$GITHUB_STEP_SUMMARY"
fi
if [ "${1:-}" = "--json" ] && [ -n "${2:-}" ]; then
    printf '{"std_total":%s,"std_strict_clean":%s,"leak_allowlist":%s,"asan_clean":%s,"strict_subset":%s,"lang_tests":%s,"regression_tests":%s,"soundness_reject":%s,"soundness_accept":%s,"diagnostic_codes":%s,"kat_vectors":%s,"src_lines":%s,"std_lines":%s}\n' \
        "$std_total" "$std_clean" "$leak_allow" "$asan_clean" "$strict_subset" "$lang_tests" "$regr_tests" "$sound_reject" "$sound_accept" "$diag_codes" "$kat_vectors" "$src_lines" "$std_lines" > "$2"
fi
