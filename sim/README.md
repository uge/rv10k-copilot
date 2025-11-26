# Simulation Infrastructure

This directory hosts Verilator harnesses, SystemVerilog test benches, memory/AXI models, and supporting utilities.

Planned contents:
- `top_tb.sv` – cycle-level top test bench instantiating the RV10K core and bus models.
- `mem_model.sv` – simple AXI memory model for instruction/data traffic.
- `axi/` – protocol checkers or BFMs for AXI-4 interfaces.
- `csrc/` – C++ harness for Verilator (reset sequencing, tracing, riscv-isa-sim hooks).

Build/run flows are orchestrated via the root `Makefile` and helper scripts under `scripts/`.

## Program Loading & Memory Model

The unified `mem_model` now serves both the instruction fetch path and the LSU data port from a single byte-addressable array. By default it boots the hand-written ROM used in the current smoke test, but you can point the simulation at an arbitrary image without changing RTL:

```sh
PROGRAM=tests/roms/demo.hex make sim
```

`mem_model` expects an ASCII hex file that can be consumed by `$readmemh`, i.e. one byte per entry with optional `@<addr>` directives to skip regions. The loader zeroes the entire memory window before applying the file contents, so leaving gaps automatically yields zero-filled regions. Additional runtime plusargs can be forwarded either via the `PROGRAM` env var (as shown above) or with `SIM_ARGS="+foo +bar"` when calling `make sim`/`make perf-smoke`.

Stores issued by the core flow through the same model, making it easy to observe architectural state changes from a single trace or to seed data segments alongside your program image.

## Performance Counter CSRs

All performance counters are visible through the standard machine CSRs (`mcycle`, `minstret`, and `mhpmcounter3-14`). Writing a non-zero value to any of those CSRs synchronously clears the corresponding counter in hardware, matching the behavior used by `top_tb` when it pulses the branch redirect counter between test phases.

Software can also gate individual counters using `mcountinhibit` (CSR 0x320). Bit 0 disables `mcycle`, bit 2 disables `minstret`, and bits 3–14 map directly onto `mhpmcounter3` through `mhpmcounter14`. Setting a bit stops the counter from incrementing until the bit is cleared again, which is handy when collecting short-window measurements inside the ROM smoke.

## Regression Runner

Use `make regression` (or `./scripts/run_regression.sh`) to execute the default smoke matrix:

1. `make sim` – full Verilator testbench build/run with the scratch ROM program. The regression script captures the `[top_tb] cycles=...` summary and fails if it is missing.
2. `make perf-smoke` – the targeted perf counter smoke. The script tails the `[perf-smoke] PASS ...` line to ensure the post-processing logic is still healthy.

Logs are deposited under `logs/regression/<test>.log`. You can narrow the run to a subset with `./scripts/run_regression.sh --tests sim` or change the destination via `--log-dir`. The script stops on the first failure and exits non-zero so CI wrappers can treat regressions as fatal.
