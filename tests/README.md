# Test Suites

Organize RISC-V compliance, directed, and stress workloads here.

Suggested layout:
- `asm/` – hand-written assembly smoke tests.
- `c/` – C-based diagnostics compiled with the detected RISC-V toolchain.
- `compliance/` – wrappers around the official riscv-arch-test suites.
- `random/` – generator-driven stress tests for caches, MMU, and AXI.

Each test should include metadata describing required privileges, cache/MMU settings, and expected end conditions. Regression flows will be wired through the root `Makefile`.

## External Sources

The upstream [riscv-tests](https://github.com/riscv-software-src/riscv-tests) repository is vendored as a git submodule under `third_party/riscv-tests`. Sync it with:

```sh
git submodule update --init --recursive
```

Use this tree to pull in canonical ISA compliance programs (e.g. `isa/rv64ui`, `isa/rv64mi`) or to seed new diagnostics. Keep any RV10K-specific harness code inside `tests/` while leaving the upstream submodule pristine so we can fast-forward or rebase onto newer drops without merge noise.

## Regression Integration

`make riscv-tests` builds the `sim/riscv_tests_tb.sv` harness, compiles a short rv64ui subset (`rv64ui-p-add`, `rv64ui-p-sub`, `rv64ui-p-simple` by default) out of the submodule, converts the ELFs into `$readmemh` images, and runs them through the core while watching the standard `tohost` location for pass/fail. Logs for each program land in `logs/riscv-tests/<test>.log`, and you can override the list with `./scripts/run_riscv_tests.sh --tests rv64ui-p-add,rv64ui-p-sub`. The regression runner knows about a `riscv-tests` stage as well, so `./scripts/run_regression.sh --tests sim,perf-smoke,riscv-tests` will fold the ISA smoke into the standard flow once the core is ready for it.
