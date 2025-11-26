# RV10K Core

RV10K is a SystemVerilog RISC-V RV64IMA+C processor inspired by the MIPS R10000 microarchitecture. The goal is to deliver a full out-of-order pipeline with dual mul/div integer clusters, a load-store unit, Sv39/Sv48 virtual memory, RISC-V external debug, and AXI-4 interfaces per the project plan in `docs/Implementation_Plan.md`.

## Project Layout
- `docs/` – specifications and design notes; start with `docs/Implementation_Plan.md`.
- `rtl/` – synthesizable SystemVerilog sources organized by block.
- `sim/` – Verilator harnesses, AXI BFMs, and memory models.
- `tests/` – directed and random workloads, riscv-isa-sim compare harnesses.
- `scripts/` – toolchain detection, regression helpers, automation utilities.
- `ci/` – continuous-integration configuration and documentation.

## Getting Started
1. Run `make detect-toolchain` to discover the locally installed RISC-V toolchain.
2. Use `make lint` for Verilator lint and `make sim` for the default smoke test.
3. Refer to the implementation milestones in `docs/Implementation_Plan.md` for the current development focus.

## License
This project is licensed under the Apache License 2.0. See `LICENSE` for details.
