#!/bin/bash

set -euo pipefail

SCRIPT_PATH="$(realpath "$0")"
SCRIPT_DIR="$(dirname "$SCRIPT_PATH")"

run_step() {
    local dir="$1"
    local cmd="$2"
    echo "===================================================="
    echo "[RUN] $dir :: $cmd"
    echo "===================================================="
    (
        cd "$SCRIPT_DIR/$dir"
        eval "$cmd"
    )
}

run_step "fig-11" "bash run_hls.sh"
run_step "fig-11" "python3 extract_rpt_metrics.py"

run_step "table-2" "bash run_codo.sh"
run_step "table-2" "bash run_syn.sh"
run_step "table-2" "python3 batch_extract_rpt_metrics.py"

TABLE34_MLIRS=(
    "codo/3_32_32/mobilenet-small/mobilenet.mlir"
    "codo/3_32_32/resnet-small/resnet18.mlir"
    "codo/3_32_32/vgg-small/vgg16.mlir"
    "codo/3_224_224/mobilenet-large/mobilenet.mlir"
    "codo/3_224_224/resnet-large/resnet18.mlir"
    "codo/3_224_224/vgg-large/vgg16.mlir"
    "codo/3_224_224/yolo/yolo.mlir"
    "codo/3_224_224/zfnet/zfnet.mlir"
)
have_all_table34_mlirs=1
for rel in "${TABLE34_MLIRS[@]}"; do
    if [[ ! -f "$SCRIPT_DIR/table-3_and_table-4/$rel" ]]; then
        have_all_table34_mlirs=0
        break
    fi
done

if [[ "$have_all_table34_mlirs" -eq 1 ]]; then
    run_step "table-3_and_table-4" "bash run_ae.sh"
else
    echo "===================================================="
    echo "[SKIP] table-3_and_table-4 :: run_ae.sh (model .mlir inputs not present; using checked-in C++ kernels)"
    echo "===================================================="
fi
run_step "table-3_and_table-4" "bash run_hls.sh"
run_step "table-3_and_table-4" "python3 batch_extract_rpt_metrics.py"

echo "===================================================="
echo "All experiments finished."
