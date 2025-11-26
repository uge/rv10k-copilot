# Test Suites

Organize RISC-V compliance, directed, and stress workloads here.

Suggested layout:
- `asm/` – hand-written assembly smoke tests.
- `c/` – C-based diagnostics compiled with the detected RISC-V toolchain.
- `compliance/` – wrappers around the official riscv-arch-test suites.
- `random/` – generator-driven stress tests for caches, MMU, and AXI.

Each test should include metadata describing required privileges, cache/MMU settings, and expected end conditions. Regression flows will be wired through the root `Makefile`.
