#!/usr/bin/env bash
# Copyright 2025 RV10K Contributors
# Licensed under the Apache License, Version 2.0.

set -euo pipefail

BUILD_DIR="build/sim"
TOP_FILE="sim/top_tb.sv"
TOP_MODULE="top_tb"
VERILATOR_BIN=${VERILATOR:-verilator}
VERILATOR_EXTRA=()
declare -a SIM_RUNTIME_ARGS=()

while [[ $# -gt 0 ]]; do
  case "$1" in
    --build-dir)
      BUILD_DIR=$2
      shift 2
      ;;
    --top)
      TOP_FILE=$2
      shift 2
      ;;
    --top-module)
      TOP_MODULE=$2
      shift 2
      ;;
    --sim-arg)
      SIM_RUNTIME_ARGS+=("$2")
      shift 2
      ;;
    *)
      VERILATOR_EXTRA+=("$1")
      shift
      ;;
  esac
done

mkdir -p "${BUILD_DIR}"

if ((${#VERILATOR_EXTRA[@]})); then
  ${VERILATOR_BIN} -Wall --trace --timing --cc --exe --build --top-module "${TOP_MODULE}" \
    -Mdir "${BUILD_DIR}" \
    "${TOP_FILE}" sim/main.cpp "${VERILATOR_EXTRA[@]}"
else
  ${VERILATOR_BIN} -Wall --trace --timing --cc --exe --build --top-module "${TOP_MODULE}" \
    -Mdir "${BUILD_DIR}" \
    "${TOP_FILE}" sim/main.cpp
fi

if [[ -n "${PROGRAM:-}" ]]; then
  SIM_RUNTIME_ARGS+=("+program=${PROGRAM}")
fi

if [[ -n "${SIM_ARGS:-}" ]]; then
  # shellcheck disable=SC2206 # intentional word splitting for user-provided args
  EXTRA_SIM_ARGS=(${SIM_ARGS})
  SIM_RUNTIME_ARGS+=("${EXTRA_SIM_ARGS[@]}")
fi

if ((${#SIM_RUNTIME_ARGS[@]})); then
  "${BUILD_DIR}/V${TOP_MODULE}" "${SIM_RUNTIME_ARGS[@]}"
else
  "${BUILD_DIR}/V${TOP_MODULE}"
fi
