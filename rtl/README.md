# RTL Sources

Place synthesizable SystemVerilog for the RV10K core here. Recommended substructure:
- `frontend/` – fetch, branch prediction, instruction cache glue.
- `rename/` – rename tables, freelist, ROB allocation.
- `scheduler/` – split issue queues, wakeup/select, register files.
- `exec/` – integer clusters, mul/div, load-store datapath, FP placeholder.
- `mmu/` – TLBs, page table walker, privilege control.
- `csr/` and `debug/` – CSR file, external debug support.
- `cache/` – optional instruction/data caches.
- `bus/` – AXI-4 interfaces and adapters.

Each module should include Apache-2.0 headers and follow the pipeline staging rules in `docs/Implementation_Plan.md`.
