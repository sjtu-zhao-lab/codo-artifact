#!/bin/bash

set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"

STAGE="all"
BDF=""
RUNS=25
XCLBIN_PATH=""
FREQ="${FREQ:-250}"
PLATFORM="${PLATFORM:-xilinx_u280_gen3x16_xdma_1_202211_1}"
GOLDEN_DIR="${SCRIPT_DIR}/golden"

usage() {
    echo "Usage: $0 [options]"
    echo "Options:"
    echo "  --stage <csim|host|xo|xclbin|run|all>  Stage to run (default: all)"
    echo "  --bdf <BDF>                            Target PCIe BDF (optional)"
    echo "  --runs <N>                             Timed runs for host execution (default: 25)"
    echo "  --xclbin <path>                        Path to xclbin for --stage run (default: kernel.hw.xclbin)"
    echo "  --freq <MHz>                           Target kernel frequency in MHz (default: 250)"
    echo "  --platform <name>                      Target Vitis platform (default: xilinx_u280_gen3x16_xdma_1_202211_1)"
    echo "  -h, --help                             Show this help message"
}

while [[ $# -gt 0 ]]; do
    case "$1" in
        --stage)
            STAGE="${2:-}"
            shift 2
            ;;
        --stage=*)
            STAGE="${1#*=}"
            shift
            ;;
        --bdf)
            BDF="${2:-}"
            shift 2
            ;;
        --bdf=*)
            BDF="${1#*=}"
            shift
            ;;
        --runs)
            RUNS="${2:-}"
            shift 2
            ;;
        --runs=*)
            RUNS="${1#*=}"
            shift
            ;;
        --xclbin)
            XCLBIN_PATH="${2:-}"
            shift 2
            ;;
        --xclbin=*)
            XCLBIN_PATH="${1#*=}"
            shift
            ;;
        --freq)
            FREQ="${2:-}"
            shift 2
            ;;
        --freq=*)
            FREQ="${1#*=}"
            shift
            ;;
        --platform)
            PLATFORM="${2:-}"
            shift 2
            ;;
        --platform=*)
            PLATFORM="${1#*=}"
            shift
            ;;
        -h|--help)
            usage
            exit 0
            ;;
        *)
            echo "Error: unknown argument: $1"
            usage
            exit 1
            ;;
    esac
done

case "$STAGE" in
    csim|host|xo|xclbin|run|all) ;;
    *)
        echo "Error: invalid --stage '$STAGE' (expected: csim|host|xo|xclbin|run|all)"
        exit 1
        ;;
esac

if [[ -z "$XCLBIN_PATH" ]]; then
    XCLBIN_PATH="${SCRIPT_DIR}/kernel.hw.xclbin"
fi

run_stage() {
    local name="$1"
    shift
    local start_ts
    start_ts=$(date +%s)
    echo "------------------------------------------------"
    echo "[STAGE] ${name}"
    echo "------------------------------------------------"
    "$@"
    local end_ts
    end_ts=$(date +%s)
    echo "Completed stage '${name}' in $((end_ts - start_ts))s."
}

do_csim() {
    make -C "$SCRIPT_DIR" golden GOLDEN_DIR="$GOLDEN_DIR"
}

do_host() {
    make -C "$SCRIPT_DIR" host
}

do_xo() {
    make -C "$SCRIPT_DIR" xo PLATFORM="$PLATFORM" FREQ="$FREQ"
}

do_xclbin() {
    make -C "$SCRIPT_DIR" xclbin PLATFORM="$PLATFORM" FREQ="$FREQ"
}

do_run() {
    if [[ ! -f "$XCLBIN_PATH" ]]; then
        echo "Error: xclbin not found: $XCLBIN_PATH"
        exit 1
    fi
    if [[ ! -x "${SCRIPT_DIR}/host.exe" ]]; then
        make -C "$SCRIPT_DIR" host
    fi
    if [[ ! -f "${GOLDEN_DIR}/out0.bin" ]]; then
        make -C "$SCRIPT_DIR" golden GOLDEN_DIR="$GOLDEN_DIR"
    fi

    local host_cmd=("${SCRIPT_DIR}/host.exe" "$XCLBIN_PATH" "--runs=${RUNS}" "--in-dir=${GOLDEN_DIR}" "--ref-dir=${GOLDEN_DIR}")
    if [[ -n "$BDF" ]]; then
        host_cmd+=("--bdf=${BDF}")
    fi
    "${host_cmd[@]}"
}

echo "===================================================="
echo "GPT-2 Medium W4A8 Decoding On-Board Flow"
echo "  stage    : ${STAGE}"
echo "  platform : ${PLATFORM}"
echo "  freq     : ${FREQ} MHz"
echo "  runs     : ${RUNS}"
if [[ -n "$BDF" ]]; then
    echo "  bdf      : ${BDF}"
fi
echo "===================================================="

case "$STAGE" in
    csim)
        run_stage "csim" do_csim
        ;;
    host)
        run_stage "host" do_host
        ;;
    xo)
        run_stage "xo" do_xo
        ;;
    xclbin)
        run_stage "xclbin" do_xclbin
        ;;
    run)
        run_stage "run" do_run
        ;;
    all)
        run_stage "csim" do_csim
        run_stage "host" do_host
        run_stage "xo" do_xo
        run_stage "xclbin" do_xclbin
        run_stage "run" do_run
        ;;
esac

echo "===================================================="
echo "Finished stage '${STAGE}'."
echo "===================================================="
