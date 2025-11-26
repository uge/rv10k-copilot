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
