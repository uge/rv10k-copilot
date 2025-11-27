#!/usr/bin/env bash
# Copyright 2025 RV10K Contributors
# Licensed under the Apache License, Version 2.0.

set -euo pipefail

SCRIPT_DIR=$(cd -- "$(dirname -- "$0")" && pwd)
ROOT_DIR=$(cd -- "${SCRIPT_DIR}/.." && pwd)

CANDIDATES=(
  "riscv64-unknown-elf-"
  "riscv64-unknown-linux-gnu-"
  "riscv-none-embed-"
)

PRINT_ONLY=0
if [[ ${1:-} == "--print-prefix" ]]; then
  PRINT_ONLY=1
fi

for prefix in "${CANDIDATES[@]}"; do
  if command -v "${prefix}gcc" >/dev/null 2>&1; then
    if [[ ${PRINT_ONLY} -eq 1 ]]; then
      echo "${prefix}"
    else
      echo "[detect_toolchain] Found toolchain: ${prefix}"
      printf 'export RISCV_PREFIX=%s\n' "${prefix}" >"${ROOT_DIR}/.toolchain.env"
      echo "[detect_toolchain] Wrote ${ROOT_DIR}/.toolchain.env"
      echo "Run: source .toolchain.env"
    fi
    exit 0
  fi
done

echo "[detect_toolchain] No supported RISC-V toolchain found in PATH" >&2
exit 1
