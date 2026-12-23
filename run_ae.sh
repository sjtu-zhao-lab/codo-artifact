#!/bin/bash
set -euo pipefail

# --- Configuration (override via environment variables as needed) ---
VITIS_HOST_PATH="${VITIS_HOST_PATH:-/opt/Xilinx}"
VITIS_VER="${VITIS_VER:-2023.2}"
PROJECT_ROOT="$(cd "$(dirname "$0")" && pwd)"
IMAGE_NAME="${IMAGE_NAME:-codo_ae_image:v2}"
CONTAINER_NAME="${CONTAINER_NAME:-codo_ae_container_v2}"

LOCALE_ENV=(-e LANG=C.UTF-8 -e LC_ALL=C.UTF-8)

TTY_ARGS=()
if [ -t 0 ] && [ -t 1 ]; then
    TTY_ARGS=(-it)
elif [ $# -eq 0 ]; then
    TTY_ARGS=(-i)
fi

prepare_container_args() {
    MOUNT_ARGS=(-v "$PROJECT_ROOT:/home/devuser/workspace")
    CONTAINER_PATH="/home/devuser/workspace/build/bin:/home/devuser/workspace/third-party/torch-mlir/build/bin:/usr/local/bin:/usr/bin:/bin"
    EXTRA_ENV=(
        -e HOME=/tmp
        -e LIBRARY_PATH=/usr/lib/x86_64-linux-gnu
    )

    if [ -d "$VITIS_HOST_PATH" ]; then
        echo "Mounting Vitis tools from $VITIS_HOST_PATH to /opt/Xilinx"
        MOUNT_ARGS+=(-v "$VITIS_HOST_PATH:/opt/Xilinx:ro")

        if [ -d "$VITIS_HOST_PATH/Vitis_HLS/$VITIS_VER" ]; then
            EXTRA_ENV+=(-e "XILINX_HLS=/opt/Xilinx/Vitis_HLS/$VITIS_VER")
            CONTAINER_PATH="${CONTAINER_PATH}:/opt/Xilinx/Vitis_HLS/$VITIS_VER/bin"
        elif [ -d "$VITIS_HOST_PATH/bin" ] && [ -x "$VITIS_HOST_PATH/bin/vitis_hls" ]; then
            EXTRA_ENV+=(-e "XILINX_HLS=/opt/Xilinx")
            CONTAINER_PATH="${CONTAINER_PATH}:/opt/Xilinx/bin"
        fi

        if [ -d "$VITIS_HOST_PATH/Vitis/$VITIS_VER" ]; then
            EXTRA_ENV+=(-e "XILINX_VITIS=/opt/Xilinx/Vitis/$VITIS_VER")
            CONTAINER_PATH="${CONTAINER_PATH}:/opt/Xilinx/Vitis/$VITIS_VER/bin"
        fi

        if [ -d "$VITIS_HOST_PATH/Vivado/$VITIS_VER" ]; then
            EXTRA_ENV+=(-e "XILINX_VIVADO=/opt/Xilinx/Vivado/$VITIS_VER")
            CONTAINER_PATH="${CONTAINER_PATH}:/opt/Xilinx/Vivado/$VITIS_VER/bin"
        fi
    else
        echo "Note: VITIS_HOST_PATH ($VITIS_HOST_PATH) not found; skipping Vitis mount."
    fi

    EXTRA_ENV+=(-e "PATH=$CONTAINER_PATH")
}

# Explicit command mode: run in an ephemeral container so repeated invocations
# never collide with a stopped or running persistent container.
if [ $# -gt 0 ]; then
    prepare_container_args
    docker run --rm "${TTY_ARGS[@]}" \
        --user "$(id -u):$(id -g)" \
        --shm-size=8g \
        "${LOCALE_ENV[@]}" \
        "${EXTRA_ENV[@]}" \
        "${MOUNT_ARGS[@]}" \
        -w /home/devuser/workspace \
        "$IMAGE_NAME" "$@"
    exit $?
fi

# Interactive mode: attach to or create the persistent named container.
if [ -n "$(docker ps -q -f name=^/${CONTAINER_NAME}$)" ]; then
    echo "Container is already running. Entering..."
    docker exec "${TTY_ARGS[@]}" "${LOCALE_ENV[@]}" "$CONTAINER_NAME" /bin/bash

elif [ -n "$(docker ps -aq -f name=^/${CONTAINER_NAME}$)" ]; then
    echo "Container exists but is stopped. Starting..."
    docker start "$CONTAINER_NAME" >/dev/null
    docker exec "${TTY_ARGS[@]}" "${LOCALE_ENV[@]}" "$CONTAINER_NAME" /bin/bash

else
    echo "Creating a new container with volume mounting..."
    echo "Mounting $PROJECT_ROOT to /home/devuser/workspace"
    prepare_container_args

    # Pass host UID:GID so the mounted workspace is always writable even when using
    # a prebuilt image whose built-in user UID differs from the host user.
    docker run "${TTY_ARGS[@]}" \
        --name "$CONTAINER_NAME" \
        --user "$(id -u):$(id -g)" \
        --shm-size=8g \
        "${LOCALE_ENV[@]}" \
        "${EXTRA_ENV[@]}" \
        "${MOUNT_ARGS[@]}" \
        -w /home/devuser/workspace \
        "$IMAGE_NAME" /bin/bash
fi
