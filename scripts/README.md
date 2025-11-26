# Scripts

Automation helpers live here:
- `detect_toolchain.sh` – locate the system RISC-V GCC/binutils and export `RISCV_PREFIX`.
- `run_verilator.sh` – shared wrapper for Verilator lint/sim invocations.
- `run_regression.sh` – orchestrate the default Verilator smoke (`make sim`) and perf smoke runs, writing logs under `logs/regression/`.
- Future: regression runners, coverage collectors, waveform packaging.

All scripts should be POSIX shell compliant, executable, and include Apache-2.0 headers.
