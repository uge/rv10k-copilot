#!/usr/bin/env bash
# RV10K regression orchestrator

set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT_DIR="$(dirname "${SCRIPT_DIR}")"
LOG_DIR="${ROOT_DIR}/logs/regression"
declare -a SELECTED_TESTS=()

print_usage() {
  cat <<'EOF'
Usage: run_regression.sh [OPTIONS]

Options:
  --tests LIST      Comma-separated list of tests to run (default: sim,perf-smoke)
  --log-dir PATH    Directory to place logs (default: logs/regression)
  -h, --help        Show this message

Tests:
  sim          Full Verilator simulation via "make sim"
  perf-smoke   Perf counter smoke via "make perf-smoke"
  riscv-tests  rv64ui subset built from third_party/riscv-tests via "make riscv-tests"
EOF
}

while [[ $# -gt 0 ]]; do
  case "$1" in
    --tests)
      IFS=',' read -r -a SELECTED_TESTS <<<"$2"
      shift 2
      ;;
    --log-dir)
      LOG_DIR=$2
      shift 2
      ;;
    -h|--help)
      print_usage
      exit 0
      ;;
    *)
      echo "[regression] Unknown option: $1" >&2
      print_usage >&2
      exit 1
      ;;
  esac
done

if [[ ${#SELECTED_TESTS[@]} -eq 0 ]]; then
  SELECTED_TESTS=(sim perf-smoke)
fi

mkdir -p "${LOG_DIR}"

results=()
overall_status=0

run_test() {
  local name="$1"
  local log_file="${LOG_DIR}/${name}.log"
  local -a cmd
  case "$name" in
    sim)
      cmd=(make sim)
      ;;
    perf-smoke)
      cmd=(make perf-smoke)
      ;;
    riscv-tests)
      cmd=(make riscv-tests)
      ;;
    *)
      echo "[regression] Unknown test '${name}'" >&2
      return 1
      ;;
  esac

  : >"${log_file}"
  echo "[regression] running ${name}" | tee -a "${log_file}"
  set +e
  "${cmd[@]}" 2>&1 | tee -a "${log_file}"
  local status=${PIPESTATUS[0]}
  set -e

  if [[ ${status} -ne 0 ]]; then
    echo "[regression] ${name} FAILED (log: ${log_file})"
    return ${status}
  fi

  local summary=""
  case "$name" in
    sim)
      summary=$(grep -F "[top_tb] cycles=" "${log_file}" | tail -1 || true)
      if [[ -z "${summary}" ]]; then
        echo "[regression] ${name} missing summary line" | tee -a "${log_file}" >/dev/null
        return 1
      fi
      ;;
    perf-smoke)
      summary=$(grep -F "[perf-smoke]" "${log_file}" | tail -1 || true)
      if [[ -z "${summary}" ]]; then
        echo "[regression] ${name} missing perf-smoke summary" | tee -a "${log_file}" >/dev/null
        return 1
      fi
      ;;
    riscv-tests)
      summary=$(grep -F "[riscv-tests] summary" "${log_file}" | tail -1 || true)
      if [[ -z "${summary}" ]]; then
        echo "[regression] ${name} missing riscv-tests summary" | tee -a "${log_file}" >/dev/null
        return 1
      fi
      ;;
  esac

  echo "[regression] ${name} PASS" && [[ -n "${summary}" ]] && echo "               ${summary}"
  results+=("${name}:PASS:${log_file}:${summary}")
  return 0
}

for test_name in "${SELECTED_TESTS[@]}"; do
  if ! run_test "${test_name}"; then
    results+=("${test_name}:FAIL:${LOG_DIR}/${test_name}.log:")
    overall_status=1
    break
  fi
done

echo "[regression] summary"
for entry in "${results[@]}"; do
  IFS=':' read -r name status log summary <<<"${entry}"
  printf "  - %-12s %-4s (%s)\n" "${name}" "${status}" "${log}"
  if [[ -n "${summary}" ]]; then
    printf "    %s\n" "${summary}"
  fi
  if [[ "${status}" != PASS ]]; then
    break
  fi

done

exit ${overall_status}
