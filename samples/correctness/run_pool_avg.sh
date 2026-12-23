#!/usr/bin/env bash
# C-03 regression: average pooling = window sum / kernel size.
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
WORK=${WORK:-/tmp/codo-samples-poolavg}
HLS_INC=${XILINX_HLS:-/opt/Xilinx/Vitis_HLS/2023.2}/include

mkdir -p "$WORK"
cd "$SCRIPT_DIR" || exit 2

"$OPT" pool_avg_2x2.mlir '-codo-graph-opt=top-func=main debug-point=10 max-parallelism=1' \
  -o "$WORK/pool_avg.opt.mlir" || { echo "codo-opt failed"; exit 2; }
"$TR" -emit-vitis-hls "$WORK/pool_avg.opt.mlir" -o "$WORK/pool_avg.cpp" \
  || { echo "codo-translate failed"; exit 2; }

awk '/^\/\/\/ This is top function\./{exit} {print}' "$WORK/pool_avg.cpp" \
  > "$WORK/pool_avg_kernel.cpp"

cp pool_avg_2x2_tb.cpp "$WORK/"
g++ -O2 -std=c++14 -I"$HLS_INC" -I"$WORK" \
  "$WORK/pool_avg_2x2_tb.cpp" -o "$WORK/test_poolavg" || { echo "g++ failed"; exit 2; }

fail=0
for i in $(seq 1 10); do
  if ! "$WORK/test_poolavg" > "$WORK/run$i.log" 2>&1; then
    fail=$((fail + 1))
    echo "run $i FAILED:"; head -3 "$WORK/run$i.log"
  fi
done
echo "failures: $fail/10"
exit $([ "$fail" -eq 0 ] && echo 0 || echo 1)
