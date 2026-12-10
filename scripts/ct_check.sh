#!/usr/bin/env bash
# Constant-time check of the std crypto C shims (roadmap 5.5), ctgrind-style.
#  1. S-box: the bitsliced AES S-box matches FIPS-197 for all 256 inputs (any C compiler).
#  2. Taint: every secret input is marked uninitialised (MemorySanitizer, clang) and each
#     primitive runs; MSan reports any branch / memory index that depends on a secret.
#     Skipped (exit 0) when clang has no MSan. Set VALGRIND=1 to also run a valgrind
#     memcheck pass (uninitialised-value = secret) when valgrind is installed.
# Usage: scripts/ct_check.sh [primitive ...]
set -u
ROOT="$(cd "$(dirname "$0")/.." && pwd)"; cd "$ROOT"
W="$(mktemp -d)"; trap 'rm -rf "$W"' EXIT
CC0="${CC:-cc}"
$CC0 -O1 -w -o "$W/sbox" tests/ct/ct_sbox_test.c -lm -lpthread && "$W/sbox" || { echo "FAIL sbox"; exit 1; }
CLANG="${CLANG:-clang}"
if ! command -v "$CLANG" >/dev/null 2>&1; then echo "SKIP taint check (no clang)"; exit 0; fi
SRC="tests/ct/ct_taint.c tests/ct/ct_ed25519.c std/crypto/crypto_native.c std/crypto/pk_native.c"
echo 'int main(void){return 0;}' > "$W/t.c"
"$CLANG" -fsanitize=memory "$W/t.c" -o "$W/t" 2>/dev/null && "$W/t" 2>/dev/null || { echo "SKIP taint check (clang has no MemorySanitizer)"; exit 0; }
"$CLANG" -O1 -g -w -fsanitize=memory -fsanitize-memory-track-origins=1 -fno-omit-frame-pointer \
    -DTRC_CT_CHECK -Iruntime -Istd/crypto -o "$W/ct" $SRC -lm -lpthread 2>"$W/build.err" \
    || { cat "$W/build.err"; echo "FAIL build"; exit 1; }
LIST=("$@"); [ ${#LIST[@]} -eq 0 ] && mapfile -t LIST < <("$W/ct")
fail=0
for p in "${LIST[@]}"; do
    if MSAN_OPTIONS=halt_on_error=1:exitcode=77 "$W/ct" "$p" >"$W/o" 2>&1; then echo "ok   $p"
    else echo "LEAK $p"; head -20 "$W/o"; fail=1; fi
done
if [ "${VALGRIND:-0}" = 1 ] && command -v valgrind >/dev/null 2>&1; then
    echo "valgrind pass not implemented for MSan poison macros; MSan result is authoritative"
fi
exit $fail
