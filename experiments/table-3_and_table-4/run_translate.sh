#!/usr/bin/env bash
# Regenerate the Table 3/4 C++ from <name>_kernel.mlir inputs.
#
# Pre-generated verified 8-bit integer (int8_t / ap_int<8>) C++ kernels are already checked in under codo/
# and can be synthesized directly via `./run_hls.sh`.
#
# The full flow (model MLIR -> codo-opt -> codo-translate -> int8 post-pass)
# needs the full model MLIR inputs, which are hundreds of megabytes and
# therefore not checked into this repository. To run the full pipeline, generate
# the model MLIRs and run `./run_ae.sh`. To translate user-supplied
# `<name>_kernel.mlir` files directly, place them in each model directory under
# `codo/` and run this script (followed by `python3 replace_float_with_int8_t.py`
# if the kernel IR uses float tensors).
set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
ROOT_DIR="$(cd "$SCRIPT_DIR/../.." && pwd)"

if [ -n "${BIN_DIR:-}" ]; then
    RESOLVED_BIN_DIR="$BIN_DIR"
elif [ -n "${CODO_BIN:-}" ]; then
    if [ -d "$CODO_BIN" ]; then
        RESOLVED_BIN_DIR="$CODO_BIN"
    else
        RESOLVED_BIN_DIR="$(dirname "$CODO_BIN")"
    fi
else
    RESOLVED_BIN_DIR="$ROOT_DIR/build/bin"
fi

CODO_OPT="${CODO_OPT:-$RESOLVED_BIN_DIR/codo-opt}"
CODO_TRANS="${CODO_TRANS:-$RESOLVED_BIN_DIR/codo-translate}"

cd "$SCRIPT_DIR"

MODELS=(
    "./codo/3_32_32/vgg-small|vgg16|-codo-parallelize-dot=conv-unroll-factor=16"
    "./codo/3_32_32/mobilenet-small|mobilenet|-codo-parallelize-dot"
    "./codo/3_32_32/resnet-small|resnet18|"
    "./codo/3_224_224/vgg-large|vgg16|"
    "./codo/3_224_224/mobilenet-large|mobilenet|"
    "./codo/3_224_224/resnet-large|resnet18|"
    "./codo/3_224_224/yolo|yolo|"
    "./codo/3_224_224/zfnet|zfnet|-codo-parallelize-dot"
)

missing=0
for entry in "${MODELS[@]}"; do
    IFS='|' read -r dir name extra <<< "$entry"
    kernel="$dir/${name}_kernel.mlir"
    if [ ! -f "$kernel" ]; then
        echo "Error: missing kernel IR input: $kernel" >&2
        missing=$((missing + 1))
    fi
done

if [ "$missing" -gt 0 ]; then
    cat >&2 <<'MSG'

Missing *_kernel.mlir input(s) required for Table 3/4 translation.
The verified 8-bit integer (int8_t / ap_int<8>) C++ kernels are already checked in under codo/ and can be
synthesized directly without re-translating:
  cd experiments/table-3_and_table-4 && ./run_hls.sh

To regenerate the C++ from full model MLIR inputs instead:
  1. Generate model MLIR inputs (requires torch-mlir Python bindings):
     cd experiments/verify && python3 gen_mlir_designs.py --benchmark all --model all --model-folder pymodels --output-path ./designs
  2. Copy each model's <name>.mlir into experiments/table-3_and_table-4/codo/<shape>/<model>/ and run:
     cd experiments/table-3_and_table-4 && ./run_ae.sh
MSG
    exit 1
fi

if [ ! -x "$CODO_OPT" ] || [ ! -x "$CODO_TRANS" ]; then
    echo "Error: codo-opt or codo-translate not found in $RESOLVED_BIN_DIR (run ./compail.sh first)" >&2
    exit 1
fi

for entry in "${MODELS[@]}"; do
    IFS='|' read -r dir name extra <<< "$entry"
    kernel="$dir/${name}_kernel.mlir"
    if [ -n "$extra" ]; then
        echo "Processing $dir/$name ($extra)"
        "$CODO_OPT" "$kernel" $extra -o "$dir/${name}_opt.mlir"
        "$CODO_TRANS" -emit-vitis-hls "$dir/${name}_opt.mlir" -o "$dir/$name.cpp"
    else
        echo "Processing $dir/$name"
        "$CODO_TRANS" -emit-vitis-hls "$kernel" -o "$dir/$name.cpp"
    fi
done

echo "done"
