#!/usr/bin/env bash
# Run a subset of riscv-tests binaries against the RV10K core.

set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT_DIR="$(dirname "${SCRIPT_DIR}")"
ISA_DIR="${ROOT_DIR}/third_party/riscv-tests/isa"
ENV_LINK="${ROOT_DIR}/third_party/riscv-tests/env/p/link.ld"
LOG_DIR="${ROOT_DIR}/logs/riscv-tests"
RISCV_TESTS_BUILD_DIR="${RISCV_TESTS_BUILD:-${ROOT_DIR}/build/riscv_tests}"
SIM_EXE="${RISCV_TESTS_BUILD_DIR}/Vriscv_tests_tb"
HEX_DIR="${RISCV_TESTS_BUILD_DIR}/programs"
DEFAULT_TESTS=(rv64ui-p-add rv64ui-p-sub rv64ui-p-simple)
MAX_CYCLES=200000
TESTS=()

usage() {
  cat <<'EOF'
Usage: run_riscv_tests.sh [OPTIONS]

Options:
  --tests LIST      Comma-separated riscv-tests (default: rv64ui-p-add,rv64ui-p-sub,rv64ui-p-simple)
  --max-cycles NUM  Cycle limit before timing out (default: 200000)
  --log-dir PATH    Directory for per-test logs (default: logs/riscv-tests)
  -h, --help        Show this help message
EOF
}

while [[ $# -gt 0 ]]; do
  case "$1" in
    --tests)
      if [[ $# -lt 2 ]]; then
        usage
        exit 1
      fi
      IFS=',' read -r -a TESTS <<<"$2"
      shift 2
      ;;
    --max-cycles)
      if [[ $# -lt 2 ]]; then
        usage
        exit 1
      fi
      MAX_CYCLES=$2
      shift 2
      ;;
    --log-dir)
      if [[ $# -lt 2 ]]; then
        usage
        exit 1
      fi
      LOG_DIR=$2
      shift 2
      ;;
    -h|--help)
      usage
      exit 0
      ;;
    *)
      echo "[riscv-tests] Unknown option: $1" >&2
      usage >&2
      exit 1
      ;;
  esac
done

if [[ ${#TESTS[@]} -eq 0 ]]; then
  TESTS=("${DEFAULT_TESTS[@]}")
fi

if [[ ! -d "${ISA_DIR}" ]]; then
  echo "[riscv-tests] Missing riscv-tests submodule under third_party/" >&2
  echo "[riscv-tests] Run: git submodule update --init --recursive" >&2
  exit 1
fi

if [[ ! -f "${ENV_LINK}" ]]; then
  echo "[riscv-tests] Missing riscv-test-env submodule (env/)." >&2
  echo "[riscv-tests] Run: git submodule update --init --recursive" >&2
  exit 1
fi

mkdir -p "${LOG_DIR}" "${HEX_DIR}"

ensure_toolchain() {
  if [[ -n "${RISCV_PREFIX:-}" ]]; then
    return
  fi
  if [[ -f "${ROOT_DIR}/.toolchain.env" ]]; then
    # shellcheck disable=SC1091
    source "${ROOT_DIR}/.toolchain.env"
  fi
  if [[ -z "${RISCV_PREFIX:-}" ]]; then
    local detected
    set +e
    detected="$(${ROOT_DIR}/scripts/detect_toolchain.sh --print-prefix)"
    local status=$?
    set -e
    if [[ ${status} -ne 0 || -z "${detected}" ]]; then
      echo "[riscv-tests] Unable to detect RISC-V toolchain" >&2
      exit 1
    fi
    RISCV_PREFIX="${detected}"
  fi
}

ensure_toolchain

OBJCOPY_BIN="${RISCV_PREFIX}objcopy"
if ! command -v "${OBJCOPY_BIN}" >/dev/null 2>&1; then
  echo "[riscv-tests] Missing objcopy at ${OBJCOPY_BIN}" >&2
  exit 1
fi

echo "[riscv-tests] Building Verilator binary (riscv-tests-sim)"
make -C "${ROOT_DIR}" riscv-tests-sim >/dev/null

if [[ ! -x "${SIM_EXE}" ]]; then
  echo "[riscv-tests] Simulation binary ${SIM_EXE} not found" >&2
  exit 1
fi

convert_elf_to_hex() {
  local elf_path="$1"
  local hex_path="$2"
  local bin_path="${hex_path%.hex}.bin"
  "${OBJCOPY_BIN}" -O binary "${elf_path}" "${bin_path}"
  python3 - "$bin_path" "$hex_path" <<'PY'
import sys
bin_path = sys.argv[1]
hex_path = sys.argv[2]
data = open(bin_path, 'rb').read()
with open(hex_path, 'w', encoding='ascii') as outf:
    outf.write('@00000000\n')
    for byte in data:
        outf.write(f"{byte:02x}\n")
PY
  rm -f "${bin_path}"
}

run_single_test() {
  local test_name="$1"
  local elf_path="${ISA_DIR}/${test_name}"
  local hex_path="${HEX_DIR}/${test_name}.hex"
  local log_path="${LOG_DIR}/${test_name}.log"

  : >"${log_path}"
  echo "[riscv-tests] building ${test_name}" | tee -a "${log_path}"
  if ! (cd "${ISA_DIR}" && make XLEN=64 RISCV_PREFIX="${RISCV_PREFIX}" "${test_name}") >>"${log_path}" 2>&1; then
    echo "[riscv-tests] ${test_name} BUILD FAILED (log: ${log_path})"
    return 1
  fi

  if [[ ! -f "${elf_path}" ]]; then
    echo "[riscv-tests] ELF ${elf_path} missing" | tee -a "${log_path}"
    return 1
  fi

  convert_elf_to_hex "${elf_path}" "${hex_path}" >>"${log_path}" 2>&1

  echo "[riscv-tests] running ${test_name}" | tee -a "${log_path}"
  set +e
  "${SIM_EXE}" +program="${hex_path}" +testname="${test_name}" +max_cycles=${MAX_CYCLES} >>"${log_path}" 2>&1
  local status=$?
  set -e

  if [[ ${status} -ne 0 ]]; then
    echo "[riscv-tests] ${test_name} FAIL (log: ${log_path})"
    return ${status}
  fi

  echo "[riscv-tests] ${test_name} PASS"
  return 0
}

results=()
overall_status=0
passed=0
run_count=0

for test_case in "${TESTS[@]}"; do
  run_count=$((run_count + 1))
  if run_single_test "${test_case}"; then
    results+=("${test_case}:PASS")
    passed=$((passed + 1))
  else
    results+=("${test_case}:FAIL")
    overall_status=1
    break
  fi
done

summary_state="PASS"
if [[ ${overall_status} -ne 0 ]]; then
  summary_state="FAIL"
fi

echo "[riscv-tests] summary ${summary_state} ${passed}/${run_count}"
exit ${overall_status}
