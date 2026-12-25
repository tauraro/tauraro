#!/usr/bin/env bash
# Concurrency corpus — build + run each tests/concurrency/*.tr and require it to
# print "OK". On Linux with a sanitizer-capable toolchain (set ASAN=1 / TSAN=1)
# the programs run under AddressSanitizer (use-after-free / double-free of shared
# state, esp. across the spawn/Mutex/Shared boundary) or ThreadSanitizer (data
# races — e.g. a lost update on a Mutex-guarded counter, or a non-atomic refcount
# touched by two threads). This is the oracle for the "sound concurrency" work:
# any UAF/double-free/race is a HARD failure, not a lucky pass.
set -u
ROOT="$(cd "$(dirname "$0")/.." && pwd)"; cd "$ROOT"
TAURAROC="${TAURAROC:-./tauraroc}"
if [ ! -x "$TAURAROC" ] && [ -x "./tauraroc.exe" ]; then TAURAROC="./tauraroc.exe"; fi
CC="${CC:-gcc}"
SAN=""
if [ "${TSAN:-0}" = "1" ]; then
    if echo 'int main(void){return 0;}' | "$CC" -fsanitize=thread -x c - -o /dev/null >/dev/null 2>&1; then
        SAN="-fsanitize=thread -g -fno-omit-frame-pointer"; echo "(ThreadSanitizer enabled)"
    else echo "(TSAN=1 but $CC can't link -fsanitize=thread; running without)"; fi
elif [ "${ASAN:-0}" = "1" ]; then
    if echo 'int main(void){return 0;}' | "$CC" -fsanitize=address,undefined -x c - -o /dev/null >/dev/null 2>&1; then
        SAN="-fsanitize=address,undefined -g -fno-omit-frame-pointer"
        # detect_leaks=0: this corpus targets USE-AFTER-FREE / DOUBLE-FREE / heap
        # corruption of state crossing the thread boundary (and UB via UBSan) — not
        # exit-time leaks, which are covered by the differential leak gate. Matches
        # run_soundness.sh so a benign fresh-arg print-concat isn't a false failure.
        export ASAN_OPTIONS="detect_leaks=0:abort_on_error=1:halt_on_error=1"; echo "(AddressSanitizer+UBSan enabled; leak detection off)"
    else echo "(ASAN=1 but $CC can't link sanitizers; running without)"; fi
fi
LIBS="-lm -lpthread"
case "$(uname -s 2>/dev/null)" in *NT*|*MINGW*|*MSYS*|*CYGWIN*) LIBS="-lm -lws2_32 -mconsole";; esac
fail=0
# Bound each run: a concurrency test that deadlocks under the CI scheduler must not stall the
# whole job forever (timeout -> rc 124 -> the "OK + exit 0" check below reports it as FAIL).
TMO=""; command -v timeout >/dev/null 2>&1 && TMO="timeout -k 5 30"
for src in tests/concurrency/*.tr; do
    [ -f "$src" ] || continue
    name="$(basename "$src" .tr)"
    rm -rf build
    "$TAURAROC" "$src" --emit c >/dev/null 2>&1 || { echo "FAIL  $name (emit)"; fail=1; continue; }
    # a test may bring a C "library" next to it (<name>.shim.c), e.g. one that calls back into
    # Tauraro from a thread the runtime did not start
    shim=""; [ -f "tests/concurrency/$name.shim.c" ] && shim="tests/concurrency/$name.shim.c"
    "$CC" -O1 $SAN -I build/include -o "build/$name.exe" $(find build -name '*.c') $shim $LIBS >/dev/null 2>&1 \
        || { echo "FAIL  $name (compile)"; fail=1; continue; }
    out="$($TMO "build/$name.exe" 2>&1)"; rc=$?
    if [ $rc -eq 0 ] && echo "$out" | grep -q "OK"; then echo "PASS  $name  |  $out"
    else echo "FAIL  $name (rc=$rc): $out"; fail=1; fi
done
rm -rf build
# Runtime-level stress harnesses (tests/concurrency/rt/*.c): plain C programs that include the
# runtime header directly and hammer one primitive from several threads in a tight loop
# (e.g. the Shared/Weak last-strong-vs-last-weak drop race). Same sanitizer flags; TSan runs a
# shorter loop (argv[1]) because it serialises the threads and is ~50x slower.
RT_TMP="$(mktemp -d)"
for src in tests/concurrency/rt/*.c; do
    [ -f "$src" ] || continue
    name="rt/$(basename "$src" .c)"
    exe="$RT_TMP/$(basename "$src" .c).exe"
    "$CC" -O1 $SAN -w -I runtime -o "$exe" "$src" $LIBS >/dev/null 2>&1 \
        || { echo "FAIL  $name (compile)"; fail=1; continue; }
    arg=""; [ "${TSAN:-0}" = "1" ] && arg="${RT_TSAN_ITERS:-3000}"
    RT_TMO=""; [ -n "$TMO" ] && RT_TMO="timeout -k 5 300"
    out="$($RT_TMO "$exe" $arg 2>&1)"; rc=$?
    if [ $rc -eq 0 ] && echo "$out" | grep -q "^OK"; then echo "PASS  $name  |  $(echo "$out" | grep '^OK')"
    else echo "FAIL  $name (rc=$rc): $(echo "$out" | head -c 600)"; fail=1; fi
done
rm -rf "$RT_TMP"
echo "==============================="
if [ "$fail" -eq 0 ]; then echo "Concurrency corpus: all clean."; else echo "Concurrency corpus: FAILURES."; fi
exit $fail
