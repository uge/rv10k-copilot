# Continuous Integration

This directory will host CI workflows (e.g., GitHub Actions) for RV10K. Planned stages:
1. **Setup** – install Verilator, riscv-isa-sim, and detect toolchain.
2. **Lint** – run `make lint`.
3. **Smoke Sim** – execute `make sim` with caches/MMU disabled for speed.
4. **Regression** – matrix over cache/MMU/debug configurations once RTL is mature.

Add workflow files or scripts here as infrastructure evolves.
