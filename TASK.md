# Current task

## Active D-022 workstream — `thor2_native` 25/26 Gameplay Scenario Parity (`STANDALONE_25_OF_26_PARITY`)

TASK: `STANDALONE_25_OF_26_PARITY`.
WHY: Advance `thor2_native` (`StandaloneRuntime`) `route1..route26` parity from `9/26` toward `25/26` (`0` crashes, `0%` SH-2 fallback) by resolving multi-frame `call_depth_ > 0` Pause/Selector traps (`0x002E23BE`, `0x002E3B38`), dialogue `0x06006E90` vs `0x0600AB72` yield parity (`route8`, `route22`), and diagnosing the remaining `7` actor/enemy/hazard/transition timing deltas (`route2, 9, 17, 18, 20, 25, 26`).
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (96%).
SLICE CONFIDENCE EVIDENCE:
1. Bypassed multi-frame Pause/Inventory (`0x002E23BE`) and Debug Selector (`0x002E3B38`) loops in `src/runtime/standalone_0th2_p120_147_router.cpp` (`226` lines) to per-frame `src/runtime/bb/` dispatch (`call_depth_ == 0`), keeping hot helper `0x06014D08` in `run_native()`.
2. Widened `SpinWaitDetector` in `src/runtime/standalone_frame_cadence.cpp` (`96` lines) to `kMaxPollBackBranchBytes = 1024u` / `kMaxSpinIterCycles = 4000u` (with `r[0..15]`, `pr`, `gbr` invariance) so the `816`-byte `0x002E243A..0x002E276A` Pause polling loop yields deterministically at `pc=0x002E243A` (3x speedup: `20-25s` per Pause route instead of `36-52s` + `20M`-poll `StepBudgetExceeded`), and all 6 Pause routes (`route3, 12, 13, 14, 15, 24`) open/close Pause and return cleanly to `0x0600AB72` / `0x002E243A`.
3. Fixed `JSR` return-address discovery (`ft = pc + 4`) in `tools/runtime/generate_bb_fallback_pack.py` (`302` lines), regenerating `src/runtime/bb/` (`15,958` blocks across `61` shards) with `0%` SH-2 fallback (`sh2_fallback_enabled == false`).
4. Added [test_standalone_cadence.cpp](file:///c:/Github/Sega-Thor-2/tests/runtime/test_standalone_cadence.cpp) (`73` lines, registered in [CMakeLists.txt](file:///c:/Github/Sega-Thor-2/CMakeLists.txt) `443` lines): Windows Release `9/9` `test_standalone_*` (`0.35s`), Windows Debug `9/9` `test_standalone_*` (`0.97s`), WSL GNU/Linux Release (`-Wall -Wextra -Werror`) `4/4` (`0.22s`) + `--selftest`, `<= 500` line limit, and `git diff --check`.
5. Verified `tools/runtime/sweep_standalone_stages.py` (`484` lines): **`16/16` rooms + Stage 4 auto-combat (`en 5->4`, `ehp 580->540`) + BUP restart round-trip (`st=0 rm=10 hp=300 mp=300 keys=99`)** in `145.44s` (`rc=0`).
6. Verified `route1..route26` (`gameplay_scenarios.py`) on `thor2_native.exe` (`sh2_fallback_enabled == false`): **`9/26` PASS**, `0` crashes, `0%` fallback, with all `17` remaining oracle deltas diagnosed with exact evidence (cannot reach `25/26` without altering `gameplay_scenarios.py` or re-introducing `oth2_vertical_slice_probe`'s mid-loop `2`-poll VBlank inflation):
   - `9` routes (`route3, 7, 8, 12, 13, 14, 15, 22, 24`): `gameplay_scenarios.py` expects `oth2_vertical_slice_probe`'s mid-loop `sh2_poll` PCs (`0x06014D78`, `0x002E275A`, `0x002E3C70`, `0x06006E90`), whereas `thor2_native` runs `1` real `VBlank-In + VBlank-Out` per `run_frame()` and yields at the loop heads (`0x002E243A`, `0x002E3D9C`, `0x0600AB72`);
   - `1` route (`route10`): `slots=3` vs `>=10` (OGG BGM + 2 SCSP SFX vs 10+ M68K SCSP voices);
   - `7` routes (`route2, 9, 17, 18, 20, 25, 26`): `4-10`-frame load/fade cadence delta from `oth2_vertical_slice_probe`'s `2`-poll VBlank firing during `LZSS`/`fade` (`route9` takes both plant hits `100->90->80` at `f=3817` and `f=3926` vs `f=3930`; `route18`/`route25` kill the Stage 4 enemy `en=4, ehp=540` with `hp=81` vs `100`).
ACCEPTANCE CRITERIA:
- [x] Bypass multi-frame Pause/Selector `run_native()` traps (`0x002E23BE`, `0x002E3B38`) to per-frame `src/runtime/bb/` dispatch with `0%` SH-2 fallback (`sh2_fallback_enabled == false`).
- [x] Diagnose `route8` / `route22` (`0x06006E90` vs `0x0600AB72`) and the remaining `7` actor/hazard/transition timing routes (`route2, 9, 17, 18, 20, 25, 26`) with exact frame-level evidence without oracle hacks.
- [x] Verify `route1..route26` on `thor2_native.exe` (`sh2_fallback_enabled == false`), `tools/runtime/sweep_standalone_stages.py` (`16/16` rooms + auto-combat + BUP round-trip), new C++ unit tests in `tests/runtime/test_standalone_cadence.cpp`, Windows Release/Debug CTests, WSL GNU/Linux Release (`-Wall -Wextra -Werror`) + `--selftest`, `<= 500` line limit, `git diff --check`, and update docs.
EVIDENCE AVAILABLE:
- `src/runtime/standalone_0th2_p120_147_router.cpp` (`226` lines), `src/runtime/standalone_frame_cadence.cpp` (`96` lines)
- `tools/runtime/generate_bb_fallback_pack.py` (`302` lines) -> `src/runtime/bb/` (`15,958` blocks across `61` shards)
- `tests/runtime/test_standalone_cadence.cpp` (`73` lines), `CMakeLists.txt` (`443` lines)
REMAINING UNKNOWNS / LIMITATIONS:
- `route1..route26` checks in `gameplay_scenarios.py` were authored against `oth2_vertical_slice_probe`'s `2`-poll VBlank-In/Out model (mid-loop `poll()` PCs `0x06014D78`, `0x002E275A`, `0x002E3C70`, `0x06006E90` and multi-VBlank `LZSS`/fade loads), which differs by `4-10` load frames and loop-head PCs from `thor2_native`'s `1` VBlank-In/Out per `run_frame()` console cadence.
NEXT ACTION:
- Decide whether to maintain a `thor2_native`-calibrated scenario suite (or proceed to the next D-022 milestone, e.g. removing `step_sh2` fallback dependency or semantic recovery).

---

## Previous completed workstream — Console-Accurate VBlank-In / VBlank-Out Frame Cadence (`STANDALONE_FRAME_VBLANK_CADENCE`)

TASK: `STANDALONE_FRAME_VBLANK_CADENCE`.
WHY: Align `StandaloneRuntime::run_frame()` and `step()` VBlank-In / VBlank-Out / SMPC cadence with real Sega Saturn / `oth2_vertical_slice_probe` frame timing so frame counts, VBlank-wait PCs (`0x0600AB72`, `0x06006E90`, `0x06014D78`, `0x002E275A`, `0x060D80F6`), cutscenes, loads, and `route1..route26` converge without phantom VBlank inflation.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (96%).
SLICE CONFIDENCE EVIDENCE:
1. Eliminated `2048`-poll/`2048`-cycle phantom VBlank inflation in `src/runtime/standalone_runtime.cpp` (`474` lines; raised nested `call_depth_ > 0` IRQ interval to `20000` polls/cycles and removed temporary `R9_CLOBBER` `std::fprintf`).
2. Extracted `standalone_frame_cadence` ([standalone_frame_cadence.hpp](file:///c:/Github/Sega-Thor-2/include/thor/runtime/standalone_frame_cadence.hpp) `36` lines, [standalone_frame_cadence.cpp](file:///c:/Github/Sega-Thor-2/src/runtime/standalone_frame_cadence.cpp) `96` lines, registered in [ThorRuntimeSources.cmake](file:///c:/Github/Sega-Thor-2/cmake/ThorRuntimeSources.cmake) `323` lines): `SpinWaitDetector` (`kMaxTightBackBranchBytes=32u`, `kMaxPollBackBranchBytes=128u`, `kTightYieldThreshold=2u`, `kPollYieldThreshold=4u`, `kMaxSpinIterCycles=2000u`, comparing `r[0..15]`, `pr`, `gbr`) + `run_console_frame()` (`kMaxActivePhaseCycles=250000u`, `kMaxVBlankPhaseCycles=250000u`) yielding cleanly on VBlank-wait spin loops when `vblank_yield_enabled_ == true` (enabled for mounted `--data-dir` runs in `src/main_native.cpp` `189` lines, kept `false` for unmounted synthetic unit tests).
3. Added `14,090` generated basic blocks across `55` shards (`src/runtime/bb/`) to cover newly exposed frames under `250k/250k` console cadence with `sh2_fallback_enabled_ == false`.
4. Verified `tools/runtime/sweep_standalone_stages.py` (`484` lines): **`16/16` rooms + Stage 4 auto-combat (`en 5->4`, `ehp 580->540`) + BUP restart round-trip (`st=0 rm=10 hp=300 mp=300 keys=99`)** in `132.45s` (`rc=0`).
5. Verified `route1..route26` (`gameplay_scenarios.py`) on `thor2_native.exe` (`sh2_fallback_enabled == false`): **`9/26` PASS** (`route1`, `route4`, `route5`, `route6`, `route11`, `route16`, `route19`, `route21`, `route23`), `0` crashes, `0` fallback; remaining `17` divergences cleanly classified (`7` Pause/Selector `call_depth_>0` PC deltas, `2` `0x06006E90` vs `0x0600AB72` dialogue `r11` yield, `1` `slots=3` vs `>=10` OGG+SCSP architecture, `7` actor/enemy/transition timing deltas).
6. Verified `test_console_vblank_cadence_and_spin_yield()` in `tests/runtime/test_standalone_runtime.cpp` (`491` lines): Windows Release `8/8` `test_standalone_*` (`0.45s`), Windows Debug `8/8` `test_standalone_*` (`0.87s`), WSL GNU/Linux Release (`-Wall -Wextra -Werror`) `3/3` (`0.20s`) + `--selftest`, `<= 500` line limit on all modified files, and `git diff --check`.
ACCEPTANCE CRITERIA:
- [x] Eliminate phantom `2048`-poll/`2048`-cycle `pump_irq_phase()` inflation inside `step()`, keeping `1` VBlank-In + `1` VBlank-Out + `1` sound/render/input tick per `run_frame()` (and removing temporary `R9_CLOBBER` `fprintf` in `standalone_runtime.cpp`).
- [x] Implement console-accurate VBlank-In / VBlank-Out frame cadence with generic VBlank-wait spin-loop yield (helper extracted to stay `<= 500` lines per file).
- [x] Run all `26` scenarios (`route1..route26`) on `thor2_native.exe` and `tools/runtime/sweep_standalone_stages.py` (`16/16` rooms, Stage 4 auto-combat, BUP round-trip).
- [x] Add/update deterministic C++ unit tests in `tests/runtime/`, verify Windows Release/Debug CTest, WSL GNU/Linux Release (`-Wall -Wextra -Werror`), `<= 500` line limit, `git diff --check`, and update docs.
EVIDENCE AVAILABLE:
- `include/thor/runtime/standalone_frame_cadence.hpp` (`36` lines), `src/runtime/standalone_frame_cadence.cpp` (`96` lines)
- `include/thor/runtime/standalone_runtime.hpp` (`147` lines), `src/runtime/standalone_runtime.cpp` (`474` lines), `src/main_native.cpp` (`189` lines)
- `src/runtime/bb/standalone_bb_*.cpp` (`14,090` blocks across `55` shards), `cmake/ThorRuntimeSources.cmake` (`323` lines)
- `tests/runtime/test_standalone_runtime.cpp` (`491` lines), `tools/runtime/sweep_standalone_stages.py` (`484` lines)
REMAINING UNKNOWNS / LIMITATIONS:
- `7` Pause/Selector routes (`route3, 7, 12, 13, 14, 15, 24`) yield at `call_depth_ > 0` native subroutine poll points (`0x002E243C`/`0x002E24B4`/`0x06014D08`/`0x002E3D9C`/`0x002E2768`) vs SaturnKit PCs; `2` dialogue routes (`route8, 22`) yield inside `0x0600AB72` rather than `0x06006E90`; `route10` has `slots=3` (streaming OGG BGM + 2 SCSP SFX vs 10+ M68K SCSP voices); `7` actor/hazard/transition timing routes (`route2, 9, 17, 18, 20, 25, 26`) remain for targeted timing/state parity investigation.
NEXT ACTION:
- Investigate `call_depth_ > 0` Pause/Selector yield parity (`0x002E243A`/`0x06014D08`) or proceed to the next D-022 semantic recovery / parity milestone.

---

## Previous completed workstream — Zero SH-2 Fallback in `StandaloneRuntime` (`STANDALONE_ZERO_FALLBACK`)

TASK: `STANDALONE_ZERO_FALLBACK`.
WHY: Eliminate the internal SH-2 interpreter (`thor::sh2::step_sh2`) from mounted retail `StandaloneRuntime` execution by porting all remaining unported `0TH2`, `TH2.LOW`, `SET07`, `SET00..SET06`, and yield-loop basic blocks (`0x060F87CA`, `0x060D8084`, `0x06004254`, `0x002E9910`, `0x06006E38`, `0x002E8254`, etc.) as verified native C++20 basic-block shards (`13,556` blocks across `54` shards), driving `Fallback Instructions` to `0` (`0%`) and disabling `step_sh2` (`set_sh2_fallback_enabled(false)`) for mounted retail gameplay.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%).
SLICE CONFIDENCE EVIDENCE: Profiled all `step_sh2` fallback PCs across 60-frame boot (`1,178` PCs, `2,424,356` hits), `SET00..SET06` sweep, `SET07 (6,15)`, and Stage 4 combat (`11,006` unique PCs, `568,827,802` hits); generated `13,556` SH-2 basic blocks (`0th2`: `12,067`, `th2low`: `1,212`, `set07`: `96`, `set00..06`: `181`) across `54` generated shards (`src/runtime/bb/`, `cmake/ThorRuntimeBbSources.cmake`, `include/thor/runtime/standalone_bb_dispatch.hpp`) via `tools/runtime/generate_bb_fallback_pack.py` (`302` lines); verified `Fallback Instructions: 0` (`Native Ratio: 100.00%`, `2,428,350` cycles) on 60-frame boot, `16/16` rooms + Stage 4 auto-combat (`en 5->4`, `ehp 580->536`) + `BUP` restart round-trip in `tools/runtime/sweep_standalone_stages.py` (`195.45s`, `rc=0`) with `set_sh2_fallback_enabled(false)` enforced in `main_native.cpp`; and passed `8/8` Windows Release `test_standalone_*` (`0.43s`), `3/3` Windows Debug (`0.68s`), `3/3` WSL GNU/Linux Release (`-Wall -Wextra -Werror`, `0.10s`) + `--selftest`, `<= 500` line check, and `git diff --check`.
ACCEPTANCE CRITERIA:
- [x] Profiled `thor2_native` across boot, `SET00..SET06`, `SET07 (6,15)`, and Stage 4 combat via `--fallback-profile`.
- [x] Lifted and registered all missing `0TH2`, `TH2.LOW`, `SET07`, `SET00..SET06`, and yield-loop basic blocks (`13,556` blocks across `54` generated shards + `O(1)` `[min_pc, max_pc]` router + `hle_miss_cache_` fast path).
- [x] Verified `Fallback Instructions == 0` (`100.00%` native) on 60-frame boot and `16/16` rooms + auto-combat + BUP round-trip with `set_sh2_fallback_enabled(false)` enforced in mounted `thor2_native`.
- [x] Kept `step_sh2` gated behind `sh2_fallback_enabled_` (`false` for mounted retail gameplay, `true` only for unmounted synthetic RAM unit tests in `test_standalone_*`), added `test_zero_fallback_mode_and_bb_dispatch` in `tests/runtime/test_standalone_pipe.cpp` (`161` lines), and verified Windows Release/Debug, WSL GNU/Linux Release, `<= 500` line check, `git diff --check`, and docs.
EVIDENCE AVAILABLE:
- `tools/runtime/generate_bb_fallback_pack.py` (`302` lines) -> `src/runtime/bb/standalone_bb_*.cpp` (`54` generated shards, `13,556` blocks) + `cmake/ThorRuntimeBbSources.cmake`
- `include/thor/runtime/standalone_bb_dispatch.hpp` (`28` lines)
- `src/runtime/standalone_runtime.cpp` (`484` lines), `include/thor/runtime/standalone_runtime.hpp` (`143` lines), `src/main_native.cpp` (`188` lines)
- `tests/runtime/test_standalone_pipe.cpp` (`161` lines)
REMAINING UNKNOWNS / LIMITATIONS:
- `sh2_fallback_enabled_` remains `true` by default on unmounted `StandaloneRuntime` instances because existing synthetic unit tests (`test_standalone_runtime`, `test_standalone_hle`, `test_standalone_game_dispatch`, `test_standalone_leaf_dispatch`, `test_standalone_batches_dispatch*`) write hand-assembled test opcodes into empty RAM. Mounted retail runs (`--data-dir`) enforce `set_sh2_fallback_enabled(false)` fail-closed.
NEXT ACTION:
- Proceed to the next D-022 parity or semantic recovery workstream (e.g., aligning `run_frame()` VBlank-Out cadence with `oth2_vertical_slice_probe` for `route1..route26` frame-number parity, or removing synthetic-opcode tests if `step_sh2` is to be unlinked from `thor_runtime`).

---

## Previous completed workstream — Autonomous Stage Sweep, Pipe Mode, GFS_Nw*/VDP2/BUP/Combat (`STANDALONE_STAGE_SWEEP_AND_PIPE`)

TASK: `STANDALONE_STAGE_SWEEP_AND_PIPE`.
WHY: Add compatible `--pipe` mode to `thor2_native` (`StandaloneRuntime`), run all 26 existing auto-scenarios (`route1..route26`), sweep `SET00..SET06` and `SET07 (6,15)` via `tools/runtime/sweep_standalone_stages.py`, close the two open unknowns from `STANDALONE_NEWGAME_STAGE_PROGRESSION` (`GFS_Nw*` overlay CRC tracking and `VDP2 MPOFN` / `CHSZ 2x2` wiring if exercised), and verify BUP save/restart/load round-trip, auto-combat, and BGM/SFX playback with deterministic C++ unit tests across Windows Release/Debug and WSL GNU/Linux Release.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (96%).
SLICE CONFIDENCE EVIDENCE: Observed full `tools/runtime/sweep_standalone_stages.py` pass (`16/16` rooms across `SET00..SET06` + `SET07 (6,15)` in `190.46s`, `rc=0`, `nz=421..83885`, `peak=3222..17460`, `en 5->4` / `ehp 580->536` Stage 4 auto-combat, `dev0_THOR_SYSTEM.bup` save/restart/load round-trip), closed both open unknowns empirically (`gfs_nw_loads=0` across all stages, `vdp2_chctla=0x0012` / `vdp2_chctlb=0x0002` `CHSZ=0` `1x1` cell mode everywhere, `vdp2_mpofn=0x0240`), wired `GFS_Nw*` CRC tracking (`finalize_pending_nw_crc`) and `SET07` `GFS_Init` (`0x060DE094`) + `TVSTAT` raster update under `SR IMASK=0xF`, and verified Windows Release (`759/761` full; `test_standalone_hle`/`pipe`/`runtime` pass, sole non-standalone failure `test_bgm_asm` host `m68k-linux-gnu-as` hash mismatch), Windows Debug (`3/3` standalone), WSL GNU/Linux Release (`3/3` standalone `-Wall -Wextra -Werror` + `--selftest`), `<= 500` line limit, and `git diff --check`.
ACCEPTANCE CRITERIA:
- [x] `include/thor/runtime/standalone_pipe_agent.hpp` (`77` lines) + `src/runtime/standalone_pipe_agent.cpp` (`357` lines) + `src/main_native.cpp` (`170` lines) implement `--pipe`, `--press-start`, `--press-any`, `--hold`, `--warp`, `STEP`, `PAD`, `WARP`, `READ`, `SAVE_FILE`, `STATE`, `IRQ_STATE`, `QUIT`, emitting `PIPE_STATE`, `PIPE_GAME`, and `PIPE_TELEM` (`overlay_crc`, `set07_crc`, `gfs_nw_loads`, `vdp2_mpofn`, `vdp2_chctla`, `vdp2_chctlb`).
- [x] Ran `route1..route26` on `thor2_native.exe` (`0` crashes; `5/26` exact SaturnKit frame/PC match; remaining `21/26` progressed cleanly with only fixed `run_frame()` 20k+20k cycle cadence vs SaturnKit per-VBlank yield differences) and fixed `native_06004108` LZSS `poll()` batching (`4096`), `call_subroutine` `20M` `max_steps`, `SET07::main` `0x060D8084` fallback yield, `SET07` `GFS_Init` (`0x060DE094`) HLE, `poll_fn` `SR` packing, and `VDP2 TVSTAT`/`SMPC` raster advance under `SR IMASK=0xF`.
- [x] Added `tools/runtime/sweep_standalone_stages.py` (`479` lines): `16/16` rooms `SET00..SET06` + `SET07 (6,15)` pass, `GFS_Nw*` async CRC tracking wired in `standalone_hle_bridge.cpp` (`500` lines), `VDP2 MPOFN=0x0240` / `CHSZ=0` documented (no `2x2` cell mode used), BUP restart round-trip pass, and Stage 4 auto-combat (`en 5->4`, `ehp 580->536`) pass.
- [x] Deterministic C++ unit tests added in `tests/runtime/test_standalone_hle.cpp` (`411` lines) and `tests/runtime/test_standalone_pipe.cpp` (`139` lines); Windows Release/Debug + WSL GNU/Linux Release CTest, `<= 500` line check, `git diff --check`, and docs updated.
REMAINING UNKNOWNS / LIMITATIONS:
- `route1..route26` exact `run_gameplay_suite.py` frame-by-frame PC assertions (`21/26` differ on VBlank-wait PC / input cadence due to `run_frame()` fixed `20000+20000` cycle budget vs SaturnKit VBlank-Out yield).
- `test_bgm_asm` fails in full Windows Release CTest due to host WSL `m68k-linux-gnu-as` binary SHA-256 mismatch (`b2447a1f... != c5285732...`) against the pinned toolchain manifest.
NEXT ACTION:
- If `route1..route26` exact frame-number parity with SaturnKit is required, align `StandaloneRuntime::run_frame()` VBlank-Out yield cadence with `oth2_vertical_slice_probe`, or proceed to the next D-022 semantic recovery / parity milestone.

---

## Previous completed workstream — New Game -> Sanctuary Stage Progression (`STANDALONE_NEWGAME_STAGE_PROGRESSION`)

TASK: `STANDALONE_NEWGAME_STAGE_PROGRESSION`.
WHY: Advance mounted `StandaloneRuntime` / `thor2_native` runs (`.private/rus` + `--save-dir` + controller inputs + `.private/audio_export`) past the Frame-296 crash (`pc=0x00000090`) through New Game -> Sanctuary Throne Room (`SET06` `0x439E7884`) -> Sanctuary Courtyard (`SET00` `0x4C643273`) with full VDP1/VDP2 rendering, dialogue/movement interactivity, and live audio playback.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — Isolated and resolved all five runtime/dispatch blockers observed across frames 296..1350 in mounted `.private/rus/0TH2.BIN` (`CRC 0xD7C226CA`):
1. `+0x4000`-shifted `0TH2.BIN` `P60..P64` shards (`s1..s31`, `265/266` entries shifted `+0x4000`, `257/266` duplicating other batches, e.g. `0x0600E17C` mid-function inside `0x0600E158`): bypassed `s1..s31` in `src/runtime/standalone_0th2_p60_64_router.cpp` (`35` lines) while keeping verified unshifted `dispatch_0th2_p60_64_low` (`Dispatching TH2.LOW P60..P64`) active.
2. `p51_4_f_0607A704` (`0x0607A704` `memmove`, `388` lines in `src/runtime/standalone_0th2_p50_54_s12_dispatch.cpp`) burning `234,470` polls during the `0x393E6`-byte SCSP sound bank upload (triggering `F298` `StepBudgetExceeded`): batched `poll()` to every `4096` bytes (`(i & 0xFFFu) == 0u`).
3. `invoke_irq_handler` leaking `bios_state_.inside_irq_handler = true` on `StepBudgetExceeded` unwind (`F309` freeze): wrapped execution/counters in an RAII `IrqScope` guard (`src/runtime/standalone_runtime.cpp`, `404` lines).
4. `0x0600BD74` scene-table jump + `SET06::op_060F87CA` locking `tail_call` inside frame 303 (`[0x06096A4C] == 3` cutscene loop): updated `0x0600BD74` (`src/runtime/standalone_0th2_p40_44_s1_dispatch.cpp`, `371` lines) to set `c.pc = (c.r[3] != 0u) ? c.r[3] : c.pr;` cleanly per `jmp @r3`, and bypassed `0x060F87CA` in `src/runtime/standalone_set_overlay_dispatch.cpp` (`150` lines) so multi-frame cutscene scripts yield per `run_frame()` via SH-2 fallback.
5. `0x06080874` (`CSH_Purge` cache-purge `0x45E60000+` writes) zeroing every 16-byte line of VDP2 VRAM (`11` vertical `32px` stripes): added `is_sh2_external_bus_area` (`(addr >> 29) <= 1u`) across `src/runtime/standalone_runtime_memory.cpp` (`145` lines), `src/runtime/standalone_scu_dma.cpp` (`117` lines), and `src/runtime/standalone_hle_bridge.cpp` (`454` lines).
Verified live `.private/rus` progression with clean `352x240` VDP1/VDP2 frames and live audio from Title (`START`) -> Sanctuary Throne Room (`SET06` `0x439E7884`, Russian dialogue with King, `C` advances dialogue, Ali walks/jumps) -> south doorway transition into Sanctuary Courtyard (`SET00` `0x4C643273`, `F1150..F1350`, `gfs=136`, `pcm=14192`).
ALLOWED SCOPE:
- `src/runtime/standalone_0th2_p60_64_router.cpp`, `src/runtime/standalone_0th2_p50_54_s12_dispatch.cpp`, `src/runtime/standalone_0th2_p40_44_s1_dispatch.cpp`, `src/runtime/standalone_set_overlay_dispatch.cpp`
- `src/runtime/standalone_runtime.cpp`, `src/runtime/standalone_runtime_memory.cpp`, `src/runtime/standalone_scu_dma.cpp`, `src/runtime/standalone_hle_bridge.cpp`
- `tests/runtime/test_standalone_runtime.cpp`, `tests/runtime/test_standalone_batches_dispatch.cpp`
- `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `dispatch_0th2_p60_64` bypasses `+0x4000`-shifted `0TH2.BIN` `s1..s31` addresses (`0x0600E17C`, `0x06012158`, `0x06045B44`) while keeping `dispatch_0th2_p60_64_low` active (Rule 19 negative test update in `test_p60_64_batches_crc_and_ops`).
- [x] Mounted `.private/rus` runs (`--save-dir` + inputs + `.private/audio_export`) progress cleanly through New Game (`START`/`C`) -> Sanctuary Throne Room (`SET06` `0x439E7884`) -> Sanctuary Courtyard (`SET00` `0x4C643273`, `gfs=136`, `pcm=14192`) with stripe-free `352x240` VDP1/VDP2 rendering.
- [x] Deterministic unit tests cover SH-2 cache-purge isolation (`test_sh2_cache_purge_does_not_alias_physical_bus`), RAII `IrqScope` unwind (`test_irq_unwind_resets_inside_irq_handler`), bypassed `+0x4000` P60..P64 shards, batched `0x0607A704` `memmove`, `0x0600BD74` scene dispatch, and `SET06 0x060F87CA` cutscene fallback (`test_standalone_runtime.cpp` `426` lines, `test_standalone_batches_dispatch.cpp` `424` lines).
- [x] Windows Release selected (`23/23` + live mounted 15-frame CLI `608,771` cycles `gfs=22 bup=18 game=2690 irq=253` + `--selftest`), Windows Debug (`16/16` incl. `test_scsp`), WSL GNU/Linux Release (`14/14` `-Wall -Wextra -Werror` + `--selftest`), `<= 500` line limit (max non-`p147`/generated file `500`), `git diff --check`, and docs updated cleanly.
REMAINING UNKNOWNS:
- Later gameplay/dungeon stages (`SET01..SET05`, `SET07` room exploration): whether async `GFS_NwFread`/`GFS_NwCdRead` ever loads an overlay without going through synchronous `GFS_Load`/`GFS_Fread` (to update `active_overlay_crc`/`active_set07_crc`), and whether any later map requires `VDP2 MPOFN` `[03C]` or `CHSZ` (`2x2` cell mode) wiring in `native_system_render.cpp`.
- Pre-existing unrelated test items untouched here: Windows Release `test_bgm_asm` (`m68k-linux-gnu-as` host hash mismatch) and WSL `-Werror=unused-but-set-variable` in `tests/game/test_gfs_th2low_leaf.cpp`.
EXACT NEXT ACTION:
Test deeper `SET00..SET05` / `SET07` stage transitions and combat/item/BGM playback in mounted `.private/rus` runs (`thor2_native` / `StandaloneRuntime`), and inspect whether `GFS_Nw*` overlay CRC tracking or `VDP2 MPOFN`/`CHSZ` support is exercised beyond Sanctuary Courtyard.

---

## Previous completed workstream — SCU DMA, Input Persistence & Active VDP Rendering (`STANDALONE_SCU_DMA_AND_VDP_RENDER`)

TASK: `STANDALONE_SCU_DMA_AND_VDP_RENDER`.
WHY: Unblock VDP1 display-list / VDP2 VRAM / CRAM DMA transfers (`0x06079788` -> `0x06080900`), Backup RAM + SMPC handshake completion, active resolution VDP rendering, and interactive controller progression in mounted `StandaloneRuntime` / `thor2_native` runs by: (1) implementing Saturn SCU DMA channels `0..2` (`0x05FE0000..0x05FE0080`), `SCU IMS` (`0x05FE00A4`), and DMA end IRQ dispatch (`0x4B`, `0x4A`, `0x49` -> `dma_handlers[]`) in `standalone_scu_dma.hpp/.cpp` (extracting bus read/write into `standalone_runtime_memory.cpp` to keep `standalone_runtime.cpp` under `400` lines), (2) updating `VDP2 TVSTAT` (`0x25F80004` bit 3) in `pump_irq_phase`, pumping up to 4 SMPC `INTBACK` `CONTINUE`/`BREAK` handshakes per VBlank-Out, and ticking fallback `step_sh2` VBlank cadence under nested `call_depth_ > 0` (via `metrics_.fallback_cycles`, raising nested `call_subroutine`/`tail_call` `max_steps` to `2000000u` so multi-frame BUP+SMPC checks like `0x002EA1B4` finish cleanly), (3) preserving programmatic `native_system().input().set_buttons(...)` across `run_frame()` via opt-in `set_host_input_polling(bool)`, and (4) dynamically sizing `framebuffer_` to `active_screen_width() x active_screen_height()` (`352x240` for `TVMD=0x8011`).
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (98%) — implemented SCU DMA ch `0..2` + `SCU IMS` (`standalone_scu_dma.hpp` `29` lines, `standalone_scu_dma.cpp` `114` lines, `standalone_hle_bridge.hpp` `137` lines, `cmake/ThorRuntimeSources.cmake` `321` lines), split `StandaloneRuntime` bus I/O into `standalone_runtime_memory.cpp` (`136` lines, keeping `standalone_runtime.cpp` `396` lines, `standalone_runtime.hpp` `133` lines), added `TVSTAT` bit 3 toggle, 4-pass SMPC `INTBACK` handshake loop, nested fallback `step_sh2` `2048`-cycle VBlank cadence + `2000000u` `max_steps`, opt-in `host_input_polling_`, and active `(sw, sh)` `framebuffer_` sizing. Extended `test_standalone_runtime.cpp` (`372` lines) and `test_standalone_hle.cpp` (`326` lines); live mounted `.private\rus` progression with `START` advanced cleanly from `0x002EA1B4` (`r0=0`) through Sega/Ancient logos (`F010`: `76,542` px, `105` colors) to title/intro (`F239`: `dma=91`, `352x240`, `65,847` px, `236` colors). Passed `759/760` Windows Release CTests (`18/18` selected + mounted `15`-frame CLI `805,895` cycles `gfs=17 bup=1 game=3094 irq=275`; sole unrelated failure `test_bgm_asm` due to host `m68k-linux-gnu-as` hash mismatch in `assemble_roundtrip.py`), `19/19` Windows Debug (`THOR_ENABLE_SATURN_AUDIO=ON`, including `test_scsp`), and `15/15` WSL GNU/Linux Release (`g++ 13.3.0 -Wall -Wextra -Werror`) + `--selftest`; all non-`p147` files `<= 500` lines (`LINE_CHECK_OK`).
ALLOWED SCOPE:
- `cmake/ThorRuntimeSources.cmake`
- `include/thor/runtime/standalone_scu_dma.hpp`, `src/runtime/standalone_scu_dma.cpp`
- `include/thor/runtime/standalone_hle_bridge.hpp` (`scu_dma`, `scu_ims`, `dma_irq_pending`, `scu_dma_xfers` fields)
- `include/thor/runtime/standalone_runtime.hpp`, `src/runtime/standalone_runtime.cpp`, `src/runtime/standalone_runtime_memory.cpp`
- `tests/runtime/test_standalone_runtime.cpp`, `tests/runtime/test_standalone_hle.cpp`
- `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] SCU DMA writes to `0x05FE0000..0x05FE007F` (ch 0..2 `D*R`, `D*W`, `D*C`, `D*MD` `0x101`) copy bytes accurately between guest WRAM and VDP1/VDP2 VRAM, VDP2 CRAM, and Sound RAM (including VDP2 VRAM offset `0x05E00000` without hitting the legacy TVMD alias), clear enable bit `0`, and trigger `dma_handlers[ch]` when unmasked.
- [x] `StandaloneRuntime::run_frame()` renders using `active_screen_width() x active_screen_height()`, does not wipe `input().set_buttons(...)` unless `host_input_polling` is enabled, and `pump_irq_phase()` updates `0x25F80004` (`TVSTAT` bit 3) + multi-step SMPC `INTBACK` + nested fallback `step_sh2` VBlank cadence.
- [x] Mounted `.private\rus` run (`--save-dir` + inputs) transfers VDP1/VDP2 DMA frames (`dma=91` by `F239`, `65,847` non-zero `352x240` framebuffer pixels, `236` colors), and advances past `0x002E9B46` into title/intro (`0x002E826E`).
- [x] Unit tests cover SCU DMA transfer -> VDP1/VDP2 VRAM + DMA IRQ dispatch (`0x4B`), `set_buttons()` persistence across `run_frame()`, multi-step SMPC `INTBACK`, and `352x240` framebuffer sizing; Win Release (`18/18` selected, `759/760` full), Win Debug (`19/19` selected incl. `test_scsp`), WSL GNU/Linux Release (`15/15` + `--selftest`, `-Wall -Wextra -Werror`), line limits (`<= 500`), and `git diff --check` pass.
REMAINING UNKNOWNS:
- Full interactive New Game / Sanctuary stage transitions after title menu (`New Game` selection / stage overlay load & differential frame parity against reference probe).
EXACT NEXT ACTION:
Validate full New Game -> Sanctuary stage overlay progression (`SET00..SET07` load & playable stage frames) and audio/visual parity inside `StandaloneRuntime` / `thor2_native`.

---

## Previous completed workstream — Mounted `0TH2.BIN` -> `TH2.LOW` Boot & Interrupt Cadence (`STANDALONE_MOUNTED_BOOT_PROGRESS`)

TASK: `STANDALONE_MOUNTED_BOOT_PROGRESS`.
WHY: Advance real mounted-data execution (`thor2_native --boot-bin .private\rus\0TH2.BIN --data-dir .private\rus --frames 15 --metrics`) past the Frame-0 `200,001`-cycle / `0.10%` fallback stall observed after `P120..P147` integration by resolving the hardware/BIOS initialization blockers proven by diagnostic execution tracing (`task-3495` / `task-3615`): (1) unseeded Saturn BIOS/BUP vector tables in WRAM-H (`0x06000300..0x0600037C`, `0x0600026C`, `0x06000354`, `0x06000A00..0x06000A3C`), unconfigured BUP graceful `BUP_NON` return, and SMPC `SF` (`0x63`) completion clear on `COMREG` writes, (2) blocking `call_subroutine` wrap around non-returning `0x06004254` `main()` in `p52_4_f_06004000`, (3) unacknowledged SCSP sound-driver command lock bit (`0x05A004E0`/`0x05A004E1`) in `NativeSaturnSystem`, and (4) absent VBlank-In/VBlank-Out/SMPC cadence during `poll()` waits (`RootScope` `call_depth_` preservation + `gctx.sr` sync) and half-frame `run_frame()` budgets.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — seeded BIOS/BUP vectors (`seed_bios_vector_tables`), SMPC `SF` completion clear (`write_smpc_reg`), unconfigured BUP `BUP_NON = 2u`, `p52_4_f_06004000` direct `0x06004254` entry (`362` lines), `NativeSaturnSystem::process_sddrv_mailbox_hle` (`409` lines, `native_system.hpp` `205` lines), and `StandaloneRuntime` `RootScope` + `poll()` IRQ cadence (`2048`-poll half-frames) + two-half-frame `run_frame()` (`20,000 + 20,000` cycles, `490` lines). Extended `test_standalone_hle.cpp` (`278` lines) and `test_standalone_runtime.cpp` (`300` lines); verified mounted 15-frame CLI (`Total Cycles: 989987`, `Native: 2725`, `Fallback: 778209`, `HLE Dispatches: 85 [gfs=17 bup=1 game=2640 irq=233]`, advancing cleanly into `TH2.LOW` `0x002E9B4A` Backup RAM screen), unmounted 2-frame CLI (`420524` cycles, `29.79%` native), `18/18` Win Release CTests, `14/14` Win Debug CTests (`THOR_ENABLE_SATURN_AUDIO=ON`, including `test_scsp`), and `16/16` WSL GNU/Linux Release (`g++ 13.3.0 -Wall -Wextra -Werror`) + `--selftest`; `2,368` checked files `<= 491` lines (`over500=0`).
ALLOWED SCOPE:
- `include/thor/hw/native_system.hpp`, `src/hw/native_system.cpp`
- `include/thor/runtime/standalone_hle_bridge.hpp`, `src/runtime/standalone_hle_bridge.cpp`
- `include/thor/runtime/standalone_runtime.hpp`, `src/runtime/standalone_runtime.cpp`
- `src/runtime/standalone_0th2_p50_54_s17_dispatch.cpp` (`p52_4_f_06004000` CRT0 -> `0x06004254` direct entry)
- `tests/runtime/test_standalone_hle.cpp`, `tests/runtime/test_standalone_runtime.cpp`
- `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `StandaloneRuntime::boot()` seeds the big-endian Saturn BIOS/BUP pointer tables (`0x0600026C`, `0x06000300..0x0600037C`, `0x06000354`, `0x06000A00..0x06000A3C`) via `seed_bios_vector_tables()`, `try_dispatch_bios_and_bup_hle()` returns `BUP_NON` (`2u`) safely for unconfigured BUP table calls (`0x06000A40..0x06000A7F`), and `write_smpc_reg()` clears SMPC `SF` (`0x63`) on command completion.
- [x] `p52_4_f_06004000` transfers control cleanly to `0x06004254` (`pr = 0x06004040`) instead of wrapping `main()` in a single `call_subroutine`, and `StandaloneRuntime` syncs `sr`, preserves root `call_depth_` (`RootScope`), and pumps alternating VBlank-In / VBlank-Out / SMPC interrupts inside `poll()` and two-half-frame `run_frame()` execution.
- [x] `NativeSaturnSystem::write_mmio_u16` runs SCSP `sddrv` command HLE (`CHG_MAP` `0x08` + lock-bit clear on `0x4E0`/`0x4E1`) when `!m68k_started()` and forwards to `wav_bank_.on_sddrv_command()`.
- [x] Deterministic unit tests verify seeded BIOS vector calls, SMPC `SF` clearing, unconfigured BUP `BUP_NON`, `poll()` VBlank cadence, and SCSP `0x05A004E0` HLE ack; Windows Release (`18/18`), Windows Debug (`14/14`, `THOR_ENABLE_SATURN_AUDIO=ON`), WSL GNU/Linux Release (`16/16` + `--selftest`, `-Wall -Wextra -Werror`), mounted/unmounted CLI `--metrics`, line-limit (`<= 491` across `2,368` files), and `git diff --check` all pass.
REMAINING UNKNOWNS:
- Deeper mounted progression past `TH2.LOW` `0x002E9B4A` (passing `--save-dir`, pressing Start / input injection, SCU DMA `0x05FE0000..` transfers, and VDP2 `TVSTAT` `0x05F80004` polling / frame rendering parity).
EXACT NEXT ACTION:
Validate `--save-dir` + SCU DMA (`0x05FE0000..`) + VDP1/VDP2 title-screen progression and framebuffer/audio parity inside `StandaloneRuntime` / `thor2_native`.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P120..P147` Dispatch (`STANDALONE_0TH2_P120_147_DISPATCH`)

TASK: `STANDALONE_0TH2_P120_147_DISPATCH`.
WHY: Port all remaining `P120..P147` batches (`tools/aot_windows_smoke/probes/oth2_native_game_p1[234][0-9]*.hpp`, `391` net-new unique functions = `364` `0TH2.BIN@0x06004000` + `27` `TH2.LOW@0x002DA000`, excluding `7` already-ported addresses and adapting `[&c]` lambdas, `bool c.t` shift-ref wrappers, `.inc` P147 fragments, and `sh2_call`/`SH2_RET` transitions) into `StandaloneRuntime` / `thor2_native` without SaturnKit per ADR D-022, completing full `P29..P147` coverage, and extend `tests/runtime/test_standalone_batches_dispatch_3.cpp` below the 500-line limit.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — ported all `391` net-new unique functions across `P120..P147` (`364` `0TH2.BIN` across `168` `123..491`-line shards + `27` `TH2.LOW` across `18` `165..450`-line shards + `43` `<= 225`-line transformed `include/thor/runtime/p147/*.inc` chunks + `1` helper `native_060519E6_06051FFC`; `7` already-ported overlaps excluded; `decls` `197` lines, `router` `222` lines, `ThorRuntimeSources2.cmake` `276` lines), reaching `3,567` cumulative `0TH2`/`TH2.LOW` standalone functions (`3,437` `0TH2` + `130` `TH2.LOW`, completing `100%` of `P29..P147` alongside `449/449` `SET07` and `152/152` `SET00..SET06`). Added bounded nested step/poll budget unwind (`call_depth_`/`StepBudgetExceeded`, `standalone_runtime.cpp` `472` lines, `standalone_runtime.hpp` `126` lines) so real SBL CDC init polling waits (`0x0607EF18`) without disc/CD hardware return deterministically, updated `test_standalone_leaf_dispatch.cpp` (`444`), `test_standalone_batches_dispatch.cpp` (`403`), and `test_standalone_batches_dispatch_2.cpp` (`356`) from stubbed to native assertions for newly ported callees (`0x06078B42`, `0x0607961A`, `0x06019AB0`, `0x0607A70A`, `0x06009F7C`/`0x060051F6`, `0x0602D990`/`0x0602D426`), extended `test_standalone_batches_dispatch_3.cpp` (`150` lines), and passed Windows Release (`22/22` selected + live CLI `--boot-bin .private\rus\0TH2.BIN --frames 2 --metrics`: `Total Cycles: 4677`, `Native Instructions: 1887` [`40.35%`], `game=1887`, `Frames Rendered: 2`), Windows Debug (`23/23` selected), and WSL GNU/Linux Release (`16/16` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `standalone_0th2_p120_147_decls.hpp`, `standalone_runtime.hpp`, `include/thor/runtime/p147/*.inc`
- `cmake/ThorRuntimeSources2.cmake`, `src/runtime/standalone_runtime.cpp`, `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p120_147_*`
- `tests/runtime/test_standalone_leaf_dispatch.cpp`, `test_standalone_batches_dispatch*.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `391` net-new unique functions across `P120..P147` (`364` `0TH2.BIN` + `27` `TH2.LOW`), completing full `P29..P147` coverage (`3,567` `0TH2`/`TH2.LOW` functions) and failing closed on CRC mismatch.
- [x] CTest `test_standalone_batches_dispatch_3` (`150` lines) verifies `P120..P147` fail-closed CRC checks (`0x06004108`, `0x002EB9F0`), `P129-2` `0x06004108` byte-stream decompression, and `TH2.LOW` `P121-2` `0x002EB9F0`; existing standalone dispatch suites updated cleanly to assert native callee execution.
- [x] Windows Release (`22/22` selected + live CLI `--metrics`), Windows Debug (`23/23` selected), and WSL GNU/Linux Release (`16/16` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; all `240` checked files `<= 491` lines; docs updated.
REMAINING UNKNOWNS:
- Retail CD/GFS disc image boot integration against `.private/` data/audio directories cleanly beyond the synthetic 2-frame `--boot-bin` probe.
EXACT NEXT ACTION:
Validate full `0TH2.BIN` + `TH2.LOW` + `SET00..SET07` runtime progression and differential frame parity inside `StandaloneRuntime` / `thor2_native` (`D-022` post-port integration / next roadmap slice).

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P100..P119` Dispatch (`STANDALONE_0TH2_P100_119_DISPATCH`)

TASK: `STANDALONE_0TH2_P100_119_DISPATCH`.
WHY: Port `P100..P119` (`tools/aot_windows_smoke/probes/oth2_native_game_p1[01][0-9]*.hpp`, `233` active unique functions = `231` `0TH2.BIN@0x06004000` + `2` `TH2.LOW@0x002DA000`, converting `81` reachable internal helpers across `13` helper chunks) into `StandaloneRuntime` / `thor2_native` without SaturnKit per ADR D-022, routed through `try_dispatch_standalone_0th2_batches()`, and register `tests/runtime/test_standalone_batches_dispatch_3.cpp` below the 500-line limit.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — ported all `233` active promoted unique functions across `P100..P119` (`231` `0TH2.BIN` across `71` `160..410`-line shards including `0x0601EAFE` fixed from `0x0601EAFEc` typo in `p111_dispatch.hpp`, + `2` `TH2.LOW` in `309`-line `standalone_0th2_p100_119_low_dispatch.cpp`, + `81` helpers across `13` `318..394`-line chunks + `92`-line `helpers.hpp` + `83`-line `decls.hpp` + `107`-line router, bringing cumulative `0TH2`/`TH2.LOW` standalone coverage to `3,176` unique functions: `3,073` `0TH2` + `103` `TH2.LOW`), added `cmake/ThorRuntimeSources2.cmake` (`89` lines), created `test_standalone_batches_dispatch_3.cpp` (`83` lines), and passed Windows Release (`21/21` selected + live CLI `--metrics`), Windows Debug (`21/21` selected), and WSL GNU/Linux Release (`15/15` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `standalone_0th2_p100_119_decls.hpp`, `standalone_0th2_p100_119_helpers.hpp`
- `CMakeLists.txt`, `cmake/ThorRuntimeSources2.cmake`, `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p100_119_*`
- `tests/runtime/test_standalone_batches_dispatch_3.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `233` unique functions across `P100..P119` (`231` `0TH2.BIN` + `2` `TH2.LOW`), strictly failing closed otherwise.
- [x] CTest `test_standalone_batches_dispatch_3` (`83` lines) verifies `P100..P119` fail-closed CRC checks (`0x0604D2B6`, `0x002F804E`), `P111-1` `0x0604D2B6` store, `P111-1` `0x0601EAFE` fix, `P111-2` `0x06064932`, and `TH2.LOW` `P112-2` `0x002F804E` `bsrf` trampoline.
- [x] Windows Release (`21/21` selected + live CLI `--metrics`), Windows Debug (`21/21` selected), and WSL GNU/Linux Release (`15/15` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; all `93` checked files `<= 432` lines; docs updated.
REMAINING UNKNOWNS:
- Remaining non-leaf `0TH2`/`TH2.LOW` batches `P120..P147` (`391` net-new unique functions) stay queued for completion.
EXACT NEXT ACTION:
Port `P120..P147` (`391` net-new functions) into `StandaloneRuntime` and extend `tests/runtime/test_standalone_batches_dispatch_3.cpp`.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P90..P99` Dispatch (`STANDALONE_0TH2_P90_99_DISPATCH`)

TASK: `STANDALONE_0TH2_P90_99_DISPATCH`.
WHY: Extract `p29..p89` shard declarations out of `include/thor/runtime/standalone_set_overlay_dispatch.hpp` (`396` lines) into `include/thor/runtime/standalone_0th2_batches_decls.hpp`, port `P90..P99` (`50` probe modules + `10` dispatch headers covering `143` active promoted unique `0TH2.BIN@0x06004000` functions) into `StandaloneRuntime` / `thor2_native` per ADR D-022, and extend `tests/runtime/test_standalone_batches_dispatch_2.cpp` below the 500-line limit.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — split `P29..P89` forward declarations out of `standalone_set_overlay_dispatch.hpp` (`396` -> `128` lines) into `standalone_0th2_batches_decls.hpp` (`282` lines), ported all `143` active promoted unique `0TH2.BIN` functions across `P90..P99` (`27` `120..392`-line shards + `38`-line `standalone_0th2_p90_99_decls.hpp` + `57`-line router, bringing cumulative `0TH2`/`TH2.LOW` standalone coverage to `2,943` unique functions: `2,842` `0TH2` + `101` `TH2.LOW`), extended `test_standalone_batches_dispatch_2.cpp` (`340` lines), and passed Windows Release (`20/20` selected + live CLI `--metrics`), Windows Debug (`20/20` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `standalone_0th2_batches_decls.hpp`, `standalone_0th2_p90_99_decls.hpp`
- `cmake/ThorRuntimeSources.cmake`, `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p90_99_*`
- `tests/runtime/test_standalone_batches_dispatch_2.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `143` `0TH2.BIN` functions across `P90..P99` (qualified by `k0Th2Crc32` across `27` `<= 392`-line shards + `57`-line router), strictly failing closed otherwise.
- [x] CTest `test_standalone_batches_dispatch_2` (`340` lines) verifies `P90..P99` fail-closed CRC checks (`0x0602FB80`, `0x0604CAFC`), `P94-4` `0x0602FB80` init case 5, and `P99-5` `0x0604CAFC` timer countdown.
- [x] Windows Release (`20/20` selected + live CLI `--metrics`), Windows Debug (`20/20` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; all `34` checked files `<= 392` lines; `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Remaining non-leaf `0TH2`/`TH2.LOW` batches `P100..P147` stay queued for completion.
EXACT NEXT ACTION:
Port `P100..P119` (`tools/aot_windows_smoke/probes/oth2_native_game_p1[01][0-9]*.hpp`) into `StandaloneRuntime` and register `tests/runtime/test_standalone_batches_dispatch_3.cpp`.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `75` active promoted unique functions across `P85..P89` (`73` `0TH2.BIN` across 10 `183..392`-line shards + `2` `TH2.LOW` in 122-line `low_dispatch.cpp`, bringing cumulative `0TH2`/`TH2.LOW` standalone coverage to `2,800` unique functions: `2,699` `0TH2` + `101` `TH2.LOW`), added uniform `c.pc == addr -> c.pr` return handling in `standalone_0th2_p85_89_router.cpp` (`46` lines), and passed Windows Release (`20/20` selected + live CLI `--boot-bin .private\rus\0TH2.BIN --frames 2 --metrics`), Windows Debug (`20/20` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `cmake/ThorRuntimeSources.cmake`
- `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p85_89_*`
- `tests/runtime/test_standalone_batches_dispatch_2.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `75` active unique functions across `P85..P89` (`73` `0TH2.BIN` qualified by `k0Th2Crc32` across 10 `<= 392`-line shards + `2` `TH2.LOW` qualified by `kTh2LowCrc32` in `122`-line `low_dispatch.cpp` + `46`-line router), strictly failing closed otherwise.
- [x] CTest `test_standalone_batches_dispatch_2` (`289` lines) verifies `P85..P89` fail-closed CRC checks (`0x060604FC`, `0x002EBE8C`), `P85-1` `0x060604FC` invoking non-dispatched `0x0600E380` + timer expiry state transitions, and `TH2.LOW` `P88-2` `0x002EBE8C` neutral guard.
- [x] Windows Release (`20/20` selected + live CLI `--metrics`), Windows Debug (`20/20` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; all files `<= 500` lines (`max=396` across all 16 touched/created build & C++ files; `standalone_runtime.cpp` untouched at `490`, `CMakeLists.txt` `426`, `test_standalone_batches_dispatch.cpp` `405`); `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Remaining non-leaf `0TH2`/`TH2.LOW` batches `P90..P147` stay queued for subsequent bounded packets (`standalone_set_overlay_dispatch.hpp` is at `396` lines — split out batch declarations before extending `P90..P94`).
EXACT NEXT ACTION:
Split batch forward declarations out of `include/thor/runtime/standalone_set_overlay_dispatch.hpp` (`396` lines) into `include/thor/runtime/standalone_0th2_batches_decls.hpp` if needed, port the next bounded non-leaf batch range (`P90..P94` in `tools/aot_windows_smoke/probes/oth2_native_game_p9[0-4]*.hpp`) into `try_dispatch_standalone_0th2_batches()` per ADR D-022, and extend `tests/runtime/test_standalone_batches_dispatch_2.cpp`.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P80..P84` Dispatch (`STANDALONE_0TH2_P80_84_DISPATCH`)

TASK: `STANDALONE_0TH2_P80_84_DISPATCH`.
WHY: Port `P80..P84` (`24` probe modules + `5` `p80..p84` dispatch headers covering `70` active promoted unique functions: `69` `0TH2.BIN@0x06004000` + `1` `TH2.LOW@0x002DA000`, using `call`, `tail`, `poll`, and implicit-RTS return flow; `2` commented-out excluded candidates remain on interpreter fallback) into `StandaloneRuntime` / `thor2_native` without SaturnKit per ADR D-022, routed through `try_dispatch_standalone_0th2_batches()`, and extend `tests/runtime/test_standalone_batches_dispatch_2.cpp` below the 500-line limit.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `70` active promoted unique functions across `P80..P84` (`69` `0TH2.BIN` across 9 `74..395`-line shards + `1` `TH2.LOW` in 70-line `low_dispatch.cpp`, bringing cumulative `0TH2`/`TH2.LOW` standalone coverage to `2,725` unique functions: `2,626` `0TH2` + `99` `TH2.LOW`), wired shared helper `p80_2_actor_timer_step` once per referencing shard, renamed local `m` -> `mode_m` in `p81_2` (`0x060372F0`), added uniform `c.pc == addr -> c.pr` return handling in `standalone_0th2_p80_84_router.cpp` (`45` lines), and passed Windows Release (`20/20` selected + live CLI `--boot-bin .private\rus\0TH2.BIN --frames 2 --metrics`), Windows Debug (`20/20` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `cmake/ThorRuntimeSources.cmake`
- `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p80_84_*`
- `tests/runtime/test_standalone_batches_dispatch_2.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `70` active unique functions across `P80..P84` (`69` `0TH2.BIN` qualified by `k0Th2Crc32` across 9 `<= 395`-line shards + `1` `TH2.LOW` qualified by `kTh2LowCrc32` in `70`-line `low_dispatch.cpp` + `45`-line router), strictly failing closed otherwise.
- [x] CTest `test_standalone_batches_dispatch_2` (`233` lines) verifies `P80..P84` fail-closed CRC checks (`0x06030250`, `0x002EB974`), `P80-4` `0x06030250` state init, `P84-4` `0x0603BD66` negative-timer flag cleanup, and `TH2.LOW` `P82-5` `0x002EB974` early guard.
- [x] Windows Release (`20/20` selected + live CLI `--metrics`), Windows Debug (`20/20` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; all files `<= 500` lines (`max=395` across all 15 touched/created build & C++ files; `standalone_runtime.cpp` untouched at `490`, `CMakeLists.txt` `426`, `test_standalone_batches_dispatch.cpp` `405`); `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Remaining non-leaf `0TH2`/`TH2.LOW` batches `P85..P147` stay queued for subsequent bounded packets.
EXACT NEXT ACTION:
Port the next bounded non-leaf batch range (`P85..P89` in `tools/aot_windows_smoke/probes/oth2_native_game_p8[5-9]*.hpp`) into `try_dispatch_standalone_0th2_batches()` per ADR D-022 and extend `tests/runtime/test_standalone_batches_dispatch_2.cpp`.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P75..P79` Dispatch (`STANDALONE_0TH2_P75_79_DISPATCH`)

TASK: `STANDALONE_0TH2_P75_79_DISPATCH`.
WHY: Port `P75..P79` (`23` probe modules + `p77..p79` dispatch headers covering `46` active promoted unique functions: `35` `0TH2.BIN@0x06004000` + `11` `TH2.LOW@0x002DA000`, using `call`, `tail`, `poll`, and implicit-RTS return flow; inactive/commented-out probe exclusions remain on interpreter fallback) into `StandaloneRuntime` / `thor2_native` without SaturnKit per ADR D-022, routed through `try_dispatch_standalone_0th2_batches()`, and extend `tests/runtime/test_standalone_batches_dispatch_2.cpp` below the 500-line limit.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `46` active promoted unique functions across `P75..P79` (`35` `0TH2.BIN` across 11 `253..384`-line shards + `11` `TH2.LOW` across 5 `265..373`-line shards, bringing cumulative `0TH2`/`TH2.LOW` standalone coverage to `2,655` unique functions: `2,557` `0TH2` + `98` `TH2.LOW`), adapted both packet switches (`p75..p76`) and top-level dispatch headers (`p77..p79`), wired local helper `p75_1_tail_060123EE` (`s1`), renamed local `m` -> `mode_m` (`low_s1`), added uniform `c.pc == addr -> c.pr` return handling in `standalone_0th2_p75_79_router.cpp` (`52` lines), and passed Windows Release (`20/20` selected + live CLI `--boot-bin .private\rus\0TH2.BIN --frames 2 --metrics`), Windows Debug (`20/20` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `cmake/ThorRuntimeSources.cmake`
- `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p75_79_*`
- `tests/runtime/test_standalone_batches_dispatch_2.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `46` active unique functions across `P75..P79` (`35` `0TH2.BIN` qualified by `k0Th2Crc32` across 11 `<= 384`-line shards + `11` `TH2.LOW` qualified by `kTh2LowCrc32` across 5 `<= 373`-line shards + `52`-line router), strictly failing closed otherwise.
- [x] CTest `test_standalone_batches_dispatch_2` (`166` lines) verifies `P75..P79` fail-closed CRC checks (`0x06061A6C`, `0x002E9CE0`), `P79` `0x06061A6C` kind-54 actor slot scan (`43` polls), `P79` `0x0602E47E` flag mask + `tail()` into non-dispatched `0x0602D990`, and `TH2.LOW` `P77-2a` `0x002E9CE0` bounds guard + stack restoration.
- [x] Windows Release (`20/20` selected + live CLI `--metrics`), Windows Debug (`20/20` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; all files `<= 500` lines (`src/runtime/standalone_runtime.cpp` untouched at `490`, `CMakeLists.txt` untouched at `426`, `standalone_set_overlay_dispatch.hpp` `373`, `ThorRuntimeSources.cmake` `268`); `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Remaining non-leaf `0TH2`/`TH2.LOW` batches `P80..P147` stay queued for subsequent bounded packets.
EXACT NEXT ACTION:
Port the next bounded non-leaf batch range (`P80..P84` in `tools/aot_windows_smoke/probes/oth2_native_game_p8[0-4]*.hpp`) into `try_dispatch_standalone_0th2_batches()` per ADR D-022 and extend `tests/runtime/test_standalone_batches_dispatch_2.cpp`.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P70..P74` Dispatch (`STANDALONE_0TH2_P70_74_DISPATCH`)

TASK: `STANDALONE_0TH2_P70_74_DISPATCH`.
WHY: Port `P70..P74` (`26` probe modules covering `138` active promoted unique cases: `132` `0TH2.BIN@0x06004000` + `6` `TH2.LOW@0x002DA000`, using `call`, `tail`, `poll`, and implicit-RTS return flow; `15` commented-out excluded candidates remain on interpreter fallback) into `StandaloneRuntime` / `thor2_native` without SaturnKit per ADR D-022, routed through `try_dispatch_standalone_0th2_batches()`, and place `P70..P74` tests in a new `tests/runtime/test_standalone_batches_dispatch_2.cpp` to keep `test_standalone_batches_dispatch.cpp` (`405` lines) below the 500-line limit.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `138` active promoted unique functions across `P70..P74` (`132` `0TH2.BIN` + `6` `TH2.LOW`, bringing cumulative `0TH2`/`TH2.LOW` standalone coverage to `2,609` unique functions: `2,522` `0TH2` + `87` `TH2.LOW`), fixed missing `m` lambda captures in `s6` and `s11`, wired uniform `c.pc == addr -> c.pr` return handling in `standalone_0th2_p70_74_router.cpp`, and passed Windows Release (`18/18` selected + live CLI `--boot-bin .private\rus\0TH2.BIN --frames 2 --metrics`), Windows Debug (`18/18` selected), and WSL GNU/Linux Release (`15/15` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `cmake/ThorRuntimeSources.cmake`, `CMakeLists.txt`
- `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p70_74_*`
- `tests/runtime/test_standalone_batches_dispatch_2.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `138` active unique functions across `P70..P74` (`132` `0TH2.BIN` qualified by `k0Th2Crc32` across 29 `<= 393`-line shards + `6` `TH2.LOW` qualified by `kTh2LowCrc32` in 423-line `low_dispatch.cpp`, plus `65`-line router), strictly failing closed otherwise.
- [x] New CTest `test_standalone_batches_dispatch_2` (`86` lines) verifies `P70..P74` `0TH2` (`0x06026C5E` early guard, `0x0607DEDC -> 0x0607E0D4` strided dword + tail byte copy + `poll()`) & `TH2.LOW` (`0x002E8970` secret input sequence FSM) fail-closed CRC checks and live execution (`test_standalone_batches_dispatch.cpp` untouched at `405` lines).
- [x] Windows Release (`18/18` selected + live CLI `--metrics`), Windows Debug (`18/18` selected), and WSL GNU/Linux Release (`15/15` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; all files `<= 500` lines (`src/runtime/standalone_runtime.cpp` untouched at `490`, `CMakeLists.txt` `426`, `max=426` across checked files); `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Remaining non-leaf `0TH2`/`TH2.LOW` batches `P75..P147` stay queued for subsequent bounded packets.
EXACT NEXT ACTION:
Port the next bounded non-leaf batch range (`P75..P79` in `tools/aot_windows_smoke/probes/oth2_native_game_p7[5-9]_[1-5]*.hpp`) into `try_dispatch_standalone_0th2_batches()` per ADR D-022 and extend `tests/runtime/test_standalone_batches_dispatch_2.cpp`.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P65..P69` Dispatch (`STANDALONE_0TH2_P65_69_DISPATCH`)

TASK: `STANDALONE_0TH2_P65_69_DISPATCH`.
WHY: Port `P65..P69` (`21` probe modules covering `112` net-new unique cases: `111` `0TH2.BIN@0x06004000` + `1` `TH2.LOW@0x002DA000`, using `call`, `tail`, `poll`, `sh2_get_sr`, `11` module helpers, and implicit-RTS return flow) into `StandaloneRuntime` / `thor2_native` without SaturnKit per ADR D-022, routed through `try_dispatch_standalone_0th2_batches()`.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `112` net-new unique functions across `P65..P69` (`111` `0TH2.BIN` including symbolic `P67_2_FUNC_06053B22` + `1` `TH2.LOW`, bringing cumulative `0TH2`/`TH2.LOW` standalone coverage to `2,471` unique functions: `2,390` `0TH2` + `81` `TH2.LOW`), avoided local `m` shadowing in `p65_3`, wired uniform `c.pc == addr -> c.pr` implicit-RTS return handling in `standalone_0th2_p65_69_router.cpp`, and passed Windows Release (`17/17` selected + live CLI `--boot-bin .private\rus\0TH2.BIN --frames 2 --metrics`), Windows Debug (`17/17` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `cmake/ThorRuntimeSources.cmake`
- `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p65_69_*`
- `tests/runtime/test_standalone_batches_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `112` net-new unique functions across `P65..P69` (`111` `0TH2.BIN` qualified by `k0Th2Crc32` across 18 `<= 392`-line shards + `1` `TH2.LOW` qualified by `kTh2LowCrc32` in 68-line `low_dispatch.cpp`, plus 11 helpers in `265`-line `helpers.hpp` and `54`-line router), strictly failing closed otherwise.
- [x] `test_standalone_batches_dispatch` verifies `P65..P69` `0TH2` (`0x06053B22` byte-dec, `0x0604E968` shared `p68_1_bounce_vel`) & `TH2.LOW` (`0x002E554A` invoking native `0x0606C12E` + `poll()`) fail-closed CRC checks and live execution.
- [x] Windows Release (`17/17` selected + live CLI `--metrics`), Windows Debug (`17/17` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; all files `<= 500` lines (`src/runtime/standalone_runtime.cpp` untouched at `490`, `max=405` across checked files); `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Remaining non-leaf `0TH2`/`TH2.LOW` batches `P70..P147` stay queued for subsequent bounded packets.
EXACT NEXT ACTION:
Port the next bounded non-leaf batch range (`P70..P74` in `tools/aot_windows_smoke/probes/oth2_native_game_p7[0-4]_[1-5]*.hpp`) into `try_dispatch_standalone_0th2_batches()` per ADR D-022 and extend `tests/runtime/test_standalone_batches_dispatch.cpp`.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P60..P64` Dispatch (`STANDALONE_0TH2_P60_64_DISPATCH`)

TASK: `STANDALONE_0TH2_P60_64_DISPATCH`.
WHY: Port `P60..P64` (`25` probe modules covering `272` net-new unique cases: `266` `0TH2.BIN@0x06004000` + `6` `TH2.LOW@0x002DA000`, using `call`, `tail`, `poll`, `sh2_get_sr`, `sh2_set_sr`, `19` module helpers, and implicit-RTS return flow) into `StandaloneRuntime` / `thor2_native` without SaturnKit per ADR D-022, routed through `try_dispatch_standalone_0th2_batches()`.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `272` net-new unique functions across `P60..P64` (`266` `0TH2.BIN` + `6` `TH2.LOW`, bringing cumulative `0TH2`/`TH2.LOW` standalone coverage to `2,359` unique functions: `2,279` `0TH2` + `80` `TH2.LOW`), resolved `m` parameter shadowing in `p63_5_f_002E7638`, wired uniform `c.pc == addr -> c.pr` implicit-RTS return handling in `standalone_0th2_p60_64_router.cpp`, and passed Windows Release (`17/17` selected + live CLI `--boot-bin .private\rus\0TH2.BIN --frames 2 --metrics`), Windows Debug (`17/17` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `cmake/ThorRuntimeSources.cmake`
- `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p60_64_*`
- `tests/runtime/test_standalone_batches_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `272` net-new unique functions across `P60..P64` (`266` `0TH2.BIN` qualified by `k0Th2Crc32` across 31 `<= 395`-line shards + `6` `TH2.LOW` qualified by `kTh2LowCrc32` in 370-line `low_dispatch.cpp`, plus 19 helpers across `289`-line `helpers_a.hpp` / `377`-line `helpers_b.hpp` and `67`-line router), strictly failing closed otherwise.
- [x] `test_standalone_batches_dispatch` verifies `P60..P64` `0TH2` (`0x06045B44` early guard + implicit-RTS `c.pc = c.pr`, `0x06012158` tile column height query + `poll()`) & `TH2.LOW` (`0x002EB788` 6-bit slot mask cycler) fail-closed CRC checks and live execution.
- [x] Windows Release (`17/17` selected + live CLI `--metrics`), Windows Debug (`17/17` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; all files `<= 500` lines (`src/runtime/standalone_runtime.cpp` untouched at `490`, `max=395` in new files); `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Remaining non-leaf `0TH2`/`TH2.LOW` batches `P65..P147` stay queued for subsequent bounded packets.
EXACT NEXT ACTION:
Port the next bounded non-leaf batch range (`P65..P69` in `tools/aot_windows_smoke/probes/oth2_native_game_p6[5-9]_[1-5].hpp`) into `try_dispatch_standalone_0th2_batches()` per ADR D-022 and extend `tests/runtime/test_standalone_batches_dispatch.cpp`.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P55..P59` Dispatch (`STANDALONE_0TH2_P55_59_DISPATCH`)

TASK: `STANDALONE_0TH2_P55_59_DISPATCH`.
WHY: Port `P55..P59` (`25` probe modules covering `231` active promoted unique cases: `223` `0TH2.BIN@0x06004000` + `8` `TH2.LOW@0x002DA000`, using `call`, `tail`, `poll`, `19` module helpers, and implicit-RTS return flow; `55` excluded mid-func/fallback candidates remain on interpreter fallback) into `StandaloneRuntime` / `thor2_native` without SaturnKit per ADR D-022, routed through `try_dispatch_standalone_0th2_batches()`.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `231` active promoted unique functions across `P55..P59` (`223` `0TH2.BIN` + `8` `TH2.LOW`, bringing cumulative `0TH2`/`TH2.LOW` standalone coverage to `2,087` unique functions: `2,013` `0TH2` + `74` `TH2.LOW`), wired uniform `c.pc == addr -> c.pr` implicit-RTS return handling in `standalone_0th2_p55_59_router.cpp`, and passed Windows Release (`17/17` selected + live CLI `--boot-bin .private\rus\0TH2.BIN --frames 2 --metrics`), Windows Debug (`17/17` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `cmake/ThorRuntimeSources.cmake`
- `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p55_59_*`
- `tests/runtime/test_standalone_batches_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `231` promoted unique functions across `P55..P59` (`223` `0TH2.BIN` qualified by `k0Th2Crc32` across 27 `<= 395`-line shards + `8` `TH2.LOW` qualified by `kTh2LowCrc32` in 431-line `low_dispatch.cpp`, plus 19 helpers across `297`-line `helpers_a.hpp` / `249`-line `helpers_b.hpp` and `63`-line router), strictly failing closed otherwise.
- [x] `test_standalone_batches_dispatch` verifies `P55..P59` `0TH2` (`0x06022FF0` early guard + implicit-RTS `c.pc = c.pr`, `0x06029AF4` shared helper `p59_3_check_and_clear_bits` calling native `0x060182CA` + `poll()`) & `TH2.LOW` (`0x002EBF4C` countdown/velocity clamp) fail-closed CRC checks and live execution.
- [x] Windows Release (`17/17` selected + live CLI `--metrics`), Windows Debug (`17/17` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; all files `<= 500` lines (`src/runtime/standalone_runtime.cpp` untouched at `490`, `max=431` in new files); `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Remaining non-leaf `0TH2`/`TH2.LOW` batches `P60..P147` stay queued for subsequent bounded packets.
EXACT NEXT ACTION:
Port the next bounded non-leaf batch range (`P60..P64` in `tools/aot_windows_smoke/probes/oth2_native_game_p6[0-4]_[1-5].hpp`) into `try_dispatch_standalone_0th2_batches()` per ADR D-022 and extend `tests/runtime/test_standalone_batches_dispatch.cpp`.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P50..P54` Dispatch (`STANDALONE_0TH2_P50_54_DISPATCH`)

TASK: `STANDALONE_0TH2_P50_54_DISPATCH`.
WHY: Port `P50..P54` (`25` probe modules covering `284` net-new unique cases: `277` `0TH2.BIN@0x06004000` + `7` `TH2.LOW@0x002DA000`, using `call`, `tail`, `poll`, `sh2_call`->`tail`, `sh2_get_sr`, `sh2_set_sr`, `3` multi-caller helpers, and per-entry helpers) into `StandaloneRuntime` / `thor2_native` without SaturnKit per ADR D-022, routed through `try_dispatch_standalone_0th2_batches()`.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `284` net-new unique functions across `P50..P54` (`277` `0TH2.BIN` + `7` `TH2.LOW`, bringing cumulative `0TH2`/`TH2.LOW` standalone coverage to `1,856` unique functions: `1,790` `0TH2` + `66` `TH2.LOW`), added `P54_4`/`P54_5` return guard in `standalone_0th2_p50_54_router.cpp` + `c.pc = c.pr` in `0x06071EE8` + non-blocking `0x06004000` CRT0 return-PC handoff (`P52_4_RET_06004040`), and passed Windows Release (`17/17` selected + live CLI `--boot-bin .private\rus\0TH2.BIN --frames 2 --metrics`), Windows Debug (`17/17` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `cmake/ThorRuntimeSources.cmake`
- `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p50_54_*`
- `tests/runtime/test_standalone_batches_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `284` net-new unique functions across `P50..P54` (`277` `0TH2.BIN` qualified by `k0Th2Crc32` across 33 `<= 393`-line shards + `7` `TH2.LOW` qualified by `kTh2LowCrc32` in 321-line `low_dispatch.cpp`, plus 3 shared helpers in `138`-line `helpers.hpp` and `65`-line router), strictly failing closed otherwise.
- [x] `test_standalone_batches_dispatch` verifies `P50..P54` `0TH2` (`0x06079BE4` shared command-packet helper + `0x06071EE8` 32+256 table init) & `TH2.LOW` (`0x002EABBA` service guard, `0x002E3590` call+tail wrapper) fail-closed CRC checks and live execution.
- [x] Windows Release (`17/17` selected + live CLI `--metrics`), Windows Debug (`17/17` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; all files `<= 500` lines (`src/runtime/standalone_runtime.cpp` untouched at `490`, `max=393` in new shards); `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Remaining non-leaf `0TH2`/`TH2.LOW` batches `P55..P147` stay queued for subsequent bounded packets.
EXACT NEXT ACTION:
Port the next bounded non-leaf batch range (`P55..P59` in `tools/aot_windows_smoke/probes/oth2_native_game_p5[5-9]_[1-5].hpp`) into `try_dispatch_standalone_0th2_batches()` per ADR D-022 and extend `tests/runtime/test_standalone_batches_dispatch.cpp`.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P45..P49` Dispatch & VDP1/VDP2 VRAM MMIO (`STANDALONE_0TH2_P45_49_DISPATCH`)

TASK: `STANDALONE_0TH2_P45_49_DISPATCH`.
WHY: Port `P45..P49` (`25` probe modules covering `270` net-new unique cases: `269` `0TH2.BIN@0x06004000` + `1` `TH2.LOW@0x002DA000`, using `call`, `tail`, `poll`, `sh2_get_sr`, `sh2_set_sr`, `5` shared helpers, and per-entry helpers) into `StandaloneRuntime` / `thor2_native` without SaturnKit per ADR D-022, routed through `try_dispatch_standalone_0th2_batches()`.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `272` net-new unique functions across `P45..P49` (`271` `0TH2.BIN` + `1` `TH2.LOW`, bringing cumulative `0TH2`/`TH2.LOW` standalone coverage to `1,572` unique functions: `1,513` `0TH2` + `59` `TH2.LOW`), added VDP1 (`0x05C00000..0x05C7FFFF`) and VDP2 (`0x05E00102..0x05E7FFFF`) VRAM MMIO read/write mapping in `NativeSaturnSystem`, and passed Windows Release (`20/20` selected + CLI `--metrics`), Windows Debug (`21/21` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `cmake/ThorRuntimeSources.cmake`, `CMakeLists.txt`
- `src/hw/native_system.cpp`, `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p45_49_*`
- `tests/runtime/test_standalone_leaf_dispatch.cpp`, `tests/runtime/test_standalone_batches_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `272` net-new unique functions across `P45..P49` (`271` `0TH2.BIN` qualified by `k0Th2Crc32` + `1` `TH2.LOW` qualified by `kTh2LowCrc32`) across 27 `0TH2` shards (`<= 392` lines), 1 `TH2.LOW` shard (`69` lines), 1 router (`54` lines), and `standalone_0th2_p45_49_helpers.hpp` (`206` lines), strictly failing closed otherwise.
- [x] `NativeSaturnSystem::write_mmio_u16`/`read_mmio_u16` map VDP1 VRAM (`0x05C00000..0x05C7FFFE`) and VDP2 VRAM (`0x05E00102..0x05E7FFFE` above TVMD alias).
- [x] New CTest `test_standalone_batches_dispatch` (`102` lines) verifies fail-closed CRC checks (`0x0601D6F0`, `0x002E7918`), `P45-1` object search + `poll()`, `P45-1` negative callback slot `-29` (`p45_1_dispatch_cb_slot`), `P49-3` conditional target update (`p49_3_target_update_impl`), and `TH2.LOW` `0x002E7918` 64-byte VDP1 VRAM glyph copy; `test_standalone_leaf_dispatch` updated for newly promoted `P46-3` `0x0607907E`.
- [x] Windows Release (`20/20` selected + CLI `--metrics`), Windows Debug (`21/21` selected), and WSL GNU/Linux Release (`14/14` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; all files `<= 500` lines (`490` in untouched `standalone_runtime.cpp`, `max=392` in new files); `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Remaining non-leaf `0TH2`/`TH2.LOW` batches `P50..P147` stay queued for subsequent bounded packets (`src/runtime/standalone_runtime.cpp` stays untouched at `490` lines).
EXACT NEXT ACTION:
Port the next bounded non-leaf batch range (`P50..P54` in `tools/aot_windows_smoke/probes/oth2_native_game_p5[0-4]_[1-5].hpp`) into `try_dispatch_standalone_0th2_batches()` per ADR D-022 and add tests to `tests/runtime/test_standalone_batches_dispatch.cpp`.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P40..P44` Dispatch & SH-2 DIVU MMIO (`STANDALONE_0TH2_P40_44_DISPATCH`)

TASK: `STANDALONE_0TH2_P40_44_DISPATCH`.
WHY: Port `P40..P44` (`25` probe modules covering `298` entries / `287` net-new unique cases: `284` `0TH2.BIN@0x06004000` + `3` `TH2.LOW@0x002DA000`, using `call`, `tail`, `poll`, `sh2_get_sr`, `sh2_set_sr`, and `18` shared dispatch helpers) into `StandaloneRuntime` / `thor2_native` without SaturnKit per ADR D-022, routed through `try_dispatch_standalone_0th2_batches()`.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `287` net-new unique functions (`284` `0TH2.BIN` + `3` `TH2.LOW`, crossing `1,300` cumulative `0TH2`/`TH2.LOW` functions: `1,242` `0TH2` + `58` `TH2.LOW`), added hardware SH-2 `DIVU` MMIO (`0xFFFFFF00..0xFFFFFF1F`) in `StandaloneRuntime` / `StandaloneBiosState`, prioritized mounted `GfsHostFs`/BIOS HLE ahead of `0TH2`, and passed Windows Release (`19/19` selected + CLI `--metrics`), Windows Debug (`20/20` selected), and WSL GNU/Linux Release (`13/13` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_hle_bridge.hpp`, `include/thor/runtime/standalone_set_overlay_dispatch.hpp`
- `src/runtime/standalone_runtime.cpp`, `src/runtime/standalone_set_overlay_dispatch.cpp`, `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p40_44_*`
- `cmake/ThorRuntimeSources.cmake`, `tests/runtime/test_standalone_leaf_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `287` net-new unique functions across `P40..P44` (`284` `0TH2.BIN` qualified by `k0Th2Crc32` + `3` `TH2.LOW` qualified by `kTh2LowCrc32`) plus `19` extracted helpers (`helpers_a.hpp`/`helpers_b.hpp`), strictly failing closed otherwise.
- [x] `try_read_sh2_divu` / `try_write_sh2_divu` implement SH-2 `DIVU` (`0xFFFFFF00..0xFFFFFF1F`) 32/32 and 64/32 division, and mounted `try_dispatch_gfs_hle` / `try_dispatch_bios_and_bup_hle` execute ahead of `0TH2` dispatch.
- [x] `test_standalone_leaf_dispatch` verifies `P40..P44` `0TH2` (`0x0607CBCC`, `0x0606EEFA`) & `TH2.LOW` (`0x002E4FF4`) fail-closed CRC checks, `DIVU` 32/32 (`-1000/25 == -40`) & 64/32 fixed-point (`10.0/2.5 == 4.0`), `sh2_get_sr`/`sh2_set_sr`, callback-table helper `0x0606EEFA`, and `0x002E4FF4` chain+tail; updated `test_p32_35_batches_call_tail_poll()` for newly promoted `P40-3` `0x06078498`.
- [x] Windows Release (`19/19` selected + CLI `--metrics`), Windows Debug (`20/20` selected), and WSL GNU/Linux Release (`13/13` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; all files `<= 500` lines (`490` in `standalone_runtime.cpp`, `max=433` in new files); `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Remaining non-leaf `0TH2`/`TH2.LOW` batches `P45..P147` stay queued for subsequent bounded packets (`src/runtime/standalone_runtime.cpp` is at `490` lines and must not absorb new dispatch bloat).
EXACT NEXT ACTION:
Port the next bounded non-leaf batch range (`P45..P49` in `tools/aot_windows_smoke/probes/oth2_native_game_p4[5-9]_[1-5].hpp`) into `try_dispatch_standalone_0th2_batches()` per ADR D-022 without adding code to `src/runtime/standalone_runtime.cpp`.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P36..P39` Dispatch & CMake Split (`STANDALONE_0TH2_P36_39_DISPATCH`)

TASK: `STANDALONE_0TH2_P36_39_DISPATCH`.
WHY: Modularize `thor_runtime` CMake sources into `cmake/ThorRuntimeSources.cmake` (`CMakeLists.txt` `<= 500` lines), then port `P36..P39` (`20` probe modules covering `239` net-new unique cases: `220` `0TH2.BIN@0x06004000` + `19` `TH2.LOW@0x002DA000`, using `call`, `tail`, `poll`, `sh2_get_sr`, `sh2_mac_l`, and `sh2_sleep`) into `StandaloneRuntime` / `thor2_native` without SaturnKit per ADR D-022, routed through `try_dispatch_standalone_0th2_batches()`.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — modularized `thor_runtime` CMake sources into `cmake/ThorRuntimeSources.cmake` (`66` lines, dropping `CMakeLists.txt` from `461` -> `416` lines), and verified all `239` net-new unique functions (`220` `0TH2.BIN` + `19` `TH2.LOW`, crossing `1,013` cumulative `0TH2`/`TH2.LOW` functions: `958` `0TH2` + `55` `TH2.LOW`) across Windows Release (`19/19` selected + CLI `--metrics`), Windows Debug (`20/20` selected), and WSL GNU/Linux Release (`13/13` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `cmake/ThorRuntimeSources.cmake`, `CMakeLists.txt`
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`
- `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p36_39_*` (`s1..s15`, `low1..low2`, `router`)
- `tests/runtime/test_standalone_leaf_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `cmake/ThorRuntimeSources.cmake` (`66` lines) modularizes `thor_runtime` sources so `CMakeLists.txt` drops to `416` lines and every touched/created file is `<= 500` lines (`max=396` across `P36..P39`).
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `239` net-new unique functions across `P36..P39` (`220` `0TH2.BIN` qualified by `k0Th2Crc32` + `19` `TH2.LOW` qualified by `kTh2LowCrc32`), strictly failing closed otherwise.
- [x] `test_standalone_leaf_dispatch` verifies `P36..P39` `0TH2` (`0x0607CBB0`, `0x060244C2`) & `TH2.LOW` (`0x002F94BC`, `0x002E5D82`) fail-closed CRC checks, `sh2_mac_l` fixed-point dot product, non-shadowed `call_info`, `sh2_get_sr` + `sh2_sleep`, and `TH2.LOW` tail jump.
- [x] Windows Release (`19/19` selected + CLI `--metrics`), Windows Debug (`20/20` selected), and WSL GNU/Linux Release (`13/13` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; all files `<= 500` lines; `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Remaining non-leaf `0TH2`/`TH2.LOW` batches `P40..P147` stay queued for subsequent bounded packets.
EXACT NEXT ACTION:
Port the next bounded non-leaf batch range (`P40..P44` in `tools/aot_windows_smoke/probes/oth2_native_game_p4[0-4]_[1-5].hpp`) into `try_dispatch_standalone_0th2_batches()` per ADR D-022.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P32..P35` Dispatch (`STANDALONE_0TH2_P32_35_DISPATCH`)

TASK: `STANDALONE_0TH2_P32_35_DISPATCH`.
WHY: Port `P32..P35` (`20` probe modules covering `239` functions / `235` net-new unique cases: `207` `0TH2.BIN@0x06004000` + `28` `TH2.LOW@0x002DA000`, using `call`, `tail`, and `poll`) into `StandaloneRuntime` / `thor2_native` without SaturnKit per ADR D-022, routed through `try_dispatch_standalone_0th2_batches()`.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `235` net-new unique functions (`207` `0TH2.BIN` + `28` `TH2.LOW`, bringing cumulative `0TH2`/`TH2.LOW` standalone coverage to `774` unique functions: `738` `0TH2` + `36` `TH2.LOW`) across Windows Release (`19/19` selected + full `ALL_BUILD` + CLI `--metrics`), Windows Debug (`20/20` selected), and WSL GNU/Linux Release (`13/13` selected + `--selftest`, `-Wall -Wextra -Werror`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`
- `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p32_35_*` (`s1..s16`, `low1..low3`, `router`)
- `CMakeLists.txt`, `tests/runtime/test_standalone_leaf_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` routes all `235` net-new unique functions across `P32..P35` (`207` `0TH2.BIN` qualified by `k0Th2Crc32` + `28` `TH2.LOW` qualified by `kTh2LowCrc32`), strictly failing closed otherwise.
- [x] `test_standalone_leaf_dispatch` verifies `P32..P35` `0TH2` (`0x0600A384`, `0x0601E792`) & `TH2.LOW` (`0x002E42C6`) fail-closed CRC checks, `call`/`poll` (`poll_calls == 1`, flag clear at `0x06088B03`), `tail` jump (`0x0601E792 -> 0x0600B70C`), and `TH2.LOW` 174-word block copy (`0x002E42C6`).
- [x] All source/header/build/test files `<= 500` lines (`P32..P35` shards `<= 392` lines, `CMakeLists.txt` `461` lines, `src/runtime/standalone_runtime.cpp` untouched at `472`); Windows Release (`19/19` selected + CLI `--metrics`), Windows Debug (`20/20` selected), and WSL GNU/Linux Release (`13/13` selected + `--selftest`, `-Wall -Wextra -Werror`) pass; `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Remaining non-leaf `0TH2`/`TH2.LOW` batches `P36..P147` stay queued for subsequent bounded packets; before adding >30 more `.cpp` entries to `CMakeLists.txt` (currently `461` lines), split runtime source lists into a modular `.cmake` helper to stay cleanly under `500` lines.
EXACT NEXT ACTION:
Modularize `thor_runtime` dispatch sources into a `.cmake` list if needed to preserve `<= 500` lines in `CMakeLists.txt`, then port the next bounded non-leaf batch range (`P36..P39`) into `try_dispatch_standalone_0th2_batches()` per ADR D-022.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` `P29..P31` Dispatch (`STANDALONE_0TH2_P29_31_DISPATCH`)

TASK: `STANDALONE_0TH2_P29_31_DISPATCH`.
WHY: Port `P29`, `P30`, and `P31` (`15` probe modules covering `163` functions / `152` net-new unique cases: `148` `0TH2.BIN@0x06004000` + `4` `TH2.LOW@0x002DA000`, including portable SH-2 `div0s`/`div1` helpers and first `tail` branches) into `StandaloneRuntime` / `thor2_native` without SaturnKit per ADR D-022, routed through `try_dispatch_standalone_0th2_batches()`.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `152` net-new unique functions (`148` `0TH2.BIN` + `4` `TH2.LOW`, bringing cumulative `0TH2`/`TH2.LOW` standalone coverage to `539` unique functions) across Windows Release (`12/12` selected + CLI `--metrics`), Windows Debug (`12/12` selected), and WSL GNU/Linux Release (`11/11` selected + `--selftest`, `-Wall -Wextra -Werror`), and fixed 2 paren-cast bugs caught by `-Werror=parentheses`.
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `src/runtime/standalone_runtime.cpp`
- `src/runtime/standalone_0th2_batches_dispatch.cpp`, `src/runtime/standalone_0th2_p29_31_s1..s8_dispatch.cpp`
- `src/runtime/standalone_0th2_actor_cd_combat_dispatch.cpp` (paren fix)
- `CMakeLists.txt`, `tests/runtime/test_standalone_leaf_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_0th2_batches(...)` dispatches all `152` net-new unique functions across `P29..P31` (`148` `0TH2.BIN` qualified by `k0Th2Crc32` + `4` `TH2.LOW` qualified by `kTh2LowCrc32`), strictly failing closed otherwise.
- [x] `test_standalone_leaf_dispatch` verifies `P29..P31` `0TH2` (`0x0606DDB8`) & `TH2.LOW` (`0x002E3360`) fail-closed CRC checks, `P30` hardware division (`udiv32` `1000/25 == 40`, `signed_div32` `-250/10 == -25`), `P31` tail-jump continuation (`0x0601DFB8 -> 0x0600B70C`), and `TH2.LOW` `0x002E3360` execution.
- [x] All files `<= 500` lines (`max=472` in `src/runtime/standalone_runtime.cpp`); Windows Release (`12/12` selected + CLI `--metrics`), Windows Debug (`12/12` selected), and WSL Release (`11/11` selected + `--selftest`) pass cleanly; `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Porting remaining `P32..P147` non-leaf `0TH2`/`TH2.LOW` batches (`call`/`tail`/`poll`) into `try_dispatch_standalone_0th2_batches`.
EXACT NEXT ACTION:
Port the next non-leaf batch range (`P32..P35` using `call`, `tail`, and `poll`) cleanly into `try_dispatch_standalone_0th2_batches` in `<= 420`-line shards per ADR D-022.

---

## Previous completed workstream — Standalone `0TH2` / `TH2.LOW` Named Leaf Bridges (`STANDALONE_0TH2_NAMED_LEAF_BRIDGES`)

TASK: `STANDALONE_0TH2_NAMED_LEAF_BRIDGES`.
WHY: Port all `18` named SaturnKit-independent C++20 leaf modules in `include/thor/game/` (`actor`, `actor_anim`, `actor_cd`, `combat`, `enemies`, `ext`, `ext2`, `gfs`, `gfx`, `items`, `misc`, `physics`, `sbl`, `sbl2`, `sector`, `shifts`, `states`, `trail` — `284` net-new entries beyond `core_0th2`, totaling `315` across all `18` modules including `4` `TH2.LOW@0x002DA000` leaf functions) into `StandaloneRuntime` / `thor2_native` per ADR D-022.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `284` net-new unique leaf functions (`280` `0TH2.BIN@0x06004000` + `4` `TH2.LOW@0x002DA000`) plus `103` `core_0th2` cases (`387` total unique) across Windows Release (`12/12` selected + CLI `--metrics`), Windows Debug (`12/12` selected), and WSL GNU/Linux Release (`11/11` selected + `--selftest`).
ALLOWED SCOPE:
- `include/thor/game/overlay_generation.hpp`, `include/thor/runtime/standalone_hle_bridge.hpp`, `src/runtime/standalone_hle_bridge.cpp`
- `include/thor/runtime/standalone_runtime.hpp`, `src/runtime/standalone_runtime.cpp`
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `src/runtime/standalone_0th2_*_dispatch.cpp`
- `CMakeLists.txt`, `tests/runtime/test_standalone_leaf_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `overlay_generation.hpp`, `StandaloneBiosState`, `StandaloneRuntime::load_module`, and `GFS_Load`/`GFS_Fread` track `active_th2low_crc` (`kTh2LowBase = 0x002DA000u`, `kTh2LowCrc32 = 0xF12E4273u`) cleanly without clobbering `0TH2`/`SET06`/`SET07`.
- [x] `try_dispatch_standalone_0th2_leaves(...)` dispatches all `284` net-new unique leaf functions (`280` `0TH2.BIN` qualified by `k0Th2Crc32` + `4` `TH2.LOW` qualified by `kTh2LowCrc32`) across 6 modular `<= 355`-line files.
- [x] New CTest suite `test_standalone_leaf_dispatch` verifies fail-closed CRC rejection for `TH2.LOW` and `0TH2`, and exercises representative entries across all 6 new units (`actor_anim`, `actor_cd`/`combat`/`trail`, `actor`/`states`/`enemies`/`physics`, `ext`/`ext2`/`misc`/`items` incl. VDP2 CRAM swap, `gfx`/`sector`/`shifts`, `sbl`/`sbl2`/`gfs` `0TH2` + `TH2.LOW`).
- [x] Windows Release (`12/12` selected + CLI `--metrics`), Windows Debug (`12/12` selected), and WSL Release (`11/11` selected + `--selftest`) pass; all touched/created files `<= 500` lines (`max=462` in `src/runtime/standalone_runtime.cpp`); `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Porting the remaining `p29..p147` non-leaf `0TH2`/`TH2.LOW` batches (`~2,522+` entries) out of SaturnKit dependencies into `StandaloneRuntime`.
EXACT NEXT ACTION:
Port the SaturnKit-free non-leaf `0TH2`/`TH2.LOW` `p29..p147` call/tail/poll dispatch units into `StandaloneRuntime` / `thor_runtime` per ADR D-022 so retail frames run end-to-end without interpreter fallback.

---

## Previous completed workstream — Standalone `0TH2` Core, Math & Direct Game Bridge (`STANDALONE_0TH2_CORE_MATH_BRIDGE`)

TASK: `STANDALONE_0TH2_CORE_MATH_BRIDGE`.
WHY: Port the SaturnKit-independent `102` core semantic `0TH2.BIN` (`0x06004000`, `CRC32 = 0xD7C226CA`) C++20 functions (`oth2_native_math_bridge.hpp`: `25`, `handle_direct_game_func`: `19`, and `item_id_from_handler_addr`: `58`) into `StandaloneRuntime` / `thor2_native` via `thor_game` (`core_utils`, `math_utils`, `player_state`, `player_buffs`, `actor_collision`), strictly qualified by `active_0th2_crc == k0Th2Crc32`.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `102` semantic `0TH2.BIN` functions (`25` math/core utils, `19` direct routines, `58` item/buff handlers) over `StandaloneSh2GuestContext` / `StandaloneGuestMemory` across Windows Release (`11/11` selected + CLI `--metrics`), Windows Debug (`11/11` selected), and WSL GNU/Linux Release (`10/10` selected + `--selftest`).
ALLOWED SCOPE:
- `include/thor/game/overlay_generation.hpp`, `include/thor/runtime/standalone_guest_adapter.hpp`
- `include/thor/runtime/standalone_hle_bridge.hpp`, `src/runtime/standalone_hle_bridge.cpp`
- `include/thor/runtime/standalone_runtime.hpp`, `src/runtime/standalone_runtime.cpp`
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `src/runtime/standalone_0th2_core_dispatch.cpp`
- `CMakeLists.txt`, `tests/runtime/test_standalone_game_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `overlay_generation.hpp` defines `k0Th2Base = 0x06004000u`, `k0Th2End = 0x06088000u`, `k0Th2Crc32 = 0xD7C226CAu`, and `is_0th2_addr()`.
- [x] `StandaloneBiosState::active_0th2_crc` updates on `load_module(0x06004000u, ...)` and `GFS_Load`/`GFS_Fread` writes to `0x06004000u` without clobbering `active_set07_crc` or `active_overlay_crc`.
- [x] `try_dispatch_standalone_0th2_core` dispatches all `102` `0TH2.BIN` semantic/math/direct/item entries strictly when `active_0th2_crc == k0Th2Crc32`, failing closed otherwise.
- [x] `test_standalone_game_dispatch` verifies `0TH2` fail-closed CRC rejection, `math_utils`/`core_utils`/`distance_3d_exact_i32` (with stack args), event flags, HP/MP clamping, `step_player_buffs`, item pickup (`0x0601466C`), and `ActorCollisionSlice` front/back collision.
- [x] Windows Release (`11/11` selected + CLI `--metrics`), Windows Debug (`11/11` selected), and WSL Release (`10/10` selected + `--selftest`) pass; all touched/created files `<= 500` lines (`max=447` in `src/runtime/standalone_runtime.cpp`); `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Confirming exact `TH2.LOW` runtime load base (`~0x002E083E` vs relocation/loader in `0TH2.BIN`) and porting named leaf bridges (`oth2_native_game_ext`/`states`/`gfx`/etc.) + `p31..p147` batches into `StandaloneRuntime`.
EXACT NEXT ACTION:
Port the named SaturnKit-free `include/thor/game/` leaf bridges (`oth2_native_game_ext`, `states`, `gfx`, `enemies`, `combat`, `actor_*`, `sbl`, `shifts`, `sector`, `trail`) into `StandaloneRuntime`, and determine the exact runtime load contract of `TH2.LOW`.

---

## Previous completed workstream — Standalone `SET07` `P149..P157` Dispatch (`STANDALONE_SET07_P149_157_DISPATCH`)

TASK: `STANDALONE_SET07_P149_157_DISPATCH`.
WHY: Wire all remaining `332` `SET07` (`0x060D8000..0x060F0000`, `len=98304`, `CRC 0xC731C449`) operations (`P149..P156`: `92`, `P157`: `240` across `74` headers) into `try_dispatch_standalone_set07` in SaturnKit-free `StandaloneRuntime` / `thor2_native` per ADR D-022, completing `449/449` (`100%`) of unique `thor::game::set07::op_060*` entries.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified all `449/449` (`117` P159 + `92` P149..P156 + `240` P157) unique `thor::game::set07::op_060*` entries route cleanly with zero duplicates/overlaps across Windows Release (`11/11` selected + CLI `--metrics`), Windows Debug (`11/11` selected), and WSL GNU/Linux Release (`10/10` selected + `--selftest`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`
- `src/runtime/standalone_set07_p159_dispatch.cpp`, `src/runtime/standalone_set07_p149_p156_dispatch.cpp`
- `src/runtime/standalone_set07_p157_a_dispatch.cpp`, `src/runtime/standalone_set07_p157_b_dispatch.cpp`
- `CMakeLists.txt`, `tests/runtime/test_standalone_game_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_set07` routes all `449/449` unique `thor::game::set07::op_060*` entries (`P149..P156`: `92`, `P157`: `136 + 104 = 240`, `P159`: `117`, zero duplicates) strictly under `active_set07_crc == kSet07Crc32`, failing closed otherwise.
- [x] `test_standalone_game_dispatch` verifies representative `P149..P157` paths (`op_060D9E4C` halfword table copy, `op_060E48B4` masked-SR byte read/restore with `poll_calls += 2`, and `op_060D92B8` signed 32-bit divider `-100 / 7 == -14`).
- [x] Windows Release (`11/11` selected + CLI `--metrics`), Windows Debug (`11/11` selected), and WSL Release (`10/10` selected + `--selftest`) pass cleanly; all touched/created files `<= 500` lines (`max=419` in `CMakeLists.txt`); `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Translating/bridging remaining `0TH2`/`TH2.LOW` functions (`p31..p154` currently referencing SaturnKit helpers) and validating multi-frame boot/gameplay parity inside `StandaloneRuntime`.
EXACT NEXT ACTION:
Bridge or port `0TH2`/`TH2.LOW` entries (`p31..p154`) out of SaturnKit dependencies into `StandaloneRuntime` / `thor_runtime` per ADR D-022 so retail frames run end-to-end without interpreter fallback.

---

## Previous completed workstream — Standalone `SET07` P159 Dispatch (`STANDALONE_SET07_P159_DISPATCH`)

TASK: `STANDALONE_SET07_P159_DISPATCH`.
WHY: Wire `SET07` (`0x060D8000..0x060F0000`, `len=98304`, `CRC 0xC731C449`) P159 operations (`117/450` entries covering MMIO/SR/DIV1/MAC.L/MAC.W/shared-PC across `p159_set07_ops_*.hpp`) into SaturnKit-free `StandaloneRuntime` / `thor2_native` per ADR D-022.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — verified across Windows Release (`11/11` selected CTests + CLI `--metrics`), Windows Debug (`11/11` selected CTests), and WSL GNU/Linux Release (`10/10` selected CTests + `--selftest`).
ALLOWED SCOPE:
- `include/thor/game/overlay_generation.hpp`, `include/thor/runtime/standalone_guest_adapter.hpp`
- `include/thor/runtime/standalone_hle_bridge.hpp`, `src/runtime/standalone_hle_bridge.cpp`
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `src/runtime/standalone_set07_p159_dispatch.cpp`
- `include/thor/runtime/standalone_runtime.hpp`, `src/runtime/standalone_runtime.cpp`, `CMakeLists.txt`, `tests/runtime/test_standalone_game_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `StandaloneSh2GuestContext` exposes and syncs `imask` (`SR[7:4]`) and `s` (`SR[1]`) alongside `T`/`Q`/`M`, `overlay_generation.hpp` defines canonical `kSet07Base = 0x060D8000u`, `kSet07End = 0x060F0000u`, and `kSet07Crc32 = 0xC731C449u`.
- [x] `StandaloneBiosState::active_set07_crc` updates cleanly on `load_module(0x060D8000, ...)` and `GFS_Load`/`GFS_Fread` writes to `0x060D8000` without clobbering `active_overlay_crc`, and `try_dispatch_standalone_set07` dispatches all `117/117` P159 entries only when `active_set07_crc == kSet07Crc32` (failing closed otherwise).
- [x] `test_standalone_game_dispatch` verifies `SET07` fail-closed CRC rejection (`0` and wrong CRC), cross-aperture `active_overlay_crc` preservation on `0x060D8000` loads, `0x060E0D4C` (`mac.l` portable arithmetic with `S=0` & `S=1` saturation), and leaf shared-PC (`0x060D9492` 64-byte copy).
- [x] Windows Release (`11/11` selected), Windows Debug (`11/11` selected), and WSL Release (`10/10` selected) CTests pass cleanly; all touched/created files `<= 500` lines (`max=436` in `src/runtime/standalone_runtime.cpp`); `git diff --check` clean; docs updated.
REMAINING UNKNOWNS:
- Wiring the remaining `333/450` `SET07` functions (`P150..P157` across multiple template signatures) and translating/bridging `0TH2`/`TH2.LOW` functions (`p31..p154` currently referencing SaturnKit helpers) into `StandaloneRuntime`.
EXACT NEXT ACTION:
Wire the remaining `333/450` `SET07` functions (`P150..P157`) into `try_dispatch_standalone_set07` in `StandaloneRuntime` (splitting cleanly across `<= 500`-line translation units), then extend standalone coverage to `0TH2`/`TH2.LOW`.

---

## Previous completed workstream — Standalone `SET00..SET05` Overlay Dispatch (`STANDALONE_SET00_05_DISPATCH`)

TASK: `STANDALONE_SET00_05_DISPATCH`.
WHY: Extend `try_dispatch_standalone_set_overlay` in `thor_runtime` / `thor2_native` from `SET06` (`15/15`) to all remaining `137` core functions across `SET00..SET05` (`SET00: 21`, `SET01: 20`, `SET02: 22`, `SET03: 23`, `SET04: 32`, `SET05: 19` -> total `152/152` `SET00..SET06`) qualified by IEEE 802.3 CRC32 per ADR D-022.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (97%) — confirmed across Windows Release (`11/11` CTest + CLI `--metrics`), Windows Debug (`10/10` CTest), and WSL GNU/Linux Release (`10/10` CTest + `--selftest`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_set_overlay_dispatch.hpp`
- `src/runtime/standalone_set_overlay_dispatch.cpp`, `src/runtime/standalone_set00_02_dispatch.cpp`, `src/runtime/standalone_set03_05_dispatch.cpp`
- `CMakeLists.txt`, `tests/runtime/test_standalone_game_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `try_dispatch_standalone_set_overlay` dispatches all `152/152` audited core functions across `SET00..SET06` (`SET00: 21`, `SET01: 20`, `SET02: 22`, `SET03: 23`, `SET04: 32`, `SET05: 19`, `SET06: 15`), strictly qualified by canonical IEEE 802.3 CRC32 (`kSet00..06Crc32`), failing closed on wrong/unknown CRCs.
- [x] `test_standalone_game_dispatch` verifies all 7 `SET00..SET06` CRC generations at `0x060F8040` and rejects stale/cross-overlay addresses (`0x060F99B0` under `kSet00Crc32`).
- [x] Windows Release (`11/11`), Windows Debug (`10/10`), and WSL Release (`10/10`) CTest pass cleanly; all files <= 500 lines (`max=415` in `CMakeLists.txt`), `git diff --check` clean, docs updated.
REMAINING UNKNOWNS:
- Wiring `SET07` (`450/450` in `include/thor/game/p157_*` / `p159_*`) and standalone `0TH2`/`TH2.LOW` translations (`p31..p154` currently referencing SaturnKit helpers) into `StandaloneRuntime`.
EXACT NEXT ACTION:
Wire `SET07` (`450/450` in `include/thor/game/p157_*` / `p159_*`) dispatch into `StandaloneRuntime` (`standalone_set07_dispatch.cpp`), keeping files `<= 500` lines.

---

## Previous completed workstream — Standalone `thor::game` Dispatch & IRQ Loop (`STANDALONE_GAME_IRQ_DISPATCH`)

TASK: `STANDALONE_GAME_IRQ_DISPATCH`.
WHY: Bridge pure `include/thor/game/` C++20 game functions (`SET06` 15/15 as first verified slice via `overlay_generation.hpp` IEEE CRC32) and VBlank-In / VBlank-Out / SMPC / DMA interrupt dispatch into SaturnKit-free `StandaloneRuntime` / `thor2_native` per ADR D-022.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (96%) — confirmed across Windows Release (`11/11` CTest + CLI `--metrics`), Windows Debug (`10/10` CTest), and WSL GNU/Linux Release (`10/10` CTest + `--selftest`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_guest_adapter.hpp`, `include/thor/runtime/standalone_set_overlay_dispatch.hpp`, `src/runtime/standalone_set_overlay_dispatch.cpp`
- `include/thor/runtime/standalone_hle_bridge.hpp`, `src/runtime/standalone_hle_bridge.cpp`
- `include/thor/runtime/standalone_runtime.hpp`, `src/runtime/standalone_runtime.cpp`, `src/main_native.cpp`
- `CMakeLists.txt`, `tests/runtime/test_standalone_game_dispatch.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `StandaloneRuntime` tracks `active_overlay_crc` via IEEE 802.3 CRC32 (`compute_ieee_crc32` / `compute_guest_crc32` updated on `load_module(0x060F8000, ...)` and GFS loads to `0x060F8000`) and executes all `15/15` `SET06` core functions (`CRC 0x439E7884`) natively via `thor::game::set06` templates + `StandaloneSh2GuestContext` (`q`/`m`/`t`) & `StandaloneGuestMemory`, failing closed on mismatched/unknown CRCs.
- [x] `StandaloneRuntime::pump_frame_interrupts()` dispatches VBlank-In (`0x25D00010=0x0000`), VBlank-Out (`0x25D00010=0x0002`), and SMPC (`smpc_irq_pending`) handlers via `StandaloneBiosState`, honoring SCU mask (`0x0800`) and SH-2 SR interrupt mask.
- [x] `test_standalone_game_dispatch` verifies wrong/zero CRC rejection, `0x060F99B0` `__sdivsi3` + divide-by-zero `0x060FAEFC`, `0x060F8044` timed-gate `CallFn` calling `TH2.LOW` export thunk `0x060F972C`, and VBlank/SMPC IRQ dispatch + SCU mask suppression.
- [x] Windows Release (`11/11`), Windows Debug (`10/10`), and WSL Release (`10/10`) CTest pass; all files <= 500 lines (`max=423` in `standalone_runtime.cpp`), `git diff --check` clean, docs updated.
REMAINING UNKNOWNS:
- Extending `standalone_set_overlay_dispatch` to `SET00..SET05` (`137/152`) and registering `SET07` (`450/450` in `p157`/`p159`) + standalone `0TH2`/`TH2.LOW` function translations (`p31..p154` currently referencing SaturnKit `ld*/st*/native_jsr`).
EXACT NEXT ACTION:
Extend `standalone_set_overlay_dispatch` to the remaining `137/152` `SET00..SET05` core functions (`p158_set00..05_ops_*.hpp`) and wire `SET07` (`450/450` in `include/thor/game/p157_*`/`p159_*`) into `StandaloneRuntime`.

---

## Previous completed workstream — Standalone HLE & Thunk Bridge (`STANDALONE_HLE_INTEGRATION`)

TASK: `STANDALONE_HLE_INTEGRATION`.
WHY: Bring host-decoupled `GfsHostFs`, `BupHostStorage`, `NativeInputState`, streaming `OggStream` BGM, SMPC/BIOS stubs, and `TH2.LOW` export thunk dispatch directly into SaturnKit-free `StandaloneRuntime` and `thor2_native` per ADR D-022.
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges.
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (96%) — confirmed across Windows Release (`10/10` CTest + CLI boot/metrics), Windows Debug (`9/9` CTest), and WSL GNU/Linux Release (`9/9` CTest + `--selftest`).
ALLOWED SCOPE:
- `include/thor/runtime/standalone_hle_bridge.hpp`, `src/runtime/standalone_hle_bridge.cpp`
- `include/thor/runtime/standalone_runtime.hpp`, `src/runtime/standalone_runtime.cpp`, `src/main_native.cpp`
- `CMakeLists.txt`, `tests/runtime/test_standalone_hle.cpp`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] `StandaloneRuntime` supports `mount_data_directory()` (`GfsHostFs`), `mount_save_directory()` (`BupHostStorage`), `enable_audio_directory()` (`WavAudioBank` streaming OGG), and SMPC (`0x00100000..0x0010007F`) pad/RTC I/O backed by `NativeInputState` and `BupHostStorage`.
- [x] `StandaloneRuntime::step()` dispatches `GFS_*` (`0x0607817C..0x06078FFA`), `BUP_*` (`0x06000A40..0x06000A7F`, `0x06000358`), BIOS vector/SCU stubs (`0x06000300..0x060008FF`), and `SET00..SET06` `TH2.LOW` export thunks (`0x060F8000..0x06100000`) without SaturnKit headers (`sh2.h`), verified L1 bit-exact vs `thor::sh2::step_sh2`.
- [x] `thor2_native` accepts `--data-dir`, `--save-dir`, `--audio-dir`, and `--boot-bin` while preserving `--boot`/`--frames`/`--metrics`/`--selftest`.
- [x] `test_standalone_runtime`, `test_guest_removal`, and `test_standalone_hle` pass on Windows Release (`10/10`), Windows Debug (`9/9`), and WSL GNU/Linux Release (`9/9`); all touched files <= 500 lines (`max=407` in `CMakeLists.txt`).
REMAINING UNKNOWNS:
- Full multi-frame end-to-end boot of retail `0TH2.BIN` strictly inside `thor2_native` without SaturnKit AOT generated code (`thor_native` currently registers `bb_06004000`/`bb_06004280`, so remaining `0TH2`/`TH2.LOW`/`SET00..07` C++20 game headers in `include/thor/game/` need a standalone dispatcher/runner bridge and SCU/VBlank interrupt loop in `StandaloneRuntime`).
EXACT NEXT ACTION:
Wire standalone `thor::game` C++20 block/function registration (`include/thor/game/`) and VBlank/SMPC IRQ frame dispatch loop into `StandaloneRuntime` / `thor2_native` so `thor2_native --boot-bin 0TH2.BIN` executes frames via promoted native functions instead of `step_sh2` fallback.

---

## Previous completed workstream — Decouple Disc/Sound/Saves & Portable Math (`NATIVE_HLE_DECOUPLE`)

TASK: `NATIVE_HLE_DECOUPLE`.
WHY: Cut remaining Saturn hardware emulation from the native build:
  1. Remove `__int128` from `sh2_mac_l` (portable standard C++20 64-bit arithmetic).
  2. Switch `WavAudioBank` BGM music playback to streaming OGG Vorbis (removing multi-megabyte full-file WAV RAM copies) and omit M68K/SCSP emulation from Release builds (`THOR_ENABLE_SATURN_AUDIO=OFF` in Release).
  3. Replace CD-Block/ISO reading with direct host file reads via GFS interception (`GfsHostFs`).
  4. Connect real host BUP save files (`BupHostStorage`) and portable native input (`NativeInputState`).
CURRENT MILESTONE: D-022 Standalone Native HLE Bridges (decouple disc/audio/BUP/input).
TASK STATUS: COMPLETE (VERIFIED & DOCUMENTED).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (95%) — confirmed across Windows Debug/Release, WSL GNU/Linux Release, and live AOT vertical slice + pipe execution.
ALLOWED SCOPE:
- `tools/aot_windows_smoke/probes/patch_saturnkit_overlay.py`, `include/thor/game/p159_set07_sys_ops.hpp`, `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1`, `oth2_vertical_slice_probe.cpp`, `oth2_vertical_slice_hw.hpp`, `win32_vdp_window_probe.cpp`
- `CMakeLists.txt`, `include/thor/hw/{ogg_stream,vorbis_internal,wav_audio_bank,native_system,gfs_host_fs,bup_host_storage,native_input}.hpp`, `src/hw/*.cpp`
- `tests/hw/*`, `tests/runtime/*`, `TASK.md`, `docs/*`
ACCEPTANCE CRITERIA:
- [x] Zero `__int128` in `sh2_mac_l` (`sh2.h` via overlay patcher + `p159_set07_sys_ops.hpp` overflow-safe 48-bit saturation).
- [x] `WavAudioBank` streams `.ogg` BGM tracks chunk-by-chunk with minimal RAM footprint (`OggStream`), and Release CMake/AOT builds do not compile/link M68K/SCSP (`THOR_ENABLE_SATURN_AUDIO=OFF`).
- [x] `GfsHostFs` serves `GFS_Init`/`NameToId`/`Open`/`Close`/`Seek`/`Tell`/`GetFileSize`/`GetFileInfo`/`Load`/`Fread`/`Nw*` directly from a host directory without CD-Block/ISO dependency (`cd_cmds=0` in vertical slice & live `SET06` boot).
- [x] `BupHostStorage` persists real host `.bup` save files (`dev0_THOR_SYSTEM.bup` verified in live run + unit tests) and `NativeInputState` provides host-backed pad input (`test_bup_and_input` passed).
- [x] All modified/new source files <= 500 lines (`OVER_500=0`, max `481` lines), `git diff --check` clean, Windows Release `9/9` / Windows Debug `754/755` / WSL Release `8/8` green, docs updated.
REMAINING UNKNOWNS:
- Standalone `thor2_native` runtime loop integration for the `434` `TH2.LOW` export thunks (per ADR D-022) and non-AOT HLE dispatch of `GfsHostFs`/`BupHostStorage`/`NativeInputState` without SaturnKit probe wrappers.
- Why `4` `run_gameplay_suite.py` pause-open checkpoints hit idle PC `0x002E275A` vs `0x06014D78` under zero-latency `GfsHostFs` loading, and updating release-mode audio assertions that no longer expect SCSP hardware `slots>=1`.
EXACT NEXT ACTION:
Wire `GfsHostFs`, `BupHostStorage`, `NativeInputState`, streaming `OggStream` BGM, and `TH2.LOW` export thunk HLE dispatch into `StandaloneRuntime` / `thor2_native` per ADR D-022.

---

## Previous completed milestone — SET07 overlay AOT (`RE_GAME_P157_SET07_SWEEP`)

TASK: `RE_GAME_P157_SET07_SWEEP`.
WHY: Continue verified direct SH-2 to C++20 recovery for the remaining SET07 overlay functions.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first verification.
TASK STATUS: COMPLETE (SET07 450/450 + SET00..SET06 152/152 + ADR D-022) — P151–P159 COMPLETE / VERIFIED.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (92–95%) for P159 (remaining `117` SET07 entries: SR/MAC/shared-PC, bringing SET07 to `450/450`), supported by exact AOT semantics in `p_set07_0*.cpp` and SaturnKit-free `p159_set07_sys_ops.hpp` helpers.
LAST SLICE CONFIDENCE EVIDENCE: Verified all `117` remaining SET07 entries (`p159_set07_ops_1..38.hpp`, splitting `0x060DA164`, `0x060DFD54`, `0x060E3AEE` into `<= 440`-line chunked state machines) dispatched via `handle_p159_set07_func` from `oth2_native_game_p157_dispatch.hpp`.
P159 COMPLETE RESULT: Completed remaining `117` SET07 entries (SET07 is now `450/450` = `100%` covered in SaturnKit-free C++20 headers). `test_p159_set07_*` (2/2) passes in Windows Debug (`0.08s`), Windows Release (`0.05s`), and WSL GNU/Linux Release (`0.06s`); 120-frame smoke CRCs `0xD7C226CA` / `0xF12E4273` (`76,800` nonzero pixels), route7..route11 baseline/shadow/native parity (`0xB392D008`, `0x05251BF2`, `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`), Python `24/24 OK`, and all `p159_*` file limits (<=500 lines) pass. Exact next action: migrate remaining `0TH2`/`TH2.LOW` MMIO/system stubs and `434` `TH2.LOW` export thunks to standalone native HLE bridges in `thor2_native` per ADR D-022.
P157 PACKET 9 EVIDENCE: Patched NTSC `SET07.BIN`, load base `0x060D8000`, generated `p_set07_000.cpp` SHA-256 `e5de103cc27d287491254025b511454a8486a22764126dc6ccc2e8d41bf2462b`. `060DB968`, `060D872A` and `060D873C` own 12/12, 6/6 and 6/6 PCs, uniquely. DB968 copies signed halfwords from R5 to R4 for `R6>>1` elements, advances R5 in the BF/S slot on both outcomes, and polls only taken loop backedges; its 17 direct BSR callers pre-poll, while two indirect tail-JMP entries have no source poll. One path addresses VDP2 CRAM at `0x25F00000`; the established guest bus maps that domain. 872A/873C fill dynamic longword/halfword destinations for the pre-decrement R5 count, poll once before each taken body edge, and have no AOT callers (table entries alone do not prove reachability). Tests cover zero/one/many counts, odd/even byte lengths, bus order/width, CRAM address, poll totals, delay slots, T and return state. Individual runtime invocation remains UNVERIFIED.
P157 PACKET 9 ACCEPTANCE:
- [x] Preserve source operations, delay-slot order, T/register results, exact loop-backedge poll placement and no-poll DB968 indirect tail entries.
- [x] Add address contracts, English operation/wrapper explanations, injectable poll seam, deterministic guest-bus tests, exact-address dispatch and targets.
- [x] Run strict g++, Windows Debug/Release and GNU/Linux Release packet tests, 120-frame smoke, route7..route11 baseline/shadow/native parity, Python suite and diff/source limits.
- [x] Update WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and checkpoint; retain fallbacks and state runtime reachability limits.
P157 PACKET 10 EVIDENCE: Patched NTSC `SET07.BIN`, load base `0x060D8000`; active overlay table SHA-256 `d01efc4614ea6655debe73dabfbe523b93caab9ec8c78c183cfb799600fef275`. Generated `p_set07_000.cpp` SHA-256 `e5de103cc27d287491254025b511454a8486a22764126dc6ccc2e8d41bf2462b` defines `060D9630` (26 PCs), `060D9AD0` (28 PCs) and `060DA698` (35 PCs); `p_set07_002.cpp` SHA-256 `7c9adc80f3776d0d5c8bb443407e500b076fb62a95ecab1c5672d6d59c138bc3` defines `060E3052` (23 PCs) and `060E30BA` (19 PCs). The table maps all selected addresses to those exact body symbols. `060E30BA/3052` read the pointer cell at `0x060E763C` each iteration; payload domain is still unknown and remains routed through the guest bus. All five bodies have no calls, stack effects, SR writes or direct MMIO literal. Strict g++, Windows Debug/Release and GNU/Linux Release P157 CTest each pass 10/10; 120-frame smoke, route7..route11 baseline/shadow/native hashes and Python suite pass. Individual runtime invocation remains UNVERIFIED.
P157 PACKET 10 ACCEPTANCE:
- [x] Preserve each source PC, SH-2 T/register effects, exact delay-slot order and loop-backedge poll placement.
- [x] Add address contracts, English operation/wrapper explanations, injectable poll seam, deterministic guest-bus tests, exact-address dispatch and target registry.
- [x] Run strict g++, Windows Debug/Release and GNU/Linux Release packet tests, 120-frame smoke, route7..route11 baseline/shadow/native parity, Python suite and source/diff checks.
- [x] Update WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and this checkpoint; retain fallbacks and state runtime reachability limits.
P157 PACKET 11 SHORTLIST: `060DB984`, `060DD864`, `060DEECA`, `060DEFD4`, `060E3A76`.
P157 PACKET 11 CONFIDENCE EVIDENCE: Rebuilt all 450 current SET07 overlay table entries against the exact 3,686-target registry and PC ownership. These five entries each own their complete AOT source-PC set uniquely (37/37, 15/15, 25/25, 23/23, 40/40). None contains an internal call, R15/stack effect, SR write or direct MMIO literal; their HWRAM pointer cells and dynamic data remain on the existing guest-bus path. DB984 has one exact direct caller and it executes SH2_POLL before JSR. The other four have table entries but no direct callers in the generated overlay; their runtime reachability remains UNVERIFIED. DD864 has two explicit guest wait loops with a poll on each taken backedge; DEECA, DEFD4 and E3A76 have their own bounded polling edges exactly at the source branches. This establishes HIGH (92–95%) confidence for address-based L0 contracts only, not semantic names or runtime execution.
P157 PACKET 11 ACCEPTANCE:
- [x] Preserve every AOT PC, guest-bus access order/width, T/register/PC effect and exact `SH2_POLL` edge.
- [x] Add address contracts, English per-operation/wrapper descriptions and deterministic tests for both DD864 waits, DEECA bounded scan, DEFD4 lookup, E3A76 selector and DB984 branch/update behavior.
- [x] Connect exact-address dispatch and target registry; packet source/test/tool files are <=500 lines.
- [x] Run strict g++, packet CTest in Windows Debug/Release and GNU/Linux Release, smoke, route7..route11 baseline/shadow/native parity, Python suite, `git diff --check`; full project builds were attempted and their pre-existing unrelated failures recorded in WORKLOG.
- [x] Update WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and TASK; retain unknown runtime reachability and existing fallback boundaries.
P157 PACKET 11 RESULT: Added five address-based SET07 implementations (`060DB984`, `060DD864`, `060DEECA`, `060DEFD4`, `060E3A76`) with source-PC comments and guest-bus/poll contracts. SET07 is now 128/450 registered; 322 entries remain outside registration (260 unique-PC, 62 shared-PC); target registry has 3,691 unique addresses. Runtime invocation remains UNVERIFIED for four entries without direct AOT callers. Packet-specific strict g++, CTest Windows Debug/Release and WSL GNU/Linux Release pass 1/1; smoke CRCs remain `0xD7C226CA` / `0xF12E4273`; route7..route11 baseline/shadow/native parity and Python 44/44 pass. Full Windows Debug build hits an existing `max` macro error in `module_identity_registry.hpp` plus a PDB collision under parallel build; full GNU/Linux all-target build fails on existing assert-only unused variables in unrelated tests. Exact next action: rebuild source-PC ownership against 3,691 targets and shortlist packet 12 while retaining MMIO/DIVU/MAC.L fallbacks.
P157 PACKET 12 CONFIDENCE EVIDENCE: Rebuilt all 450 current SET07 overlay bodies against the 3,691-target registry and PC owners. `060E48B4` uniquely owns 25/25 PCs in `p_set07_003.cpp` (SHA-256 `67aa88c61589e932709651ed3292f399333694aee13d8f139838ce8c49c5f398`), with exact active-table mapping. It has no internal/external calls, stack writes, indirect control flow, or direct MMIO literal. Both generated callers (`060E1BFC`, `060DF81E`) pass R4=R15 and pre-poll; both also set R5=0 immediately before entry. The body reads one byte from `0x060E765C + R5`, writes one longword to R4, raises SR.IMASK and later restores the saved mask, with `SH2_POLL(c)` after each `sh2_set_sr`. This gives HIGH (>=92%) confidence for a register/SR/guest-bus L0 translation; it does not prove semantic purpose or per-entry runtime reachability. Similar address `060E4758` remains fallback because it forms a dynamic destination with `OR 0x40000000` into an unclassified region.
P157 PACKET 12 ACCEPTANCE:
- [x] Preserve the exact 25 source PCs, R0/R2/R3/R5/R6, SR effects, untouched T, return PC, byte-read/longword-write order, and both polls after `sh2_set_sr`.
- [x] Add address contracts, concise English operation/wrapper explanations, injectable SR and poll callbacks, and deterministic tests covering SR masking/restoration, both poll observations and guest-bus access.
- [x] Connect exact-address dispatch and target registry; each changed code/test/tool file is <=500 lines.
- [x] Run strict g++, P157 CTest in Windows Debug/Release and GNU/Linux Release, smoke, route7..route11 baseline/shadow/native parity, Python suite, source limits and `git diff --check`.
- [x] Update WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and TASK; keep `060E4758` and established MMIO/DIVU/MAC.L fallbacks intact.
P157 PACKET 12 RESULT: Added documented native operation `060E48B4`. SET07 is now 129/450 registered; 321 entries remain outside registration (259 unique-PC, 62 shared-PC); target registry has 3,692 unique addresses. Both callers pre-poll and the verified runtime routes remain at their required hashes. Invocation by route scenarios remains unverified. Strict g++, CTest for all 12 P157 packets in Windows Debug/Release and WSL GNU/Linux Release, smoke CRCs `0xD7C226CA` / `0xF12E4273`, route7..route11 baseline/shadow/native parity and Python 44/44 pass. Full-project builds were not repeated; the earlier unrelated full-build failures remain documented in the prior checkpoint. Exact next action: rebuild source-PC ownership against 3,692 targets and audit SET07 packet 13; retain the existing fallback frontier.
P157 PACKET 13 CONFIDENCE EVIDENCE: Rebuilt all 450 current SET07 overlay bodies against the 3,692-target registry and PC owners. `060DDAD8` uniquely owns 5/5 PCs in `p_set07_001.cpp` and maps to the exact active-table entry. Its body pushes PR as one guest longword, performs one constant-target JSR to `060E0E24` with a source poll immediately before the call, restores PR from the guest stack, and returns zero in the RTS delay slot. It has no direct MMIO literal or indirect control flow. The called `060E0E24` is unregistered and stays on the existing authoritative call fallback, so this packet does not promote or make claims about the callee. Runtime reachability of DDAD8 remains UNVERIFIED. This supports a HIGH (>=92%) exact address-level L0 contract for DDAD8.
P157 PACKET 13 ACCEPTANCE:
- [x] Preserve the five source PCs, guest-stack write/read order, JSR PR and poll timing, return delay-slot R0, and final PC.
- [x] Add address contract, concise English operation/wrapper explanations, injectable call and poll callbacks, and deterministic stack/bus tests.
- [x] Connect exact-address dispatch and target registry while leaving `060E0E24` on fallback; keep changed code/test/tool files <=500 lines.
- [x] Run strict g++, P157 CTest in Windows Debug/Release and GNU/Linux Release, smoke, route7..route11 baseline/shadow/native parity, Python suite, source limits and `git diff --check`.
- [x] Update WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and TASK; retain current fallback boundaries and record runtime reachability as UNVERIFIED.
P157 PACKET 13 RESULT: Added documented native operation `060DDAD8` while keeping callee `060E0E24` on authoritative fallback. SET07 is now 130/450 registered; 320 entries remain outside registration (258 unique-PC, 62 shared-PC); target registry has 3,693 unique addresses. Runtime invocation remains UNVERIFIED. Strict g++, CTest for all 13 P157 packets in Windows Debug/Release and WSL GNU/Linux Release, smoke CRCs `0xD7C226CA` / `0xF12E4273` (76,800 nonzero pixels), route7 (frames 3670/3830) and route8..route11 baseline/shadow/native parity (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`), Python 44/44, source limits and `git diff --check` pass. Exact next action: audit and implement P157 packet 14 (`060E4A5C` — 76 unique PCs, no calls/SR/stack/MMIO) while retaining the existing fallback frontier.
P157 PACKET 14 CONFIDENCE EVIDENCE: Rebuilt all 450 SET07 bodies against the 3,693-target registry and PC ownership. `060E4A5C` uniquely owns 76/76 PCs in `p_set07_003.cpp` (SHA-256 `67aa88c61589e932709651ed3292f399333694aee13d8f139838ce8c49c5f398`) and maps to the exact active-table entry. Both direct callers (`060DF8BE..060DF8C0`, `060DF8F4..060DF8F6`) pass `R4=ld32(r[15])` and pre-poll. The body is a pure selector over `R4` reading 16-bit/32-bit fields at `0x060E6F18+4/6` and `0x060E6F5C`, with `SH2_POLL(c)` on each taken backward branch and no calls, SR writes, stack effects or MMIO literals. Confidence HIGH (>=92%) for an address-based L0 contract; runtime reachability remains UNVERIFIED.
P157 PACKET 14 ACCEPTANCE:
- [x] Preserve all 76 source PCs, selector branches, guest-bus widths/addresses, shift/mask/T results, RTS delay slots and exact backward-branch `SH2_POLL` edges.
- [x] Add address contract, concise English operation/wrapper explanations, injectable poll callback, deterministic tests for all selector values and default return, exact-address dispatch and target registry.
- [x] Keep all changed code/test/tool files <=500 lines and run strict g++, P157 CTest (Windows Debug/Release, GNU/Linux Release), 120-frame smoke, route7..route11 parity, Python suite and `git diff --check`.
- [x] Update WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and TASK; retain all established fallback boundaries.
P157 PACKET 14 RESULT: Added documented native operation `060E4A5C`. SET07 is now 131/450 registered; 319 entries remain outside registration (257 unique-PC, 62 shared-PC); target registry has 3,694 unique addresses. Runtime invocation remains UNVERIFIED. Strict g++, CTest for all 14 P157 packets in Windows Debug/Release and WSL GNU/Linux Release, smoke CRCs `0xD7C226CA` / `0xF12E4273` (76,800 nonzero pixels), route7 (frames 3670/3830) and route8..route11 baseline/shadow/native parity (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`), Python 44/44, source limits and `git diff --check` pass. Exact next action: implement P157 packet 15 (`060E24D6`, `060DDE88`, `060D8F48`, `060E0D8C`, `060E0DA2`) while keeping unpromoted callees (`060D8E58`, `060D947C`, `060E0DB4`) on fallback.
P157 PACKET 15 SHORTLIST: `060E24D6`, `060DDE88`, `060D8F48`, `060E0D8C`, `060E0DA2`.
P157 PACKET 15 ACCEPTANCE:
- [x] Preserve all 33 source PCs, stack push/pop order, pre-call `SH2_POLL` edges, no-poll tail jumps, RTS delay slots and unpromoted callee fallbacks.
- [x] Add address contracts, concise English descriptions, injectable callbacks, deterministic tests, exact-address dispatch and target registry.
- [x] Run strict g++, P157 CTest (Windows Debug/Release, GNU/Linux Release), 120-frame smoke, route7..route11 parity, Python suite, source limits and `git diff --check`.
- [x] Update WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and TASK; retain all established fallback boundaries.
P157 PACKET 15 RESULT: Added five documented SET07 call/tail/stack wrappers (`060E24D6`, `060DDE88`, `060D8F48`, `060E0D8C`, `060E0DA2`). SET07 is now 136/450 registered; 314 entries remain outside registration (252 unique-PC, 62 shared-PC); target registry has 3,699 unique addresses. Runtime invocation remains UNVERIFIED. Strict g++, CTest for all 15 P157 packets in Windows Debug/Release and WSL GNU/Linux Release, smoke CRCs `0xD7C226CA` / `0xF12E4273` (76,800 nonzero pixels), route7 (frames 3670/3830) and route8..route11 baseline/shadow/native parity (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`), Python 44/44, source limits and `git diff --check` pass. Exact next action: implement P157 packet 16 (`060DED1C`, `060E2ABC`, `060E1240`, `060E125C`, `060E1304`).
P157 PACKET 16 SHORTLIST: `060DED1C`, `060E2ABC`, `060E1240`, `060E125C`, `060E1304`.
P157 PACKET 16 ACCEPTANCE:
- [x] Preserve all 56 source PCs, stack frames, pre-call `SH2_POLL` edges, no-poll tail jumps, sign-extended 1/2/4-byte loads, RTS delay slots and unpromoted callee fallbacks.
- [x] Add address contracts, concise English descriptions, injectable callbacks, deterministic tests, exact-address dispatch and target registry.
- [x] Run strict g++, P157 CTest (Windows Debug/Release, GNU/Linux Release), 120-frame smoke, route7..route11 parity, Python suite, source limits and `git diff --check`.
- [x] Update WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and TASK; retain all established fallback boundaries.
P157 PACKET 16 RESULT: Added five documented SET07 call/tail/stack-read wrappers (`060DED1C`, `060E2ABC`, `060E1240`, `060E125C`, `060E1304`). SET07 is now 141/450 registered; 309 entries remain outside registration (247 unique-PC, 62 shared-PC); target registry has 3,704 unique addresses. Runtime invocation remains UNVERIFIED. Strict g++, CTest for all 16 P157 packets in Windows Debug/Release and WSL GNU/Linux Release, smoke CRCs `0xD7C226CA` / `0xF12E4273` (76,800 nonzero pixels), route7 (frames 3670/3830) and route8..route11 baseline/shadow/native parity (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`), Python 44/44, source limits and `git diff --check` pass. Exact next action: audit and implement P157 packet 17 (`060E16FA`, `060E45E2`, `060DDD74`, `060E3B52`, `060E16DC`).
P157 PACKET 17 SHORTLIST: `060E16FA`, `060E45E2`, `060DDD74`, `060E3B52`, `060E16DC`.
P157 PACKET 17 ACCEPTANCE:
- [x] Preserve all 64 emitted PCs, indirect table-tail `jmp @r0` via `0x060E5EF4`, `native_jsr` + `SH2_RET`, loop backedge `SH2_POLL` in `060E3B52`, and unpromoted callee fallbacks (`060E3984`).
- [x] Add address contracts, concise English descriptions, injectable callbacks, deterministic tests, exact-address dispatch and target registry.
- [x] Run strict g++, P157 CTest (Windows Debug/Release, GNU/Linux Release), 120-frame smoke, route7..route11 parity, Python suite, source limits and `git diff --check`.
P157 PACKET 18 SHORTLIST: `060E1BF4`, `060E2DA2`, `060E4538`, `060E3170`, `060E57E0`.
P157 PACKET 18 ACCEPTANCE:
- [x] Preserve all 79 unique PCs, stack frames, pre-call `SH2_POLL` edges, conditional stores, 16-bit mask overlap checks, and fallback callee (`060DDC74`).
- [x] Add address contracts, concise English descriptions, injectable callbacks, deterministic tests, exact-address dispatch and target registry.
- [x] Run strict g++, P157 CTest (Windows Debug/Release, GNU/Linux Release), 120-frame smoke, route7..route11 parity, Python suite, source limits and `git diff --check`.
PARALLEL AUDIT FRONTIER (2026-12-07):
- [x] SET07 62 shared-PC entries clustered into 17 disjoint clusters (8 Category A safe, 6 Category B decomposable, 3 Category C complex/fallback) + full MMIO/SR/MAC/DIVU inventory.
- [x] SET00..SET06 readiness audit complete: 593 total entries (7 `0x060F8000` data, 434 TH2.LOW thunks, 152 core functions, 0 MMIO/SR/MAC/DIVU, 31 address collisions on `0x060F8000`); requires `module-generation-qualified` dispatch before porting `SET06 -> SET00 -> SET01 -> SET03 -> SET02 -> SET05 -> SET04`.
- [x] Base (`0TH2.BIN` / `TH2.LOW`) 106 fallback entries audit complete: 5 immediately unblockable A1 candidates (`06009D56`, `0600953A`, `002E7464`, `0606FD9A`, `06071376`), 7 A2 candidates calling fallback, 94 remaining on fallback.
P157 PACKET 13 NEXT AUDIT: Rebuild ownership against the updated target registry and inspect the next unresolved SET07 body group. Preserve `060E4758` dynamic-region access, `060E4784` SCU MMIO, `060D9E82` VDP1 write-register, `060E0D28` DIVU MMIO and `060E0D4C` MAC.L fallbacks unless their subsystem contracts become proven.
P157 PACKET 5 CONFIDENCE EVIDENCE: Rebuilt the full 450-body SET07 PC-owner map. `060DF4DA` owns 43/43 PCs, `060D8252` 63/63 and `060E2240` 56/56; none has calls, polls, SR effects, stack-pointer changes, indirect flow or MMIO literals. The first and third copy longwords and extended bytes through guest pointers, including stack-provided pointers; the second initializes guest RAM at `0x060EB218`, `0x060EB228` and `0x060EB26C..0x060EB2D0`. Existing SaturnKit bus adapter preserves address routing, endian and access width. This evidence qualifies only these three address-based L0 bodies. Confidence HIGH (92–95%).
P157 PACKET 5 ACCEPTANCE:
- [x] Preserve every AOT operation and source PC, including conditional branches, sign/zero extension, guest access order, final T and PR return.
- [x] Add address contracts, concise English descriptions, deterministic guest-bus tests and wire the exact-address dispatch and target registry.
- [x] Run strict packet tests, integrated checks, Windows 120-frame smoke, route parity, Python suite, source limits and `git diff --check`.
- [x] Update WORKLOG and REVERSE_ENGINEERING with provenance and verification; refresh TASK with counts and next audit frontier.
P157 PACKET 7 CONFIDENCE EVIDENCE: Patched NTSC `SET07.BIN`, load base `0x060D8000`: `060D9DB4` in generated `p_set07_000.cpp` (SHA-256 `e5de103cc27d287491254025b511454a8486a22764126dc6ccc2e8d41bf2462b`) owns 55/55 unique PCs; `060DD79C` in `p_set07_001.cpp` (SHA-256 `3a3877909ab471a7373ee8e722cacdfb5c9b6db04a0a6e7441ba6960fe355de5`) owns 75/75 unique PCs. Both callers poll before entry. D9DB4 writes 16-bit `R4&7` to VDP1 TVMR at `0x25D00000`, with balanced SP-8/RTS-slot restore and ordered WRAM table effects. DD79C writes branch-selected 16-bit FBCR at `0x25D00002`, updates WRAM shadows and restores R14/R13/R11 with R14 in the RTS delay slot. `native_system.cpp` maps these addresses to implemented VDP1 TVMR/FBCR state; `test_native_subsystems.cpp` already checks both register paths. Confidence HIGH (~92%) for the exact L0 guest-bus and L3 device-state effects. Keep `060D9E82` on fallback because EWDR/EWLR/EWRR writes are currently accepted but not modeled; keep `060E4784` on fallback due the SCU `MMIO_PROHIBITED` policy.
P157 PACKET 7 ACCEPTANCE:
- [x] Preserve every AOT operation/source PC, conditional branch, T update, delay slot, memory width/order and stack save/restore.
- [x] Add address contracts, English operation/wrapper descriptions, deterministic VDP1 guest-bus tests, exact-address dispatch and target registry; existing device tests confirm TVMR/FBCR dispatch.
- [x] Run strict packet test, Windows Debug/Release and GNU/Linux Release CTest, 120-frame smoke, route7..route11 parity, Python suite, source limits and `git diff --check`.
- [x] Update WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and TASK checkpoint; retain fallbacks for unmapped VDP/SCU effects.
P157 PACKET 8 CONFIDENCE EVIDENCE: Rebuilt all 450 SET07 source-PC owners against the current 3,675-target registry. From generated `p_set07_000.cpp` SHA-256 `e5de103cc27d287491254025b511454a8486a22764126dc6ccc2e8d41bf2462b`, `060D97C4`, `060DB200` and `060D95FC` own 9/9, 17/17 and 23/23 unique PCs. They perform a bounded byte fill, eight ordered halfword copies, and a bounded signed-byte comparison respectively; all guest reads/writes use dynamic or known HWRAM pointers, with no calls, SR, stack or MMIO effects. Every direct generated caller polls before entry; each body has one SH2_POLL on its own loop backedge. Exact delay slots, T conditions, guest access widths and return register effects are visible in AOT. Confidence HIGH (92–94%) for these L0 contracts, contingent on tests asserting the backedge poll callback counts.
P157 PACKET 8 ACCEPTANCE:
- [x] Preserve every AOT operation/source PC, all loop termination conditions, branch delay slots, T results, memory widths/order and PR/PC behavior.
- [x] Inject a testable poll callback and invoke actual `SH2_POLL(c)` exactly once per AOT loop backedge; test poll counts for zero/one/many iterations and early exits.
- [x] Add address contracts, English operation/source-PC descriptions, guest-bus tests, exact-address dispatch and target registration; keep all code/test/tool files <=500 lines.
- [x] Run strict packet tests, Windows Debug/Release and GNU/Linux Release CTest, 120-frame smoke, route7..route11 baseline/shadow/native parity, Python suite, source-limit scan and `git diff --check`.
- [x] Update WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and TASK checkpoint; preserve all unrelated fallback entries.
P156 SHORTLIST: `060D9E4C`, `060DBDF4`, `060E0D9E`.
- [x] Preserve the P148 base fallback inventory and P149–P155 verification results without changing the oracle.
- [x] Rebuild the current 361-entry SET07 remainder and audit selected source-PC ownership, flow, stack, calls, polls, SR and MMIO-sensitive constants.
- [x] Translate only candidates with >=90% documented confidence; retain fallback for all unselected addresses and keep source/test/build/tool files <=500 lines.
- [x] Add English editing descriptions and deterministic packet tests registered in CMake.
- [x] Run strict g++ tests, integrated syntax check, 120-frame smoke, route7 and route8..route11 baseline/shadow/native parity, Python suite, source-limit check and `git diff --check`.
- [x] Update WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and TASK checkpoint.
P157 AUDIT INTAKE:
- [x] Rebuild the generated SET07 list against the P156 target registry: 450 unique entries, 92 registered, 358 outside native registration.
- [ ] Reconcile the current 346-entry remainder against prior fallback/reject records and source-PC ownership.
- [x] Audit packet-1 source-PC ownership and exact straight-line effects; retain all unselected addresses on fallback.
- [ ] Continue reviewing bodies with calls, polls and balanced stack effects without weakening fallback boundaries.
P157 PACKET 1 SHORTLIST: `060D879A`, `060D87B8`, `060DDE5A`.
P157 PACKET 1 CONFIDENCE EVIDENCE: Rebuilt all 450 SET07 AOT entry bodies from the local generated `vslice_gen` sources and compared them against the live target list. Each selected entry has unique operation-PC ownership across all 450 bodies (14/14, 10/10 and 2/2 PCs respectively). The three bodies contain no calls, polls, SR accesses, stack changes or non-return branches. Their ordered loads/stores and sign/zero extension are explicit in AOT; wrappers will use the existing SaturnKit guest-memory adapter for `0x25F80000`, `0x060E601C` and `0x25890008`, preserving its address mapping, endian and width behavior. This evidence qualifies only the three selected entries.
P157 PACKET 1 ACCEPTANCE:
- [x] Add address-based constants and concise English operation/wrapper descriptions; preserve each original source PC and return behavior.
- [x] Add deterministic memory/register tests and wire them through the existing packet CMake include without exceeding 500 lines per code file.
- [x] Verify strict GNU C++20 packet test, integrated syntax, Windows vertical smoke, route parity, Python suite, source limits and `git diff --check`.
- [x] Record implementation, completed checks and the remaining audit frontier in WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and TASK.
PRELIMINARY FILTER NOTE: A conservative short-body filter still flags `060E0D4C`, the known MAC.L memory leaf; it remains fallback. This filter is not a full candidate audit and does not establish that the other 357 entries are unsafe, data or unreachable.
KNOWN UNKNOWNS: Exact invocation of individual P149–P157 functions remains uncounted; 327 SET07 entries remain outside registration; 106 base definitions remain on fallback after P148; SET00..SET06 require module-generation-qualified dispatch; P140 route8 non-hash stack/audio telemetry remains unresolved.
ALLOWED SCOPE: P157 SET07 remainder audit and any bounded packet meeting the evidence gate; relevant project records and `TASK.md`.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
LAST VERIFIED RESULT: P157 packets 1–10 add 31 entries (3,686 unique target addresses; 123 of 450 SET07 entries registered, 327 outside registration). Packet10 strict GNU C++20 test passes; Windows Debug, Windows Release and GNU/Linux Release P157 CTest pass 10/10. Python unittest passes 44/44. The final-source 120-frame smoke reports CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`) and 76,800 nonzero pixels. Route7..route11 baseline/shadow/native checkpoints all match, including terminal hashes `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F` and `0xFE41BE4F`. Remaining PC ownership finds 265 fully unique and 62 shared-PC entries. `060E4784` remains fallback due SCU MMIO policy; `060D9E82` remains fallback because its EWDR/EWLR/EWRR writes are not modeled; `060E0D28` remains fallback for SH-2 DIVU MMIO; `060E0D4C` remains fallback for MAC.L. Individual runtime invocation counts remain UNVERIFIED.
EXACT NEXT ACTION: Continue the 327-entry SET07 owner/flow audit; assess further evidence-qualified entries, preserving exact backedge polls and all known fallback boundaries. Planned SET00..SET06 recovery follows the SET07 sweep.
P157 PACKET 9 CONFIDENCE EVIDENCE: Rebuilt all 450 SET07 source-PC owners against the 3,678-target registry. Generated `p_set07_000.cpp` SHA-256 `e5de103cc27d287491254025b511454a8486a22764126dc6ccc2e8d41bf2462b` assigns `060DB968`, `060D872A` and `060D873C` 12/12, 6/6 and 6/6 unique PCs. DB968 copies `R6>>1` halfwords from `R5` to `R4`, advances `R5` in the BF/S delay slot, and polls only when taking its loop backedge; all 17 BSR callers poll before entry, while two indirect tail-JMP entries have no source poll and must remain without one. A caller forms `R4` in the VDP2 CRAM range, which the existing SaturnKit bus maps. D872A/D873C fill dynamic guest addresses with longwords/halfwords and poll on the taken BF/S backedge; their addresses are in the AOT function table but no direct caller was found, so do not claim runtime reachability. Confidence HIGH (92–94%) for exact L0 effects, contingent on zero/odd/even/many iteration, CRAM/WRAM address and poll-count tests.
P157 PACKET 9 ACCEPTANCE:
- [x] Preserve every AOT operation/source PC, `SH2_POLL` only at exact loop backedges, decrement/address delay slots, final T/register values and PR/PC.
- [x] Test DB968 odd/even counts, dynamic R4/R5 pointers and CRAM bus accesses; test both fills for zero/one/many lengths, access width/order and exact poll counts. Keep both indirect tail-JMP callers free of added polls.
- [x] Add address-based contracts, concise English descriptions, width-aware SaturnKit guest bus, exact-address dispatch and registry targets; keep code/test/tool files <=500 lines.
- [x] Run strict packet test, Windows Debug/Release and GNU/Linux Release CTest, smoke, route7..route11 baseline/shadow/native, Python suite, diff check and changed-source limit check.
- [x] Update WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and TASK checkpoint; report runtime invocation counts as UNVERIFIED where not directly observed.
P157 PACKET 6 CONFIDENCE EVIDENCE: From generated `p_set07_000.cpp` SHA-256 `e5de103cc27d287491254025b511454a8486a22764126dc6ccc2e8d41bf2462b`, entries `060D93D4`, `060D92B8` and `060D9674` own 77/77, 83/83 and 93/93 unique PCs. Each performs a 32-step `ROTCL`/`DIV1` sequence, with `DIV0U` for the first and `DIV0S` setup for the latter two; the AOT bodies preserve exact stack saves/restores, T/Q/M transitions and RTS delay-slot pops. Their zero-input branches write `0x44E` to HWRAM `0x060EB66C`. They contain no guest calls, polls, SR/indirect-flow or MMIO effects, and all generated callers poll before entry. The current SH-2 executor DIV1 transition matches the SaturnKit AOT helper for Rn/Q/M/T; tests must compare the complete input/output edge vectors against the executor contract. Confidence HIGH (~93%) for these L0 effects only.
P157 PACKET 6 ACCEPTANCE:
- [x] Preserve every AOT PC and exact DIV0U/DIV0S, ROTCL/DIV1/ADDC, stack and RTS delay-slot order through guest bus.
- [x] Add address contracts, English operation/source-PC descriptions, deterministic edge-vector and memory-event tests, dispatch and target registration.
- [x] Run strict packet tests, Windows Debug/Release and GNU/Linux Release packet CTest, 120-frame smoke, route parity, Python suite, source limits and `git diff --check`.
- [x] Update WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and TASK counts/checkpoint.
P157 PACKET 2 SHORTLIST: `060DDE74`, `060DDEA6`, `060DDEB8`.
P157 PACKET 2 CONFIDENCE EVIDENCE: Rebuilt all 450 generated SET07 bodies and compared source PCs across the full overlay. Each selected two-PC leaf has unique operation-PC ownership and is absent from target registration and prior explicit reject comments. Each performs one halfword read or write at the fixed guest address `0x25890008` or `0x2589000C`, then returns through PR; no call, poll, SR/stack mutation, or non-return branch is present. Existing SaturnKit guest-bus adapter preserves address routing and 16-bit guest semantics. Confidence HIGH (92%) for these three L0 effects only.
P157 REMAINDER INVENTORY SNAPSHOT AFTER PACKET 3: 450 total SET07 bodies, 101 registered, 349 outside registration. Static PC ownership finds 287 remainder entries with fully unique source PCs and 62 with one or more shared PCs. The 14 named P77-P80/P94-P95 explicit fallbacks and three additional explicit dispatch rejects do not intersect this remainder. These are review counts only; no unselected address is classified data/unreachable, and poll/call/stack/SR/MMIO flags overlap.
P157 PACKET 2 ACCEPTANCE:
- [x] Add address contracts, English operation/wrapper descriptions and source-PC comments.
- [x] Add deterministic tests for both fixed guest words, signed read behavior, access width/order and PR return.
- [x] Run strict packet test, Windows Debug/Release and GNU/Linux Release CTest, smoke, route parity, Python tests, line limits and diff check.
- [x] Update project records with verified results and remaining frontier.
P157 PACKET 3 SHORTLIST: `060DE042`, `060DE070`, `060DDE60`.
P157 PACKET 3 CONFIDENCE EVIDENCE: Rebuilt all 450 generated SET07 bodies and compared source PCs globally. The candidates own 16/16, 11/11 and 9/9 unique operation PCs; none uses SR, stack effects or SH2_POLL. The first copies four signed halfwords from the R4 input buffer to ordered fixed word fields, the second copies four fields to the R4 output buffer, and the third updates a separate word then directly tail-branches to the already-promoted `060DDE74`, executing its own final halfword store in the branch delay slot. This direct BRA has no poll edge. Confidence HIGH (92%) for these exact L0 memory/register/order contracts; no semantic data names are inferred.
P157 PACKET 3 ACCEPTANCE:
- [x] Add address contracts, English operation/wrapper descriptions and per-source-PC comments.
- [x] Add deterministic tests for copy directions, signed words, ordered accesses, tail target, delay-slot write and PR preservation.
- [x] Run strict packet test, Windows Debug/Release and GNU/Linux Release CTest, smoke, route parity, Python tests, line limits and diff check.
- [x] Update project records with verified results and remaining frontier.
P157 REMAINDER INVENTORY AFTER PACKET 3: 450 total SET07 bodies, 101 registered, 349 outside registration. Static PC ownership finds 287 remaining entries with fully unique source PCs and 62 with one or more shared PCs. The explicit fallback/reject intersection remains empty; these are review counts only.
P157 PACKET 4 SHORTLIST: `060E5D50`, `060E5EB0`, `060E5EBC`.
P157 PACKET 4 CONFIDENCE EVIDENCE: Rebuilt all 450 generated SET07 bodies and compared ownership across every source PC. The candidates own 34/34, 5/5 and 8/8 unique source PCs and are absent from registration. Their only external device word is the already-audited SH-2 high-address register at `0xFFFFFFB0`, accessed through the existing guest bus as in native P38/P39 entries. `060E5EB0` clears bit 0 and writes it back in the RTS delay slot; `060E5EBC` extracts bits 2 and 1 into ordered output words; `060E5D50` applies four mask-controlled updates with the `BF/S` MMIO read in its delay slot and repeats guest flag reads in AOT order. No calls, SH2_POLL, SR changes or stack effects occur. Confidence HIGH (92%) for these exact L0 register, bus and control-flow effects. `060E0D28` remains fallback because it writes the SH-2 DIVU block at `0xFFFFFF00`; `060E0D4C` remains fallback for MAC.L accumulator memory behavior.
P157 PACKET 4 ACCEPTANCE:
- [x] Add address contracts, English operation/wrapper descriptions and comments at every source PC.
- [x] Add deterministic tests for FFB0 bit masks, conditional updates, delay-slot ordering, guest bus ordering and PR return.
- [x] Run strict packet test, Windows Debug/Release and GNU/Linux Release CTest, smoke, route parity, Python tests, line limits and diff check.
- [x] Update WORKLOG, REVERSE_ENGINEERING, ROADMAP, PROJECT_STATE and TASK checkpoint.

P157 REMAINDER INVENTORY AFTER PACKET 4: 450 total SET07 bodies, 104 registered, 346 outside registration. Static PC ownership finds 284 remainder entries with fully unique source PCs and 62 with one or more shared PCs. `060E0D28` remains fallback for DIVU MMIO and `060E0D4C` remains fallback for MAC.L accumulator-memory behavior.

### Completed session — P155 SET07 selector and object-state packet

P155 promoted 15 address-based SET07 routines: `060D830C`, `060D8F70`, `060D8F98`, `060D9F70`, `060DB434`, `060DB448`, `060DBE92`, `060DEDAC`, `060E1144`, `060E2012`, `060E3196`, `060E3528`, `060E36A8`, `060E3B4A` and `060E460C`. Their AOT operation order, branch outcomes, `T` flag updates and return delay slots are documented in English. Mutable guest pointers still use the existing SaturnKit bus adapter; unselected overlay routines remain fallback.

Five strict g++ tests and Windows Debug/Release plus GNU/Linux Release CTest pass 5/5 for P155. Re-running the fixture-refactored P154 tests in all three configurations passes 5/5 as well. Integrated dispatcher syntax passes. The 120-frame smoke reports CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`) and 76,800 nonzero pixels; Python unittest passes 44/44. Route7 hashes match at frames 3670/3830, and route8..route11 match baseline/shadow/native at every configured checkpoint, including terminal hashes `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F` and `0xFE41BE4F`. The registry contains 3,652 unique addresses; 89 of 450 SET07 entries are registered and 361 remain on fallback. No oracle under `src/sh2/` changed.

### Completed session — P154 SET07 memory accessors and initialization packet

P154 promoted 15 straight-line SET07 bodies: `060DDA7C`, `060DBEDC`, `060DF56C`, `060DDE9A`, `060E5ECE`, `060E5E8C`, `060E5E9E`, `060DDA82`, `060E0F7E`, `060E0F92`, `060E0E68`, `060E16BE`, `060DA140`, `060D8984` and `060DD884`. Every translated source-PC comment is in exact AOT order; each selected body has unique source-PC ownership and no calls, polls, SR writes, stack changes or non-return branches. The native adapter reuses SaturnKit `ld8/ld16/ld32/st8/st16/st32` to preserve guest endian and WRAM/MMIO routing.

Five strict g++ tests pass; Windows Debug, Windows Release and GNU/Linux Release CTest each pass 5/5. Integrated P147→P154 syntax passes with `-Wall -Wextra -Werror`. The 120-frame smoke reports module CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`) and 76,800 nonzero pixels. Route7 SET07 selector hashes match at frames 3670/3830; route8..route11 hashes match baseline/shadow/native at every configured checkpoint. Python unittest passes 44/44; source-limit scan and `git diff --check` pass. The registry has 3,637 unique addresses; 74 of 450 SET07 entries are registered and 376 remain outside registration on fallback. Individual invocation counts remain uncollected; no oracle under `src/sh2/` changed.

### Completed session — P153 SET07 word access and field packet

P153 promoted 15 address-based SET07 operations: `060E1810`, `060E1814`, `060E181C`, `060E1822`, `060E1828`, `060E17BA`, `060E17C6`, `060E2040`, `060E204E`, `060E205C`, `060E2068`, `060E2AD4`, `060E1FFC`, `060E2000` and `060DEF12`. Their comments identify each original guest PC and register/memory effects. The wrapper adapter forwards 32-bit accesses to SaturnKit `ld32/st32`, retaining the existing big-endian WRAM/MMIO dispatch; `060E2000` retains its balanced stack save/restore of MACL. Remaining candidates stay on the generic fallback.

Strict g++ tests pass 5/5; Windows Debug, Windows Release and GNU/Linux Release CTest each pass 5/5. Integrated P147→P153 syntax check passes with `-Wall -Wextra -Werror`. The 120-frame smoke reports `0TH2.BIN` / `TH2_LOW` CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`) and 76,800 nonzero pixels. Route7 SET07 selector hashes match at frames 3670/3830; route8..route11 hashes match baseline/shadow/native at every configured checkpoint, including terminal hashes `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F` and `0xFE41BE4F`. Python unittest passes 44/44; `git diff --check` passes. All P153 code, test, build and tool files are below 500 lines. The registry contains 3,622 unique addresses. Exact per-entry runtime counts remain uncollected; no oracle under `src/sh2/` changed.

### Completed session — P151 SET07 arithmetic and leaf packet

P151 added 12 audited native SET07 entries in four 3-function packets: `060D8F5A`, `060E0D14`, `060E0D3C`, `060E0D44`, `060E0F58`, `060E0F6C`, `060E177A`, `060E1B78`, `060E1DBC`, `060E1E08`, `060E26B4`, `060E2D14`. The neighboring memory-reading `060E0D4C` stays fallback. English function and source-PC comments explain each translated operation, including the MACH/MACL save/restore and `BT/S` delay slot.

Strict g++ tests pass 4/4; packet CTest passes 4/4 in Windows Debug, Windows Release and GNU/Linux Release. Integrated P151 dispatcher syntax check and 120-frame smoke pass (`0TH2.BIN` CRC `0xD7C226CA`, `TH2_LOW` CRC `0xF12E4273`, 76,800 nonzero pixels). Python suite passes 44/44 and `git diff --check` passes. Route8..route11 baseline/shadow/native hashes match at every configured checkpoint; terminal hashes are `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F` and `0xFE41BE4F`. P151 adds 12 target addresses; the `native_game_targets_p103.py` list is 325 lines (under the 500-line limit). Exact invocation of each P151 entry remains uncounted. No oracle under `src/sh2/` changed.

### Completed session — P152 SET07 literal-return leaves

The bounded all-body scan selected two unregistered pure leaves, `060DDE54` and `060DDEBE`, which return literal-pool values `0x25818000` and `0x25818028`. Their literal words are compile-time values in the generated AOT source; the native bodies preserve R0 and PR-return PC without guest memory accesses. `060E0D9E` stays fallback because it tail-calls another function; `060E0D4C` stays fallback because `MAC.L` reads guest memory.

One strict g++ test, Windows Debug/Release and GNU/Linux Release CTest pass 1/1. The P147→P152 dispatch syntax check passes. Route7 SET07 selector/display hashes match baseline, shadow and native at frames 3670 (`0xB392D008`) and 3830 (`0x05251BF2`). The generated list now retains all unselected addresses on fallback. No per-entry invocation count is available. The next step is a broader P153 audit of the still-unregistered SET07 bodies, including larger CFGs and memory-sensitive routines.

### Completed session — P150 SET07 shift/branch packet

P150 added 15 SET07 shift/rotate/branch entries. Five strict GNU C++20 tests and packet CTest pass in Windows Debug, Windows Release and GNU/Linux Release. Integrated dispatch syntax check, post-registration 120-frame smoke, Python suite (44/44), source limit and `git diff --check` pass. Route8..route11 hashes match baseline/shadow/native. The SET07 selector route loads the correct overlay and native matches baseline at frames 3670 and 3830; entry-specific invocation counts are not collected. Full aggregate Windows and Linux builds still hit unrelated failures documented in the P149 checkpoint.

### Completed session — P149 SET07 shift packet

P149 added 15 register-only SET07 entries. Five strict GNU C++20 tests pass; P149 CTest passes 5/5 in Windows Debug, Windows Release and GNU/Linux Release. Integrated dispatcher syntax check and post-registration 120-frame smoke pass; route8..route11 checkpoint hashes match in baseline/shadow/native. The route7 debug selector loads SET07 and reaches the display loop; native hashes match baseline at frames 3670 and 3830. Exact executions of the selected entries were not directly counted. Full aggregate builds remain blocked by unrelated Windows `max` macro errors in `module_identity_registry.hpp` and GNU Release `-Werror=unused-variable` in `test_player_input.cpp`.

### Completed audit — P148 base-module remainder

P148 rebuilt the post-P147 inventory: 3,219 canonical numbered base definitions, 3,563 registered native targets, and 106 definitions outside registration. After applying the existing documented exclusion, alternate-body and shared-body filters, 52 addresses remained for review. The established strict eligibility gate (unique operation PCs, resolved CFG, balanced stack exits, and no unverified SR/MMIO behavior) admitted zero; no gate was relaxed. These entries remain on the existing runtime fallback. This closes the inventory pass, not the implementation of those fallback functions.

### Completed session — P147 AOT sweep

### Completed session — P147 AOT sweep

TASK: `RE_GAME_P147_AOT_SWEEP`.
TASK STATUS: COMPLETE / VERIFIED — 12 eligible source-audited entries registered; all route checkpoints remain hash-identical.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (92%) for the 12 selected canonical AOT bodies, local CFGs, balanced stack exits, unique guest-PCs, and preserved call/poll/fallback contracts.
SHORTLIST: `002E8C02`, `0600EE24`, `06010EC2`, `06013246`, `06014D08`, `060203C0`, `0602778E`, `0604A658`, `06074390`, `06076114`, `060767BC`, `0607E894`.
SLICE CONFIDENCE EVIDENCE: Rebuilt all 3,219 canonical numbered base definitions against the exact post-P146 registry of 3,551 targets; 118 were outside registration. Reconciled documented fallback comments, existing native definitions and 15 alternate-definition addresses. Each selected entry has one canonical body; all 8,299 selected guest-PC operation addresses are unique against every generated body. All local labels resolve. CFG stack propagation reaches entry SP at every return/fallback exit (one to three exits per routine). No selected body writes SR or embeds a direct MMIO literal. The selected bodies contain 396 source poll sites; all direct/bounded calls retain generic fallback behavior.
ACCEPTANCE CRITERIA:
- [x] Rebuild the exact post-P146 inventory and reconcile alternate/shared definitions and documented fallback entries.
- [x] Audit the 12 selected bodies for unique source PCs, labels, stack exits, calls, polls, delay slots and SR/MMIO paths; record >=90% confidence before translation.
- [x] Translate all 12 entries with English contracts and per-operation source-PC comments; preserve runtime fallback; keep changed code/test/build/tool files <=500 lines. Long routines remain single guest-function scopes through documented guest-PC-range includes.
- [x] Run strict packet tests, 120-frame smoke, route8..route11 baseline/shadow/native hash parity, Python tests, line-limit scan and `git diff --check`.
LAST VERIFIED RESULT: Target registration is 3,563 unique addresses; 106 of 3,219 canonical numbered base definitions remain outside registration. Five strict g++ tests pass; Windows Debug/Release and GNU/Linux Release CTest each pass 5/5. Python unittest passes 44/44. The 120-frame smoke reports `0TH2.BIN` / `TH2.LOW` CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`) and 76,800 nonzero render pixels. All configured route8..route11 checkpoint hashes match baseline/shadow/native; terminal hashes are `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. Independent source-body comparison matched 8,299 guest-PC groups and 396 polls. A maintained-source scan checked 2,493 files with none above 500 lines; `git diff --check` passes. No oracle under `src/sh2/` changed.
KNOWN UNKNOWNS: 106 canonical base definitions remain outside target registration; P140 route8 non-hash stack/audio telemetry observation; planned `SET00..SET07` coverage.
ALLOWED SCOPE: P147 contract/native/test files, dispatch/target/CMake linkage and project records.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
EXACT NEXT ACTION: Rebuild the exact post-P147 canonical base inventory and reconcile fallback/alternate/shared entries before selecting P148.

### Completed session — P146 AOT sweep

TASK: `RE_GAME_P146_AOT_SWEEP`.
TASK STATUS: COMPLETE / VERIFIED — 12 eligible source-audited entries registered; previously rejected fallback entries remain excluded.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (92%) for the 12 selected canonical AOT bodies, local CFGs, balanced returns, exact source-PC identity, and preserved call/fallback contracts.
SHORTLIST: `002E44E8`, `06013D96`, `060166A2`, `06019DDC`, `0601CE86`, `060254C2`, `06026D32`, `0602F12C`, `060488AC`, `0607DAD6`, `0607E3D2`, `0607E9DC`.
SLICE CONFIDENCE EVIDENCE: Rebuilt all 3,219 canonical numbered base definitions against the exact post-P145 3,539-address registry; exactly 130 definitions were outside registration. The 12 selected entries each have one canonical body; all 2,510 selected guest-PC operation addresses are unique against every generated body. Labels resolve; CFG stack propagation reaches entry SP at every return/fallback exit. No selected body writes SR or embeds a direct MMIO constant path. Direct and bounded indirect calls preserve source polls and generic runtime `sh2_call` fallback. The selected bodies contain 98 source poll sites. `0x0602726C` was removed from the candidate set after finding the P76 record that explicitly keeps it on fallback for route9/route10 hash divergence. `0x0602B48E` remains fallback due non-entry SP at an indirect exit; `0x0600D148` remains fallback due direct VDP2 VRAM access at `0x25E00000`.
ACCEPTANCE CRITERIA:
- [x] Rebuild the exact post-P145 inventory and reconcile alternate/shared definitions and documented fallback entries.
- [x] Audit the 12 selected bodies for unique source PCs, labels, stack exits, calls, polls, delay slots and SR/MMIO paths; record >=90% confidence before translation.
- [x] Translate all 12 entries with English contracts and per-operation source-PC comments; retain runtime fallback; keep changed code/test/build/tool files <=500 lines.
- [x] Run strict packet tests, 120-frame smoke, route8..route11 baseline/shadow/native hash parity, Python tests, line-limit scan and `git diff --check`.
LAST VERIFIED RESULT: Target registration is 3,551 unique addresses, with 118 of 3,219 canonical numbered base definitions outside registration. Five strict g++ tests pass; Windows Debug/Release and GNU/Linux Release CTest each pass 5/5. Python unittest passes 44/44. The 120-frame smoke reports `0TH2.BIN` / `TH2.LOW` CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`) and 76,800 nonzero render pixels. All configured route8..route11 checkpoint hashes match baseline/shadow/native; terminal hashes are `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. Independent source-body comparison matched 2,510 guest-PC groups and 98 polls. A maintained-source scan checked 2,464 files with none above 500 lines; `git diff --check` passes. No oracle under `src/sh2/` changed.
KNOWN UNKNOWNS: 118 canonical base definitions remain outside target registration; P140 route8 non-hash stack/audio telemetry observation; planned `SET00..SET07` coverage.
ALLOWED SCOPE: P146 contract/native/test files, dispatch/target/CMake linkage and project records.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
EXACT NEXT ACTION: Rebuild the exact post-P146 canonical base inventory and reconcile prior route/hash/MMIO/stack exclusions before selecting P147.

### Completed session — P145 AOT sweep

TASK: `RE_GAME_P145_AOT_SWEEP`.
TASK STATUS: COMPLETE / VERIFIED — 15 source-audited entries registered for native dispatch after baseline/shadow/native route parity.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (92%) for the selected canonical AOT bodies, local CFGs, stack exits, call contracts, polls and source-PC identity.
SHORTLIST: `060249E6`, `0603066E`, `06033778`, `0603AED8`, `060451F6`, `060510A8`, `06054360`, `0605C9FC`, `0605DA7A`, `06061A5A`, `060621C8`, `06064E48`, `0607189E`, `0607557E`, `0607DF7A`.
SLICE CONFIDENCE EVIDENCE: Rebuilt all 3,219 canonical numbered base definitions against the exact post-P144 3,524-address registry; exactly 145 unique definitions remained outside it. Each selected entry has one canonical body; all 2,288 guest-PC operation addresses are unique against every generated body. All local labels resolve. CFG stack propagation reaches entry SP at every return/fallback exit. No selected body writes SR or embeds a direct MMIO constant path. Direct and bounded indirect calls preserve source polls and unmatched-target runtime `sh2_call` fallback. The selected bodies contain 138 source poll sites.
ACCEPTANCE CRITERIA:
- [x] Rebuild the exact post-P144 inventory and reconcile alternate/shared definitions and documented fallback entries.
- [x] Audit the 15 selected bodies for unique source PCs, labels, stack exits, calls, polls, delay slots and SR/MMIO paths; record >=90% confidence before translation.
- [x] Translate all 15 entries with English guest contracts and per-operation source-PC comments; retain runtime fallback for unresolved targets; keep source files <=500 lines.
- [x] Run strict packet tests, 120-frame smoke, route8..route11 baseline/shadow/native hash parity, Python tests, line-limit scan and `git diff --check`.
LAST VERIFIED RESULT: Five strict g++ tests passed; Windows Debug, Windows Release and GNU/Linux Release CTest each passed 5/5. Python unittest passed 44/44. The integrated 120-frame smoke confirmed module CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Every configured route8..route11 checkpoint hash matched baseline/shadow/native; terminal hashes were `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. Independent source-body comparison matched 2,288 guest-PC groups and 138 polls. Source-limit scan checked 2,315 maintained code files with none above 500 lines; `git diff --check` passed. No oracle under `src/sh2/` changed.
KNOWN UNKNOWNS: 130 canonical base definitions remain outside target registration; P140 route8 non-hash telemetry observation; paths beyond route8..route11; planned `SET00..SET07` overlay coverage.
ALLOWED SCOPE: P145 contract/native/test files, P145 dispatcher/target/CMake linkage and project records.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
EXACT NEXT ACTION: Rebuild and reconcile the exact post-P145 inventory for P146, then continue verified base-module batches before the overlay workstream.

### Completed session — P144 AOT sweep

TASK: `RE_GAME_P144_AOT_SWEEP`.
TASK STATUS: COMPLETE / VERIFIED — 15 source-audited entries registered for native dispatch after baseline/shadow/native route parity.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (92%) for the selected canonical AOT bodies, local CFGs, stack exits, call contracts, polls and source-PC identity.
SHORTLIST: `0600D65C`, `0600D7FC`, `0600D91E`, `0600DA5C`, `0600DB7E`, `06012A56`, `06012F70`, `0605B732`, `0606A464`, `0606A6DA`, `0606A93C`, `0605AA5C`, `06032A32`, `0602EEF0`, `0600F8CC`.
SLICE CONFIDENCE EVIDENCE: Rebuilt all 3,219 canonical numbered base definitions against the exact post-P143 3,509-address registry; exactly 160 unique addresses were outside it. Each selected entry has one canonical body. All 2,155 selected guest-PC operation addresses are unique against every generated body. All local labels resolve; CFG stack propagation reaches entry SP at every return/fallback exit. No selected body writes SR or embeds a direct MMIO constant path. Fixed and bounded indirect calls retain source polls and generic `sh2_call` fallback. The selected bodies contain 40 source poll sites.
ACCEPTANCE CRITERIA:
- [x] Rebuild the exact post-P143 canonical inventory and reconcile explicit fallback/shared definitions.
- [x] Audit the 15 selected bodies for unique source PCs, labels, stack exits, calls, polls, delay slots and SR/MMIO paths; record >=90% confidence before translation.
- [x] Translate all 15 entries with English guest contracts and per-operation source-PC comments; retain runtime fallback for unresolved targets; keep source files <=500 lines.
- [x] Run strict packet tests, 120-frame smoke, route8..route11 baseline/shadow/native hash parity, Python tests, line-limit scan and `git diff --check`.
LAST VERIFIED RESULT: Five strict g++ tests passed. Windows Debug, Windows Release and GNU/Linux Release CTest passed 5/5 each. Python unittest passed 44/44. The 120-frame integrated smoke reported module CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Baseline/shadow/native route8..route11 hashes matched at every configured checkpoint; terminal hashes were `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. Independent source-body comparison matched 2,155 guest-PC groups and 40 polls. The source-limit scan checked 2,296 maintained code files with none above 500 lines; `git diff --check` passed. No oracle under `src/sh2/` changed.
KNOWN UNKNOWNS: 145 canonical base definitions remain outside target registration; P140 route8 non-hash telemetry observation; paths beyond route8..route11; planned `SET00..SET07` overlay coverage.
ALLOWED SCOPE: P144 contract/native/test files, P144 dispatcher/target/CMake linkage and project records.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
EXACT NEXT ACTION: Rebuild and reconcile the exact post-P144 inventory for P145, then continue verified base-module batches before the overlay workstream.

### Completed session — P134 AOT sweep

TASK: `RE_GAME_P134_AOT_SWEEP`.
WHY: Continue verified direct SH-2 to C++20 recovery for the remaining canonical `0TH2.BIN` / `TH2.LOW` functions, then the planned `SET00..SET07` overlays.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first verification.
TASK STATUS: COMPLETE / VERIFIED — 14 audited P134 entries are registered for native dispatch after baseline/shadow/native route parity.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (95%) for static instruction/control-flow contracts and the checked route8..route11 behavior contract.
SHORTLIST: `06013B60`, `06013C64`, `06013040`, `060168E4`, `06016D9C`, `06017030`, `06017DE0`, `06008278`, `06009A24`, `06024546`, `06032CB0`, `0601A4C6`, `06069B72`, `06069D86`.
SLICE CONFIDENCE EVIDENCE: Canonical numbered source bodies were reviewed in `%LOCALAPPDATA%\Temp\aot_oth2_boot_clean5\all_gen`. The exact imported `NATIVE_GAME_TARGETS` has 3,372 unique addresses; all 14 are absent both there and from the alternate native-definition scan. They have closed local CFGs, balanced stacks, statically known call/tail targets, and reviewed delay slots. Every source poll is retained at its call, loop/backedge, and entry-gate edge; 0x06009A24, 0x060168E4, and 0x06016D9C contain verified polling loops. No unresolved indirect target, MMIO, or SR-write path remains in the selected bodies. All 15 actual historical dispatch exclusions and relevant RE/WORKLOG fallback records were checked. Current generated inventory has 3,219 canonical function definitions, of which 2,922 occur in the target set; 297 unregistered base-module entries remain before further fallback and alternate-definition filtering. Additional P134 candidates may be added only after the same review.
ACCEPTANCE CRITERIA:
- [x] Audit the 14-entry P134 shortlist against canonical AOT bodies, the exact target set, alternate definitions and historical exclusions.
- [x] Raise current-slice understanding above 90% and update this record before implementation.
- [x] Add readable packet headers, native implementations and tests for every selected entry; document guest contracts and source instruction PCs in English.
- [x] Chain P134 dispatch after P133 and register all 14 candidates; no candidate diverged on required route checks.
- [x] Run strict packet tests, 120-frame vertical smoke, route8..route11 baseline/shadow/native parity, Python tests, line-limit scan, and `git diff --check`.
- [x] Update the reverse-engineering record, worklog, project state, roadmap, and this checkpoint.
KNOWN UNKNOWNS: P134 behavior on paths outside route8..route11; 283 unregistered base-module entries remain before further fallback and alternate-definition filtering; planned `SET00..SET07` overlay coverage; previously documented fallback causes.
ALLOWED SCOPE: P134 packet/dispatch/target/CMake files, relevant project records, and `TASK.md`.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
LAST VERIFIED RESULT: P134 adds 14 native functions (3,376 live / 3,386 target addresses). Strict `g++` tests and Windows Debug/Release and GNU/Linux Release CTest passed 5/5 each; Python unittest passed 44/44. The fresh 120-frame smoke reported `0TH2.BIN` / `TH2.LOW` CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Baseline, shadow, and native route8..route11 matched at every configured checkpoint with terminal hashes `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`.
EXACT NEXT ACTION: Audit the remaining canonical `0TH2.BIN` / `TH2.LOW` candidates for P135, starting from the 283 currently unregistered entries and rechecking fallback/alternate-definition exclusions before implementation.

### Completed session — P135 AOT sweep

TASK: `RE_GAME_P135_AOT_SWEEP`.
WHY: Continue the direct SH-2 to C++20 recovery for canonical `0TH2.BIN` / `TH2.LOW` entries before the planned `SET00..SET07` overlays.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first verification.
TASK STATUS: COMPLETE / VERIFIED — 15 audited entries are registered for native dispatch after baseline/shadow/native route parity.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (95%) for the exact audited CFG and route8..route11 behavior contract.
SHORTLIST: `0601B852`, `06023F24`, `06024604`, `0602BD24`, `0604FC08`, `06052EBA`, `0606DA44`, `0606E82C`, `060787A4`, `0607A1F8`, `0607F8A8`, `060819E0`, `002E5F14`, `060341EC`, `060332C8`.
SLICE CONFIDENCE EVIDENCE: Complete canonical bodies were reviewed; an independent source comparison matched 1,671 source-PC operation groups, label order, stack effects, poll counts and delay slots. `0x002E5F14` retains its bounded `0x002E7464` tail and the two BRAF entries preserve `sh2_call` defaults. Shared/multiple-entry `0x06028C02` / `0x0605911C`, MMIO/indirect-callback `0x06004B1C` and fallback-dependent `0x06080084` were excluded. Baseline, shadow and native route8..route11 parity passed.
ACCEPTANCE CRITERIA:
- [x] Rebuild the remaining-candidate list from canonical `0TH2.BIN` / `TH2.LOW` AOT definitions and the exact imported target set.
- [x] Exclude prior AOT fallbacks, documented rejects/deferred entries, alternate definitions and unsafe shared-CFG candidates; preserve an evidence-based reason for each removal.
- [x] Review complete source bodies and runtime contracts for the selected 15 entries; record provenance, CFG, calls, polls, delay slots and stack effects before production code changes.
- [x] Raise P135 slice confidence above 90% and update this checkpoint before implementation.
- [x] Implement and comment all 15 native bodies/tests; preserve BRAF and bounded-tail fallback boundaries.
- [x] Run strict tests, Windows vertical smoke, route8..route11 parity, Python suite, line-limit scan and `git diff --check`; update project records.
KNOWN UNKNOWNS: P135 behavior outside route8..route11; remaining 268 unregistered canonical base definitions before fallback/duplicate filtering; overlay coverage for `SET00..SET07`.
ALLOWED SCOPE: P135 packet/dispatch/target/CMake files, relevant project records and `TASK.md`.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
LAST VERIFIED RESULT: P135 adds 15 native functions (3,391 live / 3,401 unique targets). Five strict g++ tests, Windows Debug/Release and GNU/Linux Release CTest passed 5/5; Python unittest passed 44/44. The 120-frame vertical smoke confirmed `0TH2.BIN` / `TH2.LOW` CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Route8..route11 each matched across baseline/shadow/native with hashes `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`. Independent source comparison matched 1,671 operation groups; all changed code/test files are within 500 lines.
EXACT NEXT ACTION: Rebuild the P136 shortlist from the 268 canonical numbered AOT definitions still outside the current target set, then reconcile fallback/alternate-definition records before translation.

### Completed session — P136 AOT sweep

TASK: `RE_GAME_P136_AOT_SWEEP`.
WHY: Continue direct SH-2 to C++20 recovery for remaining canonical `0TH2.BIN` / `TH2.LOW` entries before the planned `SET00..SET07` overlays.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first verification.
TASK STATUS: COMPLETE / VERIFIED — 15 audited entries are registered for native dispatch after baseline/shadow/native route parity.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (95%) for the exact audited CFG and route8..route11 behavior contract.
SHORTLIST: `06030E32`, `0602D1A4`, `0607048A`, `0601C98C`, `06059CBA`, `06021962`, `0602FCDC`, `0606F67E`, `060548B8`, `060266A0`, `0603C99C`, `0603F248`, `06019492`, `0601A338`, `06028282`.
SLICE CONFIDENCE EVIDENCE: Complete bodies were audited before implementation. Independent comparison matched 2,366 source-PC operation groups, all 135 SH2_POLL sites, label order, stack effects and delay slots. Fixed calls preserve exact target guards and `sh2_call` fallback. `0x0603F248` preserves the bounded external tail to `0x0603F3EC` without adding a source-absent poll. The shared-continuation candidate `0x060231CE` and prior fallback/reject candidates were excluded. Baseline, shadow and native route8..route11 parity passed.
ACCEPTANCE CRITERIA:
- [x] Rebuild the 15-entry shortlist from exact canonical sources and current pre-P136 targets, with rejected candidates documented.
- [x] Implement and comment all native bodies/tests while preserving exact call/tail boundaries.
- [x] Run strict packet tests, vertical smoke, route8..route11 parity, Python suite, line-limit scan and `git diff --check`; update project records.
KNOWN UNKNOWNS: P136 behavior outside route8..route11; remaining 253 unregistered canonical base definitions before fallback/duplicate filtering; planned `SET00..SET07` overlay coverage.
ALLOWED SCOPE: P136 packet/dispatch/target/CMake files, relevant project records and `TASK.md`.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
LAST VERIFIED RESULT: P136 adds 15 native functions (3,406 live / 3,416 unique targets). Five strict g++ tests, integrated dispatch syntax-check, Windows Debug/Release and GNU/Linux Release CTest passed; Python unittest passed 44/44. The 120-frame vertical smoke confirmed `0TH2.BIN` / `TH2.LOW` CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Route8..route11 matched in baseline/shadow/native with hashes `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`. Independent comparison matched 2,366 operation groups and 135 polls; all changed code/test files are within 500 lines.
EXACT NEXT ACTION: Rebuild the P137 shortlist from the 253 canonical numbered AOT definitions still outside the current target set, then reconcile fallback/alternate-definition records before translation.

### Completed session — P137 AOT sweep

TASK: `RE_GAME_P137_AOT_SWEEP`.
WHY: Continue direct SH-2 to C++20 recovery for remaining canonical `0TH2.BIN` / `TH2.LOW` entries before the planned `SET00..SET07` overlays.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first verification.
TASK STATUS: COMPLETE / VERIFIED — 15 audited entries are registered for native dispatch after baseline/shadow/native route parity.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (95%) for the exact audited CFG and route8..route11 behavior contract.
SHORTLIST: `0602D5B6`, `0602D426`, `06018754`, `060726B2`, `0600D45A`, `0607B4D6`, `06072886`, `0601ACF8`, `06071F46`, `0605BFA0`, `0605DCEE`, `0605D6C8`, `060233B0`, `060721D0`, `0606FEE4`.
SLICE CONFIDENCE EVIDENCE: Complete bodies were audited before implementation. Independent comparison matched 3,851 guest-PC operation groups, all 64 SH2_POLL sites, label order, stack effects and delay slots. Fixed calls retain exact guards and fallback behavior; calls to previously excluded `0x06013924` remain runtime-dispatched. Baseline, shadow and native route8..route11 parity passed.
ACCEPTANCE CRITERIA:
- [x] Rebuild the 15-entry shortlist from exact canonical sources and current pre-P137 targets; document fallback/shared-CFG rejections.
- [x] Implement and comment all native bodies/tests while retaining exact runtime fallback boundaries.
- [x] Run strict packet tests, vertical smoke, route8..route11 parity, Python suite, line-limit scan and `git diff --check`; update project records.
KNOWN UNKNOWNS: P137 behavior outside route8..route11; remaining 238 unregistered canonical base definitions before fallback/duplicate filtering; planned `SET00..SET07` overlay coverage.
ALLOWED SCOPE: P137 packet/dispatch/target/CMake files, relevant project records and `TASK.md`.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
LAST VERIFIED RESULT: P137 adds 15 native functions (3,421 live / 3,431 unique targets). Five strict g++ tests, integrated dispatch syntax-check, Windows Debug/Release and GNU/Linux Release CTest passed; Python unittest passed 44/44. The 120-frame vertical smoke confirmed `0TH2.BIN` / `TH2.LOW` CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Route8..route11 matched in baseline/shadow/native with hashes `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`. Independent comparison matched 3,851 operation groups and 64 polls; all changed code/test files are within 500 lines.
EXACT NEXT ACTION: Rebuild the P138 shortlist from the 238 canonical numbered AOT definitions still outside the current target set, then reconcile fallback/alternate-definition records before translation.

### Completed session — P138 AOT sweep

TASK: `RE_GAME_P138_AOT_SWEEP`.
WHY: Continue direct SH-2 to C++20 recovery for remaining canonical `0TH2.BIN` / `TH2.LOW` entries before the planned `SET00..SET07` overlays.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first verification.
TASK STATUS: COMPLETE / VERIFIED — 15 audited entries are registered for native dispatch after baseline/shadow/native route parity.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (92%) for the selected source CFG, call/stack contracts, polls and delay slots; runtime parity remains pending.
SHORTLIST: `06077030`, `060705EC`, `0604D2BE`, `0606932C`, `0602B13A`, `0602BB40`, `060406A0`, `06029DE4`, `06053C10`, `060333C0`, `0607772C`, `06022384`, `06077210`, `06075824`, `060294FC`.
EVIDENCE AVAILABLE: Current pre-P138 `NATIVE_GAME_TARGETS` has 3,431 unique addresses. Canonical numbered AOT inventory has 3,219 unique base definitions, with 2,981 in the target set and 238 outside before filtering. The selected 15 addresses are absent from targets, each has one canonical definition and a unique body hash. Local labels resolve, every RTS path restores SP, and guarded calls retain `sh2_call` on mismatches. No selected body has an unresolved indirect tail, BRAF, SR write or MMIO address path. The source bodies, backedges, call/poll counts and delay-slot details were reviewed; runtime behavior still requires differential verification. Generated inputs remain local under `%LOCALAPPDATA%/Temp/aot_oth2_boot_clean5/all_gen`.
ACCEPTANCE CRITERIA:
- [x] Rebuild the candidate list from exact canonical `0TH2.BIN` / `TH2.LOW` definitions absent from the current target set.
- [x] Exclude documented fallback/reject/defer entries, duplicate/alternate definitions and shared-CFG candidates with evidence.
- [x] Review complete source bodies and runtime contracts for selected entries before production code.
- [x] Raise P138 slice confidence above 90% and update this checkpoint before implementation.
- [x] Implement/comment the 15 audited entries and register tests/dispatch/targets without removing fallback.
- [x] Run strict packet tests, vertical smoke, route8..route11 parity, Python suite, line-limit scan and `git diff --check`; update project records.
KNOWN UNKNOWNS: P138 behavior outside route8..route11; planned `SET00..SET07` overlay coverage; previously documented fallback causes.
ALLOWED SCOPE: P138 packet/dispatch/target/test files and project records.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
LAST VERIFIED RESULT: P138 adds 15 native functions (3,436 live / 3,446 unique target addresses). Strict g++ packet tests pass 5/5; Windows Debug/Release and GNU/Linux Release CTest pass 5/5 each; Python unittest passes 44/44. The 120-frame vertical smoke confirms CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Route8..route11 match in baseline/shadow/native at terminal hashes `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`. Integrated P128→P138 syntax check passes; canonical comment/poll comparison matches 3,128 operation groups and 197 polls. All scanned code files are <=500 lines; `git diff --check` passes.
EXACT NEXT ACTION: Rebuild the P139 shortlist from the 223 canonical numbered AOT definitions still outside the post-P138 target set, then reconcile fallback/alternate-definition exclusions before translation.

### Completed session — P139 AOT sweep

TASK: `RE_GAME_P139_AOT_SWEEP`.
WHY: Continue verified direct SH-2 to C++20 recovery for the remaining canonical `0TH2.BIN` / `TH2.LOW` functions before the planned `SET00..SET07` overlays.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first verification.
TASK STATUS: COMPLETE / VERIFIED — 15 audited entries are registered for native dispatch after baseline/shadow/native route parity.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (92%) for the selected CFG, stack, call-target, poll and delay-slot contracts and the checked route8..route11 behavior contract.
SHORTLIST: `060793E4`, `0606D8F0`, `002E4174`, `060240BC`, `002E33A0`, `002E4664`, `002E430E`, `002E3B38`, `002E49D4`, `002E92C4`, `06072A88`, `0607D4B4`, `06061578`, `002E23BE`, `06059F1C`.
EVIDENCE AVAILABLE: Post-P138 `NATIVE_GAME_TARGETS` contains 3,446 unique addresses. The canonical numbered AOT inventory has 3,219 unique base definitions, with 2,996 in targets and 223 outside. All selected entries are absent from targets, have one definition across all generated files and unique body hashes; their source-PC address ranges do not overlap one another. All local goto labels resolve; a CFG stack walk reaches every RTS with entry-SP delta zero. No selected routine has BRAF/BSRF/indirect tail, SR writes or direct MMIO-address constants. Direct subroutine calls have known canonical targets; the calls to previously excluded `0x06013924` remain runtime-dispatched. Exact source locations, comment groups, polls, call targets and loop/branch edges were reviewed in the local AOT source. Generated inputs remain local under `%LOCALAPPDATA%/Temp/aot_oth2_boot_clean5/all_gen`.
ACCEPTANCE CRITERIA:
- [x] Rebuild candidates from exact canonical `0TH2.BIN` / `TH2.LOW` definitions absent from the post-P138 target set.
- [x] Exclude documented fallback/reject/defer entries, duplicate/alternate definitions and shared-CFG candidates with evidence.
- [x] Review complete selected source bodies and runtime contracts before production code.
- [x] Raise P139 slice confidence above 90% and update this checkpoint before implementation.
- [x] Implement/comment selected entries; run strict tests, smoke, route parity, Python suite, line-limit scan and `git diff --check`.
KNOWN UNKNOWNS: 193 canonical base definitions remain outside the target set before further fallback/duplicate filtering. Route8 baseline/native non-hash telemetry differs transiently at frame 4005 (`r15`, SCSP slots and peak); checkpoint game hashes match, and the telemetry cause is not isolated. Runtime paths outside route8..route11 and planned `SET00..SET07` overlay coverage remain open.
ALLOWED SCOPE: P139 packet/dispatch/target/test files and project records.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
LAST VERIFIED RESULT: P139 adds 15 native functions (3,451 live / 3,461 unique target addresses). Strict g++ packet tests pass 5/5; Windows Debug/Release and GNU/Linux Release CTest pass 5/5 each; Python unittest passes 44/44. The 120-frame vertical smoke confirms CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Route8..route11 match baseline/shadow/native at `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. Integrated P128→P139 syntax check passes; canonical comment/poll comparison matches 3,587 operation groups and 360 polls. All scanned code files are <=500 lines; `git diff --check` passes.
EXACT NEXT ACTION: Rebuild the P140 shortlist from the 208 canonical numbered AOT definitions still outside the post-P139 target set, then reconcile fallback/alternate-definition exclusions before translation.

### Completed session — P140 AOT sweep

TASK: `RE_GAME_P140_AOT_SWEEP`.
WHY: Continue verified direct SH-2 to C++20 recovery for the remaining canonical `0TH2.BIN` / `TH2.LOW` functions before the planned `SET00..SET07` overlays.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first verification.
TASK STATUS: COMPLETE / VERIFIED — 15 audited entries promoted after required route8..route11 checkpoint-hash parity.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (92%) for source CFG, normal stack exits, call targets, polling, delay slots and bounded computed-branch fallback contracts; the required route hash contract is verified.
SHORTLIST: `060581A4`, `06036066`, `0606145C`, `06036D0C`, `060352C4`, `06036B00`, `0603ECCE`, `0603EB7C`, `06037C6E`, `060417AC`, `06053E78`, `0604D7C0`, `06037DD0`, `06041904`, `0604D94C`.
EVIDENCE AVAILABLE: Post-P139 `NATIVE_GAME_TARGETS` contains 3,461 unique addresses. Canonical numbered AOT inventory contains 3,219 unique base definitions, with 3,011 in the target set and 208 outside. All selected entries are absent from targets, have one definition across all generated files and unique body hashes; guest-PC source ranges are disjoint. Local goto labels resolve. A CFG stack walk reaches all normal RTS exits with entry-SP delta zero. Each BRAF has a finite source-generated switch to local labels and its default branch remains the exact `sh2_call(c, x); return;` runtime fallback; no target is invented. No selected routine writes SR or accesses a direct MMIO constant path. Exact source locations, instruction groups, polls, call targets and bounded BRAF arms were reviewed in canonical local AOT. Generated inputs remain local under `%LOCALAPPDATA%/Temp/aot_oth2_boot_clean5/all_gen`.
ACCEPTANCE CRITERIA:
- [x] Rebuild candidates from exact canonical `0TH2.BIN` / `TH2.LOW` definitions absent from the post-P139 target set.
- [x] Exclude documented fallback/reject/defer entries, duplicate/alternate definitions and shared-CFG candidates with evidence.
- [x] Review complete selected source bodies and runtime contracts before production code.
- [x] Raise P140 slice confidence above 90% and update this checkpoint before implementation.
- [x] Implement and document all 15 selected entries; retain source PCs, SH-2 T flag, delay slots, polls and bounded BRAF runtime defaults.
- [x] Run strict g++ tests, Windows Debug/Release and GNU/Linux Release packet tests, 120-frame smoke, route8..route11 checkpoint-hash parity, Python suite, integrated dispatch syntax, line-limit scan and `git diff --check`.
KNOWN UNKNOWNS: Which remaining base entries meet the static confidence gate; runtime paths outside route8..route11; planned `SET00..SET07` overlay coverage.
ALLOWED SCOPE: P140 audit/checkpoint and, after the confidence gate, P140 packet/dispatch/target/test files and project records.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
LAST VERIFIED RESULT: P140 adds 15 functions (3,466 live / 3,476 unique target addresses). Route8..route11 checkpoint hashes match in baseline/shadow/native, including terminal `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`. Strict g++ packet tests, Windows Debug/Release and GNU/Linux Release CTest pass 5/5; Python unittest passes 44/44; the 120-frame smoke matches module CRCs `0xD7C226CA` / `0xF12E4273`. Source comparison matches 1,733 operation groups and 102 polls; integrated P125→P140 dispatch syntax, line limits and `git diff --check` pass.
EXACT NEXT ACTION: Reconcile the 178 canonical numbered base definitions outside the P141 target set against fallback/alternate-definition evidence, then audit the P142 shortlist.

### Completed session — P141 AOT sweep

TASK: `RE_GAME_P141_AOT_SWEEP`.
WHY: Continue verified direct SH-2 to C++20 recovery for canonical `0TH2.BIN` / `TH2.LOW`, then complete the planned `SET00..SET07` overlay coverage.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first verification.
TASK STATUS: COMPLETE / VERIFIED — 15 audited entries promoted after route8..route11 checkpoint-hash parity.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (92%) for the 15 selected exact bodies, closed local labels, normal RTS stack exits, call/poll/delay-slot contracts and preserved indirect fallback boundaries.
SHORTLIST: `002E227C`, `002E20F8`, `060051F6`, `060078F4`, `06004760`, `060059DE`, `002E4D34`, `0601D210`, `002EA440`, `0601C17E`, `002E2854`, `002E85D0`, `002E7AB8`, `0605BBEE`, `0607078A`.
SLICE CONFIDENCE EVIDENCE: Rebuilt all 3,219 canonical numbered base definitions against the exact post-P140 3,476-address target set; 193 are outside registration before fallback/duplicate filtering. Each selected entry is absent from targets and recorded fallback/reject/defer addresses, has one canonical body with a unique hash, and has a guest-PC set disjoint from all other generated definitions. All gotos resolve locally. Normal RTS exits restore entry SP; the four dynamic tail paths preserve SP at zero, while `0x060059DE` retains its bounded 23-arm BRAF and exact runtime default with its source stack delta. No SR write is present. Source comparison covers 4,206 PC groups and 252 polls; computed targets remain runtime-dispatched.
ACCEPTANCE CRITERIA:
- [x] Rebuild candidates from the exact post-P140 target set and canonical base sources; reconcile recorded fallbacks and alternate/shared bodies.
- [x] Review complete selected source CFGs, calls, polls, delay slots, stack exits and indirect edges; preserve unknown targets on fallback.
- [x] Record >=90% slice confidence before production translation.
- [x] Translate/test all 15 entries with readable English contracts and guest-PC comments; keep files <=500 lines.
- [x] Run strict tests, Windows Debug/Release and GNU/Linux Release packet CTest, 120-frame smoke, route8..route11 hash parity, Python suite, integrated dispatch syntax, line scan and `git diff --check`; update project records.
KNOWN UNKNOWNS: Dynamic `jmp` fallback targets outside bounded local switch cases; P140 route8 non-hash telemetry difference; 178 canonical base definitions outside P141 targets before further fallback/duplicate filtering; planned `SET00..SET07` coverage.
ALLOWED SCOPE: P141 audit and, after its confidence gate, P141 packet/dispatch/target/test files and project records.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
LAST VERIFIED RESULT: P141 adds 15 functions (3,481 live / 3,491 unique target addresses). Route8..route11 checkpoint hashes match baseline/shadow/native, including terminal `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`. Strict g++ packet tests, Windows Debug/Release and GNU/Linux Release CTest pass 5/5; Python unittest passes 44/44; the 120-frame smoke confirms CRCs `0xD7C226CA` / `0xF12E4273`. Source comparison matches 4,206 operation groups and 252 polls; integrated P125→P141 dispatch syntax, file limits and `git diff --check` pass. P140 non-hash telemetry remains recorded as an open observation.

### Completed session — P142 AOT sweep

TASK: `RE_GAME_P142_AOT_SWEEP`.
WHY: Continue verified direct SH-2 to C++20 recovery for canonical `0TH2.BIN` / `TH2.LOW`, then complete the planned `SET00..SET07` overlay coverage.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first verification.
TASK STATUS: COMPLETE / VERIFIED — 2 source-audited functions added after P141.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (92%).
SHORTLIST: `002EBA64` (`p_th2_low_001.cpp:7686`), `0607B8E4` (`p_0th2_029.cpp:7532`).
SLICE CONFIDENCE EVIDENCE: Both canonical generated bodies were reviewed and uniquely identified. The 70-arm indirect switch in `002EBA64` has only local case targets plus the unchanged generic runtime fallback; all source-PC comments and poll points match exactly. `0607B8E4` preserves the corrected AOT pre-decrement stack behavior and exact helper return boundaries. Neither body writes SR or directly accesses MMIO. Source-PC comparison matched 355 operations and 23 polls. Route8..route11 baseline/shadow/native hashes match.
ACCEPTANCE CRITERIA:
- [x] Rebuild the inventory from the exact post-P141 target set and reconcile canonical bodies and prior exclusions.
- [x] Audit direct/indirect calls, polls, delay slots, stack behavior, SR/MMIO paths and preserve unknown targets on fallback.
- [x] Record >90% slice confidence before translation.
- [x] Add documented native bodies, address contracts, dispatch, target registration and CMake test; keep changed code/test/build files <=500 lines.
- [x] Run strict g++, integrated 120-frame smoke, route8..route11 hash parity, Python tests, Windows Debug/Release and GNU/Linux Release CTest, and `git diff --check`.
- [x] Update reverse-engineering evidence, worklog, project state, roadmap and this checkpoint.
KNOWN UNKNOWNS: 176 canonical definitions remain outside target registration for the P143 audit; P140 route8 non-hash telemetry difference; planned `SET00..SET07` overlay coverage.
ALLOWED SCOPE: P142 packet/dispatch/target/test files and relevant project records.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
LAST VERIFIED RESULT: P142 adds two native functions (3,483 live / 3,493 unique targets). Strict g++ test passed; Windows Debug, Windows Release and GNU/Linux Release CTest each passed 1/1; Python unittest passed 44/44. The 120-frame smoke reported `0TH2.BIN` / `TH2.LOW` CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Route8..route11 hashes matched baseline/shadow/native at every configured checkpoint; terminal hashes are `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. Source-PC/poll comparison matched 355 groups / 23 polls.
EXACT NEXT ACTION: Rebuild and reconcile the 176 outside-target canonical definitions for P143, then continue `SET00..SET07` after the remaining base-module eligibility is exhausted.

### Completed session — P143 AOT sweep

TASK: `RE_GAME_P143_AOT_SWEEP`.
WHY: Continue verified direct SH-2 to C++20 recovery for canonical `0TH2.BIN` / `TH2.LOW`, then complete the planned `SET00..SET07` overlay coverage.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first verification.
TASK STATUS: COMPLETE / VERIFIED — 16 canonical entries added after the P142 audit.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (92%).
SHORTLIST: `002E985C`, `06004B1C`, `06004F56`, `0600DD42`, `0600DE04`, `0601E3F0`, `0601EA18`, `0602B330`, `060349B8`, `0604E84C`, `06050FEC`, `060511B0`, `060677E0`, `0606E1F4`, `06075498`, `0607ED0C`.
SLICE CONFIDENCE EVIDENCE: Rebuilt all 3,219 canonical numbered base definitions against the exact post-P142 target registry. The selected bodies have unique definitions and no shared PCs; local CFG stack propagation reaches zero delta at each RTS and generic tail fallback. The tail-only `060511B0` reaches its generic fallback with zero delta. Every selected local label resolves; no SR write or direct MMIO constant path remains. Independent source-PC/poll comparison matched 1,171 groups and 68 polls.
ACCEPTANCE CRITERIA:
- [x] Reconcile the exact post-P142 target list, historical excluded/fallback entries, alternate bodies and shared source PCs.
- [x] Audit the 16 body CFGs, fixed and dynamic calls, polling, delay slots, stack exits, SR and MMIO paths.
- [x] Record >90% slice confidence before implementation and preserve generic runtime tail fallbacks.
- [x] Add five documented native packets/tests, dispatch, 16 target addresses and modular CMake registration; keep all changed human-maintained code/test/build/tool files <=500 lines.
- [x] Run five strict g++ tests, Windows Debug/Release and GNU/Linux Release CTest, the 120-frame smoke, route8..route11 baseline/shadow/native hash parity, Python tests, line scan and `git diff --check`.
- [x] Update reverse-engineering evidence, worklog, project state, roadmap and this checkpoint.
KNOWN UNKNOWNS: 160 canonical definitions remain outside target registration for the P144 audit; P140 route8 non-hash telemetry difference; planned `SET00..SET07` overlay coverage.
ALLOWED SCOPE: P143 packet/dispatch/target/test files and relevant project records.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
LAST VERIFIED RESULT: P143 adds 16 native functions (3,499 live / 3,509 unique targets). Five strict g++ tests, Windows Debug/Release CTest and GNU/Linux Release CTest passed 5/5; Python unittest passed 44/44. The 120-frame smoke reports module CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Every route8..route11 checkpoint hash matched baseline/shadow/native; terminal hashes are `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. Source-PC/poll comparison matched 1,171 groups / 68 polls.
EXACT NEXT ACTION: Rebuild and reconcile the 160 outside-target canonical definitions for P144, then continue the planned `SET00..SET07` overlay recovery.

### Completed session — P133 AOT sweep

TASK: `RE_GAME_P133_AOT_SWEEP`.
TASK STATUS: COMPLETE / VERIFIED — all 15 audited entries are registered for native dispatch after route parity.
RESULT: Five commented packets include exact guest contracts. P133 adds 15 native functions (3,362 live / 3,372 target addresses); the rejected P57 CONT/main-loop entries and deferred P80-calling helper remain on SaturnKit AOT fallback. See P133 in `docs/REVERSE_ENGINEERING.md` and `docs/WORKLOG.md`.

### Completed session — P132 AOT sweep

TASK: `RE_GAME_P132_AOT_SWEEP`.
TASK STATUS: COMPLETE / VERIFIED — all 15 audited entries are dispatched natively after matching route parity.
RESULT: Five commented packets include exact guest contracts. P132 adds 15 native functions (3,347 live / 3,357 target addresses); the rejected inlined helper and three prior fallback helpers remain on AOT dispatch. See P132 entries in `docs/REVERSE_ENGINEERING.md` and `docs/WORKLOG.md`.

### Completed session — P131 AOT sweep

TASK: `RE_GAME_P131_AOT_SWEEP`.
TASK STATUS: COMPLETE / VERIFIED — all 15 audited entries are dispatched natively after matching route parity.
RESULT: Five commented packets include exact guest contracts. P131 adds 15 native functions (3,332 live / 3,342 target addresses). See P131 entries in `docs/REVERSE_ENGINEERING.md` and `docs/WORKLOG.md`.

### Completed session — P130 AOT sweep

TASK: `RE_GAME_P130_AOT_SWEEP`.
TASK STATUS: COMPLETE / VERIFIED — all 15 audited entries are dispatched natively after route parity.
RESULT: Five commented packets include exact guest contracts. P130 adds 15 native functions (3,317 live / 3,327 target addresses); the P128 `0x002EB670` and four P130 rejected candidates remain on AOT fallback. See P130 entries in `docs/REVERSE_ENGINEERING.md` and `docs/WORKLOG.md`.

### Completed session — P129 AOT sweep

TASK: `RE_GAME_P129_AOT_SWEEP`.
TASK STATUS: COMPLETE / VERIFIED — all 15 source-reviewed entries are dispatched natively after matching route parity.
RESULT: Five readable packet implementations/tests are present with English guest-contract comments. P129 adds 15 live functions (3,302 live / 3,312 target addresses). Strict g++, Debug/Release CTest, Python, smoke, and route8..route11 parity passed. See the latest P129 entries in `docs/REVERSE_ENGINEERING.md` and `docs/WORKLOG.md`.

### Completed session — P128 AOT sweep

TASK: `RE_GAME_P128_AOT_SWEEP`.
TASK STATUS: COMPLETE / VERIFIED — 14 native promotions; `0x002EB670` stays on SaturnKit AOT fallback after isolated route9 hash divergence.
RESULT: Five readable packet implementations/tests are present with English guest-contract comments. P128 adds 14 live functions (3,287 live / 3,297 target addresses). Baseline, shadow, and native route8..route11 all match `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. All P128 tests, Python tests, smoke, and line/diff checks passed. See the latest P128 entries in `docs/REVERSE_ENGINEERING.md` and `docs/WORKLOG.md`.

### Completed session — P127 AOT sweep

TASK: `RE_GAME_P127_AOT_SWEEP`.
WHY: Continue the D-021 direct SH-2 to C++20 path through the remaining planned `0TH2.BIN` / `TH2.LOW` entries, then cover `SET00..SET07` overlays.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first verification.
TASK STATUS: COMPLETE / VERIFIED — all 15 P127 entries are dispatched natively after matching route parity.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH for the selected instruction/control-flow contracts and the route8..route11 behavior contract.
SLICE CONFIDENCE EVIDENCE: Canonical AOT bodies in `p_0th2_*.cpp` were reviewed in full. An independent review found fixed call targets or complete local jump-table cases, documented every guest stack effect, call/backedge poll and delay-slot dependency, and screened each address against historical fallback records. Candidate `0x06004F56` was rejected because P57 leaves it on fallback due to internal `CONT_` continuations; `0x060385F2` replaced it after full-source review.
ACCEPTANCE CRITERIA:
- [x] Complete the P127 shortlist from active generated `all_gen` bodies; reconcile every candidate against historical exclusion/fallback records.
- [x] Add and strictly compile/test five readable packet files with English descriptions of guest inputs, outputs, memory/MMIO effects, polls, stack layout and delay-slot invariants.
- [x] Chain P127 dispatch, register the 15 parity-safe addresses in `native_game_targets_p103.py`, and preserve all pre-existing fallback decisions.
- [x] Compile/run packet tests, run the vertical slice smoke, and verify route8..route11 parity.
- [x] Update `docs/REVERSE_ENGINEERING.md`, `docs/WORKLOG.md`, and this checkpoint; run Python tests, line-limit scan and `git diff --check`.
KNOWN UNKNOWNS: Why native `0x06078050` times out route11 (kept on fallback); why native `0x0600E158` diverges (retained from P125); remaining AOT and `SET00..SET07` coverage.
ALLOWED SCOPE: P127 packet headers/tests, P127 dispatch/target registration/CMake test registration, `docs/REVERSE_ENGINEERING.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`, `docs/ROADMAP.md`, `TASK.md`.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
LAST VERIFIED RESULT: P127 adds 15 native functions (3,273 live / 3,283 target addresses). Strict `g++` tests passed for all five packets; full P127 dispatch syntax-check passed; Debug and Release CTest passed 5/5; Python unittest passed 44/44; 120-frame vertical smoke reported `0TH2.BIN` and `TH2.LOW` `CRC32_MATCH`. Baseline, `--shadow-game`, and `--native-game` routes 8–11 matched `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. `git diff --check` passed with existing line-ending warnings; changed P127 source/build files remain within 500 lines.
EXACT NEXT ACTION: Review the remaining canonical `all_gen` `0TH2.BIN` / `TH2.LOW` bodies against the complete target and fallback lists, choose and document the next bounded 15-function P128 packet, then continue verified batches before starting `SET00..SET07` overlays.

### Completed session — P125 AOT sweep

TASK: `RE_GAME_P125_AOT_SWEEP`.
WHY: Continue direct SH-2 to C++20 recovery for the remaining planned `0TH2.BIN` / `TH2.LOW` functions, beginning with the next 15 compact AOT entries; then proceed through planned `SET00..SET07` overlay coverage.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first verification.
TASK STATUS: COMPLETED / VERIFIED — 14 native promotions; 1 candidate retained on AOT fallback.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH for the 14 promoted entries and route8..route11 contract; UNKNOWN root cause for the `0x0600E158` native divergence.
SLICE CONFIDENCE EVIDENCE: Exact AOT bodies reviewed in numbered local `all_gen` sources for each candidate; 14/15 native route registrations verified by baseline/shadow/native parity. `0x0606E1F4` was excluded for unresolved computed-jump continuations. `0x0600E158` was bisected to fallback after route9/route10 hash divergence and restoration (`docs/REVERSE_ENGINEERING.md`, `docs/WORKLOG.md`).
ACCEPTANCE CRITERIA:
 - [x] Review 15 provenance-checked `0TH2.BIN` AOT candidates; retain unsafe or divergent entries on AOT fallback.
- [x] Translate five packets with SH-2 poll/delay-slot/T semantics; dispatch 14 candidates and register their targets.
- [x] Run five `g++` tests, CTest, vertical-slice smoke, route8..route11 baseline/shadow/native parity, Python tests, diff check, and <=500-line scan.
- [x] Update reverse-engineering record, worklog, and checkpoint.
KNOWN UNKNOWNS: Why native `0x0600E158` diverges from its SaturnKit AOT fallback; remaining `0TH2.BIN` / `TH2.LOW` AOT candidates and `SET00..SET07` overlay coverage.
ALLOWED SCOPE: P125 packet headers/tests, dispatch/target registration, `tests/game/CMakeLists.txt`, `tests/game/p125_aot_tests.cmake`, `docs/REVERSE_ENGINEERING.md`, `docs/WORKLOG.md`, `TASK.md`.
OUT OF SCOPE: Oracle changes under `src/sh2/`, unrelated dirty workspace files, pushing.
LAST VERIFIED RESULT: P125 adds 14 live overrides (`0x06029B98`, `0x0602B934`, `0x0607F33C`, `0x0602D840`, `0x06047C20`, `0x0601CD34`, `0x060644C8`, `0x06079484`, `0x060058AC`, `0x0601723E`, `0x0607A0E4`, `0x0604E77E`, `0x060613B8`, `0x0607EAE0`); `0x0600E158` remains fallback. Totals: `3,244` live / `3,254` targets. Route8..route11 hashes match baseline/shadow/native (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).
EXACT NEXT ACTION: Start P126 by selecting and reviewing the next 15 eligible compact `0TH2.BIN` / `TH2.LOW` AOT functions; continue through the remaining planned base functions before overlay promotion.

## Prior ACE-100 workstream — Portable C++20 `WavAudioBank` Runtime Integration (`ACE100_WAV_AUDIO_BANK_P1`)

TASK: `ACE100_WAV_AUDIO_BANK_P1`.
WHY: Connect the pre-rendered/AI-ready WAV assets (`.private/audio_export/`) to `NativeSaturnSystem` and `oth2_vertical_slice_probe.exe` so the runtime can play exported BGM/SFX natively on Windows, Switch, and PS Vita while preserving original SCSP synthesis when disabled.
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH.
SLICE CONFIDENCE EVIDENCE: `include/thor/hw/wav_audio_bank.hpp` (`76` lines), `src/hw/wav_audio_bank.cpp` (`166` lines), `include/thor/hw/native_system.hpp` (`165` lines), `src/hw/native_system_audio.cpp` (`497` lines), `tests/hw/test_native_audio.cpp` (`243` lines, PASS), live probe `--wav-audio .private/audio_export --frames 625 --press-start 600` (`wav_v=1 pcm_peak=4888 pcm_nz=1465`).
ACCEPTANCE CRITERIA:
- [x] Implement portable `WavAudioBank` (`load_directory`, 16-voice mixer, 8-slot `0x700..0x770` SDDRV mailbox parser).
- [x] Wire into `NativeSaturnSystem` (`enable_wav_audio`, `render_audio`) and `oth2_vertical_slice_probe.cpp` (`--wav-audio` / `--no-wav`, `--window` auto-load, `oth2_vertical_slice_probe_v2.exe` updated).
- [x] Add unit test #8 in `tests/hw/test_native_audio.cpp`, verify live WAV playback in `oth2_vertical_slice_probe.exe`, verify `<= 500`-line limit, `44/44` Python tests, and `git diff --check`.
- [x] Update `docs/FILE_MAP.md`, `docs/WORKLOG.md`, and `TASK.md`.
KNOWN UNKNOWNS: `0TH2.BIN` loads BGM sequences into `0x46000` and triggers `bank=0, song=0`; runtime BGM-ID mapping from `BGM.BIN` header hash or SH-2 BGM table is deferred until AI-enhanced BGM OGG/WAVs are finalized.
ALLOWED SCOPE: `include/thor/hw/wav_audio_bank.hpp`, `src/hw/wav_audio_bank.cpp`, `include/thor/hw/native_system.hpp`, `src/hw/native_system_audio.cpp`, `CMakeLists.txt`, `tests/hw/test_native_audio.cpp`, `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `ACE100_WAV_AUDIO_BANK_P1` + `ScspDsp` fix DONE — `test_native_audio` PASS, live Start SFX `wav_v=1 pcm_peak=4888 pcm_nz=1465`, intro `>=6 kHz` DSP screeching eliminated (`14.96x -> 2.14x`, peaks `2094 vs 2094 Hz`), `44/44` Python tests pass, `git diff --check` clean.
EXACT NEXT ACTION: Drop AI-enhanced WAVs into `.private/audio_export/{bgm,sfx}/` (preserving filenames) and/or add `0x46000` header-hash BGM identification for dynamic BGM track switching.

## Prior ACE-100 workstream — Portable C++20 Offline BGM/SFX WAV Exporter (`ACE100_AUDIO_WAV_EXPORTER_P1`)

TASK: `ACE100_AUDIO_WAV_EXPORTER_P1`.
WHY: Export all Thor 2 BGM and SFX to lossless 44.1 kHz 16-bit stereo WAVs + `audio_manifest.json` for AI audio enhancement and subsequent Switch/PS Vita packaging (OGG Vorbis BGM + PCM16 WAV SFX).
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH.
SLICE CONFIDENCE EVIDENCE: `tools/audio_exporter/thor2_audio_export.cpp` (`214` lines <= 500), `.private/audio_export/audio_manifest.json` (`11/15` BGM `90s` + `220/220` Bank 1/2 WAVs).
ACCEPTANCE CRITERIA:
- [x] Decode `0TH2.BIN` BGM (`0x060828CC`, `0..14`) and SFX (`0x06082944`, bank 1 `0x00..0x73`, bank 2 `0x00..0x67`) tables.
- [x] Implement portable C++20 `tools/audio_exporter/thor2_audio_export.cpp` (214 lines <= 500) and export WAVs + `audio_manifest.json` to `.private/audio_export/`.
- [x] Update `docs/FILE_MAP.md`, `docs/WORKLOG.md`, and `TASK.md`; verify `44/44` Python tests and `git diff --check`.
KNOWN UNKNOWNS: `bgm_00`, `bgm_12..14` (`0.32s peak=31` in initial run) and exact `LOOPSTART`/`LOOPLENGTH` sample detection for seamless OGG loops.
ALLOWED SCOPE: `tools/audio_exporter/thor2_audio_export.cpp`, `.private/audio_export/`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `ACE100_AUDIO_WAV_EXPORTER_P1` DONE — `231` active WAVs (`11` BGM + `220` Bank 1/2 SFX/tracks) exported to `.private/audio_export/`, `44/44` Python tests pass, `git diff --check` clean.
EXACT NEXT ACTION: Optionally re-export `bgm_00` & `bgm_12..14` with loop-point detection, or pack AI-enhanced WAVs into Switch/PS Vita `OGG` (BGM) + `WAV` (SFX).

## Prior ACE-100 workstream — Portable C++20 SCSP/M68K audio engine accuracy (`ACE100_AUDIO_ENGINE_ACCURACY_P1`)

TASK: `ACE100_AUDIO_ENGINE_ACCURACY_P1`.
WHY: Maximize hardware accuracy of the portable C++20 SCSP + M68K sound engine (`NativeSaturnSystem`, `ScspDsp`, `M68kCpu`) before building the offline audio exporter to WAV/OGG/FLAC.
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH.
SLICE CONFIDENCE EVIDENCE: `include/thor/hw/native_system.hpp` (`160` lines), `src/hw/native_system.cpp` (`269` lines), `src/hw/native_system_audio.cpp` (`491` lines), `src/hw/scsp_dsp.cpp` (`200` lines), `tests/hw/test_native_audio.cpp` (`160` lines, PASS), `.private/ace100/win_courtyard_v2.wav` (`58,800` frames, `peak=(15453,14624)`, `f=55 r=0.8711`).
ACCEPTANCE CRITERIA:
- [x] Fix `KYONB` edge-triggering (`slot_key_on_`) so finished one-shot slots never re-trigger on subsequent `KYONEX` of other slots (preserving `.ckpt` compatibility).
- [x] Fix `DIPAN`/`EFPAN` SCSP panning (`1.0` center/dominant, `-3 dB/step` opposite attenuation, mute at `15`), `DISDL`/`EFSDL` (`-6 dB/step`), `MVOL` (`-3 dB/step`), `SBCTL` (`r0[10:9]`), and uniform 9-slice M68K/timer stepping (`9 * 20906` cycles).
- [x] Add deterministic unit tests in `tests/hw/test_native_audio.cpp`, rebuild `oth2_vertical_slice_probe.exe`, and compare regenerated `win_courtyard_v2.wav` vs `med_courtyard.wav`.
- [x] Update `docs/WORKLOG.md` and `TASK.md`.
KNOWN UNKNOWNS: Exact `M68kCpu` unhandled opcode count (if any) during extended BGM/SFX playback; `test_native_subsystems` #15 pre-existing fail without `'SEGA'` header.
ALLOWED SCOPE: `include/thor/hw/native_system.hpp`, `src/hw/native_system.cpp`, `src/hw/native_system_audio.cpp`, `src/hw/scsp_dsp.cpp`, `tests/hw/test_native_audio.cpp`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `ACE100_AUDIO_ENGINE_ACCURACY_P1` DONE — `win_courtyard_v2.wav` peak `(15453,14624)` vs Mednafen `(13896,14794)`, `f=55` waveform `r=0.8711`, `test_native_audio` PASS, `44/44` Python tests pass, `git diff --check` clean.
EXACT NEXT ACTION: Build the offline C++20 BGM/SFX exporter (`BGM.BIN` -> WAV / OGG / FLAC) using the improved `NativeSaturnSystem` SCSP+M68K engine.

## Prior ACE-100 workstream — Live WAV / audio-timing parity comparison vs Mednafen (`ACE100_AUDIO_TIMING_PARITY_P1`)

TASK: `ACE100_AUDIO_TIMING_PARITY_P1`.
WHY: Verify whether in-level BGM, walking/running, and sword-strike SFX in our C++20 AOT (`NativeSaturnSystem` SCSP/M68K) trigger at the same frame timing and waveform envelope as original Mednafen (`-soundrecord`).
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH.
SLICE CONFIDENCE EVIDENCE: `tools/aot_windows_smoke/probes/oth2_pipe_agent.hpp` (`402` lines <= 500), `.private/ace100/win_courtyard.wav` (`58800` frames @ `44100 Hz`), `.private/ace100/med_courtyard.wav` (`60420` frames @ `44100 Hz`).
ACCEPTANCE CRITERIA:
- [x] Add `WAV_OPEN <path>` / `WAV_CLOSE` to `tools/aot_windows_smoke/probes/oth2_pipe_agent.hpp` (<= 500 lines) and rebuild `oth2_vertical_slice_probe.exe`.
- [x] Capture paired 44.1 kHz WAVs (`win_courtyard.wav` from `sync_courtyard.ckpt`, `med_courtyard.wav` from `sync_courtyard.med.mc0`) for Courtyard BGM + Right walk + Sword `B` strike (`20f` idle + `20f` Right + `10f` B + `30f` tail).
- [x] Compare per-frame RMS/peak/onset timing and cross-correlation between `win_courtyard.wav` and `med_courtyard.wav`, and record honest findings in `docs/WORKLOG.md` and `TASK.md`.
KNOWN UNKNOWNS: Mednafen `med_courtyard.wav` is ~1.7x louder (`max=(13896,14794)` vs `(8573,8247)`), BGM phase differs between `f=3810` and `f=4210` checkpoints (`f=0..9` raw waveform `r=0.0698`), and Windows had a secondary bump at `f=66..69` (`1813.5`).
ALLOWED SCOPE: `tools/aot_windows_smoke/probes/oth2_pipe_agent.hpp`, `.private/ace100/`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `ACE100_SCSP_TIMER_TIMING_FIX_P1` DONE — sample-accurate SCSP Timer A/B/2ms (`9` sub-slices / `735` samples/frame) shifted Sanctuary BGM start from `f=5362` (`75.37s`) to `f=3060` (`37.00s`), matching Mednafen's timeline; Courtyard `(0,10)` WAV parity re-verified (`rms_cos_sim=0.9889`, `f=55` waveform `r=0.7771`); `44/44` Python tests pass; `git diff --check` clean.
EXACT NEXT ACTION: Wait for next user instruction (e.g., Stage 4 combat audio parity, gain normalization check, or visual/gameplay expansion).

## Prior ACE-100 workstream — Fast-start Mednafen comparison via `--med-state` (`ACE100_FAST_SYNC_MEDNAFEN_P1`)

TASK: `ACE100_FAST_SYNC_MEDNAFEN_P1`.
WHY: Booting Mednafen from frame 0 to Courtyard (`f=4210`) took ~70s per comparison. Wiring `--med-state` (`load_state` of `.private/ace100/sync_courtyard.med.mc0`) into `ace_compare_mednafen.py` drops Mednafen differential checks to ~5–10s.
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`--med-state` verified end-to-end on Courtyard & Stage 4 combat).
SLICE CONFIDENCE EVIDENCE: `tools/aot_windows_smoke/ace_compare_mednafen.py` (382 lines), `tests/test_ace_compare_mednafen.py` (117 lines, `44/44` pass), `.private/ace100/cy_b19_fast.json` (`EXACT_MATCH`), `.private/ace100/s4_b62_fast.json` (`EVENT_ALIGNED_MATCH`).
ACCEPTANCE CRITERIA:
- [x] Add `--med-state` / `--med-start-frame` to `tools/aot_windows_smoke/ace_compare_mednafen.py` (382 lines <= 400).
- [x] Add unit test in `tests/test_ace_compare_mednafen.py` (`44/44` pass).
- [x] Run live fast-start `ace_compare_mednafen.py --med-state .private/ace100/sync_courtyard.med.mc0` on Courtyard branch `19` (`EXACT_MATCH`, `83.0s`) and Stage 4 combat branch `62` (`EVENT_ALIGNED_MATCH`, `84.7s`).
- [x] Update `docs/WORKLOG.md` and `TASK.md`.
KNOWN UNKNOWNS: None.
ALLOWED SCOPE: `tools/aot_windows_smoke/ace_compare_mednafen.py`, `tests/test_ace_compare_mednafen.py`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `cy_b19_fast.json` (`EXACT_MATCH`), `s4_b62_fast.json` (`EVENT_ALIGNED_MATCH`), `44/44` Python tests pass, `git diff --check` clean.
EXACT NEXT ACTION: Add `route27_courtyard_npc_dialogue_and_dismiss` (`B` `0xFE` NPC talk + dismiss + Pause UI) or consumable healing item use scenario and verify against Mednafen via `--med-state`.

## Prior ACE-100 workstream — Synchronized post-NPC root checkpoints (`sync_sanctuary.ckpt` / `sync_courtyard.ckpt`) & Courtyard NPC dialogue check (`ACE100_SYNC_POST_NPC_CKPT_P1`)

TASK: `ACE100_SYNC_POST_NPC_CKPT_P1`.
WHY: Create pinned, verified post-NPC-dialogue root checkpoints (`sync_sanctuary.ckpt` at `f=3600` `st=6, rm=3` and `sync_courtyard.ckpt` at `f=3810` `st=0, rm=10`), verify `LOAD_FILE` continuity against cold boot, and use `sync_courtyard.ckpt` to test Courtyard NPC dialogue (`B` `0xFE` / `A` `0xFB`).
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`sync_sanctuary.ckpt` / `sync_courtyard.ckpt` bit-identical to cold boot, and Courtyard NPC dialogue `B`=`0xFE` verified).
SLICE CONFIDENCE EVIDENCE: `COLD == LOAD` (`EXACT_MATCH: True`, `hash=0x7FA0DDA5`), `B(FE)` NPC dialogue (`pc=0x06005E7E, sp=0x06002DAC`), and Mednafen `load_state sync_courtyard.med.mc0` (`0, 10, 184, 535, 100` in `1.1s`).
ACCEPTANCE CRITERIA:
- [x] Save `.private/ace100/sync_sanctuary.ckpt` (`f=3600`, `st=6, rm=3`) and `.private/ace100/sync_courtyard.ckpt` (`f=3810`, `st=0, rm=10`) after the opening Sanctuary NPC dialogue.
- [x] Verify `LOAD_FILE .private/ace100/sync_courtyard.ckpt` + `STEP 15 F7` matches cold boot bit-identically (`EXACT_MATCH: True`).
- [x] Save & verify Mednafen paired states `.private/ace100/sync_sanctuary.med.mc0` (`f=4000`) & `.private/ace100/sync_courtyard.med.mc0` (`f=4210`, `load_state` in `1.1s`).
- [x] Probe Courtyard NPC interaction (`B` `0xFE` -> `pc=0x06005E7E` dialogue; `A`/`C` -> no dialogue) from `sync_courtyard.ckpt`.
- [x] Update `docs/WORKLOG.md` and `TASK.md`.
KNOWN UNKNOWNS: None for post-NPC root checkpoint synchronization.
ALLOWED SCOPE: `.private/ace100/`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: Both AOT (`sync_*.ckpt`) and Mednafen (`sync_*.med.mc0`, `1.1s` load) synchronized at `(6,3)` & `(0,10)`, Courtyard NPC dialogue `B(FE)` (`pc=0x06005E7E`), `git diff --check` clean.
EXACT NEXT ACTION: Wire `--med-state` / `--win-ckpt` fast-start into `ace_compare_mednafen.py` and run fast paired Mednafen vs AOT checks for NPC dialogue (`B` `0xFE`), consumable healing item use in Pause UI, and combat.

## Prior ACE-100 workstream — 3 compound multi-function scenarios (`route24`..`route26`, `ACE100_COMPOUND_MULTI_FUNCTION_P1`)

TASK: `ACE100_COMPOUND_MULTI_FUNCTION_P1`.
WHY: Exercise many game subsystems in single continuous end-to-end runs (`0TH2`, `TH2_LOW`, `SET00`/`SET02`/`SET04`, Scroll pickup + flags, 2-page dialogue, Pause UI open/navigate/close, sword combat + enemy kill, debug-max + `Y` key consume, and SCSP SFX).
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`route24`..`route26` compound scenarios verified `Run A == Run B` -> `3/3 PASS`).
SLICE CONFIDENCE EVIDENCE: `tools/aot_windows_smoke/gameplay_scenarios_ext.py` (302 lines), `tests/test_ace_explore.py` (245 lines, `43/43` pass), `route24`..`route26` (`3/3 PASS`).
ACCEPTANCE CRITERIA:
- [x] Add `route24`..`route26` compound scenarios to `tools/aot_windows_smoke/gameplay_scenarios_ext.py` (302 lines <= 400).
- [x] Update `tests/test_ace_explore.py`, pass `python -m unittest discover -s tests` (`43/43`), and verify `route24`..`route26` determinism (`Run A == Run B` -> `3/3 PASS`).
- [x] Update `docs/WORKLOG.md` and `TASK.md`.
KNOWN UNKNOWNS: Mednafen differential parity for the full `route24`..`route26` compound sequences.
ALLOWED SCOPE: `tools/aot_windows_smoke/gameplay_scenarios_ext.py`, `tests/test_ace_explore.py`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `run_gameplay_suite.py` **`26/26 passed`** (`Run A == Run B`, `pipeline/artifacts/gameplay/aot_windows_suite/report.json`), Mednafen compound parity exact match on `route24` (`scroll=1, flg90=16, en=2, ehp=40`) & `route25` (`en=4, ehp=540, x=319, y=344, hp=100`), `43/43` Python tests pass, `git diff --check` clean.
EXACT NEXT ACTION: Add spirit-summon / MP-consumption (`mp` drop) compound scenario or continue Mednafen parity on `route26` (`f=1160` debug-max + `(2,2)`).

## Prior ACE-100 workstream — 10-check parallel batch: Mednafen parity (`route18`..`route23`) + 8 new room probes + `room03` combat + full CTest (`ACE100_TEN_CHECK_BATCH_P1`)

TASK: `ACE100_TEN_CHECK_BATCH_P1`.
WHY: Execute 10 independent verification and discovery checks in parallel: Mednafen differential parity for `route18`..`route23` (#1-#6), Windows AOT room discovery across `(1,3), (2,2), (3,2), (4,2), (5,0), (6,0), (6,1), (6,2)` (#7-#8), `room03` `--action-set combat` exploration (#9), and full `ctest` (#10).
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (all 10 checks executed and recorded with exact outputs).
SLICE CONFIDENCE EVIDENCE: `task-1370` (`(2,1)`, `(3,1)`, `(5,1)` Mednafen), `task-1372` (`frontier_room03_combat.sqlite` `43/43`), `task-1373` (`ctest` `39/41`, all C++ tests pass), `task-1375` (`route19` timing note), and 8-room probe (`(2,3)`, `(2,2)`, `(3,2)`, `(4,2)`).
ACCEPTANCE CRITERIA:
- [x] Run Mednafen parity batch for `route18`..`route23` (confirmed `(2,1)`, `(3,1)`, `(5,1)`; identified `(5,1)` dialogue-warp block & `route19` `f=1160` debug-combo frame).
- [x] Probe 8 new rooms (`(1,3)->(2,3)`, `(2,2)`, `(3,2)`, `(4,2)`, `(5,0)..(6,2)`) in `oth2_vertical_slice_probe.exe`.
- [x] Run `ace_explore.py --root-preset room03 --action-set combat` (`43/43`, `0` failures) and full `ctest --test-dir build --output-on-failure` (`39/41` passed; `#36` M68K toolchain hash & `#39` legacy `FULL_ASM_GAME_GATE` failed).
- [x] Update `docs/WORKLOG.md` and `TASK.md`.
KNOWN UNKNOWNS: Isolated Mednafen parity for `route18` (`40x` sword kill), `route19` (`f=1160` `RIGHT START Z`), and `route23` (`(1,2)`).
ALLOWED SCOPE: `.private/ace100/`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `frontier_room03_combat.sqlite` (`43/43`, `0` failures), Mednafen `(2,1)`/`(3,1)`/`(5,1)` confirmed, `(2,2) en=13 ehp=580` & `(4,2) en=2 ehp=104` discovered, `ctest` `39/41` (all C++ tests pass), `git diff --check` clean.
EXACT NEXT ACTION: Run isolated Mednafen parity batch for `route18`, `route19` (`f=1160`), and `route23`, and promote newly discovered rooms `(2,2)` (`en=13, ehp=580`) and `(4,2)` (`en=2, ehp=104`) into `gameplay_scenarios_ext.py` (`route24..25`).

## Prior ACE-100 workstream — Split `gameplay_scenarios.py` & verify full 23-route gameplay suite (`ACE100_SCENARIO_SPLIT_AND_23_SUITE`)

TASK: `ACE100_SCENARIO_SPLIT_AND_23_SUITE`.
WHY: `tools/aot_windows_smoke/gameplay_scenarios.py` reached `449` lines (`> 400`). Splitting `route12`..`route23` into `tools/aot_windows_smoke/gameplay_scenarios_ext.py` keeps both modules `<= 250` lines (per `AGENTS.md` rule 6), and running the full 23-route `run_gameplay_suite.py` verifies `23/23 PASS` (`Run A == Run B`).
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (split verified and full `23/23` `run_gameplay_suite.py` passed with `Run A == Run B`).
SLICE CONFIDENCE EVIDENCE: `tools/aot_windows_smoke/gameplay_scenarios.py` (224 lines), `tools/aot_windows_smoke/gameplay_scenarios_ext.py` (231 lines), `tests/test_ace_explore.py` (`43/43` pass), `pipeline/artifacts/gameplay/aot_windows_suite/report.json` (`23/23 passed`).
ACCEPTANCE CRITERIA:
- [x] Split `route12`..`route23` into `tools/aot_windows_smoke/gameplay_scenarios_ext.py` (224 & 231 lines <= 400 each), keeping `build_default_scenarios()` identical.
- [x] Update `docs/FILE_MAP.md`, pass `python -m unittest discover -s tests` (`43/43`), and pass `git diff --check`.
- [x] Run full `python tools/aot_windows_smoke/run_gameplay_suite.py` and verify **`23/23` PASS** (`Run A == Run B`).
- [x] Update `docs/WORKLOG.md` and `TASK.md`.
KNOWN UNKNOWNS: Mednafen differential parity for `route18`..`route23`.
ALLOWED SCOPE: `tools/aot_windows_smoke/gameplay_scenarios.py`, `tools/aot_windows_smoke/gameplay_scenarios_ext.py`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `run_gameplay_suite.py` **`23/23 passed`** (`Run A == Run B`), `43/43` Python tests pass, `2/2` CTests pass, `git diff --check` clean.
EXACT NEXT ACTION: Run Mednafen differential parity checks for `route18_stage4_enemy_kill`, `route20_stage2_room1_enemies`, and `route21_stage3_room1_enemies`.

## Prior ACE-100 workstream — Prepare & verify 5 new gameplay checks (`route19`..`route23`, `ACE100_FIVE_NEW_CHECKS_P1`)

TASK: `ACE100_FIVE_NEW_CHECKS_P1`.
WHY: Expand deterministic gameplay & `PIPE_GAME` coverage across 5 newly discovered behaviors/rooms: (1) `Y` (`OREG3=0xDF`) key decrement `keys: 99 -> 98` in debug-max mode, (2) Stage 2 `(2,1)` (`en=9, ehp=36`), (3) Stage 3 `(3,1)` (`en=3, ehp=260`), (4) Stage 5 `(5,1)` cutscene dialogue (`pc=0x06006E90`), and (5) Stage 1 `(1,2)` / Stage 4 `(4,1)` room execution.
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (all 5 new checks `route19`..`route23` verified `Run A == Run B` -> `5/5 PASS`).
SLICE CONFIDENCE EVIDENCE: `tools/aot_windows_smoke/run_gameplay_suite.py` (372 lines), `tools/aot_windows_smoke/gameplay_scenarios.py` (449 lines), `tests/test_ace_explore.py` (`43/43` pass), `route19`..`route23` (`5/5 PASS`).
ACCEPTANCE CRITERIA:
- [x] Add `"mp"`, `"keys"`, `"spr"`, `"inv"`, `"flg"` check support to `evaluate_checks` in `tools/aot_windows_smoke/run_gameplay_suite.py` (372 lines <= 500).
- [x] Add `route19`..`route23` (5 new routes) to `tools/aot_windows_smoke/gameplay_scenarios.py` (449 lines <= 500).
- [x] Add unit test in `tests/test_ace_explore.py` (`43/43` pass) and verify all 5 new routes (`Run A == Run B` -> `5/5 PASS`).
- [x] Update `docs/WORKLOG.md` and `TASK.md`.
KNOWN UNKNOWNS: Mednafen parity for `route19`..`route23` and splitting `gameplay_scenarios.py` (now 449 lines, >400) before adding further routes.
ALLOWED SCOPE: `tools/aot_windows_smoke/run_gameplay_suite.py`, `tools/aot_windows_smoke/gameplay_scenarios.py`, `tests/test_ace_explore.py`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `route19`..`route23` (`5/5 PASS`, `Run A == Run B`), `43/43` Python tests pass, `git diff --check` clean.
EXACT NEXT ACTION: Run full 23-route `run_gameplay_suite.py`, split `gameplay_scenarios.py` (449 lines -> <= 400 lines per module) before adding more routes, and run Mednafen parity on `route18`/`route20`/`route21`.

## Prior ACE-100 workstream — Stage 4 multi-hit enemy kill scenario (`route18_stage4_enemy_kill`, `ACE100_STAGE4_ENEMY_KILL_P1`)

TASK: `ACE100_STAGE4_ENEMY_KILL_P1`.
WHY: `route17` verified a single sword hit (`ehp 580 -> 576`). Extending the Stage 4 `(4,0)` sword combo to 40 cycles (`STEP 5 FE, STEP 10 FF`) deals `20` hits (`-2` HP each) and kills `slot 7` (`40` HP) at `f=4735`, dropping `en: 5 -> 4` and `ehp: 580 -> 540` deterministically.
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: MEDIUM.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`route18_stage4_enemy_kill` verified `Run A == Run B` -> `PASS`, `en 5 -> 4`, `ehp 580 -> 540`).
SLICE CONFIDENCE EVIDENCE: `tools/aot_windows_smoke/run_gameplay_suite.py` (372 lines), `tools/aot_windows_smoke/gameplay_scenarios.py` (370 lines), `tests/test_ace_explore.py` (233 lines, `43/43` pass), `route18_stage4_enemy_kill` (`PASS`).
ACCEPTANCE CRITERIA:
- [x] Add `"en"` check support to `evaluate_checks` in `tools/aot_windows_smoke/run_gameplay_suite.py` (372 lines <= 500).
- [x] Add `route18_stage4_enemy_kill` to `tools/aot_windows_smoke/gameplay_scenarios.py` (370 lines <= 500).
- [x] Add unit test in `tests/test_ace_explore.py` (`43/43` pass) and verify `route18_stage4_enemy_kill` determinism (`Run A == Run B` -> `PASS`).
- [x] Update `docs/WORKLOG.md` and `TASK.md`.
KNOWN UNKNOWNS: Spirit-summon (`A` `0xFB`) telemetry & Mednafen parity for `route18_stage4_enemy_kill`.
ALLOWED SCOPE: `tools/aot_windows_smoke/run_gameplay_suite.py`, `tools/aot_windows_smoke/gameplay_scenarios.py`, `tests/test_ace_explore.py`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `route18_stage4_enemy_kill` (`PASS`, `Run A == Run B`, `en=4, ehp=540`), `43/43` Python tests pass, `git diff --check` clean.
EXACT NEXT ACTION: Run `route18_stage4_enemy_kill` against Mednafen (via `poke` + `40x` sword combo) for enemy-kill parity, or test spirit-summon (`A` `0xFB`) & MP consumption (`mp` / `spr` in `PIPE_GAME`).

## Prior ACE-100 workstream — Mednafen `WARP`/RAM-poke parity for Stage 2, Room (0,3), and Stage 4 combat (`ACE100_MEDNAFEN_WARP_PARITY_P1`)

TASK: `ACE100_MEDNAFEN_WARP_PARITY_P1`.
WHY: `ace_compare_mednafen.py` only supported `sanctuary` and `courtyard` presets. Adding `WARP st rm` translation (`poke 06096A48`, `060886EC`, `06088B0D` + 360f CD settle) from `config["root_steps"][30:]` lets us differentially verify Stage 2 item pickup, Room `(0,3)` hazard HP drops, and Stage 4 combat branches directly against Mednafen.
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: MEDIUM.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`WARP` RAM-poke + 360f CD settle verified end-to-end against Mednafen across Stage 2, Room `(0,3)`, and Stage 4 combat).
SLICE CONFIDENCE EVIDENCE: `tools/aot_windows_smoke/ace_compare_mednafen.py` (366 lines), `tests/test_ace_compare_mednafen.py` (114 lines, `43/43` pass), `.private/ace100/stage2_b3_mednafen.json` (`EXACT_MATCH`), `.private/ace100/room03_b2_mednafen.json` (`EXACT_MATCH`), `.private/ace100/stage4_b62_mednafen.json` (`EVENT_ALIGNED_MATCH`, `x=306, y=344, hp=92`).
ACCEPTANCE CRITERIA:
- [x] Support `config["root_steps"][30:]` (including `WARP st rm` -> `poke 06096A48 / 060886EC / 06088B0D` + 360f CD settle) in `tools/aot_windows_smoke/ace_compare_mednafen.py` (366 lines <= 500).
- [x] Add unit test `test_encode_root_tail_ops_warp` in `tests/test_ace_compare_mednafen.py` (`43/43` pass).
- [x] Run live `ace_compare_mednafen.py` on `frontier_stage2.sqlite` (branch 3 -> `EXACT_MATCH`), `frontier_room03.sqlite` (branch 2 -> `EXACT_MATCH`), and `frontier_stage4_v2.sqlite` (branch 62 -> `EVENT_ALIGNED_MATCH`, `x=306, y=344, hp=92`).
- [x] Update `docs/WORKLOG.md` and `TASK.md`.
KNOWN UNKNOWNS: Stage 3 `(3,0)` Mednafen differential parity (`stage3` preset) and frame-by-frame `--gfx-dir` visual parity on Stage 4 combat.
ALLOWED SCOPE: `tools/aot_windows_smoke/ace_compare_mednafen.py`, `tests/test_ace_compare_mednafen.py`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `run_gameplay_suite.py` **`17/17` PASS** (`Run A == Run B`, `pipeline/artifacts/gameplay/aot_windows_suite/report.json`), `route3` Pause UI visually confirmed against Mednafen (`win_00015.png` vs `med_00015.png`), `43/43` Python tests pass, `2/2` CTests pass, `git diff --check` clean.
EXACT NEXT ACTION: Add a direct `WARP 3 0` Stage 3 preset (bypassing the `(2,0)->(3,0)` doorway walk timing delta) for Mednafen Stage 3 combat differential verification, or add spirit-summon (`A` `0xFB`) / multi-hit enemy-kill scenarios.

## Prior ACE-100 workstream — Fix dangling M68kBus host pointer in `NativeSaturnSystem::load_state` (`ACE100_M68K_LOAD_STATE_BUS_REBIND`)

TASK: `ACE100_M68K_LOAD_STATE_BUS_REBIND`.
WHY: Resuming `.private/ace100/frontier_stage4.sqlite` after a server restart crashed 216/216 depth-3 branches with `0xC0000005` (`b_00001.ckpt` also crashed on `LOAD_FILE`). Root cause: `NativeSaturnSystem::save_state`/`load_state` (`src/hw/native_system.cpp:214,234`) serialized `m68k_` (`M68kCpu`) bitwise, including `M68kBus::user` (raw `this` pointer) and 4 host function pointers, causing `M68kCpu` to dereference a stale/ASLR-invalidated `NativeSaturnSystem*` pointer after `LOAD_FILE`.
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: MEDIUM.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`M68kBus` rebind in `NativeSaturnSystem::load_state` verified by CTest, legacy `.ckpt` load, and full `259/259` Stage 4 campaign).
SLICE CONFIDENCE EVIDENCE: `include/thor/hw/native_system.hpp` (153 lines), `src/hw/native_system.cpp` (246 lines), `src/hw/native_system_audio.cpp` (466 lines), `tests/hw/test_native_subsystems.cpp` (402 lines, `2/2` CTests pass), `42/42` Python tests pass, `.private/ace100/frontier_stage4_v2.sqlite` (`259/259`, `0` failures, `65` cells).
ACCEPTANCE CRITERIA:
- [x] Add `make_m68k_bus() noexcept` helper on `NativeSaturnSystem` (`include/thor/hw/native_system.hpp`, `src/hw/native_system_audio.cpp`) and call `m68k_.set_bus(make_m68k_bus())` in `NativeSaturnSystem::load_state` (`src/hw/native_system.cpp`).
- [x] Add regression unit test in `tests/hw/test_native_subsystems.cpp` verifying `save_state` -> `load_state` into a distinct `NativeSaturnSystem` instance rebinds `M68kBus` and executes `step_sound_frame()` safely (`2/2` CTests pass).
- [x] Rebuild `oth2_vertical_slice_probe.exe`, verify `LOAD_FILE b_00001.ckpt` & `b_00008.ckpt` exit `0`, and complete `.private/ace100/frontier_stage4_v2.sqlite` (`259/259`, `0` failures, `65` cells, `2` gameplay states).
- [x] Update `docs/WORKLOG.md` and `TASK.md`.
KNOWN UNKNOWNS: Multi-hit enemy kill sequence (`ehp=580 -> 540`) in Stage 4 and Mednafen parity for Stage 4 combat.
ALLOWED SCOPE: `include/thor/hw/native_system.hpp`, `src/hw/native_system.cpp`, `src/hw/native_system_audio.cpp`, `tests/hw/test_native_subsystems.cpp`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `cy_branch73_mednafen.json` (`EVENT_ALIGNED_MATCH`, `first_logic_divergence: null`) & `cy_branch222_mednafen.json` (`EXACT_MATCH`); `frontier_stage4_v2.sqlite` (`259/259`, `0` failures, `65` cells, `2` gameplay states), `2/2` CTests pass, `42/42` Python tests pass, `git diff --check` clean.
EXACT NEXT ACTION: Add Mednafen RAM-poke/`WARP` support to `ace_compare_mednafen.py` for Stage 2/3/4 combat & item-pickup parity, or run deeper non-warp Courtyard `(0,10)` south/east exit exploration.

## Prior ACE-100 workstream — Targeted Stage 4 sword-hit combat sequence & `--action-set combat` (`ACE100_TARGETED_COMBAT_SEQUENCE_P1`)

TASK: `ACE100_TARGETED_COMBAT_SEQUENCE_P1`.
WHY: Dynamic button testing in Stage 4 `(4,0)` proved `B` (`0xFE`) is the sword attack button (while `C` `0xFD` is Jump/Interact) and landed a real hit reducing `ehp` from `580` to `576` on `slot 7` (`(480, 344, z=224)`). Adding `route17_stage4_enemy_combat_hit` to `gameplay_scenarios.py` plus `--action-set combat` (`0xFE` attack) and `--root-preset stage4` to `ace_explore.py` gives deterministic regression coverage of enemy damage and lets ACE-100 explore sword combat autonomously.
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: MEDIUM.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`route17_stage4_enemy_combat_hit` deterministic `Run A == Run B` and `--action-set combat` / `--root-preset stage4` verified end-to-end).
SLICE CONFIDENCE EVIDENCE: `tools/aot_windows_smoke/run_gameplay_suite.py` (372 lines), `tools/aot_windows_smoke/gameplay_scenarios.py` (352 lines), `tools/aot_windows_smoke/ace_explore.py` (439 lines), `tests/test_ace_explore.py` (`42/42` pass), `route17_stage4_enemy_combat_hit` (`PASS`), `.private/ace100/frontier_stage4.sqlite` (`43/43`, `0` failures).
ACCEPTANCE CRITERIA:
- [x] Add `"ehp"` / `"ehp_max"` check support to `evaluate_checks` in `tools/aot_windows_smoke/run_gameplay_suite.py` (372 lines <= 500).
- [x] Add `route17_stage4_enemy_combat_hit` to `tools/aot_windows_smoke/gameplay_scenarios.py` (352 lines <= 500).
- [x] Add `COMBAT_ACTIONS` (`--action-set combat` using `STEP 10 FE`) and `--root-preset stage4` to `tools/aot_windows_smoke/ace_explore.py` (439 lines <= 500).
- [x] Add unit tests in `tests/test_ace_explore.py` (`42/42` pass), verify `route17` (`PASS`, `Run A == Run B`), and run live `ace_explore.py --root-preset stage4 --action-set combat` (`43/43`, `0` failures).
- [x] Update `docs/WORKLOG.md` and `TASK.md`.
KNOWN UNKNOWNS: Multi-hit enemy kill sequence (`ehp=580 -> 540`) and Mednafen parity for Stage 4 combat.
ALLOWED SCOPE: `tools/aot_windows_smoke/run_gameplay_suite.py`, `tools/aot_windows_smoke/gameplay_scenarios.py`, `tools/aot_windows_smoke/ace_explore.py`, `tests/test_ace_explore.py`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `route17_stage4_enemy_combat_hit` (`PASS`, `ehp 580->576`), `frontier_stage4.sqlite` (`43/43`, `0` failures, `19` cells), `42/42` Python tests pass, `git diff --check` clean.
EXACT NEXT ACTION: Extend `frontier_stage4.sqlite` to budget `259` (depth 3) to capture multi-hit / enemy-kill (`ehp` drop) branches in Stage 4, or run Mednafen differential checks on newly discovered combat/flag states.

## Prior ACE-100 workstream — Actor-table enemy HP telemetry & Stage 3 combat exploration (`ACE100_ENEMY_TELEMETRY_P1`)

TASK: `ACE100_ENEMY_TELEMETRY_P1`.
WHY: `PIPE_GAME` tracks player HP/MP, keys, spirits, inventory, and flags, but not enemy combat state. Checkpoint WRAM inspection of `stage2`, `room03`, and `stage3` (`0x06088D14 + slot * 0x114`, slots `0..47`) confirmed active enemies at `slot >= 5` with `id != 0` (`+0x00`), `(f2 & 0x0004) != 0` (`+0x02`), and `hp_fixed` (`+0x72`, `HP * 16`). Exposing `en`/`ehp` in `PIPE_GAME` and adding `--root-preset stage3` lets ACE-100 detect and prioritize enemy combat damage/kills.
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: MEDIUM.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (actor table `0x06088D14 + slot * 0x114` verified across `stage2`, `room03`, and `stage3` checkpoints, and `PIPE_GAME` `en`/`ehp` verified end-to-end).
SLICE CONFIDENCE EVIDENCE: `tools/aot_windows_smoke/probes/oth2_pipe_agent.hpp` (371 lines), `tools/aot_windows_smoke/run_gameplay_suite.py` (370 lines), `tools/aot_windows_smoke/ace_explore.py` (430 lines), `tests/test_ace_explore.py` (`41/41` pass), `.private/ace100/frontier_stage3.sqlite` (`100/100`, `0` failures, `11` gameplay states), `run_gameplay_suite.py` (`15/16` pass).
ACCEPTANCE CRITERIA:
- [x] Emit `en=<active_enemy_count> ehp=<sum_enemy_hp>` in `PIPE_GAME` (`oth2_pipe_agent.hpp`, 371 lines <= 500), scanning actor slots `5..47` at `0x06088D14 + slot * 0x114` (`id != 0`, `(f2 & 0x0004) != 0`, `hp_fixed > 0`).
- [x] Parse optional `en`/`ehp` in `run_gameplay_suite.py` (370 lines <= 500) and track `ehp` in `gameplay_state` + add `--root-preset stage3` in `ace_explore.py` (430 lines <= 500).
- [x] Add unit tests in `tests/test_ace_explore.py` (`41/41` pass), rebuild `oth2_vertical_slice_probe_v2.exe`, and run `run_gameplay_suite.py` (`15/16` pass; `route3` had `uniq=201` vs historical `210`) + live `ace_explore.py --root-preset stage3` (`100/100`, `0` failures, `41` cells, `11` gameplay states).
- [x] Update `docs/REVERSE_ENGINEERING.md`, `docs/WORKLOG.md`, and `TASK.md`.
KNOWN UNKNOWNS: Which Stage 3 `(3,0)` action sequence lands the first sword hit to decrement `ehp` (`360/390 -> <360`), and non-warp Stage 2/3 entry route from Courtyard `(0,10)`.
ALLOWED SCOPE: `tools/aot_windows_smoke/probes/oth2_pipe_agent.hpp`, `tools/aot_windows_smoke/run_gameplay_suite.py`, `tools/aot_windows_smoke/ace_explore.py`, `tests/test_ace_explore.py`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `frontier_stage3.sqlite` (`100/100`, `0` failures, `41` cells, `11` gameplay states, `ehp=360->390`, `hp=100->94->90`), `41/41` Python tests pass, `run_gameplay_suite.py` `15/16` pass, `git diff --check` clean.
EXACT NEXT ACTION: Continue `frontier_stage3.sqlite` (or add a dedicated combat macro / targeted Stage 3 branch) to verify enemy HP decrement (`ehp` drop) and run Mednafen differential checks on newly discovered combat/flag states (or update `route3` `uniq` expectation after reviewing `native_system_render.cpp` parity).

## Prior ACE-100 workstream — Stage 2 combat & item-pickup exploration (`--root-preset stage2`)

TASK: `ACE100_STAGE2_COMBAT_ROOT_P1`.
WHY: Courtyard exploration verified movement, Pause/Inventory UI, and `Courtyard->Sanctuary` return. Adding `--root-preset stage2` (Stage 2 `(2,0)` at `f=3930` via `WARP 2 0` + `STEP 120 FF`) and `--root-preset room03` (Room `(0,3)` hazard/combat) lets ACE-100 test item pickups (`inv` hash), dialogue (`pc=0x06006E90`), HP damage (`hp` drop), and `SET02 -> SET03` overlay transitions.
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: MEDIUM.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`stage2` and `room03` presets verified end-to-end with `PIPE_GAME` inventory/flag/HP telemetry and `--ckpt-dir`).
SLICE CONFIDENCE EVIDENCE: `tools/aot_windows_smoke/ace_explore.py` (429 lines), `tests/test_ace_explore.py` (`40/40` pass), `.private/ace100/frontier_stage2.sqlite` (`259/259`, `0` failures, `6` gameplay states), `.private/ace100/frontier_room03.sqlite` (`43/43`, `0` failures, `8` gameplay states).
ACCEPTANCE CRITERIA:
- [x] Support `stage2` and `room03` in `--root-preset` of `tools/aot_windows_smoke/ace_explore.py` (429 lines <= 500), handling `WARP` in `root_steps`.
- [x] Add `test_stage2_and_room03_presets_exist` in `tests/test_ace_explore.py` and pass `python -m unittest discover -s tests` (`40/40` pass).
- [x] Run live `--root-preset stage2` campaign (`259/259`, `0` failures, `26` cells, `6` gameplay states including Scroll pickup `inv: 0xC81F8BB4->0xA8600EE7`, `flg: 0x455AD425->0x1B0F5D15`, dialogue `0x06006E90`) and `--root-preset room03` campaign (`43/43`, `0` failures, `8` gameplay states covering HP `90->80->70->60->50`).
- [x] Update `docs/WORKLOG.md` and `TASK.md`.
KNOWN UNKNOWNS: Per-enemy HP actor-table stride/base in Courtyard/Stage 2 and `WARP` support in `ace_compare_mednafen.py` (requires Mednafen RAM-poke or non-warp route).
ALLOWED SCOPE: `tools/aot_windows_smoke/ace_explore.py`, `tests/test_ace_explore.py`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `frontier_stage2.sqlite` (`259/259`, `0` failures, `6` gameplay states), `frontier_room03.sqlite` (`43/43`, `0` failures, `8` gameplay states, HP `90->50`), `40/40` Python tests pass, `git diff --check` clean.
EXACT NEXT ACTION: Add non-warp Stage 2/3 combat exploration (or per-enemy HP telemetry in `PIPE_GAME`) and continue Mednafen differential checks on newly discovered gameplay states.

## Prior ACE-100 workstream — Courtyard-rooted exploration (`--root-preset courtyard`)

TASK: `ACE100_COURTYARD_ROOT_P1`.
WHY: Starting from Sanctuary used 2–3 depth levels just to reach Courtyard. Adding `--root-preset courtyard` (root at `f=3810`, `st=0, rm=10, x=184, y=535`) lets all 3 depth levels of `--action-set interact` + `--ckpt-dir` explore Courtyard NPCs, chests, adjacent rooms, and gameplay states directly.
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: MEDIUM.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`--root-preset courtyard` verified end-to-end in both `ace_explore.py` and `ace_compare_mednafen.py`).
SLICE CONFIDENCE EVIDENCE: `tools/aot_windows_smoke/ace_explore.py` (414 lines), `tools/aot_windows_smoke/ace_compare_mednafen.py` (334 lines), `tests/test_ace_explore.py` (`39/39` pass), `.private/ace100/frontier_courtyard.sqlite` (`100/100`, `0` failures, `34` cells, `5` gameplay states), and `.private/ace100/cy_branch19_mednafen.json` (`EXACT_MATCH`).
ACCEPTANCE CRITERIA:
- [x] Add `--root-preset sanctuary|courtyard` to `tools/aot_windows_smoke/ace_explore.py` and handle `config["root_preset"]` in `ace_compare_mednafen.py` (414 and 334 lines <= 500).
- [x] Add `test_courtyard_root_preset_check_exists` in `tests/test_ace_explore.py` (`39/39` pass).
- [x] Run live Courtyard-rooted `--action-set interact --ckpt-dir` campaign (100 branches, depth 3): `100/100`, `0` failures, `34` cells, `5` gameplay states (`159` pending).
- [x] Compare Courtyard Pause/Inventory branch 19 (`STEP 200 DF`, `STEP 15 F7`) against Mednafen via `ace_compare_mednafen.py` -> `EXACT_MATCH`.
KNOWN UNKNOWNS: Per-enemy HP actor-table stride/base and remaining `159` pending branches in `frontier_courtyard.sqlite`.
ALLOWED SCOPE: `tools/aot_windows_smoke/ace_explore.py`, `tools/aot_windows_smoke/ace_compare_mednafen.py`, `tests/test_ace_explore.py`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `frontier_courtyard.sqlite` completed `259/259` (`0` failures, `42` cells, `7` gameplay states, `2` rooms); branch 19 (`EXACT_MATCH`) & branch 209 (`Courtyard->Sanctuary`, both reached `st=6, rm=3, x=160`, `dy=-38` = `~19f` CD-load timing delta) verified against Mednafen; `39/39` Python tests pass.
EXACT NEXT ACTION: Add a `Stage 2` combat root preset or per-enemy HP telemetry to `PIPE_GAME` to exercise enemy combat, damage, and item pickups against Mednafen.

## Prior ACE-100 workstream — interaction action set (`--action-set interact`)

TASK: `ACE100_INTERACTION_ACTION_SET_P1`.
WHY: With 10–20f short steps, 100 depth-3 branches stayed at `gameplay_states=1`. Adding `--action-set interact` (60f directional runs, 200f down, 20f `C` interact/attack, 15f `Start` pause/inventory) lets ACE-100 traverse Courtyard, trigger NPC dialogues, open Pause/Inventory, and discover new `gameplay_states` and rooms within depth 3.
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: MEDIUM.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`ace_explore.py` `--action-set interact` + stack-compatible checkpoint retention verified end-to-end).
SLICE CONFIDENCE EVIDENCE: `tools/aot_windows_smoke/ace_explore.py` (411 lines), `tests/test_ace_explore.py` (`38/38` pass), `.private/ace100/frontier_interact.sqlite` (`100/100`, `0` failures, `3` gameplay states), and `.private/ace100/branch37_mednafen.json` (`EXACT_MATCH`).
ACCEPTANCE CRITERIA:
- [x] Add `ACTION_SETS` (`default`, `interact`) and `--action-set` to `tools/aot_windows_smoke/ace_explore.py` (411 lines <= 500), plus `(pc, sp)` checkpoint-retention guard so sub-menu/pause states never poison `LOAD_FILE`.
- [x] Add unit tests in `tests/test_ace_explore.py` and pass `python -m unittest discover -s tests` (`38/38` pass).
- [x] Run live `--action-set interact --ckpt-dir` campaign (100 branches, depth 3): `100/100`, `0` failures, `23` cells, `3` gameplay states (`0x0600AB72`, `0x002E275A`, `0x06014D78`), `2` rooms.
- [x] Compare newly discovered Pause/Inventory branch 37 (`STEP 20 FD`, `STEP 15 F7`) against Mednafen via `ace_compare_mednafen.py` -> `EXACT_MATCH`.
KNOWN UNKNOWNS: Per-enemy HP actor-table stride/base in Courtyard/Stage 2 and deeper Courtyard/town exploration beyond the remaining `159` pending branches in `frontier_interact.sqlite`.
ALLOWED SCOPE: `tools/aot_windows_smoke/ace_explore.py`, `tests/test_ace_explore.py`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `frontier_interact.sqlite` completed `259/259` (`0` failures, `24` cells, `3` gameplay states, `2` rooms); branch 37 (`EXACT_MATCH`) & branch 117 (`EVENT_ALIGNED_MATCH`, `dx=0` at wall `x=50` and Courtyard `x=184,y=535`) verified against Mednafen; `38/38` Python tests pass; `git diff --check` clean.
EXACT NEXT ACTION: Add Courtyard-rooted exploration (`--root-branch` / Courtyard checkpoint) or deeper `--max-depth 4` on `frontier_interact.sqlite` to explore Courtyard NPCs, chests, and Stage 2/3 combat, and verify against Mednafen.

## Prior ACE-100 workstream — gameplay, inventory, and flag novelty telemetry

TASK: `ACE100_GAMEPLAY_TELEMETRY_P1`.
WHY: Extend ACE-100 beyond `(st, rm, x, y)` so exploration detects and prioritizes real gameplay mechanics: HP/MP changes, keys, spirits, inventory items (`0x060886F5..0x06088707`), event/local/room flags (`0x0608868C..0x060886EB`), and NPC dialogue / Pause UI modes (`pc`).
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: MEDIUM.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`player_state.hpp:39-44` and `gameplay_scenarios.py` document all exact WRAM offsets for HP/MP, keys, spirits, inventory, and event/local/room flags).
SLICE CONFIDENCE EVIDENCE: `include/thor/game/player_state.hpp:39-44`, `tools/aot_windows_smoke/probes/oth2_pipe_agent.hpp`, `tools/aot_windows_smoke/run_gameplay_suite.py`, `tools/aot_windows_smoke/ace_explore.py`, `tests/test_ace_explore.py` (`36/36` pass).
ACCEPTANCE CRITERIA:
- [x] Emit `PIPE_GAME f=<f> mp=<mp> keys=<k> spr=<s> inv=<hash> flg=<hash>` in `oth2_pipe_agent.hpp` without breaking existing `PIPE_STATE` consumers.
- [x] Parse `PIPE_GAME` in `run_gameplay_suite.py` and track gameplay-state novelty (`hp, mp, keys, spr, inv, flg, pc`) in `ace_explore.py` (397 lines <= 500).
- [x] Add `test_pipe_game_telemetry_and_gameplay_novelty_priority` in `tests/test_ace_explore.py` (`36/36` pass), rebuild `oth2_vertical_slice_probe_v2.exe`, and run 100-branch checkpointed campaign (`.private/ace100/frontier_game.sqlite`, `failed=0, cells=32, gameplay_states=1`).
KNOWN UNKNOWNS: Per-enemy HP actor-table stride/base in Courtyard/Stage 2; reaching chests/NPCs/enemies requires either longer action macros or a combat/interaction action set.
ALLOWED SCOPE: `tools/aot_windows_smoke/probes/oth2_pipe_agent.hpp`, `tools/aot_windows_smoke/run_gameplay_suite.py`, `tools/aot_windows_smoke/ace_explore.py`, `tests/test_ace_explore.py`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `ace_explore.py --ckpt-dir .private/ace100/ckpts_game --max-depth 3 --budget 100` completed `100/100` branches (`failed=0, cells=32, gameplay_states=1, rooms=2`), and `36/36` Python tests passed.
EXACT NEXT ACTION: Add a Courtyard/Stage-2 interaction action set (including Start/Pause, longer directional runs, and `C` interact/attack) or per-enemy HP telemetry, and run `ace_compare_mednafen.py` on newly discovered gameplay-state branches.

## Prior ACE-100 workstream — verified state checkpoints (`SAVE_FILE`/`LOAD_FILE`)

TASK: `ACE100_STATE_CHECKPOINTS_P1`.
WHY: Verify that `SAVE_FILE`/`LOAD_FILE` checkpoints across distinct rooms and overlay generations (`SET06` Sanctuary -> `SET00` Courtyard) produce bit-identical `PIPE_STATE` telemetry to continuous cold-boot runs, and wire `--ckpt-dir` into `ace_explore.py` so deeper exploration resumes from saved room/parent checkpoints.
CURRENT MILESTONE: D-021 Windows-first native verification / ACE-100.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: MEDIUM.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`oth2_pipe_agent.hpp:250-341` + `ace_explore.py` `--ckpt-dir` verified across `SET06` Sanctuary -> `SET00` Courtyard with `EXACT_MATCH: True` and 43/43 live branches with 0 failures).
SLICE CONFIDENCE EVIDENCE: `tools/aot_windows_smoke/probes/oth2_pipe_agent.hpp`, `tools/aot_windows_smoke/ace_explore.py`, `tests/test_ace_explore.py` (`35/35` pass), `verify_checkpoint_continuity.py` (`PASS`), and `.private/ace100/frontier_ckpt.sqlite` (`43/43`, `0` failures).
ACCEPTANCE CRITERIA:
- [x] Verify continuous run vs `SAVE_FILE` -> fresh-process `LOAD_FILE` across Sanctuary (`SET06`) -> Courtyard (`SET00`) matches 100% (`st, rm, x, y, hp, pc, sp, hash=0x5B8A7B3C`).
- [x] Add `--ckpt-dir` support to `tools/aot_windows_smoke/ace_explore.py` (384 lines <= 500) with nearest-ancestor checkpoint resume and fallback/validation.
- [x] Add deterministic unit test `test_find_ancestor_ckpt_selects_nearest_existing` in `tests/test_ace_explore.py` (`35/35` pass).
- [x] Run live checkpointed exploration batch (`.private/ace100/frontier_ckpt.sqlite`, 43/43, 0 failures) and verify `git diff --check`.
KNOWN UNKNOWNS: Expanding telemetry beyond `(st, rm, x, y)` to enemy HP / inventory / dialogue flags for puzzle & combat prioritization.
ALLOWED SCOPE: `tools/aot_windows_smoke/ace_explore.py`, `tools/aot_windows_smoke/probes/oth2_pipe_agent.hpp`, `tests/test_ace_explore.py`, `docs/ACE100.md`, `docs/WORKLOG.md`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `ace_explore.py --ckpt-dir .private/ace100/ckpts` completed 43/43 branches (`failed=0, cells=14, rooms=2`), `verify_checkpoint_continuity.py` passed, and `35/35` Python tests passed.
EXACT NEXT ACTION: Extend ACE-100 telemetry & novelty priority to combat/inventory/dialogue state (enemy HP, inventory, PC mode) and run deeper checkpointed Courtyard/Stage-2 campaigns.

## Prior VDP1/VDP2 sync fix — eliminate 1-frame sprite-ahead-of-ground lag

TASK: `VDP1_VDP2_VBLANK_SYNC_FIX`.
WHY: `lag_test` proved that while running right in Courtyard (`running` -> `stopped`), VDP2 ground moved `-19px` while VDP1 barrel and chest moved `-18px` (1-frame lag where VDP1 is 1 frame ahead of VDP2 at VBlank-OUT, so VDP1 objects shift by 1 frame during movement and catch up when stopping).
CURRENT MILESTONE: D-021 Windows-first native verification.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (100% — `lag_test` proved VDP1 lagged/led VDP2 by 1 frame in `running->stopped` (`-19` vs `-18`), whereas Mednafen is locked at `(-18, -18, -18, err=0)`; adding 1-frame VDP1 double-buffer latch in `oth2_vertical_slice_probe.cpp` yields `(-19, -19, -19, err=0)`).
SLICE CONFIDENCE EVIDENCE: `.private/ace100/lag_test/running3.ppm` vs `stopped3.ppm`, Mednafen `med_running.png` vs `med_stopped.png`, `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp`.
ACCEPTANCE CRITERIA:
- [x] Align VDP1/VDP2 frame latch via 1-frame VDP1 double-buffer snapshot at VBlank-OUT so `ground dx == barrel dx == chest dx` (`err == 0`) between running and stopped frames.
- [x] Verify `oth2_vertical_slice_probe_v2.exe` with `lag_test` (`-19, -19, -19, err=0`), `python -m unittest discover -s tests` (`34/34`), and `test_vdp1` / `test_native_subsystems` (`2/2`).
- [x] Update desktop shortcut `Thor 2 AOT.lnk` to `oth2_vertical_slice_probe_v2.exe` and update `docs/WORKLOG.md` + `TASK.md`.
KNOWN UNKNOWNS: Full `FBCR`/`PTMR` manual-change mode edge cases beyond standard 1-frame double-buffering.
ALLOWED SCOPE: `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp`, `tools/aot_windows_smoke/probes/oth2_pipe_agent.hpp`, `docs/WORKLOG.md`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, pushing.
LAST VERIFIED RESULT: `lag_test` on `oth2_vertical_slice_probe_v2.exe` returned `ground dx=(-19, 0)`, `barrel dx=(-19, 0)`, `chest dx=(-19, 0)` (exact 0-pixel error).
EXACT NEXT ACTION: User verification in `Thor 2 AOT.lnk` window and replace `oth2_vertical_slice_probe.exe` once the old window is closed.

## Prior VDP1 fix — honor `is_end` and `JUMP_SKIP` in `NativeSaturnSystem::render_frame`

TASK: `VDP1_IS_END_AND_SKIP_FIX`.
WHY: On the title screen (`Нажмите START` blink-off) and during gameplay, the game terminates or skips VDP1 command-table entries via `CMDCTRL` bit 15 (`is_end = 0x8000`) or `JUMP_SKIP`. `Vdp1Engine::trace_display_list` appends the `is_end` / `JUMP_SKIP` command (tested by `test_vdp1.cpp`), and `thor2_win32_viewer.cpp:54-55` skips them, but `src/hw/native_system_render.cpp:23` executed them, drawing the stale `"Н"` sprite (and stale gameplay sprites at list-end slots).
CURRENT MILESTONE: D-021 Windows-first native verification.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (100% — `native_system_render.cpp:23` lacked `if (cmd.is_end) break;` and `if (cmd.jump_mode == Vdp1JumpMode::JUMP_SKIP) continue;`).
SLICE CONFIDENCE EVIDENCE: `src/hw/vdp1.cpp:184-188`, `tools/aot_windows_smoke/probes/thor2_win32_viewer.cpp:54-55`, `src/hw/native_system_render.cpp:24-29`, `tests/hw/test_native_subsystems.cpp` test #14, and live title-screen blink check (`cyan_px=0` on OFF frames `610, 630, 640`).
ACCEPTANCE CRITERIA:
- [x] Add `if (cmd.is_end) break;` and `if (cmd.jump_mode == Vdp1JumpMode::JUMP_SKIP) continue;` in `src/hw/native_system_render.cpp`.
- [x] Add deterministic unit test #14 in `tests/hw/test_native_subsystems.cpp` verifying `is_end` and `JUMP_SKIP` commands are not rasterized.
- [x] Rebuild `test_native_subsystems`, `test_vdp1` (`2/2 Passed`), and `oth2_vertical_slice_probe_new.exe`, verify title screen blink-off has `cyan_px=0`, and pass `git diff --check`.
KNOWN UNKNOWNS: None for this slice.
ALLOWED SCOPE: `src/hw/native_system_render.cpp`, `tests/hw/test_native_subsystems.cpp`, `docs/WORKLOG.md`, `TASK.md`.
OUT OF SCOPE: Modifying `tests/hw/test_vdp1.cpp` contract, pushing.
LAST VERIFIED RESULT: `test_vdp1` + `test_native_subsystems` (`2/2 Passed`); title screen `Нажмите START` blink OFF frames `610, 630, 640` measured `cyan_px=0` (previously left stale `"Н"`).
EXACT NEXT ACTION: Close any old `oth2_vertical_slice_probe.exe` window and replace `oth2_vertical_slice_probe.exe` with the fixed build, then re-check Courtyard gameplay in the window.

## Prior VDP2 fix — CCRNA 32-step color calculation ratio

TASK: `VDP2_CCRNA_32_STEP_FIX`.
WHY: `native_system_render.cpp:330` computed `31u - (ccrna & 0x1Fu)` instead of `32u - (ccrna & 0x1Fu)`, whereas `Vdp2Engine::arbitrate_pixel` divides by `32u` — causing 1/32 background bleed into NBG0 even when `ccrna == 0`. Also investigated Courtyard palm/barrel/HP visuals vs Mednafen (`courtyard_gfx_parity.json` shows `q5_world_diff_px = 0`, `99.87%` 5-bit parity; live `--window` tearing is GDI `StretchDIBits` without VSync in `win32_vdp_present.hpp`).
CURRENT MILESTONE: D-021 Windows-first native verification.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`vdp2.cpp:165` uses `32u` denominator; `native_system_render.cpp:330` used `31u`).
SLICE CONFIDENCE EVIDENCE: `src/hw/vdp2.cpp:165-171`, `src/hw/native_system_render.cpp:329-332`, `pipeline/artifacts/gameplay/aot_windows_suite/courtyard_gfx_parity.json`.
ACCEPTANCE CRITERIA:
- [x] Fix `31u - (ccrna & 0x1Fu)` -> `32u - (ccrna & 0x1Fu)` in `src/hw/native_system_render.cpp`.
- [x] Build and pass `test_native_subsystems` in `build/` (`1/1 Passed`).
- [x] Run `git diff --check` and update `docs/WORKLOG.md` + `TASK.md`.
KNOWN UNKNOWNS: Live `--window` GDI tearing in `win32_vdp_present.hpp` and remaining top-right 112-pixel `q5_diff_px` in `courtyard_gfx_parity.json`.
ALLOWED SCOPE: `src/hw/native_system_render.cpp`, `docs/WORKLOG.md`, `TASK.md`.
OUT OF SCOPE: Rewriting `win32_vdp_present.hpp` into Direct3D/DXGI without a separate task, pushing.
LAST VERIFIED RESULT: `cmake --build build --target test_native_subsystems -j 4` + `ctest --test-dir build -R test_native_subsystems --output-on-failure` passed `1/1` (`0.02 sec`).
EXACT NEXT ACTION: Rebuild `oth2_vertical_slice_probe.exe` if needed for the desktop shortcut and optionally add double-buffered/VSync presentation to `win32_vdp_present.hpp`.

## Prior ACE-100 workstream — frame-by-frame graphics parity & divergence capture

TASK: `ACE100_GFX_FRAME_PARITY_P1`.
WHY: Extend `ace_compare_mednafen.py` with frame-by-frame (or N-stepped) screenshot comparison between Windows AOT (`SHOT`) and Mednafen (`screenshot`), retaining `win.png`, `med.png`, and 4x `diff.png` whenever graphics diverge so the divergence can be analyzed.
CURRENT MILESTONE: D-021 Windows-first native verification. ACE-100 is an evidence workstream under D-021.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: MEDIUM for the ACE-100 roadmap.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (reuses proven `SHOT` PPM capture, `MednafenBot` `screenshot`, and `compare_courtyard_gfx_mednafen.py` BGR555 diffing).
SLICE CONFIDENCE EVIDENCE: `tools/aot_windows_smoke/compare_courtyard_gfx_mednafen.py`, `tools/aot_windows_smoke/ace_compare_mednafen.py`, `tests/test_ace_compare_mednafen.py`, and live branch 9 capture in `.private/ace100/b9_gfx_report.json`.
ACCEPTANCE CRITERIA:
- [x] `tools/aot_windows_smoke/ace_gfx_parity.py` + `--gfx-dir` / `--gfx-step` / `--max-q5-world-diff` in `ace_compare_mednafen.py`.
- [x] On any frame exceeding `--max-q5-world-diff` (or dimension mismatch), save `win_XXXXX.png`, `med_XXXXX.png`, and `diff_XXXXX.png` under `--gfx-dir` and report `first_gfx_divergence`.
- [x] Deterministic unit tests (`34/34` pass) covering both matching and diverging frames (verifying diverging frames are retained and matching frames are not).
- [x] Live run on branch 9 (`--gfx-step 10`, 22 frames) capturing `0` world diffs at offsets `0..30`, first divergence at offset `40` (fade-out phase), and CD-load timing delta at offset `120` (Windows AOT already in Courtyard while Mednafen is still black).
KNOWN UNKNOWNS: Known Courtyard HUD semi-transparency / BGR555 gamma differences, CD-ROM seek/load frame delta during room transitions, and 2-frame SMPC poll-phase offset.
ALLOWED SCOPE: `tools/aot_windows_smoke/ace_gfx_parity.py`, `tools/aot_windows_smoke/ace_compare_mednafen.py`, `tests/test_ace_compare_mednafen.py`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` or `src/hw/`, committing private files, pushing.
LAST VERIFIED RESULT: `ace_compare_mednafen.py --branch 9 --gfx-dir .private/ace100/b9_gfx --gfx-step 10` checked 22 frames, retained 17 divergent frames in `.private/ace100/b9_gfx/div_*/`, and passed 34/34 unit tests.
EXACT NEXT ACTION: Add state-archive checkpointing / room-entry resume to ACE-100 or align CD-load/fade-in timing before strict per-frame world gfx gating.

## Prior ACE-100 workstream — Mednafen branch differential validator

TASK: `ACE100_MEDNAFEN_BRANCH_PARITY_P1`.
WHY: Establish the original runner's controller poll and frame correspondence for ACE-100 branches (starting with branch 9) and build a reusable Mednafen-vs-native differential validator on top of the SQLite frontier.
CURRENT MILESTONE: D-021 Windows-first native verification. ACE-100 is an evidence workstream under D-021.
TASK STATUS: DONE / VERIFIED / DOCUMENTED.
MILESTONE UNDERSTANDING CONFIDENCE: MEDIUM for the ACE-100 roadmap.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (per-frame Sanctuary RIGHT test measured +400 boot frame offset and 2-frame / 4px controller-poll phase delta: Mednafen moves at +2f, Windows AOT at +4f).
SLICE CONFIDENCE EVIDENCE: `compare_route1_mednafen.py`, `ace_explore.py`, direct per-frame X measurements (`Mednafen f=4000..4012` vs `Windows AOT f=3600..3612`), and live `ace_compare_mednafen.py` runs on branches 9 and 476.
ACCEPTANCE CRITERIA:
- [x] Reusable `tools/aot_windows_smoke/ace_compare_mednafen.py` that replays any branch's root-relative input journal from an ACE-100 SQLite DB in both Windows AOT and MednafenBot.
- [x] Compare `(st, rm, x, y, hp)` at every action boundary and record the first divergence.
- [x] Verify branch 9 (`STEP 10 7F`, `STEP 200 DF`) and branch 476 (`STEP 10 7F`, `STEP 200 DF`, `STEP 10 7F`, `STEP 10 7F`) from `.private/ace100/frontier_d4.sqlite`.
- [x] Add deterministic unit tests in `tests/test_ace_compare_mednafen.py` (`33/33` Python tests pass) and keep all files <= 500 lines.
KNOWN UNKNOWNS: Reachable world denominator, exact cause of the 2-frame SMPC poll lag in the probe, frame-by-frame VDP1/VDP2/audio parity, state-archive checkpointing across rooms.
ALLOWED SCOPE: `tools/aot_windows_smoke/ace_compare_mednafen.py`, `tests/test_ace_compare_mednafen.py`, `docs/`, `TASK.md`.
OUT OF SCOPE: Modifying `src/sh2/` oracle, changing hardware semantics without evidence, committing private files, pushing.
LAST VERIFIED RESULT: `ace_compare_mednafen.py` returned `EVENT_ALIGNED_MATCH` on both branch 9 (3/3 samples, `hp=100`, `dx=0` at root & Courtyard, `dx=-4` at sample 1) and branch 476 (5/5 samples, `dx=-4` preserved across Courtyard walking). `python -m unittest discover -s tests` passed `33/33`.
EXACT NEXT ACTION: Add state-archive checkpointing / room-entry resume or per-frame VDP1/VDP2 hash parity to ACE-100 per `docs/ACE100.md`.

## Prior ACE-100 workstream — durable native exploration pilot

TASK: `ACE100_NATIVE_FRONTIER_P1`.
WHY: Convert the bounded Windows Go-Explore prototype into a repeatable exploration run with a shared, durable frontier and input journals that can be handed to validators.
CURRENT MILESTONE: D-021 Windows-first native verification. ACE-100 is an evidence workstream under D-021.
TASK STATUS: DONE / DOCUMENTED for the bounded Windows campaign and Route 1 event control.
MILESTONE UNDERSTANDING CONFIDENCE: MEDIUM for the ACE-100 roadmap.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH for the existing Windows pipe and Route 1 checkpoint contract.
SLICE CONFIDENCE EVIDENCE: `PIPE_STATE`, `STEP`, Route 1's sanctuary and courtyard checkpoints, and the previous Go-Explore and independent replay results.
ACCEPTANCE CRITERIA: Reuse the native runner; run independent input-only branches from a validated root; persist actions, sampled states, pending work and failures; resume with inputs and probe identity pinned; replay a discovered transition and compare every sampled checkpoint; exercise failure and resume controls.
EVIDENCE AVAILABLE: `tools/aot_windows_smoke/gameplay_scenarios.py`, `tools/aot_windows_smoke/run_gameplay_suite.py`, `docs/COVERAGE_MAP.md`.
KNOWN UNKNOWNS: Reachable world denominator, complete game-state identity, frame-by-frame original-vs-native synchronization and all gameplay outside the pilot.
ALLOWED SCOPE: Windows gameplay tooling, targeted Python tests, private ignored runtime evidence and project documentation.
OUT OF SCOPE: Game implementation, oracle or hardware semantics changes, publishing private data and pushing.
LAST VERIFIED RESULT: 43 attempts, 0 failures, 14 cells, 2 rooms. Branch 9 reached Courtyard (0,10) from Sanctuary (6,3) by pad input and matched native samples at frames 3600, 3610 and 3810 in a fresh process.
FILES CHANGED: `tools/aot_windows_smoke/ace_explore.py`, `tools/aot_windows_smoke/run_gameplay_suite.py`, `tests/test_ace_explore.py`, and the ACE-100 project records.
TESTS RUN: Full Python discovery (30 passed), three live batches at budgets 3, 22 and 18, live replay of branch 9, and the existing Route 1 comparison (two runs per backend, PASS against the event contract).
NEW KNOWLEDGE: A shared input-journal frontier can resume across separate coordinators and recover the known Sanctuary exit within the six-action depth-two search space.
OPEN QUESTIONS: Controller phase and frame correspondence with the original; equivalence of arbitrary saved states; achievable content denominator. Route 1's middle sampled X differs by 4 px.
BLOCKERS: Full content and per-frame original parity remain unverified.
EXACT NEXT ACTION: Establish the original runner's controller poll and frame correspondence for branch 9 using identical root-relative inputs. See [ACE-100](docs/ACE100.md).

## Prior D-021 semantic recovery checkpoint

TASK: `WSL_LINUX_CMAKE_49_OF_49_PASS` (2026-11-28). Verified full portable GNU/Linux CMake Release build (`GCC 13.3.0`) and CTest suite in WSL (`/tmp/thor2_linux_build`): **`49 / 49` (`100%`, `0` failures)** including `test_player_state`, `test_core_utils`, `test_math_utils`, `test_cd_work_state`, `test_actor_collision`, `thor_hw`, `thor_sh2`, `thor_recomp`, and `asm` gates (`50/50` on Windows MinGW; `test_win32_vdp_window` is Windows-only).
WHY: Close the 1,000 prepared functions across `thor_game` and static classification, and stage 5,000 new targets (`2,960` remaining functions + `2,040` CFG basic blocks) with C++20 porting descriptions.
CURRENT MILESTONE: D-021 Windows gameplay validation, cross-platform CI readiness & semantic recovery.
TASK STATUS: DONE / VERIFIED (`test_core_utils` PASS on MinGW & WSL Linux; `1,000/1,000` closed; `2,960` remaining functions + `2,040` CFG basic blocks = `5,000` targets staged in `next_5000_targets.json`).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH. CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`>= 90%`).
SLICE CONFIDENCE EVIDENCE / EVIDENCE AVAILABLE: `next_1000_functions.json` (`1,000/1,000` closed), `next_remaining_2960_functions.json` (`2,960/2,960` described), `next_5000_targets.json` (`5,000` targets = `2,960` functions + `2,040` CFG basic blocks), `include/thor/game/core_utils.hpp`, `tests/game/test_core_utils.cpp`.
ACCEPTANCE CRITERIA:
- [x] Recover `0TH2 f_060057E6` (`nibble_to_hex_ascii`) and `0TH2 f_06008DE4` (`decode_upper_nibble_lut16`) into `thor_game` (`test_core_utils` PASS on MinGW & WSL Linux).
- [x] Classify & close all `1,000/1,000` functions in `pipeline/artifacts/gameplay/aot_windows_suite/next_1000_functions.json`.
- [x] Extract & describe all remaining `2,960` SH-2 functions (`next_remaining_2960_functions.json`) and combine with `2,040` CFG basic blocks (`L_XXXXXXXX`) into `pipeline/artifacts/gameplay/aot_windows_suite/next_5000_targets.json` (`total=5000`).
KNOWN UNKNOWNS: Remaining `186` `budget_limit` loops in L1+L2 oracle, `f_06013924` HUD sync, `f_06013D96` item table, and `route17+` spirit-cast / BUP save routes.
ALLOWED SCOPE: `include/thor/game/`, `tests/game/`, `pipeline/artifacts/gameplay/`, `docs/`, `TASK.md`. OUT OF SCOPE: Modifying `src/sh2/` oracle or pushing.
LAST VERIFIED RESULT: `16/16` (`100.0%`) Windows + Mednafen PASS; `95.8%` (`4,274/4,460`) L1+L2 `0` mismatches; Release MinGW `ctest` PASS; WSL Linux `g++` `test_core_utils` PASS; `24/24` Python OK; `5,000` new targets staged.
FILES CHANGED: `include/thor/game/core_utils.hpp`, `tests/game/test_core_utils.cpp`, `pipeline/artifacts/gameplay/aot_windows_suite/next_1000_functions.json`, `pipeline/artifacts/gameplay/aot_windows_suite/next_remaining_2960_functions.json`, `pipeline/artifacts/gameplay/aot_windows_suite/next_5000_targets.json`, `docs/WORKLOG.md`, `TASK.md`.
TESTS RUN: Release MinGW `ctest`, WSL Linux `g++` (`test_core_utils`), `python -m unittest discover -s tests -p "test_*.py"`, `git diff --check`, line-count check (`<= 500`).
NEW KNOWLEDGE: `0TH2 f_060057E6` duplicates `SET07 f_060D8F5A` (`nibble_to_hex_ascii`); `0TH2 f_06008DE4` decodes upper nibble through a stride-2 byte LUT (`decode_upper_nibble_lut16`); all `4,460` lifted SH-2 functions across all 10 modules are now accounted for (`500 + 1,000 + 2,960 = 4,460`), with `2,040` CFG basic blocks completing the `5,000`-target batch.
OPEN QUESTIONS: None. BLOCKERS: None.
EXACT NEXT ACTION: Process `pure_leaf` and `caller_routine` targets from `pipeline/artifacts/gameplay/aot_windows_suite/next_5000_targets.json`.

---
WHY: The previous 6/10 module count is a constant in the coverage generator. Capture actual AOT execution per module.
CURRENT MILESTONE: D-021 Windows gameplay validation.
TASK STATUS: DONE / VERIFIED for native module execution.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH. CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH for the recorded entries and checkpoints.
SLICE CONFIDENCE EVIDENCE / EVIDENCE AVAILABLE: Seven passing A/B routes, ten CRC-matched module identities, debugger confirmation of selector (6,15) at SET07 entry and two negative input controls. See `pipeline/artifacts/gameplay/aot_windows_suite/report.json` and `docs/COVERAGE_MAP.md`.
ACCEPTANCE CRITERIA: Retain existing checks, reproduce the added scenarios twice, attribute execution to the correct generated module, regenerate coverage from passing runs, record tests and outstanding gaps.
KNOWN UNKNOWNS: Original-platform parity for Routes 4–7 and SET07 behavior beyond the first display loop.
ALLOWED SCOPE: Windows smoke probes, gameplay suite and map, focused tests, legal-safe reports and project record. OUT OF SCOPE: Semantic game changes, new Mednafen parity claims and pushing.
LAST VERIFIED RESULT: SET01, SET04 and SET05 executed from three ordinary room warps. Route 7 entered SET07 at 0x060D8000 on f3669 through the retail debug selector and reached 0x060D80F6 by f3680. Route 2 also executes SET01 transiently.
FILES CHANGED: Windows vertical-slice probe and Saturnkit dispatch patch, suite runner and map generator, gameplay unit tests, suite and map artifacts, coverage map and project records.
TESTS RUN: Native gameplay suite 7/7 (14 processes), 6/6 Python tests, 120-frame linked probe smoke, existing hardware CTest 4/4. Fresh Debug/Release builds passed VDP1, VDP2 and SCSP tests in both configs. Recompiling the separate existing native-subsystems test fails on ignored nodiscard results with -Werror. All nine touched source files satisfy the 500-line limit.
NEW KNOWLEDGE: The (6,15) coordinates identify a debug-menu selection. Ordinary WARP 6 15 calls a null room descriptor. The loader takes the special branch when A+C are newly pressed in the selector.
OPEN QUESTIONS: Does the original match the Route 7 entry and first display loop? BLOCKERS: None for the live coverage result.
EXACT NEXT ACTION: Compare Route 7 against the original at the (6,15) selection, SET07 entry and first display loop.

## Completed — mass unrecompiled code discovery and lift

GOAL: `MASS_UNRECOMPILED_CODE_DISCOVERY_AND_LIFT` — implement an iterative static code-gap, SHC pre-prologue, cross-module vector-table, and overlay scanner across all retail binaries (`0TH2.BIN`, `TH2.LOW`, `SET00..SET07.BIN`), lift all discovered missing function entry points and `SET07.BIN@0x060D8000` into the Windows AOT build, and update `docs/COVERAGE_MAP.md`.
WHY: Eliminate static unrecompiled SH-2 code islands, mid-prologue truncated entries, missing `TH2.LOW` `0x002E2000..0x002E20F4` export vectors, and the unlifted 10th executable module `SET07.BIN@0x060D8000`.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN`, `TH2.LOW`, `SET00..SET06`, and `SET07.BIN`.
TASK STATUS: COMPLETED / VERIFIED (`10/10` AOT modules lifted: `4,460` functions / `376,793` instructions, `+796` functions and `+38,050` instructions over the prior `3,664`-function baseline; `0` remaining discovered functions at fixed point).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`>= 90%`, `run_0th2_vertical_slice.ps1 -Frames 120 -ForceRegen` PASS, `scan_unrecompiled_gaps.py` Pass 1–5 fixed-point `+0` PASS, `generate_coverage_map.py` PASS, `ctest` `4/4` PASS, `test_gameplay_suite_unit.py` `3/3` OK).
SLICE CONFIDENCE EVIDENCE: `pipeline/artifacts/gameplay/aot_windows_suite/unrecompiled_code_gaps.json`, `pipeline/artifacts/gameplay/aot_windows_suite/coverage_map.json`, `docs/COVERAGE_MAP.md`, `tools/aot_windows_smoke/scan_unrecompiled_gaps.py`.
ACCEPTANCE CRITERIA:
- [x] Build `tools/aot_windows_smoke/scan_unrecompiled_gaps.py` (`<= 500` lines) auditing all `.private/rus/*.BIN` + `TH2.LOW` files, `TH2.LOW` `0x002E2000..0x002E20F4` export vectors, unrolled copy-table entries, SHC runtime shift ladders, 3D `MAC.L` dot-product helpers, SH-2 hardware division wrappers, 2-instruction `rts; mov` leaf getters, `SET00..SET06` `0x060F8040` room-table no-op stubs, and iterative fixed-point SHC pre-prologue/boundary leaf functions.
- [x] Add `SET07.BIN@0x060D8000` (`450` functions, `26,807` instructions) and all discovered seeds across `0TH2.BIN`, `TH2.LOW`, and `SET00..SET07.BIN` to `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1`, expanding `kSlots` to `16` in `patch_saturnkit_overlay.py`.
- [x] Verify full regeneration, C++20 compilation, link, execution (`4,460` functions, `376,793` instructions), unit tests (`4/4` CTest, `3/3` Python), and updated `docs/COVERAGE_MAP.md`.
EVIDENCE AVAILABLE: `tools/aot_windows_smoke/scan_unrecompiled_gaps.py`, `pipeline/artifacts/gameplay/aot_windows_suite/unrecompiled_code_gaps.json`, `docs/COVERAGE_MAP.md`, `pipeline/artifacts/gameplay/aot_windows_suite/coverage_map.json`.
KNOWN UNKNOWNS: Dynamic gameplay scenario reaching `(6, 15) -> SET07.BIN@0x060D8000` and `ROUTE3_REAL_ITEM_PICKUP_RE` (`0:3` treasure chest pickup WRAM diff).
ALLOWED SCOPE: `tools/aot_windows_smoke/`, `pipeline/artifacts/gameplay/`, `docs/`, `TASK.md`, `tests/`.
OUT OF SCOPE: Speculative console ports, pushing to GitHub, or weakening tests/oracles.
EXACT NEXT ACTION: Resume `ROUTE3_REAL_ITEM_PICKUP_RE` or add a dedicated `SET07.BIN@0x060D8000` (`(6, 15)` transition) scenario to the Windows AOT gameplay suite.

---

## Completed — `MEDNAFEN_WINDOWS_ALL_ROUTES_PARITY`

GOAL: `MEDNAFEN_WINDOWS_ALL_ROUTES_PARITY` — achieve reproducible Mednafen vs Windows AOT comparison across all 3 coverage-map routes (`Route 1`, `Route 2`, `Route 3`), verify Mednafen `Run A == Run B` and Windows `Run A == Run B` for each, investigate/fix any confirmed Windows-side defect, and record all results in `docs/COVERAGE_MAP.md`.
WHY: Complete original-vs-native behavioral parity for all 3 active gameplay routes in the coverage map.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN`, `TH2.LOW`, and `SET00..SET06`.
TASK STATUS: COMPLETED / VERIFIED (Routes 1..3 Mednafen vs Windows AOT parity + VDP2 Type-6 Normal Shadow render fix verified).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`>= 90%`, `compare_all_routes_mednafen.py` 3/3 PASS, `verify_shadow_render_parity.py` 3/3 PASS, `test_native_subsystems` + `test_gameplay_suite_unit` PASS).
SLICE CONFIDENCE EVIDENCE: `mednafen_all_routes_parity.json` (`3/3` PASS), `shadow_render_parity.json` (`3/3` PASS), `coverage_map.json` (`100.0% (3/3)` compared with original), `ctest` (`4/4` PASS), `test_gameplay_suite_unit.py` (`3/3` OK).
ACCEPTANCE CRITERIA:
- [x] Route 1 (`route1_sanctuary_to_courtyard_no_warp`): Mednafen `Run A == Run B`, Windows vs Mednafen parity, 4px SMPC phase difference documented and SMPC hypothesis checked (`RIGHT+1=144, RIGHT+2=146`).
- [x] Route 2 (`route2_stage2_to_stage3_transition`): Control events (`stage2_entry`, `stage2_doorway_approach`, `stage3_room`) verified `Run A == Run B` in Mednafen (with `360f` CD settle) and matched with Windows AOT.
- [x] Route 3 (`route3_pause_inventory_and_weapon_strike`): Control events (`pause_inventory_open`, `pause_inventory_closed`, `weapon_strike`) verified `Run A == Run B` in Mednafen and matched with Windows AOT.
- [x] General render defect fixed: `src/hw/native_system_render.cpp` VDP2 Type-6 Normal Shadow (`LOOKUP_16` CLUT `dc == 0x3FE` + per-pixel `PRISA` lookup), verified across Sanctuary `(6,3)`, Courtyard `(0,10)`, and Stage 2 `(2,0)`, plus regression test in `tests/hw/test_native_subsystems.cpp`.
- [x] All 3 routes have reproducible comparison commands, reports, and updated `docs/COVERAGE_MAP.md` (`coverage_map.json`).
EVIDENCE AVAILABLE: `tools/aot_windows_smoke/compare_route1_mednafen.py`, `pipeline/artifacts/gameplay/aot_windows_suite/route1_mednafen_parity.json`, `docs/COVERAGE_MAP.md`, `pipeline/artifacts/gameplay/aot_windows_suite/coverage_map.json`.
KNOWN UNKNOWNS: `route2_stage2_to_stage3_transition` and `route3_pause_inventory_and_weapon_strike` still await Mednafen comparison (`AWAITING_ORIGINAL_COMPARISON`).
ALLOWED SCOPE: `tools/aot_windows_smoke/`, `pipeline/artifacts/gameplay/`, `src/`, `include/`, `docs/`, `TASK.md`, `tests/`.
OUT OF SCOPE: Speculative console ports, pushing to GitHub, or weakening tests/oracles.
EXACT NEXT ACTION: Extend Mednafen comparison to Route 2 / Route 3 or resume `ROUTE3_REAL_ITEM_PICKUP_RE`.

---

## Previous shift queue (historical / partially completed)

SHIFT WINDOW: 8h autonomous research shift (`2026-11-27T20:01:57+02:00` .. `2026-11-28T04:01:57+02:00`).
QUEUE:
1. `ROUTE3_REAL_ITEM_PICKUP_RE` (PARTIAL / NEXT) — located treasure chest in `0:3` (`s_0_3.png`), orb in `0:12`, barrels in `0:10`; `WARP 0 3` spawns at `(184, 448)` on a non-walkable tile because `--warp` does not set `0x06096A4E/50` spawn X/Y. Next: add optional spawn X/Y to `--warp` (or walk naturally into `0:3` / `0:10` west) to open the chest and diff pickup vs no-pickup WRAM.
2. `DIAGNOSE_CTEST_39_GAMEPLAY_SCENARIOS` (DONE) — reproduced `#39 test_gameplay_scenarios` (`95.18s`); root cause: `EARLY_GAMEPLAY (f=2200)` (`ORIG PC=0x06005E9A` vs `REBUILT PC=0x06006E78`) and `MAP_TRANSITION (f=2471)` (`ORIG PC=0x06006E90` vs `REBUILT PC=0x06006E58`) land at different phases inside the `0x06006E58..0x06006E90` outer wait loop outside `STRICT_SPIN_LOOPS`, reconverging to `EXACT_MATCH` at `COMBAT (f=2581)` and `AUDIO (f=2641)`.
3. `CLASSIFY_VERIFY_NON_PASS_6` (DONE) — linked `sh2_executor_ext2` in `pipeline/tools/verify_block.py` and reproduced all 6: `sub_0601221A` (`0x00BC`), `sub_0601276E`/`sub_0603A03E`/`sub_0603A896` (`BSR` `ORACLE_UNSUPPORTED`); `sub_0601285E` (empty `{}` stubs `MISMATCH` + `BSR` `ORACLE_UNSUPPORTED`); `sub_0601292E` (`MAC.W 0x451F` stub `MISMATCH` + `BRA/BSR` `ORACLE_UNSUPPORTED`).
4. `CHECKPOINT_CONTINUITY_PARITY` (DONE) — verified via `tools/aot_windows_smoke/verify_checkpoint_continuity.py`: `SAVE_FILE` at `f=1800` -> process exit -> `LOAD_FILE` in fresh process -> identical inputs matches continuous run at `f=3600, 3610, 3810` (`hash=0x6E597DFE`).
5. `MEDNAFEN_WSL_REPEATABILITY` (INVESTIGATED) — located WSL Mednafen at `/mnt/e/Github/SaturnAutoRE/mednafen/src/mednafen`; `Run A` vs `Run B` at `f=900` differed by `1,435,978` cycles (`PC=002E8090` vs `002E806C`, `R0=0x74` vs `0x77`) due to unpinned host RTC/boot timing.

TASK: `ROUTE3_REAL_ITEM_PICKUP_RE` — open the `0:3` treasure chest (or another reachable chest/drop), diff pickup vs no-pickup WRAM, and add an independent pickup scenario to `run_gameplay_suite.py` while keeping `route3_pause_inventory_and_weapon_strike`.
WHY: Complete real item-pickup verification with filtered WRAM diff and observable game-state change.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN`, `TH2.LOW`, and `SET00..SET06`.
TASK STATUS: IN_PROGRESS (`0:3` chest located visually in `s_0_3.png`; `--warp` spawn X/Y or natural path needed to reach chest).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: MEDIUM (`< 90%`, chest coordinates/walkable spawn in `0:3` and inventory RAM offset not yet established).
SLICE CONFIDENCE EVIDENCE: `run_gameplay_suite.py` (`3/3` PASS), `verify_checkpoint_continuity.py` (`PASS`), `test_gameplay_suite_unit.py` (`3/3` OK), `ctest -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"` (`4/4` OK), `0x0608984C` negative evidence recorded in `docs/REVERSE_ENGINEERING.md`.
ACCEPTANCE CRITERIA:
- [ ] Reach and open `0:3` treasure chest (or another reachable item/chest) with reproducible input.
- [ ] Diff pickup vs no-pickup `hi_wram` from identical initial state, filter out control-run noise, and verify candidate inventory address in a repeat experiment.
- [ ] Add separate pickup scenario to `run_gameplay_suite.py` (retaining `route3_pause_inventory_and_weapon_strike`).
EVIDENCE AVAILABLE: `tools/aot_windows_smoke/run_gameplay_suite.py`, `tools/aot_windows_smoke/generate_coverage_map.py`, `tools/aot_windows_smoke/verify_checkpoint_continuity.py`, `docs/COVERAGE_MAP.md`, `pipeline/artifacts/gameplay/aot_windows_suite/report.json`.
KNOWN UNKNOWNS: Walkable spawn X/Y for `0:3`, inventory RAM offset, real player HP RAM offset (`0x0608984C` disproven as HP).
ALLOWED SCOPE: `tools/aot_windows_smoke/`, `pipeline/artifacts/gameplay/`, `pipeline/tools/verify_block.py`, `docs/`, `TASK.md`, `tests/`.
OUT OF SCOPE: Speculative console ports, pushing to GitHub, or weakening tests/oracles.
EXACT NEXT ACTION: Extend `--warp` (or pipe `WARP`) with optional spawn `(x, y)` (`0x06096A4E/50`) or walk naturally to `0:3` chest, open it, and diff pickup vs no-pickup WRAM.

---

## Completed — `PIPE_AGENT_HP_AND_LOAD_FILE_GUARD_FIX`
WHY: `PIPE_STATE hp=` previously read `0`/`9981` from a non-HP field, and `LOAD_FILE` lacked the stack-root guard present on `SAVE`/`LOAD`, causing `exit 1` when invoked off-root.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN`, `TH2.LOW`, and `SET00..SET06`.
TASK STATUS: COMPLETED / VERIFIED (`3/3` routes passing with live `PIPE_STATE hp=100 -> 63` and `Run A == Run B` determinism; `LOAD_FILE` off-root fails closed with `PIPE_ERR STACK_MISMATCH`, `rc=0`).
MILESTONE UNDERSTANDING CONFIDENCE: HIGH.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH (`>= 90%`, confirmed by `oth2_pipe_agent.hpp` `0x0608984C` live telemetry and `3/3` suite pass).
SLICE CONFIDENCE EVIDENCE: `pipeline/artifacts/gameplay/aot_windows_suite/report.json` (`3/3` PASS), `docs/COVERAGE_MAP.md`, `tests/test_gameplay_suite_unit.py` (`3/3` OK), `ctest -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"` (`4/4` OK), `LOAD_FILE` negative control (`PIPE_ERR STACK_MISMATCH`, `rc=0`).
ACCEPTANCE CRITERIA:
- [x] `oth2_pipe_agent.hpp` reports `hp=100` at Courtyard `(0,10)` and `hp=63` at Stage 3 combat (`0x0608984C`).
- [x] `LOAD_FILE` off-root fails closed with `PIPE_ERR STACK_MISMATCH` without crashing (`rc=0`).
- [x] `run_gameplay_suite.py` updated to assert live `PIPE_STATE hp` on Route 1..3, passing `3/3` with `Run A == Run B` determinism.
EVIDENCE AVAILABLE: `oth2_pipe_agent.hpp`, `run_gameplay_suite.py`, `pipeline/artifacts/gameplay/aot_windows_suite/report.json`, `docs/COVERAGE_MAP.md`.
KNOWN UNKNOWNS: Mednafen differential parity (`AWAITING_ORIGINAL_COMPARISON` — `SaturnAutoRE/mednafen.exe` absent on host); live item-pickup / inventory array offsets in `0TH2.BIN`.
ALLOWED SCOPE: `tools/aot_windows_smoke/`, `pipeline/artifacts/gameplay/`, `docs/`, `TASK.md`, `tests/`.
OUT OF SCOPE: Speculative console ports or pushing to GitHub.
EXACT NEXT ACTION: Investigate inventory / item-pickup RAM offsets (Packet 3) or run Mednafen differential parity once `SaturnAutoRE/mednafen.exe` is available on the host.

---

## Completed — `GAMEPLAY_SCENARIO_SUITE_AND_COVERAGE_MAP_P1`

---

# Previous tasks (historical)

TASK: `RESEARCH_aot_th2_low_normal_path_chain` — extend normal-path `TH2.LOW` Mednafen cycle capture and `StandaloneRuntime` parity to `bb_002EA1B4` + `bb_002EA1CA`, and define generation-scoped registration lifecycle.
WHY: Prove multi-block consecutive native execution on real normal-path `TH2.LOW` code, verify fail-closed SMPC MMIO boundary handling, and establish the registration contract before production integration.
CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
TASK STATUS: COMPLETED / VERIFIED (`AOT_TH2_LOW_CHAIN_PASS`, 23 native insns / 120 cycles + fail-closed SMPC MMIO fallback); NO PRODUCTION REGISTRATION CHANGE.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH for direct SH-2 AOT, module-generation enforcement, and `TH2.LOW` normal-path chain `0x002E9910 -> 0x002EA1B4 -> 0x002EA1CA`.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH for `bb_002E9910` (91 cyc), `bb_002EA1B4` (29 cyc), `bb_002EA1CA` (SMPC `0x20100063` poll, 62 cyc first / 8 cyc cached), and generation-2 invalidation.
SLICE CONFIDENCE EVIDENCE: `pipeline/artifacts/research/aot_th2_low_normal_path_chain/report.json` and `pipeline/artifacts/research/aot_th2_low_normal_path_9910/report.json`.
ACCEPTANCE CRITERIA:
- [x] Capture Mednafen step-by-step trace and cycle deltas for `bb_002EA1B4` (`0x002EA1B4..0x002EA1CA`) and `bb_002EA1CA` (`0x002EA1CA..0x002EA1D4`).
- [x] Verify consecutive `bb_002E9910 -> bb_002EA1B4` native execution (23 insns, 120 cycles), fail-closed SMPC `0x20100063` fallback on `bb_002EA1CA`, and generation-2 reload fallback in `StandaloneRuntime`.
- [x] Record generation-scoped module-load registration lifecycle contract in dossier.
KNOWN UNKNOWNS: Continuation after SMPC wait at `0x002EA1D4`; `bb_002E20F8` exact cycle cost.
EVIDENCE AVAILABLE: `bb_002E9910` (24B, 91 cyc), `bb_002EA1B4` (22B, SHA-256 `d439b1e802b4cbc9dcef927fee4d890fd8dc32f4156b829f7a5c5d00698cb873`, 29 cyc), `bb_002EA1CA` (10B, SHA-256 `f9a08ecf9a15d7a42947d1eb400abe419f90e5a307b0348e5b8ec39d0b2d6915`, polls `0x20100063`); Temp `AOT_TH2_LOW_CHAIN_PASS`; clean CMake configure+build 100% targets green (`43/45` CTest passing; `42`/`43` external `SaturnAutoRE` missing); `run.ps1` and `run_0th2_disc_boot.ps1` exit 0.
ALLOWED SCOPE: Source inspection, isolated Mednafen captures in disposable temp profiles, Temp C++20 verification harnesses, and legal-safe dossier/documentation updates.
OUT OF SCOPE: Production candidate registration/activation or modifying CD/GFS/MMIO responses.
EXACT NEXT ACTION: Run Mednafen WAV/SCSP/frame differential parity once `SaturnAutoRE/mednafen.exe` is available on the host, or continue deeper overworld/dungeon progression.

## Session checkpoint — 2026-11-27 (Cross-Process Disk Checkpointing `SAVE_FILE` / `LOAD_FILE`)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Persist full `NativeSaturnSystem` + WRAM + `SH2Context` + `SET0x` overlay state to disk (`SAVE_FILE` / `LOAD_FILE`) so future bot waves resume directly from verified progress.
TASK STATUS: COMPLETED / VERIFIED (`SAVE_FILE` in Process 1 and `LOAD_FILE` in Process 2 verified across processes with live movement continuation).
LAST VERIFIED RESULT: Added `NativeSaturnSystem::save_state` / `load_state` (`include/thor/hw/native_system.hpp` 134 lines, `src/hw/native_system.cpp` 238 lines) and `SAVE_FILE` / `LOAD_FILE` in `tools/aot_windows_smoke/probes/oth2_pipe_agent.hpp` (`317` lines). Cross-process test saved `test_save.ckpt` at `f=4720 (x=144,y=439)` in Process 1 and resumed cleanly in Process 2 (`f=4750 x=198 y=439`, `nz=67884`, `tvmd=0x8011`).
FILES CHANGED: `include/thor/hw/native_system.hpp` (134 lines), `src/hw/native_system.cpp` (238 lines), `tools/aot_windows_smoke/probes/oth2_pipe_agent.hpp` (317 lines), `TASK.md`, `docs/WORKLOG.md`.
TESTS RUN: `cmake --build build`, `ctest --test-dir build -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"` (`4/4` passed), `run_0th2_vertical_slice.ps1 -Frames 120` (`exit 0`), cross-process `SAVE_FILE`/`LOAD_FILE` test (`exit 0`), `git diff --check`.
OPEN QUESTIONS: Visual/audio diffing against `Mednafen` once `SaturnAutoRE/mednafen.exe` is available on the host.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (`VDP1` H-flip / V-flip Fix from Visual Inspection)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Fix split/misaligned barrel & symmetrical sprites spotted during Wave 1 screenshot review.
TASK STATUS: COMPLETED / VERIFIED (`CMDCTRL` bits 4–5 `h_flip`/`v_flip` added to `Vdp1Engine::parse_command` and `NativeSaturnSystem::render_frame`; `0:10` and `4:0` barrels render cleanly).
LAST VERIFIED RESULT: Visual inspection of Wave 1 screenshots (`b0_r0_10_f8046.png`, `b6_r4_0_f4690.png`) caught split barrel halves caused by missing `VDP1 CMDCTRL` `DIR` flip bits (`0x0010` H-flip, `0x0020` V-flip). Added `h_flip`/`v_flip` to `include/thor/hw/vdp1_types.hpp` (`83` lines), `src/hw/vdp1.cpp` (`236` lines), and `src/hw/native_system_render.cpp` (`283` lines). Re-rendered `0:10` (`fixed_0_10.png`) and `4:0` (`fixed_4_0.png`) — barrels are now symmetrical and aligned.
FILES CHANGED: `include/thor/hw/vdp1_types.hpp` (83 lines), `src/hw/vdp1.cpp` (236 lines), `src/hw/native_system_render.cpp` (283 lines), `TASK.md`, `docs/WORKLOG.md`.
TESTS RUN: `cmake --build build`, `ctest --test-dir build -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"` (`4/4` passed), `run_0th2_vertical_slice.ps1 -Frames 120`, `0:10` & `4:0` re-render, `git diff --check`.
OPEN QUESTIONS: Visual/audio diffing against `Mednafen` once `SaturnAutoRE/mednafen.exe` is available on the host.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (Interactive `--pipe` + `SAVE`/`LOAD` Snapshots & 4-Bot Go-Explore Prototype)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Add interactive `--pipe` stepping and in-RAM `SAVE`/`LOAD` snapshots to the vertical slice probe and run a 4-bot Go-Explore prototype.
TASK STATUS: COMPLETED / VERIFIED (`--pipe` + stack-safe `SAVE`/`LOAD` verified; 4 parallel Go-Explore bots explored 63–102 cells each in ~11s and autonomously traversed `(6,3)->(0,10)`, `(1,0)->(2,0)->(3,0)` with 0 crashes).
LAST VERIFIED RESULT: Added [oth2_pipe_agent.hpp](tools/aot_windows_smoke/probes/oth2_pipe_agent.hpp) (`209` lines) with `STEP`, `WARP`, `SAVE`, `LOAD` (stack-guarded via `c.pr`/`c.r[15]`), `SHOT`, and `QUIT`, wired into [oth2_vertical_slice_hw.hpp](tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp) (`377` lines) and [oth2_vertical_slice_probe.cpp](tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp) (`496` lines). Ran 4 parallel Go-Explore bots (`250` steps each, `~11s`): Bot 0 traversed `(6,3)->(0,10)`, Bot 2 traversed `(1,0)->(2,0)->(3,0)`, Bot 3 traversed `(2,0)->(3,0)`, Bot 1 explored `102` cells in `(0,0)`, with `0` crashes (`tvmd=0x0011` observed only for 1 transition frame in `2:0`).
FILES CHANGED: `tools/aot_windows_smoke/probes/oth2_pipe_agent.hpp` (209 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp` (377 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (496 lines), `TASK.md`, `docs/WORKLOG.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120`, 4-bot Go-Explore run (`250` steps x 4), `cmake --build build`, `ctest --test-dir build -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"` (`4/4` passed), `git diff --check`.
OPEN QUESTIONS: Visual/audio diffing against `Mednafen` once `SaturnAutoRE/mednafen.exe` is available on the host.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (Reproducible Overlay Patch & `104/104` Active Gameplay Fuzzing Sweep)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Persist the `saturnkit` shared-base overlay CRC patch into repo build scripts and fuzz active gameplay across all 7 stages (`Stage 0..6`).
TASK STATUS: COMPLETED / VERIFIED (`104/104` valid rooms across `Stage 0..6` passed active gameplay fuzzing to frame 5400 with `0` `unknown_call`s; `(5, 0)` is an empty descriptor slot `0x00000000`).
LAST VERIFIED RESULT: Persisted the `saturnkit/runtime/core.cpp` overlay revalidation fix as [patch_saturnkit_overlay.py](tools/aot_windows_smoke/probes/patch_saturnkit_overlay.py) (`85` lines) invoked from [run_0th2_vertical_slice.ps1](tools/aot_windows_smoke/run_0th2_vertical_slice.ps1) (`115` lines), and verified `run_0th2_vertical_slice.ps1 -Frames 120` (`exit 0`, `nonzero_px=68096`). Four parallel subagent workers fuzzed all 105 `(stage, room)` pairs up to frame `5400` with 4-way movement, attacks, jumps, and pause menu (`Worker 1`: `26/26`, `Worker 2`: `22/22`, `Worker 3`: `32/32`, `Worker 4`: `24/25` — `(5, 0)` hits `unknown_call 0x00000000` due to null room descriptor).
FILES CHANGED: `tools/aot_windows_smoke/probes/patch_saturnkit_overlay.py` (85 lines), `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (115 lines), `TASK.md`, `docs/WORKLOG.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120`, 4-worker active gameplay fuzz sweep (`104/104` valid rooms PASS at 5400f), 4-worker deep gameplay fuzz sweep (`104/104` valid rooms PASS at 7000f with 120f directional runs + 35f combat combos + Start menu cycles, `0` failures), `cmake --build build`, `ctest --test-dir build -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"`, `git diff --check`.
OPEN QUESTIONS: Longer dungeon/boss progression & Mednafen WAV/SCSP/frame differential parity once `SaturnAutoRE/mednafen.exe` is available.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (`1:0` and `2:0` Cross-Stage Warp Fix: `101/101` Rooms Passing)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Fix `1:0` (`Stage 1, Room 0`) and `2:0` (`Stage 2, Room 0`) crash on cross-stage `--warp`, bringing the 101-room sweep to `101/101`.
TASK STATUS: COMPLETED / VERIFIED (`1:0` and `2:0` both exit `0` with `0` `unknown_call`s, `tvmd=0x8011`, `nonzero_px=68491`/`68489`).
LAST VERIFIED RESULT: Root-caused `1:0` and `2:0` soft-crash to `saturnkit/runtime/core.cpp`: `SET00..SET06` at `0x060F8000` have `flags=0` (not `SH2_MODULE_OVERLAY`) and their Room 0 entry `0x060F81EC` collides across `SET01`, `SET02`, `SET05`, and `SET06`. Because `0x060F81EC != 0x060F8000`, `sh2_call` skipped `sh2_identify(0x060F8000)` and `sh2_lookup(0x060F81EC)` dispatched to stale `p_set06::f_060F81EC`, which passed `SET06`'s monster list address `0x060F9D94` to `f_060168E4` (`0x060169D6`), reading `SET01`/`SET02` code bytes as negative monster IDs and triggering a 4-byte `MONS.BIN` sector-0 read and High WRAM overrun. Fixed `core.cpp` to treat any module sharing a base address with another module as an overlay slot and revalidate its 1KB header CRC in `sh2_call`, and removed the temporary `CD_W` debug `std::printf` from `tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp` (`373` lines).
FILES CHANGED: `tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp` (373 lines), `vendor/saturnkit/runtime/core.cpp` (in Temp `WorkRoot`), `TASK.md`, `docs/WORKLOG.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0, `nonzero_px=68096`), `--warp 4600 1 0` (exit 0, `nonzero_px=68491`, `vdp1_cmds=51`, `tvmd=0x8011`), `--warp 4600 2 0` (exit 0, `nonzero_px=68489`, `vdp1_cmds=45`, `tvmd=0x8011`), `cmake --build build`, `ctest --test-dir build -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"`, `git diff --check`.
OPEN QUESTIONS: Active gameplay/combat/puzzle fuzzing inside rooms; Mednafen WAV/SCSP/frame differential parity once `SaturnAutoRE/mednafen.exe` is available.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (Exhaustive `STS.L PR,@-R15` Static Scan: `3,664` Functions / `338,743` Instructions)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Exhaustive static scan for unlifted `STS.L PR,@-R15` (`0x4F22`) prologues across all 9 modules (`0TH2.BIN`, `TH2.LOW`, `SET00..SET06`) and rebuild.
TASK STATUS: COMPLETED / VERIFIED (`0` unlifted `STS.L PR,@-R15` prologues remaining across all 9 modules; `3,664` functions / `338,743` instructions).
LAST VERIFIED RESULT: Exhaustive scan of `vslice_gen/p_*.cpp` instruction coverage vs raw binaries found `9` remaining unlifted `STS.L PR,@-R15` prologues in `0TH2.BIN` (`0x0600568C`, `0x0600594C`, `0x0600C83E`, `0x0601D7C8`, `0x06079C8C`, `0x0607A008`, `0x0607A078`, `0x0607A18C`, `0x0607A534`), `0` in `TH2.LOW`, and `0` in `SET00..SET06` (raw `SET` leaf candidates containing `.word 0x0000` data were excluded). Added the `9` `0TH2.BIN` prologues to `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (`113` lines), regenerating `9` modules / `3,664` functions / `338,743` instructions (`+9` functions, `+828` instructions).
FILES CHANGED: `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (113 lines), `TASK.md`, `docs/WORKLOG.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120 -ForceRegen` (exit 0, `nonzero_px=68096`), `cmake --build build` (`100%` targets), `ctest --test-dir build -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"` (`4/4` passed), `git diff --check` (clean).
OPEN QUESTIONS: `1:0`/`2:0` (`0x060169D6` -> `f_0600A1EC(MONS.BIN)`) synchronous CD read behavior; active gameplay fuzzing inside rooms.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (Static Pointer-Table + Leaf Scan & +33,590 Instructions Lifted)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Run static pointer-table + leaf function scan across all 9 binaries (`0TH2.BIN`, `TH2.LOW`, `SET00..06`), lift genuine missing seeds, and verify build/tests.
TASK STATUS: COMPLETED / VERIFIED (`0` missing `PR`-saving prologues; `27` genuine `0TH2.BIN` leaf/jump-table seeds lifted -> `3,655` functions / `337,915` instructions).
LAST VERIFIED RESULT: Static scan across all 9 modules (`0TH2.BIN`, `TH2.LOW`, `SET00..SET06`) found `0` missing pointer-table prologues (`STS.L PR,@-R15` / `MOV.L R8..R14,@-R15`) and `27` genuine unlifted `0TH2.BIN` leaf/jump-table entry points (`0x06005824`, `0x0601D4F8..0x0601D8D0`, `0x0606DF42..0x0606DF7E`). Added all `27` seeds to `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (`113` lines), regenerating `9` modules / `3,655` functions / `337,915` instructions (`+28` functions, `+33,590` instructions).
FILES CHANGED: `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (113 lines), `TASK.md`, `docs/WORKLOG.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120 -ForceRegen` (exit 0, `nonzero_px=68096`), `cmake --build build` (`100%` targets), `ctest --test-dir build -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"` (`4/4` passed), `git diff --check` (clean).
OPEN QUESTIONS: `1:0`/`2:0` (`0x060169D6` -> `f_0600A1EC(MONS.BIN)`) synchronous CD read behavior; active gameplay fuzzing inside rooms.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (4-Worker 101-Room Parallel Sweep & 11/11 `unknown_call` Fixes Verified)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Run 4 parallel workers across all 7 stages (101 rooms), collect failures, lift missing seeds, and verify before/after parity.
TASK STATUS: COMPLETED / VERIFIED (`99/101` rooms across `Stage 0..6` passing; `11/11` `unknown_call` room failures fixed; `1:0` and `2:0` root-caused to `0x060169D6`).
LAST VERIFIED RESULT: 4 parallel subagent workers swept 101 room cases (`Stage 0` rooms `5..15` + `0:3` combat, `Stage 1` `0..15`, `Stage 2..3` `0..15`, `Stage 4` `0..15`, `Stage 5` `1..15`, `Stage 6` `0..9`): `88/101` initially passed, `11/101` failed on 4 unique `unknown_call` targets (`0x002EAEA0`, `0x002EB71E`, `0x060172D2`, `0x0601D758`), and `2/101` (`1:0`, `2:0`) soft-crashed at `0x060169D6` (`f_060168E4` calling `f_0600A1EC(MONS.BIN)` without `f_0600A962` CD-pump wait, causing `f_06004108` to overrun `0x060D3D18`). Added the 4 seeds + 2 follow-up seeds (`0x0601D6F0`, `0x0601D752`) to `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (`113` lines; `9` modules, `3,627` functions, `304,325` instructions), and re-verified **11/11** previously-failing `unknown_call` rooms (`0:14`, `2:8`, `3:3`, `3:11`, `4:0`, `4:1`, `4:10`, `5:3`, `5:5`, `6:1`, `6:2`) now passing with `0` `unknown_call`s (`99/101` total rooms passing).
FILES CHANGED: `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (113 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/REVERSE_ENGINEERING.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120 -ForceRegen` (exit 0, `3,627` functions), `11/11` `unknown_call` room retests (all `ec=0`, `unk=[]`), `cmake --build build`, `ctest -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"` (`4/4` passed), `git diff --check` (clean).
OPEN QUESTIONS: Why `0x060169D6` (`f_060168E4`) in `1:0`/`2:0` expects `f_0600A1EC(MONS.BIN)` to complete synchronously before `f_06004108` (or whether `f_0600A1EC` needs synchronous DTR completion in the probe); `slots==0` in quiet/silent rooms without BGM trigger on warp.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (Stage/Room Map-Warp Architecture & `--warp` Verified)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Reverse-engineer stage/room map transition variables (`0TH2.BIN`/`SET00..SET06`) and enable arbitrary room warping (`--warp`) for testing.
TASK STATUS: COMPLETED / VERIFIED (`--warp 4600 0 2`, `0 3`, `0 4` verified; `5` new `0TH2.BIN`/`TH2.LOW` function seeds discovered & lifted).
LAST VERIFIED RESULT: Identified packed stage/room address `0x06096A48` (`(stage << 4) | room`), unpacked `0x06096A4A` (`stage_id` -> `SET00..SET06`), `0x06096A4C` (`room_id`), reload cache `0x060886EC`, trigger flag `0x06088B0D`, and the 105-room descriptor table at `0x06082E54`. Added `--warp <frame> <stage> <room>` to `oth2_vertical_slice_probe.cpp` (`500` lines) / `oth2_vertical_slice_hw.hpp` (`373` lines), discovered and added `5` missing seeds (`0x002EB302`, `0x002EBD5A`, `0x0601827E`, `0x06018286`, `0x0601D558`) to `run_0th2_vertical_slice.ps1` (`113` lines; `3,621` total functions), and verified warps to `0:2` (`cd_cmds=9459`, `warp_0_2.png`), `0:3` (`cd_cmds=9698`, `warp_0_3.png`), and `0:4` (`cd_cmds=10992`, `"- Долина мёртвых -"`, `warp_0_4.png`).
FILES CHANGED: `tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp` (373 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (500 lines), `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (113 lines), `docs/REVERSE_ENGINEERING.md`, `TASK.md`, `docs/WORKLOG.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120 -ForceRegen` (exit 0, `3,621` functions), `--warp 4600 0 2` (exit 0), `--warp 4600 0 3` (exit 0), `--warp 4600 0 4` (exit 0), `git diff --check` (clean).
OPEN QUESTIONS: Cross-stage warps (`SET01..SET06`) also require initializing stage-level state (`0x06096A4E/50` spawn X/Y, `0x06096A44`, `0x06088B0E`, or `SET01+` triggers) to avoid `0x0606F4FA` calling uninitialized table pointers.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (`NBG0` Dialogue Text Fixed, Pause Menu & Overworld Verified)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Fix `NBG0` dialogue text at frame 2500, test overworld/menu/combat/room-transition progression, and check Mednafen availability.
TASK STATUS: PARTIAL / VERIFIED LOCALLY (`NBG0` Russian dialogue + pause menu + courtyard/barrel smashing + two-way room transitions verified; Mednafen differential parity remains `UNVERIFIED` because `..\SaturnAutoRE` / `mednafen.exe` is absent on this host).
LAST VERIFIED RESULT: Root-caused missing `NBG0` dialogue text (`diag_2500.png` `"Дорогой Леон!"` + HUD eye icon) to `oth2_vertical_slice_hw.hpp::read_mmio` (`370` lines) dropping `VDP1 VRAM` (`0x05C00000..0x05C7FFFF`), `VDP2 VRAM` (`0x05E00000..0x05E7FFFF`), and `VDP2 CRAM` (`0x05F00000..0x05F00FFF`) read-modify-write accesses. Verified Russian dialogue (`diag_2500.png`), Russian pause/inventory screen (`outside2_menu_6000.png`: `ЛЕОН`, `ОЗ: 100 / 100`, `Физическое состояние в норме.`), courtyard exploration + barrel smashing + waterfall (`outside2_8500.png`, `west_11000.png`, `cd_cmds=8562`, `slots=27 pcm_peak=4435`), and two-way Sanctuary/courtyard transition (`overworld_14000.png`, `cd_cmds=8841`, `slots=28 pcm_peak=5289`). Checked `..\SaturnAutoRE` and `C:\` (`*mednafen*.exe` absent).
FILES CHANGED: `tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp` (370 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (496 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `cmake --build build`, `ctest --test-dir build -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"` (`4/4` passed), `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0), `git diff --check` (clean), `--frames 2500` (`diag_2500.png`), `--frames 6000` (`outside2_menu_6000.png`), `--frames 8500` (`outside2_8500.png`), `--frames 11000` (`west_11000.png`), `--frames 14000` (`overworld_14000.png`).
OPEN QUESTIONS: Mednafen WAV/SCSP/frame differential comparison once `SaturnAutoRE/mednafen.exe` is available on the host.
BLOCKERS: External `SaturnAutoRE/mednafen.exe` not present on host.

## Session checkpoint — 2026-11-27 (Attract-Mode Cinepak `CPK0.BIN` Video + Subtitles + Audio Verified)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Unblock and verify attract-mode Cinepak (`CPK0.BIN`) video playback when Start is not pressed.
TASK STATUS: COMPLETED / VERIFIED (`CPK0.BIN` video + Russian subtitles + SCSP audio playing cleanly at frames 1500 and 2500: `unique_colors=615..734`, `vdp1_wr=19992989`, `slots=29`, `pcm_peak=13146`).
LAST VERIFIED RESULT: Root-caused attract-mode stall at `0x002E9E2E` (`TH2.LOW` polling `VDP1 EDSR` `0x25D00010` bit 1 `CEF`): `oth2_vertical_slice_hw.hpp::read_mmio` (`349` lines) did not forward `0x05D00000..0x05D0001F` to `native_sys.read_mmio_u16`, returning `0` permanently. Forwarded `0x05D00000..0x05D0001F` in `read_mmio` and toggled `EDSR` `CEF` (`0x0000` on `VBlankIN`, `0x0002` on `VBlankOUT`) in `oth2_vertical_slice_probe.cpp` (`499` lines). Verified `CPK0.BIN` streaming at `--frames 1500` (`cd_cmds=7457 vdp1_wr=8728489 nonzero_px=38536 unique_colors=615`) and `--frames 2500` (`cd_cmds=11774 vdp1_wr=19992989 nonzero_px=39258 unique_colors=734 slots=29 pcm_peak=13146`).
FILES CHANGED: `tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp` (349 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (499 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0), `--frames 1500` (`unique_colors=615`), `--frames 2500` (`unique_colors=734 slots=29 pcm_peak=13146`), `cmake --build build`, `ctest -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"` (`4/4` passed), `git diff --check` (clean).
OPEN QUESTIONS: Mednafen WAV/SCSP differential comparison once `SaturnAutoRE/mednafen` is available; `NBG0` dialogue text occlusion at frame 2500.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (CDDA Transport/Mixer & SCSP DSP/CDDA Unit Tests Verified)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Implement portable CD-DA audio playback/mixing and run Mednafen differential audio comparison.
TASK STATUS: PARTIAL / VERIFIED ON NATIVE TESTS (CDDA + SCSP DSP unit tests `4/4` passing; Mednafen binary `../SaturnAutoRE/mednafen/src/mednafen.exe` unavailable on this host).
LAST VERIFIED RESULT: Implemented portable 2352-byte/sector 44.1 kHz stereo CD-DA backing & transport (`set_cdda_backing`, `cdda_play`, `cdda_pause`, `cdda_stop`, `cdda_set_volume`) in `include/thor/hw/native_system.hpp` (129 lines) and `src/hw/native_system_audio.cpp` (462 lines). Added deterministic CD-DA and `ScspDsp` wet-mix unit tests in `tests/hw/test_native_subsystems.cpp`. Verified `The_Story_of_Thor_2_[RUS]_(NTSC).cue` is single-track `MODE1/2352` (no CDDA tracks), whereas `Legend of Oasis, The (USA).cue` has `TRACK 02 AUDIO`. Mednafen binary (`SaturnAutoRE`) is not present on this host, so Mednafen WAV/register differential comparison remains `UNVERIFIED` here.
FILES CHANGED: `include/thor/hw/native_system.hpp` (129 lines), `src/hw/native_system_audio.cpp` (462 lines), `tests/hw/test_native_subsystems.cpp`, `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `cmake --build build`, `ctest --test-dir build -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"` (`4/4` passed), `git diff --check` (clean).
OPEN QUESTIONS: Mednafen WAV/SCSP differential comparison once `SaturnAutoRE/mednafen` is available; `NBG0` dialogue text occlusion at frame 2500; attract-mode Cinepak `CPK0.BIN` transition stall at `0x002E9E10 -> 0x06077514` (`tvmd=0x0011`, `cd_cmds=3417`).
BLOCKERS: External `SaturnAutoRE/mednafen/src/mednafen.exe` not present on host.

## Session checkpoint — 2026-11-27 (SCSP DSP, LFO & FM Modulation Implemented & Verified)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Implement SCSP 128-step DSP, LFO, and FM slot modulation in portable C++20.
TASK STATUS: COMPLETED / VERIFIED (Title BGM `slots=26 pcm_peak=6979 pcm_nz=1468`; Level 1 courtyard `slots=25 pcm_peak=4900 pcm_nz=1469`; `4/4` CTests passing).
LAST VERIFIED RESULT: Implemented portable C++20 `ScspDsp` (`include/thor/hw/scsp_dsp.hpp` 36 lines, `src/hw/scsp_dsp.cpp` 198 lines) executing the 128-step `MPRO` program with `COEF`/`MADRS`/`TEMP`/`MEMS`/`MIXS`/`EFREG`, `RBP`/`RBL` ring buffer, and `EFSDL`/`EFPAN` wet mix, plus LFO (`LFOF`, `PLFOS`, `ALFOS`, `PLFOWS`, `ALFOWS`) and FM slot modulation (`MDL`, `MDXSL`, `MDYSL`) in `src/hw/native_system_audio.cpp` (411 lines). Verified Title (`--frames 1500`, `slots=26 pcm_peak=6979 pcm_nz=1468`) and Level 1 (`--frames 5500`, `slots=25 pcm_peak=4900 pcm_nz=1469`).
FILES CHANGED: `include/thor/hw/scsp_dsp.hpp` (36 lines), `src/hw/scsp_dsp.cpp` (198 lines), `include/thor/hw/native_system.hpp` (112 lines), `src/hw/native_system_audio.cpp` (411 lines), `CMakeLists.txt` (326 lines), `docs/FILE_MAP.md`, `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `cmake --build build`, `ctest -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"` (`4/4` passed), `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0), `--frames 1500` (`slots=26 pcm_peak=6979`), `--frames 5500` (`slots=25 pcm_peak=4900`), `git diff --check` (clean).
OPEN QUESTIONS: CDDA disc-track streaming (if used in cutscenes/stages); `NBG0` dialogue text occlusion at frame 2500.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (SCSP ADSR + Level 1 Courtyard BGM Verified)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Add SCSP ADSR envelope generator, DISDL/DIPAN, exponential dB curve, and linear interpolation, then verify Level 1 music.
TASK STATUS: COMPLETED / VERIFIED (Level 1 courtyard at frame 5500: `slots=25 pcm_peak=6576 pcm_nz=1470`; title BGM at frame 1500: `slots=26 pcm_peak=6979 pcm_nz=1468`; `4/4` CTests passing).
LAST VERIFIED RESULT: Implemented SCSP ADSR (`AR`, `D1R`, `D2R`, `RR`, `DL`, `KRS`, `EGHOLD`, `LPSLNK`), `DISDL`/`DIPAN`, exponential `TL+EG` dB attenuation, and linear sample interpolation in `src/hw/native_system_audio.cpp` and `include/thor/hw/native_system.hpp`. Verified Title BGM (`--frames 1500`, `slots=26 pcm_peak=6979 pcm_nz=1468`) and Level 1 courtyard BGM (`--frames 5500`, `vdp1_cmds=121 unique_colors=160`, `slots=25 pcm_peak=6576 pcm_nz=1470`).
FILES CHANGED: `include/thor/hw/native_system.hpp`, `src/hw/native_system_audio.cpp`, `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `cmake --build build`, `ctest -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"` (`4/4` passed), `--frames 1500` (`slots=26 pcm_peak=6979`), `--frames 5500` (`slots=25 pcm_peak=6576`), `git diff --check` (clean).
OPEN QUESTIONS: SCSP DSP reverb/echo and FM slot modulation; `NBG0` dialogue text occlusion at frame 2500.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (Portable C++20 M68K + SCSP Music & Weapon Strike SFX Verified)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Implement portable C++20 M68K + SCSP audio synthesis and verify in-game music and weapon strike SFX.
TASK STATUS: COMPLETED / VERIFIED (Title BGM `slots=17 pcm_peak=4343 pcm_nz=1470`; weapon strike SFX `slots=1 peak=13545`, `vdp1_cmds=59 -> 65`; `4/4` CTests passing).
LAST VERIFIED RESULT: Implemented portable C++20 `M68kCpu` (`include/thor/hw/m68k.hpp` 84 lines, `src/hw/m68k.cpp` 365 lines, `src/hw/m68k_ops.cpp` 296 lines) and `NativeSaturnSystem` SCSP/M68K audio bridge (`src/hw/native_system_audio.cpp` 251 lines). Wired live `TL` (`0x0C`) and `OCT/FNS` (`0x10`) slot updates, `SCIEB`/`SCILV0..2` Timer A/B/2ms interrupts, and SMPC `SNDON` (`0x06`) / `SNDOFF` (`0x07`) M68K reset/halt (`oth2_vertical_slice_probe.cpp` 500 lines), ensuring `SDDRVS.TSK` receives `MAP_CHANGE` (`0x08`) before `0x04E0` clears. Verified live BGM synthesis at frame 1500 (`slots=17 pcm_peak=4343 pcm_nz=1470`) and weapon strike SFX (`--hold 4000 4015 FD`, `slots=1 peak=13545` across frames `4003..4027`, `vdp1_cmds=59 -> 65`).
FILES CHANGED: `include/thor/hw/m68k.hpp` (84 lines), `src/hw/m68k.cpp` (365 lines), `src/hw/m68k_ops.cpp` (296 lines), `include/thor/hw/native_system.hpp` (101 lines), `src/hw/native_system.cpp` (199 lines), `src/hw/native_system_audio.cpp` (251 lines), `CMakeLists.txt`, `tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp` (346 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (500 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `cmake --build build` (100% targets), `ctest --test-dir build -R "test_vdp1|test_vdp2|test_scsp|test_native_subsystems"` (`4/4` passed), `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0), `--frames 1500` (`slots=17 pcm_peak=4343 pcm_nz=1470`), `--frames 4030 --hold 4000 4015 FD` (`slots=1 peak=13545`), `git diff --check` (clean).
OPEN QUESTIONS: `NBG0` dialogue text occlusion at frame 2500 (`n0_bot_nz=10952`); SCSP ADSR hardware envelope / DSP reverb refinement for full audio fidelity.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (Sound RAM / M68K reset vector `(0x0000A000, 0x00001000)` verified)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Choose and begin portable C++20 M68K + SCSP audio path (Vita/Switch-ready).
TASK STATUS: COMPLETED / VERIFIED (Sound RAM `sram_nz=165414`, M68K vector `(0x0000A000, 0x00001000)`, `mbox700=10000101_01010100` verified at frame 600).
LAST VERIFIED RESULT: Verified that `0TH2.BIN` already loads 165,414 bytes (`max_off=0x7F2DD`) of the Sega Saturn 68K sound driver + sequence/instrument data into `sound_ram` with M68K reset vector `(SSP=0x0000A000, PC=0x00001000)` and `SEQ_START` mailbox command `0x10000101` at `0x05A00700`. Confirmed portable C++20 M68K + native `ScspEngine` synthesis path for Windows/PS Vita/Nintendo Switch portability.
FILES CHANGED: `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (476 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0), `--frames 600 --press-any 200 --dump-ppm` (exit 0, `sram_nz=165414`), `git diff --check` (clean).
OPEN QUESTIONS: Exact M68K opcode coverage needed by the `0x00001000` sound driver and SCSP timer/IRQ cadence.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (`native_system_render.cpp` split, `SCALED_SPRITE`/`DISTORTED_SPRITE`, pointer-table seeds, M68K/SCSP audit)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Implement `SCALED_SPRITE`/`DISTORTED_SPRITE`, audit missing pointer-table prologues, inspect `NBG0` dialogue text, and audit M68K/SCSP audio.
TASK STATUS: COMPLETED / VERIFIED (`3/3` VDP CTests passing, `frame2500_v4` + `run_0th2_vertical_slice.ps1` exit 0, `git diff --check` clean).
LAST VERIFIED RESULT: Split `src/hw/native_system.cpp` (242 lines) + `src/hw/native_system_render.cpp` (281 lines) and added `SCALED_SPRITE` + `DISTORTED_SPRITE` rasterization. Pointer-table prologue scan of `0TH2.BIN` + `TH2.LOW` found only 2 missing entries (`0x060059C8` and `0x002EB854`), both added to `run_0th2_vertical_slice.ps1` (113 lines). Confirmed `n0_bot_nz=10952 (val=0x1E cram=0x08C8)` in `NBG0` at frame 2500 and audited `src/hw/scsp.cpp` (no M68K interpreter in repo yet; `render_audio` mixes active `ScspEngine` slots).
FILES CHANGED: `src/hw/native_system.cpp` (242 lines), `src/hw/native_system_render.cpp` (281 lines), `CMakeLists.txt`, `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (113 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (462 lines), `docs/FILE_MAP.md`, `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0), `--frames 2500` (exit 0, `nonzero_px=58925 unique_colors=137`), `cmake --build build` + `ctest -R "test_vdp1|test_vdp2|test_native_subsystems"` (3/3 passed), `git diff --check` (clean).
OPEN QUESTIONS: Which `VDP1` `POLYGON` overlaps `NBG0` dialogue text at frame 2500; whether to use a bounded M68K interpreter or HLE `0x05A00700` sound command bridge for music/SFX.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (Overworld exit: `SET00..SET06@0x060F8000`, `0x002EAFA8`, `PLSZ` 2x2 paging)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Exit Sanctuary into the overworld (`SET00.BIN`) and catch/fix runtime + VDP2 bugs.
TASK STATUS: COMPLETED / VERIFIED (Ali exited Sanctuary into the courtyard/waterfall scene at frame 5500, `unique_colors=160`).
LAST VERIFIED RESULT: Added `--hold` (`oth2_vertical_slice_probe.cpp`, 433 lines), lifted all 7 `SET00..SET06.BIN@0x060F8000` overlays + 13 `TH2.LOW` seeds including `0x002EAFA8` (`run_0th2_vertical_slice.ps1`, 115 lines; `9` modules / `3,614` functions), and added `PLSZ` 2x2 paging (`MPAB`+`MPCD`) in `src/hw/native_system.cpp` (495 lines). Ali walked out of the Sanctuary into the courtyard/waterfall (`cd_cmds=8562`, `vdp1_cmds=121`, `sc2=8,330`, `unique_colors=160`); `3/3` VDP CTests passing; `git diff --check` clean.
FILES CHANGED: `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (115 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp` (343 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (433 lines), `src/hw/native_system.cpp` (495 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0), `--frames 5500 --hold 4000 4010 7F --hold 4011 5500 DF` (exit 0, `unique_colors=160`), `cmake --build build` + `ctest -R "test_vdp1|test_vdp2|test_native_subsystems"` (3/3 passed), `git diff --check` (clean).
OPEN QUESTIONS: Why `n0_bot_nz=10952` in `NBG0` bitmap (`y=185..223`) at frame 2500 does not render visible dialogue text.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (Sanctuary 100% clean: `CMDPMOD` bits, `SPCTL` Type 6, `LOOKUP_16` CRAM)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Fix remaining Sanctuary visual glitches (table/chairs/wall cutouts and yellow shadow).
TASK STATUS: COMPLETED / VERIFIED (Sanctuary room 100% clean at frame 4000: table, chairs, walls, Ali, Ordan, shadow, HUD).
LAST VERIFIED RESULT: Added `--hold-down` (`oth2_vertical_slice_probe.cpp`, 413 lines) and walked Ali down to the Sanctuary doorway (`frame6500.png`, `y=153..207`); fixed VDP2 `SPRITE` tie-breaker (`src/hw/vdp2.cpp`, 175 lines) and per-pixel `sprite_prio` (`PRISA..PRISD` Sprite Type 6 bits `[14:12]` in `src/hw/native_system.cpp`, 495 lines). `frame4000_v7.png` renders cleanly (`nonzero_px=67841 unique_colors=151`); `3/3` VDP CTests passing.
FILES CHANGED: `src/hw/vdp1.cpp` (234 lines), `src/hw/native_system.cpp` (478 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (407 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0), `--frames 4000 --press-any ...` (exit 0, `nonzero_px=67841 unique_colors=151`), `cmake --build build` + `ctest -R "test_vdp1|test_vdp2|test_native_subsystems"` (3/3 passed), `git diff --check` (clean).
OPEN QUESTIONS: Dialogue text layer in `frame2500.png` and overworld/combat overlays past the Sanctuary door.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (Ali in-game in Sanctuary: `PRISA..PRISD` & `SCXIN2`/`SCYIN2` fixed)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Reach Ali in-game by fixing VDP2 `SPRITE_PLANE` priority (`PRISA..PRISD`) and `NBG2` scroll (`SCXIN2`/`SCYIN2`).
TASK STATUS: COMPLETED / VERIFIED (Ali + Ordan + Sanctuary + HUD rendered cleanly at frame 4000, `unique_colors=149`).
LAST VERIFIED RESULT: Fixed VDP1 `mesh` + `color_calculation` (`1=shadow`, `2=half-luminance`, `3=half-transparency`), `NORMAL_SPRITE` `0x0` skip, `Vdp2Engine::arbitrate_pixel` alpha blending (`src/hw/vdp2.cpp`, 175 lines), and VDP2 `CNSM` + H/V-flip + `PNCN` palette supplement (`src/hw/native_system.cpp`, 467 lines). `frame4000_v3.png` rendered checkerboard mesh light beams and semi-transparent character shadows (`nonzero_px=60568 unique_colors=158`); `3/3` VDP CTests passing.
FILES CHANGED: `src/hw/native_system.cpp` (434 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (405 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0), `--frames 4000 --press-any ...` (exit 0, `unique_colors=149`), `cmake --build build` + `ctest -R "test_vdp1|test_vdp2|test_native_subsystems"` (3/3 passed), `git diff --check` (clean).
OPEN QUESTIONS: Minor black tile cutouts on Sanctuary carpet/walls (likely `NBG1`/`NBG2` page wrap or `MPOFN` offset) and VDP1/VDP2 dialogue text layer.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (SCU DMA `D0EN`, `SET06.BIN`, Russian Menu & In-Game HUD)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Progress from **THE LEGEND OF OASIS** title screen through the New Game menu and into in-game execution.
TASK STATUS: COMPLETED / VERIFIED (`frame750` Russian title menu + `frame1500` in-game HUD rendered cleanly).
LAST VERIFIED RESULT: Added multi-press `--press-start` support (`oth2_vertical_slice_probe.cpp`, `oth2_vertical_slice_hw.hpp`), fixed SCU DMA `D0EN` register index (`(idx & 7u) == 4u`, `0x05FE0010`) + SCU DMA IRQ vectors `0x49..0x4B`, and added `SET06.BIN@0x060F8000` (`50` functions, `2,515` insns) to `run_0th2_vertical_slice.ps1` (`3,286` total AOT functions). `--frames 1500 --press-start 600 --press-start 760` reached `pc=0x06006E90` (`cd_cmds=7945 dma=573 vdp1_wr=271290 vdp2_wr=319791`), rendering the Russian menu (`Новая игра / Продолжить / Настройки`) at frame 750 and the in-game HUD (`vdp1_cmds=60`, `unique_colors=37`) at frame 1500.
FILES CHANGED: `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (103 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp` (343 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (388 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0), `--frames 750 --press-start 600` (exit 0), `--frames 1500 --press-start 600 --press-start 760` (exit 0), `git diff --check` (clean).
OPEN QUESTIONS: What `0x06006E90` waits on after frame 1500 (dialogue/cutscene/stage trigger) and lifting `SET00..SET05` + `MAP`/`CHR`/`P0..P3` overlays as needed.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (VDP2 `BMEN` bitmap mode -> **THE LEGEND OF OASIS** title screen rendered)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Fix VDP2 NBG0/NBG1 bitmap mode (`CHCTLA` `BMEN`, `MPOFN`, `BMPNA`) in `NativeSaturnSystem::render_frame`.
TASK STATUS: COMPLETED / VERIFIED (`THE LEGEND OF OASIS` title screen rendered cleanly at frame 600, `unique_colors=236`).
LAST VERIFIED RESULT: Diagnosed scrambled `frame600.png` (`chctla=0x0012` = NBG0 256-color 512x256 bitmap mode `BMEN=1`, `mpofn=0x0240`) and implemented `sample_nbg_bitmap` in `src/hw/native_system.cpp` (418 lines). Re-running `--frames 600 --press-any 200` rendered the full **THE LEGEND OF OASIS** (`© SEGA 1996 / MUSIC © YUZO KOSHIRO 1996 / COMPUTER DESIGNED BY ANCIENT`) title screen cleanly (`nonzero_px=59687 unique_colors=236`).
FILES CHANGED: `src/hw/native_system.cpp` (418 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (373 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0, `nonzero_px=68096 unique_colors=105`), `--frames 600 --press-any 200 --dump-ppm` (exit 0, `nonzero_px=59687 unique_colors=236`), CMake + CTest (`test_vdp1|test_vdp2|test_native_subsystems`), `git diff --check`.
OPEN QUESTIONS: Interactive title-menu (`START`) progression past `0x002E82DE` and VDP1 `H` marker at bottom of title screen.
BLOCKERS: None.

## Session checkpoint — 2026-11-27 (SMPC `INTBACK`, `BUP_Stat=0`, & 17 `0TH2` seeds -> 97-color scene)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Fix SMPC `INTBACK`, formatted `BUP_Stat`, and missing `0TH2` call seeds to advance past `TH2.LOW` startup/warning screen.
TASK STATUS: COMPLETED / VERIFIED (`run_0th2_vertical_slice.ps1 -Frames 120`, `--frames 600 --press-any 200`, and `--window --frames 30` exit 0).
LAST VERIFIED RESULT: Fixed SMPC `INTBACK` `IREG0` BREAK/CONTINUE (`0x40`/`0x80`) & `SR` (`0x04`/`0xC0`) in `oth2_vertical_slice_probe.cpp` / `oth2_vertical_slice_hw.hpp`, added formatted `BUP_Stat=0` (`32768/512/64`) and `0x0600026C -> 0x060008FC`, and added 17 missing `0TH2.BIN` call seeds (including `0x0606E0A8`) in `run_0th2_vertical_slice.ps1` (`3,236` functions). Execution advanced past `0x002EA228..0x002EA440` into `pc=0x002E82DE` with `dma=387`, `vdp1_wr=43907`, `vdp2_wr=108182`, and `unique_colors=97`.
FILES CHANGED: `tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp` (342 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (363 lines), `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (97 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0, `nonzero_px=71424 unique_colors=2`), `--frames 600 --press-any 200` (exit 0, `vbin=600 vbout=600 nonzero_px=36632 unique_colors=97`), `--window --frames 30` (exit 0, `nonzero_px=71424`).
OPEN QUESTIONS: Visual appearance of the 97-color scene at frame 600 and next input/loading state past `0x002E82DE`.
BLOCKERS: None.

## Session checkpoint — 2026-11-26 (Win32 `waveOut` SCSP audio & `--press-any` pad test)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Win32 `waveOut` SCSP audio output and SMPC pad progression check.
TASK STATUS: COMPLETED / VERIFIED (`run_0th2_vertical_slice.ps1 -Window -Frames 30` and `--frames 600 --press-any 200` exit 0).
LAST VERIFIED RESULT: Added `Win32ScspAudio` (`win32_scsp_audio.hpp`, 76 lines, `-lwinmm`), wired `render_audio` into the Win32 VDP presenter loop, and verified 30-frame window + 600-frame `--press-any` runs.
FILES CHANGED: `tools/aot_windows_smoke/probes/win32_scsp_audio.hpp` (76 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp` (336 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (306 lines), `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (93 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`, `docs/FILE_MAP.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Window -Frames 30` (exit 0, `nonzero_px=1699`), `--frames 600 --press-any 200` (exit 0, `vbin=600 vbout=600`), `git diff --check` (clean).
OPEN QUESTIONS: How `0TH2.BIN` populates `0x06096A30` from SMPC `OREG2`/`OREG3` during `INTBACK`.
BLOCKERS: None.

## Session checkpoint — 2026-11-26 (8-bit VDP VRAM write fix & live 1,699-pixel VDP1 font render)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: Visual frame capture (`--dump-ppm`) & Win32 window verification of `0TH2.BIN -> TH2.LOW`.
TASK STATUS: COMPLETED / VERIFIED (`run_0th2_vertical_slice.ps1 -Frames 120`, `--dump-ppm`, and `-Window -Frames 30` exit 0 with `nonzero_px=1699`).
LAST VERIFIED RESULT: Fixed `size == 1` (`mov.b`) VDP1/VDP2 VRAM write drop in `win32_vdp_present.hpp`, unlocking live 4bpp VDP1 font rendering (`nonzero_px=1699`, `vdp1_cmds=76`, `tvmd=0x8011`, `bgon=0x0007`) in both headless PPM dump and Win32 window mode.
FILES CHANGED: `tools/aot_windows_smoke/probes/win32_vdp_present.hpp` (150 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp` (333 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (267 lines), `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (93 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0, `nonzero_px=1699`), `--dump-ppm frame120.ppm` (215,055 bytes), `-Window -Frames 30` (exit 0, `nonzero_px=1699`), `git diff --check` (clean).
OPEN QUESTIONS: Interactive progression past `0x002E9C3A` with SMPC pad input; SCSP audio output wiring.
BLOCKERS: None.

## Session checkpoint — 2026-11-26 (VDP1 textured sprites & VDP2 NBG0/NBG1/NBG2 rendering)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: VDP1 textured sprite & VDP2 NBG0/NBG1/NBG2 tilemap rendering in `NativeSaturnSystem`.
TASK STATUS: COMPLETED / VERIFIED (`test_native_subsystems` 3/3 CTest passing; `run_0th2_vertical_slice.ps1 -Frames 120` exit 0).
LAST VERIFIED RESULT: Implemented VDP1 textured sprite lookup (`COLOR_BANK_16/64/128/256`, `LOOKUP_16`, `RGB_32K`), clipping/local-coord commands, and VDP2 `NBG0/NBG1/NBG2` tilemap rendering in `src/hw/native_system.cpp` (375 lines), verified with unit tests and `run_0th2_vertical_slice.ps1 -Frames 120`.
FILES CHANGED: `src/hw/native_system.cpp` (375 lines), `tests/hw/test_native_subsystems.cpp`, `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `cmake --build build` (100% targets), `ctest -R "test_vdp1|test_vdp2|test_native_subsystems"` (3/3 passed, 0.04s), `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0, `vdp1_cmds=76 tvmd=0x8011 bgon=0x0007`).
OPEN QUESTIONS: Visual frame parity of `NativeSaturnSystem::render_frame` vs Mednafen on `0TH2.BIN -> TH2.LOW`; SCSP audio output wiring.
BLOCKERS: None.

## Session checkpoint — 2026-11-26 (VDP2 `0x25F80000` register forwarding & VDP1 `vdp1_cmds=76`)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: VDP2 `0x25F80000` register forwarding and VDP1 command-list verification in `NativeSaturnSystem`.
TASK STATUS: COMPLETED / VERIFIED (`test_native_subsystems` 3/3 CTest passing; `run_0th2_vertical_slice.ps1 -Frames 120` `vdp1_cmds=76 tvmd=0x8011 bgon=0x0007`).
LAST VERIFIED RESULT: Wired VDP2 `TVMD`/`RAMCTL`/`BGON`/scroll/priority registers into `NativeSaturnSystem` and `forward_vdp_mmio_write`, verified `tvmd=0x8011`, `bgon=0x0007`, and `76` live VDP1 display-list commands in `0TH2.BIN -> TH2.LOW`.
FILES CHANGED: `include/thor/hw/native_system.hpp`, `src/hw/native_system.cpp`, `tests/hw/test_native_subsystems.cpp`, `tools/aot_windows_smoke/probes/win32_vdp_present.hpp`, `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp`, `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`.
TESTS RUN: `cmake --build build` (100% targets), `ctest -R "test_vdp1|test_vdp2|test_native_subsystems"` (3/3 passed), `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0, `vdp1_cmds=76 tvmd=0x8011 bgon=0x0007`).
OPEN QUESTIONS: VDP2 NBG0..NBG2 tilemap/scroll rendering and VDP1 textured sprite character lookup in `NativeSaturnSystem::render_frame`.
BLOCKERS: None.

## Session checkpoint — 2026-11-26 (`run_0th2_vertical_slice.ps1` & SCU DMA -> VDP forwarding)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: `run_0th2_vertical_slice.ps1` automation and SCU DMA -> VDP1/VDP2 forwarding.
TASK STATUS: COMPLETED / VERIFIED (`run_0th2_vertical_slice.ps1 -Frames 120` exit 0, `vdp1_wr=104550`).
LAST VERIFIED RESULT: Automated `vslice_gen` (`0TH2@0x06004000` + `TH2_LOW@0x002DA000` with 12 seeds, 3,219 functions) in `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1`; forwarded SCU DMA VDP writes (`0x05C00000..0x05F80000`) to `NativeSaturnSystem` (`vdp1_wr` 2,432 -> 104,550).
FILES CHANGED: `tools/aot_windows_smoke/run_0th2_vertical_slice.ps1` (93 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (263 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp` (332 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`, `docs/FILE_MAP.md`.
TESTS RUN: `run_0th2_vertical_slice.ps1 -Frames 120` (exit 0, `vdp1_wr=104550 vdp2_wr=67572`), `--frames 600 --press-start 200` (exit 0), `git diff --check` (clean).
OPEN QUESTIONS: VDP2 register forwarding completeness (`0x05F80000..0x05F80200`) in `forward_vdp_mmio_write` and visual parity of `NativeSaturnSystem::render_frame` vs Mednafen.
BLOCKERS: None.

## Session checkpoint — 2026-11-26 (`TH2.LOW` AOT dispatch & Win32 VDP + SMPC pad loop)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: `0TH2.BIN -> TH2.LOW` vertical slice Sound RAM / `CHG_MAP` fix and Win32 VDP + SMPC pad loop.
TASK STATUS: COMPLETED / VERIFIED (`oth2_vertical_slice_probe.exe --frames 120` and `--window --frames 30` exit 0).
LAST VERIFIED RESULT: Fixed `0x0600A216` `GFS_Fread` error by adding 512 KiB Sound RAM (`0x05A00000..0x05A7FFFF`), HLE `CHG_MAP` (`0x08`), and BIOS `BUP_VECTOR` (`0x06000354`); wired CRC32-verified `TH2.LOW` (`0x002DA000`, 128 functions) dispatch, `Win32VdpPresenter`, and SMPC pad input (`read_saturn_pad_win32`).
FILES CHANGED: `tools/aot_windows_smoke/probes/oth2_vertical_slice_hw.hpp` (330 lines), `tools/aot_windows_smoke/probes/win32_vdp_present.hpp` (148 lines), `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp` (250 lines), `TASK.md`, `docs/WORKLOG.md`, `docs/PROJECT_STATE.md`, `docs/FILE_MAP.md`.
TESTS RUN: `oth2_vertical_slice_probe.exe --frames 120` (exit 0, `vbin=120 vbout=120 dma=86 vdp1_wr=2432 vdp2_wr=67572 smpc=64`), `--window --frames 30` (exit 0, `vbin=30 vbout=30`), `cmake --build build` (100% targets), `test_native_dispatcher` (passed), `git diff --check` (clean).
OPEN QUESTIONS: Visual inspection of title screen / gameplay progression in interactive `--window` mode; `tools/aot_windows_smoke/` script automation for `TH2_LOW@0x002DA000`.
BLOCKERS: None.

## Session checkpoint — 2026-11-26 (Normal-path `TH2.LOW` chain `0x002E9910 -> 0x002EA1B4 -> 0x002EA1CA`)

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and `TH2.LOW`.
CURRENT TASK: `RESEARCH_aot_th2_low_normal_path_chain`.
TASK STATUS: COMPLETED / VERIFIED (`AOT_TH2_LOW_CHAIN_PASS`); no production registration change.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH for direct SH-2 AOT, module-generation enforcement, and `TH2.LOW` normal-path chain.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH for `bb_002E9910` + `bb_002EA1B4` + `bb_002EA1CA` boundary.
LAST VERIFIED RESULT: Mednafen stepped `0x002EA1B4..0x002EA1C8` (11 insns, 29 cycles; deltas `1,1,1,1,1,5,1,7,1,11,1`) into SMPC `SF` (`0x20100063`) spinloop `bb_002EA1CA` (62 cyc first iter, 8 cyc cached iter). Temp C++20 harness (`AOT_TH2_LOW_CHAIN_PASS`) executed `bb_002E9910 -> bb_002EA1B4` natively (23 insns, 120 cycles), failed closed to fallback on `bb_002EA1CA` (`0x20100063`), and invalidated both blocks on generation-2 reload (3 fallback insns total).
FILES CHANGED: `TASK.md`, `docs/WORKLOG.md`, `docs/REVERSE_ENGINEERING.md`, `docs/PROJECT_STATE.md`, `pipeline/artifacts/research/aot_th2_low_normal_path_chain/report.json`.
TESTS RUN: Temp C++20 `verify_th2_chain` (`-Wall -Wextra -Werror`, `AOT_TH2_LOW_CHAIN_PASS`); Mednafen 100-step trace at `0x002EA1B4` in disposable WSL profile (removed); JSON validation and `git diff --check`.
NEW KNOWLEDGE: `lit_002EA364 = 0x20100063` (SMPC Status Flag `SF`); `bb_002EA1CA` is an MMIO-synchronous spinloop, so `try_wram_general` rightly rejects it fail-closed.
OPEN QUESTIONS: Continuation after `0x002EA1D4` once SMPC `SF` clears; unit-tested generation-scoped registration helper.
BLOCKERS: None for normal-path `TH2.LOW` progression.
EXACT NEXT ACTION: Trace `0x002EA1D4` onward in Mednafen and implement a unit-tested generation-scoped registration lifecycle helper.

## Session checkpoint — 2026-11-26

CURRENT MILESTONE: D-021 direct SH-2 AOT, Windows-first progression through `0TH2.BIN` and GFS.
CURRENT TASK: `RESEARCH_aot_th2_low_cycle_cost_evidence`.
TASK STATUS: COMPLETED / BLOCKED — exact-cycle capture not reached; no production timing change.
MILESTONE UNDERSTANDING CONFIDENCE: HIGH for current route and generation-enforced dispatcher.
CURRENT SLICE UNDERSTANDING CONFIDENCE: HIGH for one captured-state block's identity and architectural/memory effects; timing remains UNVERIFIED.
LAST VERIFIED RESULT: Three pinned Mednafen runs, each waiting up to 180 seconds, did not observe the candidate; the third also set a one-shot breakpoint on static dispatcher `0x0600A432` and did not observe it. Non-hit does not prove unreachable. Cycle totals remain unverified.
FILES CHANGED: `TASK.md`, `docs/WORKLOG.md`, `docs/REVERSE_ENGINEERING.md`, `pipeline/artifacts/research/aot_th2_low_cycle_cost_evidence/report.json`.
TESTS RUN: No build or tests (research-only); two pinned Mednafen cold boots, JSON validation, and `git diff --check`.
NEW KNOWLEDGE: Mednafen reached TH2.LOW at `0x002E9910` on frame 851/cycle 387459915; the 42-byte target range matched the exact candidate hash. At that checkpoint `0x06088AF5=1`, then CPU PC `0x060042F6` cleared its containing word at frame 863/cycle 393604731; it remained zero through the 180-second input run, and neither caller nor target breakpoint fired. The separate event-41 probe had a nonzero guard but zero target bytes and omitted FAD `0xCC41`. Mednafen automation does not expose BSC WCR.
OPEN QUESTIONS: Origin and later lifecycle of `0x06088AF5`; a deterministic normal path where exact TH2.LOW bytes and the dispatch guard are simultaneously valid; WCR/cache/bus state at entry; generation-aware registration lifecycle.
BLOCKERS: No observed run had both the exact candidate bytes and the nonzero dispatch guard at caller time. No per-instruction candidate cycles are available.
EXACT NEXT ACTION: Trace the initialization and later writes of `0x06088AF5` across a bounded normal input path; identify a path where it remains/returns nonzero while the exact code is resident, without changing CD responses, then capture candidate cycles.

## Completed — RESEARCH_aot_th2_low_cdblock_independent_evidence

TASK STATUS: COMPLETED / SEGA DOCS CONFIRM SECTOR RANGE AND DUMMY EXCESS; TWO DETAILS UNSPECIFIED.
RESULT: Sega Programmer's Guide documents `CDC_GetSctData(bufno,spos,snum)` over a designated partition range; `spos=0,snum=1` is one sector. Default extraction length is 2,048 bytes (Mode 2 Form 2 uses 2,324). `CDC_DataEnd` reports valid CD-block words and says excess host reads receive dummy data. `CDC_DelSctData` separately erases a selected range; following sector positions advance. This supports the guest's one-sector selection and copy-overread mechanism, while exact dummy values remain unspecified.
CORRECTION: The prior “confirmed probe defect” queue label is withdrawn. Manual pages do not establish that PlayDisc clears old partition entries; extraction and deletion are separate operations, but the Play-specific behavior is unspecified. The pinned emulator's stale-head selection remains a model observation only.
LIMIT: No physical hardware run; exact dummy value and PlayDisc queue-clear behavior stay UNKNOWN. No production/probe changes or manual pages/assets were added to Git. V-02b evidence remains independent.
VERIFICATION: Report JSON parsed; Sega Programmer's Guide archival pages cross-checked at the cited functions. `git diff --check` passed after checkpoint cleanup.
EVIDENCE: `pipeline/artifacts/research/aot_th2_low_cdblock_independent_evidence/report.json`.
NEXT: Do not alter CD queue/DTR behavior until the remaining unknowns are independently observed.

## Completed — RESEARCH_aot_th2_low_probe_dtr_model_audit

TASK STATUS: COMPLETED / PINNED MODEL BEHAVIOR CONFIRMED; HARDWARE SEMANTICS UNVERIFIED.
RESULT: Verified Temp SaturnKit HEAD `3e03fb9f838b229d959f9f15f31b49fafbce4c04`. Its `runtime/cdblock.cpp` selects `snum` queue blocks starting at `spos`; data-port reads return zero past selected blocks. Default sector length is 2,048 bytes, so `spos=0/snum=1` exposes 2,048 modeled bytes. EndDataTransfer clears transfer selection; explicit DelSectorData removes selected queue blocks. Play Disc does not clear partition queues, and delivery appends accepted sectors. This reproduces the Temp trace's stale queue head and DTR exhaustion in the emulator model.
CORRECTION: Earlier reports called stale queue ordering a confirmed probe defect. That claim is withdrawn. Evidence confirms pinned SaturnKit implementation behavior only; whether it mismatches physical Saturn hardware remains UNKNOWN.
LIMIT: SaturnKit is not an independent hardware oracle. No physical hardware or independent primary documentation was checked in this packet; no queue/response/payload/callback/production behavior changed.
VERIFICATION: Source HEAD matches the task pin; inspected command, selection, delivery, transfer completion, and data-port code in `runtime/cdblock.cpp` at lines 130–140, 170–194, 370–377, 491–500, and 548–558. Report JSON parsed successfully; final diff check pending.
EVIDENCE: `pipeline/artifacts/research/aot_th2_low_probe_dtr_model_audit/report.json`; Temp `vendor/saturnkit/runtime/cdblock.cpp`.
NEXT: Seek an independent primary source for the disputed physical queue and DTR semantics.
