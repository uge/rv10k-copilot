#!/usr/bin/env bash
# RV10K perf smoke wrapper

set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT_DIR="$(dirname "${SCRIPT_DIR}")"
RUN_SCRIPT="${SCRIPT_DIR}/run_verilator.sh"
BUILD_DIR="build/perf_smoke"
TOP_FILE="sim/top_tb.sv"
LOG_FILE="${ROOT_DIR}/logs/perf_smoke.log"
EXTRA_ARGS=()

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
    --log)
      LOG_FILE=$2
      shift 2
      ;;
    *)
      EXTRA_ARGS+=("$1")
      shift
      ;;
  esac
done

mkdir -p "${ROOT_DIR}/logs"

set +e
"${RUN_SCRIPT}" --build-dir "${BUILD_DIR}" --top "${TOP_FILE}" "${EXTRA_ARGS[@]}" | tee "${LOG_FILE}"
RUN_STATUS=${PIPESTATUS[0]}
set -e

if [[ ${RUN_STATUS} -ne 0 ]]; then
  echo "[perf-smoke] Simulation failed" >&2
  exit ${RUN_STATUS}
fi

SUMMARY_LINE=$(grep "\[top_tb\] cycles" "${LOG_FILE}" | tail -1 || true)
if [[ -z "${SUMMARY_LINE}" ]]; then
  echo "[perf-smoke] Missing summary line in ${LOG_FILE}" >&2
  exit 1
fi

issued_ops=$(perl -n -e 'print "$1\n" if /issued_ops=([0-9]+)/' <<<"${SUMMARY_LINE}" | head -1)
completion_stalls=$(perl -n -e 'print "$1\n" if /completion_stalls=([0-9]+)/' <<<"${SUMMARY_LINE}" | head -1)

if [[ -z "${issued_ops}" || -z "${completion_stalls}" ]]; then
  echo "[perf-smoke] Unable to parse perf counters from summary line" >&2
  echo "${SUMMARY_LINE}"
  exit 1
fi

if (( issued_ops < 1 )); then
  echo "[perf-smoke] Expected at least one issued op, saw ${issued_ops}" >&2
  exit 1
fi

if (( completion_stalls < 1 )); then
  echo "[perf-smoke] Expected completion stalls to be non-zero, saw ${completion_stalls}" >&2
  exit 1
fi

echo "[perf-smoke] PASS issued_ops=${issued_ops} completion_stalls=${completion_stalls}"
