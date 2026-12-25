#!/usr/bin/env bash
# `tauraroc audit` gate (roadmap 5.4): the fixture project in tests/audit/proj (a root module,
# a user module with unsafe code and a vendored package under packages/) must give the
# counts in tests/audit/expected.txt, the JSON report must parse, `--forbid` must fail on
# the fixture and pass on a clean program, and a directory audit of std/ must succeed.
# Prints the std totals (the unsafe surface of the standard library) for the CI log.
# usage: scripts/audit_check.sh [tauraroc]
set -u
cd "$(dirname "$0")/.."
T="${1:-${TAURAROC:-./tauraroc}}"
case "$T" in /*) ;; *) T="$PWD/$T" ;; esac
W=$(mktemp -d); trap 'rm -rf "$W"' EXIT
fail=0
( cd tests/audit/proj && "$T" audit app.tr --json --sites ) > "$W/a.json" || { echo "FAIL: audit --json exited non-zero"; fail=1; }
python3 - "$W/a.json" > "$W/got.txt" <<'PY' || fail=1
import json, sys
d = json.load(open(sys.argv[1]))
for m in d["modules"]:
    if m["kind"] == "std":
        continue
    print(m["module"], m["kind"], "trusted=%s" % m["trusted"],
          *("%s=%d" % (k, m[k]) for k in ("unsafe_blocks", "unsafe_defs", "unsafe_sendable",
                                         "extern_blocks", "extern_fns", "pointer_sites", "asm", "c_shims")))
    for s in m["sites"]:
        print("  site", s)
t = d["by_kind"]["std"]
assert t["modules"] > 0 and t["trusted_modules"] == t["modules"], "std modules must all be trusted"
PY
if ! diff -u tests/audit/expected.txt "$W/got.txt"; then echo "FAIL: audit counts differ from tests/audit/expected.txt"; fail=1; fi
( cd tests/audit/proj && "$T" audit app.tr --forbid > /dev/null ); rc=$?
[ $rc -eq 1 ] || { echo "FAIL: audit --forbid on the fixture returned $rc (want 1)"; fail=1; }
( cd tests/audit/proj && "$T" audit packages/vend/mod.tr --forbid > /dev/null ) || { echo "FAIL: audit --forbid on a clean module failed"; fail=1; }
"$T" audit std --json > "$W/std.json" || { echo "FAIL: audit std"; fail=1; }
python3 -c '
import json, sys
t = json.load(open(sys.argv[1]))["totals"]
print("std unsafe surface: %(modules)d modules, %(lines)d lines: %(unsafe_blocks)d unsafe blocks, %(unsafe_defs)d unsafe defs, %(unsafe_sendable)d UnsafeSendable, %(extern_fns)d extern fns in %(extern_blocks)d blocks, %(pointer_sites)d pointer sites, %(asm)d asm, %(c_shims)d C shims" % t)
' "$W/std.json" || fail=1
[ $fail -eq 0 ] && echo "audit gate: OK" || echo "audit gate: FAIL"
exit $fail
