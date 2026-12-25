#!/usr/bin/env bash
# Fails if a retired overclaim reappears in the user-facing docs.
#
# The normative contract is docs/lang/advanced/09_safety_spec.md; open gaps are in
# docs/lang/advanced/10_known_soundness_gaps.md. Phrases below were removed because
# they promised more than the spec (roadmap item 0.7). If a gap closes and a claim
# becomes true, remove its pattern here in the same commit that updates the gaps page.
set -u
cd "$(dirname "$0")/.."

FILES="README.md docs/lang"
fail=0
check() {   # check <extended-regex> <why>
    local hits
    hits=$(grep -rnIE "$1" $FILES 2>/dev/null)
    if [ -n "$hits" ]; then
        echo "retired claim ($2):"
        echo "$hits" | sed 's/^/  /'
        fail=1
    fi
}

check 'enforced at compile time on all spawn/thread boundaries' 'Sendable is checked at named crossing points only (G-14, G-10)'
check 'a program that compiles is free of thread-safety bugs'    'concurrency checks are partial (spec section 5, G-10..G-18)'
check 'cause a use-after-free or a leak in safe code'            'collections and cycles leak (G-04)'
check 'provably \*?\*?leak-free'                                  'collections are not refcounted yet (G-04)'
check 'no runtime overhead — and it'                              'ARC is a runtime cost'
check 'There is no runtime, no REPL'                              'a C runtime is compiled into every binary'
check 'emitted C is byte-identical with and without'             '--strict implies --checked-pointers'
check 'Alloc/dealloc outside `unsafe:` is an error \[U-1\]'      '[U-1] is on in every build; --strict does much more'
check 'launches `f` on an OS thread'                              'await runs a coroutine on the caller thread'

if [ $fail -ne 0 ]; then
    echo "FAIL: see docs/lang/advanced/10_known_soundness_gaps.md"
    exit 1
fi
echo "doc claims: OK"
