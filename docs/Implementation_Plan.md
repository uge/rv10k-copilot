# RV10K Implementation Plan

## 1. Scope and Goals
- Implement a SystemVerilog RISC-V RV64IMA+C core inspired by the MIPS R10000 microarchitecture with full out-of-order (OOO) execution.
- Support RISC-V privilege modes M/S/U, Sv39 and Sv48 virtual memory, RISC-V External Debug Support 0.13+, and AXI-4 instruction/data interfaces.
- Provide two symmetric integer execution clusters (each handling ALU + mul/div), one load/store pipeline, and a placeholder FP unit for future expansion.
- Deliver optional instruction/data caches, flip-flop based pipeline stage registers, and integration with riscv-isa-sim, Verilator, and the locally installed RISC-V toolchain.
- Verification focus: differential testing vs. riscv-isa-sim, lint/sim with Verilator, directed/random tests compiled with detected toolchain, and AXI/cache/MMU stress suites.

## 2. External Dependencies & Tooling
- **ISA reference**: riscv-isa-sim (Spike). Incorporate co-simulation hooks for architectural state comparison and CSR/memory tracing.
- **Simulation/lint**: system `verilator` for linting, cycle-accurate simulation, and waveform capture.
- **Toolchain detection**: scripts probe `$PATH` for `riscv64-unknown-elf-gcc` or similar; fall back to `which` + version checks. Expose `make detect-toolchain` target.
- **AXI VIP / BFMs**: reuse open-source AXI-4 bus functional models (if available) or craft simple scoreboards for instruction/data buses.
- **Build orchestration**: simple `Makefile` or Python-based build driver to run lint, sim, and regression targets.

## 3. Design Principles
- Maintain clean modular boundaries: fetch, rename, issue, execute, memory, commit, MMU, CSR/debug.
- Pipeline stage boundaries must be registered (FF-based) to simplify timing closure.
- Favor parameterization (queue depths, ROB entries, cache sizes) but lock required values for this revision (16-entry queues, 128-entry ROB) to bound validation scope.
- Keep SystemVerilog synthesizable subset; avoid vendor-specific primitives.
- Document assumptions and provide hooks for future FP implementation without blocking current deliverables.

## 4. Microarchitecture Overview
- 4-wide instruction fetch/decode, targeting ~2 instructions committed per cycle average.
- Front-end: IF→ICache→TLB→Branch Predictor (hybrid BTB + RAS) feeding Decode/Rename.
- Rename logic supports 128 physical integer registers, RAT + Free List, and checkpointing for speculative branches.
- Split issue queues (16 entries each) for INT/MUL-DIV cluster A, INT/MUL-DIV cluster B, Load/Store unit, and FP placeholder. Oldest-first selection to simplify fairness.
- Execution clusters feed a common 128-entry Reorder Buffer (ROB) with in-order retirement, exception handling, and precise state maintenance.
- Load/store queue (LSQ) coordinates memory ordering, store forwarding, and D-cache interactions.

## 5. Pipeline Stages (FF boundaries)
1. **IF0/IF1**: PC gen + branch prediction, instruction AXI fetch or I-cache hit path.
2. **IF2**: Align/expand compressed (C extension) instructions; maintain instruction boundary tracking.
3. **Decode**: Instruction classification, operand specifiers, immediate extraction.
4. **Rename**: RAT lookup/update, free list allocation, ROB entry reservation, checkpoint creation.
5. **Dispatch**: Steer micro-ops to split issue queues (INT A, INT B, LS, FP) with queue-specific backpressure.
6. **Issue**: Oldest-ready selection per queue, wakeup via common data bus (CDB) from execution results.
7. **Execute**: Cluster-specific pipelines (ALU 1-cycle, mul/div iterative, LS address/pipe, FP placeholder stub with pass-through latency).
8. **Memory**: TLB lookups, cache access, AXI transactions for misses, translation faults detection.
9. **Writeback**: Results broadcast to ROB, RAT (speculative), and dependent queue entries.
10. **Commit**: In-order retirement from ROB, state updates, exception/interrupt handling, debug entry.

## 6. Execution Resources & Issue Queues
- **Integer Cluster A**: ALU, branch unit, mul/div; 16-entry issue queue.
- **Integer Cluster B**: Identical capabilities for throughput; 16-entry queue to reduce contention.
- **Load/Store Unit**: 16-entry queue + LSQ (e.g., 24 loads / 24 stores) for memory ordering; handles AMO/A extension and coherence to AXI bus.
- **FP Placeholder**: 16-entry queue, stub pipeline returning fixed-latency results or trapping for unimplemented FP ops (configurable to pass-through while compliance tests skipped).
- **ROB**: 128 entries with free-list-managed IDs, exception cause storage, and branch recovery metadata.
- **Register files**: Separate physical integer register file with multi-read/write ports sized for dual cluster throughput; FP file placeholder.

## 7. Memory Subsystem & AXI Interfaces
- **Instruction path**: Optional I-cache (e.g., 32 KiB, 4-way) with AXI-4 master port; prefetch and miss handling FSM; support for bypass if cache disabled.
- **Data path**: Optional D-cache (e.g., 32 KiB, 8-way) behind LSQ. Cacheless mode sends loads/stores directly to AXI with alignment/beat handling.
- **AXI-4 interfaces**: Separate instruction/data masters, 64-bit data bus, burst support, cache attributes (AXI AxCACHE fields) aligned to coherence model.
- **AMO/Exclusive**: Implement LR/SC via reservation monitor tied to LSQ; map to AXI exclusive transactions if required or emulate with locking protocol.

## 8. Virtual Memory & Privilege
- Support Sv39 and Sv48 via configurable page table walker; 4-level (Sv48) walker re-uses Sv39 logic with extended level.
- ITLB/DTLB: 48-entry fully associative or 2-way set-associative structures with separate fill buffers.
- Privilege transitions: trap handling state machine, CSR updates, satp management, fence instructions.
- Interrupt controller interface: external/local interrupts vectored through standard RISC-V CSRs.
- Security: enforce PMP-like hooks (future) but ensure base privilege rules and access faults are in place.

## 9. CSR, Debug, and System Features
- CSR map covering base, privilege, debug-related registers, custom performance counters.
- Debug module (RV external debug) with abstract command handling, halt/resume, register access, and program buffer support.
- Trigger module for breakpoints/watchpoints tied into ROB flush and debug entry.
- Performance counters for queue occupancy, ROB utilization, cache/TLB stats to aid tuning.

## 10. Verification & Tool Flow
- **Lint**: `verilator --lint-only` target on all RTL.
- **Smoke sim**: Verilator cycle sim with directed tests (reset, CSR sanity, simple arithmetic, loads/stores, branch recovery).
- **ISA compliance**: Run riscv-isa-sim alongside RTL (lockstep or trace compare) on RV64IMA+C suites produced by detected toolchain.
- **MMU/privilege**: Directed Sv39/Sv48 tests exercising page table walks, faults, context switches.
- **Cache/AXI stress**: Randomized access patterns, AMO sequences, and bus contention scenarios using AXI BFMs.
- **Toolchain detection**: `scripts/detect_toolchain.sh` exports `RISCV_PREFIX`; CI jobs fail fast if compiler missing.
- **Regression matrix**: combinations of cache on/off, Sv39/Sv48, debug enabled/disabled.

## 11. Project Structure
- `docs/` – specifications, this plan, microarchitecture notes.
- `rtl/` – SystemVerilog sources organized by block (frontend, rename, scheduler, exec, mmu, csr, debug, cache, bus).
- `sim/` – Verilator harness, memory models, AXI BFMs.
- `tests/` – directed assembly/C tests, compliance wrappers, scripts for riscv-isa-sim comparison.
- `scripts/` – toolchain detection, build helpers, regression runners.
- `Makefile` – consolidated build/lint/sim targets with configuration knobs.

## 12. Milestones
1. **M0 – Infrastructure**: repo scaffolding, scripts, toolchain detection, basic Make targets.
2. **M1 – Frontend/Rename**: fetch, branch prediction stub, decode/rename with ROB allocation, basic simulation.
3. **M2 – Scheduler/Execution**: split queues, dual int clusters, ROB commit path, C extension handling.
4. **M3 – Memory System**: LSQ, caches, AXI integration, AMO/atomic support.
5. **M4 – MMU/Privilege**: Sv39/Sv48 walker, CSRs, interrupts/exceptions, trap handling.
6. **M5 – Debug/Verification**: external debug module, riscv-isa-sim diff testing, regression stabilization.
7. **M6 – Optimization**: timing/power review, performance counters, documentation polish.

## 13. Current Progress (Nov 2025)
- Repo scaffolding, Make targets (`make lint`, `make sim`), and Verilator harness are operational (M0 in place).
- Front-end flow now spans IF → decode (with immediate/unit classification) → rename (RAT + centralized free list) → split dispatch queues (INT/branch, LSU, FP) → ROB, all under a ready/valid + stall scheme. Free list recycling is driven by the commit stage returning `old_phys_rd` as ROB entries retire, so architectural mappings remain precise.
- Rename bundle metadata (format, issue-unit class, branch/load/store flags, immediates, physical reg IDs) is preserved through dispatch and now feeds dedicated execute blocks per queue; the INT path switched from the placeholder stub to `rv10k_alu`, which covers RV64I arithmetic/logic/shift ops plus the baseline RV64M div/rem set with simple multi-cycle latencies and branch target evaluation, a stubbed physical register file supplies operand values/ready bits so issue only fires when required sources are available, and the LSU path now uses a 4-entry load queue plus 2-entry store buffer in front of the same 4 KiB scratchpad so multiple memory ops can be in-flight. Loads capture `rs1+imm` at issue, honor byte/half/word/double sizes (including sign/zero extension), flag misaligned accesses up front, and can forward directly from any older buffered store with matching byte lanes before falling back to the scratchpad after a short latency, while stores enqueue with their address/data, raise exceptions on misalignment, and only write the scratchpad once the commit stage grants permission; until then they can still forward data to younger loads and only emit completion bundles with no writeback payload. The front-end still carries a `has_imm` attribute + ROM-sourced instructions (now including `sd`/`ld` pairs) with redirect buffering so branch targets aren’t lost while stalled, the FP execute stub continues to model simple multi-cycle latency/back-pressure, exposes ready signals so the issue arbiter won’t feed busy units, and honors completion-queue backpressure before releasing results, a simple branch predictor stub snoops completed branches to request redirects ahead of commit and now ORs with the commit-stage redirect output as a correctness backstop, redirect pulses trigger a synchronous flush that clears decode/rename, dispatch queues, ROB, completion queue, and rewinds the RAT/free list using a single-entry branch checkpoint buffer captured at rename before refilling from the redirect PC, and the perf counter block (cycle/instret/branch redirects plus front-end stall, true issue-count, allocation-stall, aggregate dispatch-backpressure, per-queue INT/LS/FP stall tallies, ROB-full stall cycles, rename-stage stalls, and completion-queue-full stalls exposed via both the testbench printout and a CSR window) tracks macro-level progress.
- Basic lint/sim smoke tests run cleanly; immediate next objectives are swapping the stubs with functional pipelines (ALU, LSU, FP), extending the PRF/writeback path with scoreboard + forwarding + exception plumbing, and bringing up LSQ/branch predictor blocks to complete M1/M2 scope.

## 14. Open Items / Risks
- Branch predictor sophistication vs. schedule; may start with bimodal + RAS then upgrade.
- FP placeholder behavior for compliance (trap vs. NOP) impacts toolchain expectations.
- AXI coherence requirements for eventual multi-core scaling; currently assume single-core, cache-coherent fabric not required.
- Need to size physical register file ports carefully to meet dual cluster throughput without timing violations.
- Redirect plumbing currently feeds IF from both the predictor and commit stage but lacks a full pipeline flush/poison path for in-flight uops; scheduler/ROB/queues still need wholesale invalidate logic so mispredicted instructions cannot retire.
- Perf counters exist only in the testbench; CSR exposure plus SW-visible reset/clear semantics must be defined before privilege/MMU work (M4) begins.

## 15. Near-Term Tasks
- **Redirect recovery** *(owner: Frontend/OoO)*
- **Perf counter CSR map** *(owner: CSR/Priv)*
- **Execution model upgrades** *(owner: Backend/Execute)*
- **Completion queue backpressure** *(owner: Commit/Perf)*
- **Tooling** *(owner: Infra/CI)*

### 15.1 Redirect Recovery Details
1. **Checkpoint policy**: capture RAT + free-list head per in-flight branch at rename; limit to the number of outstanding speculative branches supported by the ROB.
2. **Flush trigger**: OR predictor- and commit-generated redirects; emit a `flush` pulse with associated ROB index/PC so downstream blocks know which entries to invalidate.
3. **ROB/queues**: on flush, walk dispatch queues and issue queues to drop any entry with `rob_idx` younger than the flush point; ROB tail rewinds to the flush entry.
4. **Rename restore**: restore RAT/free list from the selected checkpoint and reissue fetch/decode from the redirected PC once the front-end reports ready.
5. **Verification hooks**: add assertions that no instruction older than the flush survives in the ROB/queues, and create directed tests (taken branch, mispredict, nested branch) to confirm state restoration.

Current status: the core now issues a coarse flush on every redirect that clears decode/rename, dispatch queues, ROB, and the completion queue while rewinding the RAT and free list via a single-entry branch checkpoint captured when the branch was renamed. Rename stalls once one speculative branch is outstanding, ensuring the saved snapshot always matches the redirect source. This guarantees correctness (all in-flight work is replayed from the redirect PC) and gives us a scaffold for expanding to multiple simultaneous branch checkpoints next.

Perf counters are mirrored into a temporary CSR map (`mcycle`, `minstret`, and `mhpmcounter3-13` for branch redirects through completion stalls). Firmware (or the current Verilator testbench) issues a CSR write with bit0=1 to synchronously clear an individual counter, giving us basic tooling-directed reset semantics until a full CSR/privilege block lands.

### 15.2 Perf Counter CSR Details
1. **Addressing**: reserve a CSR window (e.g., `mhpmcounter40-47`) for the custom counters and document names/bitfields so tooling can reference them.
2. **Mirroring**: extend the CSR block to read the `perf_counters_t` bundle and provide per-counter read data plus write-to-clear semantics on the corresponding control CSRs.
3. **Enable/reset**: add optional enable bits so firmware can gate counters, and implement synchronous clear when software writes a `1` to the reset bit.
4. **Privilege guard**: enforce machine-mode access by default; define whether S/U mode can sample via delegation or trap.
5. **Tests**: create Verilator tests that write the CSR clear bits, run a short ROM, and check that counter deltas match the testbench printout for regression parity.

### 15.3 Execution Model Upgrade Details
1. **Integer ALU**: implement a pipelined ALU with support for RV64 base ops plus mul/div, modeling multi-cycle latency and forwarding/wakeup signals consistent with the issue queues.
2. **Mul/Div**: add an iterative or pipelined mul/div unit with busy signalling to issue, plus exception signaling for divide-by-zero/overflow per RV spec.
3. **LSU path**: flesh out address generation, TLB hooks, store buffer, and memory data return so loads/stores interact with the mem model instead of just echoing operands.
4. **FP stub**: decide whether to trap unimplemented FP instructions or add a basic pipeline that returns deterministic results for smoke testing; ensure commit marks FP instructions correctly.
5. **Exception plumbing**: propagate execution exceptions (ALU/LSU/FP) into the ROB entries so commit can flush and signal the correct trap cause.

Status: `rv10k_alu` now provides the RV64I/M execution behavior with fixed latencies and the existing ready/valid handshake; the remaining bullets (forwarding, LSU/fp build-out, exception propagation) stay open.

**LSU/LSQ upgrade plan (next task):**
1. Spin `rv10k_lsq_stub` into a real LSU block that performs address generation (`rs1 + imm`), drives a request channel into the Verilator `mem_model`, and captures returned data for loads while buffering store data/addresses until commit grants permission to drain them.
2. Add a small load queue with dependency lookups so younger loads can bypass older stores when the addresses are known (basic forwarding for matching byte lanes), plus a single-entry store buffer that drains to memory once commit acknowledges the ROB head entry.
3. Extend the completion payload to distinguish between load completions (with `wb_valid/data`) and store acknowledgments (no writeback but still retire) while surfacing any address/align faults back into the ROB entry for commit-side trap handling once exception plumbing is ready.
4. Gate issue on LSU busy/backpressure signals (both outstanding memory requests and store buffer fullness) so the scheduler naturally stalls when the LSU cannot accept another op.
5. Update the perf counter bundle with at least one LSU-specific stall counter ("lsu_mem_busy") to keep observability once the simple single-entry ready signal is replaced by a richer handshake.
6. Add directed ROM tests that execute a mix of loads/stores (including RAW/WAR hazards) so the upgraded LSU path gets covered in `make sim`/`perf-smoke`, and document the programming model expectations.

Status: the first milestone grew into a scratchpad-backed LSU with multi-cycle completions; we now also have the load/store queues + store-forwarding hooked up in RTL, misalignment detection propagating through the completion bundle, and a commit-driven drain so stores only touch memory after retirement. Remaining work covers the dedicated LSU perf/backpressure counters plus the future external memory request/response abstraction.

**LSU next slice (exceptions + commit drain):**
Completed: misalignment detection now tags every load/store entry with an exception bit/cause, completion bundles carry that metadata (suppressing writeback/writes as needed), stores only drain to memory once the commit stage sends their ROB index across the new handshake, the LSU now exposes distinct `lsu_load_ready_o`/`lsu_store_ready_o`/`lsu_busy_o` signals plus an `mhpmcounter14` slot (`lsu_backpressure_cycles`) so we can observe when either queue is full and stall issue accordingly, a simple request/response shim (`rv10k_mem_scratchpad`) now services the LSU through a structured load/store transaction bundle so the scratchpad can be swapped out for an external memory model later, and the ROM/testbench flow now injects aligned + misaligned load/store sequences while asserting on completion-bundle trap flags so `make sim`/`perf-smoke` catch regressions in the commit-driven drain path.
Next steps: fold these exception bits into the global CSR/trap plumbing once the ROB/commit stages grow real privilege handling.

### 15.4 Completion Queue Backpressure Details
1. **Interface**: expose `completion_full` (and near-full thresholds if needed) to the issue arbiters so they can stop issuing when the completion queue cannot accept new entries. The smoke build currently caps the completion queue at 2 entries to hit this condition quickly.
2. **Execute gating**: ensure execute stubs only assert `completion_valid` when the queue is ready (either via ready/valid handshake or explicit stall signal) to avoid dropped completions.
3. **Flush interaction**: define behavior when a flush occurs while the completion queue is full—entries younger than the flush point should be discarded, and the queue pointers must rewind safely.
4. **Metrics**: extend perf counters with completion stall reasons already tracked, and add waveform/debug signals to observe when completion backpressure throttles issue.
5. **Testing**: craft directed tests that intentionally block completion (e.g., disable commit pop) and verify the pipeline stalls without losing uops, then resumes once space frees. The Verilator `top_tb` now asserts `commit_stall_i` between cycles 200–400 to exercise this path.

Progress (Nov 25): the phys-reg file now accepts a `restore_arch_state_i` pulse so global flushes re-prime all architectural registers/ready bits in lockstep with the RAT/free-list rewind, the shared issue stub learned to wait until both operands are reported ready by the PRF before handing a uop to any execute unit (preventing branches from reading stale register values), and the LSU clears every in-flight load/store when `flush_target_valid_i == 0` so misaligned/trap-driven redirects no longer leave dangling completions. Even with those fixes, the ROM smoke still wedges once the completion FIFO fills with entries that no longer have matching ROB slots, so the next slice of work is to tag every rename bundle with the ROB sequence at allocation, bump a “flush epoch” counter on each redirect, and teach both execute units and the completion queue to drop any bundle whose epoch != current or whose sequence exceeds the surviving ROB tail. That will let us remove the temporary commit-stage pop hack and keep legitimate completions (e.g., the `addi` that sets up the branch segment) from being discarded.

Update (Nov 25, evening): wired a 32-bit `instr_seq` tag through rename → execute, captured the high-water mark at each redirect, and masked completion pushes whose tags fall inside the “killed” window `(branch_seq, seq_latest]`. This keeps predictor updates/prf writes from observing flushed ops, but we still trip the branch-phase `store_exc` assertion because commit observes new store exceptions even after the window cleans out mismatched completions. Hypothesis is that the branch itself never generates a redirect pulse early enough (perf counter still reports `branch_redirects=0`), so the branch phase replays without ever clearing the commit counters. Next actions: (1) audit why the predictor redirect pulse isn’t bumping the perf counter despite the core’s internal `pipe_flush` firing, and (2) extend the drop window logic down into the LSU so misaligned stores cannot re-assert `exc_valid` after the branch phase snapshot.

Update (Nov 26): allowing the branch that triggers a flush to enqueue its completion restored the predictor feedback (branch summary now sees a taken branch) and adding a drop-window predicate at the commit head keeps us from freeing/retiring ROB entries that are known to be flushed. However, the smoke still fails because we never actually generate a redirect for the mid-segment `beq x4,x4`: the branch ALU shows `taken=1` and the bundle carries a checkpoint, but the branch predictor never sees the completion whenever the LSU also has a result on the same cycle. Our current completion fan-in simply drops one of the results when two functional units assert `completion_valid` together, so younger stores can sneak all the way to commit and trip the scoreboard. Fixing this requires a real completion arbiter: either teach the execute units to hold `completion_valid` high until a per-unit `completion_ready` pulse arrives, or add a small mux in the core that grants the global queue to one unit at a time and backpressures the others. Once completions survive long enough to hit the predictor, the branch flush should clear out the misaligned stores and the `branch_phase_commit_*` counters will stop moving.

Update (Nov 27, early AM): inserted one-entry skid buffers in front of the completion queue so every unit keeps its result until the arbiter pops it, and flipped the priority so INT/branch completions win ties over the LSU. The predictor now consistently sees the taken branches (`branch summary: taken=2`), but the perf counter still reports `branch_redirects=0` and the branch phase checks fail because the misaligned store in the branch sequence still retires before the branch redirect drains the ROB. Instrumentation shows the branch flush configuring a kill window `(lo=16 hi=20)`, but the committed store exception carries `instr_seq=22`, which means it was renamed **after** the window snapshot and therefore survives the drop logic. Translation: the store is re-fetched after the first branch flush (since we redirect to the fall-through to set up the second branch), so we need a second kill window that extends through the subsequent branch redirect as well as LSU awareness of the active window so it can suppress completions between redirects. Next steps are (1) plumb the drop-window tag down into the LS queue so it can quiesce misaligned stores while a branch is pending, and (2) figure out why `branch_redirect_valid` never increments the perf counter even though `pipe_flush` fires on every redirect.

### 15.5 Tooling Details
1. **Regression targets**: extend the `Makefile` with `make smoke`, `make perf-smoke`, and `make branch-tests` targets that compile/run canned programs and capture perf counters. The first `make perf-smoke` target now exists and runs the ROM plus stall scenario while parsing the perf summary for sanity checks.
2. **Automation script**: create a Python or shell harness under `scripts/` that runs the suite, parses sim output, and compares counter deltas against golden values.
3. **CI hooks**: integrate the new targets into the CI pipeline (GitHub Actions or similar) so regressions fire on PRs.
4. **Artifacts**: store the test binaries and expected counter snapshots under `tests/` so developers can reproduce locally.
5. **Documentation**: update README/docs with instructions on running the regression suite and interpreting the perf counter summaries.
