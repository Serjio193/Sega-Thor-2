# Roadmap

**2026-12-09 `STANDALONE_NEWGAME_STAGE_PROGRESSION` checkpoint:** Unblocked New Game -> Sanctuary Throne Room (`SET06` `0x439E7884`) -> Sanctuary Courtyard (`SET00` `0x4C643273`, `F1150..F1350`, `gfs=136`, `pcm=14192`) in mounted `.private/rus` runs (`352x240` VDP1/VDP2 + live audio) by fixing five bugs: bypassing `+0x4000`-shifted `0TH2.BIN` `P60..P64` shards (`s1..s31`) in `standalone_0th2_p60_64_router.cpp` (`35` lines), batching `0x0607A704` (`memmove`) `poll()` every `4096` bytes (`standalone_0th2_p50_54_s12_dispatch.cpp` `388`), adding RAII `IrqScope` in `invoke_irq_handler` (`standalone_runtime.cpp` `404`), converting `0x0600BD74` (`standalone_0th2_p40_44_s1_dispatch.cpp` `371`) + bypassing `SET06::op_060F87CA` (`standalone_set_overlay_dispatch.cpp` `150`) to yield multi-frame cutscenes, and gating `CSH_Purge` (`(addr >> 29) <= 1u`) across `standalone_runtime_memory.cpp` (`145`), `standalone_scu_dma.cpp` (`117`), and `standalone_hle_bridge.cpp` (`454`) to eliminate VDP2 vertical stripes. Updated `test_standalone_runtime.cpp` (`426`) and `test_standalone_batches_dispatch.cpp` (`424`); passed Windows Release selected (`23/23` + live mounted 15-frame CLI `608,771` cycles `gfs=22 bup=18 game=2690 irq=253` + `--selftest`), Windows Debug (`16/16` incl. `test_scsp`), WSL GNU/Linux Release (`14/14` `-Wall -Wextra -Werror` + `--selftest`), `<= 500` line limit, and `git diff --check`. Next: verify deeper `SET00..SET05` / `SET07` stages, async `GFS_Nw*` overlay tracking if triggered, and `VDP2 MPOFN`/`CHSZ` if later maps need it.

**2026-12-08 `STANDALONE_SCU_DMA_AND_VDP_RENDER` checkpoint:** Implemented SCU DMA channels `0..2` (`0x05FE0000..0x05FE007F`), `SCU IMS` (`0x05FE00A4`), and DMA end IRQs in `standalone_scu_dma.hpp/.cpp` (`29`/`114` lines), extracted bus I/O into `standalone_runtime_memory.cpp` (`136` lines; `standalone_runtime.cpp` `396` lines), added `TVSTAT` (`0x25F80004` bit 3) toggles, 4-pass SMPC `INTBACK` handshake pumping, opt-in `host_input_polling_`, dynamic `352x240` `framebuffer_` sizing, nested `call_depth_ > 0` fallback `step_sh2` VBlank cadence on `metrics_.fallback_cycles`, and `2000000u` `max_steps`. Unblocked `0x002EA1B4` (`r0=0`) BUP/SMPC init and VDP1/VDP2/CRAM DMA progression in mounted `.private/rus` runs into `0x002E826E` title/intro (`F239`: `dma=91`, `352x240`, `65,847` px, `236` colors), passing `18/18` selected (`759/760` full; sole unrelated `test_bgm_asm` hash mismatch) Win Release, `19/19` Win Debug (incl. `test_scsp`), `15/15` WSL GNU/Linux Release (`-Wall -Wextra -Werror` + `--selftest`), `LINE_CHECK_OK`, and `git diff --check`. Next: New Game -> Sanctuary stage overlay (`SET00..SET07`) progression and parity.

**2026-12-08 `STANDALONE_MOUNTED_BOOT_PROGRESS` checkpoint:** Seeded Saturn BIOS/BUP pointer tables (`seed_bios_vector_tables()`, `standalone_hle_bridge.cpp` `453` lines), added unconfigured `BUP_NON` (`2u`) and SMPC `SF` (`0x63`) completion clearing, moved CRT0 `p52_4_f_06004000` (`362` lines) directly to `0x06004254`, implemented SCSP `sddrv` `CHG_MAP` HLE (`native_system.cpp` `409` lines), and added `RootScope` `call_depth_` preservation + `poll()` VBlank cadence + two-half-frame `run_frame()` (`standalone_runtime.cpp` `490` lines), unblocking mounted `--data-dir .private\rus` progression into `TH2.LOW` (`0x002E9B4A`, `gfs=17 bup=1 game=2640 irq=233` over `15` frames, `989,987` cycles). Extended `test_standalone_hle.cpp` (`278`) and `test_standalone_runtime.cpp` (`300`), passing `18/18` Win Release, `16/16` WSL GNU/Linux Release (`-Wall -Wextra -Werror` + `--selftest`), and `14/14` Win Debug (`THOR_ENABLE_SATURN_AUDIO=ON`, including `test_scsp`). Next: `--save-dir`, SCU DMA (`0x05FE0000..`), and VDP1/VDP2 title-screen progression.

**2026-12-08 `STANDALONE_0TH2_P120_147_DISPATCH` checkpoint:** Completed full `P29..P147` standalone port by porting `P120..P147` (`+391` unique functions = `364` `0TH2.BIN` across `168` `<= 491`-line shards + `27` `TH2.LOW` across `18` `<= 450`-line shards + `43` `<= 225`-line `include/thor/runtime/p147/*.inc` fragments; `ThorRuntimeSources2.cmake` `276` lines), adding bounded nested call/poll budget unwind (`standalone_runtime.cpp` `472` lines), aligning `test_standalone_leaf_dispatch` / `batches_dispatch` / `batches_dispatch_2` to native callees, and extending `test_standalone_batches_dispatch_3` (`150` lines) -> **`3,567`** cumulative `0TH2`/`TH2.LOW` functions (`3,437` `0TH2` + `130` `TH2.LOW`), passing `22/22` Windows Release (+ live CLI `--metrics`: `4677` cycles, `40.35%` native), `16/16` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`), and `23/23` Windows Debug. Next: mounted disc/GFS boot & frame parity integration.

**2026-12-08 `STANDALONE_0TH2_P100_119_DISPATCH` checkpoint:** Ported `P100..P119` (`+233` unique functions = `231` `0TH2.BIN` across `71` `<= 410`-line shards + `2` `TH2.LOW` in `309`-line `low_dispatch.cpp`, with `81` helpers across `13` `<= 394`-line chunks, `ThorRuntimeSources2.cmake` `89` lines) and registered `test_standalone_batches_dispatch_3` (`83` lines) into `StandaloneRuntime` / `thor2_native` (`3,176` cumulative `0TH2`/`TH2.LOW` functions: `3,073` `0TH2` + `103` `TH2.LOW`), passing `21/21` Windows Release (+ live CLI `--metrics`), `21/21` Windows Debug, and `15/15` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`). Next: port remaining `P120..P147`.

**2026-12-08 `STANDALONE_0TH2_P90_99_DISPATCH` checkpoint:** Split `P29..P89` decls out of `standalone_set_overlay_dispatch.hpp` (`396` -> `128` lines) into `standalone_0th2_batches_decls.hpp` (`282` lines), ported `P90..P99` (`+143` `0TH2.BIN` functions across `27` `120..392`-line shards + `57`-line router), and extended `test_standalone_batches_dispatch_2` (`340` lines) into `StandaloneRuntime` / `thor2_native` (`2,943` cumulative `0TH2`/`TH2.LOW` functions: `2,842` `0TH2` + `101` `TH2.LOW`), passing `20/20` Windows Release (+ live CLI `--metrics`), `20/20` Windows Debug, and `14/14` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`). Next: port `P100..P119`.

**2026-12-08 `STANDALONE_0TH2_P85_89_DISPATCH` checkpoint:** Ported `P85..P89` (`+75` active unique cases = `73` `0TH2.BIN` across 10 `183..392`-line shards + `2` `TH2.LOW` in `122`-line `standalone_0th2_p85_89_low_dispatch.cpp`) and extended `test_standalone_batches_dispatch_2` (`289` lines) into `StandaloneRuntime` / `thor2_native` (`2,800` cumulative `0TH2`/`TH2.LOW` functions: `2,699` `0TH2` + `101` `TH2.LOW`), passing `20/20` Windows Release (+ live CLI `--metrics`), `20/20` Windows Debug, and `14/14` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`). Next: split `standalone_set_overlay_dispatch.hpp` (`396` lines) batch decls and port `P90..P94`.

**2026-12-08 `STANDALONE_0TH2_P80_84_DISPATCH` checkpoint:** Ported `P80..P84` (`+70` active unique cases = `69` `0TH2.BIN` across 9 `74..395`-line shards + `1` `TH2.LOW` in `70`-line `standalone_0th2_p80_84_low_dispatch.cpp`, keeping `2` commented-out probe exclusions on fallback) and extended `test_standalone_batches_dispatch_2` (`233` lines) into `StandaloneRuntime` / `thor2_native` (`2,725` cumulative `0TH2`/`TH2.LOW` functions: `2,626` `0TH2` + `99` `TH2.LOW`), passing `20/20` Windows Release (+ live CLI `--metrics`), `20/20` Windows Debug, and `14/14` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`). Next: port `P85..P89` non-leaf batches.

**2026-12-08 `STANDALONE_0TH2_P75_79_DISPATCH` checkpoint:** Ported `P75..P79` (`+46` active unique cases = `35` `0TH2.BIN` across 11 `253..384`-line shards + `11` `TH2.LOW` across 5 `265..373`-line shards, keeping inactive/commented-out probe exclusions on fallback) and extended `test_standalone_batches_dispatch_2` (`166` lines) into `StandaloneRuntime` / `thor2_native` (`2,655` cumulative `0TH2`/`TH2.LOW` functions: `2,557` `0TH2` + `98` `TH2.LOW`), passing `20/20` Windows Release (+ live CLI `--metrics`), `20/20` Windows Debug, and `14/14` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`). Next: port `P80..P84` non-leaf batches.

**2026-12-08 `STANDALONE_0TH2_P70_74_DISPATCH` checkpoint:** Ported `P70..P74` (`+138` active unique cases = `132` `0TH2.BIN` across 29 `<= 393`-line shards + `6` `TH2.LOW` in `standalone_0th2_p70_74_low_dispatch.cpp`, keeping `15` commented-out probe exclusions on fallback) and created `test_standalone_batches_dispatch_2` into `StandaloneRuntime` / `thor2_native` (`2,609` cumulative `0TH2`/`TH2.LOW` functions: `2,522` `0TH2` + `87` `TH2.LOW`), passing `18/18` Windows Release (+ live CLI `--metrics`), `18/18` Windows Debug, and `15/15` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`). Next: port `P75..P79` non-leaf batches.

**2026-12-08 `STANDALONE_0TH2_P65_69_DISPATCH` checkpoint:** Ported `P65..P69` (`+112` net-new unique cases = `111` `0TH2.BIN` across 18 `<= 392`-line shards including `0x06053B22` + `1` `TH2.LOW` in `standalone_0th2_p65_69_low_dispatch.cpp` + `11` helpers in `helpers.hpp`) into `StandaloneRuntime` / `thor2_native` (`2,471` cumulative `0TH2`/`TH2.LOW` functions: `2,390` `0TH2` + `81` `TH2.LOW`), passing `17/17` Windows Release (+ live CLI `--metrics`), `17/17` Windows Debug, and `14/14` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`). Next: port `P70..P74` non-leaf batches.

**2026-12-08 `STANDALONE_0TH2_P60_64_DISPATCH` checkpoint:** Ported `P60..P64` (`+272` net-new unique cases = `266` `0TH2.BIN` across 31 `<= 395`-line shards + `6` `TH2.LOW` in `standalone_0th2_p60_64_low_dispatch.cpp` + `19` helpers across `helpers_a/b.hpp`) into `StandaloneRuntime` / `thor2_native` (`2,359` cumulative `0TH2`/`TH2.LOW` functions: `2,279` `0TH2` + `80` `TH2.LOW`), passing `17/17` Windows Release (+ live CLI `--metrics`), `17/17` Windows Debug, and `14/14` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`). Next: port `P65..P69` non-leaf batches.

**2026-12-08 `STANDALONE_0TH2_P55_59_DISPATCH` checkpoint:** Ported `P55..P59` (`+231` promoted unique cases = `223` `0TH2.BIN` across 27 `<= 395`-line shards + `8` `TH2.LOW` in `standalone_0th2_p55_59_low_dispatch.cpp` + `19` helpers across `helpers_a/b.hpp`, keeping `55` excluded mid-func/fallback candidates on fallback) into `StandaloneRuntime` / `thor2_native` (`2,087` cumulative `0TH2`/`TH2.LOW` functions: `2,013` `0TH2` + `74` `TH2.LOW`), passing `17/17` Windows Release (+ live CLI `--metrics`), `17/17` Windows Debug, and `14/14` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`). Next: port `P60..P64` non-leaf batches.

**2026-12-08 `STANDALONE_0TH2_P50_54_DISPATCH` checkpoint:** Ported `P50..P54` (`+284` net-new unique cases = `277` `0TH2.BIN` across 33 `<= 393`-line shards + `7` `TH2.LOW` in `standalone_0th2_p50_54_low_dispatch.cpp` + `3` shared helpers, plus `P54_4`/`P54_5` return guard and non-blocking `0x06004000` CRT0 handoff) into `StandaloneRuntime` / `thor2_native` (`1,856` cumulative `0TH2`/`TH2.LOW` functions: `1,790` `0TH2` + `66` `TH2.LOW`), passing `17/17` Windows Release (+ live CLI `--metrics`), `17/17` Windows Debug, and `14/14` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`). Next: port `P55..P59` non-leaf batches.

**2026-12-08 `STANDALONE_0TH2_P45_49_DISPATCH` checkpoint:** Ported `P45..P49` (`+272` net-new unique cases = `271` `0TH2.BIN` across 27 `<= 392`-line shards + `1` `TH2.LOW` + `5` shared helpers, plus VDP1/VDP2 VRAM MMIO mapping in `NativeSaturnSystem` and dedicated `test_standalone_batches_dispatch` CTest) into `StandaloneRuntime` / `thor2_native` (`1,572` cumulative `0TH2`/`TH2.LOW` functions: `1,513` `0TH2` + `59` `TH2.LOW`), passing `20/20` Windows Release (+ `--metrics`), `21/21` Windows Debug, and `14/14` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`). Next: port `P50..P54` non-leaf batches.

**2026-12-08 `STANDALONE_0TH2_P40_44_DISPATCH` checkpoint:** Ported `P40..P44` (`+287` net-new unique cases = `284` `0TH2.BIN` across 6 `<= 382`-line shards + `3` `TH2.LOW` + `19` extracted helpers, adding `sh2_set_sr`, SH-2 `DIVU` MMIO `0xFFFFFF00..0xFFFFFF1F` for 32/32 & 64/32 division, and mounted `GfsHostFs`/BIOS HLE priority ahead of `0TH2`) into `StandaloneRuntime` / `thor2_native` (`1,300` cumulative `0TH2`/`TH2.LOW` functions: `1,242` `0TH2` + `58` `TH2.LOW`), passing `19/19` Windows Release (+ `--metrics`), `20/20` Windows Debug, and `13/13` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`). Next: port `P45..P49` non-leaf batches.

**2026-12-08 `STANDALONE_0TH2_P36_39_DISPATCH` checkpoint:** Modularized `thor_runtime` sources into `cmake/ThorRuntimeSources.cmake` (`66` lines, `CMakeLists.txt` `416` lines) and ported `P36..P39` (`+239` net-new unique cases = `220` `0TH2.BIN` across 15 `<= 396`-line shards + `19` `TH2.LOW` across 2 `<= 376`-line shards, adding `sh2_get_sr`, `sh2_mac_l`, and `sh2_sleep` helpers) into `StandaloneRuntime` / `thor2_native` (`1,013` cumulative `0TH2`/`TH2.LOW` functions: `958` `0TH2` + `55` `TH2.LOW`), passing `19/19` Windows Release (+ `--metrics`), `20/20` Windows Debug, and `13/13` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`) selected CTests. Next: port `P40..P44` non-leaf batches.

**2026-12-08 `STANDALONE_0TH2_P32_35_DISPATCH` checkpoint:** Ported `P32..P35` (`+235` net-new unique cases = `207` `0TH2.BIN` across 16 `<= 392`-line shards + `28` `TH2.LOW` across 3 `<= 358`-line shards, routed via `standalone_0th2_p32_35_router.cpp` and `try_dispatch_standalone_0th2_batches()`) into `StandaloneRuntime` / `thor2_native` (`774` cumulative `0TH2`/`TH2.LOW` functions: `738` `0TH2` + `36` `TH2.LOW`), passing `19/19` Windows Release (+ `--metrics`), `20/20` Windows Debug, and `13/13` WSL GNU/Linux Release (+ `--selftest`, `-Wall -Wextra -Werror`) selected CTests. Next: modularize `thor_runtime` CMake sources if needed and port `P36..P39`.

**2026-12-08 `STANDALONE_0TH2_P29_31_DISPATCH` checkpoint:** Ported `P29..P31` (`+152` net-new unique cases = `148` `0TH2.BIN` across 8 `<= 379`-line shards + `4` `TH2.LOW` in `standalone_0th2_batches_dispatch.cpp`) into `StandaloneRuntime` / `thor2_native`, adding `sh2_udiv32_0606DDB8`, `sh2_signed_div32`, and `P31` `tail` jumps (`539` cumulative `0TH2`/`TH2.LOW` functions) and passing `12/12` Win Release, `12/12` Win Debug, and `11/11` WSL Release selected CTests. Next: port `P32..P35` non-leaf (`call`/`tail`/`poll`) batches.

**2026-12-08 `STANDALONE_0TH2_NAMED_LEAF_BRIDGES` checkpoint:** Ported all `18` named `include/thor/game/` C++20 leaf modules (`actor`, `actor_anim`, `actor_cd`, `combat`, `enemies`, `ext`, `ext2`, `gfs`, `gfx`, `items`, `misc`, `physics`, `sbl`, `sbl2`, `sector`, `shifts`, `states`, `trail` — `+284` net-new unique cases including `4` `TH2.LOW@0x002DA000` entries qualified by `kTh2LowCrc32 = 0xF12E4273u`) across 6 `<= 355`-line files into `StandaloneRuntime` / `thor2_native`, verified by `test_standalone_leaf_dispatch` (`12/12` Win Release, `12/12` Win Debug, `11/11` WSL Release). Next: port `p29..p147` non-leaf `0TH2`/`TH2.LOW` dispatch units.

**2026-12-08 `STANDALONE_0TH2_CORE_MATH_BRIDGE` checkpoint:** Ported `102` semantic `0TH2.BIN` (`0x06004000`, `CRC32 = 0xD7C226CA`) C++20 functions (`25` math/core utils, `19` direct flag/HP/MP/buff/collision routines, `58` item/buff pickups) via `thor_game` into `StandaloneRuntime` / `thor2_native` (`standalone_0th2_core_dispatch.cpp`), passing `11/11` Windows Release, `11/11` Windows Debug, and `10/10` WSL GNU/Linux Release selected CTests plus `--metrics` and `--selftest`. Next: port named leaf bridges (`ext`, `states`, `gfx`, `enemies`, `combat`, `actor_*`, `sbl`) and confirm `TH2.LOW` load base.

**2026-12-08 `STANDALONE_SET07_P149_157_DISPATCH` checkpoint:** Wired all `332` remaining `P149..P157` `SET07` functions (`P149..P156`: `92`, `P157`: `240` across `standalone_set07_p149_p156_dispatch.cpp`, `standalone_set07_p157_a_dispatch.cpp`, `standalone_set07_p157_b_dispatch.cpp`) alongside `P159` (`117`), reaching `449/449` (`100%`) unique `thor::game::set07::op_060*` coverage in `StandaloneRuntime` / `thor2_native`. Passed `11/11` Windows Release, `11/11` Windows Debug, and `10/10` WSL GNU/Linux Release selected CTests plus `--metrics` and `--selftest`. Next: bridge/port `0TH2`/`TH2.LOW` (`p31..p154`) out of SaturnKit into `StandaloneRuntime`.

**2026-12-08 `STANDALONE_SET07_P159_DISPATCH` checkpoint:** Wired `117/450` P159 `SET07` functions (`0x060D8000..0x060F0000`, `CRC32 = 0xC731C449`) into `StandaloneRuntime` / `thor2_native` (`standalone_set07_p159_dispatch.cpp`, independent `active_set07_crc`, `imask`/`s` `SR` sync), passing `11/11` Windows Release, `11/11` Windows Debug, and `10/10` WSL GNU/Linux Release selected CTests plus `--metrics` and `--selftest`. Next: wire remaining `333/450` `SET07` entries (`P150..P157`), then `0TH2`/`TH2.LOW`.

**2026-12-08 `STANDALONE_SET00_05_DISPATCH` checkpoint:** Extended `try_dispatch_standalone_set_overlay` to all `152/152` `SET00..SET06` core overlay functions (`standalone_set00_02_dispatch.cpp`, `standalone_set03_05_dispatch.cpp`), verified cross-generation CRC isolation and all 7 CRCs in `test_standalone_game_dispatch`, passing `11/11` Windows Release, `10/10` Windows Debug, and `10/10` WSL GNU/Linux Release CTests. Next: wire `SET07` (`450/450` in `include/thor/game/p157_*`/`p159_*`) into `StandaloneRuntime`.

**2026-12-08 `STANDALONE_GAME_IRQ_DISPATCH` checkpoint:** Connected `StandaloneSh2GuestContext` (`T`/`Q`/`M`), IEEE 802.3 CRC32 overlay qualification, all `15/15` `SET06` `thor::game::set06` functions, `call_subroutine`/`tail_call`, and VBlank/SMPC IRQ dispatch into `StandaloneRuntime` / `thor2_native`, passing `11/11` Windows Release, `10/10` Windows Debug, and `10/10` WSL GNU/Linux Release CTests. Next: extend standalone overlay dispatch to `SET00..SET05` (`137/152`) and wire `SET07` (`450/450` in `include/thor/game/p157_*`/`p159_*`).

**2026-12-08 `STANDALONE_HLE_INTEGRATION` checkpoint:** Wired SaturnKit-free `GfsHostFs`, `BupHostStorage`, `NativeInputState`, streaming `OggStream` BGM, SMPC/BIOS stubs, and L1-exact `TH2.LOW` export thunk dispatch directly into `StandaloneRuntime` and `thor2_native` (`--data-dir`, `--save-dir`, `--audio-dir`, `--boot-bin`), passing `10/10` Windows Release, `9/9` Windows Debug, and `9/9` WSL GNU/Linux Release CTests. Next: register promoted `thor::game` functions and add the VBlank/SMPC interrupt loop inside `StandaloneRuntime` / `thor2_native` per ADR D-022 so retail `0TH2.BIN` frames run natively without SaturnKit or fallback.

**2026-12-08 `NATIVE_HLE_DECOUPLE` checkpoint:** Replaced `__int128` in `sh2_mac_l` with portable 64-bit arithmetic, added pure C++20 streaming Ogg Vorbis (`OggStream`) to `WavAudioBank` while omitting M68K/SCSP from Release builds (`THOR_ENABLE_SATURN_AUDIO=OFF`), replaced ISO/CD-Block boot dependency with direct host reads via `GfsHostFs`, and wired `BupHostStorage` + `NativeInputState`. Verified on Windows Release (`9/9` HW/runtime CTest), Windows Debug (`754/755`, pre-existing `test_bgm_asm` hash mismatch only), WSL GNU/Linux Release (`8/8`), 120-frame AOT vertical slice (`cd_cmds=0`), and live `0TH2->TH2_LOW->SET06` pipe execution with streaming OGG (`wav_v=1`, `pcm_peak=2093`) and host BUP file (`dev0_THOR_SYSTEM.bup`). Next: integrate direct `GfsHostFs`/`BupHostStorage`/`NativeInputState`/streaming OGG wiring into standalone `thor2_native` loop alongside the remaining `434` `TH2.LOW` export thunks per ADR D-022.

**2026-12-08 P159 SET07 450/450 checkpoint:** Promoted the remaining `117` SET07 entries in SaturnKit-free C++20 headers (`SET07: 450/450`, `100%`). `test_p159_set07_*` passes 2/2 in Windows Debug (`0.08s`), Windows Release (`0.05s`), and WSL GNU/Linux Release (`0.06s`); 120-frame smoke, `route7..route11` parity, Python 24/24, and all file limits (<=500 lines) pass. Next: migrate remaining `0TH2`/`TH2.LOW` MMIO/system stubs and `434` `TH2.LOW` export thunks to standalone native HLE bridges in `thor2_native` per ADR D-022.

**2026-12-08 ADR D-022 SaturnKit retirement checkpoint:** Accepted `ADR D-022` in `docs/DECISIONS.md`, retiring SaturnKit from production/active AOT development and freezing `tools/aot_windows_smoke/` as an optional bounded regression oracle. `thor2_native` and `test_standalone_runtime` pass on Windows Release (`0.04s`) and WSL GNU/Linux Release without SaturnKit. Next: migrate remaining rare MMIO/SR/DIVU/MAC.L/thunk stubs to standalone native HLE bridges in `thor2_native`.

**2026-12-08 P158 complete checkpoint:** Promoted all 152/152 SET00..SET06 core functions (`SET06: 15`, `SET00: 21`, `SET01: 20`, `SET03: 23`, `SET02: 22`, `SET05: 19`, `SET04: 32`) under `module-generation-qualified` CRC32 dispatch. `test_p158_*` passes 9/9 in Windows Debug (`0.15s`), Windows Release (`0.12s`), and WSL GNU/Linux Release (`0.16s`); 120-frame smoke, route7..route11 baseline/shadow/native parity, Python 24/24, and 104-file source limits (<=500 lines) pass. Next: HLE bridges for remaining rare MMIO/fallback stubs and an ADR in `docs/DECISIONS.md` to retire SaturnKit.

**2026-12-08 P158 packet 2 checkpoint:** Promoted 3 SET06 core entries (`0x060F80E4`, `0x060F866C`, `0x060F8FC8`) under `CRC 0x439E7884` qualification. `test_p158_set06_*` passes 2/2 in Windows Debug (`0.07s`), Windows Release (`0.04s`), and WSL GNU/Linux Release (`0.04s`); strict g++, 120-frame smoke, route7..route11 baseline/shadow/native parity and Python 24/24 pass. SET00..SET06 core progress is `7/152` (`7/15` in `SET06`; `145` core functions remaining). Next: continue `SET06` core functions in `SET06 -> SET00 -> SET01 -> SET03 -> SET02 -> SET05 -> SET04` order before SaturnKit retirement ADR.

**2026-12-08 P158 packet 1 checkpoint:** Implemented `module-generation-qualified` overlay dispatch (`overlay_generation.hpp`, `sh2_active_module_crc`, `oth2_native_game_p158_dispatch.hpp`) and promoted 4 SET06 core entries (`0x060F8040`, `0x060F8044`, `0x060F8094`, `0x060F99B0`). `test_p158_set06_1` passes in Windows Debug (`0.05s`), Windows Release (`0.03s`), and WSL GNU/Linux Release (`0.03s`); strict g++, 120-frame smoke, route7..route11 baseline/shadow/native parity and Python 24/24 pass. SET00..SET06 core progress is `4/152` (`4/15` in `SET06`; `148` core functions remaining). Next: continue `SET06` core functions (`0x060F80E4..0x060F92BA`) in `SET06 -> SET00 -> SET01 -> SET03 -> SET02 -> SET05 -> SET04` order before an ADR in `docs/DECISIONS.md` to retire SaturnKit.

**2026-12-08 P157 packet 62 checkpoint:** Added the final clean unique-PC SET07 operation (`0x060DA6E0`) while keeping unpromoted callees on authoritative fallback. P157 CTest passes 62/62 in Windows Debug (`0.92s`), Windows Release (`0.84s`), and WSL GNU/Linux Release (`0.97s`); strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 24/24 pass. Registry is 3,895 unique targets; SET07 is 332/450 registered (73.8%) with 118 outside registration (56 MMIO/SR/DIVU/MAC.L unique-PC + 62 shared-PC; 0 clean unique-PC remaining). Route invocation remains unverified. Next: implement `module-generation-qualified` dispatch + 152 core functions of `SET00..SET06` before an ADR in `docs/DECISIONS.md` to retire SaturnKit.

**2026-12-08 P157 packet 61 checkpoint:** Added 1 documented unique-PC SET07 operation (`0x060DC464`) while keeping unpromoted callee `0x060DF8A4` on authoritative fallback. P157 CTest passes 61/61 in Windows Debug (`0.67s`), Windows Release (`0.61s`), and WSL GNU/Linux Release (`0.54s`); strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 24/24 pass. Registry is 3,894 unique targets; SET07 is 331/450 registered (73.6%) with 119 outside registration (57 unique-PC — 1 clean — and 62 shared-PC). Route invocation remains unverified. Next: finish the final clean SET07 unique-PC function (`060DA6E0`). Planned SET00..SET06 overlay work follows SET07.

**2026-12-08 P157 packet 60 checkpoint:** Added 1 documented unique-PC SET07 operation (`0x060DBEE4`). P157 CTest passes 60/60 in Windows Debug (`0.61s`), Windows Release (`0.61s`), and WSL GNU/Linux Release (`0.54s`); strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 24/24 pass. Registry is 3,893 unique targets; SET07 is 330/450 registered (73.3%) with 120 outside registration (58 unique-PC — 2 clean — and 62 shared-PC). Route invocation remains unverified. Next: finish remaining 2 clean SET07 unique-PC functions (`060DC464`, `060DA6E0`). Planned SET00..SET06 overlay work follows SET07.

**2026-12-08 P157 packet 59 checkpoint:** Added 1 documented unique-PC SET07 operation (`0x060DCB0C`). P157 CTest passes 59/59 in Windows Debug (`0.67s`), Windows Release (`0.56s`), and WSL GNU/Linux Release (`0.53s`); strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 24/24 pass. Registry is 3,892 unique targets; SET07 is 329/450 registered (73.1%) with 121 outside registration (59 unique-PC — 3 clean — and 62 shared-PC). Route invocation remains unverified. Next: finish remaining 3 clean SET07 unique-PC functions (`060DBEE4`, `060DC464`, `060DA6E0`). Planned SET00..SET06 overlay work follows SET07.

**2026-12-08 P157 packet 58 checkpoint:** Added 2 documented unique-PC SET07 operations (`0x060DFA80`, `0x060E1398`) while keeping unpromoted callees on authoritative fallback. P157 CTest passes 58/58 in Windows Debug (`0.58s`), Windows Release (`0.53s`), and WSL GNU/Linux Release (`0.55s`); strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 24/24 pass. Registry is 3,891 unique targets; SET07 is 328/450 registered (72.9%) with 122 outside registration (60 unique-PC — 4 clean — and 62 shared-PC). Route invocation remains unverified. Next: finish remaining 4 clean SET07 unique-PC functions (`060DCB0C`, `060DBEE4`, `060DC464`, `060DA6E0`). Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packet 57 checkpoint:** Added 2 documented unique-PC SET07 operations (`0x060DBB74`, `0x060DD560`) while keeping unpromoted callees on authoritative fallback. P157 CTest passes 57/57 in Windows Debug/Release and WSL GNU/Linux Release (`0.74s`); strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 24/24 pass. Registry is 3,889 unique targets; SET07 is 326/450 registered (72.4%) with 124 outside registration (62 unique-PC — 6 clean — and 62 shared-PC). Route invocation remains unverified. Next: finish remaining 6 clean SET07 unique-PC functions (`060DFA80`, `060E1398`, `060DCB0C`, `060DBEE4`, `060DC464`, `060DA6E0`). Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packets 55–56 checkpoint:** Added 5 documented unique-PC SET07 operations across packets 55–56 while keeping unpromoted callees on authoritative fallback. P157 CTest passes 56/56 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,887 unique targets; SET07 is 324/450 registered (72.0%) with 126 outside registration (64 unique-PC — 8 clean — and 62 shared-PC). Route invocation remains unverified. Next: finish remaining 8 clean SET07 unique-PC functions. Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packets 53–54 checkpoint:** Added 8 documented unique-PC SET07 operations across packets 53–54 while keeping unpromoted callees on authoritative fallback. P157 CTest passes 54/54 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,882 unique targets; SET07 is 319/450 registered (70.9%) with 131 outside registration (69 unique-PC, 62 shared-PC). Route invocation remains unverified. Next: continue remaining SET07 unique-PC + Category A shared-PC. Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packets 51–52 checkpoint:** Added 8 documented unique-PC SET07 operations across packets 51–52 while keeping unpromoted callees on authoritative fallback. P157 CTest passes 52/52 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,874 unique targets; SET07 is 311/450 registered (69.1%) with 139 outside registration (77 unique-PC, 62 shared-PC). Route invocation remains unverified. Next: continue remaining SET07 unique-PC + Category A shared-PC. Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packets 49–50 checkpoint:** Added 8 documented unique-PC SET07 operations across packets 49–50 while keeping unpromoted callees on authoritative fallback. P157 CTest passes 50/50 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,866 unique targets; SET07 is 303/450 registered (67.3%) with 147 outside registration (85 unique-PC, 62 shared-PC). Route invocation remains unverified. Next: continue remaining SET07 unique-PC + Category A shared-PC. Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packets 44–45 checkpoint:** Added 8 documented unique-PC SET07 operations across packets 44–45 while keeping unpromoted callees on authoritative fallback. P157 CTest passes 48/48 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,858 unique targets; SET07 is 295/450 registered (65.6%) with 155 outside registration (93 unique-PC, 62 shared-PC). Route invocation remains unverified. Next: continue remaining SET07 unique-PC + Category A shared-PC. Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packets 46–48 checkpoint:** Added 12 documented unique-PC SET07 operations across packets 46–48 while keeping unpromoted callees on authoritative fallback (packets 44–45 deferred after subagent 429 quota). P157 CTest passes 46/46 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,850 unique targets; SET07 is 287/450 registered (63.8%) with 163 outside registration (101 unique-PC, 62 shared-PC). Route invocation remains unverified. Next: implement packets 44–45 and continue SET07 unique-PC + Category A shared-PC. Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packets 39–43 checkpoint:** Added 25 documented unique-PC SET07 operations across packets 39–43 while keeping unpromoted callees on authoritative fallback. P157 CTest passes 43/43 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,838 unique targets; SET07 is 275/450 registered (61.1%) with 175 outside registration (113 unique-PC, 62 shared-PC). Route invocation remains unverified. Next: continue SET07 unique-PC packets (44..48). Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packets 34–38 checkpoint:** Split P157 targets into `native_game_targets_p157.py` and added 25 documented unique-PC SET07 operations across packets 34–38 while keeping unpromoted callees on authoritative fallback. P157 CTest passes 38/38 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,813 unique targets; SET07 is 250/450 registered (55.6%) with 200 outside registration (138 unique-PC, 62 shared-PC). Route invocation remains unverified. Next: continue SET07 unique-PC packets (39..43). Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packets 29–33 checkpoint:** Added 25 documented unique-PC SET07 operations across packets 29–33 while keeping unpromoted callees on authoritative fallback. P157 CTest passes 33/33 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,788 unique targets; SET07 is 225/450 registered (50%) with 225 outside registration (163 unique-PC, 62 shared-PC). Route invocation remains unverified. Next: split P157 targets out of `native_game_targets_p103.py` and continue SET07 unique-PC packets (34..38). Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packets 24–28 checkpoint:** Added 25 documented unique-PC SET07 operations across packets 24–28 while keeping unpromoted callees on authoritative fallback. P157 CTest passes 28/28 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,763 unique targets; SET07 is 200/450 registered with 250 outside registration (188 unique-PC, 62 shared-PC). Route invocation remains unverified. Next: continue SET07 unique-PC packets (29..33). Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packets 19–23 checkpoint:** Added 24 documented unique-PC SET07 operations across packets 19–23 while keeping unpromoted callees on authoritative fallback. P157 CTest passes 23/23 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,738 unique targets; SET07 is 175/450 registered with 275 outside registration (213 unique-PC, 62 shared-PC). Route invocation remains unverified. Next: continue SET07 unique-PC packets (24..28). Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packets 17–18 checkpoint:** Added 10 documented SET07 operations (`060E16FA`, `060E45E2`, `060DDD74`, `060E3B52`, `060E16DC`, `060E1BF4`, `060E2DA2`, `060E4538`, `060E3170`, `060E57E0`) while keeping unpromoted callees on authoritative fallback. P157 CTest passes 18/18 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,714 unique targets; SET07 is 151/450 registered with 299 outside registration (237 unique-PC, 62 shared-PC). Parallel audits mapped all 62 SET07 shared-PC entries (17 clusters), SET00..SET06 readiness (593 entries, 31 collisions), and the 106 base fallback entries (5 A1 unblockable candidates). Route invocation remains unverified. Next: implement P157 packet 19. Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packet 16 checkpoint:** Added five documented SET07 call/tail/stack-read wrappers (`060DED1C`, `060E2ABC`, `060E1240`, `060E125C`, `060E1304`) while keeping unpromoted callees on authoritative fallback. P157 CTest passes 16/16 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,704 unique targets; SET07 is 141/450 registered with 309 outside registration (247 unique-PC, 62 shared-PC). Route invocation remains unverified. Next: implement P157 packet 17 (`060E16FA`, `060E45E2`, `060DDD74`, `060E3B52`, `060E16DC`). Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packet 15 checkpoint:** Added five documented SET07 call/tail/stack wrappers (`060E24D6`, `060DDE88`, `060D8F48`, `060E0D8C`, `060E0DA2`) while keeping unpromoted callees on authoritative fallback. P157 CTest passes 15/15 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,699 unique targets; SET07 is 136/450 registered with 314 outside registration (252 unique-PC, 62 shared-PC). Route invocation remains unverified. Next: implement P157 packet 16 (`060DED1C`, `060E2ABC`, `060E1240`, `060E125C`, `060E1304`). Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packet 14 checkpoint:** Added the documented HWRAM field selector `0x060E4A5C` (76 unique PCs, no calls/SR/stack/MMIO). P157 CTest passes 14/14 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,694 unique targets; SET07 is 131/450 registered with 319 outside registration (257 unique-PC, 62 shared-PC). Route invocation remains unverified. Next: implement P157 packet 15 (`060E24D6`, `060DDE88`, `060D8F48`, `060E0D8C`, `060E0DA2`). Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packet 13 checkpoint:** Added the documented stack-call wrapper `060DDAD8` while keeping callee `060E0E24` on authoritative fallback. P157 CTest passes 13/13 in Windows Debug/Release and WSL GNU/Linux Release; strict g++, 120-frame smoke, route7 (frames 3670/3830), route8..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,693 unique targets; SET07 is 130/450 registered with 320 outside registration (258 unique-PC, 62 shared-PC). Route invocation remains unverified. Next: implement P157 packet 14 (`060E4A5C`). Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packet 12 checkpoint:** Added the documented SR/guest-byte helper `060E48B4` after unique-PC and caller-poll review. P157 CTest passes 12/12 in Windows Debug/Release and WSL GNU/Linux Release; smoke, route7..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,692 unique targets; SET07 is 129/450 registered with 321 outside registration (259 unique-PC, 62 shared-PC). Route invocation remains unverified. Retain the dynamic-address and established MMIO/DIVU/MAC.L fallbacks. Next: rebuild the ownership map and audit SET07 packet 13. Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packet 11 checkpoint:** Added five documented SET07 memory helpers after exact body/PC ownership review. Packet tests pass strict g++ and CTest 1/1 in Windows Debug/Release and WSL GNU/Linux Release; smoke, route7..route11 baseline/shadow/native parity and Python 44/44 pass. Registry is 3,691 unique targets; SET07 is 128/450 registered with 322 outside registration (260 unique-PC, 62 shared-PC). Per-entry invocation remains unverified. Full Windows/Linux builds were attempted and failed in unrelated pre-existing targets; details are recorded in WORKLOG. Next: rebuild the ownership map for packet 12 while retaining all established fallbacks. Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packet 10 checkpoint:** Promoted five SET07 search/copy/initializer entries after exact overlay-table/body and caller-poll review. Address-based contracts, per-PC English comments, guest-bus tests and loop-poll tests are in place. P157 CTest passes 10/10 in Windows Debug/Release and GNU/Linux Release; 120-frame smoke, Python suite and route7..route11 baseline/shadow/native parity pass. Registry is 3,686 unique targets; SET07 is 123/450 registered with 327 outside registration (265 unique-PC, 62 shared-PC). Per-entry invocation remains unverified. Next: continue the SET07 owner/flow audit; keep established fallbacks intact. Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 P157 packet 9 checkpoint:** Promoted three SET07 dynamic copy/fill entries (`060DB968`, `060D872A`, `060D873C`) after full-body/source-PC ownership review. Poll callbacks preserve each source loop edge and the DB968 indirect tail entries receive no added entry poll. Packet tests, Windows Debug/Release, WSL Release, 120-frame smoke, Python suite and route7..route11 baseline/shadow/native parity pass. Registry is 3,681 unique targets; SET07 is 118/450 registered with 332 outside registration. Runtime invocation remains unverified. Next: rebuild the SET07 PC-owner map and audit the 332-entry remainder; preserve the documented SCU and unmodeled VDP1 fallbacks.

**2026-12-07 P157 packet 8 checkpoint:** Three SET07 buffer-loop entries are verified; native coverage is 115/450 (335 remain outside registration). Continue the active SET07 ownership/flow audit, starting with the VDP2 CRAM and indirect-tail contracts at `060DB968`, then WRAM fill leaves `060D872A`/`060D873C`. Keep unmodeled VDP1 EWDR/EWLR/EWRR at `060D9E82` and prohibited SCU MMIO `060E4784` on fallback. Planned SET00..SET06 overlay work follows SET07.

**2026-12-07 direct AOT progress:** P151–P156 added 62 verified SET07 entries. P157 packets 1–8 add 23 source-audited functions; strict tests, Windows Debug/Release CTest, GNU/Linux Release CTest, Python suite and final-source 120-frame smoke pass. Route7..route11 baseline/shadow/native parity passes at all configured checkpoints, including callback-tested SH2_POLL backedges. The registry has 3,678 unique addresses; SET07 has 450 generated entries, 115 registered and 335 outside registration. Source-PC inventory finds 273 fully unique remainder entries and 62 with shared PCs. The remainder is not classified as data or unreachable; continue fallback reconciliation. DIVU `060E0D28`, MAC.L `060E0D4C`, unmodeled VDP1 EWDR/EWLR/EWRR `060D9E82` and SCU MMIO `060E4784` remain fallback. SET00..SET06 share `0x060F8000` and require module-generation-qualified dispatch before promotion. See [TASK.md](../TASK.md).

**ACE-100 under D-021.** The bounded Windows exploration pilot has a durable frontier and reproducible input branches. Next, establish a shared controller timing contract between the native probe and the original runner on the first recorded transition. [ACE-100 acceptance gates](ACE100.md)

**2026-11-28 D-021 checkpoint.** Live Windows module coverage reached 10/10 across eight repeatable routes (`8/8` PASS, `8/8` Mednafen-compared PASS, `1052/1058` `0TH2` + `247/247` `TH2_LOW` L1+L2 oracle). Next: L1+L2 oracle checks for `SET00..SET07` or remaining Courtyard gfx diffs (HUD semi-transparency & BGR555 gamma). [Coverage map](COVERAGE_MAP.md)

## Active route — 2026-11-24

1. **COMPLETE — ADOPT_PARTIAL.** Pinned SH-2 AOT matches the project reference at fixture end state for indirect JSR/RTS and delay slots; negative controls detect perturbed register, PC and PR expectations. AOT cannot expose intermediate states across fused branch/slot emission.
2. **COMPLETE — ADOPT_PARTIAL.** Clean headless Windows build and launch passed. The isolated runtime qualified and dispatched one SaturnKit-generated leaf, with 3 native and 9 fallback instructions. Disabled, changed-content and shadow-divergence runs each retired all 12 instructions in fallback. Production integration remains open.
3. **ACTIVE — progressive Windows PC validation.** The clean headless runtime, repeated AOT leaf, loader-owned module generations, exact bounded WRAM write gate, and synthetic WRAM trace-map verification (`RESEARCH_aot_wram_trace_map_extension`) are verified and accepted as bounded evidence results (`ADOPT_PARTIAL`). The bounded synthetic WRAM trace-map packet is formally accepted and marked **DONE** via pipeline task queue submission (`submit RESEARCH_aot_wram_trace_map_extension --agent agy_wram_coord24 --verified` returned OK; canonical dossier `pipeline/artifacts/research/aot_wram_trace_map_extension/report.json`; queue state done=7899, available=0, claimed=0). In the accepted synthetic WRAM trace-map extension, the independent audit reproduced clean execution in temporary WorkRoot `aot_smoke_e0f5337649754e11ab0d9cf0ce76dc43`; the clean-room comparator bound full 6-tuple identities `(revision, cpu, module, generation, pc, opcode)` across 17/17 distinct keys with 0 missing (`AOT_TRACE_MAP_MATCH`, exit 0), confirmed the deliberate negative omission control at `0x06001008:0xE12A` (`AOT_TRACE_MAP_GAP`, exit 2; unproven omission exit 1), and verified dynamic retirement under enabled AOT at 6 native and 11 fallback instructions (`LeafCalls=2, WramCalls=1, Steps=13`), cleanly separated from distinct static instruction keys. The audit-discovered README documentation defect (`CandidateCalls=4` in `tools/aot_windows_smoke/README.md:115`) was corrected to reflect authoritative telemetry (`LeafCalls=2, WramCalls=1, Steps=13`).

   For the multi-store synthetic stack-frame gate (`RESEARCH_aot_wram_frame_store_gate`), **the task is COMPLETED, VERIFIED, and INDEPENDENTLY ACCEPTED** following post-fix acceptance audit verdict `PASS / ACCEPT` in `pipeline/artifacts/research/aot_wram_frame_store_gate/workers/agy_frame_acceptance_r2/report.md`. All eight single-file packet owners initially completed with exit code 0 (`agy_frame_contract_r1`, `agy_frame_gate_r1`, `agy_frame_dispatch_r1`, `agy_frame_fixture_r1`, `agy_frame_probe_r1`, `agy_frame_build_r1`, `agy_frame_verify_r1`, and `agy_frame_tests_r1`), with technical results and audit history:
   - **Audit rejection, remediation & post-fix acceptance:** Initial independent audit (`agy_frame_acceptance_r1`, verdict `FAIL / REJECT`) rejected because Run 4 assertion in `verify.ps1:461` expected `LeafCalls=1` but observed correct `LeafCalls=2` (shadow + live candidate invocations in `NativeDispatcher`). Remediation (`agy_frame_verify_fix_r1`) changed only `tools/aot_windows_smoke/verify.ps1` line 461 to expect 2 (`LeafCalls=2, FrameCalls=0`). Independent post-fix audit (`agy_frame_acceptance_r2`) returned verdict `PASS / ACCEPT`, independently rerunning `verify.ps1` on clean WorkRoot `C:\Users\serji\AppData\Local\Temp\aot_smoke_remediation_01` (exit 0, AST parser pass, diff check clean, line limits <= 500 lines).
   - **Eight-worker isolation verified:** All eight assigned files (`src/recomp/block_memory.cpp` [183 lines], `include/thor/recomp/wram_write_gate.hpp` [316 lines], `src/recomp/native_dispatcher.cpp` [410 lines], `tools/aot_windows_smoke/generate.py` [364 lines], `tools/aot_windows_smoke/probes/wram_frame_runtime.cpp` [433 lines], `tools/aot_windows_smoke/build.ps1` [307 lines], `tools/aot_windows_smoke/verify.ps1` [492 lines], and `tests/recomp/test_wram_write_gate.cpp` [446 lines]) comply with single-file ownership and the <= 500 lines policy.
   - **Regression witness preservation:** Existing single-store probe (`wram_runtime.cpp`) and accepted 17-instruction trace-to-map test (`tests/test_aot_windows_coverage.py`) remained completely untouched; 10/10 regression witness tests pass in 1.1s.
   - **Exact opcode semantics:** Stack push contract uses canonical enum `thor::sh2::OpcodeId::MOV_L_WRITE_PREDEC` (`0x2nm6`, including Rm=14 encoding `0x2FE6`) and `STS.L PR,@-R15` (`0x4F22`) deriving 32-bit WRITE dependencies on R15 in `src/recomp/block_memory.cpp`; non-stack `Rn != 15` fails closed (`std::nullopt`). The `Rm == R15` predecrement alias (`0x2FF6`) preserves exact SH-2 hardware semantics (stores decremented SP), with fail-closed rejection also verified.
   - **Bounded frame interval & deterministic vectors:** Only $1 \le K \le 4$ contiguous 32-bit stores into aligned High WRAM stack interval `[SP-4K, SP)` are permitted, with explicit deterministic unit tests for $K=1, 2, 4$ in `tests/recomp/test_wram_write_gate.cpp` passing cleanly.
   - **Fail-closed guards & zero mutation:** Pre-execution SP 4-byte alignment check `(SP & 3) == 0`, High WRAM boundary check `[SP-4K, SP) \subset [0x06000000, 0x060FFFFC]`, MMIO rejection, code overlap rejection `max(SP-4K, pc) < min(SP, pc + block_bytes)`, active delayed branch rejection, and unsafe IRQ/DMA/Slave state checks enforced. Isolated pre-state snapshot comparison ensures zero live mutation on divergence before authoritative fallback; forced value perturbation detects `MEMORY_EFFECT_VALUE`.
   - **Fixture and runtime probe:** Frame fixture `tools/aot_windows_smoke/generate.py` generates deterministic 64-byte fixture with SHA-256 `c1e575cf5ff4dd41c2eee1986f6654147fcd1213f1573751908aca1a2ed53f5f`. Dedicated probe `tools/aot_windows_smoke/probes/wram_frame_runtime.cpp` emits marker `AOT_FRAME_RUNTIME_PASS` with native retirements and fallback/divergence controls verified across 5 execution modes: Run 4 `Native=3, Fallback=16, LeafCalls=2, FrameCalls=0, Steps=17` (correcting any prior mistaken `Steps=13` statement); Run 5 `Native=4, Fallback=15, LeafCalls=0, FrameCalls=1, Steps=16`.
   - **Boundary & atomicity constraints:** No atomicity claims across IRQ, scheduler, DMA, Slave SH-2, or device boundaries.
   - **Scope boundaries & next action:** Strictly synthetic WRAM test evidence under ADR D-021; no production promotion, retail game coverage, whole-game behavior, or playable PC build.

   For the bounded stack-pop (epilogue) gate (**Step 1 of approved ADR D-021 master plan**, `RESEARCH_aot_wram_stack_pop_gate`), **the task is COMPLETED, VERIFIED, and SUBMITTED** (`done=7901`; canonical dossier `pipeline/artifacts/research/aot_wram_stack_pop_gate/report.json`, disposition `ADOPT_PARTIAL`):
   - **Memory contract & pop gate:** Extended `src/recomp/block_memory.cpp` (217 lines) for `LDS_L_PR_POSTINC` (`0x4F26`) and `MOV_L_READ_POSTINC` (`0x6nF6`, `rm == 15`); implemented `try_wram_pop` in `include/thor/recomp/wram_pop_gate.hpp` (327 lines) for $1 \le K \le 4$ contiguous aligned ascending High WRAM `[SP, SP+4K)` reads supporting both `RTS; NOP` and GCC delay-slot `MOV.L @R15+,Rn` (`Rn != 15`), exact `Rn == R15` (`0x6FF6`) alias semantics + fail-closed toggle, zero live RAM writes, and zero live CPU mutation on divergence before fallback.
   - **Line-limit refactoring & dispatch:** Extracted bounded stack push/pop helpers into `include/thor/recomp/native_stack_dispatch.hpp` (219 lines), reducing `src/recomp/native_dispatcher.cpp` from 410 to 345 lines; split stack-gate verification into `tools/aot_windows_smoke/verify_stack_gates.ps1` (180 lines), reducing `tools/aot_windows_smoke/verify.ps1` from 492 to 427 lines.
   - **Round-trip fixture & verification:** Added deterministic 64-byte push+pop round-trip fixture (SHA-256 `30b2b8cb7aa4ddcb9bb7ddafc82ef7c55dda303a6ac7f66c674bccf866418053`) with SaturnKit `st32` + `ld32` adaptation; dedicated probe `wram_pop_runtime.exe` emits `AOT_POP_RUNTIME_PASS` across 5 modes (`Run 1: Native=11, Fallback=11, LeafCalls=2, PushCalls=1, PopCalls=1, Steps=14`); clean-room `run.ps1` in `aot_smoke_pop_gate_clean` passed exit 0 with zero SDL3; 6/6 CTest suites passed in 0.11s; untouched witness tests passed 10/10.
   - **Approved active progression under ADR D-021:** Step 2 `RESEARCH_aot_general_wram_and_func_gate` (**DONE**, `done=7902`) → Step 3 `RESEARCH_aot_loader_generation_runtime_dispatch` (**COMPLETED / VERIFIED / SUBMITTED**, `done=7903`, dossier `pipeline/artifacts/research/aot_loader_generation_runtime_dispatch/report.json`: `ModuleIdentityRegistry` wired into `StandaloneRuntime` & `NativeDispatcher`, `AOT_LOADER_GEN_PASS`, 9/9 CTest, clean-room `run.ps1` exit 0) → Step 4 `RESEARCH_aot_0th2_boot_slice` (**COMPLETED / VERIFIED / SUBMITTED**, `done=7904`, dossier `pipeline/artifacts/research/aot_0th2_boot_slice/report.json`: real `0TH2.BIN` `0x06004000..0x060044FA` `1,276,343` steps, 0 divergence, `AOT_0TH2_BOOT_SLICE_PASS`, `AOT_TRACE_MAP_MATCH` `4,279/4,279`, `14/14` CTest, `10/10` Python witness) → Step 5 `RESEARCH_aot_0th2_mass_discovery_and_shadow` (**COMPLETED / VERIFIED / SUBMITTED**, `done=7905`, dossier `pipeline/artifacts/research/aot_0th2_mass_discovery_and_shadow/report.json`: `55/55` missing SH-2 opcodes implemented, `34/34` SaturnKit files / `3,093` functions compiled, `46/46` returning boot functions shadow-verified vs `thor_sh2`, MMIO poll pinpointed at `0x05890008..0x05890024`) → Step 6 `RESEARCH_aot_hw_mmio_bridge_boot_to_title` (**COMPLETED / VERIFIED / SUBMITTED**, `done=7906`, dossier `pipeline/artifacts/research/aot_hw_mmio_bridge_boot_to_title/report.json`: CD-Block/VDP1/VDP2/SCU/SMPC MMIO bridge advances `0TH2.BIN` through `GetToc`/`GetSessionInfo`/`PlayDisc`/`GetSctNum`/`CalcActSiz` to `0x0607FB3A`) → Step 7 `RESEARCH_aot_windows_playable_vertical_slice` (**COMPLETED / VERIFIED / SUBMITTED**, `done=7907`, dossier `pipeline/artifacts/research/aot_windows_playable_vertical_slice/report.json`: ephemeral ISO9660 `33` files / `52,195` sectors, `PlayDisc` `0x10` FAD `316` + `CalcActSiz` `0x52` + `GetActSiz` `0x53` to `0x0607FC7C`).
4. Consider console targets after a repeatable PC build and scenario suite.

See [current task](../TASK.md) and [ADR D-021](DECISIONS.md). The prior ASM-first roadmap below is archival where it conflicts with D-021.

### D-021 continuation checkpoint — 2026-11-26

The latest read-only DTR correlation found eleven stages before the event-41 target dispatch; none supplied canonical TH2.LOW target sector FAD `0xCC41` (offset `0x80F8`, sector 16 + `0xF8`). The unchanged probe staged stale FAD `0x13F`; this does not change the independent V-02b byte-exact transfer evidence and does not establish hardware behavior. Next packet traces guest refill/copy control around the `0x8202` request. See `pipeline/artifacts/research/aot_th2_low_dtr_extent_correlation/report.json`.

Guest flow is now traced: each DTR stage precedes a whole GFS chunk copy; no refill occurs inside `f_0607DEDC`. EndDataTransfer/DelSectorData precede the next stage. The probe exposes 2,048 bytes per stage while guest chunks can be `0x8202`; hardware stream semantics remain unknown. Pinned SaturnKit source explains the probe behavior; earlier “probe defect” wording is withdrawn because that source does not establish hardware truth. Sega Programmer’s Guide supports one-sector reads and dummy excess transfers, but leaves exact dummy contents and PlayDisc partition clearing unspecified. Keep implementation unchanged until those details are independently observed. See `pipeline/artifacts/research/aot_th2_low_probe_dtr_refill_flow/report.json`.

The GFS follow-up corrected the probe's `GetToc` response to 204 words and its `EndDataTransfer` count for the 408-byte TOC. The guest passes its `CD001` signature check and returns task status `0x23`. At 14,400 polls, `0x060786FA` returned size `0x00024800`; temporary caller instrumentation observed a 32 KiB copy from `0x002DA000` to `0x25E38000`. Earlier notes incorrectly treated a missing after-call log as proof that `0x06004506` had not entered. The 57,600-poll ring showed entry to its wait loop; all final snapshots have `nested=0`, `r0=2`, `r1=0x060864BB`, `r3=2`, and byte `0x060864BB=2`; exact generated code at `0x06004518..0x0600451E` loops while that value remains 2. Temp entry/store instrumentation observed `0x06004506` enter with byte `0xFF` and write `2` at `0x06004516`. Candidate blocks `0x06004580`, `0x060045E8`, and `0x06004BCA` did not execute. Handler `0x0606F068` completed 57,597 entry/exit byte comparisons with zero changes; exact-address write watch saw only the initialization `0xFF -> 2` store. No CD file commands `0x70`–`0x74` or `OVERLAY_CALL` were observed, and FAD staging does not prove guest file payload transfer. The event-41 continuation follow-up cleared the handshake at poll 6. `0x0600A212` calls helper `0x060784B4`; then the continuation reaches `JMP @R0` at `0x0600A432`, selecting `0x002E20F8` and failing closed after 46 polls. With matching original `0TH2.BIN`, Temp telemetry captured full dispatch state; only 0TH2 was active and the SaturnKit table has no normalized exact entry `0x002080F8`. The private TH2.LOW bytes at offset `0x80F8` match the canonical decoded block. Correction: `0x002DA000 + 0x24800 = 0x002FE800` exclusive, so inclusive end `0x002FE7FF` is consistent; the earlier arithmetic claim was wrong. Real interrupt timing remains unverified. The isolated entry emission and lookup test completed (`RESEARCH_aot_th2_low_target_entry_coverage`, `done=7908`). Follow-up store tracing (`done=7912`) attributed all target-range zeros to guest PC `0x0607DF04` reading the modeled DTR port after its 2,048-byte probe buffer was exhausted; see `pipeline/artifacts/research/aot_th2_low_zero_store_sites/report.json`. This probe-conditioned result does not contradict V-02b byte-exact transfer evidence. The guest command sites and `0x8202` size formula are now recorded in `pipeline/artifacts/research/aot_th2_low_guest_dtr_callsite/report.json`. Next: correlate each pre-target DTR FAD with TH2.LOW extent and target sector, preserving the probe queue/responses and separate V-02b evidence. Production CD/GFS behavior, overlay completion, and playable output remain unverified.

### Tool plan under D-021

| When | Tool and use | Evidence to accept |
| --- | --- | --- |
| First Windows smoke | Pinned **SaturnKit** generator and the Thor 2 executor. Use the paired interpreter/AOT replay pattern documented by **SatRecomp**. | Matching final state, detected negative control, confirmed SaturnKit dispatch and observed fallback. |
| When preparing the first coverage expansion | Evaluate the trace-to-map comparison from **saturn-recomp** `executed.py` on one bounded scenario. Match observations against revision, CPU, module generation, guest PC and opcode. | A repeatable list of translated, untranslated and unassigned executed instructions. An intentionally omitted entry appears as a coverage gap. Keep distinct instruction coverage separate from runtime counts. |
| When a trace exposes a missing entry or code reload | Try **SaturnKit** `recomp.discover` on a bounded region, or `--overlay` when different code loads at the same guest address. Evaluate **saturn-recomp** `learn` separately if missing entries recur. | New entry candidates have independent evidence. For overlays, the same PC dispatches the correct body for each tested module generation. Unresolved targets still use fallback. |
| When a concrete decode or control flow question blocks progress | Use **SaturnRecomp** as the additional SH-2 reference recorded under M-07A. Use **REA/Ghidra** for a named address, input and question that the tool can help resolve. | Record the pinned source, the exact opcode or address and the independent evidence used to resolve it. |

Keep new methods as proposed until their bounded experiments are verified. The [tool review](WORKLOG.md#2026-11-24--external-sh-2-tools-for-the-d-021-windows-checkpoint) records upstream sources and license notes.

## Historical ASM-first checkpoint — 2026-11-23

T2-ASM-12.3 ended as an active workstream after the VERIFIED V6.3/V4.3 publication. The [scorecard](../workstreams/ASM_RECOVERY_SCORECARD.json) selects [469 retained RTS claims and 546 unresolved of 1015](../workstreams/T2-ASM-12-3/rts_completeness_v6_3.json) and the [2057/2603 aggregate](../workstreams/T2-ASM-12-3/closed_world_control_flow_v4_3.json). The historical 1588 call/jump claims are retained. Active-selector integration is VERIFIED.

The 20 contradicted legacy RTS certifications were explicitly suspended, with one compulsory earlier RTS chain and 19 invalid call-PC source encodings across 74 caller witnesses. The 995 other rows preserve their V6.2 data and ordering. The remaining 469 legacy certification claims (including 65 reported unsupported claims) are held open pending whole-graph ingress and saved-PR proofs. Separately, 899 missing indirect transfer sites identified in transfer census reconciliation remain documented without denominator expansion. Original V6.2/V4.2 and V6.1/V4.1 snapshots retain their hashes.

The 58-site ingress analysis produces 40 positive BSR-evidence sites and 18 blocked sites. No complete caller domains were certified. All 29 split-epilogue paths remain UNKNOWN, and none of the 12 direct-callee summaries is yet verified.

FULL_ASM_GAME_GATE remains NOT_YET_REPROVEN. All current closed-world verdicts are HELD_OPEN_FAIL_CLOSED. Broad production C++ translation and standalone progression remain FROZEN. Recorded emulator-checkpoint observations retain their original scope, with physical-hardware gameplay proof UNVERIFIED in this update.

Next technical step - Prove callee stack/alias contracts for the 12 direct callees and reconcile the 38 suspended records' (18 secondary + 20 contradicted legacy) actual call-entry-exit identities before recertification.


## Completed

### D0 / T2-M0 — Canonical Revision Identity

Status: **DONE**

Evidence:

- revision `thor2_ntsc_patched_fe11d2fb` confirmed by hashes;
- 33-file ISO9660 manifest reproduced identically twice;
- executable candidates and static load evidence recorded;
- census tool and synthetic tests committed.

### T2-P0 — Dual-Track Planning Checkpoint

Status: **DONE**

Separated the project planning model into two explicit synchronized tracks:

- **Development Track** (`docs/DEVELOPMENT_PLAN.md`): capability-oriented milestones D0–D18.
- **Verification Track** (`docs/PIPELINE_VALIDATION_PLAN.md`): method/component experiments V-01–V-14.

### T2-P0.1 — Dual-Track Proof-Contract Repair

Status: **DONE**

Adversarial repair of proof contracts:
- introduced capability scope states (`PROPOSED`, `READY_FOR_BOUNDED_TEST`, `BOUNDED_PROOF`, `EXPANDED_PROOF`, `DONE`);
- split V-01 into `V-01-core` and `V-01-automation`;
- removed `TH2.LOW` from V-01 (queued under D2 / `V-02b`);
- established explicit L0 semantic gate and pre-D8 identity/event safety guards;
- split V-07 into `V-07A`, `V-07B`, and `V-07C`;
- relaxed D14 static round-trip prerequisite.

### D1 — Deterministic Dynamic Oracle (V-01-core / V-01-automation)

Status: **BOUNDED_PROOF** (decisions D-009, D-010)

Capability: reproducible dynamic observation of Thor 2 execution under a pinned configuration and scripted IPC harness.
Verified gates:
- **V-01-core**: bounded emulator observation under pinned Mednafen debug fork; Run A/B identical match (ADR D-009 `ADOPT`).
- **V-01-automation**: low-level scripted IPC control via `MednafenBot`; Run A/B identical match, negative control verified (ADR D-010 `ADOPT_PARTIAL` for `LOW_LEVEL_CONTROL_LAYER_PROVEN`).

Target claims proven: Master SH-2 candidate boot entry at `0x06004000` (hook pc `0x06004002` via pc-2 fallback), step transitions/retirements (`0x06004000` `MOV.W @R1, R6`; `0x06004002` `MOV R0, R15`; `0x06004004` `MOV.L @(0x5C, PC), R4`), deterministic cycle counter, dynamic memory read watchpoint (`0x06081C10` = `0x060917DC` via `MOV.L @R4, R4` at `0x06004006`), and automated programmatic reproducibility via `MednafenBot`.

### D2 — Executable Module Provenance (0TH2.BIN and TH2.LOW paths)

Status: **BOUNDED_PROOF for 0TH2.BIN and TH2.LOW** (decision D-011)

Capability: exact runtime mapping, disc provenance, and execution confirmation for executable modules.
Verified gates:
- **V-02a — 0TH2.BIN Executable Provenance** (ADR D-011; Daytona provenance methodology adopted as `ADOPT_PARTIAL`).
- **V-02b — TH2.LOW Executable Provenance** (`PASS / V02B_DIRECT_PROVENANCE_PROVEN`).

Target claims proven:
- `0TH2.BIN` (LBA 24..285, 535,552 bytes, SHA-256 `c1cc4117...`): read via CD Block FAD `0x0000AE..0x0001B3`, transferred directly into High Work RAM at `0x06004000..0x06086BFF` via BIOS Master SH-2 CPU copy loop (`PC=0x00002368`), confirmed byte-exact (`FULL_EXACT_MATCH`), and executed by Master SH-2.
- `TH2.LOW` (LBA 52123..52195, 149,504 bytes, SHA-256 `78139689...`): read via CD Block FAD `0x00CC31..0x00CC79`, transferred directly into Low Work RAM at `0x002DA000..0x002FE7FF` via Master SH-2 CPU copy loop (`PC=0x0607DF08`, zero SCU DMA), confirmed byte-exact (`FULL_EXACT_MATCH`), and executed by Master SH-2 at `0x002E9910..0x002E9914` (offset `0xF910`, cycle `387459915`).

### D3 — Exact SH-2 Decode / L0 Semantics (Startup Basic Block)

Status: **BOUNDED_PROOF expanded to first complete startup block**

Capability: correct fail-closed decoding and instruction/memory L0 semantics for SH-2 opcodes in Thor 2.
Verified gate: **V-06 — Independent SH-2 Decoder Cross-Check** + L0 semantic test suite.
Target claims proven:
- 6 block opcodes (`0x6611`, `0x6F03`, `0xD417`, `0x6442`, `0xA003`, `0x0009`) decoded into structured representation;
- V-06 cross-check against Hitachi hardware manual, pinned Mednafen `sh7095_ops.inc`, and `hazzaclark/catherine` confirmed 0 decode disagreements (machine-readable manifest `reference_decode_manifest.json`);
- Synthetic L0 semantic suite validated 16-bit sign-extension, big-endian bus access, aligned PC-relative EA computation `((PC & ~3) + 4) + (disp * 4)`, same-register writeback order (`Rm == Rn`), NOP preservation, BRA delayed branch target calculation `PC + 4 + (disp * 2)`, delay slot execution, illegal slot exception, and register isolation;
- Real Thor 2 block oracle replay matched pinned Mednafen debug oracle with 0 divergences across all 6 steps.

### D4 — Code/Data/Unknown Ownership (Block 0)

Status: **BOUNDED_PROOF for basic block 0 only**

Capability: byte-level classification of executable modules into confirmed code, probable code, data, and unknown.
Verified gate: **V-03 / V-04 — Bounded Code Ownership Validation**.
Target claims proven:
- Exactly 12 dynamically retired instruction bytes at `0x06004000..0x0600400B` promoted to `CONFIRMED_CODE / EXECUTED`;
- Unexecuted remainder of `0TH2.BIN` (`0x0600400C..0x06086BFF`) retains conservative `PROBABLE_CODE / HIGH` (no unexecuted bytes classified as data merely due to lack of observation).

### D5 — Basic-Block CFG Recovery (Block 0)

Status: **BOUNDED_PROOF for basic block 0 only**

Capability: discovery and evidence-backed representation of basic blocks, terminators, delay slots, and control-flow exits.
Verified gate: **V-03 — Bounded Block CFG Validation**.
Target claims proven:
- Basic block record `bb_06004000` created in `workstreams/T2-D4-D5-block0/block_06004000.md`;
- Bounded interval `0x06004000..0x0600400A` (6 instructions, 12 bytes);
- Terminator identified as `0xA003` (`BRA 0x06004012`) with delay slot `0x0009` (`NOP`);
- Direct taken exit identified as `0x06004012`;
- Fallthrough exit identified as null (`std::nullopt`, unconditional branch);
- No function boundaries or speculative semantic names asserted.

### D6 — Mechanical Explicit-State C++ (bb_06004000)

Status: **BOUNDED_PROOF for bb_06004000**

Capability: mechanically generated standalone C++20 translation from validated basic blocks with zero runtime interpreter dependencies.
Verified gate: **Pre-D8 identity/event safety gate (PASSED) + V-07A transition proof (PASSED)**.
Target claims proven:
- `bb_06004000` recompiled to explicit-state C++20 without interpreter wrappers;
- Link-time symbol isolation proven (test `test_generated_link_isolation` links exclusively to generated library);
- Differential transition proof against interpreter and Mednafen oracle confirmed 0 state divergences and 0 memory log divergences across 3 synthetic vectors and real Thor 2 startup;
- Negative controls verified (injected register/PC/memory corruptions detected).

### D7 — Shadow Recompilation Framework (bb_06004000)

Status: **BOUNDED_PROOF for bb_06004000** (decision D-013)

Capability: reusable shadow execution comparison framework with fail-closed eligibility checking, anti-aliasing enforcement, and negative fault controls.
Verified gate: **V-07B — Shadow Comparison Validation (PASSED)**.
Target claims proven:
- Reusable framework `ShadowChecker` implemented (`include/thor/recomp/shadow_checker.hpp`, `src/recomp/shadow_checker.cpp`);
- Outcome comparator validates R0..R15, PC, SR, PR/GBR/VBR/MACH/MACL, ordered memory log (kind, address, value, width, sequence), and event safety metadata;
- 4 positive test vectors verified with 0 divergences vs Mednafen oracle (`test_shadow_positive`);
- 100% detection rate across 24 negative fault controls with 0 false passes (`test_shadow_negative`);
- Complete pre-state storage isolation and anti-aliasing proven (`test_shadow_isolation`);
- D7 status advanced to `BOUNDED_PROOF (bb_06004000)`.

### D8 — First Native Promotion Proof (V-07C)

Status: `BOUNDED_PROOF (bb_06004000) / V-07C: PASS` (ADR D-014)

Target claims proven:
- Reusable `NativeDispatcher` with pre-execution eligibility guard, shadow qualification, and C ABI bridge implemented (`include/thor/recomp/native_dispatcher.hpp`, `src/recomp/native_dispatcher.cpp`, `include/thor/recomp/native_bridge.h`);
- Integrated with pinned Mednafen debug oracle via dynamic plugin (`libthor_native.so`);
- Live cold-boot authoritative native override executed (`Run A`) and bit-identical cold-boot reproduction verified (`Run B`);
- Live interpreter retired 0 instructions in replaced block (`retirements_in_interval = 0`);
- Continuation to `0x06004280` verified through BSS clearing and data copy with zero register divergences across all 23 CPU registers against baseline interpreter (`Run C`);
- 100% fail-closed fallback proven under memory byte corruption without partial native commit (`Run E`);
- Mandatory post-D8 second-pass plan established (`docs/POST_D8_SECOND_PASS_PLAN.md`, ADR D-012).

### D9 — Indirect Control-Flow Handling (bb_06004280)

Status: `BOUNDED_PROOF (bb_06004280) / D9.4.1: PASS` (ADR D-015)

Target claims proven:
- Exact decode and L0 execution semantics implemented for `JSR @Rn` (opcode `0x430B`);
- First indirect candidate block `bb_06004280` (`0x06004280..0x06004288`, 10 bytes, 5 instructions) qualified and verified;
- Generic `BlockExitDescriptor` and `BlockMemoryContract` implemented with `RUNTIME_CLASSIFICATION_REQUIRED` dynamic validation;
- Link-isolated build target `thor_generated_bb_06004280` compiled without interpreter dependencies;
- Isolated shadow qualification proven with 100% negative fault detection;
- Live authoritative native indirect override executed in pinned Mednafen debug oracle across 5 cold-boot runs;
- 100% register parity (23/23 SH-2 registers) verified at dynamically computed target `0x0600A0F8` (cycle `316309189`, delta = 0 cycles);
- Return site `0x0600428A` (cycle `337109623`, delta = 0 cycles) and downstream continuation `0x060042E0` (cycle `387459912`, delta = 0 cycles) verified with zero drift;
- Retained as a **bounded technology/proof specimen** per ADR D-015; broad C++ translation frozen.

### POST-D8 — External Method Second Pass (ADR D-012)

Status: `COMPLETE / SATISFIED / CLOSED` (canonical record in `docs/POST_D8_SECOND_PASS_CLOSURE.md`)

Audited all external methods M-01..M-10; verified reference corpus pins; evaluated Evidence Strength and Workflow Utility.

## Next

### T2-ARCH / ADR D-015 — Freeze Broad C++ Translation & Establish ASM-First Recovery Strategy

Status: `ACCEPTED` (ADR D-015 in `docs/DECISIONS.md`)

The project enforces an **ASM-FIRST recovery strategy**:
1. All executable binaries and overlays must be completely mapped and classified (`CODE / DATA / UNKNOWN`).
2. Exact SH-2 assembly must be mechanically reconstructed into an assemblable project tree (`asm/`).
3. Reconstructed modules must assemble deterministically and boot in clean Mednafen, reaching title screen and gameplay with runtime parity (`FULL_ASM_GAME_GATE`).
4. Only after passing `FULL_ASM_GAME_GATE` will broad systematic translation from ASM to native C++ begin.
5. Existing C++ blocks `bb_06004000` (D8) and `bb_06004280` (D9) are retained strictly as bounded technology specimens.
6. M-03 technical capability is `READY_FOR_BOUNDED_TEST`, with execution `DEFERRED_BY_ASM_FIRST_ARCHITECTURE` until `FULL_ASM_GAME_GATE` passes.

### T2-ASM-01 — First Bounded SH-2 ASM Round-Trip & Runtime Proof

Status: **BOUNDED_PROOF (bb_06004000 byte-exact & runtime verified)**

Capability: mechanical SH-2 assembly emission, open toolchain assembly/linking at original Saturn VMA, byte-exact extraction, and live runtime substitution in Mednafen oracle.
Verified gate:
- Open GNU Binutils SH toolchain (`binutils-sh-elf 2.40+2`) pinned by binary hashes;
- Real SH-2 mnemonics emitted mechanically (`mov.w`, `mov`, `mov.l`, `bra`, `nop`);
- Linker script establishes VMA `0x06004000` with zero unresolved relocations;
- 12-byte raw extraction byte-exact to canonical slice SHA-256 `83795110...`;
- Private `0TH2.BIN` splice verified bit-identical to SHA-256 `c1cc4117...`;
- Mednafen cold-boot runtime substitution matches ORIGINAL in pure interpreter mode (entry cycle `305462360`, target `305462387`, duration 27, 23/23 registers match);
- 12/12 negative controls fail closed.

### T2-ASM-02 — Full 0TH2.BIN Lossless Assembly Container & Byte-Exact Module Round-Trip

Status: **BOUNDED_PROOF (0TH2.BIN)**

Capabilities proven:
- Generic C++ Thor-decoder-backed Assembly IR tool `export_sh2_asm_ir` linked against authoritative `thor_sh2`;
- Lossless assembly container `.private/asm/0TH2/0TH2.s` (33,521 lines) emitting real mnemonics for confirmed code (22 bytes, 11 instructions) and `.byte` directives for remaining 535,530 bytes without guessing;
- Real in-module label resolution eliminating all `.equ` workarounds;
- Linker script `asm/linker/0TH2.ld` asserting VMA `0x06004000`, 535,552 bytes, and exact label offsets;
- Byte-exact extraction (535,552 / 535,552 bytes, SHA-256 `c1cc4117...`);
- Dual independent builds bit-identical (0 differing bytes);
- Sector-by-sector private disc splice matches canonical disc SHA-256 `fe11d2fb...`;
- Mednafen cold-boot runtime parity verified in interpreter mode across 5 checkpoints (`06004000`, `06004012`, `06004280`, `0600A0F8`, `002E9910`) with 0-cycle divergence and 23/23 matching registers;
### T2-ASM-03 — TH2.LOW Lossless ASM Container & Shared ASM Recovery Infrastructure

Status: **BOUNDED_PROOF (TH2.LOW)**

Capabilities proven:
- Formal manifest schema `asm/schema/module_manifest.schema.json` with mandatory exhaustive range partitioning;
- Replaced Python SH-2 decoders with C++ `verify_sh2_rebuilt` linking `thor_sh2`;
- Lossless assembly container `.private/asm/TH2_LOW/TH2_LOW.s` (9,365 lines) emitting proven executed instruction `0x002E9910` (`0x2FE6` MOV.L R14, @-R15) safely as `RAW_CODE_PENDING_DECODE` and remaining 149,502 bytes losslessly as `.byte` directives;
- Linker script `asm/linker/TH2_LOW.ld` asserting VMA `0x002DA000`, 149,504 bytes, and `entry_002E9910`;
- Byte-exact extraction (149,504 / 149,504 bytes, SHA-256 `78139689...`);
- Dual independent builds bit-identical (0 differing bytes);
- Sector-by-sector private disc splice at LBA 52123 matches canonical disc SHA-256 `fe11d2fb...`;
- Occurrence-aware runtime verification in pure interpreter Mednafen proving cycle 387459915 execution parity at `0x002E9910` in `TH2.LOW` with 0-cycle divergence and 23/23 matching registers across 6 checkpoints;
- 10/10 TH2.LOW, 20/20 0TH2, and 9/9 schema negative controls pass fail-closed.

### T2-ASM-04 — Disc Executable Inventory & Secondary Module ASM Skeletons

Status: **BOUNDED_PROOF (Inventory + SET07.BIN)**

Capabilities proven:
- Complete census across all 33 ISO9660 disc files;
- Identified all executable binaries and hardware roles: `0TH2.BIN` (Master SH-2 core), `TH2.LOW` (Master SH-2 low RAM engine), `SET07.BIN` (Master SH-2 stage overlay), `BGM.BIN` (M68K sound driver), `MAP.BIN` (SCU DSP microcode + geometry);
- Proven multi-processor execution lifetime: Master SH-2 single-core boot/engine; Slave SH-2 dormant at frame 1201; MC68EC000 sound driver entry at `0x1000`;
- Stage overlay loader invocation site recovered at `0x002E3C5C` in `TH2.LOW` (loads `SET07.BIN` to `0x060D8000` and executes `JSR @R3`);
- Lossless assembly container `.private/asm/SET07/SET07.s` (6,175 lines) reassembled byte-exact (98,304 / 98,304 bytes, SHA-256 `bb607222...`) with pinned GNU `binutils-sh-elf 2.40+2`;
- Dual-build determinism verified; sector-by-sector private disc splice at LBA 52040 verified bit-exact against retail disc `fe11d2fb...`;
- 9/9 SET07 negative controls pass;
- `thor_sh2` decoder & L0 semantics expanded: `MOV_L_WRITE_PREDEC` (`0x2nm6`) and `RTS` (`0x000B`); `TH2.LOW` entry `0x002E9910` promoted to `MNEMONIC_PROVEN`;
- Method catalog (`docs/ASM_RECOVERY_METHOD_CATALOG.md`), autoplan priority engine (`docs/ASM_RECOVERY_AUTOPLAN.md`), and scorecard (`workstreams/ASM_RECOVERY_SCORECARD.json`) operational;
- 24/24 CTests pass on Windows MinGW and Linux WSL.

### T2-ASM-05 — Bulk PC Harvesting, Opcode Modeling & ASM_90_GATE Passed

Status: **PASS (ASM_90_GATE: 96.59% >= 90.00%)**

Capabilities proven:
- `thor_sh2` opcode decoder and executor expanded from 7 to 63 opcodes with L0 semantics, disassembly, and unit tests;
- SH-2 units modularized (`sh2_decoder_ext.cpp`, `sh2_disasm.cpp`, `sh2_executor_ext.cpp`) maintaining strict <= 500 lines per human-maintained source file;
- `TH2.LOW` partitioned into 353 ranges (176 proven code blocks, 3,250 / 3,266 bytes = **99.51% proven coverage**);
- `0TH2.BIN` partitioned into 6,353 ranges (3,126 proven code blocks, 52,050 / 53,958 bytes = **96.46% proven coverage**);
- Both modules reassembled byte-exact with pinned GNU `binutils-sh-elf 2.40+2`;
- Dual-build determinism verified (0 differing bytes between independent runs);
- Sector-by-sector private disc splice verified bit-identical against canonical retail disc `fe11d2fb...`;
- Occurrence-aware Mednafen cold-boot runtime parity verified across all 6 checkpoints with 0 cycle / register divergence;
- All negative controls pass fail-closed (20 for 0TH2.BIN, 10 for TH2.LOW, 9 for SET07.BIN);
- Overall proven mnemonic coverage reached **96.59%** (55,312 / 57,264 confirmed code bytes), satisfying and passing **`ASM_90_GATE`**;
- 26/26 CTests pass on Windows MinGW and Linux WSL.

### FULL_ASM_GAME_GATE — Full Saturn Disc Game Boot & Gameplay Verification

Status: **NOT_YET_REPROVEN (V6.2 retains 526 unresolved RTS records)**

The recorded Mednafen checkpoints and local test results below retain their historical scope. Complete control-flow closure remains open, and physical-hardware gameplay proof is UNVERIFIED in the current checkpoint.

Historical emulator and tooling evidence:
- Spliced all 4 reassembled byte-exact modules (`0TH2.BIN`, `TH2.LOW`, `SET07.BIN`, `BGM.BIN`) into a rebuilt private Saturn disc image;
- Disc SHA-256 verified bit-identical against canonical retail disc `fe11d2fb...`;
- Implemented multi-scenario gameplay regression suite `verify_gameplay_scenarios.py` with frame-accurate input playback across 2,641 frames:
  - `BOOT_TO_TITLE`: frame 1200, cycle `554511205`, 0 drift, 100% register parity;
  - `TITLE_TO_NEW_GAME`: frame 1480, cycle `688536004`, 0 drift, 100% register parity;
  - `EARLY_GAMEPLAY`: frame 2200, cycle `1033171205`, 0 drift, 100% register parity;
  - `MAP_TRANSITION`: frame 2471, cycle `1162888064`, 0 drift, 100% register parity;
  - `COMBAT`: frame 2581, cycle `1215540665`, 0 drift, 100% register parity;
  - `AUDIO`: frame 2641, cycle `1244260260`, 0 drift, 100% register parity;
- Proved single-SH-2 invariant: Slave SH-2 remains dormant in reset state (`PC=00000000`, `SR=000000F0`, all general registers 0) across all gameplay scenarios;
- Established CTest integration test #38 (`test_gameplay_scenarios`);
- All 38 CTests pass on Windows MinGW and Linux WSL;
- Machine-enforced gate validator `validate_recovery_gates.py` passing with 10 negative controls;
- Broad production C++ translation remains FROZEN under ADR D-015 and ADR D-019 until FULL_ASM_GAME_GATE passes.

### D10 — Timing/Interrupt/DMA Execution Boundaries

Status: **BOUNDED_PROOF / PASS**

Capabilities proven:
- Formalized execution boundary taxonomy in `include/thor/recomp/block_timing.hpp` and `src/recomp/block_timing.cpp`: `ATOMIC_COMPUTATION`, `MMIO_SYNCHRONOUS`, `INTERRUPT_WINDOW`, `DMA_ASYNCHRONOUS`;
- Implemented Saturn MMIO region recognition across SH-2 on-chip peripherals `0xFFFFFE00..0xFFFFFFFF` and B-Bus/VDP/SCU/SCSP mirrors `0x05800000..0x05FFFFFF` / `0x25800000..0x25FFFFFF`;
- Implemented `classify_block_timing(...)` detecting hardware boundary crossings and enforcing synchronization barriers or interpreter fallbacks;
- Verified with dedicated CTest suite `test_block_timing` across synthetic vectors, memory contracts, and bounded event metadata;
- 28/28 CTests pass across MinGW and Linux WSL.

### D11 — Overlay/Generation Identity

Status: **BOUNDED_PROOF / PASS**

Capabilities proven:
- Formalized multi-generation executable identity per AGENTS.md: `revision + CPU + module/overlay generation + guest address`;
- Added generation tracking to `BlockIdentityDescriptor` and `GENERATION_MISMATCH` fail-closed rejection to `check_block_eligibility`;
- Proved generation isolation between base modules (generation 0) and stage overlays (generation 7: `make_bb_060D8000_set07_descriptor()` at `0x060D8000`);
- Verified positive qualification (matching generation) and negative fault injection (mismatched generations 0, 6 fail closed with `GENERATION_MISMATCH`);
- Verified with `test_executable_identity`.

### D12 — Structural Recovery & Subsystem Function Demarcation

Status: **PASS**

Capabilities proven:
- Formalized function boundary kinds and invariants in `include/thor/recomp/function_boundary.hpp` and `src/recomp/function_boundary.cpp`: `MODULE_ENTRY`, `DIRECT_CALL_TARGET`, `INDIRECT_CALL_TARGET`, `EXCEPTION_VECTOR`;
- Formalized exit kinds: `SUBROUTINE_RETURN`, `EXCEPTION_RETURN`, `TAIL_CALL`, `NON_RETURNING`;
- Demarcated canonical subroutines: `sub_06004000_boot`, `sub_0600A0F8_load_file`, `sub_002E9910_engine_start`, `sub_060D8000_stage_overlay`;
- Verified bidirectional caller/callee adjacency indexing and call graph queries (`get_callers`, `get_callees`, `find_by_pc`);
- Verified with `test_function_boundary` (CTest #20); 29/29 CTests pass across Windows MinGW and Linux WSL.

### D13 — Guest-Address & Type Provenance Model (Gate V-09)

Status: **PASS (Gate V-09: PASS)**

Capabilities proven:
- Implemented strongly-typed `GuestAddress<T>` and `GuestPtr<T>` with provenance tracking (`module_name`, `file_offset`, `domain`) in `include/thor/provenance/guest_address.hpp`;
- Implemented type-safe `GuestView` memory access layer in `include/thor/provenance/guest_view.hpp` enforcing big-endian bus access, alignment checks, and fail-closed null/bounds detection;
- Formalized canonical Saturn startup memory layout table `SaturnStartupTable` (`0x06081C04..0x06081C18`) and file loading entry `SaturnFileLoadEntry` (`0x06081C20`) in `include/thor/provenance/saturn_runtime_table.hpp`;
- Verified 100% bit-exact equivalence against raw `ISh2Memory::read32` with zero divergence across synthetic and live Thor 2 memory patterns;
- Dedicated unit test suite `test_guest_provenance` (CTest #21) passing 100% on Windows MinGW and Linux WSL.

### D14 — Resource Decoding & Reencoding (Gate V-11)

Status: **PASS (Gate V-11: PASS / BYTE_ROUNDTRIP_EXACT)**

Capabilities proven:
- Recovered Ancient Character/Spirit Sprite Archive container specification (`SpriteArchiveHeader`, 16-bit offset table, animation scripts, and 4bpp VDP1 sprite graphics);
- Implemented `SpriteArchive` decoder, encoder, and size calculation in `include/thor/resource/sprite_archive.hpp` and `src/resource/sprite_archive.cpp`;
- Verified 100% bit-exact re-encoding (`BYTE_ROUNDTRIP_EXACT`, 0 byte differences) across real Saturn retail disc assets `BAW.BIN` (72,540 B), `DIT.BIN` (63,244 B), `SHADE.BIN` (69,844 B), `ARELE.BIN` (62,344 B), `EFREET.BIN` (130,352 B), and `BRAS.BIN` (105,180 B) totaling 503,504 bytes;
- 6/6 negative fault injection controls pass fail-closed;
- Dedicated unit test suite `test_resource_roundtrip` (CTest #22) passing 100% on Windows MinGW and Linux WSL.



### D15 — Hardware Subsystem Contracts (VDP1, VDP2, SCSP)

Status: **PASS**

Capabilities proven:
- Formalized VDP1 display list command decoder (10 command types, 5 jump modes, 6 color modes), clipping rectangles, and local coordinate transformation in `include/thor/hw/vdp1_types.hpp`, `include/thor/hw/vdp1.hpp`, `src/hw/vdp1.cpp`;
- Formalized VDP2 background plane configurations (NBG0..NBG3, RBG0, Sprite, Back), CRAM 15-bit/24-bit decoding, 16.16 fixed-point rotation matrix transform, multi-plane priority arbitration, and color calculation blending in `include/thor/hw/vdp2_types.hpp`, `include/thor/hw/vdp2.hpp`, `src/hw/vdp2.cpp`;
- Formalized SCSP sound command ring buffer FIFO, driver state machine, and SFX slot allocation in `include/thor/hw/scsp_types.hpp`, `include/thor/hw/scsp.hpp`, `src/hw/scsp.cpp`;
- Verified with dedicated unit test suites `test_vdp1`, `test_vdp2`, `test_scsp`;
- 32/32 CTests pass across Windows MinGW and Linux WSL.

### D16 — Native Subsystem Replacement (Unified Hardware Bridge & Backends)

Status: **PASS**

Capabilities proven:
- Implemented `NativeSaturnSystem` coordinating VDP1 rasterizer, VDP2 plane compositor, SCSP sound synthesizer, and unified MMIO memory routing in `include/thor/hw/native_system.hpp` and `src/hw/native_system.cpp`;
- Implemented frame rasterizer producing 320x224 RGBA8888 pixels from sprite and background planes;
- Implemented audio synthesis generating 16-bit stereo PCM audio from active SCSP sound slots;
- Verified MMIO dispatch routing across VDP1, VDP2, and Sound RAM ranges;
- Verified with dedicated unit test suite `test_native_subsystems` (CTest #24);
- 33/33 CTests pass across Windows MinGW and Linux WSL.

### D17 — Progressive Standalone Runtime (Native Execution Loop & Subsystem Binding)

Status: **FROZEN_BY_ASM_FIRST_ARCHITECTURE (ADR D-015, ADR D-019)**

Audit note: Under the mandatory ASM-first architecture confirmed by the user, all broad native C++ translation scaling is strictly frozen until the full ASM game gate is terminal. Existing implementations remain bounded proof/verification infrastructure specimens.

### D18 — Guest Dependency Removal & Standalone Game Executable Target

Status: **FROZEN_BY_ASM_FIRST_ARCHITECTURE (ADR D-015, ADR D-019)**

Audit note: Under the mandatory ASM-first architecture confirmed by the user, standalone C++20 executable scaling and guest CPU removal are strictly frozen until the full ASM game gate is terminal.

### T2-ASM-CARVER-01 — Thor Saturn Recovery Carver & Denominator Re-Audit

Status: **COMPLETE / PASS**

Capabilities proven:
- Implemented Central Interval Database (`tools/carver/interval_db.py`) representing 100% of bytes across all modules with strict contiguous non-overlapping invariants;
- Implemented prioritized Saturn Detector Registry (`tools/carver/detector_registry.py`, `detectors_code.py`, `detectors_data.py`) with 8 detectors;
- Enforced Execution Conflict Rule (Rule 4 fail-closed): dynamically retired instructions promoted to `CONFIRMED_CODE` evidence; proven `DATA` never decoded as code;
- R-Studio style RAM → disc signature carver (`tools/carver/ram_disc_carver.py`) matching runtime ranges across all 33 ISO9660 files on disc;
- Provenance DAG (`tools/carver/provenance_dag.py`) enforcing Rule 5 (only `CONFIRMED` nodes authoritatively expand);
- Fixed-point carver convergence loop (`tools/carver/carver_pipeline.py`) converging in 3 passes with 0 conflicts;
- Residual UNKNOWN gaps audited and grouped into 22 campaigns (machine-audited in unknown_gap_report.json); P1 execution gaps in UNKNOWN reduced to 0;
- Denominator honestly re-audited from 57,266 to 60,108 bytes (+2,842 newly confirmed code bytes); 81,435 bytes structured data and 82,562 bytes padding classified; residual UNKNOWN reduced by 166,839 bytes; audited mnemonic coverage confirmed at **92.07%** (passing `ASM_90_GATE` >= 90.00%);
- 7/7 carver unit tests passing (`tests/carver/test_carver_pipeline.py`).

## Queued development milestones

| ID | Capability | Key verification gate | Scope state |
|---|---|---|---|
| D2 | Executable module provenance | V-02a (0TH2.BIN), V-02b (TH2.LOW) | BOUNDED_PROOF (0TH2.BIN + TH2.LOW) |
| D3 | Exact SH-2 decode + L0 semantics | V-06 cross-check + L0 semantic test suite | BOUNDED_PROOF (63 opcodes fully modeled) |
| D4 | Code/data/unknown ownership | V-03 (bounded batch), V-04 (schema) | EXPANDED_PROOF (96.59% proven coverage) |
| D5 | Basic-block CFG | V-03 (bounded block CFG) | EXPANDED_PROOF (3,302 proven blocks) |
| D6 | Mechanical explicit-state C++ | V-07A + pre-D8 identity/event guards | BOUNDED_PROOF (specimens bb_06004000, bb_06004280) |
| D7 | Shadow comparison | V-07B (negative-control validation) | BOUNDED_PROOF (specimens bb_06004000, bb_06004280) |
| D8 | First native promotion proof | V-07C (native override proof) | BOUNDED_PROOF (specimen bb_06004000) |
| D9 | Indirect control-flow handling | Bounded native JSR override | BOUNDED_PROOF (specimen bb_06004280) |
| **M-03** | **Candidate harvester re-evaluation** | **Post-D9.4 re-entry gate** | **READY_FOR_BOUNDED_TEST (DEFERRED_BY_ASM_FIRST_ARCHITECTURE)** |
| **T2-ASM-01** | **First bounded ASM round-trip** | **Candidate toolchain assembly & substitution** | **BOUNDED_PROOF (bb_06004000)** |
| **T2-ASM-02** | **Full 0TH2.BIN lossless assembly container** | **Lossless full-module round-trip** | **BOUNDED_PROOF (0TH2.BIN)** |
| **T2-ASM-03** | **TH2.LOW lossless ASM container** | **Lossless full-module round-trip & occurrence-aware runtime proof** | **BOUNDED_PROOF (TH2.LOW)** |
| **T2-ASM-04** | **Disc executable inventory & secondary modules** | **Census, multi-processor lifetimes, SET07.BIN container** | **BOUNDED_PROOF (SET07.BIN)** |
| **T2-ASM-05** | **Bulk PC harvesting & CFG recovery to ASM_90_GATE** | **Coverage >= 90%, runtime parity** | **PASS (96.59% PRE-AUDIT)** |
| **T2-ASM-CARVER-01** | **Thor Saturn Recovery Carver & Denominator Re-Audit** | **Fixed-point interval audit & denominator re-calculation** | **COMPLETE / PASS (Audited 92.07% coverage, 0 conflicts)** |
| **GATE** | **FULL_ASM_GAME_GATE** | **Complete control-flow closure and rebuilt-game regression** | **NOT_YET_REPROVEN (526 unresolved RTS in V6.2)** |
| **D10** | **Timing/IRQ/DMA boundaries** | **Classification & barrier model** | **BOUNDED_PROOF / PASS** |
| **D11** | **Overlay/generation identity** | **Multi-generation descriptor & isolation** | **BOUNDED_PROOF / PASS** |
| **D12** | **Structural recovery** | **Function boundary catalog & call graph** | **PASS** |
| **D13** | **Guest-address/type provenance** | **V-09 (Azel address model)** | **PASS** |
| **D14** | **Resource decode/reencode** | **V-11 (exact round-trip)** | **PASS (BYTE_ROUNDTRIP_EXACT)** |
| **D15** | **HW-subsystem contracts** | **V-08 (SaturnRecomp component tests a–h)** | **BOUNDED_PROTOTYPE** |
| **D16** | **Native subsystem replacement** | **V-08 (components passing differential test)** | **BOUNDED_PROTOTYPE** |
| **D17** | **Progressive standalone runtime** | **V-14 (isolated, integrated, measured)** | **FROZEN_BY_ASM_FIRST_ARCHITECTURE** |
| **D18** | **Guest dependency removal** | **— (L5 equivalence)** | **FROZEN_BY_ASM_FIRST_ARCHITECTURE** |

## References

- `docs/DEVELOPMENT_PLAN.md` — full development track with milestones, dependencies, risk map.
- `docs/PIPELINE_VALIDATION_PLAN.md` — verification/adoption experiments.
- `docs/PROJECT_STATE.md` — current verified state.
- `docs/DECISIONS.md` — architectural decisions (ADR D-001..D-015).
**2026-12-06 P151–P154 checkpoint:** Promoted 56 statically audited `SET07` entries across P151–P154 with deterministic packet tests, English source-PC comments and chained dispatch. P153/P154 use the existing SaturnKit guest-memory helpers for verified word and mixed-width operations. Every packet passed Windows Debug/Release and GNU/Linux tests; strict g++, integrated syntax, 120-frame smoke, Python unittest, source limits and `git diff --check` pass. Route7 selector plus route8..route11 hashes match across baseline/shadow/native. The registry now contains 3,637 unique addresses. The generated SET07 table has 450 bodies, 376 still outside registration; P155 audits that remainder without weakening fallback gates. `SET00..SET06` remain planned after SET07.
