#!/usr/bin/env bash
# Regenerate the Table 3/4 C++ from the checked-in kernel IR and synthesise it.
#
# The full flow (model -> codo-opt -> codo-translate) needs the model MLIR, which
# is hundreds of megabytes and therefore not part of this repository. The kernel
# IR that the shipped C++ was produced from is checked in as <name>_kernel.mlir,
# so the translation and synthesis steps can be reproduced here directly.
set -e

BIN_DIR=${BIN_DIR:-/home/devuser/workspace/build/bin}
CODO_OPT="$BIN_DIR/codo-opt"
CODO_TRANS=${CODO_TRANS:-/home/wczhang/codo/build/bin/codo-translate}

# model directory, file stem, extra pass (may be empty)
translate() {
    local dir=$1 name=$2 extra=$3
    local kernel="$dir/${name}_kernel.mlir"
    [ -f "$kernel" ] || { echo "missing $kernel"; return; }

    if [ -n "$extra" ]; then
        echo "Processing $dir/$name ($extra)"
        $CODO_OPT "$kernel" $extra -o "$dir/${name}_opt.mlir"
        $CODO_TRANS -emit-vitis-hls "$dir/${name}_opt.mlir" -o "$dir/$name.cpp"
    else
        echo "Processing $dir/$name"
        $CODO_TRANS -emit-vitis-hls "$kernel" -o "$dir/$name.cpp"
    fi
}

translate "./codo/3_32_32/vgg-small"       vgg16     "-codo-parallelize-dot=conv-unroll-factor=16"
translate "./codo/3_32_32/mobilenet-small" mobilenet "-codo-parallelize-dot"
translate "./codo/3_32_32/resnet-small"    resnet18  ""
translate "./codo/3_224_224/vgg-large"     vgg16     ""
translate "./codo/3_224_224/mobilenet-large" mobilenet ""
translate "./codo/3_224_224/resnet-large"  resnet18  ""
translate "./codo/3_224_224/yolo"          yolo      ""
translate "./codo/3_224_224/zfnet"         zfnet     "-codo-parallelize-dot"

echo "done"
