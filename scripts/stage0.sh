#!/usr/bin/env bash
# Build stage0 from the committed portable C seed, compiling the ~8 MB of C in parallel.
#   scripts/stage0.sh <out-binary>      env: CC (default cc), JOBS (default nproc), OPT (default -O1)
set -euo pipefail
cd "$(dirname "$0")/.."
OUT="$1"
CC="${CC:-cc}"; OPT="${OPT:--O1}"
JOBS="${JOBS:-$(nproc 2>/dev/null || sysctl -n hw.ncpu 2>/dev/null || echo 2)}"
case "$(uname -s)" in
    Linux)  LIBS="-lm -lpthread -lrt"; CFLAGS="-std=gnu11 -D_GNU_SOURCE -D_XOPEN_SOURCE=700" ;;
    Darwin) LIBS="-lm"; CFLAGS="" ;;
    *)      LIBS="-lm -lpthread"; CFLAGS="-D_GNU_SOURCE" ;;
esac
OBJ="$(mktemp -d)"; trap 'rm -rf "$OBJ"' EXIT
export CC OPT CFLAGS OBJ
find bootstrap/c -name '*.c' | awk '{ printf "%s\t%s/%06d.o\n", $0, ENVIRON["OBJ"], NR }' > "$OBJ/list.txt"
# shellcheck disable=SC2016
tr '\t' '\n' < "$OBJ/list.txt" | xargs -n 2 -P "$JOBS" sh -c '$CC $OPT -w -fno-strict-aliasing -Ibootstrap/c $CFLAGS -c "$0" -o "$1"'
# shellcheck disable=SC2046
"$CC" -o "$OUT" $(cut -f2 "$OBJ/list.txt") $LIBS
echo "==> stage0 built: $OUT"
