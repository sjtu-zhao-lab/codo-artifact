#!/usr/bin/env bash
# C-02 regression: max pooling must return the window maximum.
set -uo pipefail
SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
ROOT="${CODO_ROOT:-$(cd "$SCRIPT_DIR/../.." && pwd)}"
CODO_BIN_INPUT="${CODO_BIN:-$ROOT/build/bin/codo-opt}"
if [ -d "$CODO_BIN_INPUT" ]; then
  OPT="$CODO_BIN_INPUT/codo-opt"
  TR_DEFAULT="$CODO_BIN_INPUT/codo-translate"
else
  OPT="$CODO_BIN_INPUT"
  TR_DEFAULT="$(dirname "$OPT")/codo-translate"
fi
TR="${CODO_TRANSLATE:-$TR_DEFAULT}"
WORK=${WORK:-/tmp/codo-samples-pool}
HLS_INC=${XILINX_HLS:-/opt/Xilinx/Vitis_HLS/2023.2}/include

mkdir -p "$WORK"
cd "$SCRIPT_DIR" || exit 2

"$OPT" pool_max_2x2.mlir '-codo-graph-opt=top-func=main debug-point=10 max-parallelism=1' \
  -o "$WORK/pool_max.opt.mlir" || { echo "codo-opt failed"; exit 2; }
"$TR" -emit-vitis-hls "$WORK/pool_max.opt.mlir" -o "$WORK/pool_max.cpp" \
  || { echo "codo-translate failed"; exit 2; }

# Keep only the generated kernel body; the top wrapper is an HLS entry point.
awk '/^\/\/\/ This is top function\./{exit} {print}' "$WORK/pool_max.cpp" \
  > "$WORK/pool_max_kernel.cpp"

cp pool_max_2x2_tb.cpp "$WORK/"
g++ -O2 -std=c++14 -I"$HLS_INC" -I"$WORK" \
  "$WORK/pool_max_2x2_tb.cpp" -o "$WORK/test_pool" || { echo "g++ failed"; exit 2; }

fail=0
for i in $(seq 1 10); do
  if ! "$WORK/test_pool" > "$WORK/run$i.log" 2>&1; then
    fail=$((fail + 1))
    echo "run $i FAILED:"; head -3 "$WORK/run$i.log"
  fi
done
echo "failures: $fail/10"
exit $([ "$fail" -eq 0 ] && echo 0 || echo 1)
