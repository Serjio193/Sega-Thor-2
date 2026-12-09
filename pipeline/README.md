# Autonomous Recompilation Conveyor (`pipeline/`)

> Start from [the current task](../TASK.md) and [ADR D-021](../docs/DECISIONS.md). This conveyor supports the active direct AOT route. The coordinator publishes and dispatches only current-scope packets, assigns unique session IDs and checks their results. A free-running legacy `claim AUTO` loop applies only to an explicitly assigned compatible batch.

---

## 1. Pick a Unique Agent ID (Collision-Free Parallelism)

Multiple agents run in parallel in different terminals/IDE windows. Before starting your loop, generate a unique ID for your session (for example `<tool>_<4-hex>` such as `codex_a7f2`, `agy_3c91`, `cursor_88b0`) and keep that same ID for your entire session.

Initial claim locking uses atomic `O_CREAT | O_EXCL` lock files in `pipeline/locks/`. The current queue does not fully fence stale attempts. Keep distinct session IDs and avoid reusing a claim across account switches.

---

## 2. The Infinite Autonomous Worker Loop

Repeat the following steps **without stopping and without asking the user**:

### Step A — Claim the next highest-priority task across all stages

```bash
python pipeline/tools/task_queue.py claim AUTO --agent <YOUR_AGENT_ID>
```

- `claim AUTO` automatically selects the highest-priority available task in stage order:
  `GAMEPLAY -> VERIFY -> TEST -> TRANSLATE -> DECOMPILE -> DECODE -> REVIEW -> RESEARCH`.
- Only stop when `claim AUTO` outputs `NO_TASKS_AVAILABLE`.

### Step B — Execute the task according to its `"stage"` field

Read `"task_id"`, `"stage"`, and `"function"` (e.g. `sub_0600A0F8`) from the claimed JSON:

Apply any `review_feedback` on the claimed task before closing that stage. If a task was
returned from `queue/review/`, repeat its stage check using the current artifacts.

#### If `stage == "RESEARCH"`

Own the whole packet in `scope`. Save the results under
`pipeline/artifacts/research/<function>/report.json`. The report has the exact
`task_id` and an `items` object keyed by the assigned item IDs. Every item
requires a `status` of `supported`, `blocked`, or `rejected` and an `evidence`
string giving specific observations, references and remaining uncertainty.
Keep canonical ownership, certificates and project gate states unchanged.
Submit the complete dossier via `--verified`. The gate checks completeness,
and the reports are evidence proposals for independent review.
An older worker can release this stage with `unknown_stage_RESEARCH`.

#### If `stage == "GAMEPLAY"`

Own the full reproducibility task in the claim's `scope`. Keep the claim alive
with `task_queue.py heartbeat --agent <YOUR_AGENT_ID>` during long runs. Use the
prior Mednafen captures to diagnose the drift and run new controls as needed.
Keep the images, emulator, firmware, starting backup RAM and applied inputs
identical across four runs. Match the disc hash in `scope.bin_sha256`. Use fresh profiles. Save evidence under
`pipeline/artifacts/gameplay/<function>/`:

- `control_a.json` and `control_b.json` are independent runs of the same image.
  `original.json` and `rebuilt.json` are the original and rebuilt-image comparison.
- Each file records `elf_sha256`, `bin_sha256`, `cue_sha256`, `bios_sha256`,
  `backup_ram_sha256` and `input_trace`. Use the actual applied events in
  `frame=N PRESS BUTTON` or `frame=N RELEASE BUTTON` form without the trace header.
- Use the named checkpoints and snapshot fields from `verify_gameplay_scenarios.py`.
  Each entry under `checkpoints` records `frame`, `cycle`, `slave_reset`,
  and all 23 architectural registers under both `master_regs` and `slave_regs`.
  Use raw counters and register snapshots. Preserve the original captures on failure.
- When `scope.require_raw_runs` is set, keep the original runner JSON for each
  process in `raw/<run>.json`. Record its unique launch `run_id`, initial
  `status_init`, `input_playback_ack`, and unmodified `checkpoints`. Store
  the SHA-256 of that file in `raw_sha256` in the corresponding normalized
  capture. The gate compares normalized snapshots against those raw snapshots.

Submit with `--verified` when both pairs have exact checkpoint parity. If the
task remains blocked, write the first divergence, evidence paths and blocker to
`blocker.md` beside the captures, then use `fail` with its path in the reason.

An older worker returning `unknown_stage_GAMEPLAY` releases the task for another
session. This event is kept in history and does not consume a research retry.

#### If `stage == "DECODE"` and `scope.kind == "BASIC_BLOCK"`:

1. Use the half-open range from `address` to `scope.end_exclusive`. Check the module SHA-256,
   the range SHA-256, and CODE ownership using the evidence paths in `scope`.
2. Export the exact range into `pipeline/artifacts/decode/<function>/structured.json` with
   `build/export_sh2_asm_ir.exe` (or the equivalent Linux binary). Use `scratch/0TH2.BIN`
   at base VMA `0x06004000` or `scratch/TH2.LOW` at `0x002DA000`. The exporter range
   argument is `<address>:<end_exclusive>:<scope.block_id>`.
3. Record revision, module identity, verified bounds, and byte hash in the artifact.
   Check that the instruction addresses exactly cover the range and any delay slot is present.
   Submit with `--verified` after these checks. Keep the task's original block scope through REVIEW.

The `sub_XXXXXXXX` key locates the artifacts for the queue. The bounded result carries
the `bb_XXXXXXXX` identity from `scope.block_id`.

#### If `stage == "DECODE"` and `scope.kind == "RECONCILED_FUNCTION"`

Use one exporter range argument per `scope.confirmed_intervals` item, with
its exact bounds and SHA-256. In `structured.json`, retain both the confirmed
and excluded intervals, the original task references, and source identity.
Check all instruction words and delay slots and submit using the normal gate.
On later stages preserve the gap and use the same artifact key throughout.
For a worker that only handles single ranges, `invalid_scope` returns the
task for another session. Use a specific evidence failure reason if a
listed interval cannot be independently verified.

#### If `stage == "TRANSLATE"`:
1. Print the exact basic-block worksheet (auto-fetches any out-of-range delay slot):
   ```bash
   python pipeline/tools/verify_block.py <function> --sheet
   ```
2. Write `pipeline/artifacts/translate/<function>/native.cpp` (and optional `native.hpp`).
   - Implement **every** `bb_XXXXXXXX` listed in the worksheet inside `namespace thor::generated`:
     ```cpp
     #include "thor/sh2/sh2_memory.hpp"
     #include "thor/sh2/sh2_state.hpp"
     #include <cstdint>
     #include <optional>

     namespace thor::generated {
     void bb_XXXXXXXX(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
         // Exact SH-2 instructions of this basic block
         // Use state.get_t() and state.set_t(bool) for T flag
         // Execute delay-slot instruction BEFORE branch target assignment
         // Always set final state.pc and state.delayed_pc = std::nullopt;
     }
     } // namespace thor::generated
     ```
3. Run the differential verifier against the reference SH-2 oracle (`pipeline/templates/oracle_step_ext.hpp` + `src/sh2/sh2_executor*.cpp`):
   ```bash
   python pipeline/tools/verify_block.py <function>
   ```
   - Run `verify_block.py` to check opcode support. It uses the executor and `pipeline/templates/oracle_step_ext.hpp` together. Record the failing block and inspect its decoded instruction and delay slot if the verifier returns `ORACLE_UNSUPPORTED`.
   - If `result == "PASS"`, proceed to Step C (`submit --verified`).
   - If `result == "FAIL"`, read the register/memory mismatch diff, fix `native.cpp`, and re-run `verify_block.py`.
   - Only if `verify_block.py` itself outputs `"result": "ORACLE_UNSUPPORTED"`, fail the task with `--reason "oracle_unsupported"`.

#### If `stage == "DECOMPILE"`:
1. Read `pipeline/artifacts/decode/<function>/structured.json`.
2. Write `pipeline/artifacts/decompile/<function>/pseudo_c.c` preserving exact SH-2 instruction-level operations from the AST without inventing unverified control flow.
3. Submit with `--verified`.

#### If `stage == "TEST"`:
1. Read `pipeline/artifacts/translate/<function>/native.cpp` (and `pipeline/artifacts/test/sub_06004000/test.cpp` as template).
2. Write `pipeline/artifacts/test/<function>/test.cpp` testing the `bb_XXXXXXXX` functions with concrete register/memory inputs and asserting outputs.
3. Compile and run with `g++ -std=c++20 -Wall -Wextra -Werror -Iinclude`.
4. Submit with `--verified`.

#### If `stage == "VERIFY"`:
1. Run `python pipeline/tools/verify_block.py <function>` which writes `pipeline/artifacts/verify/<function>/report.json`.
2. If it outputs `"result": "PASS"`, submit with `--verified`. Otherwise fail with reason.

#### If `stage == "REVIEW"`:
1. Inspect `decode`, `decompile`, `translate`, `test`, and `verify/report.json` for `<function>`.
2. Write `pipeline/artifacts/review/<function>/review.json` with `{"function": "<function>", "approved": true, "reviewer": "<YOUR_AGENT_ID>", "notes": "..."}`.
3. Submit with `--verified`.

### Step C — Submit (or Fail) and Immediately Loop Back to Step A

```bash
python pipeline/tools/task_queue.py submit <task_id> --agent <YOUR_AGENT_ID> --verified
```

(`submit --verified` automatically runs the `verify_block.py` gate on `TRANSLATE`/`VERIFY` tasks and rejects submission if compilation or differential verification fails.)

A submission without `--verified` goes to `queue/review/` and remains unclaimable by
`claim AUTO`. This differs from a `REVIEW` stage task, which follows the normal queue.

If a task genuinely cannot be completed after 2 repair attempts:
```bash
python pipeline/tools/task_queue.py fail <task_id> --agent <YOUR_AGENT_ID> --reason "<concise_reason>"
```

Then **immediately go back to Step A** and claim the next task.

---

## 3. Rules for Parallel Multi-Agent Operation

1. **Never edit shared tracked files (`TASK.md`, `docs/WORKLOG.md`, `src/*`) after every single micro-task** while running the loop — doing so causes Git conflicts between parallel agents. Each agent writes only to `pipeline/artifacts/<stage>/<function>/` and updates queue files via `task_queue.py`.
2. Only touch `src/` through an explicitly scoped, verified integration under ADR D-021. The ordinary worker loop remains artifact-only.
3. Keep every `.cpp` / `.hpp` / `.py` file at **500 lines or fewer**.
