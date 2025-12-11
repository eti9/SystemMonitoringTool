#!/bin/bash
set -e  # Stop on errors

OUTPUT_DIR="build"

echo "[Setup] Ensuring folders exist..."
mkdir -p "$OUTPUT_DIR"

echo "[CMake] Generating build system..."
cd "$OUTPUT_DIR"

# Only run CMake configuration if needed
if [ ! -f "CMakeCache.txt" ]; then
    cmake ..
fi

echo "[Build] Compiling..."
cmake --build . -- -j$(nproc)

echo "[Output] Binaries now located in: $OUTPUT_DIR/"
