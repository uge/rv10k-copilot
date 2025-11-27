# RV10K build orchestration

VERILATOR ?= verilator
TOP_TB ?= sim/top_tb.sv
SV_SOURCES ?= \
	rtl/common/rv10k_pkg.sv \
	rtl/frontend/rv10k_frontend_pkg.sv \
	rtl/frontend/rv10k_if_stage.sv \
	rtl/frontend/rv10k_decode.sv \
	rtl/frontend/rv10k_branch_predictor_stub.sv \
	rtl/dispatch/rv10k_dispatch_queue.sv \
	rtl/issue/rv10k_issue_stub.sv \
	rtl/execute/rv10k_execute_stub.sv \
	rtl/execute/rv10k_alu.sv \
	rtl/memory/rv10k_lsq_stub.sv \
	rtl/commit/rv10k_commit_stage.sv \
	rtl/commit/rv10k_completion_queue.sv \
	rtl/backend/rv10k_phys_regfile.sv \
	rtl/backend/rv10k_perf_counters.sv \
	rtl/csr/rv10k_csr_file.sv \
	rtl/rename/rv10k_free_list.sv \
	rtl/rename/rv10k_rat.sv \
	rtl/rename/rv10k_rename_stage.sv \
	rtl/rob/rv10k_rob.sv \
	rtl/rv10k_core.sv \
	sim/mem_model.sv \
	sim/top_tb.sv \
	sim/riscv_tests_tb.sv
SV_EXTRA := $(filter-out $(TOP_TB),$(SV_SOURCES))
SIM_BUILD ?= build/sim
RISCV_PREFIX ?=
RISCV_TESTS_TOP ?= sim/riscv_tests_tb.sv
RISCV_TESTS_BUILD ?= build/riscv_tests
RISCV_TESTS_SOURCES := $(filter-out $(RISCV_TESTS_TOP),$(SV_SOURCES))

.PHONY: all help detect-toolchain lint sim perf-smoke test clean format regression riscv-tests riscv-tests-sim

all: help

help:
	@echo "Available targets:"
	@echo "  make detect-toolchain  # detect local RISC-V toolchain"
	@echo "  make lint              # run Verilator lint"
	@echo "  make sim               # run default Verilator simulation"
	@echo "  make perf-smoke        # run perf counter smoke test"
	@echo "  make riscv-tests       # build and run riscv-tests ISA smoke"
	@echo "  make regression        # run sim + perf smoke regression"
	@echo "  make test              # placeholder for ISA regression"
	@echo "  make clean             # remove build artifacts"
	@echo "  make format            # placeholder for formatter hooks"
	@echo "  PROGRAM=<hex> make sim # run simulation with custom program image"

# Toolchain discovery delegates to scripts/detect_toolchain.sh
# which exports RISCV_PREFIX for downstream use.
detect-toolchain:
	@./scripts/detect_toolchain.sh

lint:
	$(VERILATOR) --lint-only -Wall -Wno-fatal --timing \
		--top-module top_tb \
		+incdir+rtl \
		$(SV_SOURCES)

sim:
	@./scripts/run_verilator.sh --build-dir $(SIM_BUILD) --top $(TOP_TB) $(SV_EXTRA)

perf-smoke:
	@./scripts/perf_smoke.sh --build-dir $(SIM_BUILD)_perf --top $(TOP_TB) $(SV_EXTRA)

riscv-tests-sim:
	@./scripts/run_verilator.sh --build-dir $(RISCV_TESTS_BUILD) --top $(RISCV_TESTS_TOP) --top-module riscv_tests_tb --build-only $(RISCV_TESTS_SOURCES)

riscv-tests:
	@./scripts/run_riscv_tests.sh

regression:
	@./scripts/run_regression.sh

# Placeholder until tests are wired up with riscv-isa-sim compare.
test:
	@echo "[test] TODO: integrate riscv-isa-sim regressions"
	@false

format:
	@echo "[format] TODO: add formatting hooks (verible, clang-format, etc.)"
	@true

clean:
	rm -rf $(SIM_BUILD) $(RISCV_TESTS_BUILD) obj_dir logs waveforms
