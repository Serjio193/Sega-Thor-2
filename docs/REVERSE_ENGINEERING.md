# Reverse engineering record

## Mounted `.private/rus` New Game -> Sanctuary & `SET00` Courtyard progression (`STANDALONE_NEWGAME_STAGE_PROGRESSION`)

Revision/source identity: `.private/rus/0TH2.BIN` (`CRC32 = 0xD7C226CA`, loaded at `0x06004000`), `.private/rus/TH2.LOW` (`CRC32 = 0xF12E4273`), `SET06.BIN` (`CRC32 = 0x439E7884` at `0x060F8000`, Sanctuary Throne Room), and `SET00.BIN` (`CRC32 = 0x4C643273` at `0x060F8000`, Sanctuary Courtyard).
- **RE Findings:** (1) `P60..P64` `0TH2.BIN` `s1..s31` tables had `265/266` entries shifted `+0x4000` (`0x06008000` base instead of `0x06004000`; `0x0600E17C` hit mid-function inside `0x0600E158`, `0x06012158` hit mid-function at `0x0600E158 + 0x4000`, `0x06045B44` hit literal pool at `0x06041B44 + 0x4000`), whereas `TH2.LOW` `p60_64` is unshifted; (2) `0x0607A704` (`memmove`) copies the `0x393E6`-byte SCSP bank; (3) `0x0600BD74` is the scene-state jump dispatcher `((uint32_t*)0x060F8000)[int16(0x06096A4C)]` entering `SET06` `0x060F87CA` cutscene script (`[0x06096A4C] == 3` in Throne Room, shifting to `10` in `SET00` Courtyard); (4) `0x06080874` (`CSH_Purge`) issues `st32` across `0x40000000 | (phys & 0x1FFFFFFF)` with stride `16` bytes (`A[31:29] == 0b010` SH-2 cache-purge area), which must NOT decode to physical VDP2 VRAM (`0x05E60000+`). Confidence `HIGH (97%)`, dynamically executed (`F000..F1350`) with deterministic unit regression tests passing.

## P159 SET07 closure (remaining 117 entries -> 450/450) — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_0*.cpp`). Promoted the remaining `117` SET07 entries (`p159_set07_ops_1..38.hpp` with SaturnKit-free `get_sr`/`set_sr`/`mac_l`/`mac_w` in `p159_set07_sys_ops.hpp`), bringing SET07 coverage to `450/450` (`100%`). Confidence HIGH (>=92%) for address-level L0 contracts; `route7` executes live SET07 startup/display loop with bit-exact parity.

## P158 SET00..SET06 complete (152/152 core functions) — verified translation

Revision/source identity: patched NTSC `SET00.BIN..SET06.BIN` loaded at `0x060F8000` (`p_set0[0-6]_0*.cpp`), qualified by module CRC32 (`SET00=0x4C643273`, `SET01=0xA947C054`, `SET02=0x2F1B0217`, `SET03=0x775809AA`, `SET04=0xFF8212EF`, `SET05=0x971E4D00`, `SET06=0x439E7884`). Promoted all 152 core functions (`SET06: 15`, `SET00: 21`, `SET01: 20`, `SET03: 23`, `SET02: 22`, `SET05: 19`, `SET04: 32`), keeping 434 TH2.LOW thunks and 7 `0x060F8000` data entries on fallback. Confidence HIGH (>=92%) for address-level L0 contracts; `SET06` `0x060F87CA` observed live in `route8..route11`, remaining overlay routes UNVERIFIED.

## P158 SET06 packet 2 — verified translation

Revision/source identity: patched NTSC `SET06.BIN`, load base `0x060F8000`, CRC32 `0x439E7884` (`p_set06_000.cpp`). Packet 2 promotes 3 SET06 core entries: `0x060F80E4`, `0x060F866C`, `0x060F8FC8`. Unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P158 module-generation-qualified dispatch & SET06 packet 1 — verified translation

Revision/source identity: patched NTSC `SET06.BIN`, load base `0x060F8000`, CRC32 `0x439E7884` (`p_set06_000.cpp`). Established `SetOverlayGen` CRC32 table (`SET00=0x4C643273`, `SET01=0xA947C054`, `SET02=0x2F1B0217`, `SET03=0x775809AA`, `SET04=0xFF8212EF`, `SET05=0x971E4D00`, `SET06=0x439E7884`) and promoted 4 SET06 core entries: `0x060F8040`, `0x060F8044`, `0x060F8094`, `0x060F99B0`. Unpromoted callees (`0x060F972C`, `0x060F96AC`, `0x060F96B4`) stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packet 62 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000.cpp`). Packet 62 promotes the final clean unique-PC SET07 entry: `0x060DA6E0`. Unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packet 61 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000.cpp`). Packet 61 promotes 1 unique-PC SET07 entry: `0x060DC464`. Unpromoted callee `0x060DF8A4` stays on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packet 60 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000.cpp`). Packet 60 promotes 1 unique-PC SET07 entry: `0x060DBEE4`. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packet 59 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_001.cpp`). Packet 59 promotes 1 unique-PC SET07 entry: `0x060DCB0C`. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packet 58 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_001..002.cpp`). Packet 58 promotes 2 unique-PC SET07 entries: `0x060DFA80` and `0x060E1398`. All unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packet 57 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000..001.cpp`). Packet 57 promotes 2 unique-PC SET07 entries: `0x060DBB74` and `0x060DD560`. All unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packets 55–56 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000..002.cpp`). Packets 55–56 promote 5 unique-PC SET07 entries: packet 55 (`0x060E2778`, `0x060E0B90`, `0x060E0A1C`) and packet 56 (`0x060D9F8C`, `0x060DD380`). All unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packets 53–54 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000..002.cpp`). Packets 53–54 promote 8 unique-PC SET07 entries: packet 53 (`0x060E1C38`, `0x060DB464`, `0x060E2118`, `0x060D8E58`) and packet 54 (`0x060DB6BC`, `0x060DB8CE`, `0x060DB56A`, `0x060E22B6`). All unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packets 51–52 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000..002.cpp`). Packets 51–52 promote 8 unique-PC SET07 entries: packet 51 (`0x060DB7E8`, `0x060E25E2`, `0x060E1E5E`, `0x060E2BF0`) and packet 52 (`0x060DCA28`, `0x060DD07C`, `0x060DD1E8`, `0x060E3984`). All unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packets 49–50 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000..002.cpp`). Packets 49–50 promote 8 unique-PC SET07 entries: packet 49 (`0x060D9216`, `0x060D9194`, `0x060DD158`, `0x060D8FB6`) and packet 50 (`0x060E29C4`, `0x060DDCC8`, `0x060E109E`, `0x060DD2C4`). All unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packets 44–45 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000..003.cpp`). Packets 44–45 promote 8 unique-PC SET07 entries: packet 44 (`0x060E1320`, `0x060E1B7C`, `0x060E23FC`, `0x060E3630`) and packet 45 (`0x060D936C`, `0x060E18C4`, `0x060DE320`, `0x060E26F2`). All unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packets 46–48 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000..003.cpp`). Packets 46–48 promote 12 unique-PC SET07 entries: packet 46 (`0x060E1AB8`, `0x060E3708`, `0x060E5B3C`, `0x060D97DC`), packet 47 (`0x060DE180`, `0x060E24FC`, `0x060E526C`, `0x060DE3CC`), and packet 48 (`0x060E4568`, `0x060E2074`, `0x060DEDC4`, `0x060DF39C`). All unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packets 39–43 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000..003.cpp`). Packets 39–43 promote 25 unique-PC SET07 entries: packet 39 (`0x060E5C4C`, `0x060E5CAC`, `0x060DEE68`, `0x060E0E8C`, `0x060E335E`), packet 40 (`0x060D8D94`, `0x060E50F0`, `0x060E571A`, `0x060DF440`, `0x060E5348`), packet 41 (`0x060E5916`, `0x060DEA5A`, `0x060E3548`, `0x060E56B8`, `0x060E5A5C`), packet 42 (`0x060DBAF4`, `0x060DE5A8`, `0x060E1030`, `0x060DF9E0`, `0x060E1946`), and packet 43 (`0x060DE8DE`, `0x060DF944`, `0x060E30E8`, `0x060E5ACC`, `0x060DEAD2`). All unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packets 34–38 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000..003.cpp`). Packets 34–38 promote 25 unique-PC SET07 entries: packet 34 (`0x060DECAA`, `0x060E1E0C`, `0x060E519C`, `0x060E53F0`, `0x060E5448`), packet 35 (`0x060E5494`, `0x060D9868`, `0x060E2484`, `0x060E34CE`, `0x060DDBCC`), packet 36 (`0x060DE2BE`, `0x060DF040`, `0x060DEB44`, `0x060DEBFA`, `0x060E3434`), packet 37 (`0x060DEB9C`, `0x060DED34`, `0x060E0EFC`, `0x060E33C6`, `0x060DE544`), and packet 38 (`0x060DE9C8`, `0x060DF286`, `0x060E1F40`, `0x060E552C`, `0x060E5590`). All unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packets 29–33 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000..003.cpp`). Packets 29–33 promote 25 unique-PC SET07 entries: packet 29 (`0x060E54EC`, `0x060E5BAE`, `0x060E5D04`, `0x060D90E4`, `0x060DDC74`), packet 30 (`0x060E461C`, `0x060D8E10`, `0x060D9048`, `0x060DDAE6`, `0x060DDD94`), packet 31 (`0x060E5788`, `0x060E5A0C`, `0x060DBE40`, `0x060E17CA`, `0x060E2598`), packet 32 (`0x060E514C`, `0x060E5BFC`, `0x060DDC1C`, `0x060DDDF4`, `0x060DE270`), and packet 33 (`0x060DF094`, `0x060DF578`, `0x060E32FE`, `0x060E52F4`, `0x060DEC56`). All unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packets 24–28 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000..003.cpp`). Packets 24–28 promote 25 unique-PC SET07 entries: packet 24 (`0x060E3488`, `0x060E4B5C`, `0x060E1784`, `0x060DE98A`, `0x060E1B30`), packet 25 (`0x060E2D66`, `0x060DDA9C`, `0x060DE4B2`, `0x060E36BE`, `0x060E58D8`), packet 26 (`0x060D973C`, `0x060DE21E`, `0x060DE474`, `0x060E2CC6`, `0x060E32BC`), packet 27 (`0x060E55E8`, `0x060E5634`, `0x060E5670`, `0x060E584A`, `0x060E5894`), and packet 28 (`0x060DE4FA`, `0x060E51E8`, `0x060E127C`, `0x060E12C0`, `0x060E53B0`). All unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packets 19–23 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_000..003.cpp`). Packets 19–23 promote 24 unique-PC SET07 entries: packet 19 (`0x060E1734`, `0x060E175C`, `0x060E1714`, `0x060D8D70`, `0x060D8404`), packet 20 (`0x060E1D64`, `0x060E1D92`, `0x060DD8CC`, `0x060DEA30`, `0x060D912C`), packet 21 (`0x060DE95C`, `0x060E3952`, `0x060E5234`, `0x060D90B8`, `0x060DF4A2`), packet 22 (`0x060E220A`, `0x060E5996`, `0x060D9B10`, `0x060DF008`, `0x060E2A80`), and packet 23 (`0x060E4B1C`, `0x060E5818`, `0x060E59D0`, `0x060E2D18`). All unpromoted callees stay on authoritative fallback. Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 packets 17–18 — verified translation & parallel readiness audits

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000` (`p_set07_001.cpp`, `p_set07_002.cpp`, `p_set07_003.cpp`). Packet 17 promotes `0x060E16FA`, `0x060E45E2`, `0x060DDD74`, `0x060E3B52`, and `0x060E16DC` (64 emitted PCs; `0x060E3984` stays fallback). Packet 18 promotes `0x060E1BF4`, `0x060E2DA2`, `0x060E4538`, `0x060E3170`, and `0x060E57E0` (79 unique PCs; `0x060DDC74` stays fallback). Confidence HIGH (>=92%) for address-level L0 contracts; runtime invocation remains UNVERIFIED. Parallel audits also established: (a) 17 disjoint shared-PC clusters covering all 62 SET07 shared-PC entries plus complete SET07 MMIO/SR/MAC/DIVU boundaries; (b) `SET00..SET06` inventory (593 entries, 31 `0x060F8000` address collisions, `0x060F8000` data header, `module-generation-qualified` dispatch prerequisite); (c) `0TH2.BIN`/`TH2.LOW` 106-entry fallback breakdown (5 A1 unblockable candidates `0x06009D56`, `0x0600953A`, `0x002E7464`, `0x0606FD9A`, `0x06071376`, 7 A2 fallback-calling candidates, 94 retained on fallback; noting `0x0600D148` is WRAM-H/missing `PIPE_STATE`, while `0x25E00000` belongs to `0x06007030`).

## P157 SET07 call/tail/stack-read packet 16 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000`. Generated `p_set07_001.cpp` and `p_set07_002.cpp` define `0x060DED1C` (10 PCs), `0x060E2ABC` (10 PCs), `0x060E1240` (12 PCs), `0x060E125C` (12 PCs), and `0x060E1304` (12 PCs) with unique source-PC ownership and exact active-table mapping. `0x060DED1C` loads `*(0x060E75B8)+0xB8` into `R2`, sets `R1=R4` and `R0=12`, polls, and calls `0x060D947C`. `0x060E2ABC` saves `PR`/`R4`, sets `R5=0`, `R6=0xFFFF`, `R4=*(R4+4)`, polls, calls `0x060E34CE`, restores `PR` in the `JMP @R3` delay slot, and tail-jumps to `0x060E3B52` without a poll. `0x060E1240`, `0x060E125C`, and `0x060E1304` save `R8`/`PR`, allocate an 8-byte stack frame, poll and call `0x060E116C` with `R6=1/2/4` and `R5=R15`, store `R0` to `*R8`, load 1/2/4 bytes from `@R15` (sign-extending 1/2-byte loads), and restore `R8` in the `RTS` delay slot. Unpromoted callees (`0x060D947C`, `0x060E34CE`, `0x060E3B52`, `0x060E116C`) remain on authoritative fallback. Confidence HIGH (>=92%) for these address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 call/tail/stack wrapper packet 15 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000`. Generated `p_set07_000.cpp`, `p_set07_001.cpp`, and `p_set07_002.cpp` define `0x060E24D6` (5 PCs), `0x060DDE88` (7 PCs), `0x060D8F48` (7 PCs), `0x060E0D8C` (7 PCs), and `0x060E0DA2` (7 PCs) with unique source-PC ownership and exact active-table mapping. `0x060E24D6` advances `R4` by 28, restores `R15` in the `JMP @R3` delay slot, and tail-jumps to native `0x060E2AD4` without a poll. `0x060DDE88` polls before calling native `0x060DDE74` with `R4=0xBE1`, then clears HWRAM halfword `0x060E75B4` in the `RTS` delay slot. `0x060D8F48` calls `0x060D8E58` with `R4>>16` (polling before `BSR`), restores `R4`/`PR`, and tail-branches to `0x060D8E58` without a poll. `0x060E0D8C` polls and calls `0x060D947C` (`R1=R4`, `R2=0x060E5EE4`, `R0=8`). `0x060E0DA2` allocates an 8-byte stack frame in `R6`, sets `R7=1`, and polls before calling `0x060E0DB4`. Unpromoted callees (`0x060D8E58`, `0x060D947C`, `0x060E0DB4`) remain on authoritative fallback. Confidence HIGH (>=92%) for these address-level L0 contracts; runtime invocation remains UNVERIFIED.

## P157 SET07 HWRAM field selector packet 14 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000`. Generated `vslice_gen/p_set07_003.cpp` (SHA-256 `67aa88c61589e932709651ed3292f399333694aee13d8f139838ce8c49c5f398`) defines `0x060E4A5C` with unique ownership of all 76 source PCs (`060E4A5C..060E4B0E`) and exact active-table mapping. Both direct callers (`0x060DF8BE..0x060DF8C0`, `0x060DF8F4..0x060DF8F6`) pass `R4=ld32(r[15])` and pre-poll. The body branches on `R4` (`1, 2, 4, 8, 16, 32, 0x80, 0x100, 0x40000`) with `SH2_POLL(c)` on each taken backward branch, reads 16-bit fields at `0x060E6F18+4/6` or 32-bit at `0x060E6F5C`, extracts/shifts bits into `R0` (preserving `SHAR` `T` flags), and returns via `PR` (or returns `R4` unchanged on default). No calls, SR writes, stack effects or MMIO literals occur. Confidence HIGH (>=92%) for this exact address-level L0 contract; runtime invocation remains UNVERIFIED.

## P157 SET07 stack-call wrapper packet 13 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000`. Generated `vslice_gen/p_set07_001.cpp` (SHA-256 `3a3877909ab471a7373ee8e722cacdfb5c9b6db04a0a6e7441ba6960fe355de5`) defines `0x060DDAD8` with unique ownership of all 5 source PCs (`060DDAD8..060DDAE2`) and exact active-table mapping. Its direct caller (`0x060E45E6..0x060E45E8`) passes `R4=R15` and polls before JSR. The body pushes `PR` to the guest stack (`STS.L PR,@-R15`), loads `0x060E0E24` into `R3`, sets `PR=0x060DDAE0`, executes `SH2_POLL(c)` before the JSR, invokes `0x060E0E24` via authoritative fallback (`native_jsr` + `SH2_RET`), restores `PR` (`LDS.L @R15+,PR`), and returns `R0=0` in the `RTS` delay slot. Confidence HIGH (>=92%) for this exact address-level L0 contract; `0x060E0E24` remains fallback and runtime invocation of `0x060DDAD8` remains UNVERIFIED.

## P157 SET07 buffer search/copy packet 10 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000`. The active overlay AOT table `vslice_gen/p_set07_table.cpp` (SHA-256 `d01efc4614ea6655debe73dabfbe523b93caab9ec8c78c183cfb799600fef275`) maps each promoted guest entry to its same-address generated body. `vslice_gen/p_set07_000.cpp` (SHA-256 `e5de103cc27d287491254025b511454a8486a22764126dc6ccc2e8d41bf2462b`) contains `060D9630` (26 PCs), `060D9AD0` (28 PCs) and `060DA698` (35 PCs); `vslice_gen/p_set07_002.cpp` (SHA-256 `7c9adc80f3776d0d5c8bb443407e500b076fb62a95ecab1c5672d6d59c138bc3`) contains `060E3052` (23 PCs) and `060E30BA` (19 PCs). Each exact table entry has unique source-PC ownership against the generated SET07 bodies.

`060E30BA` and `060E3052` scan 24-byte windows through the pointer stored at HWRAM cell `0x060E763C`; they mark the first nonzero byte, write its index to caller R4, and return address-specific status values on success/exhaustion. The dynamic payload address is not classified because runtime contents were not observed; all reads/writes remain on the guest bus. Both functions poll only on taken loop backedges, and their callers at `060E292A` / `060E293C` poll before entry. `060D9630` selects forward or reverse byte-copy order from unsigned pointer ordering, preserving BF/S delay-slot cursor updates, final stores and backedge-only polls; seven discovered callers pre-poll. `060D9AD0` compares a bounded pair of guest byte sequences, preserves its signed compare/null-terminator decisions and final unsigned-byte difference, and polls only before another iteration; both callers pre-poll. `060DA698` initializes the caller-selected HWRAM table, keeps byte store offset `+8` before `+7`, then writes sixteen longwords and polls only on the fifteen continuing loop edges. Its two direct callers pre-poll and pass fixed HWRAM bases `0x060E8674` / `0x060E870C`.

None of the five selected bodies has an internal call, stack effect, SR write or direct MMIO literal. The C++20 operations use the existing SaturnKit guest bus and test-injectable poll callback, with native wrappers binding polls to `SH2_POLL(c)`. Tests cover scan hit/miss and pointer-cell access order, forward/reverse/equal/zero copy, compare mismatch/terminator/bound cases, initializer store order/width, final T/register/PC and exact poll totals. Confidence HIGH (93–95%) for these L0 contracts. Individual runtime invocation remains UNVERIFIED; the 120-frame and route tests do not establish that each selected entry ran.

## P157 SET07 buffer copy/fill packet 9 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000`; generated `p_set07_000.cpp` SHA-256 `e5de103cc27d287491254025b511454a8486a22764126dc6ccc2e8d41bf2462b`. `060DB968`, `060D872A` and `060D873C` have unique ownership of 12/12, 6/6 and 6/6 source PCs among all generated SET07 bodies. DB968 shifts R6 right once (byte length to halfword count), clears R7/R3, then copies sign-extended halfwords from R5 to R4. It increments R5 in the BF/S delay slot on both branch outcomes, leaves T from the unsigned count compare, and polls only when the backedge is taken. Seventeen direct BSR callers pre-poll. The two indirect tail-JMP entries at `p_set07_001.cpp:5471,5497` contain no source poll; wrapper entry does not add one. One direct path builds a VDP2 CRAM destination in `0x25F00000`; the existing native guest bus maps CRAM (`src/hw/native_system.cpp:138–142,201–204`). The deterministic logical bus test checks the CRAM-domain destination, halfword width and operation ordering, while native subsystem tests independently cover CRAM bus writes. 872A and 873C are dynamic longword/halfword fill loops using R5 as the pre-decrement count, R6 as data, and R4 as destination. The BF/S delay-slot decrement executes on both outcomes, including zero-count exit; polling happens only before the taken loop body. Neither fill has direct generated AOT callers; table entries at `p_set07_table.cpp:16–17` are not reachability proof. Confidence HIGH (92–95%) for L0 state, memory ordering/width, branch-delay and poll contracts. Tests cover zero/one/many counts, odd/even copy byte lengths, final registers/T/PC, ordered events and poll counts. Runtime invocation remains UNVERIFIED. After packet 9, 118/450 entries are registered and 332 remain outside registration (270 fully unique-PC, 62 shared-PC); continue with a fresh ownership audit of the remainder.

## P157 SET07 buffer-loop packet 8 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000`, generated `p_set07_000.cpp` SHA-256 `e5de103cc27d287491254025b511454a8486a22764126dc6ccc2e8d41bf2462b`. Promoted `0x060D97C4`, `0x060DB200` and `0x060D95FC`; their 9, 17 and 23 operation PCs have unique ownership across all 450 generated SET07 bodies. D97C4 writes the low byte of R5 at R4 for R6 iterations; its initial BT/S slot copies R4 to R0 and its per-iteration BF/S slot increments R0 before either the backedge or exit. DB200 reads signed halfwords from R4+2*i and writes them to `0x060E602C+2*i` for exactly eight iterations; the final compare leaves T set. D95FC returns zero immediately for a zero bound; otherwise it compares signed byte loads from R7/R5, advances both pointers, polls only after equal bytes while below R6, and returns the last pair's unsigned-byte difference. Each routine has one source SH2_POLL on its own loop backedge; all discovered callers poll before entry. The body itself contains no call, SR, stack or MMIO effects. Confidence HIGH (92–94%) for L0 register/T, loop, guest-access and poll-count contracts. Generic operations accept a poll callback so deterministic tests assert the AOT backedge counts; native wrappers bind that callback to `SH2_POLL(c)`. Strict tests cover length/bound/early-exit cases, access width/order, delay-slot behavior and return state. Windows Debug/Release and GNU/Linux Release CTest pass 8/8; smoke, route7..route11 baseline/shadow/native parity and Python suite pass. Exact per-entry runtime invocation remains UNVERIFIED. After packet 8, 115/450 SET07 entries are registered and 335 remain outside native registration (273 fully unique-PC, 62 with shared PCs). Next audit `0x060DB968` with its VDP2 CRAM and indirect-tail callers, then `0x060D872A`/`0x060D873C` fill leaves; preserve current MMIO/device fallbacks.

## P157 SET07 VDP1 register packet 7 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000`; generated `p_set07_000.cpp` SHA-256 `e5de103cc27d287491254025b511454a8486a22764126dc6ccc2e8d41bf2462b` and `p_set07_001.cpp` SHA-256 `3a3877909ab471a7373ee8e722cacdfb5c9b6db04a0a6e7441ba6960fe355de5`. Promoted `0x060D9DB4` and `0x060DD79C`; their 55 and 75 operation PCs are uniquely owned across all 450 SET07 entries. D9DB4 writes the low three bits of R4 to VDP1 TVMR at `0x25D00000`, while preserving the ordered WRAM table reads/writes and its SP-8/RTS-slot SP+8 restore. DD79C performs branch-selected 16-bit updates to VDP1 FBCR at `0x25D00002`, maintains WRAM shadows, and restores R11/R13/R14 with R14 in the RTS delay slot. Both callers poll before entry; neither body has calls, polls, SR effects or indirect flow. The SaturnKit bus maps masked `0x25D00000/02` addresses to implemented VDP1 TVMR/FBCR state (`src/hw/native_system.cpp:42–48`), with existing direct state tests at `tests/hw/test_native_subsystems.cpp:33–37`. Confidence HIGH (~92%) for L0 bus ordering/width and L3 device-state effects; device timing and exact routine execution remain UNVERIFIED. Deterministic tests check both VDP addresses and widths, five FBCR input branches, event order around stack restores, T and return state. Route7..route11 baseline/shadow/native parity and the 120-frame smoke match. After packet 7, 112/450 SET07 entries are registered and 338 remain outside registration (276 fully unique-PC, 62 with shared PCs). `0x060D9E82` stays fallback because EWDR/EWLR/EWRR registers are not modeled; `0x060E4784` stays fallback due SCU `MMIO_PROHIBITED` policy.

## P157 SET07 DIV packet 6 — verified translation

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000`, generated `p_set07_000.cpp`, SHA-256 `e5de103cc27d287491254025b511454a8486a22764126dc6ccc2e8d41bf2462b`. Promoted `0x060D93D4`, `0x060D92B8` and `0x060D9674`; their 77, 83 and 93 source PCs are uniquely owned across all 450 generated SET07 bodies. The first uses `DIV0U`; the others use ordered `DIV0S`/`SUBC` setup; all run 32 `ROTCL R1` / `DIV1 R0,Rn` pairs. `0x060D9674` retains its final `DIV0S`/`MOVT`/`XOR`/`ROTCR`, conditional `SHAR`/`DIV1` correction and R3 addition. Each routine preserves its exact stack save/restore sequence, including pops in the RTS delay slot. Its zero-input path writes `0x44E` to guest WRAM `0x060EB66C`; no higher semantic meaning is assigned. No calls, polls, SR/indirect-flow or MMIO effects occur in these bodies; all discovered callers poll before entry. The existing guest bus handles stack and WRAM accesses. Confidence HIGH (~93%) for these L0 register/Q/M/T/PC and memory effects, supported by source-PC ownership review and comparison against the current executor DIV1 transition for Q/M/T/Rn edge vectors. Strict tests cover all eight dividend/divisor sign vectors, both correction outcomes and both SHAR sign cases, zero-input fallbacks, stack event order/restoration and PR return. Windows Debug/Release and GNU/Linux Release packet CTest pass 6/6; the 120-frame smoke and all route7..route11 baseline/shadow/native hashes pass; Python passes 44/44. Exact per-entry runtime invocation remains UNVERIFIED. After packet 6, 110/450 SET07 entries are registered and 340 remain outside registration (278 fully unique-PC, 62 with shared PCs); unselected entries are not thereby classified as data or unreachable.

## P157 SET07 record/table packet 5 — static and route slice verified

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000`, generated local AOT files `p_set07_000.cpp` through `p_set07_002.cpp` with hashes recorded in `docs/WORKLOG.md`. Promoted `0x060DF4DA`, `0x060D8252` and `0x060E2240`. Their operation PCs have unique ownership across all 450 generated SET07 bodies (43/43, 63/63 and 56/56). The copy entries conditionally load and store guest longwords and sign/zero-extended bytes using register and stack-provided guest pointers. The initializer sets the pointer cell at `0x060EB218`, zeroes the halfword counter at `0x060EB228`, and initializes ordered halfword fields in guest RAM `0x060EB26C..0x060EB2D0`; the RTS delay slot stores the final pointer. No calls, polls, SR/stack-pointer effects, indirect flow or MMIO literals occur in these entries. Exact bus widths and ordering use the existing SaturnKit adapter. Confidence HIGH (92–95%) for L0 register/T/PR and guest-memory contracts, backed by PC ownership review and deterministic event tests. Tests cover all four byte masks (`0x00`, `0x08`, `0x10`, `0x18`), null outputs, width/order, signed and zero extension, table layout, T and return PC. Route7..route11 baseline/shadow/native hashes and the 120-frame smoke match. Exact per-entry runtime invocation counts remain UNVERIFIED. After packet 5, 107/450 SET07 entries are registered and 343 remain on fallback; these are not classified as data or unreachable.

## P157 SET07 FFB0 register packet 4 — verified translation

Revision/source identity: patched NTSC `SET07.BIN` loaded at `0x060D8000`; generated `vslice_gen/p_set07_003.cpp`, SHA-256 `67aa88c61589e932709651ed3292f399333694aee13d8f139838ce8c49c5f398`. Entries `0x060E5D50`, `0x060E5EB0` and `0x060E5EBC` own 34, 5 and 8 unique source PCs respectively across the 450-body SET07 table. All touch the SH-2 high-address word `0xFFFFFFB0` through the same guest-bus `ld32/st32` path used by prior P38/P39 native entries. `0x060E5EB0` clears bit 0 and stores in the RTS delay slot; `0x060E5EBC` extracts bits 2 and 1 and stores two output words in order; `0x060E5D50` applies four flag-controlled updates and retains the FFB0 read in the `BF/S` delay slot, repeated flag reads, each compare's T result, and the final RTS delay-slot store. No calls, SH2_POLL, SR changes, stack changes or non-return branches. Tests cover each access width/order, both branch outcomes, masks, T and PR return. Static L0 confidence HIGH (92%); route7..route11 parity passes all configured baseline/shadow/native checkpoints. `0x060E0D28` remains fallback because it touches SH-2 DIVU MMIO at `0xFFFFFF00`; `0x060E0D4C` remains fallback for MAC.L accumulator-memory behavior.

## P157 SET07 buffer-copy and tail packet 3 — verified translation

Revision/source identity: patched NTSC `SET07.BIN` at `0x060D8000`; generated `p_set07_001.cpp`, SHA-256 `3a3877909ab471a7373ee8e722cacdfb5c9b6db04a0a6e7441ba6960fe355de5`. Entries `0x060DE042`, `0x060DE070` and `0x060DDE60` own 16, 11 and 9 operation PCs, each unique across all 450 generated SET07 bodies. `0x060DE042` reads four signed halfwords from the R4 input pointer and stores them at four ordered fixed guest addresses; `0x060DE070` performs the reverse copy into the R4 output buffer. `0x060DDE60` reads the existing state word, ORs it into another halfword, sets bit 0 in R4, performs a store in the direct BRA delay slot, then tail-branches to the P157 packet-2 entry `0x060DDE74`. The AOT edge has no poll; the wrapper calls `native_tail_jmp` without adding one and preserves PR. Guest accesses use the existing SaturnKit adapter. Deterministic tests check copy direction/order, signed values, delay-slot write and tail target. Static L0 confidence HIGH (92%). Packet-3 route7..route11 baseline/shadow/native parity passed all configured checkpoints, including native terminal hashes `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F` and `0xFE41BE4F`. The registry now contains 101/450 SET07 entries; 349 remain outside registration (287 fully unique-PC, 62 shared-PC). These counts do not classify the remainder as data or unreachable.

## P157 SET07 state-word packet 2 — static and route slice verified

Revision/source identity: patched NTSC `SET07.BIN` loaded at `0x060D8000`; local generated `p_set07_001.cpp`. Entries `0x060DDE74`, `0x060DDEA6` and `0x060DDEB8` each contain two operation PCs, unique across the full generated SET07 source. The first and third entries store the low 16 bits of R4 to `0x25890008` and `0x2589000C`; the second reads the latter address and sign-extends the halfword into R0. Each returns through PR with no call, poll, SR access, stack mutation or non-return branch. Production uses the existing SaturnKit guest bus adapter; deterministic tests verify access width/order, stored values, sign extension and return PC. Static L0 confidence HIGH (92%). All route7..route11 baseline/shadow/native checkpoint hashes pass. With P157 packets 1 and 2, 98/450 SET07 entries are registered and 352 remain outside native registration. A source-PC inventory finds 290 unique-PC remainder entries and 62 with at least one shared PC; the 14 explicit P77–P80/P94–P95 fallbacks plus three other dispatch-header rejects do not intersect the remainder. These counts do not classify unselected routines as data or unreachable.

## P157 SET07 word-field packet 1 — static and route slice verified

Revision/source identity: patched NTSC `SET07.BIN` loaded at `0x060D8000`; generated source `p_set07_000.cpp`, SHA-256 `e5de103cc27d287491254025b511454a8486a22764126dc6ccc2e8d41bf2462b`. Entries `0x060D879A`, `0x060D87B8` and `0x060DDE5A` own 14, 10 and 2 operation PCs respectively; each PC is unique across all 450 generated SET07 bodies. The entries perform ordered halfword reads/writes at `0x25F80000`, `0x060E601C` and `0x25890008`; the first two apply exact 16-bit masks, and the final entry sign-extends one halfword into R0 in the RTS delay slot. None contains calls, SH2_POLL sites, SR access, stack changes or non-return branches. The production wrappers use the established SaturnKit guest-bus adapter; test fixture checks address, width, order, byte order, values and PC return. Static L0 confidence HIGH (93%) for these three entries. Windows smoke, strict packet tests, Python suite and route7..route11 baseline/shadow/native checkpoint hashes pass. Individual address invocation counts are not collected. After registration, 98/450 SET07 entries are native and 352 remain on fallback; remainder classification is open.


## P154 SET07 byte/word/long operations — static and runtime slice verified

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000`, generated local sources `p_set07_000.cpp` through `p_set07_003.cpp`. The selected entries are `0x060DDA7C`, `0x060DBEDC`, `0x060DF56C`, `0x060DDE9A`, `0x060E5ECE`, `0x060E5E8C`, `0x060E5E9E`, `0x060DDA82`, `0x060E0F7E`, `0x060E0F92`, `0x060E0E68`, `0x060E16BE`, `0x060DA140`, `0x060D8984` and `0x060DD884`. Each selected body has unique source-PC ownership, 2–18 ordered operations, straight-line flow with PR return only, no calls/polls/SR writes/stack changes, and no direct MMIO constant. Memory operation widths and access order are preserved by wrappers that call SaturnKit `ld8/ld16/ld32/st8/st16/st32`, retaining existing byte order and device routing. No semantic field names are inferred. Confidence HIGH (92%) for L0 register/PC and memory-access contracts; fake-memory tests check values, widths and order. Strict g++, Windows Debug/Release and GNU/Linux tests pass 5/5; integrated dispatch syntax, 120-frame smoke and route7 plus route8..route11 baseline/shadow/native checkpoints pass. Exact execution of each promoted address remains UNVERIFIED. The generated overlay has 450 unique bodies, 74 registered after P154 and 376 still on fallback; these are not classified as data/unreachable.

## P153 SET07 pointer-field operations — static and runtime slice verified

Revision/source identity: patched NTSC `SET07.BIN`, loaded at `0x060D8000`; generated source `p_set07_001.cpp` / `p_set07_002.cpp`. The 15 selected entries are `0x060E1810`, `0x060E1814`, `0x060E181C`, `0x060E1822`, `0x060E1828`, `0x060E17BA`, `0x060E17C6`, `0x060E2040`, `0x060E204E`, `0x060E205C`, `0x060E2068`, `0x060E2AD4`, `0x060E1FFC`, `0x060E2000`, and `0x060DEF12`. Static review found unique source-PC ownership for each selected body, resolved local control flow, no calls/polls/SR writes/branches, and word accesses through pointer registers. `0x060E2000` has a balanced stack save/restore of MACL. The native adapter calls SaturnKit `ld32/st32` so existing guest address, endian and MMIO routing remains authoritative. Confidence HIGH (92%) for the exact L0 state and memory-operation ordering; semantic field names remain unknown. Deterministic fake-memory packet tests verify addresses, values and read/write order. Windows Debug/Release and GNU/Linux Release tests pass 5/5 each; integrated P147→P153 syntax passes. Route7 and route8..route11 baseline/shadow/native checkpoint hashes match; exact invocation of individual P153 addresses is UNVERIFIED. The generated overlay has 450 unique bodies; 391 addresses remain outside target registration and are not classified as data or unreachable.

## P152 SET07 literal-return leaves — static contract verified

Revision/source identity: patched NTSC `SET07.BIN` at `0x060D8000`, local generated `p_set07_001.cpp`. Entries `0x060DDE54` and `0x060DDEBE` load the constant words `0x25818000` (literal pool at `0x060DDE7C`) and `0x25818028` (literal pool at `0x060DDEE8`), respectively, then return through PR with no guest memory or MMIO effects. Static confidence HIGH for these L0 register/PC contracts. Nearby `0x060E0D9E` remains fallback because it tail-calls `0x060E0DB4`; `0x060E0D4C` remains fallback because MAC.L accesses guest memory. One deterministic test passes under strict g++, Windows Debug/Release CTest and GNU/Linux Release CTest. Route7 SET07 selector/display hashes match baseline, shadow and native at frames 3670 and 3830. The full remaining SET07 set is not classified; P153 continues body-level audit.

## P151 SET07 arithmetic and leaf packet — static contract verified

Revision/source identity: patched NTSC `SET07.BIN` at `0x060D8000`; generated source from the local `vslice_gen` set `p_set07_000.cpp`, `p_set07_001.cpp` and `p_set07_002.cpp`. The selected entries are `0x060D8F5A`, `0x060E0D14`, `0x060E0D3C`, `0x060E0D44`, `0x060E0F58`, `0x060E0F6C`, `0x060E177A`, `0x060E1B78`, `0x060E1DBC`, `0x060E1E08`, `0x060E26B4` and `0x060E2D14`. Static confidence before implementation: HIGH (92%) for their register, T, MACH/MACL and PR-return contracts. Each selected entry has unique source-PC ownership, resolved control flow, balanced entry/return stack, and no guest memory/MMIO, call, poll or SR write. `0x060E0D14` saves/restores MACH/MACL around signed DMULS before XTRCT; `0x060E26B4` preserves the `BT/S` slot write before branching. `0x060E0D4C` remains fallback because it reads guest memory through MAC.L.

Implementation: four address-contract headers and four `SH2Context&` wrapper packets route through a documented P151 dispatch after P150. Four strict packet tests cover conversion branches, signed product/register restoration, signed-word extraction, wrapped shift arithmetic, T preservation, all P151 selector outcomes and PR return. Strict g++ tests and CTest pass 4/4 in Windows Debug, Windows Release and GNU/Linux Release. The integrated dispatch header compiles with `-Wall -Wextra -Werror`; the 120-frame smoke confirms module CRCs and nonzero rendering. Baseline, shadow and native route8..route11 hashes match at every configured checkpoint; entry-specific P151 invocation remains UNVERIFIED. Oracle files under `src/sh2/` were not changed.

## P149 SET07 shift packet — static contract verified; runtime parity pending

Revision/source identity: patched NTSC `SET07.BIN`, loaded at `0x060D8000`; generated inputs are the local SaturnKit `vslice_gen/p_set07_000.cpp` body set from the `thor2_ntsc_patched_fe11d2fb` campaign. A full local AOT regeneration lifted 10 modules / 4,460 functions / 376,793 instructions. The overlay inventories contain 84, 83, 85, 86, 95, 82 and 78 functions for SET00..SET06 (593 total), and 450 for SET07.

P148 reconciled 3,219 canonical numbered base definitions against 3,563 registered native addresses. 106 remain outside registration; after existing fallback/alternate/shared filters, the same conservative eligibility gate admitted 0 of 52 remaining candidates. They remain on fallback. No criterion was relaxed. SET00..SET06 share mapping base `0x060F8000`, so address-only native dispatch is not safe without overlay identity/generation. SET07 uses distinct mapping base `0x060D8000`.

Selected entries: `0x060D9BAC`, `0x060D9BB0`, `0x060D9BB8`, `0x060D9BC2`, `0x060D9BCC`, `0x060D9BD8`, `0x060D9BE2`, `0x060D9BEE`, `0x060D9BF8`, `0x060D9C02`, `0x060D9C0C`, `0x060D9C14`, `0x060D9C1A`, `0x060D9C22`, `0x060D9C2C`. Each entry has one canonical body, its source PCs are not shared by another SET07 generated body, and the operations are register-only shifts/rotates ending in RTS. There are no calls, polls, memory/MMIO operations, SR writes, or unresolved labels in this packet. Return delay-slot operations remain in original order. Confidence before implementation: HIGH (92%) for the listed L0 register/flag/return contracts; behavior on unrelated gameplay routes is not inferred.

Implementation maps those source operations into address-named templated register routines and `SH2Context&` native wrappers. Comments identify each source PC and document Master SH-2 state effects. Five fixed-vector packet tests pass in Windows Debug, Windows Release and GNU/Linux Release; integrated dispatcher syntax check passes. The post-registration 120-frame smoke reports `0TH2.BIN` / `TH2.LOW` CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`) and 76,800 nonzero pixels. Route8..route11 checkpoint hashes match baseline/shadow/native at every configured frame. Route7 loads SET07 at `0x060D8000`; native hashes match baseline at entry/display frames 3670 and 3830, though pre-load hashes differ under existing native behavior. The exact calls to the 15 selected entries were not directly counted, so their source-level effects are L0-tested and the overlay route is runtime-tested, but per-entry execution remains UNVERIFIED. Full aggregate Windows builds fail on existing `max` macro errors in `include/thor/recomp/module_identity_registry.hpp`; GNU Release aggregate build fails on unused variables in `tests/game/test_player_input.cpp`. P149 target-specific tests pass in each configuration.

## P147 AOT sweep — route parity verified (12 native entries)

Revision/source identity: patched NTSC `thor2_ntsc_patched_fe11d2fb`, Master SH-2; `0TH2.BIN` CRC32 `0xD7C226CA`, `TH2.LOW` CRC32 `0xF12E4273`. Selected canonical AOT entries: `0x002E8C02` (`p_th2_low_001.cpp`), `0x0600EE24` (`p_0th2_002.cpp`), `0x06010EC2` / `0x06013246` (`p_0th2_003.cpp`), `0x06014D08` (`p_0th2_004.cpp`), `0x060203C0` (`p_0th2_006.cpp`), `0x0602778E` (`p_0th2_008.cpp`), `0x0604A658` (`p_0th2_016.cpp`), `0x06074390` (`p_0th2_027.cpp`), `0x06076114` / `0x060767BC` (`p_0th2_028.cpp`), and `0x0607E894` (`p_0th2_030.cpp`). All 12 were absent from the exact pre-P147 target registry and each has one canonical body. Their 8,299 guest-PC operation addresses are disjoint from every generated body.

CFG review resolved all local labels and reached entry SP at every return/fallback exit. The bodies contain 396 source polls, all retained. No selected routine writes SR or embeds a direct MMIO literal. Exact AOT call guards remain; known native targets use `native_jsr`, and unmatched targets remain on generic `sh2_call` fallback. No semantic names were inferred. Static understanding before implementation: HIGH (92%). Behavior outside route8..route11 remains UNVERIFIED.

Implementation: five address-contract headers/tests, five packet aggregators, 12 focused native function headers and guest-PC-range `.inc` files for long bodies. P147 dispatch is chained after P146 and 12 addresses are registered. Large routines remain a single C++ function scope across the includes so local guest labels and gotos retain their original scope. English file/function comments explain Master SH-2 state, Saturn guest memory and scheduler polls; every operation keeps its guest-PC comment and source order.

Verification: five strict g++ tests pass; Windows Debug and Release plus GNU/Linux Release CTest pass 5/5 each. Python unittest passes 44/44. The integrated Windows 120-frame smoke confirms module CRC32_MATCH and renders 76,800 nonzero pixels. Every route8..route11 checkpoint hash matches in baseline, `--shadow-game`, and `--native-game`; terminal hashes are `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. Independent body comparison confirms all 8,299 source-PC groups and 396 polls. A maintained-source scan checked 2,493 files with none above 500 lines; `git diff --check` passes. The target registry now has 3,563 addresses, leaving 106 canonical base definitions outside registration for P148. P140's route8 non-hash telemetry observation remains open; no oracle under `src/sh2/` changed.


## P146 AOT sweep — route parity verified (12 native entries)

Revision/source identity: patched NTSC `thor2_ntsc_patched_fe11d2fb`, Master SH-2; `0TH2.BIN` CRC32 `0xD7C226CA`, `TH2.LOW` CRC32 `0xF12E4273`. Selected canonical AOT entries: `0x002E44E8` (`p_th2_low_000.cpp`), `0x06013D96` (`p_0th2_003.cpp`), `0x060166A2` (`p_0th2_004.cpp`), `0x06019DDC` (`p_0th2_005.cpp`), `0x0601CE86` (`p_0th2_006.cpp`), `0x060254C2` / `0x06026D32` (`p_0th2_008.cpp`), `0x0602F12C` (`p_0th2_010.cpp`), `0x060488AC` (`p_0th2_016.cpp`), and `0x0607DAD6` / `0x0607E3D2` / `0x0607E9DC` (`p_0th2_030.cpp`). All 12 were absent from the exact pre-P146 target registry and each has one canonical body. Their 2,510 guest-PC operation addresses are disjoint from every generated body.

CFG review resolved all local labels and reached entry SP at every return/fallback exit. The bodies contain 98 source polls, all retained. No selected routine writes SR or uses a direct MMIO constant. Exact AOT call guards remain; known native targets use `native_jsr`, and unmatched targets remain on generic `sh2_call` fallback. `0x0602726C` was removed after reconciliation found its explicit P76 route9/route10 hash-divergence exclusion. `0x0602B48E` remains fallback because a bounded indirect exit has non-entry SP; `0x0600D148` remains fallback because it directly references VDP2 VRAM at `0x25E00000`. No semantic names were inferred. Static understanding before implementation: HIGH (92%). Behavior outside route8..route11 remains UNVERIFIED.

Implementation: five address-contract headers/tests, five editable packet headers and focused headers for long bodies, P146 dispatch chained after P145, 12 target addresses and modular CMake registration. English file/function comments describe the Master SH-2 state and Saturn guest-memory/scheduler effects; each translated operation retains its canonical guest-PC comment and order. The `0x0602726C` fallback implementation from P76 was not changed.

Verification: five strict g++ tests pass; Windows Debug and Release plus GNU/Linux Release CTest pass 5/5 each. Python unittest passes 44/44. The integrated Windows 120-frame smoke confirms module CRC32_MATCH and renders 76,800 nonzero pixels. Every configured route8..route11 checkpoint hash matches in baseline, `--shadow-game`, and `--native-game`; terminal hashes are `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. Independent body comparison confirms all 2,510 source-PC groups and 98 polls. A maintained-source scan checked 2,464 files with none above 500 lines; `git diff --check` passes. The target registry now has 3,551 addresses, leaving 118 canonical base definitions outside registration for P147. P140's route8 non-hash telemetry observation remains open; no oracle under `src/sh2/` changed.




## P145 AOT sweep — route parity verified (15 native entries)

Revision/source identity: patched NTSC `thor2_ntsc_patched_fe11d2fb`, Master SH-2; `0TH2.BIN` CRC32 `0xD7C226CA`, `TH2.LOW` CRC32 `0xF12E4273`. Selected canonical AOT entries: `0x060249E6` (`p_0th2_007.cpp`), `0x0603066E`, `0x06033778` (`p_0th2_011.cpp`), `0x0603AED8` (`p_0th2_013.cpp`), `0x060451F6` (`p_0th2_015.cpp`), `0x060510A8` (`p_0th2_018.cpp`), `0x06054360` (`p_0th2_019.cpp`), `0x0605C9FC` (`p_0th2_021.cpp`), `0x0605DA7A` (`p_0th2_022.cpp`), `0x06061A5A`, `0x060621C8`, `0x06064E48` (`p_0th2_023.cpp`), `0x0607189E` (`p_0th2_027.cpp`), `0x0607557E` (`p_0th2_028.cpp`), and `0x0607DF7A` (`p_0th2_030.cpp`). All 15 were absent from the exact pre-P145 registry and each has one canonical body. Their 2,288 guest-PC operation addresses are disjoint from every generated body.

CFG review resolved all local labels and reached entry SP at every return/fallback exit. The bodies contain 138 source polls, all retained. No selected routine writes SR or uses a direct MMIO constant. Exact AOT call guards remain; known native targets use `native_jsr`, and unmatched targets remain on generic `sh2_call` fallback. No semantic names were inferred. Static understanding before implementation: HIGH (92%). Behavior outside route8..route11 remains UNVERIFIED.

Implementation: five address-contract headers, five editable native packets, three focused body headers (`0x0603066E`, `0x0605C9FC`, `0x06064E48`) to keep source files below 500 lines, and `oth2_native_game_p145_dispatch.hpp` chained after P144. Fifteen target addresses are registered. Tests are modular through `tests/game/p145_aot_tests.cmake`; public function comments describe Master SH-2 state, Saturn guest memory, scheduler polls and return effects. Every copied operation retains its canonical guest-PC comment and order.

Verification: five strict g++ tests pass; Windows Debug and Release plus GNU/Linux Release CTest pass 5/5 each. Python unittest passes 44/44. The integrated Windows 120-frame smoke compiles and links the full dispatch and confirms module CRC32_MATCH. Every route8..route11 checkpoint hash matches in baseline, `--shadow-game`, and `--native-game`; terminal hashes are `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. Independent body comparison confirms all 2,288 source-PC groups and 138 polls. A maintained-source scan checked 2,315 files with none above 500 lines; `git diff --check` passes. The target registry now has 3,539 addresses, leaving 130 canonical base definitions outside registration for P146. P140's route8 non-hash telemetry observation remains open; no oracle under `src/sh2/` changed.

## P144 AOT sweep — route parity verified (15 native entries)

Revision/source identity: patched NTSC `thor2_ntsc_patched_fe11d2fb`, Master SH-2; `0TH2.BIN` CRC32 `0xD7C226CA`, `TH2.LOW` CRC32 `0xF12E4273`. Selected canonical AOT entries: `0x0600D65C`, `0x0600D7FC`, `0x0600D91E`, `0x0600DA5C`, `0x0600DB7E` (`p_0th2_002.cpp`); `0x06012A56`, `0x06012F70` (`p_0th2_003.cpp`); `0x0605B732` (`p_0th2_021.cpp`); `0x0606A464`, `0x0606A6DA`, `0x0606A93C` (`p_0th2_025.cpp`); `0x0605AA5C` (`p_0th2_020.cpp`); `0x06032A32` (`p_0th2_011.cpp`); `0x0602EEF0` (`p_0th2_010.cpp`); and `0x0600F8CC` (`p_0th2_002.cpp`). All 15 were absent from the exact pre-P144 registry and each has a unique canonical definition. Their 2,155 guest-PC operation addresses are disjoint from every generated body.

CFG review resolved all local labels and reached entry SP at every return/fallback exit. The bodies contain 40 source polls, all retained. No selected routine writes SR or uses a direct MMIO constant. Exact AOT dynamic call guards remain in place; known calls use `native_jsr`, and unmatched targets remain on generic `sh2_call` fallback. No semantic names were inferred. Static understanding before implementation: HIGH (92%). Behavior outside route8..route11 remains UNVERIFIED.

Implementation: five address-contract headers, five editable native packets, a focused `0x0605B732` body header to keep code below 500 lines, and `oth2_native_game_p144_dispatch.hpp` chained after P143. Fifteen new target addresses are registered. Tests are split through `tests/game/p144_aot_tests.cmake`; public function comments describe Master SH-2 state, Saturn guest memory, scheduler polls, and return effects. Every translated operation preserves the canonical source PC and order.

Verification: five strict g++ tests pass; Windows Debug and Release plus GNU/Linux Release CTest pass 5/5 each. Python unittest passes 44/44. The integrated Windows 120-frame smoke compiles and links the full dispatch and confirms module CRC32_MATCH. Every route8..route11 checkpoint hash matches in baseline, `--shadow-game`, and `--native-game`; terminal hashes are `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. Independent body comparison confirms all 2,155 source-PC groups and 40 polls. A maintained-source scan checked 2,296 files with none above 500 lines; `git diff --check` passes. The target registry now has 3,524 addresses, leaving 145 canonical base definitions outside registration for P145. P140's route8 non-hash telemetry observation remains open; no oracle under `src/sh2/` changed.

## P143 AOT sweep — route parity verified (16 native entries)

Revision/source identity: patched NTSC `thor2_ntsc_patched_fe11d2fb`, Master SH-2; `0TH2.BIN` CRC32 `0xD7C226CA`, `TH2.LOW` CRC32 `0xF12E4273`. Selected canonical AOT bodies: `0x002E985C` (`p_th2_low_001.cpp`), `0x06004B1C` / `0x06004F56` (`p_0th2_000.cpp`), `0x0600DD42` / `0x0600DE04` (`p_0th2_002.cpp`), `0x0601E3F0` / `0x0601EA18` (`p_0th2_006.cpp`), `0x0602B330` (`p_0th2_009.cpp`), `0x060349B8` (`p_0th2_012.cpp`), `0x0604E84C` (`p_0th2_017.cpp`), `0x06050FEC` / `0x060511B0` (`p_0th2_018.cpp`), `0x060677E0` (`p_0th2_024.cpp`), `0x0606E1F4` (`p_0th2_025.cpp`), `0x06075498` (`p_0th2_028.cpp`), and `0x0607ED0C` (`p_0th2_030.cpp`). All were absent from the exact pre-P143 target registry and have one canonical definition; their source-PC ranges are disjoint from other generated bodies.

CFG stack propagation over local branches and bounded switch cases reaches entry SP at every RTS and generic tail edge. `0x060511B0` is tail-only and reaches the exact generic indirect fallback with zero stack delta. The bounded local indirect-jump cases at `0x0606E1F4` preserve source labels; unknown targets remain generic runtime dispatch. No selected body writes SR or directly accesses MMIO. Confidence before implementation: HIGH (92%), based on exact canonical source review, unique bodies, local-label and shared-PC checks, stack dataflow, and preserved call/fallback boundaries. Paths outside route8..route11 remain UNVERIFIED.

Implementation: five address-contract headers under `include/thor/game/p143_0th2_{1..5}.hpp`, five documented native packets, and `oth2_native_game_p143_dispatch.hpp`, chained after P142. Sixteen entries are registered and tested by five CMake contract tests. Independent source-PC/poll comparison matches all 1,171 operation groups and 68 source polls.

Verification: strict g++ tests pass 5/5; Windows Debug and Release plus GNU/Linux Release CTest pass 5/5 each; Python unittest passes 44/44. The integrated Windows 120-frame smoke compiles/links the dispatch and reports module CRC32_MATCH. Every route8..route11 checkpoint hash matches baseline/shadow/native; terminal hashes: `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`. The batch adds 16 functions (3,499 live / 3,509 unique target addresses), leaving 160 canonical base definitions outside target registration for P144. P140's route8 non-hash telemetry observation remains open.

## P142 AOT sweep — route parity verified (2 native entries)

Revision/source identity: patched NTSC `thor2_ntsc_patched_fe11d2fb`, Master SH-2; `0TH2.BIN` CRC32 `0xD7C226CA`, `TH2.LOW` CRC32 `0xF12E4273`. Canonical AOT entries: `0x002EBA64` (`p_th2_low_001.cpp:7686`) and `0x0607B8E4` (`p_0th2_029.cpp:7532`). Both were absent from the exact pre-P142 registry and have one canonical generated body.

The `0x002EBA64` body contains a data-driven `jmp @r3` through `0x002FDB44`. Its AOT switch enumerates 70 local instruction PCs; the native translation retains the exact case-to-label mapping, the source `SH2_POLL(c)`, and `sh2_call(c, x); return;` for unknown targets. Static stack analysis has multiple intermediate stack depths because the switch resumes at instruction PCs; those paths were not normalized. The source control flow is retained exactly. The `0x0607B8E4` body preserves the AOT stack pre-decrement semantics fixed in `saturnkit/recomp/emit.py` and uses exact helper return boundaries. Neither body writes SR or directly accesses MMIO. Confidence before implementation: HIGH (92%), based on canonical source review, unique body identities, local-target resolution, exact guest-PC/poll comparison, and established route hash contract; untested paths outside route8..route11 remain UNVERIFIED.

Implementation: `include/thor/game/p142_0th2_1.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p142_{1,2}.hpp`, and `oth2_native_game_p142_dispatch.hpp`. The dispatcher is chained after P141. Two addresses are registered and tested by `tests/game/test_p142_0th2_1.cpp`.

Verification: independent comparison matched all 355 source-PC operation groups and all 23 polls. Strict g++ test passed; integrated Windows compile/link and 120-frame smoke passed with module CRC32_MATCH. Windows Debug, Windows Release, and GNU/Linux Release CTest each passed 1/1; Python unittest passed 44/44. Every route8..route11 checkpoint hash matched baseline/shadow/native; terminal hashes: `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`. Two targets were added (3,483 live native / 3,493 unique target addresses). Of 178 canonical definitions outside the pre-P142 registry, 176 remain outside registration for the next exact eligibility and fallback audit. P140's route8 non-hash stack/audio telemetry observation remains open.

## P137 AOT sweep — route parity verified (15 native entries)

Revision/source identity: patched NTSC `thor2_ntsc_patched_fe11d2fb`, Master SH-2; `0TH2.BIN` CRC32 `0xD7C226CA`, `TH2.LOW` CRC32 `0xF12E4273`. Selected canonical AOT bodies: `0x0602D5B6` (`p_0th2_010.cpp:1871`), `0x0602D426` (`p_0th2_010.cpp:1690`), `0x06018754` (`p_0th2_004.cpp:7545`), `0x060726B2` (`p_0th2_027.cpp:3902`), `0x0600D45A` (`p_0th2_002.cpp:381`), `0x0607B4D6` (`p_0th2_029.cpp:7094`), `0x06072886` (`p_0th2_027.cpp:4137`), `0x0601ACF8` (`p_0th2_005.cpp:4854`), `0x06071F46` (`p_0th2_027.cpp:2990`), `0x0605BFA0` (`p_0th2_021.cpp:1688`), `0x0605DCEE` (`p_0th2_022.cpp:1118`), `0x0605D6C8` (`p_0th2_022.cpp:417`), `0x060233B0` (`p_0th2_007.cpp:4979`), `0x060721D0` (`p_0th2_027.cpp:3298`), and `0x0606FEE4` (`p_0th2_026.cpp:7631`). All were absent from the exact pre-P137 target set and have a unique canonical numbered definition and body hash.

Before implementation the full bodies were checked for local labels, stack delta zero at every RTS, exact fixed-call guards, polls, backedges and delay slots (static understanding HIGH, 92%). Independent source comparison matched all **3,851 guest-PC operation groups**, label order and **64 SH2_POLL sites**. Calls retain their `sh2_call` mismatch fallback. Calls from `0x0605BFA0` and `0x0605D6C8` to previously rejected shared-CFG target `0x06013924` remain runtime AOT dispatches and were not inlined. Candidates with prior fallback dependencies or external shared-continuation edges remain excluded.

Implementation: five guest-contract headers, five main packet aggregators/native headers, and focused function headers to keep large routines independently editable under the 500-line cap. P137 dispatch chains after P136; 15 addresses are registered with modular CMake tests. English comments identify guest contracts and each translated source PC, including delay-slot operations.

Verification: strict `g++ -std=c++20 -Wall -Wextra -Werror -Iinclude` tests and integrated dispatch syntax-check pass. Windows Debug, Windows Release and GNU/Linux Release CTest pass 5/5 each. Python unittest passes 44/44. The fresh 120-frame vertical smoke confirms `0TH2.BIN` / `TH2.LOW` CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Route8..route11 each pass in baseline, `--shadow-game` and `--native-game`, with identical hashes `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`. The registry contains 3,431 unique targets and 3,421 live native functions after P137. Route evidence does not establish behavior outside these scenarios; overlay coverage remains open. `git diff --check` passes, and all changed human-maintained source/build/test files remain within 500 lines. No oracle under `src/sh2/` changed.

## P136 AOT sweep — route parity verified (15 native entries)

Revision/source identity: patched NTSC `thor2_ntsc_patched_fe11d2fb`, Master SH-2; `0TH2.BIN` CRC32 `0xD7C226CA`, `TH2.LOW` CRC32 `0xF12E4273`. Selected canonical AOT bodies: `0x06030E32` (`p_0th2_011.cpp:1110`), `0x0602D1A4` (`p_0th2_010.cpp:1405`), `0x0607048A` (`p_0th2_026.cpp:8627`), `0x0601C98C` (`p_0th2_006.cpp:418`), `0x06059CBA` (`p_0th2_020.cpp:5892`), `0x06021962` (`p_0th2_007.cpp:1333`), `0x0602FCDC` (`p_0th2_010.cpp:7828`), `0x0606F67E` (`p_0th2_026.cpp:6619`), `0x060548B8` (`p_0th2_019.cpp:2256`), `0x060266A0` (`p_0th2_008.cpp:3247`), `0x0603C99C` (`p_0th2_013.cpp:7886`), `0x0603F248` (`p_0th2_014.cpp:4628`), `0x06019492` (`p_0th2_005.cpp:1714`), `0x0601A338` (`p_0th2_005.cpp:3503`), and `0x06028282` (`p_0th2_008.cpp:6710`). All were absent from the exact pre-P136 target set and have a single canonical numbered definition.

Pre-implementation review confirmed local branch labels, stack delta zero at every RTS, exact fixed-call guards with `sh2_call` on unmatched targets, and all call/backedge polls and delay slots (static understanding HIGH, 92%). Independent source comparison matched all **2,366 source-PC operation groups**, label order and **135 SH2_POLL sites**. `0x0603F248` has a bounded external tail at `0x0603F2B8→0x0603F3EC`; its delay slot restores `r14` and its source contains no poll at this transfer. Other loops in `0x0602D1A4`, `0x0601C98C`, `0x06021962`, `0x0606F67E`, `0x060548B8`, `0x060266A0`, `0x06019492` and `0x06028282` retain every source backedge poll. Excluded prior fallback/reject/defer addresses and `0x060231CE`, which has an external edge into the shared continuation `0x06022B56`.

Implementation: five guest-contract headers, five main packet headers, three focused native headers for the long `0x060548B8`, `0x0603F248` and `0x06019492` bodies, five tests, P136 dispatch chained after P135, exact target registration and modular CMake tests. English comments document guest contracts and each translated guest PC. The largest native source file is 498 lines; the three focused headers keep long functions separately editable.

Verification: strict `g++ -std=c++20 -Wall -Wextra -Werror -Iinclude` tests pass 5/5; integrated dispatch syntax-check passes. Windows Debug, Windows Release and GNU/Linux Release CTest pass 5/5 each. Python unittest passes 44/44. The fresh 120-frame vertical smoke confirms `0TH2.BIN` / `TH2.LOW` CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Four route scenarios pass in baseline, `--shadow-game` and `--native-game`, with identical hashes: route8 `0xC1CDED54`, route9 `0x894E3BBB`, route10 `0x24BB695F`, route11 `0xFE41BE4F`. The registry contains 3,416 unique targets and 3,406 live native functions after P136. Route evidence does not establish behavior outside these scenarios; overlay coverage remains open. `git diff --check` passes, and changed source/build/test files remain within 500 lines. No oracle under `src/sh2/` changed.

## P135 AOT sweep — route parity verified (15 native entries)

Revision/source identity: patched NTSC `thor2_ntsc_patched_fe11d2fb`, Master SH-2; `0TH2.BIN` CRC32 `0xD7C226CA`, `TH2.LOW` CRC32 `0xF12E4273`. The selected canonical AOT bodies are `0x0601B852` (`p_0th2_005.cpp:6438`), `0x06023F24` (`p_0th2_007.cpp:6813`), `0x06024604` (`p_0th2_007.cpp:7611`), `0x0602BD24` (`p_0th2_009.cpp:5471`), `0x0604FC08` (`p_0th2_018.cpp:1058`), `0x06052EBA` (`p_0th2_018.cpp:7058`), `0x0606DA44` (`p_0th2_025.cpp:8222`), `0x0606E82C` (`p_0th2_026.cpp:582`), `0x060787A4` (`p_0th2_029.cpp:2050`), `0x0607A1F8` (`p_0th2_029.cpp:5016`), `0x0607F8A8` (`p_0th2_030.cpp:6028`), `0x060819E0` (`p_0th2_031.cpp:2672`), `0x002E5F14` (`p_th2_low_000.cpp:6372`), `0x060341EC` (`p_0th2_011.cpp:7434`), and `0x060332C8` (`p_0th2_011.cpp:5575`). Every address was absent from the exact pre-P135 target set and has one numbered canonical definition.

Before implementation the full bodies were checked for closed local CFGs, stack balance on every exit, call/tail boundaries, poll sites and delay slots (static understanding HIGH, 92%). Independent comparison then matched all **1,671 source-PC operation groups**, label order and poll counts across the 15 native bodies. `0x002E5F14` keeps its bounded tail to `0x002E7464`; its original tail has no `SH2_POLL`. `0x060341EC` and `0x060332C8` retain their finite BRAF cases and route unmatched targets through `sh2_call`. `0x0607F8A8` retains its call to previously fallback-only `0x060804BA` through the runtime helper. Excluded `0x06028C02` and `0x0605911C` because each AOT body spans a shared/multiple-entry CFG; excluded `0x06004B1C` because it passes VDP1 MMIO and calls a RAM-loaded callback; excluded `0x06080084` because its dependency `0x0608184C` remains an evidenced parity fallback.

Implementation: five address/guest-contract headers, five editable direct-native headers, five tests, P135 dispatch chained after P134, exact target registration and modular CMake tests. English comments document each guest entry and source PC on every translated operation; the largest native packet is 421 lines. This is mechanical SH-2 translation, with no semantic redesign and no oracle change.

Verification: strict `g++ -std=c++20 -Wall -Wextra -Werror -Iinclude` tests pass 5/5. Windows Debug, Windows Release and GNU/Linux Release CTest pass 5/5 each. Python unittest passes 44/44. The fresh 120-frame vertical smoke confirms `0TH2.BIN` / `TH2.LOW` CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Four route scenarios pass in baseline, `--shadow-game` and `--native-game`, with identical terminal hashes: route8 `0xC1CDED54`, route9 `0x894E3BBB`, route10 `0x24BB695F`, route11 `0xFE41BE4F`. The native target registry contains 3,401 unique addresses and 3,391 live native functions after P135. Route evidence does not establish behavior outside these scenarios; overlay coverage remains open. `git diff --check` passes, and all changed human-maintained source/build/test files remain within 500 lines.

## P134 AOT sweep — route parity verified (14 native entries)

Revision/source identity: patched NTSC `0TH2.BIN`, `thor2_ntsc_patched_fe11d2fb`, Master SH-2. Reviewed the full canonical AOT bodies for `0x06013B60` (`p_0th2_003.cpp:6097`), `0x06013C64` (`p_0th2_003.cpp:6205`), `0x06013040` (`p_0th2_003.cpp:4827`), `0x060168E4` (`p_0th2_004.cpp:4115`), `0x06016D9C` (`p_0th2_004.cpp:4648`), `0x06017030` (`p_0th2_004.cpp:4949`), `0x06017DE0` (`p_0th2_004.cpp:6419`), `0x06008278` (`p_0th2_001.cpp:49`), `0x06009A24` (`p_0th2_001.cpp:2781`), `0x06024546` (`p_0th2_007.cpp:7520`), `0x06032CB0` (`p_0th2_011.cpp:4868`), `0x0601A4C6` (`p_0th2_005.cpp:3692`), `0x06069B72` (`p_0th2_024.cpp:8615`), and `0x06069D86` (`p_0th2_024.cpp:8909`). All were absent from the exact 3,372-address P133 target set and alternate native-definition scan. The full bodies, entry gates, shared prologues, stack restores, delay slots, call targets and poll points were checked before implementation; static understanding was HIGH (95%).

Implementation: five packet address headers, five editable packet native headers plus a separately documented `0x06016D9C` body header to keep its packet below 400 lines, five tests, P134 dispatch chained after P133, CMake registration and 14 target addresses. English comments describe each guest entry and every translated SH-2 instruction with its source PC. The two P024 entry gates preserve their shared bodies at `0x06069AD8` / `0x06069CC4`; `0x06069D86` ends at `0x06069D94`, and its runtime path does not include the adjacent `0x06069D98` function or its `0x06013924` tail. Calls retain their required polls; the fixed `0x0600B1E6` tails preserve `r5=0` in the delay slot without adding a poll. Polling loops in `0x06009A24`, `0x060168E4` and `0x06016D9C` remain explicit.

Verification: strict `g++ -std=c++20 -Wall -Wextra -Werror -Iinclude` packet tests pass 5/5. Windows Debug and Release CTest each pass 5/5; GNU/Linux Release CTest passes 5/5 (shared-filesystem clock-skew warnings). Python unittest passes 44/44. The 120-frame vertical smoke reports `0TH2.BIN` CRC `0xD7C226CA` and `TH2.LOW` CRC `0xF12E4273`, both `CRC32_MATCH`. Baseline, shadow and native route8..route11 hashes match at every configured checkpoint; terminal hashes are `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F` and `0xFE41BE4F`. All changed P134 executable/build/test files are <=500 lines; the largest packet header is 428 lines. The exact target list contains 425 unique incremental addresses, including all 14 P134 entries. `git diff --check` passes with the checkout's existing CRLF conversion warnings. P134 adds 14 registered native functions: **3,376 live / 3,386 target addresses**. Remaining base-module candidates and all planned overlays remain to be screened; route coverage does not prove every branch or device-sensitive behavior. No oracle under `src/sh2/` changed.

## P133 AOT sweep — route parity verified (15 native entries)

Revision/source identity: patched NTSC `0TH2.BIN` / `TH2.LOW`, `thor2_ntsc_patched_fe11d2fb`, Master SH-2. The 15 selected entries are from numbered canonical SaturnKit AOT bodies under `%LOCALAPPDATA%/Temp/aot_oth2_boot_clean5/all_gen`; their complete bodies, delay slots, guest stack aliases, calls, polls and control-flow edges were reviewed before implementation. This is mechanical translation, not semantic redesign. Static understanding was HIGH (95%) before implementation.

Selected entries: `0x06059312` (`p_0th2_020.cpp:4768`), `0x060700EE` (`p_0th2_026.cpp:7882`), `0x060189E2` (`p_0th2_004.cpp:7856`), `0x0607E6FE` (`p_0th2_030.cpp:3921`), `0x06023846` (`p_0th2_007.cpp:5672`), `0x002E3F24` (`p_th2_low_000.cpp:2984`), `0x06011C98` (`p_0th2_003.cpp:2159`), `0x06020FF6` (`p_0th2_007.cpp:50`), `0x060788D4` (`p_0th2_029.cpp:2188`), `0x0607DD54` (`p_0th2_030.cpp:2570`), `0x0607E234` (`p_0th2_030.cpp:3249`), `0x060701E6` (`p_0th2_026.cpp:7969`), `0x0607EC0C` (`p_0th2_030.cpp:4525`), `0x0602D2EC` (`p_0th2_010.cpp:1549`), and `0x06072E06` (`p_0th2_027.cpp:4753`). All 15 are absent from the exact imported 3,357-address native target set. All 14 commented cases and 27 explicit dispatch exclusion addresses were screened.

Prior candidates rejected or deferred during this audit: `0x06075498` remains excluded because P57 reaches its internal continuation; `0x06004254` is a checkpoint-sensitive nonreturning main loop calling the already-fallback `0x0600A994`; `0x0607DAD6` is deferred because it calls P80-divergent `0x0607DF28` / `0x0607E05C`. The previous P57 evidence is at `oth2_native_game_p57_3.hpp:372,401,411`, `docs/REVERSE_ENGINEERING.md:831–832`, and `docs/WORKLOG.md:684`; P77 evidence is at `oth2_native_game_p77_dispatch.hpp:29–30` and the P77 entry below; P80 evidence is in its existing dispatch/record. These decisions preserve the AOT fallback.

Static contracts carried into implementation include both immediate poll-after-SR writes and MMIO order in `0x060700EE`; the 12 return-edge polls in `0x0607E6FE`; the unpolled external tail from shared body `0x06022D84` to `0x06022B56` in `0x06023846`; scheduler wait re-reads in `0x002E3F24`; the incoming-SP+3 signed-byte alias and big-endian high-halfword reread in `0x06011C98`; MACL and incoming guest stack preservation in `0x06020FF6`; pointer-to-local helper argument behavior in `0x060788D4`; guest descriptor gaps/stack aliases in `0x0607DD54`; the post-helper `r13+11` read in `0x0607E234`; table-store-before-poll and shared loop in `0x060701E6`; the stack argument cleanup slot in `0x0607EC0C`; the 64-record/0x114-byte actor scan in `0x0602D2EC`; and sound-memory reads/backedges in `0x06072E06`. Exact call/poll order and explanatory English comments are recorded beside each native translation.

Implementation and verification: five readable packet address headers, native headers and tests are registered; P133 dispatch is chained after P132, and all 15 addresses are in the exact target set. Strict `g++ -std=c++20 -Wall -Wextra -Werror -Iinclude` tests pass 5/5. Windows Debug and Release CTest each pass 5/5; GNU/Linux Release CTest passes 5/5 (shared filesystem clock-skew warnings). Python unittest passes 44/44. The fresh 120-frame vertical smoke reports `0TH2.BIN` CRC `0xD7C226CA` and `TH2.LOW` CRC `0xF12E4273`, both `CRC32_MATCH`. Baseline, shadow, and native route8..route11 hashes match at every configured checkpoint; terminal hashes are `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. Every changed P133 executable/build/test file is <=500 lines; `git diff --check` passes with the checkout's existing CRLF conversion warnings. P133 adds 15 registered native functions: **3,362 live / 3,372 target addresses**. The previously rejected `0x06075498`, `0x06004254`, and deferred `0x0607DAD6` remain on SaturnKit AOT fallback. Route checks verify the integration contract but do not prove every branch or device-sensitive path in each routine. No oracle under `src/sh2/` changed.

## P132 AOT sweep — route parity verified (15 native entries)

Revision/source identity: patched NTSC `0TH2.BIN`, `thor2_ntsc_patched_fe11d2fb`, Master SH-2. The full candidate bodies were read in the canonical numbered `all_gen` files and screened against the exact native target set and prior fallback records. Source comments in all five editable packet headers describe guest inputs/results, guest stack and memory, poll locations, calls and return PCs, and the delay-slot behavior needed for safe edits.

Promoted entries by packet:

- Packet 1: `0x0601C68C` (`p_0th2_006.cpp:123`), `0x0601D62C` (`p_0th2_006.cpp:1923`), `0x0606E0D8` (`p_0th2_025.cpp:8985`).
- Packet 2: `0x0602BE78` (`p_0th2_009.cpp:5626`), `0x06023872` (`p_0th2_007.cpp:5767`), `0x0607FAA0` (`p_0th2_030.cpp:6267`).
- Packet 3: `0x06009F7C` (`p_0th2_001.cpp:3335`), `0x060248FC` (`p_0th2_007.cpp:7938`), `0x0607817C` (`p_0th2_029.cpp:1335`).
- Packet 4: `0x06019C3A` (`p_0th2_005.cpp:2643`), `0x0601BD50` (`p_0th2_005.cpp:7163`), `0x0601AF1E` (`p_0th2_005.cpp:5100`).
- Packet 5: `0x0601CB3E` (`p_0th2_006.cpp:710`), `0x06009B90` (`p_0th2_001.cpp:2912`), `0x060056DC` (`p_0th2_000.cpp:2304`).

Fallback decisions: `0x0606BFBC` was rejected because its complete body inlines route9-divergent `0x0606BF20`; `0x06023872` was selected instead and retains its shared body `0x06022D84` plus the unpolled external tail to `0x06022B56`. Calls to rejected functions remain runtime dispatched: `0x0607FAA0` calls fallback `0x0607FB92`, `0x060248FC` calls fallback `0x060249E6`, and `0x0601AF1E` calls fallback `0x0601B00C`. Candidate `0x0601AF1E` is only a wrapper around `0x0601B00C`; it does not inline the previously rejected body.

High-risk contracts retained: `0x0601C68C` performs guest record swaps without caching mutable records across helpers; `0x0601D62C` uses 59 actor records and executes its count/pointer increments in loop slots; `0x0606E0D8` builds a 48-byte descriptor in guest stack and retains the original valid-handle dereference; `0x06023872` enters the complete shared body without adding a frame/call/poll; `0x0607FAA0` captures a callback from guest state+`0x4C`; `0x06009F7C` preserves MACL across signed formatting arithmetic; `0x0607817C` reads its BIOS/service target from guest vector `0x06000344` and retains four unpolled tails; `0x06019C3A` keeps bit-scan loop/T/poll behavior; `0x0601BD50` preserves `<=` tie replacement; `0x0601CB3E` preserves MACL and the incoming-SP+2 argument alias; `0x06009B90` keeps the long-store followed by a big-endian high-halfword reread; `0x060056DC` keeps signed stacked colors, SHAR/T sequence and guest stack cleanup.

Verification: all five tests compile/run with `g++ -std=c++20 -Wall -Wextra -Werror -Iinclude`; Windows Debug and Release P132 CTest each pass 5/5; GNU/Linux Release CTest passes 5/5 after replacing assertion-only packet-5 checks with active checks. Python unittest passes 44/44. The fresh 120-frame vertical smoke confirms original `0TH2.BIN` / `TH2.LOW` CRCs. Serialized baseline, shadow, and native route8..route11 all match `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. All 15 functions remain registered; cumulative counts are **3,347 live / 3,357 target addresses**. GNU/Linux shared-filesystem builds report clock-skew warnings but all tests complete successfully. These four routes do not establish coverage of every branch in each function. No oracle under `src/sh2/` changed.

## P131 AOT sweep — route parity verified (15 native entries)

Revision/source identity: patched NTSC `0TH2.BIN`, `thor2_ntsc_patched_fe11d2fb`, Master SH-2. The canonical numbered AOT bodies were reviewed against the current exact target set and prior fallback records. All 15 chosen addresses were absent from the 3,327-target P130 state and were not previously recorded as a native candidate/rejection. Comments in each editable packet document guest inputs/results, memory/stack layout, poll placement, call return PCs, and non-obvious delay-slot behavior.

Promoted entries by packet:

- Packet 1: `0x06029A18` (`p_0th2_009.cpp:1135`), `0x0602B9CC` (`p_0th2_009.cpp:5081`), `0x0607D288` (`p_0th2_030.cpp:1169`).
- Packet 2: `0x060798B8` (`p_0th2_029.cpp:4165`), `0x0602973C` (`p_0th2_009.cpp:832`), `0x06029C3C` (`p_0th2_009.cpp:1391`).
- Packet 3: `0x0601A6BA` (`p_0th2_005.cpp:3903`), `0x06066130` (`p_0th2_024.cpp:912`), `0x06076D2C` (`p_0th2_028.cpp:7598`).
- Packet 4: `0x06076E98` (`p_0th2_028.cpp:7748`), `0x0601BBE8` (`p_0th2_005.cpp:7015`), `0x06066078` (`p_0th2_024.cpp:809`).
- Packet 5: `0x0607A35E` (`p_0th2_029.cpp:5185`), `0x0601B94C` (`p_0th2_005.cpp:6559`), `0x06025BB8` (`p_0th2_008.cpp:1799`).

Static call/poll contract per entry: `06029A18` 4/4; `0602B9CC` 4/4; `0607D288` 5/5; `060798B8` 2 calls plus 5 SR writes, with all five `sh2_set_sr` immediately followed by a poll (7 polls total); `0602973C` 6 calls plus two polled backedges (8); `06029C3C` 6/6; `0601A6BA` 6 calls plus a polled backedge (7); `06066130` 3/3; `06076D2C` 9/9; `06076E98` 9/9; `0601BBE8` 8/8; `06066078` 7 call sites and 8 polls; `0607A35E` 2/2; `0601B94C` 2/2; `06025BB8` 5 calls plus a polled allocation backedge (6).

High-risk details retained: signed coordinate rounding and SH-2 `T` in `0x06029A18`/`0x0602B9CC`; buffered guest descriptor reads in `0x0607D288`; `0x060798B8` restores only the saved SR interrupt mask while retaining current T/other SR bits; `0x06076D2C` and `0x06076E98` perform nine ordered helper/mask operations, including the original final `+4` offset in `0x06076E98`; `0x0601BBE8` keeps paired stack arguments until their shared cleanup slot; `0x06066078` preserves three callbacks captured from entry `r6`, the JSR-slot SHAR, and the complete shared `0x06065FE6` body. Callback targets stay runtime-dispatched. Other packets preserve guest descriptor aliases, signed/unsigned truncations, guest command-byte reads, and allocation/table-increment behavior.

Verification: all five tests compile/run with `g++ -std=c++20 -Wall -Wextra -Werror -Iinclude`; Windows Debug and Release P131 CTest each pass 5/5; GNU/Linux Release CTest passes 5/5 after replacing assertion-only packet-5 checks with active checks that remain enabled under `NDEBUG`; Python unittest passes 44/44. The fresh 120-frame vertical smoke confirms original `0TH2.BIN` / `TH2.LOW` CRCs. Serialized baseline, shadow, and native route8..route11 all match `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. All 15 candidates remain registered; P131 adds 15 native functions: **3,332 live / 3,342 target addresses**. GNU/Linux shared-filesystem builds report clock-skew warnings, but all packet targets/tests pass. The four route checks do not prove every possible path through each routine. No oracle under `src/sh2/` changed.

## P130 AOT sweep — route parity verified (15 native entries)

Revision/source identity: patched NTSC `0TH2.BIN` / `TH2.LOW`, `thor2_ntsc_patched_fe11d2fb`, Master SH-2. The selected bodies were read in canonical numbered `all_gen` files; no generated retail code was copied into the repository. P130 packets keep editable English contracts for register inputs/results, guest stack aliases, WRAM/MMIO effects, polls, call PR values, and non-obvious delay-slot order.

Promoted entries by packet:

- Packet 1: `0x060161CC` (`p_0th2_004.cpp:2997`), `0x06019AB0` (`p_0th2_005.cpp:2456`), `0x06029D18` (`p_0th2_009.cpp:1488`).
- Packet 2: `0x060070F4` (`p_0th2_000.cpp:5069`), `0x0600548C` (`p_0th2_000.cpp:2072`), `0x06036A44` (`p_0th2_012.cpp:4368`).
- Packet 3: `0x06012C00` (`p_0th2_003.cpp:4304`), `0x06073768` (`p_0th2_027.cpp:6063`), `0x06036C34` (`p_0th2_012.cpp:4579`).
- Packet 4: `0x06073648` (`p_0th2_027.cpp:5915`), `0x0601BA12` (`p_0th2_005.cpp:6660`), `0x060627BE` (`p_0th2_023.cpp:1917`).
- Packet 5: `0x0600DF24` (`p_0th2_002.cpp:1684`), `0x06036E1C` (`p_0th2_012.cpp:4780`), `0x0606ECBC` (`p_0th2_026.cpp:1359`).

Key contracts preserved: `0x060161CC` enters shared body `0x060164F2` with `r6=0`, retaining all seven loop polls and guest record compaction; `0x06019AB0` keeps incoming-SP+2 aliasing and repeated guest descriptor reads; `0x06029D18` preserves four helper return PCs, the actor scratch pointer and its backward poll. Glyph routines retain signed-byte bounds, transparency and cursor side effects. `0x06012C00` intentionally does not inherit P129's 60-entry cap. Both decompression loops preserve signed table indices and pointer increments on skipped-output paths. `0x0601BA12` initializes its 64-entry scan globals before the shared body. `0x0600DF24` retains signed `SHAR` extent conversion and nested grid loops. The string-copy entry `0x0606ECBC` preserves both byte/aligned paths and branches locally to the audited fixed body `0x06071A80` without inventing a poll at the original unpolled jump.

Rejected candidates: `0x0600D65C`, `0x0600D7FC`, and `0x0600DA5C` remain excluded because P57 records their internal-continuation implementation as fallback; `0x0601B112` remains excluded because its complete body re-enters previously boot-divergent `0x0601B00C`. Four replacements (`0x06029D18`, `0x06036A44`, `0x06036C34`, `0x06036E1C`) had no previous fallback record. P128 `0x002EB670` stays on the separately verified AOT fallback.

Verification: all five tests compile/run with `g++ -std=c++20 -Wall -Wextra -Werror -Iinclude`; Windows Debug and Release P130 CTest each pass 5/5; GNU/Linux Release CTest passes 5/5; Python unittest passes 44/44. The 120-frame vertical smoke confirms original `0TH2.BIN` and `TH2.LOW` CRCs. Serialized baseline, shadow, and native route8..route11 all match `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. P130 adds 15 native functions: **3,317 live / 3,327 target addresses**. GNU/Linux shared-filesystem builds emitted clock-skew warnings but all five targets and tests completed. Route parity verifies these four scenarios; unvisited paths within each body remain unverified. No oracle under `src/sh2/` changed.

## P129 AOT sweep — route parity verified (15 native entries)

Revision/source identity: patched NTSC `0TH2.BIN` / `TH2.LOW`, `thor2_ntsc_patched_fe11d2fb`, Master SH-2. The 15 entries were reviewed in canonical numbered generated files under local `%LOCALAPPDATA%\Temp\aot_oth2_boot_clean5\all_gen`; trace copies were excluded. The shortlist reconciled the full current target set, all 14 commented-out historical dispatch cases, and recorded fallback causes. Eight initially considered candidates were rejected due to prior bad-return, route parity, or boot-divergence evidence; replacements were source-reviewed before implementation. No generated retail/AOT body was added to the repository.

Promoted entries by packet:

- Packet 1: `0x06080B78` (`p_0th2_031.cpp:999`), `0x060146A0` (`p_0th2_003.cpp:7509`), `0x06012B24` (`p_0th2_003.cpp:4209`).
- Packet 2: `0x002E776C` (`p_th2_low_001.cpp:1025`), `0x06004108` (`p_0th2_000.cpp:125`), `0x0600ED3C` (`p_0th2_002.cpp:4314`).
- Packet 3: `0x06050682` (`p_0th2_018.cpp:2400`), `0x0602483A` (`p_0th2_007.cpp:7852`), `0x06004BCA` (`p_0th2_000.cpp:1150`).
- Packet 4: `0x0603111E` (`p_0th2_011.cpp:1342`), `0x06035C4C` (`p_0th2_012.cpp:2538`), `0x06066832` (`p_0th2_024.cpp:1913`).
- Packet 5: `0x06018AFE` (`p_0th2_004.cpp:8000`), `0x06065610` (`p_0th2_023.cpp:7406`), `0x06054A58` (`p_0th2_019.cpp:2429`).

The editable native headers document the SH-2 inputs/results and guest stack, WRAM, timing, call, and delay-slot contracts. High-risk details retained include: nine scheduler polls on the selector's backward edges in `0x06080B78`; the 0x114-byte actor clear and signed guest table index in `0x060146A0`; history-ring head/count wrapping and byte sign extension in `0x06012B24`; the four-row glyph path writing 128 guest bytes in `0x002E776C`; sequential overlapping back-reference copies and a two-byte little-endian compressed length inside `0x06004108`; the 64-record / 0x114-stride actor scan in `0x0600ED3C`; ten triples of signed halfwords, alternating ±45 values, in `0x06050682`; the 16-record table loop in `0x0602483A`; repeated queue-state reads and ordered stores in `0x06004BCA`; a guest local reused as long then halfword in `0x0603111E`; retained local pointers across calls and early returns in `0x06035C4C`; signed fixed-point thresholds and T updates in `0x06066832`; actor-relative state and velocity fields in `0x06018AFE`; eight local bytes plus an incoming stack argument in `0x06065610`; and signed-byte countdowns plus positive-long `0xFFF0` followed by word truncation in `0x06054A58`. Every source poll and native call PR matched the AOT site/return PC during a 15-entry static audit.

Verification: all five `g++ -std=c++20 -Wall -Wextra -Werror -Iinclude` tests pass; Debug and Release P129 CTest pass 5/5; all 44 Python tests pass. The 120-frame vertical smoke confirms original `0TH2.BIN` and `TH2.LOW` CRCs. Serialized baseline, `--shadow-game`, and `--native-game` route8..route11 each pass 4/4 with identical hashes `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. All 15 P129 candidates remain native; cumulative direct registration is 3,302 live functions / 3,312 target addresses. Every changed P128/P129 human-maintained source/build file is <=500 lines, and `git diff --check` passes with the checkout's existing CRLF warnings. No oracle under `src/sh2/` changed. This verifies the four tested gameplay routes, not every path through each candidate.

## P126 AOT sweep — route11 timeout isolation

Revision: patched NTSC `0TH2.BIN`, `thor2_ntsc_patched_fe11d2fb`; CPU: Master SH-2. The exact generated SaturnKit AOT bodies were reviewed for 15 eligible entries and translated into five C++20 packets with address constants, exact sign-extension helpers, deterministic tests, and English comments describing guest register inputs, WRAM/MMIO effects, calls, polls, and delay slots.

Fourteen entries are promoted: `0x0600504C`, `0x060049B8`, `0x060739A8`, `0x0606DF28`, `0x06073B32`, `0x0606A0EA`, `0x060786FA`, `0x0600EC96`, `0x0607D1BA`, `0x0601AAE8`, `0x06079B34`, `0x0601A28C`, `0x0601A7C0`, and `0x0601F514`. Candidate `0x06078050` is excluded. It independently prevents native route11 from reaching its checkpoint; exact cause remains UNKNOWN. Reinstating AOT fallback restores the expected route11 hash. It is not in the native target list or dispatch chain.

Verification evidence: P126 packet tests compiled with `g++ -std=c++20 -Wall -Wextra -Werror`; all 44 Python tests passed; CTest passed 5/5; all five packet headers passed syntax checks. Baseline/shadow/native route8..route11 runs matched `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. The final cleaned dispatch passed all four native routes; the vertical slice smoke passed with `0TH2.BIN` and `TH2.LOW` `CRC32_MATCH`. `git diff --check` and the <=500-line scan passed. No oracle under `src/sh2/` was modified.

The address provenance is local SaturnKit generated source in `%LOCALAPPDATA%\Temp\aot_oth2_boot_clean5\all_gen\p_0th2_*.cpp`; generated AOT and retail inputs remain outside the repository. No oracle under `src/sh2/` was modified.

## P128 AOT sweep — route9 divergence isolated; 14 entries promoted

Revision/source identity: patched NTSC `0TH2.BIN` / `TH2.LOW`, `thor2_ntsc_patched_fe11d2fb`, Master SH-2. The canonical numbered AOT bodies were reviewed from local `%LOCALAPPDATA%\Temp\aot_oth2_boot_clean5\all_gen`; trace-copy files were ignored. The shortlist is `0x002E482C`, `0x002EB670`, `0x06076F74`, `0x0601B6EC`, `0x060628E4`, `0x06017FC4`, `0x060287D8`, `0x06051C94`, `0x06063598`, `0x002EB050`, `0x0600E02C`, `0x0603EE0A`, `0x0600C5BE`, `0x060139D0`, and `0x06013A86`.

Static screening reconciled the target list and historical fallback records. It rejected earlier compact-looking candidates that had known route11 failures/crashes, `TH2.LOW` bad return, truncated source, or internal continuation paths. The selected body contracts are:

- `0x002E482C` (2 polls): preserve 16-byte guest locals, stacked call arguments, `EXTS.B` on both `bt/s` edges, and repeated guest byte reads.
- `0x002EB670` (2): actor field accesses and unpolled tail to `0x06013924` after restoring r14 in the JMP slot.
- `0x06076F74` (8): eight calls to `0x0606EC54`; preserve each read-mask-write halfword sequence and reloaded guest arguments.
- `0x0601B6EC` (4): wrapper enters shared body `0x0601B718`; preserve guest local big-endian layout, MACL, eight SHAR operations, and JSR-slot shift before poll.
- `0x060628E4` (5): guest stack arguments, JSR-slot pop, `bt/s` stack adjustment on both edges, and unpolled tail to `0x0601C558` after restoring registers.
- `0x06017FC4` (7): signed actor reads, 4-byte guest local, high-word read after 16-bit shift, and `r0=0` return paths.
- `0x060287D8` (2): actor/global state machine; preserve both-edge delay-slot assignments, scratch/global writes, and unpolled tail to `0x06013924`.
- `0x06051C94` (4): re-`EXTS.B` countdown, preserve T across stores, both-edge store at `0x06051D34`, and word truncation of `0xFFF0`.
- `0x06063598` (5): two allocations, 16-byte guest locals, and on second-allocation failure clear the first object and return its pointer; preserve branch-slot assignments.
- `0x002EB050` (1): at most two actors with stride `0x114`; poll only the taken loop backedge and execute stride update on the final iteration too.
- `0x0600E02C` (2): nested guest grid loops over `0x0609BAA0`, row stride `0x200`; preserve signed halfword truncations and SHAR behavior for negative values.
- `0x0603EE0A` (2): guest scratch/local pointers, signed comparisons, arithmetic wrap, and distinct inclusive/exclusive bounds.
- `0x0600C5BE` (1): after pushes/locals, `ld8(SP+27)` aliases incoming SP+3; preserve signed-vs-unsigned byte comparison and the guest pointer-table read after call.
- `0x060139D0` (1): 20 guest local bytes; `ld16(SP+34)` aliases incoming SP+2; preserve SHAR/EXTS.W results and unpolled tail/RTS delay-slot restores.
- `0x06013A86` (4): 12 locals plus saved guest state; stack loads at SP+34/+36/+40/+44 alias incoming SP+2/+4/+8/+12; preserve T through stores and unpolled tail to `0x0600B204`.

All 15 entries were translated into five documented C++20 packets. The implementations preserve reviewed call/backedge poll sites, `c.t` predicates, delay-slot ordering, guest stack memory, and guest branch-table reads. `0x002EB670` is deliberately not promoted: when enabled, native route9 hashes to `0x34E8C22D`; with that one address on the exact SaturnKit AOT fallback, route9 returns to `0x894E3BBB`. Bisection separately confirmed that `0x002E482C` is safe, and the remaining 13 0TH2 entries were retained native while isolating the TH2.LOW pair. The specific cause inside `0x002EB670` remains UNKNOWN. The unpromoted body and its tests remain available for future correction; the dispatch default leaves the address on fallback and it is absent from `NATIVE_GAME_TARGETS`.

Verification: all five tests compile and run with `g++ -std=c++20 -Wall -Wextra -Werror -Iinclude`; P128 Debug and Release CTest each pass 5/5; all 44 Python tests pass. The 120-frame vertical smoke reports original CRC matches for `0TH2.BIN` and `TH2.LOW`. Serialized baseline, `--shadow-game`, and `--native-game` route8..route11 each pass 4/4 with matching hashes `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, and `0xFE41BE4F`. The initial parallel shadow run had a checkpoint-file collision on route8; a serialized rerun passed all four routes. `git diff --check` passes with the checkout's existing CRLF conversion warnings; every changed P128 source/build file is at most 500 lines. Total direct registrations are 3,287 live functions / 3,297 target addresses. No AOT/generated retail source was copied into the repository and no oracle under `src/sh2/` was modified.

## P127 AOT sweep — verified

Revision/source identity remains patched NTSC `0TH2.BIN`, `thor2_ntsc_patched_fe11d2fb`, Master SH-2. Fifteen canonical AOT bodies passed static review and historical fallback screening: `0x06010C32`, `0x0604FB34`, `0x060517C4`, `0x0601BB50`, `0x06058DA0`, `0x0603D058`, `0x060588E4`, `0x06023926`, `0x06017F28`, `0x0603359E`, `0x0604C328`, `0x0604B428`, `0x060792B4`, `0x06026BB4`, and `0x060385F2`. This establishes candidate eligibility only; dynamic parity is not yet established.

Rejected during screening: `0x06004F56` was a P57 internal-continuation fallback. Its current AOT source has a shared tail, but re-entry needs a separately justified repair rather than automatic promotion. Other prior fallback candidates were screened out; see the P57/P77-P80/P94-P95/P125/P126 dispatch records. Review emphasis for the selected candidates: guest stack aliases at `0x0601BB50` and `0x06017F28`; guest branch-table reads at `0x0604FB34`; shared entries at `0x060588E4`/`0x06023926`; guest MACL save/restore at `0x0604C328`; the `0x0604B428` backedge delay slot; and the scheduler-sensitive call chain rooted at `0x060792B4`.

All 15 selected entries are implemented in five readable packets and connected through the P126 dispatch fallback chain. The native implementations preserve reviewed call/backedge poll sites, `c.t` predicates, delay-slot ordering, guest stack memory, and guest branch-table reads. Five strict GNU C++20 packet tests pass; Debug/Release CTest each pass 5/5; the full dispatch header syntax-check passes. The 120-frame vertical smoke verifies original module CRCs, and route8..route11 match baseline and shadow hashes under native dispatch (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`). This is behavior evidence for those four routes; it does not claim complete path coverage of every P127 entry. P127 adds 15 live functions, bringing the current direct native count to 3,273. Next: review the remaining canonical generated `0TH2.BIN`/`TH2.LOW` entries for P128.

## 2026-12-05 — Compact Remaining AOT Sweep (`RE_GAME_P125_AOT_SWEEP` — 14 Live Functions)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb`, `0TH2.BIN`, Master SH-2, base `0x06004000`, size `535552`, CRC32 `0xD7C226CA`. Sources were canonical numbered files under local SaturnKit `all_gen`; no generated retail code was added to the repository.
- **Promoted:** 14 of 15 reviewed packet candidates are dispatched natively and added to `NATIVE_GAME_TARGETS`:
  - Packet 1: `0x06029B98`, `0x0602B934`, `0x0607F33C`.
  - Packet 2: `0x0602D840`, `0x06047C20`; `0x0600E158` remains AOT fallback.
  - Packet 3: `0x0601CD34`, `0x060644C8`, `0x06079484`.
  - Packet 4: `0x060058AC`, `0x0601723E`, `0x0607A0E4`.
  - Packet 5: `0x0604E77E`, `0x060613B8`, `0x0607EAE0`.
- **Fallback decisions:** `0x0606E1F4` was not selected after its computed jump at `0x0606E234` exposed 32 internal continuation labels and an unresolved dynamic default target. `0x0600E158` was first translated, then removed from native dispatch after route9/route10 hashes diverged. Disabling that entry restored both expected hashes while leaving the other P125 candidates active. Its exact divergence cause remains **UNKNOWN**; the SaturnKit AOT implementation remains authoritative.
- **Trust / Verification:** AOT bodies were reviewed per address. The 14 promoted native entries preserve visible call polls, delay-slot effects, SH-2 `T` updates and guest memory operations. Five packet tests pass under requested `g++` flags and CTest (`5/5`). Windows smoke reaches both `0TH2.BIN` and `TH2.LOW` (`CRC32_MATCH`). Route8..route11 are bit-identical across baseline, `--shadow-game`, and `--native-game`: `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`. Route parity is **BEHAVIOR_VERIFIED** for those scenarios; other call paths remain unverified.
- **Count:** P125 adds 14 live functions, reaching **3,244** live `thor::game` overrides and **3,254** `NATIVE_GAME_TARGETS`.

## 2026-12-05 — Compact Remaining AOT Sweep (`RE_GAME_P124_AOT_SWEEP`, 15 Live Functions — 3,230 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`15` live functions from `p_0th2`, all `15/15` bit-identical on first run):**
  - **Packet 1 (`p124_0th2_1.hpp`, `oth2_native_game_p124_1.hpp`):** `0x060595E4`, `0x0607CC92`, `0x060519E6`.
  - **Packet 2 (`p124_0th2_2.hpp`, `oth2_native_game_p124_2.hpp`):** `0x0606E3F8`, `0x060210FC`, `0x06041AA6`.
  - **Packet 3 (`p124_0th2_3.hpp`, `oth2_native_game_p124_3.hpp`):** `0x06062A0E`, `0x060664C2`, `0x06016BBE`.
  - **Packet 4 (`p124_0th2_4.hpp`, `oth2_native_game_p124_4.hpp`):** `0x0601890A`, `0x0604336E`, `0x060784B4`.
  - **Packet 5 (`p124_0th2_5.hpp`, `oth2_native_game_p124_5.hpp`):** `0x0607E618`, `0x060050C4`, `0x06030BD8`.
- **Verification:** `test_p124_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,230** (`3,240` `NATIVE_GAME_TARGETS`).

## 2026-12-05 — Compact Remaining AOT Sweep (`RE_GAME_P123_AOT_SWEEP` Complete, 15 Live Functions — 3,215 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`, Master SH-2).
- **Recovered (`15` live functions: `14` `0TH2.BIN` + `1` `TH2.LOW`, all `15/15` bit-identical on first run):**
  - **Packet 1 (`p123_0th2_1.hpp`, `oth2_native_game_p123_1.hpp`):** `0x06018C30`, `0x06044D8E`, `0x0607FFF4`.
  - **Packet 2 (`p123_0th2_2.hpp`, `oth2_native_game_p123_2.hpp`):** `0x06080684`, `0x06015250`, `0x0601A61A` (completed after quota reset).
  - **Packet 3 (`p123_0th2_3.hpp`, `oth2_native_game_p123_3.hpp`):** `0x06078408`, `0x06080794`, `0x06047420`.
  - **Packet 4 (`p123_0th2_4.hpp`, `oth2_native_game_p123_4.hpp`):** `0x06063DF8`, `0x06079D74`, `0x002E9C54` (`TH2.LOW`).
  - **Packet 5 (`p123_0th2_5.hpp`, `oth2_native_game_p123_5.hpp`):** `0x060161DC`, `0x06042506`, `0x0605858A`.
- **Verification:** `test_p123_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,215** (`3,225` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Compact Remaining AOT Sweep (`RE_GAME_P122_AOT_SWEEP`, 15 Live Functions — 3,200 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`15` live functions from `p_0th2`, all `15/15` bit-identical on first run):**
  - **Packet 1 (`p122_0th2_1.hpp`, `oth2_native_game_p122_1.hpp`):** `0x06063294`, `0x0607DA62`, `0x06080DB4`.
  - **Packet 2 (`p122_0th2_2.hpp`, `oth2_native_game_p122_2.hpp`):** `0x0600A26E`, `0x0605AC70`, `0x06079CEC`.
  - **Packet 3 (`p122_0th2_3.hpp`, `oth2_native_game_p122_3.hpp`):** `0x0607A70A`, `0x0607D9E0`, `0x0607DBD4`.
  - **Packet 4 (`p122_0th2_4.hpp`, `oth2_native_game_p122_4.hpp`):** `0x0607F824`, `0x0602D990`, `0x06078268`.
  - **Packet 5 (`p122_0th2_5.hpp`, `oth2_native_game_p122_5.hpp`):** `0x0607A65C`, `0x0607E80E`, `0x0600A1EC`.
- **Verification:** `test_p122_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,200** (`3,210` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Compact Remaining AOT Sweep (`RE_GAME_P121_AOT_SWEEP`, 15 Live Functions — 3,185 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`, Master SH-2).
- **Recovered (`15` live functions: `13` `0TH2.BIN` + `2` `TH2.LOW`, all `15/15` bit-identical on first run):**
  - **Packet 1 (`p121_0th2_1.hpp`, `oth2_native_game_p121_1.hpp`):** `0x06041B6A`, `0x0606EC54`, `0x060734BC`.
  - **Packet 2 (`p121_0th2_2.hpp`, `oth2_native_game_p121_2.hpp`):** `0x06076E08`, `0x002EB9F0` (`TH2.LOW`), `0x0600447C`.
  - **Packet 3 (`p121_0th2_3.hpp`, `oth2_native_game_p121_3.hpp`):** `0x0602FC64`, `0x06041F38`, `0x06079E8C`.
  - **Packet 4 (`p121_0th2_4.hpp`, `oth2_native_game_p121_4.hpp`):** `0x06050B56`, `0x0606B124`, `0x06078BBA`.
  - **Packet 5 (`p121_0th2_5.hpp`, `oth2_native_game_p121_5.hpp`):** `0x0607961A`, `0x0607F204`, `0x002E35CA` (`TH2.LOW`).
- **Verification:** `test_p121_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,185** (`3,195` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Compact Remaining AOT Sweep (`RE_GAME_P120_AOT_SWEEP`, 15 Live Functions — 3,170 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`15` live functions from `p_0th2`, all `15/15` bit-identical on first run):**
  - **Packet 1 (`p120_0th2_1.hpp`, `oth2_native_game_p120_1.hpp`):** `0x06078690`, `0x06078B42`, `0x06078F50`.
  - **Packet 2 (`p120_0th2_2.hpp`, `oth2_native_game_p120_2.hpp`):** `0x0607F664`, `0x0608145E`, `0x0607E518`.
  - **Packet 3 (`p120_0th2_3.hpp`, `oth2_native_game_p120_3.hpp`):** `0x06059928`, `0x0606B0B4`, `0x060789C6`.
  - **Packet 4 (`p120_0th2_4.hpp`, `oth2_native_game_p120_4.hpp`):** `0x0607F74C`, `0x0601B5C6`, `0x06054094`.
  - **Packet 5 (`p120_0th2_5.hpp`, `oth2_native_game_p120_5.hpp`):** `0x06067FCC`, `0x06069EE6`, `0x06081684`.
- **Verification:** `test_p120_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,170** (`3,180` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Compact Remaining AOT Sweep (`RE_GAME_P119_AOT_SWEEP`, 15 Live Functions — 3,155 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`15` live functions from `p_0th2`, all `15/15` bit-identical on first run):**
  - **Packet 1 (`p119_0th2_1.hpp`, `oth2_native_game_p119_1.hpp`):** `0x0606707A`, `0x06079660`, `0x0607F41A`.
  - **Packet 2 (`p119_0th2_2.hpp`, `oth2_native_game_p119_2.hpp`):** `0x0607862C`, `0x0607D018`, `0x0607F47A`.
  - **Packet 3 (`p119_0th2_3.hpp`, `oth2_native_game_p119_3.hpp`):** `0x06058D1A`, `0x0607FE38`, `0x0601B274`.
  - **Packet 4 (`p119_0th2_4.hpp`, `oth2_native_game_p119_4.hpp`):** `0x060593E0`, `0x0607EE70`, `0x06081614`.
  - **Packet 5 (`p119_0th2_5.hpp`, `oth2_native_game_p119_5.hpp`):** `0x060818C0`, `0x06081B24`, `0x060699A4`.
- **Verification:** `test_p119_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,155** (`3,165` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Compact Remaining AOT Sweep (`RE_GAME_P118_AOT_SWEEP`, 15 Live Functions — 3,140 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`15` live functions from `p_0th2`, all `15/15` bit-identical on first run):**
  - **Packet 1 (`p118_0th2_1.hpp`, `oth2_native_game_p118_1.hpp`):** `0x0607EE82`, `0x060813DC`, `0x0607855C`.
  - **Packet 2 (`p118_0th2_2.hpp`, `oth2_native_game_p118_2.hpp`):** `0x060790BC`, `0x0607DC4C`, `0x06080D30`.
  - **Packet 3 (`p118_0th2_3.hpp`, `oth2_native_game_p118_3.hpp`):** `0x060816F6`, `0x0608184C`, `0x060527D8`.
  - **Packet 4 (`p118_0th2_4.hpp`, `oth2_native_game_p118_4.hpp`):** `0x06080C94`, `0x0607CF48`, `0x06080738`.
  - **Packet 5 (`p118_0th2_5.hpp`, `oth2_native_game_p118_5.hpp`):** `0x0607CC3A`, `0x0607D8E6`, `0x06080F38`.
- **Verification:** `test_p118_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,140** (`3,150` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Compact Remaining AOT Sweep (`RE_GAME_P117_AOT_SWEEP`, 15 Live Functions — 3,125 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`15` live functions from `p_0th2`, all `15/15` bit-identical on first run with `SH2_POLL(c)` before `native_jsr` / `sh2_set_sr` / backward loop edges):**
  - **Packet 1 (`p117_0th2_1.hpp`, `oth2_native_game_p117_1.hpp`):** `0x0607D8A0`, `0x0607EE34`, `0x06004FAE`.
  - **Packet 2 (`p117_0th2_2.hpp`, `oth2_native_game_p117_2.hpp`):** `0x0600A0F8`, `0x06059248`, `0x0606AC6C`.
  - **Packet 3 (`p117_0th2_3.hpp`, `oth2_native_game_p117_3.hpp`):** `0x0607F16E`, `0x0607F5A4`, `0x0603EA96`.
  - **Packet 4 (`p117_0th2_4.hpp`, `oth2_native_game_p117_4.hpp`):** `0x0604FA48`, `0x06078012`, `0x060780F8`.
  - **Packet 5 (`p117_0th2_5.hpp`, `oth2_native_game_p117_5.hpp`):** `0x0607CBF0`, `0x06081420`, `0x06081930`.
- **Verification:** `test_p117_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,125** (`3,135` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Compact Remaining AOT Sweep (`RE_GAME_P116_AOT_SWEEP`, 15 Live Functions — 3,110 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Key Finding:** `SH2_POLL(c)` decrements `c.budget` before `jsr`/`bsr`/`jmp @r0` in SaturnKit AOT; matching `SH2_POLL(c)` before `native_jsr` / `native_tail_jmp` in P116 preserves exact cycle-budget/IRQ/frame-hash parity across all 15 functions.
- **Recovered (`15` live functions from `p_0th2`):**
  - **Packet 1 (`p116_0th2_1.hpp`, `oth2_native_game_p116_1.hpp`):** `0x060818AA`, `0x06048334`, `0x06081898`.
  - **Packet 2 (`p116_0th2_2.hpp`, `oth2_native_game_p116_2.hpp`):** `0x0607EBD8`, `0x0607EEBE`, `0x06080654`.
  - **Packet 3 (`p116_0th2_3.hpp`, `oth2_native_game_p116_3.hpp`):** `0x0603F6C0`, `0x0607FA6E`, `0x06080D7C`.
  - **Packet 4 (`p116_0th2_4.hpp`, `oth2_native_game_p116_4.hpp`):** `0x060814DE`, `0x06035F96`, `0x0601B820`.
  - **Packet 5 (`p116_0th2_5.hpp`, `oth2_native_game_p116_5.hpp`):** `0x060790F0`, `0x06049C2E`, `0x0607D816`.
- **Verification:** `test_p116_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,110** (`3,120` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Final Clean Leaf Sweep (`RE_GAME_P115_LEAF_SWEEP`, 4 Live Functions — 3,095 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`4` final clean leaf/non-prologue functions from `find_p111.py`):**
  - **Packet 1 (`p115_0th2_1.hpp`, `oth2_native_game_p115_1.hpp`):** `0x060258FA`, `0x060494E2`, `0x06064BEA`.
  - **Packet 2 (`p115_0th2_2.hpp`, `oth2_native_game_p115_2.hpp`):** `0x060656C6`.
- **Verification:** `test_p115_0th2_{1..2}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,095** (`3,105` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Leaf / Non-Prologue Sweep (`RE_GAME_P114_LEAF_SWEEP`, 14 Live Functions — 3,091 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`14` live leaf/non-prologue functions from `find_p111.py`):**
  - **Packet 1 (`p114_0th2_1.hpp`, `oth2_native_game_p114_1.hpp`):** `0x060670C6`, `0x0606A026`, `0x060725FA`.
  - **Packet 2 (`p114_0th2_2.hpp`, `oth2_native_game_p114_2.hpp`):** `0x06068326`, `0x060492DA`, `0x0606AA1A`.
  - **Packet 3 (`p114_0th2_3.hpp`, `oth2_native_game_p114_3.hpp`):** `0x060302BE`, `0x060675EE` (`0x0600FF90` diverged on `route9` -> excluded to fallback).
  - **Packet 4 (`p114_0th2_4.hpp`, `oth2_native_game_p114_4.hpp`):** `0x0604B566`, `0x0604B676`, `0x0605F98E`.
  - **Packet 5 (`p114_0th2_5.hpp`, `oth2_native_game_p114_5.hpp`):** `0x06072ED6`, `0x06028AA6`, `0x0604965A`.
- **Verification:** `test_p114_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,091** (`3,101` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Leaf / Non-Prologue Sweep (`RE_GAME_P113_LEAF_SWEEP`, 14 Live Functions — 3,077 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`14` live leaf/non-prologue functions from `find_p111.py`):**
  - **Packet 1 (`p113_0th2_1.hpp`, `oth2_native_game_p113_1.hpp`):** `0x0603EA1A`, `0x06068926` (`0x060041C4` diverged on `route11` -> excluded to fallback).
  - **Packet 2 (`p113_0th2_2.hpp`, `oth2_native_game_p113_2.hpp`):** `0x0601E0FA`, `0x0601DB26`, `0x0603B34A`.
  - **Packet 3 (`p113_0th2_3.hpp`, `oth2_native_game_p113_3.hpp`):** `0x06027EEE`, `0x060680BE`, `0x0606B436`.
  - **Packet 4 (`p113_0th2_4.hpp`, `oth2_native_game_p113_4.hpp`):** `0x0602C462`, `0x0604C862`, `0x06028D02`.
  - **Packet 5 (`p113_0th2_5.hpp`, `oth2_native_game_p113_5.hpp`):** `0x0606B766`, `0x060669F6`, `0x0604A04A`.
- **Verification:** `test_p113_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,077** (`3,087` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Leaf / Non-Prologue Sweep (`RE_GAME_P112_LEAF_SWEEP`, 15 Live Functions — 3,063 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`, Master SH-2).
- **Recovered (`15` live leaf/non-prologue functions from `find_p111.py`):**
  - **Packet 1 (`p112_0th2_1.hpp`, `oth2_native_game_p112_1.hpp`):** `0x0606559E`, `0x06058AD2`, `0x0606552A`.
  - **Packet 2 (`p112_0th2_2.hpp`, `oth2_native_game_p112_2.hpp`):** `0x06053FFA`, `0x0603F75E`, `0x002F804E` (`TH2.LOW`).
  - **Packet 3 (`p112_0th2_3.hpp`, `oth2_native_game_p112_3.hpp`):** `0x0601D8D0`, `0x06010E9A`, `0x06052330`.
  - **Packet 4 (`p112_0th2_4.hpp`, `oth2_native_game_p112_4.hpp`):** `0x06067C22`, `0x0601D8F2`, `0x0605536A`.
  - **Packet 5 (`p112_0th2_5.hpp`, `oth2_native_game_p112_5.hpp`):** `0x0606AFEA`, `0x060685CA`, `0x0601E6D6`.
- **Verification:** `test_p112_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,063** (`3,073` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Leaf / Non-Prologue Sweep (`RE_GAME_P111_LEAF_SWEEP`, 15 Live Functions — 3,048 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`15` live leaf/short functions without prologues from `find_p111.py`):**
  - **Packet 1 (`p111_0th2_1.hpp`, `oth2_native_game_p111_1.hpp`):** `0x0601EAFE`, `0x0604D2B6`, `0x0605239E`.
  - **Packet 2 (`p111_0th2_2.hpp`, `oth2_native_game_p111_2.hpp`):** `0x06064932`, `0x06068416`, `0x0607D936`.
  - **Packet 3 (`p111_0th2_3.hpp`, `oth2_native_game_p111_3.hpp`):** `0x0605239A`, `0x06053B02`, `0x0604171E`.
  - **Packet 4 (`p111_0th2_4.hpp`, `oth2_native_game_p111_4.hpp`):** `0x0606840E`, `0x0606AB16`, `0x06052862`.
  - **Packet 5 (`p111_0th2_5.hpp`, `oth2_native_game_p111_5.hpp`):** `0x0603C20A`, `0x06037C36`, `0x0606486E`.
- **Verification:** `test_p111_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,048** (`3,058` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Prologue / Tail-Branch Sweep (`RE_GAME_P110_SWEEP` Packets 2, 4, 5, 9 Live Functions — 3,033 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`9` live functions — completing all `15` functions of `RE_GAME_P110_SWEEP`):**
  - **Packet 2 (`p110_0th2_2.hpp`, `oth2_native_game_p110_2.hpp`):** `0x060550DE`, `0x0601F96C`, `0x06031976`.
  - **Packet 4 (`p110_0th2_4.hpp`, `oth2_native_game_p110_4.hpp`):** `0x06071D04` (`__dmul` IEEE-754 double multiply), `0x060314E8`, `0x0601FAC6`.
  - **Packet 5 (`p110_0th2_5.hpp`, `oth2_native_game_p110_5{,b}.hpp`):** `0x0602A50C`, `0x06048F98` (`0x06049050` tail), `0x0607BBB8` (`0x0607BE0C` / `0x0607C374` tails).
- **Verification:** `test_p110_0th2_{2,4,5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,033** (`3,043` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Prologue / Tail-Branch Sweep (`RE_GAME_P110_SWEEP` Packets 1 & 3, 6 Live Functions — 3,024 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`6` live functions):**
  - **Packet 1 (`p110_0th2_1.hpp`, `oth2_native_game_p110_1.hpp`):** `0x0606B6C8`, `0x06028698` (5th stack arg push/pop around `0x0601A28C`), `0x0601FC9C`.
  - **Packet 3 (`p110_0th2_3.hpp`, `oth2_native_game_p110_3.hpp`):** `0x060357C4`, `0x06037182`, `0x060363A8`.
- **Checkpoint:** Packets 2, 4, 5 (`p110_disasm_{2,4,5}.txt`, 9 functions) hit provider quota `RESOURCE_EXHAUSTED (429)` and remain queued for the next shift.
- **Verification:** `test_p110_0th2_{1,3}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,024** (`3,034` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Prologue / Tail-Branch Sweep (`RE_GAME_P109_SWEEP`, 12 Live Functions — 3,018 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`12` live functions):**
  - **Packet 1 (`p109_0th2_1.hpp`, `oth2_native_game_p109_1.hpp`):** `0x0605A7F6`, `0x06023728` (`0x06034904` diverged on `route11` -> excluded to fallback).
  - **Packet 2 (`p109_0th2_2.hpp`, `oth2_native_game_p109_2.hpp`):** `0x06033E2C`, `0x06054E08` (`0x06034A70` diverged on `route10` -> excluded to fallback).
  - **Packet 3 (`p109_0th2_3.hpp`, `oth2_native_game_p109_3.hpp`):** `0x0604ED92`, `0x0605873A` (`0x060347A4` diverged on `route11` -> excluded to fallback).
  - **Packet 4 (`p109_0th2_4.hpp`, `oth2_native_game_p109_4.hpp`):** `0x06031878`, `0x06033BF2`, `0x0604EC7C`.
  - **Packet 5 (`p109_0th2_5.hpp`, `oth2_native_game_p109_5.hpp`):** `0x0602694C`, `0x0604EF94`, `0x06034F40`.
- **Verification:** `test_p109_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,018** (`3,028` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Compact Prologue / Tail-Branch Sweep (`RE_GAME_P108_SWEEP`, 15 Live Functions — 3,006 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`15` live functions, `16..80` words, `find_p108.py`):**
  - **Packet 1 (`p108_0th2_1.hpp`, `oth2_native_game_p108_1.hpp`):** `0x060230E4`, `0x0606788C`, `0x0603886E`.
  - **Packet 2 (`p108_0th2_2.hpp`, `oth2_native_game_p108_2.hpp`):** `0x06066F2C`, `0x06033B8C`, `0x0603403A`.
  - **Packet 3 (`p108_0th2_3.hpp`, `oth2_native_game_p108_3.hpp`):** `0x06066574`, `0x06054CE4`, `0x0604DC08`.
  - **Packet 4 (`p108_0th2_4.hpp`, `oth2_native_game_p108_4.hpp`):** `0x06050C0E`, `0x06033B08`, `0x060674AE`.
  - **Packet 5 (`p108_0th2_5.hpp`, `oth2_native_game_p108_5.hpp`):** `0x06054B26`, `0x0606B5DA`, `0x0605390C`.
- **Verification:** `test_p108_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **3,006** (`3,016` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Final `braf` Jump-Table Sweep (`RE_GAME_P107_BRAF_SWEEP`, 5 Live Functions — 2,991 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`5` live `braf @rn` jump-table functions — completing all `braf` prologues in `0TH2.BIN`):**
  - **Packet 1 (`p107_0th2_1.hpp`, `oth2_native_game_p107_1.hpp`):** `0x06046B7C` (17-entry `braf` table `0x06046D6C..0x06046D8C`).
  - **Packet 2 (`p107_0th2_2.hpp`, `oth2_native_game_p107_2{,b}.hpp`):** `0x06045A40` (17-entry + 11-entry `braf` tables).
  - **Packet 3 (`p107_0th2_3.hpp`, `oth2_native_game_p107_3{,b}.hpp`):** `0x0606C16C` (3 `braf` tables + unrolled loop `SH2_POLL(c)`).
  - **Packet 4 (`p107_0th2_4.hpp`, `oth2_native_game_p107_4{,b,c}.hpp`):** `0x0605AD00` (17-entry `braf` table + 8-proj / 43-entity loops `SH2_POLL(c)`).
  - **Packet 5 (`p107_0th2_5.hpp`, `oth2_native_game_p107_5{,b,c,d}.hpp`):** `0x06055760` (4 `braf` tables + `0x060562EC` / `0x060565F0` loops `SH2_POLL(c)`).
- **Verification:** `test_p107_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **2,991** (`3,001` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — `braf` Jump-Table Sweep (`RE_GAME_P106_BRAF_SWEEP`, 9 Live Functions — 2,986 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`9` live `braf @rn` jump-table functions):**
  - **Packet 1 (`p106_0th2_1.hpp`, `oth2_native_game_p106_1.hpp`):** `0x06048718`, `0x06031BE6` (`0x06029368` diverged on `route9` frame `3930` -> excluded to fallback).
  - **Packet 2 (`p106_0th2_2.hpp`, `oth2_native_game_p106_2.hpp`):** `0x0603A5D0`, `0x06047DC4`.
  - **Packet 3 (`p106_0th2_3.hpp`, `oth2_native_game_p106_3.hpp`):** `0x0602CE5C`, `0x0603BF68`.
  - **Packet 4 (`p106_0th2_4.hpp`, `oth2_native_game_p106_4.hpp`):** `0x06030838`, `0x0605DFBC`.
  - **Packet 5 (`p106_0th2_5.hpp`, `oth2_native_game_p106_5.hpp`):** `0x060439F0`.
- **Verification:** `test_p106_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **2,986** (`2,996` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Final No-`braf` `0TH2.BIN` Sweep (`RE_GAME_P105_SWEEP`, 5 Live Functions — 2,977 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`5` live functions — final clean no-`braf` functions in `0TH2.BIN`):**
  - **Packet 1 (`p105_0th2_1.hpp`, `oth2_native_game_p105_1.hpp`):** `0x06040CC2` (51 insns), `0x06071B1C` (47 insns, custom-ABI `r3..r5` + `SH2_POLL(c)`).
  - **Packet 2 (`p105_0th2_2.hpp`, `oth2_native_game_p105_2.hpp`):** `0x0601772C` (483 insns, tail helper `0x06017B52`, 8-slot scan loop `SH2_POLL(c)`).
  - **Packet 3 (`p105_0th2_3.hpp`, `oth2_native_game_p105_3{,b,c}.hpp`):** `0x06056D34` (1,152 insns, states `0..7` + 59-entry `0x06089278` loop `SH2_POLL(c)`).
  - **Packet 4 (`p105_0th2_4.hpp`, `oth2_native_game_p105_4{,b,c}.hpp`):** `0x0605E4F4` (1,325 insns, split across `4/4b/4c`).
- **Verification:** `test_p105_0th2_{1..4}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **2,977** (`2,987` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Extended `<=600`-Insn Sweep (`RE_GAME_P104_SWEEP`, 6 Live Functions — 2,972 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`, Master SH-2).
- **Recovered (`6` live functions from `find_p104.py`):**
  - **Packet 1 (`p104_0th2_1.hpp`, `oth2_native_game_p104_1.hpp`):** `0x0604E620` (160 insns, tail helper `0x0604E908`), `0x06044460` (264 insns).
  - **Packet 2 (`p104_0th2_2.hpp`, `oth2_native_game_p104_2.hpp`):** `0x06045444` (277 insns, velocity/Z-chase steering).
  - **Packet 3 (`p104_0th2_3.hpp`, `oth2_native_game_p104_3.hpp`):** `0x06060A6C` (338 insns, dual loop `SH2_POLL(c)`).
  - **Packet 4 (`p104_0th2_4.hpp`, `oth2_native_game_p104_4.hpp`):** `0x0601F1FC` (339 insns, `0x06085138` state-table tail dispatch).
  - **Packet 5 (`p104_0th2_5.hpp`, `oth2_native_game_p104_5.hpp`):** `0x002E2C68` (`TH2.LOW`, 427 insns, status/UI/spirit icon overlay dispatcher).
- **Verification:** `test_p104_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **2,972** (`2,982` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Shared-Epilogue / Mid-Entry Sweep (`RE_GAME_P103_SWEEP`, 15 Live Functions — 2,966 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`15` live functions, `insns 62..235`, `find_p103.py`):**
  - **Packet 1 (`p103_0th2_1.hpp`, `oth2_native_game_p103_1.hpp`):** `0x06067AD6`, `0x0604387A`, `0x0603281E`.
  - **Packet 2 (`p103_0th2_2.hpp`, `oth2_native_game_p103_2.hpp`):** `0x0603D676`, `0x06050A82`, `0x060287E0`.
  - **Packet 3 (`p103_0th2_3.hpp`, `oth2_native_game_p103_3.hpp`):** `0x060400DA`, `0x0602C730`, `0x0604FC0E`.
  - **Packet 4 (`p103_0th2_4.hpp`, `oth2_native_game_p103_4.hpp`):** `0x0603B702`, `0x0607C9F4`, `0x0607C880`.
  - **Packet 5 (`p103_0th2_5.hpp`, `oth2_native_game_p103_5.hpp`):** `0x06038CDE`, `0x0604F0CE`, `0x0606D118` (`0x0606D192` loop with `SH2_POLL(c)`).
- **Verification:** `test_p103_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **2,966** (`2,976` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Stack-Arg / Scratch-Push Sweep (`RE_GAME_P102_SWEEP` Packets 2–5, 12 Live Functions — 2,951 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`12` live functions, completing all `15` functions of `RE_GAME_P102_SWEEP`):**
  - **Packet 2 (`p102_0th2_2.hpp`, `oth2_native_game_p102_2.hpp`):** `0x06043FDE`, `0x0603CD30`, `0x0604F282`.
  - **Packet 3 (`p102_0th2_3.hpp`, `oth2_native_game_p102_3.hpp`):** `0x06048CD0` (descriptor-table loop with `SH2_POLL(c)`), `0x06062FFC`, `0x060639FE`.
  - **Packet 4 (`p102_0th2_4.hpp`, `oth2_native_game_p102_4.hpp`):** `0x0606D764`, `0x06054574`, `0x06058926` (custom reg-arg passing to `0x0606DF28`, loop `SH2_POLL(c)`).
  - **Packet 5 (`p102_0th2_5.hpp`, `oth2_native_game_p102_5.hpp`):** `0x0603B904`, `0x0604F0C6`, `0x0606252C` (43-slot loop at `0x060625AC` with `SH2_POLL(c)`).
- **Verification:** `test_p102_0th2_{2..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **2,951** (`2,961` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Stack-Arg / Scratch-Push Sweep (`RE_GAME_P102_SWEEP` Packet 1, 3 Live Functions — 2,939 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`3` live functions from `p102_0th2_1.hpp` / `oth2_native_game_p102_1.hpp`):**
  - `0x06062736`, `0x06048534`, `0x0604AEB2` (balanced `bal_ok` functions with scratch/stack-arg pushes on `c.r[15]`).
- **Checkpoint:** Packets 2–5 (`p102_disasm_{2..5}.txt`, 12 functions) hit provider quota `RESOURCE_EXHAUSTED (429)` and remain queued for the next shift.
- **Verification:** `test_p102_0th2_1` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **2,939** (`2,949` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Extended `0TH2.BIN` Sweep (`RE_GAME_P101_SWEEP`, 5 Live Functions — 2,936 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`5` live functions from extended `<=1000`-insn / non-`jmp @rn` scan):**
  - **Packet 1 (`p101_0th2_1.hpp`, `oth2_native_game_p101_1.hpp`):** `0x0606EA52` (9 insns, status dispatcher), `0x0607E190` (71 insns, status mapper).
  - **Packet 2 (`p101_0th2_2.hpp`, `oth2_native_game_p101_2.hpp`):** `0x06011D80` (395 insns, `0x060120B8` tail branch).
  - **Packet 3 (`p101_0th2_3.hpp`, `oth2_native_game_p101_3.hpp`):** `0x060226D0` (501 insns).
  - **Packet 4 (`p101_0th2_4.hpp`, `oth2_native_game_p101_4.hpp`, `oth2_native_game_p101_4b.hpp`):** `0x06057798` (578 insns, states `0..7` handler).
- **Excluded (stays fallback):** `0x06007AB4` (`p101_0th2_5.hpp` / `oth2_native_game_p101_5.hpp`, 875 insns) diverged in `--native-game` (`missing PIPE_STATE at frame 3810/3930` on `route8..route11`); bisected out of `oth2_native_game_p101_dispatch.hpp` and `patch_saturnkit_overlay_targets.py`.
- **Verification:** `test_p101_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **2,936** (`2,946` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Indirect-Tail Sweep (`RE_GAME_P100_INDIRECT_TAIL_SWEEP`, 9 Live Functions — 2,931 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2, `base=0x06004000`, `size=535552`, `crc=0xD7C226CA`).
- **Recovered (`9` live functions, final `9` clean `jmp @rn` candidates `insns 271..315` from `find_p81.py`):**
  - **Packet 1 (`p100_0th2_1.hpp`, `oth2_native_game_p100_1.hpp`):** `0x06021E40` (tail-branch to `0x06021934`), `0x06027FE4` (jump-table `0x06085360`).
  - **Packet 2 (`p100_0th2_2.hpp`, `oth2_native_game_p100_2.hpp`):** `0x06023934` (tail-branch to `0x06022B56`), `0x0602C08E` (tail-branch to `0x0602BE78`, stack-arg push/pop around `0x0601A28C`).
  - **Packet 3 (`p100_0th2_3.hpp`, `oth2_native_game_p100_3.hpp`):** `0x060215CC` (jump-table `0x0608517C`), `0x0603E0D4` (slot byte comparison vs `0x0601B3F6`).
  - **Packet 4 (`p100_0th2_4.hpp`, `oth2_native_game_p100_4.hpp`):** `0x06035D1C` (tail-branches `0x06035D5C`, `0x06035DAA` -> `0x06035E88`), `0x060262E8` (jump-table `0x06085310`).
  - **Packet 5 (`p100_0th2_5.hpp`, `oth2_native_game_p100_5.hpp`):** `0x0604E176` (tail-branch to `0x0604E2D8`, 23-iter clear loop `0x0604E2FC..0x0604E30A` with `SH2_POLL(c)`).
- **Verification:** `test_p100_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `route8..route11` bit-identical (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Total live: **2,931** (`2,941` `NATIVE_GAME_TARGETS`), `0` remaining `find_p81.py` candidates (`<=350` insns).

## 2026-12-04 — Indirect-Tail Sweep (`RE_GAME_P99_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,922 Milestone)

- **Scope & provenance:** Recovered 15 `0TH2.BIN` (`CRC32=0xD7C226CA`, `US` revision) indirect-tail (`jmp @rn`) functions (`insns 166..227` from `find_p81.py`, `9` remaining):
  - `p99_1` ([p99_0th2_1.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p99_0th2_1.hpp)): `0x0605FFD6` (5-iter spawn loop `SH2_POLL(c)`), `0x0603E600` (`0x060859A0` jump-table), `0x06054192` (tail loop `SH2_POLL(c)`).
  - `p99_2` ([p99_0th2_2.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p99_0th2_2.hpp)): `0x0603BB8C`, `0x0606CBFC`, `0x06047504`.
  - `p99_3` ([p99_0th2_3.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p99_0th2_3.hpp)): `0x0604472A`, `0x0604DED0`, `0x0606501C`.
  - `p99_4` ([p99_0th2_4.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p99_0th2_4.hpp)): `0x060645A0`, `0x06038CD8`, `0x06034D48`.
  - `p99_5` ([p99_0th2_5.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p99_0th2_5.hpp)): `0x06052D3C`, `0x0603E86A` (`0x060859A0` jump-table), `0x0604CAFC`.
- **Verification:** `test_p99_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `oth2_vertical_slice_probe.exe` (`2,922` live, `2,932` `NATIVE_GAME_TARGETS`) achieves `ALL_PARITY_OK=True` on `route8..route11` across baseline/`--shadow-game`/`--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).

## 2026-12-04 — Indirect-Tail Sweep (`RE_GAME_P98_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,907 Milestone)

- **Scope & provenance:** Recovered 15 `0TH2.BIN` (`CRC32=0xD7C226CA`, `US` revision) indirect-tail (`jmp @rn`) functions (`insns 143..165` from `find_p81.py`, `24` remaining):
  - `p98_1` ([p98_0th2_1.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p98_0th2_1.hpp)): `0x060220D0`, `0x06039934`, `0x06037A74` (with `0x0608585C` jump-table `native_tail_jmp`).
  - `p98_2` ([p98_0th2_2.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p98_0th2_2.hpp)): `0x0603AAD8` (`0x06085910` jump-table), `0x06065C30` (`0x06086290` jump-table), `0x060507AC`.
  - `p98_3` ([p98_0th2_3.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p98_0th2_3.hpp)): `0x0603DBBA` (`0x060859A0` jump-table), `0x060397E2`, `0x0605E390`.
  - `p98_4` ([p98_0th2_4.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p98_0th2_4.hpp)): `0x06055228`, `0x0603D92C` (`0x060859A0` jump-table), `0x0602A8E4` (with 2-iter loop `SH2_POLL(c)`).
  - `p98_5` ([p98_0th2_5.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p98_0th2_5.hpp)): `0x060633FA`, `0x06063B5A`, `0x0604FF84`.
- **Verification:** `test_p98_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `oth2_vertical_slice_probe.exe` (`2,907` live, `2,917` `NATIVE_GAME_TARGETS`) achieves `ALL_PARITY_OK=True` on `route8..route11` across baseline/`--shadow-game`/`--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).

## 2026-12-04 — Indirect-Tail Sweep (`RE_GAME_P97_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,892 Milestone)

- **Scope & provenance:** Recovered 15 `0TH2.BIN` (`CRC32=0xD7C226CA`, `US` revision) indirect-tail (`jmp @rn`) functions (`insns 130..140` from `find_p81.py`, `39` remaining):
  - `p97_1` ([p97_0th2_1.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p97_0th2_1.hpp)): `0x0603FF8C`, `0x06042EA4`, `0x060391C6`.
  - `p97_2` ([p97_0th2_2.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p97_0th2_2.hpp)): `0x0603A232`, `0x06050EBC`, `0x0603D77C` (with `0x060859A0` jump-table `native_tail_jmp`).
  - `p97_3` ([p97_0th2_3.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p97_0th2_3.hpp)): `0x06043126`, `0x060354CE`, `0x06010CB4`.
  - `p97_4` ([p97_0th2_4.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p97_0th2_4.hpp)): `0x060534CE`, `0x0603705E`, `0x06051480`.
  - `p97_5` ([p97_0th2_5.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p97_0th2_5.hpp)): `0x060361CE`, `0x06043580`, `0x0603B6FA`.
- **Verification:** `test_p97_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `oth2_vertical_slice_probe.exe` (`2,892` live, `2,902` `NATIVE_GAME_TARGETS`) achieves `ALL_PARITY_OK=True` on `route8..route11` across baseline/`--shadow-game`/`--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).

## 2026-12-04 — Indirect-Tail Sweep (`RE_GAME_P96_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,877 Milestone)

- **Scope & provenance:** Recovered 15 `0TH2.BIN` (`CRC32=0xD7C226CA`, `US` revision) indirect-tail (`jmp @rn`) functions (`insns 124..130` from `find_p81.py`, `54` remaining):
  - `p96_1` ([p96_0th2_1.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p96_0th2_1.hpp)): `0x06041090`, `0x06024E42`, `0x06068F1C`.
  - `p96_2` ([p96_0th2_2.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p96_0th2_2.hpp)): `0x0600FBBC` (with loop `SH2_POLL(c)`), `0x0604DC84`, `0x06020D60` (with loop `SH2_POLL(c)`).
  - `p96_3` ([p96_0th2_3.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p96_0th2_3.hpp)): `0x06043252`, `0x06065B08`, `0x0602A77C`.
  - `p96_4` ([p96_0th2_4.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p96_0th2_4.hpp)): `0x060638D6`, `0x06041538`, `0x06034B32`.
  - `p96_5` ([p96_0th2_5.hpp](file:///c:/Github/Sega-Thor-2/include/thor/game/p96_0th2_5.hpp)): `0x060436AE`, `0x0604E074` (with 23-iter clear loop `SH2_POLL(c)`), `0x0603F760`.
- **Verification:** `test_p96_0th2_{1..5}` PASS (`-Wall -Wextra -Werror`); `oth2_vertical_slice_probe.exe` (`2,877` live, `2,887` `NATIVE_GAME_TARGETS`) achieves `ALL_PARITY_OK=True` on `route8..route11` across baseline/`--shadow-game`/`--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).

## 2026-12-04 — Indirect-Tail Sweep (`RE_GAME_P95_INDIRECT_TAIL_SWEEP`, 12 Live Functions — 2,862 Milestone)

- **Scope & provenance:** Master SH-2, `0TH2.BIN` (`thor2_ntsc_patched_fe11d2fb`, CRC32 `0xD7C226CA`).
- **Recovered & live-promoted functions (`12`):**
  - Packet 1 (`p95_0th2_1.hpp`): `0x0600F9E8`, `0x0604300E`, `0x0604346A`
  - Packet 2 (`p95_0th2_2.hpp`): `0x060423FC`, `0x060539AC` (`0x0602F9A4` excluded to fallback: caused `missing PIPE_STATE` at frame `3810`/`3930` on `route8..route11`)
  - Packet 3 (`p95_0th2_3.hpp`): `0x06052250`, `0x06040DA0`, `0x06064238`
  - Packet 4 (`p95_0th2_4.hpp`): `0x06037384`, `0x06020250` (`0x0602F5DC` excluded to fallback: caused `missing PIPE_STATE` at frame `3810`/`3930` on `route8..route11`)
  - Packet 5 (`p95_0th2_5.hpp`): `0x0603C6D6`, `0x0603A388` (`0x0602F8A0` excluded to fallback)
- **Verification:** `test_p95_0th2_{1..5}` compiled cleanly (`-std=c++20 -Wall -Wextra -Werror`) and passed; 120-frame vertical slice boot (`oth2_vertical_slice_probe.exe`) passed; `route8..route11` bit-identical across baseline/`--shadow-game`/`--native-game` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`).
- **Total live recovered functions:** `2,862` (`2,872` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Indirect-Tail Sweep (`RE_GAME_P94_INDIRECT_TAIL_SWEEP`, 12 Live Functions — 2,850 Milestone)

- **Scope & provenance:** Master SH-2, `0TH2.BIN` (`thor2_ntsc_patched_fe11d2fb`, CRC32 `0xD7C226CA`).
- **Recovered & live-promoted functions (`12`):**
  - Packet 1 (`p94_0th2_1.hpp`): `0x06050400`, `0x06063184` (`0x0602F4F8` excluded to fallback: caused `missing PIPE_STATE` at frame `3810`/`3930` on `route8..route11`)
  - Packet 2 (`p94_0th2_2.hpp`): `0x06039A7C`, `0x060365CA` (`0x0602F6D8` excluded to fallback: caused `missing PIPE_STATE` at frame `3810`/`3930` on `route8..route11`)
  - Packet 3 (`p94_0th2_3.hpp`): `0x0603B15C`, `0x06059786` (`0x0602F7BC` excluded to fallback: caused `missing PIPE_STATE` at frame `3810`/`3930` on `route8..route11`)
  - Packet 4 (`p94_0th2_4.hpp`): `0x0603DD4A`, `0x0602FB80`, `0x06037780`
  - Packet 5 (`p94_0th2_5.hpp`): `0x0601DCC4`, `0x06039310`, `0x06049D44`
- **Verification:** `test_p94_0th2_{1..5}` compiled cleanly (`-std=c++20 -Wall -Wextra -Werror`) and passed; 120-frame vertical slice boot (`oth2_vertical_slice_probe.exe`) passed; `route8..route11` bit-identical across baseline/`--shadow-game`/`--native-game` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`).
- **Total live recovered functions:** `2,850` (`2,860` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Indirect-Tail Sweep (`RE_GAME_P93_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,838 Milestone)

- **Scope & provenance:** Master SH-2, `0TH2.BIN` (`thor2_ntsc_patched_fe11d2fb`, CRC32 `0xD7C226CA`).
- **Recovered & live-promoted functions (`15`):**
  - Packet 1 (`p93_0th2_1.hpp`): `0x0602E15C`, `0x0603237A`, `0x060260C4`
  - Packet 2 (`p93_0th2_2.hpp`): `0x06039B84`, `0x060536FE`, `0x06034100`
  - Packet 3 (`p93_0th2_3.hpp`): `0x0603FD24`, `0x06012134`, `0x0603CB6C`
  - Packet 4 (`p93_0th2_4.hpp`): `0x0604017A`, `0x0602AD08`, `0x060658C2`
  - Packet 5 (`p93_0th2_5.hpp`): `0x0604EEA6`, `0x060100EE`, `0x06020E9C`
- **Verification:** `test_p93_0th2_{1..5}` compiled cleanly (`-std=c++20 -Wall -Wextra -Werror`) and passed; 120-frame vertical slice boot (`oth2_vertical_slice_probe.exe`) passed; `route8..route11` bit-identical across baseline/`--shadow-game`/`--native-game` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Zero exclusions.
- **Total live recovered functions:** `2,838` (`2,848` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Indirect-Tail Sweep (`RE_GAME_P92_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,823 Milestone)

- **Scope & provenance:** Master SH-2, `0TH2.BIN` (`thor2_ntsc_patched_fe11d2fb`, CRC32 `0xD7C226CA`).
- **Recovered & live-promoted functions (`15`):**
  - Packet 1 (`p92_0th2_1.hpp`): `0x060320B4`, `0x0602E2EC`, `0x0605F458`
  - Packet 2 (`p92_0th2_2.hpp`): `0x0603B616`, `0x06035932`, `0x0602EBA0`
  - Packet 3 (`p92_0th2_3.hpp`): `0x06052442`, `0x0603E544`, `0x0603E7A8`
  - Packet 4 (`p92_0th2_4.hpp`): `0x06069688`, `0x060471F4`, `0x06049C60`
  - Packet 5 (`p92_0th2_5.hpp`): `0x06010DCA`, `0x0604DB1A`, `0x0602DEAE`
- **Verification:** `test_p92_0th2_{1..5}` compiled cleanly (`-std=c++20 -Wall -Wextra -Werror`) and passed; 120-frame vertical slice boot (`oth2_vertical_slice_probe.exe`) passed; `route8..route11` bit-identical across baseline/`--shadow-game`/`--native-game` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Zero exclusions.
- **Total live recovered functions:** `2,823` (`2,833` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Indirect-Tail Sweep (`RE_GAME_P91_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,808 Milestone)

- **Scope & provenance:** Master SH-2, `0TH2.BIN` (`thor2_ntsc_patched_fe11d2fb`, CRC32 `0xD7C226CA`).
- **Recovered & live-promoted functions (`15`):**
  - Packet 1 (`p91_0th2_1.hpp`): `0x0603966C`, `0x06067B52`, `0x06061982`
  - Packet 2 (`p91_0th2_2.hpp`): `0x0603971A`, `0x06038FE4`, `0x0603688E`
  - Packet 3 (`p91_0th2_3.hpp`): `0x06039C6A`, `0x0603F880`, `0x06063CC4`
  - Packet 4 (`p91_0th2_4.hpp`): `0x060583FA`, `0x060438FA`, `0x0601E02C`
  - Packet 5 (`p91_0th2_5.hpp`): `0x060580CC`, `0x06053838`, `0x0603F934`
- **Verification:** `test_p91_0th2_{1..5}` compiled cleanly (`-std=c++20 -Wall -Wextra -Werror`) and passed; 120-frame vertical slice boot (`oth2_vertical_slice_probe.exe`) passed; `route8..route11` bit-identical across baseline/`--shadow-game`/`--native-game` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Zero exclusions.
- **Total live recovered functions:** `2,808` (`2,818` `NATIVE_GAME_TARGETS`).

## 2026-12-04 — Indirect-Tail Sweep (`RE_GAME_P90_INDIRECT_TAIL_SWEEP`, 14 Live Functions — 2,793 Milestone)

- **Scope & provenance:** Master SH-2, `0TH2.BIN` (`thor2_ntsc_patched_fe11d2fb`, CRC32 `0xD7C226CA`).
- **Recovered & live-promoted functions (`14`):**
  - Packet 1 (`p90_0th2_1.hpp`): `0x0602A44E`, `0x060388D2`, `0x06048EEC`
  - Packet 2 (`p90_0th2_2.hpp`): `0x0604F47A`, `0x06041FC4`, `0x0606429A`
  - Packet 3 (`p90_0th2_3.hpp`): `0x06058804`, `0x06069E3C`, `0x060665E0`
  - Packet 4 (`p90_0th2_4.hpp`): `0x060697D8`, `0x06032966` (`0x06009CA8` excluded to fallback: caused `missing PIPE_STATE` at frame `3810`/`3930` on `route8..route10`)
  - Packet 5 (`p90_0th2_5.hpp`): `0x0606B2F0`, `0x0603DAEA`, `0x06031FEA`
- **Verification:** `test_p90_0th2_{1..5}` compiled cleanly (`-std=c++20 -Wall -Wextra -Werror`) and passed; 120-frame vertical slice boot (`oth2_vertical_slice_probe.exe`) passed; `route8..route11` bit-identical across baseline/`--shadow-game`/`--native-game` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`).
- **Total live recovered functions:** `2,793` (`2,803` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Indirect-Tail Sweep (`RE_GAME_P89_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,779 Milestone)

- **Scope & provenance:** Master SH-2, `0TH2.BIN` (`thor2_ntsc_patched_fe11d2fb`, CRC32 `0xD7C226CA`).
- **Recovered & live-promoted functions (`15`):**
  - Packet 1 (`p89_0th2_1.hpp`): `0x060659E6`, `0x0603511C`, `0x06035B2A`
  - Packet 2 (`p89_0th2_2.hpp`): `0x06069A0C`, `0x06065EF4` (includes `SH2_POLL(c)` on active child-actor traversal loop), `0x060366C2`
  - Packet 3 (`p89_0th2_3.hpp`): `0x06069C24`, `0x0603CC6C`, `0x060400D4`
  - Packet 4 (`p89_0th2_4.hpp`): `0x06026F94`, `0x060618C6`, `0x06052084`
  - Packet 5 (`p89_0th2_5.hpp`): `0x0602C512`, `0x0602AA4A`, `0x060662E4`
- **Verification:** `test_p89_0th2_{1..5}` compiled cleanly (`-std=c++20 -Wall -Wextra -Werror`) and passed; 120-frame vertical slice boot (`oth2_vertical_slice_probe.exe`) passed; `route8..route11` bit-identical across baseline/`--shadow-game`/`--native-game` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Zero exclusions.
- **Total live recovered functions:** `2,779` (`2,789` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Indirect-Tail Sweep (`RE_GAME_P88_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,764 Milestone)

- **Scope & provenance:** Master SH-2, `0TH2.BIN` (CRC32 `0xD7C226CA`) & `TH2.LOW` (CRC32 `0xF12E4273`) (`thor2_ntsc_patched_fe11d2fb`).
- **Recovered & live-promoted functions (`15`):**
  - Packet 1 (`p88_0th2_1.hpp`): `0x060690C4`, `0x06059AE2`, `0x060427D0`
  - Packet 2 (`p88_0th2_2.hpp`): `0x002EBE8C` (`TH2.LOW`), `0x0606A7D4`, `0x0606BAF4`
  - Packet 3 (`p88_0th2_3.hpp`): `0x0603A9D8`, `0x0601E1BC`, `0x0602C3A4`
  - Packet 4 (`p88_0th2_4.hpp`): `0x0603BAC6`, `0x0601EB0C` (includes `SH2_POLL(c)` on both 43-slot object-table loops), `0x06038992`
  - Packet 5 (`p88_0th2_5.hpp`): `0x06050A7C`, `0x06039098`, `0x060421CC`
- **Verification:** `test_p88_0th2_{1..5}` compiled cleanly (`-std=c++20 -Wall -Wextra -Werror`) and passed; 120-frame vertical slice boot (`oth2_vertical_slice_probe.exe`) passed; `route8..route11` bit-identical across baseline/`--shadow-game`/`--native-game` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Zero exclusions.
- **Total live recovered functions:** `2,764` (`2,774` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Indirect-Tail Sweep (`RE_GAME_P87_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,749 Milestone)

- **Scope & provenance:** Master SH-2, `0TH2.BIN` (`thor2_ntsc_patched_fe11d2fb`, CRC32 `0xD7C226CA`).
- **Recovered & live-promoted functions (`15`):**
  - Packet 1 (`p87_0th2_1.hpp`): `0x060582E8`, `0x06061270`, `0x06040336`
  - Packet 2 (`p87_0th2_2.hpp`): `0x0605A944`, `0x060652E4`, `0x06040404`
  - Packet 3 (`p87_0th2_3.hpp`): `0x0602AE26` (includes `SH2_POLL(c)` on 2-iteration actor-search loop), `0x0606A2F8`, `0x060412B0`
  - Packet 4 (`p87_0th2_4.hpp`): `0x0603269C`, `0x0606A56C`, `0x06042BF0`
  - Packet 5 (`p87_0th2_5.hpp`): `0x06054000`, `0x060328D0`, `0x0605059A`
- **Verification:** `test_p87_0th2_{1..5}` compiled cleanly (`-std=c++20 -Wall -Wextra -Werror`) and passed; 120-frame vertical slice boot (`oth2_vertical_slice_probe.exe`) passed; `route8..route11` bit-identical across baseline/`--shadow-game`/`--native-game` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`). Zero exclusions.
- **Total live recovered functions:** `2,749` (`2,759` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Indirect-Tail Sweep (`RE_GAME_P86_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,734 Milestone)

- **Revision / Scope:** `0TH2.BIN` (`CRC32=0xD7C226CA`, base `0x06004000`, `535552` bytes); Batch P86 (push-prologue functions with `jmp @rn` indirect tail calls, `insns 70..73`, `native_tail_jmp` on tail calls).
- **Packet 1 (`include/thor/game/p86_0th2_1.hpp`, 3/3 live):** `0x06068A1A`, `0x0605987C`, `0x06039F5E`.
- **Packet 2 (`include/thor/game/p86_0th2_2.hpp`, 3/3 live):** `0x060694EC`, `0x0607B708`, `0x06042892`.
- **Packet 3 (`include/thor/game/p86_0th2_3.hpp`, 3/3 live):** `0x0606B8F4`, `0x060214E8`, `0x0601E348`.
- **Packet 4 (`include/thor/game/p86_0th2_4.hpp`, 3/3 live):** `0x0601DBEC`, `0x06032818`, `0x0602EDEC`.
- **Packet 5 (`include/thor/game/p86_0th2_5.hpp`, 3/3 live):** `0x0603C42E`, `0x06035426`, `0x0604CDD2`.
- **Verification (`BEHAVIOR_VERIFIED`):** `test_p86_0th2_{1..5}` (`-Wall -Wextra -Werror`) PASSED; `oth2_vertical_slice_probe.exe` `--shadow-game` / `--native-game` bit-identical across `route8..route11` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`); `2,734` total live recovered `thor::game` functions (`2,744` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Indirect-Tail Sweep (`RE_GAME_P85_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,719 Milestone)

- **Revision / Scope:** `0TH2.BIN` (`CRC32=0xD7C226CA`, base `0x06004000`, `535552` bytes) + `TH2.LOW` (`CRC32=0xF12E4273`, base `0x002DA000`, `149504` bytes); Batch P85 (push-prologue functions with `jmp @rn` indirect tail calls, `insns 67..70`, `SH2_POLL(c)` on loop edges and `native_tail_jmp` on tail calls).
- **Packet 1 (`include/thor/game/p85_0th2_1.hpp`, 3/3 live):** `0x060604FC`, `0x06012884`, `0x0603A15C`.
- **Packet 2 (`include/thor/game/p85_0th2_2.hpp`, 3/3 live):** `0x06065DD4`, `0x0602B404`, `0x06050374`.
- **Packet 3 (`include/thor/game/p85_0th2_3.hpp`, 3/3 live):** `0x06042306`, `0x06032F56`, `0x06058F40`.
- **Packet 4 (`include/thor/game/p85_0th2_4.hpp`, 3/3 live):** `0x06068D3A`, `0x06043870`, `0x06058FEC`.
- **Packet 5 (`include/thor/game/p85_0th2_5.hpp`, 3/3 live):** `0x0606A4C8`, `0x002EBE00` (`TH2.LOW`), `0x06059090`.
- **Verification (`BEHAVIOR_VERIFIED`):** `test_p85_0th2_{1..5}` (`-Wall -Wextra -Werror`) PASSED; `oth2_vertical_slice_probe.exe` `--shadow-game` / `--native-game` bit-identical across `route8..route11` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`); `2,719` total live recovered `thor::game` functions (`2,729` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Indirect-Tail Sweep (`RE_GAME_P84_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,704 Milestone)

- **Revision / Scope:** `0TH2.BIN` (`CRC32=0xD7C226CA`, base `0x06004000`, `535552` bytes); Batch P84 (push-prologue functions with `jmp @rn` indirect tail calls, `insns 65..67`, `native_tail_jmp` on tail calls).
- **Packet 1 (`include/thor/game/p84_0th2_1.hpp`, 3/3 live):** `0x06069D98`, `0x06068C9E`, `0x0601E650`.
- **Packet 2 (`include/thor/game/p84_0th2_2.hpp`, 3/3 live):** `0x06033A24`, `0x06069B84`, `0x0601E924`.
- **Packet 3 (`include/thor/game/p84_0th2_3.hpp`, 3/3 live):** `0x0603FE7C`, `0x0606A1E2`, `0x0603321C`.
- **Packet 4 (`include/thor/game/p84_0th2_4.hpp`, 3/3 live):** `0x0605BB52`, `0x0606B870`, `0x0603BD66`.
- **Packet 5 (`include/thor/game/p84_0th2_5.hpp`, 3/3 live):** `0x06067D8A`, `0x060102A8`, `0x06051EB8`.
- **Verification (`BEHAVIOR_VERIFIED`):** `test_p84_0th2_{1..5}` (`-Wall -Wextra -Werror`) PASSED; `oth2_vertical_slice_probe.exe` `--shadow-game` / `--native-game` bit-identical across `route8..route11` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`); `2,704` total live recovered `thor::game` functions (`2,714` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Indirect-Tail Sweep (`RE_GAME_P83_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,689 Milestone)

- **Revision / Scope:** `0TH2.BIN` (`CRC32=0xD7C226CA`, base `0x06004000`, `535552` bytes); Batch P83 (push-prologue functions with `jmp @rn` indirect tail calls, `insns 63..65`, `native_tail_jmp` on tail calls).
- **Packet 1 (`include/thor/game/p83_0th2_1.hpp`, 3/3 live):** `0x06062130`, `0x0604F3B6`, `0x0603D25E`.
- **Packet 2 (`include/thor/game/p83_0th2_2.hpp`, 3/3 live):** `0x06067914`, `0x0604F522`, `0x0606742C`.
- **Packet 3 (`include/thor/game/p83_0th2_3.hpp`, 3/3 live):** `0x0606A756`, `0x060504EC`, `0x06067AD0`.
- **Packet 4 (`include/thor/game/p83_0th2_4.hpp`, 3/3 live):** `0x06047154`, `0x0606D088`, `0x060688A4`.
- **Packet 5 (`include/thor/game/p83_0th2_5.hpp`, 3/3 live):** `0x0604D080`, `0x06036548`, `0x060695E0`.
- **Verification (`BEHAVIOR_VERIFIED`):** `test_p83_0th2_{1..5}` (`-Wall -Wextra -Werror`) PASSED; `oth2_vertical_slice_probe.exe` `--shadow-game` / `--native-game` bit-identical across `route8..route11` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`); `2,689` total live recovered `thor::game` functions (`2,699` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Indirect-Tail Sweep (`RE_GAME_P82_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,674 Milestone)

- **Revision / Scope:** `0TH2.BIN` (`CRC32=0xD7C226CA`, base `0x06004000`, `535552` bytes) + `TH2.LOW` (`CRC32=0xF12E4273`, base `0x002DA000`, `149504` bytes); Batch P82 (push-prologue functions with `jmp @rn` indirect tail calls, `insns 60..63`, `native_tail_jmp` on tail calls).
- **Packet 1 (`include/thor/game/p82_0th2_1.hpp`, 3/3 live):** `0x06068DE4`, `0x06042922`, `0x06069048`.
- **Packet 2 (`include/thor/game/p82_0th2_2.hpp`, 3/3 live):** `0x0604228C`, `0x06046FC0`, `0x06012490`.
- **Packet 3 (`include/thor/game/p82_0th2_3.hpp`, 3/3 live):** `0x060686E6`, `0x06051D3E`, `0x06034C62`.
- **Packet 4 (`include/thor/game/p82_0th2_4.hpp`, 3/3 live):** `0x06069FAC`, `0x06061FEA`, `0x0603B2CC`.
- **Packet 5 (`include/thor/game/p82_0th2_5.hpp`, 3/3 live):** `0x002EB974` (`TH2.LOW`), `0x0606866A`, `0x0604097A`.
- **Verification (`BEHAVIOR_VERIFIED`):** `test_p82_0th2_{1..5}` (`-Wall -Wextra -Werror`) PASSED; `oth2_vertical_slice_probe.exe` `--shadow-game` / `--native-game` bit-identical across `route8..route11` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`); `2,674` total live recovered `thor::game` functions (`2,684` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Indirect-Tail Sweep (`RE_GAME_P81_INDIRECT_TAIL_SWEEP`, 15 Live Functions — 2,659 Milestone)

- **Revision / Scope:** `0TH2.BIN` (`CRC32=0xD7C226CA`, base `0x06004000`, `535552` bytes); Batch P81 (push-prologue functions with `jmp @rn` indirect tail calls, `insns 56..60`, `native_tail_jmp` on tail calls).
- **Packet 1 (`include/thor/game/p81_0th2_1.hpp`, 3/3 live):** `0x0603FF1C`, `0x060440D0`, `0x06067A3C`.
- **Packet 2 (`include/thor/game/p81_0th2_2.hpp`, 3/3 live):** `0x0606B3C0`, `0x06066984`, `0x060372F0`.
- **Packet 3 (`include/thor/game/p81_0th2_3.hpp`, 3/3 live):** `0x06010350`, `0x0606A266`, `0x0606738C`.
- **Packet 4 (`include/thor/game/p81_0th2_4.hpp`, 3/3 live):** `0x06039154`, `0x0606BCA6`, `0x06067E2C`.
- **Packet 5 (`include/thor/game/p81_0th2_5.hpp`, 3/3 live):** `0x0603FE0A`, `0x0603D194`, `0x06050166`.
- **Verification (`BEHAVIOR_VERIFIED`):** `test_p81_0th2_{1..5}` (`-Wall -Wextra -Werror`) PASSED; `oth2_vertical_slice_probe.exe` `--shadow-game` / `--native-game` bit-identical across `route8..route11` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`); `2,659` total live recovered `thor::game` functions (`2,669` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Indirect-Tail Sweep (`RE_GAME_P80_INDIRECT_TAIL_SWEEP`, 10 Live Functions — 2,644 Milestone)

- **Revision / Scope:** `0TH2.BIN` (`CRC32=0xD7C226CA`, base `0x06004000`, `535552` bytes); Batch P80 (push-prologue functions with `jmp @rn` indirect tail calls / dispatch tables, `SH2_POLL(c)` on VBlank wait loops, and `native_tail_jmp`).
- **Packet 1 (`include/thor/game/p80_0th2_1.hpp`, 3/3 live):** `0x0606E9DE`, `0x0603A7D8`, `0x0602DE24`.
- **Packet 2 (`include/thor/game/p80_0th2_2.hpp`, 3/3 live):** `0x0604FE50`, `0x0604FEDC`, `0x06062066`.
- **Packet 3 (`include/thor/game/p80_0th2_3.hpp`, 3/3 live):** `0x0602C5B4`, `0x06006ED0`, `0x0602E0BC`.
- **Packet 4 (`include/thor/game/p80_0th2_4.hpp`, 1/3 live):** `0x06030250` live; `0x0607DF28` and `0x0607E05C` excluded to SaturnKit AOT fallback (`route9`/`route11` hash divergence `0xF7144A31`, `0xAC57D7F5`).
- **Verification (`BEHAVIOR_VERIFIED`):** `test_p80_0th2_{1..4}` (`-Wall -Wextra -Werror`) PASSED; `oth2_vertical_slice_probe.exe` `--shadow-game` / `--native-game` bit-identical across `route8..route11` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`); `2,644` total live recovered `thor::game` functions (`2,654` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Standalone Non-Push Sweep (`RE_GAME_P79_NONPUSH_SWEEP`, 5 Live Functions — 2,634 Milestone)

- **Revision / Scope:** `0TH2.BIN` (`CRC32=0xD7C226CA`, base `0x06004000`, `535552` bytes); Batch P79 (standalone non-push/leaf functions without stack prologues, `insns 7..88`, `SH2_POLL(c)` on loop edges and `native_tail_jmp` on tail calls).
- **Packet 1 (`include/thor/game/p79_0th2_1.hpp`, 5/6 live):** `0x06061A6C` (count active kind-54 tagged actor slots), `0x0605CBCE` (conditional tail-jump `0x0605D4C8`), `0x0604C578` (count kind-55 slots matching `r4`), `0x0602E47E` (clear actor flags `0x54` + tail-jump `0x0602D990`), `0x0605C85E` (conditional tail-jump `0x0605D4C8`). `0x0607FB92` (flag-pointer null check in `0x06088648`) excluded to SaturnKit AOT fallback (`missing PIPE_STATE`).
- **Verification (`BEHAVIOR_VERIFIED`):** `test_p79_0th2_1` (`-Wall -Wextra -Werror`) PASSED; `oth2_vertical_slice_probe.exe` `--shadow-game` / `--native-game` bit-identical across `route8..route11` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`); `2,634` total live recovered `thor::game` functions (`2,644` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Inline Literal-Pool Sweep (`RE_GAME_P78_LOOP_SWEEP`, 3 Live Functions — 2,629 Milestone)

- **Revision / Scope:** `0TH2.BIN` (`CRC32=0xD7C226CA`, base `0x06004000`, `535552` bytes) + `TH2.LOW` (`CRC32=0xF12E4273`, base `0x002DA000`, `149504` bytes); Batch P78 (all remaining 4 push-prologue self-contained candidates up to `1500` insns: `208..819` insns, `SH2_POLL(c)` on backward/loop edges).
- **Packet 1 (`include/thor/game/p78_0th2_1.hpp`, 2/2 live):** `0x0605A2C6` (multi-angle projectile/pattern controller), `0x0607AA6C` (SMPC peripheral polling & double-buffer swap).
- **Packet 2 (`include/thor/game/p78_0th2_2.hpp`, 0/1 live):** `0x06007BF0` (actor VDP1 sprite command emitter) translated & unit-tested, excluded to SaturnKit AOT fallback (`missing PIPE_STATE`).
- **Packet 3 (`include/thor/game/p78_0th2_3.hpp`, 1/1 live):** `0x002E559C` (high-score / name-entry screen).
- **Verification (`BEHAVIOR_VERIFIED`):** `test_p78_0th2_{1..3}` (`-Wall -Wextra -Werror`) PASSED; `oth2_vertical_slice_probe.exe` `--shadow-game` / `--native-game` bit-identical across `route8..route11` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`); `2,629` total live recovered `thor::game` functions (`2,639` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Inline Literal-Pool Sweep (`RE_GAME_P77_LOOP_SWEEP`, 9 Live Functions — 2,626 Milestone)

- **Revision / Scope:** `0TH2.BIN` (`CRC32=0xD7C226CA`, base `0x06004000`, `535552` bytes) + `TH2.LOW` (`CRC32=0xF12E4273`, base `0x002DA000`, `149504` bytes); Batch P77 (`max_insns=750`, `insns 195..659`, `SH2_POLL(c)` on backward/loop edges and `native_tail_jmp` on tail calls).
- **Packet 1 (`include/thor/game/p77_0th2_1.hpp`, 3/3 live):** `0x0604E4C4`, `0x002E36FC`, `0x06075B94`.
- **Packet 2 (`include/thor/game/p77_0th2_2.hpp`, 3/3 live):** `0x002E9CE0`, `0x002E6AF2`, `0x0604B930` (split across `oth2_native_game_p77_2a.hpp` and `oth2_native_game_p77_2b.hpp`).
- **Packet 3 (`include/thor/game/p77_0th2_3.hpp`, 1/2 live):** `0x06008FDC` live (split across `oth2_native_game_p77_3a.hpp` and `oth2_native_game_p77_3b.hpp`); `0x0600A994` excluded to SaturnKit AOT fallback (route8 internal PC check `0x0600AB72` inside main gameplay loop).
- **Packet 4 (`include/thor/game/p77_0th2_4.hpp`, 1/2 live):** `0x002E6F00` live; `0x06073E14` excluded to SaturnKit AOT fallback (`missing PIPE_STATE`).
- **Packet 5 (`include/thor/game/p77_0th2_5.hpp`, 1/2 live):** `0x002E5FD6` live; `0x0607AC86` excluded to SaturnKit AOT fallback (timeout >120s).
- **Verification (`BEHAVIOR_VERIFIED`):** `test_p77_0th2_{1..5}` (`-Wall -Wextra -Werror`) PASSED; `oth2_vertical_slice_probe.exe` `--shadow-game` / `--native-game` bit-identical across `route8..route11` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`); `2,626` total live recovered `thor::game` functions (`2,636` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Inline Literal-Pool Sweep (`RE_GAME_P76_LOOP_SWEEP`, 12 Live Functions — 2,617 Milestone)

- **Revision / Scope:** `0TH2.BIN` (`CRC32=0xD7C226CA`, base `0x06004000`, `535552` bytes) + `TH2.LOW` (`CRC32=0xF12E4273`, base `0x002DA000`, `149504` bytes); Batch P76 (`max_insns=500`, `insns 271..438`, `SH2_POLL(c)` on backward/loop edges and `native_tail_jmp` on tail calls).
- **Packet 1 (`include/thor/game/p76_0th2_1.hpp`, 3/3 live):** `0x002E95AA`, `0x06023C24`, `0x002E50D0`.
- **Packet 2 (`include/thor/game/p76_0th2_2.hpp`, 1/3 live):** `0x0600BE20` live; `0x06016258` and `0x0602726C` excluded to SaturnKit AOT fallback after `route9`/`route10` hash divergence (`0x008B1356`, `0x0AB0CD24`).
- **Packet 3 (`include/thor/game/p76_0th2_3.hpp`, 2/3 live):** `0x0601FF88`, `0x002E6772` live; `0x0600D148` excluded to SaturnKit AOT fallback (`missing PIPE_STATE`).
- **Packet 4 (`include/thor/game/p76_0th2_4.hpp`, 3/3 live):** `0x0602E8CC`, `0x0600695A`, `0x002E63E0`.
- **Packet 5 (`include/thor/game/p76_0th2_5.hpp`, 3/3 live):** `0x06025C80`, `0x002EA80C`, `0x0607FC0A`.
- **Verification (`BEHAVIOR_VERIFIED`):** `test_p76_0th2_{1..5}` (`-Wall -Wextra -Werror`) PASSED; `oth2_vertical_slice_probe.exe` `--shadow-game` / `--native-game` bit-identical across `route8..route11` (`hash=0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`, `ALL_PARITY_OK=True`); `2,617` total live recovered `thor::game` functions (`2,627` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Inline Literal-Pool Sweep (`RE_GAME_P75_LOOP_SWEEP`, 17 Live Functions — 2,605 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`), Master SH-2, `max_insns=320` push-prologue sweep (`18` candidates across 5 packets, `insns 145..298`).
- **Recovered (`17` live in `--native-game`):**
  - **Packet 1 (`4` live):** `0x060122AA`, `0x0604C914`, `0x0605C648`, `0x06070D62` (`include/thor/game/p75_0th2_1.hpp`, `oth2_native_game_p75_1.hpp`).
  - **Packet 2 (`4` live):** `0x0605A56C`, `0x06028EAC`, `0x0607EF18`, `0x0604BEE0` (`include/thor/game/p75_0th2_2.hpp`, `oth2_native_game_p75_2.hpp`).
  - **Packet 3 (`4` live):** `0x0603D2E0`, `0x0602AF1E`, `0x060601F0`, `0x0606C7C0` (`include/thor/game/p75_0th2_3.hpp`, `oth2_native_game_p75_3.hpp`).
  - **Packet 4 (`3` live):** `0x06074ED8`, `0x06044142`, `0x0601847C` (`include/thor/game/p75_0th2_4.hpp`, `oth2_native_game_p75_4.hpp`).
  - **Packet 5 (`2` live + `1` excluded):** `0x06070FC4`, `0x0601A06A` live; `0x0600C11E` excluded to SaturnKit AOT fallback after parity bisection (`missing PIPE_STATE` on `route8..route11`).
- **Verification (`L0`–`L4`):** `test_p75_0th2_{1..5}` compiled with `-Wall -Wextra -Werror` and passed; `route8..route11` `ALL_PARITY_OK=True` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); `44/44` Python tests pass; `MAX_LINES=499`, `OVER_500=[]`.

## 2026-12-03 — Inline Literal-Pool Sweep (`RE_GAME_P74_LOOP_SWEEP`, 20 Live Functions — 2,588 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` `0x06004000..`), Master SH-2, direct-call `--native-game`.
- **Candidate Selection & Implementation (24 translated across 5 packets, 20 promoted live, 4 held on AOT fallback):**
  - Packet 1 (`include/thor/game/p74_0th2_1.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p74_1.hpp`, `tests/game/test_p74_0th2_1.cpp` — `[TEST] P74Packet1 (5 funcs) PASSED`): `0x060275DC`, `0x0603CEA8`, `0x0606CE0C`, `0x0601965C`, `0x0604C634` (all 5 live).
  - Packet 2 (`include/thor/game/p74_0th2_2.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p74_2.hpp`, `tests/game/test_p74_0th2_2.cpp` — `[TEST] P74Packet2 (5 funcs) PASSED`): `0x06073C3C` (VDP2 resolution/mode config), `0x0604C3E4`, `0x060316AC`, `0x0602DC08`, `0x0605C1AC` (all 5 live).
  - Packet 3 (`include/thor/game/p74_0th2_3.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p74_3.hpp`, `tests/game/test_p74_0th2_3.cpp` — `[TEST] P74Packet3 (5 funcs) PASSED`): `0x0602118A`, `0x0604EA34`, `0x06045728`. Excluded to AOT fallback after `route11` hash divergence (`0xA7421C30` vs `0xFE41BE4F`): `0x060804BA` and `0x060802DC` (CD-FS queue/state machine).
  - Packet 4 (`include/thor/game/p74_0th2_4.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p74_4.hpp`, `tests/game/test_p74_0th2_4.cpp` — `[TEST] P74Packet4 (5 funcs) PASSED`): `0x06027050`, `0x06024B80`, `0x0605F056`, `0x06064A1C`. Excluded to AOT fallback after bisection: `0x060164F2` (`missing PIPE_STATE`, flag/key-item table removal).
  - Packet 5 (`include/thor/game/p74_0th2_5.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p74_5.hpp`, `tests/game/test_p74_0th2_5.cpp` — `[TEST] P74Packet5 (4 funcs) PASSED`): `0x06060814`, `0x0602E4A0`, `0x0601F770`. Excluded to AOT fallback after `route9`/`route10` hash divergence: `0x0607FCA0` (CD-FS stream processor).
- **Verification (`L4` + Unit):**
  - `oth2_native_game_p74_dispatch.hpp` chained from `oth2_native_game_p73_dispatch.hpp`; `2,598` `NATIVE_GAME_TARGETS` in `patch_saturnkit_overlay_targets.py`.
  - `route8..route11` parity (`base` / `--shadow-game` / `--native-game`): `ALL_PARITY_OK=True` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).
  - `python -m unittest discover -s tests`: `44/44` PASS; `MAX_LINES=499`, `OVER_500=[]`; `git diff --check` clean.

## 2026-12-03 — Inline Literal-Pool Sweep (`RE_GAME_P73_LOOP_SWEEP`, 26 Live Functions — 2,568 Milestone)

- **Revision / Scope:** `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` `0x06004000..` + `TH2.LOW` `0x002DA000..`), Master SH-2, direct-call `--native-game`.
- **Candidate Selection & Implementation (30 translated across 5 packets, 26 promoted live, 4 held on AOT fallback):**
  - Packet 1 (`include/thor/game/p73_0th2_1.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p73_1.hpp`, `tests/game/test_p73_0th2_1.cpp` — `[TEST] P73Packet1 (6 funcs) PASSED`): `0x06054ED0` (slot scan type 93), `0x0604A474` (damage/guard evaluation), `0x0604F61C` (projectile/timer updater), `0x06048086` (moth/flyer steer & speed). Excluded to SaturnKit AOT fallback after parity bisection: `0x06014ABC` (SCSP spin-wait `0x25A004E0` loop) and `0x06008E78` (`missing PIPE_STATE`).
  - Packet 2 (`include/thor/game/p73_0th2_2.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p73_2.hpp`, `tests/game/test_p73_0th2_2.cpp` — `[TEST] P73Packet2 (6 funcs) PASSED`): `0x002E7948` (`TH2_LOW`), `0x0606D3B8`, `0x0603B44C`, `0x002EAD24` (`TH2_LOW`), `0x06022E26`. Excluded to AOT fallback after `route9..route11` hash divergence (`0xD3BB0A55` vs `0x894E3BBB`): `0x0607E894` (stream block reader).
  - Packet 3 (`include/thor/game/p73_0th2_3.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p73_3.hpp`, `tests/game/test_p73_0th2_3.cpp` — `[TEST] P73Packet3 (6 funcs) PASSED`): `0x06038E8E`, `0x0601181C`, `0x0603245C`, `0x06065380`, `0x0600AF04`, `0x060394D8` (all 6 live).
  - Packet 4 (`include/thor/game/p73_0th2_4.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p73_4.hpp` + `oth2_native_game_p73_4b.hpp`, `tests/game/test_p73_0th2_4.cpp` — `[TEST] P73Packet4 (6 funcs) PASSED`): `0x06069184`, `0x0605F22C`, `0x0603A840`, `0x06061E4A`, `0x0603EFA8`, `0x06044894` (all 6 live).
  - Packet 5 (`include/thor/game/p73_0th2_5.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p73_5.hpp`, `tests/game/test_p73_0th2_5.cpp` — `[TEST] P73Packet5 (6 funcs) PASSED`): `0x06032214`, `0x06033004`, `0x06014810`, `0x0603D4E2`, `0x060525B8`. Excluded to AOT fallback after bisection: `0x0600B4B0` (stage/room transition loader with VBlank spin loops).
- **Verification (`L4` + Unit):**
  - `oth2_native_game_p73_dispatch.hpp` chained from `oth2_native_game_p72_dispatch.hpp`; `2,578` `NATIVE_GAME_TARGETS` in `patch_saturnkit_overlay_targets.py`.
  - `route8..route11` parity (`base` / `--shadow-game` / `--native-game`): `ALL_PARITY_OK=True` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).
  - `python -m unittest discover -s tests`: `44/44` PASS; `MAX_LINES=499`, `OVER_500=[]`; `git diff --check` clean.

## 2026-12-03 — Inline Literal-Pool Sweep (`RE_GAME_P72_LOOP_SWEEP`, 29 Live Functions — 2,542 Milestone)

- **Scope & Evidence:** Master SH-2 (`0TH2.BIN`, CRC32 `0xD7C226CA`; `TH2.LOW`, CRC32 `0xF12E4273`) push-prologue functions (`119..145` reachable insns) with inline literal pools, preserving `SH2_POLL(c)` on backward/loop edges.
- **Translated & Promoted (29 live across 5 packets, `include/thor/game/p72_0th2_{1..5}.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p72_{1..5}.hpp`, `oth2_native_game_p72_dispatch.hpp`):**
  - Packet 1 (6/6 live): `0x0603FC1C`, `0x0605C388`, `0x0603C52C`, `0x060801AC`, `0x06072FF0` (`SH2_POLL` wait loop), `0x0604CF0E`.
  - Packet 2 (6/6 live): `0x002E8AF4`, `0x06039DAA`, `0x06021C3C`, `0x06035A02`, `0x06029FB8` (`SH2_POLL` loop back-edges), `0x06070250`.
  - Packet 3 (5/6 live): `0x060493CE`, `0x06031D88`, `0x0607998C` (`SMPC/SCSP` init with `SH2_POLL`), `0x06031EAC`, `0x06042092`. (`0x0601B00C` excluded to SaturnKit AOT fallback after boot divergence on `route8..route11`.)
  - Packet 4 (6/6 live): `0x06028596`, `0x0606EA64`, `0x0604DD9A`, `0x060175A8` (`SH2_POLL` side loop), `0x06040B90`, `0x06032DA0`.
  - Packet 5 (6/6 live): `0x06049836`, `0x0603DF40`, `0x0606FBB6`, `0x06052FE6`, `0x0606846A`, `0x060458F6`.
- **Verification:** `test_p72_0th2_{1..5}` compiled/passed (`-Wall -Wextra -Werror`); `oth2_vertical_slice_probe.exe` `route8..route11` bit-identical (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); `44/44` Python tests pass; `2,542` live recovered functions (`2,552` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Inline Literal-Pool Sweep (`RE_GAME_P71_LOOP_SWEEP`, 30 Live Functions — 2,513 Milestone)

- **Scope & provenance:** Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` `0x06004000..0x06086BF0` + `TH2.LOW`). Selected next 35 inline-pool push-prologue functions (`87..119` reachable insns) from the 120 remaining candidates.
- **Result:** 30 functions promoted to `--native-game` across 5 packets (`p71_0th2_1..5.hpp`, `oth2_native_game_p71_1..5.hpp`, `oth2_native_game_p71_dispatch.hpp`, chained from `oth2_native_game_p70_dispatch.hpp`); 5 excluded to SaturnKit AOT fallback (`0x0607ED0C` `route11` hash, `0x0607DF7A` `route11` hash, `0x0607E9DC` `route10` hash, `0x06006DBE` `route8` parity, `0x06012370` `route11` parity).
- **Verification:** Standalone `-Wall -Wextra -Werror` unit tests (`test_p71_0th2_1..5`) pass; `route8..route11` bit-identical parity across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); `44/44` Python unit tests pass; total live functions: **2,513** (`2,523` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Inline Literal-Pool Sweep (`RE_GAME_P70_LOOP_SWEEP`, 33 Live Functions)

- **Scope & provenance:** Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` `0x06004000..0x06086BF0` + `TH2.LOW`). Fixed candidate scanner to decode only reachable CFG instructions rather than unreachable inline literal-pool bytes, unlocking 157 push-prologue functions; selected the first 35 (`36..87` reachable insns).
- **Result:** 33 functions promoted to `--native-game` across 5 packets (`p70_0th2_1..5.hpp`, `oth2_native_game_p70_1..5.hpp`, `oth2_native_game_p70_dispatch.hpp`, chained from `oth2_native_game_p68_dispatch.hpp`); 2 excluded to SaturnKit AOT fallback (`0x0607D9E0` `route11` framebuffer hash, `0x0607E80E` `route11` parity).
- **Verification:** Standalone `-Wall -Wextra -Werror` unit tests (`test_p70_0th2_1..5`) pass; `route8..route11` bit-identical parity across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); `44/44` Python unit tests pass; total live functions: **2,483** (`2,493` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Filtered BSR + Pointer Sweep (`RE_GAME_P69_LOOP_SWEEP`, 3 Live Functions)

- **Scope & provenance:** Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` `0x06004000..0x06086BF0` + `TH2.LOW`). Expanded filtered `bsr` + pointer-table scan up to `max_insns=260` (without `braf`/`jmp @rn`), finding the last 6 candidates (`16..128` insns).
- **Result:** 3 functions promoted to `--native-game` (`0x06044D0A`, `0x060731EE`, `0x0607CE1C`) in `p69_0th2_1.hpp`, `oth2_native_game_p69_1.hpp`, chained from `oth2_native_game_p68_dispatch.hpp`; 3 excluded to SaturnKit AOT fallback (`0x002F9506` data table, `0x0600B22C` `route11` parity, `0x0607DA62` `route11` framebuffer hash).
- **Verification:** Standalone `-Wall -Wextra -Werror` unit test (`test_p69_0th2_1`) passes; `route8..route11` bit-identical parity across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); `44/44` Python unit tests pass; total live functions: **2,450** (`2,460` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Filtered BSR-Target Sweep (`RE_GAME_P68_LOOP_SWEEP`, 17 Live Functions)

- **Scope & provenance:** Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` `0x06004000..0x06086BF0` + `TH2.LOW`). Filtered out shared-epilogue `bsr` fragments (`@r15+` pops without matching `@-r15` pushes), yielding 23 clean `bsr`-called functions (`16..106` insns).
- **Result:** 17 functions promoted to `--native-game` across 5 packets (`p68_0th2_1..5.hpp`, `oth2_native_game_p68_1..5.hpp`, `oth2_native_game_p68_dispatch.hpp`, chained from `oth2_native_game_p67_dispatch.hpp`); 6 excluded to SaturnKit AOT fallback (`0x0604E966`, `0x0601B4BE`, `0x0604359E`, `0x0606BD2E` unbalanced/alias entries; `0x0607DBD4` & `0x06080684` `route11` parity).
- **Verification:** Standalone `-Wall -Wextra -Werror` unit tests (`test_p68_0th2_1..5`) pass; `route8..route11` bit-identical parity across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); `44/44` Python unit tests pass; total live functions: **2,447** (`2,457` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — BSR-Target Leaf Helper Sweep (`RE_GAME_P67_LOOP_SWEEP`, 4 Live Functions)

- **Scope & provenance:** Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` `0x06004000..0x06086BF0` + `TH2.LOW`). Relaxed literal-pool adjacency check for `bsr` targets (10..14 insns) to recover non-push leaf helpers; discovered that 56/60 `10..14`-insn `bsr` targets are out-of-line shared-epilogue tails (`@r15+` pops without matching `@-r15` pushes).
- **Result:** 4 clean leaf helpers promoted to `--native-game` (`0x0606629A`, `0x06053B22`, `0x0603B41A`, `0x06063792`) across `p67_0th2_1..5.hpp`, `oth2_native_game_p67_1..5.hpp`, `oth2_native_game_p67_dispatch.hpp`, chained from `oth2_native_game_p66_dispatch.hpp`; 56 shared-epilogue fragments kept on SaturnKit AOT fallback.
- **Verification:** Standalone `-Wall -Wextra -Werror` unit tests (`test_p67_0th2_1..5`) pass; `route8..route11` bit-identical parity across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); `44/44` Python unit tests pass; total live functions: **2,430** (`2,440` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Leaf/Non-Push & Wrapper Sweep (`RE_GAME_P66_LOOP_SWEEP`, 30 Live Functions)

- **Scope & provenance:** Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` `0x06004000..0x06078000` + `TH2.LOW`). Selected 44 remaining clean self-contained candidates (20..250 instructions each) without `CONT_` tail jumps, preserving `SH2_POLL(c)` on backward/loop edges.
- **Result:** 30 functions promoted to `--native-game` across 5 packets (`p66_0th2_1..5.hpp`, `oth2_native_game_p66_1..5.hpp`, `oth2_native_game_p66_dispatch.hpp`, chained from `oth2_native_game_p65_dispatch.hpp`); 14 excluded to SaturnKit AOT fallback as unbalanced mid-function/shared-tail fragments (`0x0601F916`, `0x06039E7A`, `0x06037C06`, `0x06029F5E`, `0x0603141A`, `0x0607749C`, `0x0603D29A`, `0x06041782`, `0x0606B792`, `0x0605971A`, `0x0606BB4A`, `0x06058DB6`, `0x06053FA2`, `0x06009FFA`).
- **Verification:** Standalone `-Wall -Wextra -Werror` unit tests (`test_p66_0th2_1..5`) pass; `route8..route11` bit-identical parity across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); `44/44` Python unit tests pass; total live functions: **2,426** (`2,436` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Leaf/Non-Push & Wrapper Sweep (`RE_GAME_P65_LOOP_SWEEP`, 49 Live Functions)

- **Scope & provenance:** Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` `0x06004000..0x06078000` + `TH2.LOW`). Expanded candidate scan to clean leaf/non-push prologues (10..121 instructions each) without `CONT_` tail jumps, preserving `SH2_POLL(c)` on backward/loop edges.
- **Result:** 49 functions promoted to `--native-game` across 5 packets (`p65_0th2_1..5.hpp`, `oth2_native_game_p65_1..5.hpp`, `oth2_native_game_p65_dispatch.hpp`, chained from `oth2_native_game_p64_dispatch.hpp`); 11 excluded to SaturnKit AOT fallback (`0x06034C4E`, `0x002E2122`, `0x06039B22`, `0x0606DF84`, `0x06058CD2`, `0x06035CDE` unbalanced mid-function fragments; `0x0600DD42` `route11` parity; `0x06012A56` `route10` parity; `0x0600F8CC` `route8/9` parity; `0x06012F70` `route10` parity; `0x0606BF20` `route9` parity).
- **Verification:** Standalone `-Wall -Wextra -Werror` unit tests (`test_p65_0th2_1..5`) pass; `route8..route11` bit-identical parity across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); `44/44` Python unit tests pass; total live functions: **2,396** (`2,406` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Counted-Loop & Wrapper Sweep (`RE_GAME_P64_LOOP_SWEEP`, 36 Live Functions)

- **Scope & provenance:** Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`). Selected all 36 remaining clean self-contained functions up to 240 instructions (97..215 instructions each) without `CONT_` tail jumps, preserving `SH2_POLL(c)` on backward/loop edges.
- **Result:** 36/36 functions promoted to `--native-game` across 5 packets (`p64_0th2_1..5.hpp`, `oth2_native_game_p64_1..5.hpp`, `oth2_native_game_p64_dispatch.hpp`, chained from `oth2_native_game_p63_dispatch.hpp`); 0 excluded.
- **Verification:** Standalone `-Wall -Wextra -Werror` unit tests (`test_p64_0th2_1..5`) pass; `route8..route11` bit-identical parity across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); `44/44` Python unit tests pass; total live functions: **2,347** (`2,357` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Counted-Loop & Wrapper Sweep (`RE_GAME_P63_LOOP_SWEEP`, 59 Live Functions)

- **Scope & provenance:** Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`). Selected 60 self-contained functions (65..97 instructions each) without `CONT_` tail jumps, preserving `SH2_POLL(c)` on backward/loop edges.
- **Result:** 59 functions promoted to `--native-game` across 5 packets (`p63_0th2_1..5.hpp`, `oth2_native_game_p63_1..5.hpp`, `oth2_native_game_p63_dispatch.hpp`, chained from `oth2_native_game_p62_dispatch.hpp`); 1 function excluded to SaturnKit AOT fallback (`0x06042446` — mid-function entry / shared tail with unbalanced stack pops reading caller-initialized `r12..r14`).
- **Verification:** Standalone `-Wall -Wextra -Werror` unit tests (`test_p63_0th2_1..5`) pass; `route8..route11` bit-identical parity across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); `44/44` Python unit tests pass; total live functions: **2,311** (`2,321` `NATIVE_GAME_TARGETS`).

## 2026-12-03 — Counted-Loop & Wrapper Sweep (`RE_GAME_P62_LOOP_SWEEP`, 59 Live Functions)

- **Revision / provenance**: Patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` CRC32 `0xD7C226CA`, `TH2_LOW` CRC32 `0xF12E4273`), Master SH-2.
- **Recovered headers (`include/thor/game/`)**:
  - `p62_0th2_1.hpp` (11 live + 1 excluded): `0x0602E2D4`, `0x0602F6FE`, `0x0602F804`, `0x060469C4`, `0x06046A38`, `0x0605CD1A`, `0x0605D4EA`, `0x0605E50A`, `0x060619A6`, `0x06066C0A`, `0x0606D2CC`; `0x06052C1E` excluded to SaturnKit AOT fallback (mid-function entry with unbalanced pops).
  - `p62_0th2_2.hpp` (12 live): `0x060120D0`, `0x06020902`, `0x06031724`, `0x060391BE`, `0x0603973A`, `0x060431E4`, `0x06045E74`, `0x0604CAD4`, `0x06052C16`, `0x0605617A`, `0x0605651E`, `0x06058834`.
  - `p62_0th2_3.hpp` (12 live): `0x060085E8`, `0x0602E1E4`, `0x06031A16`, `0x06045C00`, `0x0605CECC`, `0x06068150`, `0x0606AC20`, `0x0606BFCC`, `0x0606C1E6`, `0x0606C7E6`, `0x0606CAB8`, `0x0606F0B4`.
  - `p62_0th2_4.hpp` (12 live): `0x0600CDF6`, `0x0601A1DC`, `0x0601F112`, `0x0603112E`, `0x06033F58`, `0x06041EC4`, `0x06046DFA`, `0x06057284`, `0x0605EC70`, `0x0606D8AA`, `0x0606DEE6`, `0x0606F124`.
  - `p62_0th2_5.hpp` (12 live): `0x0600E1EC`, `0x0600E26E`, `0x06033ED8`, `0x06034D58`, `0x060351EC`, `0x0603526C`, `0x06043146`, `0x0604A860`, `0x0604C67A`, `0x06066F4C`, `0x06067294`, `0x0606B260`.
- **Verification**: `test_p62_0th2_{1..5}` (`-Wall -Wextra -Werror`) passed; `oth2_vertical_slice_probe.exe` `route8..route11` bit-identical across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).

## 2026-12-03 — Counted-Loop & Wrapper Sweep (`RE_GAME_P61_LOOP_SWEEP`, 59 Live Functions)

- **Revision / provenance**: Patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` CRC32 `0xD7C226CA`, `TH2_LOW` CRC32 `0xF12E4273`), Master SH-2.
- **Recovered headers (`include/thor/game/`)**:
  - `p61_0th2_1.hpp` (12 live): `0x06008E34`, `0x06016E92`, `0x0601B6DE`, `0x06028D22`, `0x060393E2`, `0x06041D08`, `0x06041E4C`, `0x06045E30`, `0x0604742C`, `0x06053D66`, `0x06057350`, `0x0605D39C`.
  - `p61_0th2_2.hpp` (12 live): `0x060086DC`, `0x0600AD50`, `0x0602A608`, `0x0602D88E`, `0x060384B8`, `0x0603C008`, `0x0603EC14`, `0x0603F5C8`, `0x06045048`, `0x06052734`, `0x06052E5C`, `0x06056C88`.
  - `p61_0th2_3.hpp` (11 live + 1 excluded): `0x0601F1E8`, `0x0602803A`, `0x06037662`, `0x0603C0F0`, `0x0603C762`, `0x0605CBB4`, `0x0606635A`, `0x06066C6C`, `0x0607298C`, `0x0607527C`, `0x06076E8C`; `0x06038A1E` excluded to SaturnKit AOT fallback (mid-function entry with unbalanced pops).
  - `p61_0th2_4.hpp` (12 live): `0x0601BA84`, `0x0602436C`, `0x060310CC`, `0x060382D2`, `0x0603A178`, `0x0603B008`, `0x0603BF8C`, `0x0604A064`, `0x0605D666`, `0x06069D74`, `0x0606C2D2`, `0x0606F4F8`.
  - `p61_0th2_5.hpp` (12 live): `0x0600FD82`, `0x06014094`, `0x060160B8`, `0x0601BD54`, `0x0602C48E`, `0x06034DDA`, `0x0603C814`, `0x060418D4`, `0x06041A90`, `0x0604CB3E`, `0x060577DE`, `0x06066DFE`.
- **Verification**: `test_p61_0th2_{1..5}` (`-Wall -Wextra -Werror`) passed; `oth2_vertical_slice_probe.exe` `route8..route11` bit-identical across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).

## 2026-12-02 — Counted-Loop & Wrapper Sweep (`RE_GAME_P60_LOOP_SWEEP`, 59 Live Functions)

- **Revision / provenance**: Patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` CRC32 `0xD7C226CA`, `TH2_LOW` CRC32 `0xF12E4273`), Master SH-2.
- **Recovered headers (`include/thor/game/`)**:
  - `p60_0th2_1.hpp` (12 live): `0x0602F61E`, `0x06045B44`, `0x06046698`, `0x060466BC`, `0x06054B38`, `0x0605BAD0`, `0x0605C3DA`, `0x0605CC60`, `0x0605CCF2`, `0x0605D54A`, `0x0605D6BC`, `0x0606537A`.
  - `p60_0th2_2.hpp` (11 live + 1 excluded): `0x0600E17C`, `0x0601C250`, `0x0602F648`, `0x06038880`, `0x060436C0`, `0x06044AF4`, `0x0605D998`, `0x0606FA7E`, `0x0606FDF2`, `0x06073B46`, `0x06073B8C`; `0x06038462` excluded to SaturnKit AOT fallback (mid-function entry with unbalanced pops).
  - `p60_0th2_3.hpp` (12 live): `0x06023564`, `0x060258FE`, `0x0602FE44`, `0x06035BB4`, `0x060388D0`, `0x06040228`, `0x06040274`, `0x060436EE`, `0x06044B22`, `0x0605BC1C`, `0x06061A04`, `0x060651D6`.
  - `p60_0th2_4.hpp` (12 live): `0x0600E0F8`, `0x0600EE92`, `0x06010944`, `0x06010980`, `0x0602A650`, `0x0602C444`, `0x0603845A`, `0x0603928A`, `0x06042A96`, `0x060537A6`, `0x0605D74E`, `0x0606773C`.
  - `p60_0th2_5.hpp` (12 live): `0x0601E8B8`, `0x0601F44C`, `0x06020558`, `0x06027BA0`, `0x060396FC`, `0x0604173E`, `0x06044940`, `0x06045EDC`, `0x060466DC`, `0x060477CE`, `0x0604C640`, `0x0605CC02`.
- **Verification**: `test_p60_0th2_{1..5}` (`-Wall -Wextra -Werror`) passed; `oth2_vertical_slice_probe.exe` `route8..route11` bit-identical across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).

## 2026-12-02 — Counted-Loop & Wrapper Sweep (`RE_GAME_P59_LOOP_SWEEP`, 57 Live Functions)

- **Revision / provenance**: Patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` CRC32 `0xD7C226CA`, `TH2_LOW` CRC32 `0xF12E4273`), Master SH-2.
- **Recovered headers (`include/thor/game/`)**:
  - `p59_0th2_1.hpp` (10 live + 2 excluded): `0x06023280`, `0x060261FC`, `0x0602CB34`, `0x0603757E`, `0x06043EE4`, `0x06046A88`, `0x0605366A`, `0x0605F3C8`, `0x06060140`, `0x0606046C`; `0x0600BCE0` and `0x0600DE04` left on SaturnKit AOT fallback (`route11` failure).
  - `p59_0th2_2.hpp` (12 live): `0x002E3FFC`, `0x002E48F8` (`TH2_LOW`), `0x0600A750`, `0x06022204`, `0x0603E37E`, `0x0603E438`, `0x060411B4`, `0x060453AC`, `0x0604B130`, `0x06053434`, `0x0605540C`, `0x060555CC`.
  - `p59_0th2_3.hpp` (12 live): `0x002E30EA`, `0x002E409C`, `0x002E7588` (`TH2_LOW`), `0x0600FAE4`, `0x06029AF4`, `0x0602BA9C`, `0x0602D8D4`, `0x060405D8`, `0x06049FA6`, `0x06052B30`, `0x06060DC2`, `0x06060ECC`.
  - `p59_0th2_4.hpp` (12 live): `0x002E547C`, `0x002E74D8` (`TH2_LOW`), `0x06006F60`, `0x06028900`, `0x06038164`, `0x0603F3EC`, `0x06047AB8`, `0x060483B4`, `0x0604D520`, `0x0605CFD4`, `0x0605F89C`, `0x060637A8`.
  - `p59_0th2_5.hpp` (11 live + 1 excluded): `0x06029144`, `0x0603EECC`, `0x06044E20`, `0x06047358`, `0x06047860`, `0x06049E2C`, `0x0605170C`, `0x06051B58`, `0x06055028`, `0x06059D70`, `0x06060590`; `0x06007030` left on SaturnKit AOT fallback (`route11` failure).
- **Verification**: `test_p59_0th2_{1..5}` (`-Wall -Wextra -Werror`) passed; `oth2_vertical_slice_probe.exe` `route8..route11` bit-identical across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).

## 2026-12-02 — Counted-Loop & Wrapper Sweep (`RE_GAME_P58_LOOP_SWEEP`, 46 Live Functions)

- **Revision / provenance**: Patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` CRC32 `0xD7C226CA`, `TH2_LOW` CRC32 `0xF12E4273`), Master SH-2.
- **Recovered headers (`include/thor/game/`)**:
  - `p58_0th2_1.hpp` (10 live + 2 excluded): `0x002EBF4C` (`TH2_LOW`), `0x060045E8`, `0x060123D0`, `0x0603573A`, `0x06042DFA`, `0x06048AD4`, `0x06058000`, `0x06058ECC`, `0x0605BAE2`, `0x0605CF30`; `0x0604EC16` (mid-func caller-supplied `r0`/`r3`) and `0x06053392` (truncated) left on SaturnKit AOT fallback.
  - `p58_0th2_2.hpp` (6 live + 6 excluded): `0x0604AFA8`, `0x0606D320`, `0x06053284`, `0x0605F598`, `0x0605F630`, `0x0605F6A8`; `0x06008420` (truncated) and `0x06015250`, `0x0605AC70`, `0x060161DC`, `0x06044D8E`, `0x06047420` (`route11` failure) left on SaturnKit AOT fallback.
  - `p58_0th2_3.hpp` (12 live): `0x060127C4`, `0x0603F146`, `0x0603FACC`, `0x06046860`, `0x0604867A`, `0x0604B3A8`, `0x0604B8B4`, `0x0604C168`, `0x06062F4C`, `0x060641BC`, `0x0606ABF0`, `0x06071B80`.
  - `p58_0th2_4.hpp` (9 live + 3 excluded): `0x06030D58`, `0x06031444`, `0x06043E5C`, `0x0604B4E4`, `0x0604CD50`, `0x0604D1AC`, `0x0605A770`, `0x06061DC8`, `0x06066D16`; `0x002E9C54`, `0x0600447C`, `0x060210FC` (`route11` failure) left on SaturnKit AOT fallback.
  - `p58_0th2_5.hpp` (9 live + 3 excluded): `0x06012538`, `0x060222A2`, `0x0602504A`, `0x06025AA4`, `0x0602A336`, `0x060497A8`, `0x06052888`, `0x0605D238`, `0x0606D510`; `0x002E985C` (`vbin=11` `TH2_LOW` `bad_return`), `0x0603E446` (unbalanced pops), `0x06018C30` (truncated) left on SaturnKit AOT fallback.
- **Verification**: `test_p58_0th2_{1..5}` (`-Wall -Wextra -Werror`) passed; `oth2_vertical_slice_probe.exe` `route8..route11` bit-identical across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P57_LOOP_SWEEP`, 23 Live Functions)

- **Revision / provenance**: Patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` CRC32 `0xD7C226CA`, `TH2_LOW` CRC32 `0xF12E4273`), Master SH-2.
- **Recovered headers (`include/thor/game/`)**:
  - `p57_0th2_1.hpp` (2 live + 10 excluded): `0x060114FE`, `0x0606CFCE`; `0x06019DDC`, `0x060249E6`, `0x06050FEC`, `0x0605B732`, `0x0607189E`, `0x06076114` (mid-func continuation `tail_jmp`s) and `0x060678EE`, `0x0606A464`, `0x0606A6DA`, `0x0606A93C` (internal tick/init tails) left on SaturnKit AOT fallback.
  - `p57_0th2_2.hpp` (0 live + 12 excluded): `0x060500B6` (mid-func unbalanced `pop32` on `route11`) and 11 `CONT_` continuation functions left on SaturnKit AOT fallback.
  - `p57_0th2_3.hpp` (4 live + 8 excluded): `0x06021AE0`, `0x0603E4D4`, `0x06061CBA`, `0x060672F6`; 8 `CONT_` continuation functions left on SaturnKit AOT fallback.
  - `p57_0th2_4.hpp` (10 live + 2 excluded): `0x06011BBC`, `0x0602C320`, `0x06033F5A`, `0x06034A18`, `0x060402DA`, `0x060529E0`, `0x0605FC64`, `0x06066CA4`, `0x06066E7E`, `0x06067D32`; `0x0600D91E` and `0x0600DB7E` (continuation `tail_jmp`s) left on SaturnKit AOT fallback.
  - `p57_0th2_5.hpp` (7 live + 5 excluded): `0x0602AC4C`, `0x06053608`, `0x06054BB6`, `0x06054C34`, `0x060620D2`, `0x060672F0`, `0x0606CB90`; `0x060349B8`, `0x06053B98` (continuations), `0x0604EC1E`, `0x0606701E` (mid-func entries), and `0x0606520C` (`route11` crash) left on SaturnKit AOT fallback.
- **Verification**: `test_p57_0th2_{1..5}` (`-Wall -Wextra -Werror`) passed; `oth2_vertical_slice_probe.exe` `route8..route11` bit-identical across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P56_LOOP_SWEEP`, 50 Live Functions)

- **Revision / provenance**: Patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` CRC32 `0xD7C226CA`, `TH2_LOW` CRC32 `0xF12E4273`), Master SH-2.
- **Recovered headers (`include/thor/game/`)**:
  - `p56_0th2_1.hpp` (12 live): `0x0601DDC4`, `0x06022B56`, `0x06022FF0`, `0x0602AB5A`, `0x0602ABFE`, `0x0602ACAC`, `0x0602E7AC`, `0x06034462`, `0x06036EFA`, `0x0604833A`, `0x06048466`, `0x0605CF08`.
  - `p56_0th2_2.hpp` (10 live + 2 mid-func false positives excluded): `0x06010414`, `0x0605C4B6`, `0x06066790`, `0x06066BA4`, `0x06066C20`, `0x06067260`, `0x060681E6`, `0x060687E6`, `0x06068AB8`, `0x060698AA`; `0x0603B5D2` and `0x06067352` excluded (mid-function false positives).
  - `p56_0th2_3.hpp` (6 live + 6 truncated excluded): `0x06024F58`, `0x0602C644`, `0x0602C98A`, `0x0602DAEA`, `0x0604FD66`, `0x0605863E`; `0x060677E0`, `0x0602B330`, `0x06073550`, `0x0601E3F0`, `0x0601EA18`, `0x0602EEF0` left on SaturnKit AOT fallback due to truncated disassembly.
  - `p56_0th2_4.hpp` (12 live): `0x060101DC`, `0x0601155C`, `0x0602BF7C`, `0x0602C68A`, `0x0602DA9C`, `0x0603DEC4`, `0x0604FADC`, `0x060513A8`, `0x06054D58`, `0x06054DA4`, `0x0606335A`, `0x0606AEE4`.
  - `p56_0th2_5.hpp` (10 live + 2 truncated excluded): `0x0602C93A`, `0x0603AA72`, `0x06063548`, `0x06063E76`, `0x06034A1E`, `0x06050630`, `0x06054C92`, `0x0606AD72`, `0x06058E78`, `0x0606526C`; `0x0602DFB8` and `0x06052BD2` left on SaturnKit AOT fallback due to truncated disassembly.
- **Verification**: `test_p56_0th2_{1..5}` (`-Wall -Wextra -Werror`) passed; `oth2_vertical_slice_probe.exe` `route8..route11` bit-identical across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P55_LOOP_SWEEP`, 55 Live Functions)

- **Revision / provenance**: Patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` CRC32 `0xD7C226CA`, `TH2_LOW` CRC32 `0xF12E4273`), Master SH-2.
- **Recovered headers (`include/thor/game/`)**:
  - `p55_0th2_1.hpp` (9 live + 1 excluded): `0x0601B2E4`, `0x0604703C`, `0x0604F8BE`, `0x060502EC`, `0x06051E32`, `0x06065586`, `0x06065E5A`, `0x06067CC8`, `0x06067EA2`, `0x0607A7F4`, `0x0607D0C4`; `0x0607EE70` excluded to SaturnKit AOT fallback (`route8` divergence).
  - `p55_0th2_2.hpp` (10 live + 2 excluded): `0x06011334`, `0x0601DA98`, `0x06025808`, `0x0603F548`, `0x06040CBC`, `0x06040F08`, `0x0604172E`, `0x060477FC`, `0x0605D38A`, `0x06063672`; `0x06081614` and `0x06081B24` excluded to SaturnKit AOT fallback (`route11` parity hash divergence `0xA7421C30`).
  - `p55_0th2_3.hpp` (10 live + 2 excluded): `0x0601221E`, `0x0604EC12`, `0x0605CDF2`, `0x0605F720`, `0x06065520`, `0x0606AF50`, `0x0606BBE2`, `0x0606D002`, `0x0606E6DA`, `0x0606E74C`; `0x06078B42` (`route9`/`route10` hash divergence) and `0x06078F50` (off-by-one loop return / GFS polling) excluded to SaturnKit AOT fallback.
  - `p55_0th2_4.hpp` (12 live): `0x0601C5D0`, `0x0601D9EE`, `0x0602AAF0`, `0x0603C92E`, `0x0604051C`, `0x06066902`, `0x06067534`, `0x06068178`, `0x06068C32`, `0x0606EA18`, `0x0606F954`, `0x0607A4B4`.
  - `p55_0th2_5.hpp` (12 live): `0x06026B16`, `0x0603ACA8`, `0x06041CF0`, `0x0604F06C`, `0x0604F980`, `0x0605927E`, `0x0605944A`, `0x06064150`, `0x06064414`, `0x06069764`, `0x06071A80`, `0x0607D14C`.
- **Verification**: `test_p55_0th2_{1..5}` (`-Wall -Wextra -Werror`) passed (`12 funcs` each); `oth2_vertical_slice_probe.exe` `route8..route11` bit-identical across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`).

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P54_LOOP_SWEEP`, 59 Live Functions)

- **Provenance**: Patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, Master SH-2).
- **Artifacts**: `include/thor/game/p54_0th2_{1..5}.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p54_{1..5}.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p54_dispatch.hpp`, `tests/game/test_p54_0th2_{1..5}.cpp`, `tools/aot_windows_smoke/probes/oth2_native_call_helper.hpp` (`native_jsr` now restores `c.pc = saved_pr` on return).
- **Scope (`59` live `--native-game`, `1` fallback)**:
  - **Packet 1 (`12` live)**: `0x060402D4`, `0x06042A38`, `0x06048B3E`, `0x0604B044`, `0x0604F85E`, `0x06051888`, `0x06052914`, `0x0605A50A`, `0x0605FC08`, `0x06062472`, `0x06080E90`, `0x06081262`.
  - **Packet 2 (`11` live, `1` fallback)**: `0x06010B14`, `0x0601E5C4`, `0x0603B0D4`, `0x0603C85C`, `0x0604D6BA`, `0x06063874`, `0x06067018`, `0x060679B0`, `0x06068784`, `0x060692CC`, `0x0606AB5A`; `0x06078AB0` excluded to SaturnKit AOT fallback due to `route11` parity hash divergence (`0xA7421C30`).
  - **Packet 3 (`12` live)**: `0x0602A3E4`, `0x0602D724`, `0x060379A8`, `0x06041C00`, `0x06041C6C`, `0x0604258C`, `0x060501DE`, `0x0607936E`, `0x0607D0D0`, `0x06080818`, `0x06081200`, `0x060815A4`.
  - **Packet 4 (`12` live)**: `0x06050288`, `0x06059BA2`, `0x06059E28`, `0x0606645C`, `0x06066706`, `0x06066F90`, `0x06068086`, `0x06069578`, `0x06071EE8`, `0x06073124`, `0x060757A4`, `0x06079528`.
  - **Packet 5 (`12` live)**: `0x060125C8`, `0x0603F1E4`, `0x06041E74`, `0x06045FC0`, `0x060518EC`, `0x0605217A`, `0x0605251E`, `0x06054124`, `0x06054834`, `0x06062CBC`, `0x06064B8A`, `0x0607CFA8`.
- **Verification**: `test_p54_0th2_{1..5}` (`-Wall -Wextra -Werror`) PASS; `route8..route11` bit-identical across baseline/`--shadow-game`/`--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); `44/44` Python tests PASS.

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P53_LOOP_SWEEP`, 55 Live Functions)

- **Scope:** 60 compact `0TH2.BIN` functions across 5 packets (`p53_{1..5}`), verified via `include/thor/game/p53_0th2_{1..5}.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p53_{1..5}.hpp`, `oth2_native_game_p53_dispatch.hpp`, and `tests/game/test_p53_0th2_{1..5}.cpp`.
- **Live promotions (55):**
  - Packet 1 (11/12 live): `0x06020F9C`, `0x06036786`, `0x0603CE16`, `0x0604D4A8`, `0x0605090A`, `0x06059666`, `0x06059C24`, `0x06061124`, `0x06068E5C`, `0x0606B4F8`, `0x06080A28` (actor ticks, state transitions, and IRQ mask wrapper).
  - Packet 2 (12/12 live): `0x0603C4D4`, `0x0603D134`, `0x0604D5D0`, `0x060509AC`, `0x06052CD2`, `0x060596F0`, `0x06066E20`, `0x06068B2A`, `0x0606B1B4`, `0x0606F81C`, `0x06080A98`, `0x06081074`.
  - Packet 3 (12/12 live): `0x06040E8C`, `0x06042CA8`, `0x06051A0C`, `0x06051DD4`, `0x06054718`, `0x0606825A`, `0x0606CDA2`, `0x0606E4E2` (vtable tail dispatch), `0x06073194` (counted word copy with `SH2_POLL`), `0x06077FAC` (VDP/port loop copy with `SH2_POLL`), `0x06080B08`, `0x060810D8`.
  - Packet 4 (11/12 live): `0x06017D54`, `0x060429C4`, `0x0605274E`, `0x06053B36`, `0x0605CD9A`, `0x06062C0A`, `0x060682D2`, `0x0606E2AE`, `0x06075634`, `0x060783A6`, `0x06078C84`.
  - Packet 5 (9/12 live): `0x06035BF2`, `0x06048C44`, `0x060537DE`, `0x060594EA`, `0x0605D9A6` (counted stepper loop with `SH2_POLL`), `0x06062DFE`, `0x0606ADC4`, `0x06078E1C`, `0x0607A790`.
- **SaturnKit AOT fallback exclusions (5):** `0x0607F4E2`, `0x06081794`, `0x06079128`, `0x06080C38`, `0x060817F4` (CD/GFS queue & CDC command wrappers diverging on `route9`/`route11`).
- **Verification:** `test_p53_0th2_1..5` (`-Wall -Wextra -Werror`) PASS; `route8..route11` bit-identical across baseline/`--shadow-game`/`--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); total live `--native-game` count = **1,785** (`1,794` `NATIVE_GAME_TARGETS`).

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P52_LOOP_SWEEP`, 60 Live Functions)

- **Batch P52 (`0TH2.BIN` + `TH2.LOW`, 5 packets, 60/60 live, 0 excluded):**
  - Promoted all **60** compact `0TH2.BIN` (`54`) and `TH2.LOW` (`6`: `0x002E3590`, `0x002E45E6`, `0x002E4C9C`, `0x002E9256`, `0x002EABBA`, `0x002EBC24`, `0x002EBC68` — 7 `TH2_LOW` + 53 `0TH2` = 60) functions (`include/thor/game/p52_0th2_1.hpp`..`5.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p52_1.hpp`..`5.hpp`, `oth2_native_game_p52_dispatch.hpp`, chained into `oth2_native_game_p51_dispatch.hpp`, `tests/game/test_p52_0th2_1.cpp`..`5.cpp`), bringing total live `--native-game` recovered functions to **1,730** (`1,734` `NATIVE_GAME_TARGETS`).
  - **Verification:** `route8..route11` bit-identical across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`) with zero exclusions; `5/5` C++20 `-Wall -Wextra -Werror` unit test suites passed; `44/44` Python tests passed; all files `<= 500` lines (`max 394`).

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P51_LOOP_SWEEP`, 54 Live Functions)

- **Batch P51 (`0TH2.BIN`, 5 parallel translator packets, 60 candidates -> 54 live, 6 excluded to SaturnKit AOT fallback):**
  - Promoted **54** compact `0TH2.BIN` functions (`include/thor/game/p51_0th2_1.hpp`..`5.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p51_1.hpp`..`5.hpp`, `oth2_native_game_p51_dispatch.hpp`, chained into `oth2_native_game_p50_dispatch.hpp`, `tests/game/test_p51_0th2_1.cpp`..`5.cpp`), bringing total live `--native-game` recovered functions to **1,670** (`1,674` `NATIVE_GAME_TARGETS`).
  - Excluded **6** functions back to SaturnKit AOT fallback after parity bisection across `route8..route11`:
    - `0x0606707A` (Packet 2): `route9` hash divergence (`0xD664CBBC` vs `0x894E3BBB`).
    - `0x06079660` (Packet 3): `route9` hash divergence (`0xE6F05022` vs `0x894E3BBB`).
    - `0x0607D8E6` (Packet 3): `route9` hash divergence (`0xF7144A31` vs `0x894E3BBB`).
    - `0x0607CC3A` (Packet 5): `route9` hash divergence (`0xD3BB0A55` vs `0x894E3BBB`).
    - `0x0607F41A` (Packet 5): `route9` hash divergence (`0xF7144A31` vs `0x894E3BBB`).
    - `0x06080F38` (Packet 5): `route10` hash divergence (`0x0AB0CD24` vs `0x24BB695F`).
  - **Verification:** `route8..route11` bit-identical across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); `5/5` C++20 `-Wall -Wextra -Werror` unit test suites passed; `44/44` Python tests passed; all files `<= 500` lines (`max 451`).

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P50_LOOP_SWEEP`, 56 Live Functions)

- **Batch P50 (`0TH2.BIN`, 5 parallel translator packets, 60 candidates -> 56 live, 4 excluded to SaturnKit AOT fallback):**
  - Promoted **56** compact `0TH2.BIN` functions (`include/thor/game/p50_0th2_1.hpp`..`5.hpp`, `tools/aot_windows_smoke/probes/oth2_native_game_p50_1.hpp`..`5.hpp`, `oth2_native_game_p50_dispatch.hpp`, chained into `oth2_native_game_p49_dispatch.hpp`, `tests/game/test_p50_0th2_1.cpp`..`5.cpp`), bringing total live `--native-game` recovered functions to **1,616** (`1,620` `NATIVE_GAME_TARGETS`).
  - Excluded **4** functions back to SaturnKit AOT fallback after parity bisection across `route8..route11`:
    - `0x060527D8` (Packet 3): `route11` hash divergence (`0xA7421C30` vs `0xFE41BE4F`).
    - `0x0607CF48` (Packet 2): `route10` hash divergence (`0x0AB0CD24` vs `0x24BB695F`).
    - `0x06080738` (Packet 5): `route11` hash divergence (`0xAC57D7F5` vs `0xFE41BE4F`).
    - `0x06080C94` (Packet 3): `route9` hash divergence (`0xF7144A31` vs `0x894E3BBB`).
  - **Verification:** `route8..route11` bit-identical across baseline / `--shadow-game` / `--native-game` (`0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`); `5/5` C++20 `-Wall -Wextra -Werror` unit test suites passed; `44/44` Python tests passed; all files `<= 500` lines (`max 487`).

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P49_LOOP_SWEEP`, 56 Live Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p49_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p49_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`). Excluded on SaturnKit AOT fallback (`return false`): `0x060816F6` (`P49_3`, `route11` divergence), `0x0607DC4C` & `0x0608184C` (`P49_4`, `route9`/`route10` divergences), and `0x06080D30` (`P49_5`, `route9` divergence).

- **Packet 1 (`include/thor/game/p49_0th2_1.hpp`, 12 funcs):** `0x0601BF98`, `0x060257CA`, `0x060426DC`, `0x06042D06`, `0x0605A896`, `0x06060F74`, `0x0606EE8C`, `0x06071AE4`, `0x06079E08`, `0x0607D7F8`, `0x0607F7DA`, `0x06080EF8`.
- **Packet 2 (`include/thor/game/p49_0th2_2.hpp`, 12 funcs):** `0x0601C558`, `0x06030B58`, `0x0603D73E`, `0x0604342C`, `0x0605281C`, `0x06064346`, `0x060668FC`, `0x060733F6`, `0x0607346C`, `0x06079E50`, `0x0607D850`, `0x06081034`.
- **Packet 3 (`include/thor/game/p49_0th2_3.hpp`, 11 live + 1 excluded):** `0x0601C594`, `0x0603DD08`, `0x0603EB1C`, `0x0604FF46`, `0x06058396`, `0x0606455E`, `0x06071E74`, `0x06078306`, `0x0607859A`, `0x0607A42C`, `0x0607D878` (`0x060816F6` excluded on fallback).
- **Packet 4 (`include/thor/game/p49_0th2_4.hpp`, 10 live + 2 excluded):** `0x0603DE4C`, `0x06041D5E`, `0x06044348`, `0x06053E10`, `0x0605939C`, `0x0606734C`, `0x060785E2`, `0x06078FB2`, `0x0607A478`, `0x0607EDE2` (`0x0607DC4C`, `0x0608184C` excluded on fallback).
- **Packet 5 (`include/thor/game/p49_0th2_5.hpp`, 11 live + 1 excluded):** `0x0603E06E`, `0x06042620`, `0x060547B4`, `0x0605FF98`, `0x0606E264`, `0x0606E524`, `0x06079738`, `0x0607A85A`, `0x0607D830`, `0x0607F3D8`, `0x06081BAC` (`0x06080D30` excluded on fallback).

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P48_LOOP_SWEEP`, 51 Live Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p48_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p48_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`). Excluded on SaturnKit AOT fallback (`return false`): `0x0607CBF0` (`P48_1`, `route11` divergence), `0x06081420` (`P48_2`, `route10` divergence), `0x06078012` & `0x06081930` (`P48_3`, `route11`/`route9` divergences), `0x060780F8`, `0x0607855C`, `0x0607EE82`, `0x060813DC` (`P48_4`, kept on fallback), and `0x060790BC` (`P48_5`, `route9` divergence).

- **Packet 1 (`include/thor/game/p48_0th2_1.hpp`, 11 live + 1 excluded):** `0x0601A994`, `0x060356FC`, `0x060437CE`, `0x06051ABC`, `0x0605974E`, `0x06062F12`, `0x0606A1A8`, `0x0606E4A4`, `0x0606F574`, `0x06071EB4`, `0x0608117C` (`0x0607CBF0` excluded on fallback).
- **Packet 2 (`include/thor/game/p48_0th2_2.hpp`, 11 live + 1 excluded):** `0x0601D0E6`, `0x0603F4E2`, `0x060500B2`, `0x060521DE`, `0x06059C82`, `0x06064784`, `0x0606AE40`, `0x060733C2`, `0x0607342E`, `0x06077948`, `0x060811B8` (`0x06081420` excluded on fallback).
- **Packet 3 (`include/thor/game/p48_0th2_3.hpp`, 10 live + 2 excluded):** `0x06024DB8`, `0x060408D8`, `0x060523AA`, `0x060544C8`, `0x060629AC`, `0x0606A48C`, `0x0606E31A`, `0x06077988`, `0x0607B29C`, `0x06081392` (`0x06078012`, `0x06081930` excluded on fallback).
- **Packet 4 (`include/thor/game/p48_0th2_4.hpp`, 8 live + 4 fallback):** `0x06004ECA`, `0x06040940`, `0x060413A4`, `0x06052C26`, `0x0605CD60`, `0x0606373C`, `0x0606A702`, `0x0606E368` (`0x060780F8`, `0x0607855C`, `0x0607EE82`, `0x060813DC` kept on fallback).
- **Packet 5 (`include/thor/game/p48_0th2_5.hpp`, 11 live + 1 excluded):** `0x06004F00`, `0x0602CBC4`, `0x06041EDC`, `0x06048640`, `0x060582AC`, `0x060624D6`, `0x060647BE`, `0x0606BC6A`, `0x0606EE58`, `0x06078A72`, `0x06081130` (`0x060790BC` excluded on fallback).

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P47_LOOP_SWEEP`, 46 Live Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p47_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p47_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`). Excluded on SaturnKit AOT fallback (`return false`): `0x0607EE34`, `0x060818AA` (`P47_1`, `route10`/`route9` divergences), `0x0603EA96`, `0x06049C2E`, `0x0604FA48`, `0x0606AC6C`, `0x0607D816` (`P47_2`, `route10`/`route11` divergences), `0x06004FAE`, `0x06048334`, `0x06059248`, `0x0607D8A0`, `0x0607F16E` (`P47_3`, `route10`/`route11` divergences), `0x0607F5A4` (`P47_4`, `route9`/`route10` divergences), and `0x0600A0F8` (`P47_5`, `route11` divergence).

- **Packet 1 (`include/thor/game/p47_0th2_1.hpp`, 10 live + 2 excluded):** `0x060057D4`, `0x06019A34`, `0x0601F1A6`, `0x060340E2`, `0x06042662`, `0x06044D04`, `0x0604D66C`, `0x060675A0`, `0x0606BE1E`, `0x0606CA88` (`0x0607EE34`, `0x060818AA` excluded on fallback).
- **Packet 2 (`include/thor/game/p47_0th2_2.hpp`, 7 live + 5 excluded):** `0x06004506`, `0x0600E1E4`, `0x0602B3E2`, `0x0603A5A6`, `0x06044458`, `0x060476B0`, `0x0604F926` (`0x0603EA96`, `0x06049C2E`, `0x0604FA48`, `0x0606AC6C`, `0x0607D816` excluded on fallback).
- **Packet 3 (`include/thor/game/p47_0th2_3.hpp`, 7 live + 5 excluded):** `0x0602C61C`, `0x060350FA`, `0x060423F6`, `0x0604711C`, `0x0605136A`, `0x06051970`, `0x0605DCA6` (`0x06004FAE`, `0x06048334`, `0x06059248`, `0x0607D8A0`, `0x0607F16E` excluded on fallback).
- **Packet 4 (`include/thor/game/p47_0th2_4.hpp`, 11 live + 1 excluded):** `0x06005458`, `0x0602E04E`, `0x06043F94`, `0x06049BF8`, `0x060533FA`, `0x06060D5E`, `0x06060DA0`, `0x06062DC2`, `0x06068B8A`, `0x0606B430`, `0x0607DEA6` (`0x0607F5A4` excluded on fallback).
- **Packet 5 (`include/thor/game/p47_0th2_5.hpp`, 11 live + 1 excluded):** `0x06032778`, `0x06044386`, `0x0604B852`, `0x06058C02`, `0x06063150`, `0x06069F78`, `0x0606BAAA`, `0x0606D72C`, `0x0606D734`, `0x0607DED4`, `0x060809D0` (`0x0600A0F8` excluded on fallback).

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P46_LOOP_SWEEP`, 53 Live Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p46_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p46_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`). Excluded on SaturnKit AOT fallback (`return false`): `0x0607FA6E` (`P46_1`, `route9` divergence), `0x06080D7C` (`P46_2`, `route11` divergence), `0x060790F0` & `0x060814DE` (`P46_4`, `route9` divergences), and `0x0601B820`, `0x06035F96`, `0x0603F6C0` (`P46_5`).

- **Packet 1 (`include/thor/game/p46_0th2_1.hpp`, 11 live + 1 excluded):** `0x002E7918`, `0x0601C652`, `0x06037680`, `0x0603F6EE`, `0x0604FA82`, `0x06057C1C`, `0x06060606`, `0x0606859E`, `0x0606E1C4`, `0x06078A44`, `0x06079AFA` (`0x0607FA6E` excluded on fallback).
- **Packet 2 (`include/thor/game/p46_0th2_2.hpp`, 11 live + 1 excluded):** `0x0600C944`, `0x060149CA`, `0x06034880`, `0x06037884`, `0x0603A490`, `0x0604D282`, `0x06051FFC`, `0x06053E48`, `0x0605DA04`, `0x0605FB98`, `0x060611D6` (`0x06080D7C` excluded on fallback).
- **Packet 3 (`include/thor/game/p46_0th2_3.hpp`, 12 funcs):** `0x0600C97E`, `0x0601D714`, `0x060356B8`, `0x0603804E`, `0x06040AF4`, `0x06040B22`, `0x0605214C`, `0x0605DA4C`, `0x060633C8`, `0x06067A0E`, `0x0606ABA4`, `0x0606E67C`.
- **Packet 4 (`include/thor/game/p46_0th2_4.hpp`, 10 live + 2 excluded):** `0x0606AFBA`, `0x0606BA7E`, `0x0606E92A`, `0x0606FB46`, `0x06078B18`, `0x0607907E`, `0x0607A642`, `0x0607E326`, `0x0607EB9C`, `0x06081360` (`0x060790F0`, `0x060814DE` excluded on fallback).
- **Packet 5 (`include/thor/game/p46_0th2_5.hpp`, 9 live + 3 excluded):** `0x0604F7A6`, `0x0605568C`, `0x0605FF54`, `0x0606805C`, `0x0606BDF2`, `0x0606FB8C`, `0x0607958A`, `0x0607F1D6`, `0x06081518` (`0x0601B820`, `0x06035F96`, `0x0603F6C0` excluded on fallback).

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P45_LOOP_SWEEP`, 58 Live Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p45_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p45_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`). Note: `0x0607EEBE` (`P45_1`, `route9` divergence) and `0x06080654` (`P45_4`, `route9` divergence) remain on SaturnKit AOT fallback (`return false`).

- **Packet 1 (`include/thor/game/p45_0th2_1.hpp`, 11 live + 1 excluded):** `0x06010B9C`, `0x0601D6F0`, `0x0604ADAA`, `0x06059998`, `0x0606F43A`, `0x0606F458`, `0x0606F476`, `0x0606F494`, `0x0606F4B2`, `0x0606F4D0`, `0x06077514` (`0x0607EEBE` excluded on fallback).
- **Packet 2 (`include/thor/game/p45_0th2_2.hpp`, 12 funcs):** `0x060127A0`, `0x0601D820`, `0x06054206`, `0x060629E6`, `0x0606F440`, `0x0606F45E`, `0x0606F47C`, `0x0606F49A`, `0x0606F4B8`, `0x0606F4D6`, `0x0607DD10`, `0x0607F28C`.
- **Packet 3 (`include/thor/game/p45_0th2_3.hpp`, 12 funcs):** `0x060138AC`, `0x06030AEE`, `0x06055718`, `0x060636DC`, `0x0606F446`, `0x0606F464`, `0x0606F482`, `0x0606F4A0`, `0x0606F4BE`, `0x0606F4DC`, `0x0607DE80`, `0x0607FC6E`.
- **Packet 4 (`include/thor/game/p45_0th2_4.hpp`, 11 live + 1 excluded):** `0x0601522C`, `0x06041B44`, `0x06058CF2`, `0x0606F42E`, `0x0606F44C`, `0x0606F46A`, `0x0606F488`, `0x0606F4A6`, `0x0606F4C4`, `0x0606F4E2`, `0x0607DEAE` (`0x06080654` excluded on fallback).
- **Packet 5 (`include/thor/game/p45_0th2_5.hpp`, 12 funcs):** `0x0601A920`, `0x06042698`, `0x0605954A`, `0x0606F434`, `0x0606F452`, `0x0606F470`, `0x0606F48E`, `0x0606F4AC`, `0x0606F4CA`, `0x06074EB0`, `0x0607E0D4`, `0x06081328`.

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P44_LOOP_SWEEP`, 60 Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p44_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p44_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`). All 60 functions are `0x06086B40` callback-table trampolines (`0x0606F2C6..0x0606F428`, negative signed 8-bit `mov #imm, r0` slots `-91..-32`).

- **Packet 1 (`include/thor/game/p44_0th2_1.hpp`, 12 funcs):** `0x0606F2C6`, `0x0606F2E4`, `0x0606F302`, `0x0606F320`, `0x0606F33E`, `0x0606F35C`, `0x0606F37A`, `0x0606F398`, `0x0606F3B6`, `0x0606F3D4`, `0x0606F3F2`, `0x0606F410`.
- **Packet 2 (`include/thor/game/p44_0th2_2.hpp`, 12 funcs):** `0x0606F2CC`, `0x0606F2EA`, `0x0606F308`, `0x0606F326`, `0x0606F344`, `0x0606F362`, `0x0606F380`, `0x0606F39E`, `0x0606F3BC`, `0x0606F3DA`, `0x0606F3F8`, `0x0606F416`.
- **Packet 3 (`include/thor/game/p44_0th2_3.hpp`, 12 funcs):** `0x0606F2D2`, `0x0606F2F0`, `0x0606F30E`, `0x0606F32C`, `0x0606F34A`, `0x0606F368`, `0x0606F386`, `0x0606F3A4`, `0x0606F3C2`, `0x0606F3E0`, `0x0606F3FE`, `0x0606F41C`.
- **Packet 4 (`include/thor/game/p44_0th2_4.hpp`, 12 funcs):** `0x0606F2D8`, `0x0606F2F6`, `0x0606F314`, `0x0606F332`, `0x0606F350`, `0x0606F36E`, `0x0606F38C`, `0x0606F3AA`, `0x0606F3C8`, `0x0606F3E6`, `0x0606F404`, `0x0606F422`.
- **Packet 5 (`include/thor/game/p44_0th2_5.hpp`, 12 funcs):** `0x0606F2DE`, `0x0606F2FC`, `0x0606F31A`, `0x0606F338`, `0x0606F356`, `0x0606F374`, `0x0606F392`, `0x0606F3B0`, `0x0606F3CE`, `0x0606F3EC`, `0x0606F40A`, `0x0606F428`.

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P43_LOOP_SWEEP`, 60 Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p43_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p43_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`). All 60 functions are `0x06086B40` callback-table trampolines (`0x0606F15E..0x0606F2C0`, preserving signed 8-bit `mov #imm, r0` wrap-around slots for `0x0606F1E8..0x0606F2C0`).

- **Packet 1 (`include/thor/game/p43_0th2_1.hpp`, 12 funcs):** `0x0606F15E`, `0x0606F17C`, `0x0606F19A`, `0x0606F1B8`, `0x0606F1D6`, `0x0606F1F4`, `0x0606F212`, `0x0606F230`, `0x0606F24E`, `0x0606F26C`, `0x0606F28A`, `0x0606F2A8`.
- **Packet 2 (`include/thor/game/p43_0th2_2.hpp`, 12 funcs):** `0x0606F164`, `0x0606F182`, `0x0606F1A0`, `0x0606F1BE`, `0x0606F1DC`, `0x0606F1FA`, `0x0606F218`, `0x0606F236`, `0x0606F254`, `0x0606F272`, `0x0606F290`, `0x0606F2AE`.
- **Packet 3 (`include/thor/game/p43_0th2_3.hpp`, 12 funcs):** `0x0606F16A`, `0x0606F188`, `0x0606F1A6`, `0x0606F1C4`, `0x0606F1E2`, `0x0606F200`, `0x0606F21E`, `0x0606F23C`, `0x0606F25A`, `0x0606F278`, `0x0606F296`, `0x0606F2B4`.
- **Packet 4 (`include/thor/game/p43_0th2_4.hpp`, 12 funcs):** `0x0606F170`, `0x0606F18E`, `0x0606F1AC`, `0x0606F1CA`, `0x0606F1E8`, `0x0606F206`, `0x0606F224`, `0x0606F242`, `0x0606F260`, `0x0606F27E`, `0x0606F29C`, `0x0606F2BA`.
- **Packet 5 (`include/thor/game/p43_0th2_5.hpp`, 12 funcs):** `0x0606F176`, `0x0606F194`, `0x0606F1B2`, `0x0606F1D0`, `0x0606F1EE`, `0x0606F20C`, `0x0606F22A`, `0x0606F248`, `0x0606F266`, `0x0606F284`, `0x0606F2A2`, `0x0606F2C0`.

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P42_LOOP_SWEEP`, 60 Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p42_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p42_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`). All 60 functions are `0x06086B40` callback-table trampolines (`0x0606EFF6..0x0606F158`, slots `45..104`).

- **Packet 1 (`include/thor/game/p42_0th2_1.hpp`, 12 funcs):** `0x0606EFF6`, `0x0606F014`, `0x0606F032`, `0x0606F050`, `0x0606F06E`, `0x0606F08C`, `0x0606F0AA`, `0x0606F0C8`, `0x0606F0E6`, `0x0606F104`, `0x0606F122`, `0x0606F140`.
- **Packet 2 (`include/thor/game/p42_0th2_2.hpp`, 12 funcs):** `0x0606EFFC`, `0x0606F01A`, `0x0606F038`, `0x0606F056`, `0x0606F074`, `0x0606F092`, `0x0606F0B0`, `0x0606F0CE`, `0x0606F0EC`, `0x0606F10A`, `0x0606F128`, `0x0606F146`.
- **Packet 3 (`include/thor/game/p42_0th2_3.hpp`, 12 funcs):** `0x0606F002`, `0x0606F020`, `0x0606F03E`, `0x0606F05C`, `0x0606F07A`, `0x0606F098`, `0x0606F0B6`, `0x0606F0D4`, `0x0606F0F2`, `0x0606F110`, `0x0606F12E`, `0x0606F14C`.
- **Packet 4 (`include/thor/game/p42_0th2_4.hpp`, 12 funcs):** `0x0606F008`, `0x0606F026`, `0x0606F044`, `0x0606F062`, `0x0606F080`, `0x0606F09E`, `0x0606F0BC`, `0x0606F0DA`, `0x0606F0F8`, `0x0606F116`, `0x0606F134`, `0x0606F152`.
- **Packet 5 (`include/thor/game/p42_0th2_5.hpp`, 12 funcs):** `0x0606F00E`, `0x0606F02C`, `0x0606F04A`, `0x0606F068`, `0x0606F086`, `0x0606F0A4`, `0x0606F0C2`, `0x0606F0E0`, `0x0606F0FE`, `0x0606F11C`, `0x0606F13A`, `0x0606F158`.

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P41_LOOP_SWEEP`, 60 Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p41_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p41_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Packet 1 (`include/thor/game/p41_0th2_1.hpp`, 12 funcs):** `0x0601C53A`, `0x0606120A`, `0x0606DC00`, `0x0606EEFA`, `0x0606EF18`, `0x0606EF36`, `0x0606EF54`, `0x0606EF72`, `0x0606EF90`, `0x0606EFAE`, `0x0606EFCC`, `0x0606EFEA`.
- **Packet 2 (`include/thor/game/p41_0th2_2.hpp`, 12 funcs):** `0x06048DE6`, `0x0606122A`, `0x0606E566`, `0x0606EF00`, `0x0606EF1E`, `0x0606EF3C`, `0x0606EF5A`, `0x0606EF78`, `0x0606EF96`, `0x0606EFB4`, `0x0606EFD2`, `0x0606EFF0`.
- **Packet 3 (`include/thor/game/p41_0th2_3.hpp`, 12 funcs):** `0x06048E44`, `0x0606885A`, `0x0606EEE8`, `0x0606EF06`, `0x0606EF24`, `0x0606EF42`, `0x0606EF60`, `0x0606EF7E`, `0x0606EF9C`, `0x0606EFBA`, `0x0606EFD8`, `0x06075618`.
- **Packet 4 (`include/thor/game/p41_0th2_4.hpp`, 12 funcs):** `0x06058C60`, `0x0606B056`, `0x0606EEEE`, `0x0606EF0C`, `0x0606EF2A`, `0x0606EF48`, `0x0606EF66`, `0x0606EF84`, `0x0606EFA2`, `0x0606EFC0`, `0x0606EFDE`, `0x0607CBCC`.
- **Packet 5 (`include/thor/game/p41_0th2_5.hpp`, 12 funcs):** `0x060596BC`, `0x0606DBAA`, `0x0606EEF4`, `0x0606EF12`, `0x0606EF30`, `0x0606EF4E`, `0x0606EF6C`, `0x0606EF8A`, `0x0606EFA8`, `0x0606EFC6`, `0x0606EFE4`, `0x06080874`.

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P40_LOOP_SWEEP`, 58 Live Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p40_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p40_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`). Note: `0x0607EBD8` (`route11` divergence) and `0x06081898` (`0x0606DF28` copy-stub stack-arg mismatch causing `route10..route11` divergence) remain on SaturnKit AOT fallback (`return false`).

- **Packet 1 (`include/thor/game/p40_0th2_1.hpp`, 12 funcs):** `0x002E4FF4`, `0x0600BD74`, `0x060140A4`, `0x0601413A`, `0x06030BB8`, `0x0604B110`, `0x060556BA`, `0x0605ABB8`, `0x0606E0BC`, `0x06073BF0`, `0x0607CEC8`, `0x0607DEAA`.
- **Packet 2 (`include/thor/game/p40_0th2_2.hpp`, 11 live + 1 excluded):** `0x002E500C`, `0x06012116`, `0x060140C2`, `0x06014158`, `0x060337FA`, `0x0604C2EA`, `0x06057AD0`, `0x0605DCAE`, `0x0606E598`, `0x06077F70`, `0x0607D35C` (`0x0607EBD8` excluded on fallback).
- **Packet 3 (`include/thor/game/p40_0th2_3.hpp`, 12 funcs):** `0x002EA416`, `0x0601404A`, `0x060140E0`, `0x060141A8`, `0x06033838`, `0x06050B38`, `0x06058074`, `0x0605DCCE`, `0x0606EED0`, `0x06078498`, `0x0607D378`, `0x060806FE`.
- **Packet 4 (`include/thor/game/p40_0th2_4.hpp`, 11 live + 1 excluded):** `0x06004F3C`, `0x06014068`, `0x060140FE`, `0x060152CA`, `0x060426BC`, `0x06053DF4`, `0x06058094`, `0x0606137A`, `0x06070404`, `0x06078E04`, `0x0607D420` (`0x06081898` excluded on fallback).
- **Packet 5 (`include/thor/game/p40_0th2_5.hpp`, 12 funcs):** `0x060059C8`, `0x06014086`, `0x0601411C`, `0x06030B98`, `0x0604B0AA`, `0x0605489A`, `0x060583DA`, `0x0606E0A8`, `0x06072D70`, `0x0607CC2C`, `0x0607DE7C`, `0x060818AE`.

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P39_LOOP_SWEEP`, 60 Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p39_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p39_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Packet 1 (`include/thor/game/p39_0th2_1.hpp`, 12 funcs):** `0x002DA000`, `0x002E5E8E`, `0x0601B634`, `0x06030444`, `0x0603D208`, `0x0605240E`, `0x0606624C`, `0x0606DF46`, `0x0606DF5A`, `0x0606E3F0`, `0x06070CF2`, `0x0607E35C`.
- **Packet 2 (`include/thor/game/p39_0th2_2.hpp`, 12 funcs):** `0x002E4996`, `0x002E9CD6`, `0x0601D1CC`, `0x06031ADC`, `0x060470C4`, `0x0605320A`, `0x0606B278`, `0x0606DF4A`, `0x0606DF5E`, `0x0606E49C`, `0x060711F0`, `0x0607EF02`.
- **Packet 3 (`include/thor/game/p39_0th2_3.hpp`, 12 funcs):** `0x002E5D3A`, `0x002EBCAC`, `0x0601D558`, `0x06034422`, `0x0604D236`, `0x06063772`, `0x0606C12E`, `0x0606DF4E`, `0x0606DF7A`, `0x0606E65C`, `0x06073AFC`, `0x0607F1A8`.
- **Packet 4 (`include/thor/game/p39_0th2_4.hpp`, 12 funcs):** `0x002E5D82`, `0x0601B4C8`, `0x0601D848`, `0x06037BEC`, `0x0604D47A`, `0x06066030`, `0x0606DF3E`, `0x0606DF52`, `0x0606E0D0`, `0x0606E664`, `0x060795C2`, `0x0607F2B2`.
- **Packet 5 (`include/thor/game/p39_0th2_5.hpp`, 12 funcs):** `0x002E5E44`, `0x0601B568`, `0x06022D30`, `0x0603C832`, `0x06050BD6`, `0x060661EE`, `0x0606DF42`, `0x0606DF56`, `0x0606E242`, `0x0606E6AE`, `0x0607A61A`, `0x06081998`.

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P38_LOOP_SWEEP`, 60 Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p38_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p38_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Packet 1 (`include/thor/game/p38_0th2_1.hpp`, 12 funcs):** `0x002E30D4`, `0x002F95E4`, `0x060149B8`, `0x0601D538`, `0x0604171A`, `0x060659CC`, `0x0606DF62`, `0x0606DF76`, `0x0606E7BC`, `0x0606EE18`, `0x06073970`, `0x0607E184`.
- **Packet 2 (`include/thor/game/p38_0th2_2.hpp`, 12 funcs):** `0x002E357C`, `0x0600A428`, `0x0601936A`, `0x0601D8B0`, `0x06041DF6`, `0x060662B0`, `0x0606DF66`, `0x0606E286`, `0x0606E7F4`, `0x0606EE28`, `0x0607A5D8`, `0x0607E5F2`.
- **Packet 3 (`include/thor/game/p38_0th2_3.hpp`, 12 funcs):** `0x002F94BC`, `0x0600A43E`, `0x0601B488`, `0x0602D120`, `0x0604D6A6`, `0x06066CFC`, `0x0606DF6A`, `0x0606E29A`, `0x0606E808`, `0x0606EE3E`, `0x0607CB8C`, `0x06081AE6`.
- **Packet 4 (`include/thor/game/p38_0th2_4.hpp`, 12 funcs):** `0x002F9550`, `0x060149A0`, `0x0601D4F8`, `0x06031D76`, `0x06058294`, `0x060675D4`, `0x0606DF6E`, `0x0606E3A0`, `0x0606EDE4`, `0x060711D0`, `0x0607CBB0`, `0x06081AF8`.
- **Packet 5 (`include/thor/game/p38_0th2_5.hpp`, 12 funcs):** `0x002F959A`, `0x060149AC`, `0x0601D518`, `0x0603BD0A`, `0x0606196A`, `0x06067C98`, `0x0606DF72`, `0x0606E3BE`, `0x0606EDF8`, `0x060735CE`, `0x0607E16A`, `0x06081B04`.

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P37_LOOP_SWEEP`, 59 Live Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p37_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p37_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`). Note: `0x0600A1EC` (CD/GFS seek+fread wrapper causing `route9..route11` divergence) remains on SaturnKit AOT fallback (`return false`).

- **Packet 1 (`include/thor/game/p37_0th2_1.hpp`, 12 funcs):** `0x002E7E60`, `0x0600C8AE`, `0x0601BE92`, `0x0602FE4C`, `0x06037706`, `0x06038008`, `0x06038A4E`, `0x060393E8`, `0x0603A066`, `0x0603AC14`, `0x0603B84E`, `0x0603C228`.
- **Packet 2 (`include/thor/game/p37_0th2_2.hpp`, 12 funcs):** `0x002E8A30`, `0x060129D8`, `0x06025FDA`, `0x0602FED8`, `0x060378B2`, `0x060380F0`, `0x06038ACE`, `0x0603947E`, `0x0603A0D6`, `0x0603AD30`, `0x0603BD1E`, `0x0603C274`.
- **Packet 3 (`include/thor/game/p37_0th2_3.hpp`, 12 funcs):** `0x002EB268`, `0x06017B52`, `0x06026896`, `0x060311EC`, `0x06037904`, `0x06038762`, `0x06038B64`, `0x06039D3A`, `0x0603A1E8`, `0x0603AD78`, `0x0603BDFC`, `0x0603C2A6`.
- **Packet 4 (`include/thor/game/p37_0th2_4.hpp`, 12 funcs):** `0x06008D60`, `0x06017BD4`, `0x06028DBA`, `0x0603126C`, `0x06037A0A`, `0x060387B4`, `0x06038BD8`, `0x06039EBE`, `0x0603A4BE`, `0x0603B232`, `0x0603BE6E`, `0x0603C312`.
- **Packet 5 (`include/thor/game/p37_0th2_5.hpp`, 11 live + 1 excluded):** `0x0601B6E2`, `0x0602B75C`, `0x060376AE`, `0x06037F8C`, `0x06038814`, `0x06038C60`, `0x06039FEE`, `0x0603A546`, `0x0603B5C8`, `0x0603BF16`, `0x0603C3AC` (`0x0600A1EC` excluded on fallback).

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P36_LOOP_SWEEP`, 60 Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p36_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p36_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Packet 1 (`include/thor/game/p36_0th2_1.hpp`, 12 funcs):** `0x002E3048`, `0x060126EE`, `0x06019D30`, `0x06025750`, `0x0602E7FC`, `0x06032634`, `0x06032EF2`, `0x060340A6`, `0x060348D0`, `0x06035238`, `0x06035FFC`, `0x06036F28`.
- **Packet 2 (`include/thor/game/p36_0th2_2.hpp`, 12 funcs):** `0x002EA39C`, `0x06012792`, `0x0601B718`, `0x06025888`, `0x0602FF58`, `0x06032730`, `0x0603396A`, `0x060342D2`, `0x06034CE0`, `0x0603528A`, `0x06036178`, `0x06036F6A`.
- **Packet 3 (`include/thor/game/p36_0th2_3.hpp`, 12 funcs):** `0x06004580`, `0x060153C8`, `0x0601CF98`, `0x060268EE`, `0x06031BB4`, `0x0603277E`, `0x06033D06`, `0x0603445A`, `0x06035076`, `0x060353E2`, `0x06036968`, `0x06036FBE`.
- **Packet 4 (`include/thor/game/p36_0th2_4.hpp`, 12 funcs):** `0x0600C76E`, `0x060174E0`, `0x060244C2`, `0x06028540`, `0x0603218A`, `0x06032BCA`, `0x06033EEC`, `0x060344B8`, `0x060350B0`, `0x0603559A`, `0x060369DC`, `0x06037008`.
- **Packet 5 (`include/thor/game/p36_0th2_5.hpp`, 12 funcs):** `0x0600FEC2`, `0x060183D4`, `0x06025348`, `0x0602AB82`, `0x060325C6`, `0x06032C28`, `0x06033FB2`, `0x0603481E`, `0x060351BE`, `0x06035D5C`, `0x06036EF4`, `0x06037610`.

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P35_LOOP_SWEEP`, 57 Live Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p35_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p35_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`). Note: `0x06015332` (menu list loader causing `route11` `0xA7421C30` divergence) plus `0x0600C6E8` and `0x0601C902` remain on AOT fallback (`return false`).

- **Packet 1 (`include/thor/game/p35_0th2_1.hpp`, 12 funcs):** `0x002E32F4`, `0x0600C684`, `0x06014CA2`, `0x0601BF08`, `0x0601F0AA`, `0x0602A884`, `0x0602B6FE`, `0x0602C6DA`, `0x0602D7DA`, `0x0602E240`, `0x0602FFE8`, `0x060301C0`.
- **Packet 2 (`include/thor/game/p35_0th2_2.hpp`, 9 live funcs):** `0x002E73FC`, `0x06021DB6`, `0x0602ADE8`, `0x0602B804`, `0x0602D0CC`, `0x0602DA16`, `0x0602E270`, `0x0603002E`, `0x060305AA`.
- **Packet 3 (`include/thor/game/p35_0th2_3.hpp`, 12 funcs):** `0x06005620`, `0x0600E0D0`, `0x060171D4`, `0x0601CA3A`, `0x0602A1E4`, `0x0602B61E`, `0x0602B866`, `0x0602D12E`, `0x0602DDD0`, `0x0602E652`, `0x06030068`, `0x0603062C`.
- **Packet 4 (`include/thor/game/p35_0th2_4.hpp`, 12 funcs):** `0x06009ECE`, `0x06010C08`, `0x06017358`, `0x0601CA9E`, `0x0602A2D4`, `0x0602B648`, `0x0602B8C0`, `0x0602D3EA`, `0x0602E054`, `0x0602ED7A`, `0x06030084`, `0x06030B14`.
- **Packet 5 (`include/thor/game/p35_0th2_5.hpp`, 12 funcs):** `0x0600A2EE`, `0x06012D90`, `0x060173CC`, `0x0601ED88`, `0x0602A720`, `0x0602B678`, `0x0602BE44`, `0x0602D78C`, `0x0602E124`, `0x0602EE98`, `0x06030160`, `0x06030DDA`.

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P34_LOOP_SWEEP`, 59 Live Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, aggregated in `oth2_native_game_p34_dispatch.hpp`, 5 C++20 unit test suites `tests/game/test_p34_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`). Note: `0x0600BD82` (CD/GFS `f_0600A962` wait loop) falls back (`return false`) so exact `SH2_POLL(c)` timing cadence stays with the AOT runtime.

- **Packet 1 (`include/thor/game/p34_0th2_1.hpp`, 12 funcs):** `0x002EA15C`, `0x060094D8`, `0x060114C0`, `0x060182CA`, `0x0601DFDA`, `0x0601ED2A`, `0x060238E0`, `0x06024DF8`, `0x060262B8`, `0x06026ADA`, `0x060284E8`, `0x06029800`.
- **Packet 2 (`include/thor/game/p34_0th2_2.hpp`, 12 funcs):** `0x002EAB5C`, `0x0600A17C`, `0x06011C18`, `0x0601B792`, `0x0601E572`, `0x0601EF58`, `0x06023BA0`, `0x06024E18`, `0x06026608`, `0x060271FE`, `0x060288A6`, `0x0602988E`.
- **Packet 3 (`include/thor/game/p34_0th2_3.hpp`, 12 funcs):** `0x002EB8E6`, `0x0600A384`, `0x06012ED6`, `0x0601BCE4`, `0x0601E792`, `0x0601FDE6`, `0x0602403A`, `0x060252E4`, `0x06026650`, `0x06027FB4`, `0x06028BCE`, `0x0602992C`.
- **Packet 4 (`include/thor/game/p34_0th2_4.hpp`, 12 funcs):** `0x002EBB28`, `0x0600B084`, `0x06016C54`, `0x0601BE20`, `0x0601E84E`, `0x06021D54`, `0x06024D22`, `0x06026084`, `0x06026830`, `0x06028444`, `0x06028E40`, `0x06029954`.
- **Packet 5 (`include/thor/game/p34_0th2_5.hpp`, 11 live funcs):** `0x002EBB92`, `0x060176DE`, `0x0601DC7A`, `0x0601EBA8`, `0x060237D8`, `0x06024D62`, `0x060261AA`, `0x06026A78`, `0x0602848E`, `0x06029318`, `0x060299C0`.

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P33_LOOP_SWEEP`, 60 Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, `native_jsr` `c.pr` preservation fix in `oth2_native_call_helper.hpp`, 5 C++20 unit test suites `tests/game/test_p33_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Packet 1 (`include/thor/game/p33_0th2_1.hpp`, 12 funcs):** `0x002E2374`, `0x002E892A`, `0x002EBD12`, `0x0600A6FC`, `0x06012666`, `0x06014C9E`, `0x0601A854`, `0x0601C4E4`, `0x0601DF06`, `0x0601E4DC`, `0x0601F132`, `0x060218FE`.
- **Packet 2 (`include/thor/game/p33_0th2_2.hpp`, 12 funcs):** `0x002E3668`, `0x002EB3E4`, `0x06005164`, `0x0600DEDC`, `0x06012688`, `0x06017A84`, `0x0601A94A`, `0x0601D994`, `0x0601DF72`, `0x0601E7DC`, `0x0601F564`, `0x06022098`.
- **Packet 3 (`include/thor/game/p33_0th2_3.hpp`, 12 funcs):** `0x002E36AA`, `0x002EB570`, `0x06005864`, `0x0600EA76`, `0x060126CC`, `0x06017AD8`, `0x0601AA98`, `0x0601DA62`, `0x0601E258`, `0x0601E896`, `0x0602036C`, `0x06022350`.
- **Packet 4 (`include/thor/game/p33_0th2_4.hpp`, 12 funcs):** `0x002E5554`, `0x002EB5CA`, `0x06008C06`, `0x0600FD10`, `0x06012E92`, `0x0601870A`, `0x0601B3F6`, `0x0601DE9A`, `0x0601E2CA`, `0x0601E8D2`, `0x06021578`, `0x06022590`.
- **Packet 5 (`include/thor/game/p33_0th2_5.hpp`, 12 funcs):** `0x002E76F8`, `0x002EB61E`, `0x0600A3FA`, `0x06010094`, `0x06014BDC`, `0x0601980E`, `0x0601BEC0`, `0x0601DED0`, `0x0601E30A`, `0x0601E9AA`, `0x0602188E`, `0x06022682`.

## 2026-11-30 — Counted-Loop & Wrapper Sweep (`RE_GAME_P32_LOOP_SWEEP`, 59 Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, 5 C++20 unit test suites `tests/game/test_p32_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`). Note: `0x06004506` (hardware/IRQ handshake spin-wait on `0x060864BB`) was excluded from native override so `SH2_POLL(c)` remains authoritative.

- **Packet 1 (`include/thor/game/p32_0th2_1.hpp`, 11 live funcs):** `0x002E42C6`, `0x002EA0FC`, `0x0600A0AC`, `0x0600AE92`, `0x060126FC`, `0x060144BE`, `0x06016BAE`, `0x0601A8B8`, `0x0601C0B4`, `0x0601D5D8`, `0x0601EE78`.
- **Packet 2 (`include/thor/game/p32_0th2_2.hpp`, 12 funcs):** `0x002E42EA`, `0x002EB100`, `0x060049A0`, `0x0600A0C8`, `0x0600C592`, `0x06012730`, `0x060144D0`, `0x06017568`, `0x0601A904`, `0x0601C638`, `0x0601ECA2`, `0x0601EEA8`.
- **Packet 3 (`include/thor/game/p32_0th2_3.hpp`, 12 funcs):** `0x002E502C`, `0x002EB13A`, `0x060055FC`, `0x0600A3DE`, `0x0600C5A8`, `0x06012E48`, `0x060144E2`, `0x06017DB0`, `0x0601AA14`, `0x0601C67A`, `0x0601ECFA`, `0x0601EEF8`.
- **Packet 4 (`include/thor/game/p32_0th2_4.hpp`, 12 funcs):** `0x002E739C`, `0x002EB180`, `0x06006D50`, `0x0600A7F0`, `0x06010ACA`, `0x06014414`, `0x06014C64`, `0x06019478`, `0x0601AA62`, `0x0601D010`, `0x0601EE16`, `0x0601F07A`.
- **Packet 5 (`include/thor/game/p32_0th2_5.hpp`, 12 funcs):** `0x002E8596`, `0x002EB232`, `0x06006D96`, `0x0600A878`, `0x06010AF8`, `0x060144AC`, `0x06015304`, `0x06019DA2`, `0x0601B44C`, `0x0601D048`, `0x0601EE48`, `0x0601F176`.

## 2026-11-29 — Large Leaf & 1–2 Callee Wrapper Sweep (`RE_GAME_P31_CALL_SWEEP`, 50 Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, guest-call dispatch via `tools/aot_windows_smoke/probes/oth2_native_call_helper.hpp`, 5 C++20 unit test suites `tests/game/test_p31_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Packet 1 (`include/thor/game/p31_0th2_1.hpp`, 10 funcs):** `0x002E890C`, `0x0600C380`, `0x06014342`, `0x0601DFB8`, `0x0601EC2A`, `0x0601F028`, `0x0602A864`, `0x0602DF98`, `0x0603795C`, `0x0606599E`.
- **Packet 2 (`include/thor/game/p31_0th2_2.hpp`, 10 funcs):** `0x0600A962`, `0x0600EAEC`, `0x0601435A`, `0x0601E550`, `0x0601EC52`, `0x0601F050`, `0x0602B2EE`, `0x0602E7DC`, `0x0603BECE`, `0x0606AB84`.
- **Packet 3 (`include/thor/game/p31_0th2_3.hpp`, 10 funcs):** `0x06011524`, `0x06014372`, `0x0601E770`, `0x0601EC7A`, `0x0601F5C8`, `0x06023BDE`, `0x0602B30C`, `0x0602F084`, `0x0603BEFC`, `0x0606F518`.
- **Packet 4 (`include/thor/game/p31_0th2_4.hpp`, 10 funcs):** `0x06012654`, `0x0601438A`, `0x0601E82C`, `0x0601EFB6`, `0x06025F8E`, `0x0602C442`, `0x06032F3C`, `0x0605285E`, `0x0606F9DE`, `0x060775A6`.
- **Packet 5 (`include/thor/game/p31_0th2_5.hpp`, 10 funcs):** `0x002E5534`, `0x0601432A`, `0x060143A2`, `0x0601EAF0`, `0x0601EFDE`, `0x06025FB4`, `0x0602DF72`, `0x06037942`, `0x060588AC`, `0x0607757C`.

## 2026-11-29 — Medium `0TH2.BIN` Non-Calling Leaf Sweep (`RE_GAME_P30_LEAF_SWEEP`, 60 Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, 5 C++20 unit test suites `tests/game/test_p30_0th2_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Packet 1 (`include/thor/game/p30_0th2_1.hpp`, 12 funcs):** `0x060051B8`, `0x0600FD92`, `0x06014640`, `0x0601985E`, `0x0602FE8A`, `0x0604AEAE`, `0x060607AC`, `0x0606DDB8`, `0x0606F55E`, `0x06073A64`, `0x06077F5C`, `0x0607DC94`.
- **Packet 2 (`include/thor/game/p30_0th2_2.hpp`, 12 funcs):** `0x06007854`, `0x0601290E`, `0x06014646`, `0x06019BD6`, `0x06030012`, `0x06053350`, `0x060609C4`, `0x0606DE60`, `0x060719C4`, `0x0607744C`, `0x0607B474`, `0x0607DED8`.
- **Packet 3 (`include/thor/game/p30_0th2_3.hpp`, 12 funcs):** `0x06008398`, `0x06014046`, `0x06017C8E`, `0x0601C100`, `0x06030064`, `0x06053AB8`, `0x06063D7A`, `0x0606E008`, `0x06073284`, `0x060779CC`, `0x0607D8E2`, `0x0607DF24`.
- **Packet 4 (`include/thor/game/p30_0th2_4.hpp`, 12 funcs):** `0x06008DF6`, `0x0601443A`, `0x06018DB4`, `0x0601C74E`, `0x06030598`, `0x06058ACA`, `0x06064848`, `0x0606E032`, `0x060738DC`, `0x060779D2`, `0x0607D938`, `0x0607E11C`.
- **Packet 5 (`include/thor/game/p30_0th2_5.hpp`, 12 funcs):** `0x06009708`, `0x0601463A`, `0x06018E7C`, `0x0602FE86`, `0x0604438C`, `0x0605FEFE`, `0x0606DD04`, `0x0606EDF2`, `0x060738FA`, `0x06077F42`, `0x0607D93E`, `0x0607EEF6`.

## 2026-11-29 — Remaining `TH2.LOW` & `0TH2.BIN` Pure Leaf Functions (`RE_GAME_P29_LEAF_SWEEP`, 53 Functions)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection across 5 parallel packets, 5 C++20 unit test suites `tests/game/test_p29_*.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Packet 1 (`include/thor/game/p29_th2low_0th2_1.hpp`, 11 funcs):** `0x002E3360`, `0x06008CF0`, `0x06018BD4`, `0x0601F72A`, `0x060290C0`, `0x06043F9A`, `0x0604569E`, `0x0604CE64`, `0x060654A4`, `0x0606F914`, `0x06075AA4`.
- **Packet 2 (`include/thor/game/p29_th2low_0th2_2.hpp`, 11 funcs):** `0x002EB1C2`, `0x0600B0E8`, `0x06018D5E`, `0x06021856`, `0x0602F0AC`, `0x06044400`, `0x0604918C`, `0x0605B6EE`, `0x0606CA3A`, `0x0606F9A8`, `0x0607B31A`.
- **Packet 3 (`include/thor/game/p29_0th2_3.hpp`, 11 funcs):** `0x060043C8`, `0x0600E1F8`, `0x06019A6C`, `0x060250D8`, `0x060303B2`, `0x060446AC`, `0x0604B1CE`, `0x0605CE58`, `0x0606CABC`, `0x0607039C`, `0x060808A0`.
- **Packet 4 (`include/thor/game/p29_0th2_4.hpp`, 10 funcs):** `0x06008498`, `0x06014544`, `0x0601B23A`, `0x06026856`, `0x06033194`, `0x060450E0`, `0x0604B25C`, `0x06062D64`, `0x0606CB18`, `0x06070454`.
- **Packet 5 (`include/thor/game/p29_0th2_5.hpp`, 10 funcs):** `0x06008508`, `0x06014748`, `0x0601BFD4`, `0x06026F36`, `0x060339DC`, `0x06045150`, `0x0604C1E4`, `0x06064D7C`, `0x0606F89C`, `0x0607331C`.

## 2026-11-29 — Actor Anim/Physics, GFS Slot & Bitfield Leaf Helpers (`0x0600A06C..0x06081B16`, `RE_GAME_ACTOR_ANIM_GFS_P28`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 33 functions, C++20 unit tests in `tests/game/test_actor_anim_gfs_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Actor Anim/Physics, GFS & Bitfield Leaf Helpers (`include/thor/game/actor_anim_gfs_leaf.hpp`, 33 functions):**
  - UI/Item/Script helpers: `0x0600A06C`, `0x0601426E`, `0x0601466C`, `0x06014798`, `0x060147D4`.
  - Actor AI/Anim/Physics: `0x06018998`, `0x0601A250`, `0x06031B88`, `0x0603EACE`, `0x06041346`, `0x06048608`, `0x0604B01E`, `0x0604CEE4`, `0x0604F9EE`, `0x0604FA16`, `0x06051AF8`, `0x06052984`, `0x060556EE`, `0x06057702`, `0x06057760`, `0x0605FBC4`, `0x06061352`, `0x06062B08`, `0x06062B32`, `0x060648C8`, `0x06066AC6`.
  - GFS/SBL/Bitfield leaves: `0x0607D8D6`, `0x0607E12E`, `0x0607E15C`, `0x0607E178`, `0x06081974`, `0x06081AD4`, `0x06081B16`.

## 2026-11-29 — Actor State/AI, Shift & CD-Block/SBL Leaf Helpers (`0x060143BA..0x0607D7DA`, `RE_GAME_ACTOR_CD_LEAF_P27`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 34 functions, C++20 unit tests in `tests/game/test_actor_cd_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Actor, Shift & CD-Block/SBL Leaf Helpers (`include/thor/game/actor_cd_leaf.hpp`, 34 functions):**
  - Item/UI helpers: `0x060143BA`, `0x06014622`, `0x0601462E`, `0x060147CC`, `0x0601844C`, `0x06018460`.
  - Actor HP/state/AI leaves: `0x060186F0`, `0x06018AE0`, `0x06018AE8`, `0x0601CE64`, `0x0601D0D4`, `0x0601D5B6`, `0x0602F050`, `0x060301F0`, `0x060321D4`, `0x0603EB5E`, `0x0604D62E`, `0x0605CD0C`, `0x0605CF9C`, `0x0605D48A`.
  - Arithmetic right-shift entrypoints: `0x0606EDFA`, `0x0606EE02`, `0x0606EE04`, `0x0606EE06`, `0x0606EE0C`.
  - CD-Block/GFS/SBL leaves: `0x06073DF0`, `0x06075B42`, `0x06077534`, `0x06077F48`, `0x06077F82`, `0x0607812A`, `0x0607A5A8`, `0x0607B250`, `0x0607D7DA`.

## 2026-11-29 — Direct Item/HP/MP/Buff/Key/Gem Leaf Helpers (`0x0600444E`, `0x06004678`, `0x060141C6..0x06014616`, `RE_GAME_DIRECT_ITEMS_CORE_P26`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 34 functions, C++20 unit tests in `tests/game/test_direct_items_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Direct Item, HP/MP, Buff, Key & VDP1 Leaf Helpers (`include/thor/game/direct_items_leaf.hpp`, 34 functions):**
  - `0x0600444E` (VDP1 `0x8000` draw-end command emitter on `0x0609650C`), `0x06004678` (system flags `0x060917E0 & 0x200`).
  - `0x060141C6` / `0x060141D6` / `0x060141E6`: key tier minimum clamp (`1/2/3`) at `0x06088707`.
  - `0x060141F6`..`0x0601425A` (6 funcs): gem/scroll slot increment `< 10` at `0x060886F6..0x060886FB`.
  - `0x060142D8`..`0x060142FC` (4 funcs) & `0x06014308`: buff timers (`0x060917AE..0x060917B4`) and haste buff (`0x060917A8..0x060917AC`).
  - `0x060144F4`..`0x0601451C` (6 funcs): actor field `+0xDC` byte setter (`1..6`).
  - `0x06014592`..`0x060145DA` (7 funcs) & `0x060145E6`..`0x06014616` (5 funcs): pending HP (`0x060886EE`) and pending MP (`0x060886F0`) delta accumulators.

## 2026-11-29 — GFS Handle/Dir Helpers (`0x0607CBA0..0x06080728`) & First `TH2_LOW` Leaf Routines (`RE_GAME_GFS_TH2LOW_P25`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000` + `TH2.LOW` base `0x002DA000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 15 functions, C++20 unit tests in `tests/game/test_gfs_th2low_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **GFS & Fixed-Point Helpers (`0TH2.BIN`, 11 functions in `include/thor/game/gfs_th2low_leaf.hpp`):**
  - `0x0607CBA0` (`<< 16`), `0x0607D09A` / `0x0607D0AE` (GFS dir record byte at stride `12` / `24`), `0x0607D260` (GFS handle init), `0x0607EBF0` (`+32 + +36`), `0x0607F2F0` / `0x0607F316` (`gfs_close_if_match` / `gfs_is_handle_active` on `*0x06088648`), `0x0607F644`, `0x0607F7C4`, `0x0607FC66`, `0x06080728`.
- **First `TH2_LOW` Leaf Routines (4 functions):**
  - `0x002E5460` / `0x002E7740`: 8-byte stride pool scanners (`0x0608C0D4` x252 / x500).
  - `0x002EB2EE`: set `actor+0x7E = 4`, `+0x4C = 4` if `actor+0x05 & 1`.
  - `0x002EB42A`: clear actor bytes `+31..+35` and word `+36`.

## 2026-11-29 — SBL LCG PRNG, CD-Block & Audio/Memory Leaf Helpers (`0x06072DF0..0x0607B45A`, `RE_GAME_SBL_CD_AUDIO_P24`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 21 functions `0x06072DF0..0x0607B45A`, C++20 unit tests in `tests/game/test_sbl_cd_audio_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **SBL LCG PRNG, CD-Block & Audio/Mem Helpers (`include/thor/game/sbl_cd_audio_leaf.hpp`, 21 functions):**
  - `0x06077F1C` / `0x06077F22`: SBL LCG PRNG (`seed = seed * 5 + 0x3573` at `0x06086B3C`).
  - `0x06077F3C` / `0x06077FA6` / `0x06078158`: CD-Block MMIO bases (`0x25818000`, `0x25818028`) and CR1..CR4 reader (`0x25890018..0x25890024`).
  - `0x06072DF0`: SCSP slot status reader (`0x25A000A0` + `*0x25A00404` -> `0x060B29C4`).
  - `0x0607337C` / `0x06073392` / `0x060733A8`: backward word/dword fill and copy.
  - `0x06073990` / `0x06073C20` / `0x060750E4` / `0x060750F8` / `0x06075B8C` / `0x06078E94` / `0x06078FFA` / `0x06079654` / `0x0607A5C8` / `0x0607A608` / `0x0607B238` / `0x0607B45A`: GFS/SBL state & callback helpers.

## 2026-11-29 — SBL Peripheral & System Handle Accessors (`0x0606F508..0x0607041E`, `RE_GAME_SBL_SYS_LEAF_P23`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 14 functions `0x0606F508..0x0607041E`, C++20 unit tests in `tests/game/test_sbl_sys_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **SBL Peripheral & Handle Accessors (`include/thor/game/sbl_sys_leaf.hpp`, 14 functions):**
  - `0x0606F508` / `0x0606F540` / `0x0606F554` / `0x0606F562` / `0x0607037A` / `0x06070380` / `0x0607041E`: peripheral port init/buffer/mask globals (`0x06086528..0x06086638`, `0x060B1C70`, `0x060B1CF0`, `0x060B1CF4`).
  - `0x0606FA02` / `0x0606FA08` / `0x0606FA10` / `0x0606FA18` / `0x060701A0` / `0x0607023C` / `0x06070246`: indirect handle struct getters/setters (`+52`, `+56`, `+112`, `+116`, `+120`, `+0x13C`).

## 2026-11-29 — SH-2 Compiler Runtime Shift/Rotate Stubs (`0x0606ED10..0x0606EDDE`, `RE_GAME_SH2_SHIFT_RT_P22`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 24 functions `0x0606E72C`, `0x0606E738`, `0x0606ED10..0x0606EDDE`, C++20 unit tests in `tests/game/test_sh2_shift_rt_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **SH-2 Runtime Shift/Rotate Helpers (`include/thor/game/sh2_shift_rt_leaf.hpp`, 24 functions):**
  - `0x0606ED10..0x0606ED58`: logical left-shift helpers on `r0` (`<< 6, 7, 14, 15, 22, 23, 27, 28`) with exact T-bit preservation.
  - `0x0606ED62..0x0606ED74` & `0x0606EDCC..0x0606EDDE`: 1..3-bit circular rotate-right/left extraction helpers (`sh2_rt_low_to_top` / `sh2_rt_top_to_low`).
  - `0x0606ED7A..0x0606EDC2`: logical right-shift helpers on `r0` (`>> 6, 7, 14, 15, 22, 23, 27, 28`) with exact T-bit preservation.
  - `0x0606E72C` / `0x0606E738`: stack-home stubs (`return 0` / no-op).

## 2026-11-29 — Extended Actor State, Timer & Threshold Leaf Helpers (`RE_GAME_ACTOR_EXT_LEAF_P21`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 11 functions `0x060655F0..0x0606B266`, C++20 unit tests in `tests/game/test_actor_ext_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Extended Actor Helpers (`include/thor/game/actor_ext_leaf.hpp`, 11 functions):**
  - `0x0606656E`: `asr1_i32` (`v >> 1`).
  - `0x0606718E` / `0x0606AB02`: `map_state_threshold` (`actor+0x7E` thresholds).
  - `0x0606B25C` / `0x0606B266`: `actor+0xDC` 32-bit timer init/tick (`tick_ext_timer_i32`).
  - `0x060655F0` / `0x060659BA` / `0x06066298` / `0x060662CA` / `0x06067C70` / `0x06068402`: slot clear (`0x06088AF8`/`C`), `0x06088B0F` landing recovery byte, delay counter, and `actor+0x30`/`0x68` checks.

## 2026-11-29 — Z-Chase, Uniform Scale-Clamp & Trail Leaf Helpers (`RE_GAME_ACTOR_TRAIL_LEAF_P20`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 11 functions `0x060555B8..0x0606491C`, C++20 unit tests in `tests/game/test_actor_trail_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Z-Chase, Uniform Scale-Clamp & Trail Helpers (`include/thor/game/actor_trail_leaf.hpp`, 11 functions):**
  - `0x0606472E`: `step_z_toward_target` (`actor+0x34` fixed-point Z chase toward `r5` by `r6`).
  - `0x060648F2`: `advance_uniform_actor_scale` (`actor+0x58` / `+0x5A` clamped to `r6`).
  - `0x060636FE`: append actor `(x, y, z)` (`+16/+20/+24`) to `int16_t[3]` trail slot `r5 + r6 * 6`.
  - `0x060556DA` / `0x0605A9D6` / `0x060648B4`: register `0x06088AF8 = actor`, `0x06088AFC = 2` if `0x06088AFC == 0`.
  - `0x060555B8` / `0x0605ABD0` / `0x0605BAC6` / `0x0605C880` / `0x0606491C`: trail/TTL/despawn helpers.

## 2026-11-29 — Actor Counter, Flag & Slot-Register Leaf Helpers (`RE_GAME_ACTOR_MISC_LEAF_P19`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 12 functions `0x060493C0..0x06053BFA`, C++20 unit tests in `tests/game/test_actor_misc_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Actor Counter, Flag & Slot-Register Helpers (`include/thor/game/actor_misc_leaf.hpp`, 12 functions):**
  - `0x060493C0`: despawn (`actor+0x00 = 0`) when `actor+0x05 & 1`.
  - `0x0604A62A`: scan 43 main actor slots (`0x06089278`) for `id == 55 && +0x1E == 0`.
  - `0x0604D036`: `step_actor_scale_shrink` (`+0x58 -= 4`, `+0x5A += 6`, clear ID if `+0x58 < 8`).
  - `0x060523E6` / `0x06053B0E`: `step_actor_delay_counter` (`+0x62` countdown, `+0x50++`).
  - `0x06052970`: register pending slot ptr (`0x06088AF8 = actor`, `0x06088AFC = 2`) when `0x06088AFC == 0`.
  - `0x0604AD8C` / `0x0604B2B0` / `0x0604D2AC` / `0x06050D8E` / `0x06050DA2` / `0x06053BFA`: actor bitfield/ext-struct copy & state updates.

## 2026-11-29 — Combat Stat Scaling & Actor Flag Leaf Helpers (`RE_GAME_COMBAT_STATS_LEAF_P18`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 12 functions `0x06035278..0x06044ED4`, C++20 unit tests in `tests/game/test_combat_stats_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Combat Stat Scaling & Actor Flags (`include/thor/game/combat_stats_leaf.hpp`, 12 functions):**
  - `0x06035278` / `0x06037C5C` / `0x06041678`: test `actor+0x8A` bits `0x04`, `0x40`, `0x20`.
  - `0x0603B400` / `0x0604049A` / `0x06041654`: signed `/ 2` stat scaling from `actor+0x58` and `actor+0x61`.
  - `0x0603A7C2` / `0x0603B42E` / `0x0603B434` / `0x0603B5B4` / `0x06042E88` / `0x06044ED4`: actor flag/state updates (`+0xD4..D9`, `+0x5F`, `+0x07`, `+0x7E`, `+0x4C`, `+0x30`).

## 2026-11-29 — Spirit & Enemy State-Machine Leaf Helpers (`RE_GAME_SPIRIT_ENEMY_LEAF_P17`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 18 functions `0x06027778..0x0603059C`, C++20 unit tests in `tests/game/test_spirit_enemy_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Spirit & Enemy Leaf Helpers (`include/thor/game/spirit_enemy_leaf.hpp`, 18 functions):**
  - `0x0602851A` / `0x06028A98` / `0x060291FC` / `0x0603059C`: despawn (`actor+0x00 = 0`) when `actor+0x05 & 1`.
  - `0x06027778`: TTL (`actor+0x80`) decrement and despawn at `0`.
  - `0x0602841C` / `0x0602B5FC` / `0x0602B60C` / `0x0602847A` / `0x06029878` / `0x0602D192` / `0x0602E870` / `0x0602E890` / `0x0602FE50` / `0x0602FE66` / `0x0602FEA0` / `0x0602FEBE` / `0x06030016`: enemy/spirit state (`+0x7E`), anim (`+0x4C`), TTL (`+0x80`), flag (`+0x07`, `+0x1C`, `+0x95`, `+0xE0`), and `0x060917BE` transitions.

## 2026-11-29 — Actor & Spirit State-Machine Leaf Transitions (`RE_GAME_ACTOR_STATE_LEAF_P16`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 14 functions `0x0601FA9E..0x06026D28`, C++20 unit tests in `tests/game/test_actor_state_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Actor & Spirit State-Machine Leaf Helpers (`include/thor/game/actor_state_leaf.hpp`, 14 functions):**
  - `0x06020E64` / `0x060225E4` / `0x06022FB8` / `0x060254B4`: despawn (`actor+0x00 = 0`) when `actor+0x05 & 1`.
  - `0x06021184` / `0x06026D28`: unconditional actor slot clear (`actor+0x00 = 0`).
  - `0x0601FA9E` / `0x06021934` / `0x06021948` / `0x06022E10` / `0x060265CA` / `0x06026686`: actor/spirit state (`+0x7E`), anim (`+0x4C`), facing (`+0x5C`), TTL (`+0x80`), and spirit flag `0x060917BE` updates.
  - `0x06021330` / `0x06021348`: spirit slot 2 (`0x06088F3C`) and 44-slot pool (`0x06089164`) cleanup when `id == 5 && state == 13`.

## 2026-11-29 — Dir4/Angle, Camera Bounds, Velocity Integration & Invuln Flags (`RE_GAME_ACTOR_PHYSICS_LEAF_P15`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 8 functions `0x0601B18C..0x0601CE06`, C++20 unit tests in `tests/game/test_actor_physics_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Angles, Bounds, Velocity & Invulnerability (`include/thor/game/actor_physics_leaf.hpp`):**
  - `0x0601B18C` / `0x0601B1BA`: `angle_deg_to_dir4` (`>135/45/-45/-135`) and `dir4_to_angle_deg` (`0..3 -> -90/0/90/180`).
  - `0x0601B6B4`: `is_outside_bounds_2d` against camera bounds `0x06096A52..0x06096A58`.
  - `0x0601C084` / `0x0601C534`: `actor+0x68 == 0x7F7F` check and `-1` sentinel clear.
  - `0x0601CB12`: `integrate_actor_velocity` (`+0x40->+0x38`, `+0x44->+0x3C`, `+0x30->+0x34`) or kill if `actor+5 & 1`.
  - `0x0601CDD0` / `0x0601CE06`: actor invulnerability/cutscene flag updates (`0x060917C2`, `actor+0xD4`, `actor+0x1C`, `actor+0x5D`).

## 2026-11-29 — Actor Stun/Timers/Copy/Gravity/Z-Distance (`RE_GAME_ACTOR_RUNTIME_LEAF_P14`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of 11 functions `0x06018090..0x0601AA40`, C++20 unit tests in `tests/game/test_actor_runtime_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Actor Stun & Global Timers (`include/thor/game/actor_runtime_leaf.hpp`):**
  - `0x06018090` / `0x060180B8` / `0x060180C8`: `actor+0xDB` stun counter and `actor+0x07` bit `0x10`.
  - `0x0601827E` / `0x06018286`: 16-bit global timer array at `0x06096488`.
  - `0x060182B4` / `0x06019344`: actor TTL (`+0x80`) stepper and `-1` sentinel allocator (`0x06089278` x43).
- **Actor Copy, Readiness, Gravity & Z-Diff:**
  - `0x06019386`: 69-dword (`0x114` byte) actor struct copy.
  - `0x060193A6`: player action readiness (`0x060917B6 == 0 && id == 1 && (flags_07 & 0x10) == 0`).
  - `0x0601A9D0`: Z-velocity gravity step (`actor+0x34 += 0x6000`, returns `actor+0x05 & 1`).
  - `0x0601AA40`: `abs((int32_t)a.z - (int32_t)b.z) >> 16` (`int16_t`).

## 2026-11-29 — Z-Sector Bitmasks, Push-Anim, Held-Actor & Raw Pool Scanners (`RE_GAME_ACTOR_SECTOR_STATE_P13`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of `f_0600DCBC`, `f_0600DCFE`, `f_0600DE96`, `f_0600FD58`, `f_06010260`, `f_060103C2`, `f_060138C0`, `f_060138E0`, C++20 unit tests in `tests/game/test_actor_sector_state.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Z-Sector Bitmasks (`0x0600DCBC`, `0x0600DCFE`, `0x0600DE96`):**
  - `0x0600DCBC` / `0x0600DCFE`: map `z >> 4` spans against `0x06082290` / `0x0608230C` (returning `-1` when upper sector `> 30`).
  - `0x0600DE96`: tests 20-bit sign-extended actor mask (`actor + 0x48`) against `0x06082388[z >> 4]`.
- **Actor State & Pool Scanners (`0x0600FD58`, `0x06010260`, `0x060103C2`, `0x060138C0`, `0x060138E0`):**
  - `0x0600FD58`: updates HUD ptr `+16 = 0x3E8`, hit-anim (`0x28`/`0x29`), and decrements TTL (`actor+0x80`), clearing `actor+0x00` at `0`.
  - `0x06010260`: attaches held actor (`id == 11`, `+0x7E == 0`) from player `0x06088D14 + 0xC4/0xC8`.
  - `0x060103C2`: selects push anim `0x50` vs `0x55` from `actor+0x5C` facing and `0x06094F3C` mask `{2,4,1,8}`.
  - `0x060138C0` / `0x060138E0`: raw main (43) / aux (16) actor pool free-slot scanners.

## 2026-11-29 — Core/VDP/Debug-Text & PRNG/Anim/ID-Map Leaf Batches (`RE_GAME_CORE_GFX_LEAF_P11` + `RE_GAME_RNG_ANIM_MAP_P12`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection, C++20 unit tests in `tests/game/test_core_gfx_leaf.cpp` and `tests/game/test_rng_anim_map.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Core / VDP1 / VDP2 / Debug-Text (`include/thor/game/core_gfx_leaf.hpp`, 11 functions):**
  - `0x06004086` (`pack_rgb1555`), `0x060040BA` (`upload_vdp1_blocks` to `0x25C00000` via 32-bit writes), `0x060043B0` (`clear_bss_range` `0x06081C18..0x06081C1C`), `0x0600442E` (`reset_vdp1_cmd_cursor`), `0x06004AAE` (`fill_u32`), `0x06004AC0` (`fill_u16`), `0x06004AD2`/`0x06004AF0` (VDP2 `TVMD` `0x25F80000` + mirror `0x06086F68` enable/disable), `0x060057FC`/`0x06005824`/`0x0600599C` (debug text cursor `0x06082DB2`/`0x06082DB4` & color `0x06082DC2`/`0x06082DC3`).
- **PRNG / Actor Anim / ID Map (`include/thor/game/rng_anim_map.hpp`, 7 functions):**
  - `0x06008574` (`reset_input_slot_sentinels` at `0x0609321A`), `0x06008DE4` (`lookup_nibble_byte_to_u16`), `0x06009F44` (`step_lfsr_prng_521` over 521-word ring `0x06093244` with tap `32`), `0x0600B1E6`/`0x0600B204` (actor animation setters `+0x4C/+0x4E/+0x50/+0x52/+0x7E/+0x05`), `0x0600B668`/`0x0600B692` (forward/reverse `(key, val)` int16 lookup at `0x06082EB6`).

## 2026-11-29 — VDP2 CRAM Palette Banks Live Promotion & Actor Visual Leaf Helpers (`RE_GAME_PALETTE_ACTOR_LEAF_P10`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of `f_06016B70` and `f_06017010`, C++20 unit tests in `tests/game/test_actor_visual_leaf.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Actor Visual Leaf Helpers (`include/thor/game/actor_visual_leaf.hpp`):**
  - `f_06016B70` (`apply_actor_elevation_flags`): updates `*(int8_t*)(actor + 0x06)` bit `0x20` (set if `(arg & 0x4000) != 0`, else cleared) and `*(int16_t*)(actor + 0x7C) = (((arg & 0x4000) ? ((arg & 0xBFFF) + 48) : ((int16_t)arg < 0 ? 0x80 : (arg + 48))) << 4)`.
  - `f_06017010` (`resolve_actor_sprite_table_index`): clamps `uint8_t idx > 0xF3` to `0` (returning `1`, else `0`) and stores `*(uint32_t*)(0x002FDB5C + idx * 4)` into `*(uint32_t*)(actor + 0xD0)`.
- **VDP2 CRAM Palette Banks (`0x06016A52`, `0x06016A7E`, `0x06016AA0`, `0x06016AD6`, `0x06016B34`):**
  - Promoted to `--native-game` using 16-bit bus accesses (`ld16` / `st16`) on `0x25F00600` (required by Saturn VDP2 CRAM bus width; byte writes diverge on rendered pixel counts).

## 2026-11-29 — Player Action Lock (`0x06010BC2`, `0x06010BF0`) & Input History Ring (`0x06012D52`, `RE_GAME_PLAYER_INPUT_LOCK_P9`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of `f_06010BC2`, `f_06010BF0`, `f_06012D52`, C++20 unit tests in `tests/game/test_player_input.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Player Action Lock (`include/thor/game/player_input.hpp`):**
  - `f_06010BC2` (`tick_player_action_lock`): when `*(int8_t*)0x06088B05 != 0`, decrements `*(int8_t*)0x06088B06`; when it reaches `<= 0`, clears `0x06088B05 = 0`, sets `*(uint16_t*)(actor + 0x8A) |= 0x4000`, and sets `*(uint8_t*)0x06088AED = 8`.
  - `f_06010BF0` (`force_release_player_action_lock`): immediately performs the release sequence above.
- **Input History Ring (`f_06012D52`, `has_recent_action_input_in_ring`):**
  - Scans `min(*(int16_t*)0x06094F42, (int8_t)r4)` entries backward from `*(int16_t*)0x06094F40` modulo `128` (`& 0x7F`) in the `uint32_t` ring buffer at `*(uint32_t*)0x06094F44`, returning `1` if any entry has `(entry >> 16) & 0x10 != 0`, else `0`.

## 2026-11-29 — Actor Pool Allocators (`0x0601715E`, `0x060171B4`) & `approach_zero_i32` (`0x06012F3A`, `RE_GAME_ACTOR_POOL_NATIVE_P8`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of `f_0601715E`, `f_060171B4`, `f_06012F3A`, C++20 unit tests in `tests/game/test_actor_pool.cpp`, and bit-identical `--native-game` / `--shadow-game` parity on `route8..route11`).

- **Actor Pool Allocators (`include/thor/game/actor_pool.hpp`):**
  - `f_0601715E` (`alloc_main_actor_slot`): scans 43 actor slots (`stride = 0x114`) starting at `0x06089278` (slot 5) for `int16_t(id) == 0`. Returns slot pointer (`0` if full). If `*(int16_t*)0x06088AFC != 0 && *(uint32_t*)0x06088AF8 == slot`, clears `0x06088AFC = 0`.
  - `f_060171B4` (`alloc_aux_actor_slot`): scans 16 auxiliary actor slots (`stride = 0x114`) starting at `0x0608C0D4` (slot 48) for `int16_t(id) == 0`; falls back to `f_0601715E` if all 16 aux slots are occupied.
- **Step-Toward-Zero (`f_06012F3A`):**
  - Identical semantics to `f_0603A356` (`approach_zero_i32(int32_t value, int32_t step)`).

## 2026-11-29 — VDP2 CRAM Palette Banks & 32x32 / 8x8 Effect Pools (`0x06016A52..0x06016D58`, `RE_GAME_VDP2_POOL_NATIVE_P7`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static inspection of `f_06016A52..f_06016D58`, C++20 unit tests in `tests/game/test_vdp2_palette_pool.cpp`, and bit-identical `--native-game` parity on `route8..route11`).

- **VDP2 CRAM Palette Banks (`0x25F00600`, 16-word / 32-byte banks):**
  - `f_06016A52`: load bank `r4` from `0x060E3D18` into `0x25F00600 + r5 * 32`; `f_06016A7E`: zero bank `r4`; `f_06016AA0`: swap banks `r4, r5`; `f_06016AD6`: copy bank `r4 -> r5`; `f_06016B34`: clear `0x06096468` (32B) and `0x25F00600` (256B = 8 banks).
- **Effect / Particle Pools (`0x06095BE8`, `0x06095FE8`, `0x060963E8`):**
  - `f_06016CDC` / `f_06016CFA`: mark all 32 slots (`0x400` bytes, stride 32) inactive (`slot[0] = -1`).
  - `f_06016D18`: mark all 8 slots (`64` bytes, stride 8) in `0x060963E8` inactive (`int16_t(slot[0..1]) = -1`).
  - `f_06016D36` / `f_06016D58`: return `1` if any slot in `0x06095BE8` / `0x06095FE8` has `int8_t(slot[0]) != -1`, else `0`.

## 2026-11-29 — Buff Timers (`0x060917A6..0x060917B4`), Per-Frame Buff Stepper (`f_0600B338`), and Weapon Equip Check (`f_002E3360`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` & `TH2.LOW`). Trust level **BEHAVIOR_VERIFIED** (static inspection of `f_0600B338`, `f_0601426E..f_06014308`, `f_002E3360`, and C++20 unit tests in `tests/game/test_player_buffs.cpp`).

- **Buff Timers (`0x060917A6..0x060917B4`, items `22..27`):**
  - `0x060917A6` / `0x060917AA`: slow target Q8.8 speed (`0xC0 -> 0x80 -> ... >= 0x10`) and 300-frame timer (`f_0601426E`, clears haste).
  - `0x060917A8` / `0x060917AC`: haste target Q8.8 speed (`0x140 + 64*n`) and 300-frame timer (`f_06014308`, clears slow).
  - `0x060917AE`: attack boost timer (`+1800` frames, `f_060142D8`); `f_0600B338` applies `1.5x` `weapon_attack` while `> 0` and restores via `f_0600F73E` on expiry.
  - `0x060917B0`: invincibility timer (`+600` frames, `f_060142E4`); keeps `player+0xE4` (`0x06088DF8`) `>= 2`.
  - `0x060917B2`: special buff timer (`+1800` frames, `f_060142F0`).
  - `0x060917B4`: defense boost timer (`+1800` frames, `f_060142FC`); sets `player+0x6E` (`0x06088D82`) to `0x20` while `> 0`.
  - `f_0600B338` ramps `player+0x5A` (`0x06088D6E`) toward active slow/haste target (or `0x100`) by 1/frame and updates `player+0x70` (`0x06088D84 = mul_q8_16(80, speed)`).
- **Weapon Equip Check (`TH2.LOW` `f_002E3360`):** weapon `0` is always equippable; weapons `1..3` require `weapon_spirit_levels[1 + w] != 0`.

## 2026-11-29 — Full 64-Entry Item Table (`0x06083228`), Equipped Weapon/Attack (`0x060886F3` / `0x06088D80`), and Unified Flag Dispatch (`RE_GAME_INVENTORY_FLAGS_P2`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (lifted `0TH2.BIN` static inspection of `f_06009814`, `f_0600F73E`, `f_06013E7C`, `f_06014046..f_0601466C`, `f_060180E0..f_06018250`, and `0x06083228..0x06083324`, plus C++20 unit tests in `tests/game/test_player_state.cpp`).

- **Equipped Weapon & Attack Power:**
  - `0x060886F3` (`uint8_t`): currently equipped weapon index (`0..3`, selecting `0x06088703..0x06088706`).
  - `0x06088D80` (`0x06088D14 + 0x6C`, `int16_t` BE): active weapon attack (`0x0100` default/tier 1, `0x0180` tier 2, `0x0200` tier 3), recomputed by `f_0600F73E`.
  - `0x06088702` (`uint8_t`): armor/crown tier (`0..4`; `f_060144AC..f_060144E2` apply `f_0601443A` restore using the previous tier before writing `1..4`).
  - `0x06088703..0x06088706` (`uint8_t[4]`): weapon tiers (`1..3`, raised by `f_0601404A..f_060141A8` which tail-call `f_0600F73E`); `0x06088707`: key capacity tier (`1..3` -> max `10/20/30` keys).
- **64-Entry Item Pickup / Effect Table (`0x06083228..0x06083324`, dispatched by `f_06013E7C`):**
  - `[0]` `0x06014046` no-op; `[1]` `0x0601466C` full heal (`+0x1900` pending HP, `hp_fixed--` if `> 1`, `*(player+0xDA)=1`).
  - `[2..12]` weapon tier upgrades (`0x06088703..0x06088706`); `[13..15]` key tier upgrades (`0x06088707`).
  - `[16..21]` gem/scroll slots (`0x060886F6..FB`, cap `10`); `[22..27]` buff timers (`0x060917A6..B4`).
  - `[28..33]` consumable slots (`0x060886FC..01`, cap `7` + `f_0600F7D6`); `[34]` special item (`0x060886F5`, cap `99`).
  - `[35]` room progress bit (`0x060886DC..EB`); `[36..39]` armor tiers `1..4` (`0x06088702`); `[40..45]` entity `+0xDC = 1..6`.
  - `[46]` `+3` keys scaled by key tier; `[47..53]` HP deltas (`+400..+2400, -800`); `[54..60]` MP deltas (`+400..+2400, -800`); `[61..63]` `set_event_flag(3, 2, 1)`.
  - On item pickup, `f_06013E7C` also reads `*(int16_t*)(item_entity + 0x76)` and sets the corresponding flag via `f_060181E4`.
- **Event & Local Flag Dispatchers (`0x060180E0..0x06018250`):**
  - `f_060180E0` / `f_060180FE` / `f_0601811C` / `f_0601813A`: set / clear / toggle / test bit `0..511` in `0x0608868C..0x060886CB`.
  - `f_060181E4` / `f_06018208` / `f_0601822C` / `f_06018250`: unified dispatcher where bit `0x4000` routes `(id & 0x1FF)` to `event_flags` and bit `0x2000` routes `uint8_t(id)` to `local_flags` (`0x060886CC..0x060886DB`).

## 2026-11-29 — Actor Table Stride (`0x06088D14 + slot * 0x114`) & Hostile Actor HP Telemetry (`ACE100_ENEMY_TELEMETRY_P1`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb`. Trust level **BEHAVIOR_VERIFIED** (checkpoint High WRAM inspection across `stage2`, `room03`, and `stage3`, plus live Windows AOT `PIPE_GAME` telemetry).

- **Actor Table Layout (`0x06088D14 .. 0x0608C0D4`):**
  - `48` actor slots (`0..47`), stride **`0x114` (`276` bytes)** (`0x06088D14 + slot * 0x114`); slot `48` (`0x0608C0D4`) begins a separate non-actor table.
  - Slot `0` (`0x06088D14`): Player (Leon), `+0x00` `id=0x0001`, `+0x02` `f2=0x0001`, `+0x10` `x` (16.16 BE), `+0x14` `y` (16.16 BE), `+0x72` `hp_fixed` (`HP * 16`), `+0x74` `max_hp_fixed`, `+0x76` `mp_fixed`.
  - Slots `5..47`: Room entities/enemies. Active hostile actors match `id != 0` (`+0x00`), `(f2 & 0x0004) != 0` (`+0x02`), and `hp_fixed > 0` (`+0x72`, `HP * 16`).
  - Observed live instances:
    - Room `(0,3)`: slots `5..6` (`id=0x0038`, `f2=0x0004`, `hp=320` = `20` HP), slots `7..9` (`id=0x0053`, `f2=0x0004`, `hp=640` = `40` HP).
    - Stage 3 `(3,0)`: slots `5..8` (`id=0x0060`, `f2=0x0004`, `hp=960` = `60` HP), slots `9..10` (`id=0x0052`, `f2=0x0004`, `hp=960` = `60` HP), slot `20` (`id=0x0059`, `f2=0x0004`, `hp=480` = `30` HP).

## 2026-11-28 — Real Player HP (`0x06088D86`), Inventory Block (`0x060886F2..0x06088707`), and `2:0` Scroll Pickup (`ROUTE3_REAL_ITEM_PICKUP_RE`)

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`). Trust level **BEHAVIOR_VERIFIED** (static disassembly + dynamic Pause UI + cross-process WRAM diff + Mednafen parity).

- **Real Player HP / MaxHP (`0x06088D14` entity struct):**
  - `0x06088D86` (`0x06088D14 + 0x72`, `uint16_t` BE): `current_hp * 16` (`1600` = `0x0640` = `100` HP in Sanctuary `(6,3)`, Courtyard `(0,10)`, `2:0`, `3:0`).
  - `0x06088D88` (`0x06088D14 + 0x74`, `uint16_t` BE): `max_hp * 16` (`1600` = `0x0640` = `100` MaxHP; computed by `f_0600F7A8` as `0x0640 + (uint8_t)ld8(0x06088D75) * 32`).
  - `0x06088D75` (`0x06088D14 + 0x61`, `uint8_t`): player level / heart-container bonus.
  - Verified dynamically in `0:3`: taking 20 damage from the plant hazard reduced `0x06088D86` from `1600` (`100`) to `1280` (`80`), and opening the Pause UI displayed `ОЗ: 80 / 100`. Replaced the prior non-HP `0x0608984C` read in `oth2_pipe_agent.hpp` with `read_be16(0x06088D86u) >> 4`.
- **Inventory, Gems, Keys, and Item-Pickup Table (`0TH2.BIN`):**
  - Debug-init routine `f_06009CA8` (`0x06009CB2`, `pad == 0x0188`) and item-pickup callback table `0x06083228` (used by `f_06013D96`) establish:
    - `0x060886F2` (`uint8_t`): spirit unlock bitmask (`0x3F` = all 6 spirits).
    - `0x060886F4` (`uint8_t`): key count; `0x060886F5` (`uint8_t`): special item/coin count (`f_060143BA`).
    - `0x060886F6..0x060886FB` (6 bytes): gem/scroll counters (cap `10`, incremented by `f_060141F6..f_0601425A`).
    - `0x060886FC..0x06088701` (6 bytes): consumable/item slots (`f_0601432A..f_060143A2`).
    - `0x06088702..0x06088707` (6 bytes): weapon/spirit levels (`f_0601404A..f_06014158`).
- **Stage 2 `(2,0)` Scroll of the Fire Blade Pickup (`route8_stage2_scroll_pickup`):**
  - Walking Down 15f from `(184, 448)` in `(2,0)` picks up the Scroll of the Fire Blade (`"Найден свиток огненного клинка."`, 2-page dialogue).
  - Filtered High WRAM diff (`base == ctrl != pickup`) confirmed `0x060886F7: 0x00 -> 0x01` (via `f_0601420A` / `item[17]`) and `0x06088690: 0x00 -> 0x10` (pickup flag), with `0x06088D86 == 1600` (`hp=100`).
  - Independently verified in WSL Mednafen (`video.frameskip 0 + deterministic`): `pre (f=4570) -> post (f=4805)` matched `0x060886F7: 0 -> 1`, `0x06088690: 0 -> 16`, `0x06088D86: 1600` (`MEDNAFEN_EVENT_PARITY_PASS`).

## 2026-11-28 — Live SET overlay entry and the SET07 debug-selector transition

Master SH-2, patched NTSC revision `thor2_ntsc_patched_fe11d2fb`. [Windows AOT report](../pipeline/artifacts/gameplay/aot_windows_suite/report.json) records SHA-256 for the executable, test ISO and ten input images. Trust level **EXECUTED**. Each witness binds a generated function pointer and guest PC to the selected module table and the CRC32 of the full image in guest RAM. Frames count completed VBlank-outs. The two fresh processes for each route agreed on their witnesses and checked states.

| Route | Input from Courtyard at f3810 | First dispatch in target | Loaded image CRC32 |
|---|---|---|---|
| 4 | WARP 1 1 | SET01, f3839, PC 0x060FABE8 | 0xA947C054 |
| 5 | WARP 4 0 | SET04, f3842, PC 0x060F8214 | 0xFF8212EF |
| 6 | WARP 5 2 | SET05, f3840, PC 0x060F83B4 | 0x971E4D00 |

All three images occupy 0x060F8000. The rooms were still active at f4110. Route 2 also dispatches SET01 during its transition to SET02. The earlier list of six modules omitted this transient execution.

Route 7 selects the ending through the retail debug menu. The descriptor at stage 6 index 15 is empty. A direct pipe `WARP 6 15` from the Courtyard went through the ordinary room loader and attempted to call address zero (PR 0x0600B568). In the debug selector the empty descriptor instead leads to the special-case branch at 0x002E3C34. That branch requires a newly pressed A+C (guest input 0x0060) and selected stage/room (6,15).

- Holding Right+Start+Z during New Game supplies the exact 0x0188 pad word at 0x06009CB2. The game sets the debug flag at 0x06088708. From Sanctuary (6,3), L+X opens the selector, four separate Left presses move 3 → 2 → 1 → 0 → 15, and A+C confirms. The pipe accepts both active-low pad bytes via `STEP frames OREG2 [OREG3]`.
- The guest loader called at 0x002E3C60 copies SET07.BIN to 0x060D8000. The indirect call at 0x002E3C66 entered SET07 at f3669 (98,304 bytes, CRC32 0xC731C449). A separate debugger replay stopped at the generated entry and read selector values 6 and 15 from low WRAM (0x002FDF34/36). The regular gameplay room remained (6,3).
- At f3670 the guest was at 0x060D80AA. At f3830 it was at 0x060D80F6 with TVMD 0x8000 and 421 nonzero pixels. With only A at selector (6,15), the guest stayed in the selector through f3790. With three Left presses and A+C, ordinary room (6,0) loaded by f3780. Neither control emitted a SET07 invocation.

These observations cover SET07 startup through its first display loop. Subsequent ending behavior and original-platform parity for Routes 4–7 remain UNVERIFIED.

## Mass Unrecompiled Code Discovery & `SET07.BIN@0x060D8000` (2026-11-27)

- Revision: `thor2_ntsc_patched_fe11d2fb`.
- **`SET07.BIN` Provenance & Load Base (`0x060D8000`):**
  - `TH2.LOW` function `f_002E3B38` at `0x002E3C3C..0x002E3C66` checks `stage == 6` and `room == 15` (`cmp/eq #6,r0`, `cmp/eq #15,r0`), loads `R4 = 0x002EC2C4` (`"SET07.BIN"`), `R5 = 0x060D8000`, calls `f_0600A0F8` (file loader), and jumps to `0x060D8000` (`jsr @r3`).
  - `SET07.BIN` (`98,304` bytes) is the 10th SH-2 executable module (`0x060D8000..0x060F0000`, `450` lifted functions, `26,807` instructions, `49,460` code bytes), containing its own `crt0` (`f_060D8000`) and reboot exit (`f_060D806C -> 0x06004000`).
  - Separately, `TH2.LOW` `f_002E4D34` (`0x002E4D80..0x002E4D86`) loads `"ED.BIN"` (`0x002EC7EC`, `616,480` bytes) to `0x00200000` as ending graphics/palette data (`0` SH-2 `STS.L PR` prologues).
- **`TH2.LOW` Export Vector Table (`0x002E2000..0x002E20F4`) & Overlay Thunks:**
  - `TH2.LOW` exposes a 62-entry function pointer table at `0x002E2000..0x002E20F4` pointing into `0TH2.BIN` routines (`0x060058AC`, `0x0600C82E`, `0x06017438`, `0x0601748C`, `0x0601D762`, `0x0601D7BA`, etc.).
  - Stage overlays `SET00..SET06.BIN` invoke `0TH2.BIN` engine services through 4-instruction indirect thunks (`mov.l @(disp,PC),r2; mov.l @r2,r3; jmp @r3; nop`) reading `0x002E20xx`.
- **SHC Pre-Prologue, Shift Ladders, `MAC.L` Dot-Product, Leaf Getters & Unrolled Table Entry Recovery (`tools/aot_windows_smoke/scan_unrecompiled_gaps.py`):**
  - Hitachi SHC frequently emits 1–4 register setup instructions (`mov r4,r0; mov.l LIT,r3`) before `mov.l r14,@-r15; sts.l pr,@-r15`, or `add #-4,r15` leaf frames without `sts.l pr,@-r15`, or places `0xFFFF` alignment words before function prologues (`0x060DF650`, `0x06077B64`, `0x060E4D38`).
  - Iterative fixed-point boundary scanning across all 10 modules replaced 8 mid-prologue seeds with their true entry points (`0x06005686`, `0x06005946`, `0x0600C82E`, `0x0601D7BA`, `0x06079C86`, `0x0607A002`, `0x0607A072`, `0x0607A186`, `0x0607A52A`), recovered SHC runtime shift ladders (`0x0606ED0C..0x0606EE54`, `0x060D9BAC..0x060D9CF4`), 3D fixed-point `MAC.L` dot-product helpers (`0x0607CBB0`, `0x060E0D4C`), SH-2 hardware division unit wrappers (`0x0607CBCC`, `0x060E0D68`), 2-instruction `rts; mov` leaf getters (`0x0607D896..0x0607EE30` and `0x060E177A..0x060E2D14`), `SET00..SET06` `0x060F8040` room-table no-op stubs, and unrolled copy-table entries (`0x0606DF3E` in `0TH2.BIN` and `0x060D9492..0x060D94D2` in `SET07.BIN`), expanding the AOT build from `9` modules / `3,664` functions / `338,743` instructions to **`10` modules / `4,460` functions / `376,793` instructions** (`+796` functions, `+38,050` instructions, `+0` remaining static discoveries).

## Stage/Room Map Transition Architecture (`0TH2.BIN`, `SET00.BIN..SET06.BIN`)

- Revision: `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` base `0x06004000`, `TH2.LOW` base `0x002DA000`).
- **Negative evidence on `0x0608984C` (`0TH2.BIN`):**
  - `0x0608984C` (`uint16_t` BE) was initially hypothesized to be player HP (`0` in `6:3`, `100` in `0:10`, `63` in `3:0`). Visual HUD inspection across `0:10`, `0:15` (`160`), `1:1` (`80`), `2:0` (`10`), and `3:0` (`63`) proved the red health bar remained full in all five rooms, so `0x0608984C` is **not** player HP (it is a room/stage-dependent value). Real player HP address remains `UNKNOWN`.
- **Stage/Room variables in High WRAM (`0x0600B4F4`, `0x0600B710..0x0600B9D0`):**
  - `0x06096A48` (`int16_t` BE): packed target `(stage_id << 4) | room_id`.
  - `0x06096A4A` (`int16_t` BE): unpacked `stage_id` (`0..6`, selecting `0x06082E70 + stage_id * 10` -> `SET00.BIN..SET06.BIN` loaded to `0x060F8000`; cached index at `0x060964FC`).
  - `0x06096A4C` (`int16_t` BE): unpacked `room_id` (`0..15`, indexing the `uint32_t` jump table at `0x060F8000 + room_id * 4`).
  - `0x06096A4E`, `0x06096A50` (`int16_t` BE): spawn X / Y coordinates (`0x0600998A`).
  - `0x060886EC` (`int16_t` BE): previous `(stage_id << 4) | room_id` (`-1` forces reload).
  - `0x06088B0D` (`uint8_t`): room-transition trigger flag (`1` triggers `0x0600AD66` -> `0x0600B4BA` map/overlay reload).
- **Stage/Room descriptor table (`0x06082E54`, 7 stages = 105 rooms total):**
  - Stage 0 (`SET00.BIN`, `0x0608402C`): 16 rooms (`0..15`)
  - Stage 1 (`SET01.BIN`, `0x0608432C`): 16 rooms (`0..15`)
  - Stage 2 (`SET02.BIN`, `0x0608462C`): 16 rooms (`0..15`)
  - Stage 3 (`SET03.BIN`, `0x0608492C`): 16 rooms (`0..15`)
  - Stage 4 (`SET04.BIN`, `0x06084C2C`): 16 rooms (`0..15`)
  - Stage 5 (`SET05.BIN`, `0x06084F00`): 15 rooms (`1..15`)
  - Stage 6 (`SET06.BIN`, `0x060850F8`): 10 rooms (`0..9`)
- **Additional `0TH2.BIN` / `TH2.LOW` seeds discovered via `--warp <frame> <stage> <room>`:**
  - `TH2.LOW`: `0x002EB302`, `0x002EBD5A`
  - `0TH2.BIN`: `0x0601827E`, `0x06018286`, `0x0601D558`
  - Verified warps in `oth2_vertical_slice_probe.exe`: `0:2` (`warp_0_2.png`, `cd_cmds=9459`), `0:3` (`warp_0_3.png`, `cd_cmds=9698`), `0:4` (`warp_0_4.png`, `"- Долина мёртвых -"`, `cd_cmds=10992`).

## `bb_002E20F8` — candidate timing remains unverified

- Revision/module: `thor2_ntsc_patched_fe11d2fb`, `TH2.LOW`, SHA-256 `781396898191921b486be751163aea493ef9b1abcb55c0ab8698df9c69211224`.
- Range: SH-2 VMA `0x002E20F8`, 42 bytes, SHA-256 `e92c187235064c4bd8622e2d05bc92e3a18b9446e2babadf6dbf530e10089ff3`; captured block reaches PC `0x002E2104` and writes stack data in High WRAM.
- Static/runtime implementation evidence: `src/recomp/block_timing.cpp` currently assigns `2 * instruction_count` and treats a block as atomic absent detected DMA/IRQ/MMIO. `NativeDispatcher::register_block` rejects zero `cycle_cost`; dispatch reports the supplied scalar without deriving instruction or bus timing. The one-block Temp experiment supplied `1` only to satisfy registration.
- Independent primary technical references: Hitachi SH7604 Hardware Manual ADE-602-085C, §§7.4–7.6, describes ordinary-space waits, SDRAM CAS latency and DRAM access timing; Sega Saturn Programmer FAQ, “Work RAM High & Low,” identifies WRAM-H as SDRAM and WRAM-L as DRAM and documents different cache/read/write behavior (archived copy at `https://docs.exodusemulator.com/Archives/SSDDV25/segahtml/faq/prog/p02_10.htm`).
- Conclusion: `2 * instruction_count` and the harness value `1` are not verified elapsed cycles. Since this candidate executes in Low WRAM and writes High WRAM, and current evidence does not bind initial cache/controller/arbitration state to a per-cycle oracle trace, total cycles are `UNVERIFIED`.
- Dynamic attempt: two cold boots with the pinned Mednafen source `155426661b7ac3152e2c93a98da60ac33002b908` and binary SHA-256 `4d877df4a36b9e29a77e00c51f33ca45178d0756a57cb8ec976c8e26928d04c6` used a one-shot breakpoint at `0x002E20F8` and a 180-second wait. Neutral input ended observation at PC `0x0607810E`, cycle `5135766055`; the existing 32-event menu/gameplay input schedule was accepted and ended at PC `0x06014E92`, cycle `5135287402`. Neither observed the target. This does not prove unreachability and yields no target cycle cost.
- Caller attempt: with the same 32-event schedule and one-shot breakpoints at both static dispatcher `0x0600A432` and candidate `0x002E20F8`, neither breakpoint fired within 180 seconds; final sample was PC `0x06006E92`, cycle `5132894104`. This also does not prove unreachability.
- Positive residency check: pinned Mednafen hit the known TH2.LOW execution checkpoint `0x002E9910` at frame 851/cycle `387459915`. Read-only `dump_mem` of the candidate's 42-byte range returned SHA-256 `e92c187235064c4bd8622e2d05bc92e3a18b9446e2babadf6dbf530e10089ff3`, confirming exact bytes were resident in ordinary cold-boot memory at that checkpoint. It did not execute the candidate.
- Guard-byte observation: at that checkpoint `0x06088AF5=0x01`. A pinned Mednafen write watchpoint later observed PC `0x060042F6`, frame 863/cycle `393604731`, write the containing word at `0x06088AF4` from `0x00010000` to `0x00000000`; subsequent byte read was zero. Across the remainder of the 180-second 32-event schedule the watchpoint observed no more writes, the final sample at cycle `5521566024` still read zero, and neither `0x0600A432` nor `0x002E20F8` breakpoint fired. This is scoped to this run only.
- Prior event-41 data state: the existing target-load dossier reports zero nonzero bytes in `[0x002E20F8,0x002E2122)` at target dispatch, no CPU or bulk write/DMA to the range, and no staged FAD `0xCC41` among eleven preceding DTR stages. That probe's jump to `0x002E20F8` therefore did not execute valid TH2.LOW code. Evidence: `pipeline/artifacts/research/aot_th2_low_target_load_write_trace/report.json`, `pipeline/artifacts/research/aot_th2_low_dtr_extent_correlation/report.json`, and `pipeline/artifacts/research/aot_th2_low_guest_dtr_callsite/report.json`.
- Oracle access limit: Mednafen source implements CS3 SDRAM timing in `BSC_BusRead`/`BSC_BusWrite`, but automation `dump_mem` delegates to `Automation_ReadMem8`, whose exposed backing-store mappings do not include BSC WCR. A complete WCR snapshot is therefore not in the current automation contract.
- Guard-byte reconciliation (2026-11-26): across all `.private/rus/*` files, `0x002E20F8` appears in a literal pool only at `0TH2.BIN+0x6470` (`sub_0600A428`), and `0x06088AF5` appears only at `0TH2.BIN+0x354` (`0x06004274`/`0x060042A2`) and `0TH2.BIN+0x646C` (`0x0600A428`/`0x0600A43E`). All callers of `sub_0600A428` (14 in `0TH2.BIN` `0x0600A0F8..0x0600A426`, 1 in `TH2.LOW` at `0x002E9F42`) are GFS/CD error branches. A 2,641-frame pinned Mednafen gameplay run with `watchpoint 06088AF5 log` and `read_watchpoint 06088AF5 log` confirmed `0x06088AF5` is set to `1` at frame 746 (`0x060042A6` delay slot), cleared to `0` at frame 863 (`0x060042F6` BSS clear), and has 0 writes and 0 reads of `0x06088AF5` through frame 2641 (`cycle=1244260260`). The event-41 probe entered `0x0600A428 -> 0x002E20F8` because `0x06014810 -> 0x0600A1EC -> 0x060784B4` failed during `[frame 746, frame 863)`. Normal non-error execution with unchanged CD responses does not enter `sub_0600A428`.
- Normal-path `bb_002E9910` (`TH2.LOW`, `0x002E9910..0x002E9926`, 12 instructions, 24 bytes, SHA-256 `d639e02662e617303d1048e235c58308f0e8482b15d2da6aa21835b82390ac98`): unmodified Mednafen cold boot hits `0x002E9910` on frame 851 (`cycle=387459915`, `R15=0x06002EDC`, `PR=0x060042E4`) and executes `JSR @R3; NOP` to `0x002EA1B4` (`PR=0x002E9928`, `R15=0x06002EB8`, `cycle=387460006`) in **91 cycles** (per-step deltas `1,1,1,3,1,7,1,7,1,7,1,60`, vs `classify_block_timing`'s 24-cycle estimate). Temp C++20 `StandaloneRuntime` + `NativeDispatcher` verification passed (`AOT_TH2_LOW_9910_STANDALONE_PASS`) with `cycle_cost=91` and generation-2 reload fallback. Separate LBA-353 fault-injection for `bb_002E20F8` timed out at 90s (`UNVERIFIED`). Evidence: `pipeline/artifacts/research/aot_th2_low_normal_path_9910/report.json`.
- Normal-path chain `bb_002E9910 -> bb_002EA1B4 -> bb_002EA1CA` (`TH2.LOW`): `bb_002EA1B4` (`0x002EA1B4..0x002EA1C8`, 11 instructions, 22 bytes, SHA-256 `d439b1e802b4cbc9dcef927fee4d890fd8dc32f4156b829f7a5c5d00698cb873`) executes in Mednafen in **29 cycles** (deltas `1,1,1,1,1,5,1,7,1,11,1`) and loads `R13 = 0x20100063` (SMPC `SF`). `bb_002EA1CA` (`0x002EA1CA..0x002EA1D2`, 5 instructions, 10 bytes, SHA-256 `f9a08ecf9a15d7a42947d1eb400abe419f90e5a307b0348e5b8ec39d0b2d6915`) polls SMPC `SF` (`62` cycles first iteration, `8` cycles cached). Temp `StandaloneRuntime` chain test (`AOT_TH2_LOW_CHAIN_PASS`) executed `bb_002E9910 -> bb_002EA1B4` natively (`23` insns, `120` cycles), failed closed on `bb_002EA1CA` (`0x20100063`), and invalidated both blocks on gen-2 reload. Evidence: `pipeline/artifacts/research/aot_th2_low_normal_path_chain/report.json`.
- Continuation `bb_002EA1E4` & `bb_002EA1F4` (`TH2.LOW`): after the SMPC `0x1A` command wait exits, `bb_002EA1E4` (`0x002EA1E4..0x002EA1F2`, 8 instructions, 16 bytes, SHA-256 `5eb2092c33fa688cf7edc9375fdb4dac108671deba2e6426460280a141dd172f`) loads `R2=0x06000358`, `R4=0x060D3D18`, `R5=0x060DBD18`, `R6=SP+0x40`, `R3=[R2]=0x0007D600` and executes `JSR @R3; NOP` (`PR=0x002EA1F4`, tail `0x002EA1EE..0x002EA1F4` = `1+57+1=59` cycles in Mednafen; full block cycles `UNVERIFIED_PARTIAL_TAIL_ONLY`). BIOS/ROM call `0x0007D600 -> 0x00001F04` returns at frame 854 (`cycle=389225612`) into SMPC `SF` spinloop `bb_002EA1F4` (`0x002EA1F4..0x002EA1FC`, 5 instructions, 10 bytes, `8` cycles/cached iteration). Temp `StandaloneRuntime` test (`AOT_TH2_LOW_A1E4_PASS`, `native_insn=8`) bound `bb_002EA1E4` via `register_generation_scoped_block`, matched Mednafen exit registers, and fell back on gen-2 reload. Evidence: `pipeline/artifacts/research/aot_th2_low_normal_path_a1e4/report.json`.
- Mednafen CD-Block & VBlank reconciliation (`E:\Github\SaturnAutoRE\mednafen\src\ss\cdb.cpp`, `vdp2.cpp`, `scu.inc`) vs `oth2_disc_boot_probe.cpp` (`2026-11-26`):
  - `oth2_bios_hle_telemetry.hpp` never invoked `vblank_out_handler` (`0x41`); Mednafen `scu.inc:358-390` fires both `SCU_INT_VBIN` (`0x40`) and `SCU_INT_VBOUT` (`0x41`).
  - `cdb.cpp:3408-3414` (`0x50` `GetBufSize`) returns `cr2=FreeBufferCount, cr3=0x1800, cr4=200` (`oth2_disc_boot_probe.cpp` had `cr2`/`cr4` swapped).
  - `cdb.cpp:3498-3501` (`0x53` `GetActSiz`) returns `CalcedActualSize` in `cr1[7:0]:cr2` (`cr3=0, cr4=0`), NOT `cr3:cr4`; `oth2_disc_boot_probe.cpp`'s default `cr2=0x4101` caused `0TH2.BIN` to compute `0x4101 * 2 = 0x8202` DTR copy length.
  - `0x48` (`ResetSelector`) clears buffered partition sectors; `0x61`/`0x63` set `STATUS_DTREQ` (`0x4000`) and `HIRQ_CMOK|DRDY` (without `EHST`); `0x06` (`EndDataTransfer`) sets `HIRQ_EHST` (`0x0080`) for sector transfers and `cr3=0, cr4=0`.
  - Verified in `tools/aot_windows_smoke/probes/oth2_vertical_slice_probe.cpp`: `0TH2.BIN` clears `0x060864BB`, transfers **149,504 / 149,504 bytes** of `TH2.LOW` into `0x002DA000`, executes `vdp1_wr=33`, `vdp2_wr=66986`, and renders `320×224` (`71,680` nonzero pixels) in Win32 GDI (`VSLICE_RENDER fb_pixels=71680 nonzero_px=71680`) before stopping at `0x0600A216` (`unknown_call 0x002E20F8`) on the subsequent file (`FAD 850`).
- Continuation past `0x060D438A` return (`0x002EA234..0x002EA24E`...): `TH2.LOW` finishes init and returns via `0x002E9C54` to `0TH2.BIN` at `0x060042E6` (`frame=863, cycle=393604028`).
- Next evidence: trace `0x002EA1D4` onward after SMPC `SF` wait and implement unit-tested generation-scoped registration lifecycle.

## Confirmed substrate: `thor2_ntsc_patched_fe11d2fb`

T2-M0 reproducibility gate: **PASS**.

Two independent executions of `tools/disc/census_saturn_cd.py` produced identical `disc_manifest.tsv` and summary outputs from the same private input image.

### Disc identity

| Item | Value | Status |
|---|---|---|
| Image SHA-256 | `fe11d2fbda58d63300ef2265c555ce05bddf14d69fb7b73fc409e25c0ef6c0a8` | CONFIRMED |
| CUE SHA-256 | `afc0b101bbb493adbd43fd44ffd76959484d67cf0b566137dd145f1c68d411e0` | CONFIRMED |
| Format | `MODE1/2352` | CONFIRMED |
| Raw sectors | 52,224 | CONFIRMED |
| Volume ID | `THE STORY OF THOR 2` | CONFIRMED |
| Files | 33 | CONFIRMED |
| Product code | `MK-81302` | CONFIRMED |
| Version | `V1.000` | CONFIRMED |
| Header date | `19960618` | CONFIRMED |
| Header title | `THE STORY OF      THOR 2 (patched for NTSC)` | CONFIRMED |
| First-read address | `0x06004000` | CONFIRMED header field |

Full per-file identity is in `workstreams/T2-M0-disc-census/disc_manifest.tsv`.

## FAD 316 PVD and GetToc response model (2026-11-26)

Status: `DTR_TRANSFER_CONFIRMED / GETTOC_AND_DTR_COMPLETION_RESPONSE_VERIFIED / OUTER_RETRY_REMOVED_IN_PROBE` for the continuation of `RESEARCH_aot_dtr_sector_copy_destination`.

- CD-Block commands `0x61`/`0x62` transfer and consume 2,048 bytes for FAD 316. The payload begins `01 43 44 30 30 31 01 00`, matching the PVD at ISO9660 LBA 166 (`FAD = LBA + 150`). A no-extra-read High WRAM watch captured 512 32-bit stores to `0x06093EDC` (`gfs_mng + 0x460`); the first 16 stored bytes exactly match the PVD.
- The repeated `GetToc` (`0x02`) was emitted through guest path `0x0607E190 -> 0x0607EF18 -> 0x0607F0BE -> 0x0607CD70`, with command registers written by `0x0607812A` through `0x060818AA`. Initial probe response `CR1:CR2=0x0200:0x4101` caused the guest to derive 16,641 words from the low 24 bits, despite a 204-word/408-byte payload.
- Yabause's CD command reference describes Get TOC response registers as CR1=CD status, CR2=TOC size in words, CR3/CR4=0, and DRDY when ready ([Yabause CD command reference](https://wiki.yabause.org/index.php5?title=CDCommands)). Independent CD-Block firmware analysis records Get TOC as 204 words with status ORed with `0x40` for the transfer-request marker ([Saturn CD Block firmware analysis](https://github.com/user-none/erings/blob/main/docs/cdblock/saturn_cdblock_firmware.md)). The probe's current status is `0x0200` (PAUSE), so the corrected probe pair is `0x4200:0x00CC`.
- Correcting GetToc exposed a second probe defect: EndDataTransfer only returned consumed word counts for payloads of at least 2,048 bytes. The guest consequently returned `-7` for the correctly-sized 408-byte TOC. The probe now reports the actual consumed count for any non-empty transfer. The 204-word TOC then completes with `r0=0`; the manager's six-byte comparison at `0x06093EDC` against `CD001` passes; task status is `0x23`; and caller `0x060044FC` does not retry while checking `result < 2`.
- With the corrected probe-only response model, FAD 316 PVD copy was observed again and execution advanced to caller return PC `0x0600428A`. The run stopped at the bounded 1,800-poll limit. This does not prove that `TH2.LOW` loading, GFS directory/file access, or the game startup completes. No production CD/GFS implementation was changed.
- **TH2.LOW open/size, caller copy, and subsequent wait (executed, bounded):** provenance is patched NTSC `0TH2.BIN`, SHA-256 `c1cc4117870bc567386410aa2d4f1b5f03fb98a601be71bb3ae2155de1853c64`. At `0x0600A0F8`, arguments were `R4=0x06081C20` (filename pointer) and `R5=0x002DA000` (destination). Helper `0x06078358` returned `0x1F`; nested helper `0x06078408` returned pointer `0x06094E50`; helper `0x060786FA` returned `0x00024800`. Caller `0x06004280` then completed the loop at `0x06004290`: 32 KiB copied from `0x002DA000..0x002E1FFF` to `0x25E38000..0x25E3FFFF` (counter `0x2000` to zero). This proves the translated guest path and register progression executed; destination meaning and byte-for-byte memory effects are not independently verified. The initial 14,400-poll pre-call log and missing after-call log were inconclusive about helper entry. At 57,600 polls, a 32-entry `SH2_POLL` history ring showed all final contexts with `nested=0`, `r0=2`, `r1=0x060864BB`, `r3=2`, and byte `0x060864BB=2`; exact generated code at `0x06004518..0x0600451E` loops while that byte equals 2. This establishes that the helper body was entered and is currently waiting in that loop; the writer/context that changes the byte remains unknown. The ring records recent poll snapshots, not a full distribution of all poll sites. The stop summary is `EXC:poll_limit`, `PC=0x0600428A`, `PR=0x060042A8`, `poll_calls=57600`, `vblank_fires=57597`, `cd_cmds=755`. No CD file commands `0x70`–`0x74` or `OVERLAY_CALL` appeared; FAD backing-store staging is not evidence of guest file payload transfer.
- **Static and dynamic byte `0x060864BB` writes:** the generated patched NTSC `0TH2.BIN` module contains byte stores at `0x06004516` (value 2), `0x06004590` (3), `0x060045F8` (4), `0x06004642` (`0xFF` low byte), `0x06004C16` (0 in the selected path), `0x06004C24` (1), and `0x06004C34` (5). Temp entry instrumentation at the 57,600-poll cap observed `0x06004506` with byte `0xFF`, followed by its store of 2 at `0x06004516`. Blocks `0x06004580`, `0x060045E8`, and `0x06004BCA` had no entry logs in this bounded run; this is non-observation, not proof of unreachability. The `0x06004Cxx` stores are within routine `0x06004BCA`, whose generated source has no direct translated caller in this module. Handler `0x0606F068`'s 57,597 entry/exit byte comparisons found zero changes; its observed dispatch target was `0x06004B1C`. A runtime exact-address store watch saw one write at start address `0x060864BB` (old `0xFF`, new `2`, size 1). This watch did not count wider stores based at preceding addresses.
- **Event `0x41` release and indirect target (executed, controlled):** a Temp-only condition at the matching poll state dispatched event handler `0x0606F06E`, which called registered callback `0x06004BCA` and cleared the wait byte `2 -> 0`. The guest then called helper `0x060784B4` from `0x0600A212`; after its continuation, `0x0600A21A` branched to `0x0600A428`. In `f_0600A428`, the nonzero-byte path through `0x06088AF5` loads target `0x002E20F8` and executes `JMP @R0` at `0x0600A432`. Temp telemetry captured full state at that jump (the translated context PC remains `0x0600A216`, PR is `0x0600A21E`): `T=0; R0=0x002E20F8, R1=0, R2=0x06088AF5, R3=0xB8, R4=8, R5=0, R6=0, R7=0, R8=0x06079AFA, R9=0x63, R10=0x0600A1EC, R11=0x0609503C, R12=0xEFEEEEEF, R13=0x06501500, R14=0x200, R15=0x06002E84`. The runtime then fails closed as `unknown_call`; the full run log is Temp `trace38_event41_target_dispatch.txt` and used the matching original `0TH2.BIN` hash.
- **Target module evidence (private bytes, static map, and generated-table lookup):** `pipeline/artifacts/decode/sub_002E1D1E/structured.json` identifies `bb_002E20F8` in `TH2.LOW`, base VMA `0x002DA000`, file offset `33016` (`0x80F8`), length 42 bytes. The private TH2.LOW file has the canonical recorded SHA-256 and its 42 bytes at this offset match the 21 decoded big-endian opcodes exactly (block SHA-256 `e92c187235064c4bd8622e2d05bc92e3a18b9446e2babadf6dbf530e10089ff3`). `pipeline/artifacts/verify/sub_002E1D1E/report.json` records its bounded L1+L2 test as PASS. Separately, the Temp SaturnKit `TH2_LOW` table uses base `0x00200000`, size `149504` (`0x24800`), and 110 exact function entries; the corresponding normalized address `0x002080F8` is absent. `sh2_lookup` checks the active module range then requires an exact table entry; the focused probe activated only `0TH2.BIN`. Thus the static target identity is confirmed, while matching bytes in this run's guest RAM and dispatch through SaturnKit remain unverified. No relocation or production dispatch change is authorized by this observation.
- **Runtime extent arithmetic (CONFIRMED):** `0x002DA000 + 0x24800 = 0x002FE800` exclusive, so the recorded inclusive end `0x002FE7FF` is consistent. The V-02b transfer record also reports 37,376 32-bit writes ending at `0x002FE7FC`, consistent with that extent; earlier arithmetic claiming an end near `0x00301800` was incorrect and is withdrawn.
- An earlier temporary trace read the DTR source a second time while logging and consumed a word; that run remains excluded from conclusions.

Evidence: `pipeline/artifacts/research/aot_dtr_sector_copy_destination/report.json`; the focused 57,600-poll run and event-41 continuation trace are in the existing Temp WorkRoot. Next: run an isolated Temp test that emits this exact block at its runtime VMA under an explicit TH2.LOW identity, preserving fail-closed unresolved exits and leaving production activation unchanged.
## Executable module `0TH2.BIN`

Module status: `EXECUTABLE_MODULE / RUNTIME_MAPPING_EXACT / FULL_EXACT_MATCH / DIRECT_PROVENANCE_PROVEN` (V-02a proven direct runtime mapping; ADR D-011).
Byte classification: `CONFIRMED_CODE / EXECUTED` for dynamically observed instructions at `0x06004000..0x0600400B` (Basic Block 0, 12 bytes); unexecuted remainder `0x0600400C..0x06086BFF` remains `PROBABLE_CODE / HIGH` (mapped byte-exact to disc; complete code/data/unknown ownership queued for D4).

- SHA-256: `c1cc4117870bc567386410aa2d4f1b5f03fb98a601be71bb3ae2155de1853c64`
- Disc extent: ISO9660 LBA 24..285 (262 sectors, 535,552 bytes / `0x82C00`)
- CD Block FAD: `0x0000AE` .. `0x0001B3` (LBA + 150)
- Runtime load base: `0x06004000`
- Runtime load end: `0x06086BFF`
- Transfer mechanism: `DIRECT_CPU_COPY_OBSERVED` (BIOS Master SH-2 copy loop at PC `0x00002368`, zero SCU DMA to High Work RAM)
- Pre-entry live RAM hash: `c1cc4117870bc567386410aa2d4f1b5f03fb98a601be71bb3ae2155de1853c64` (0 differing bytes vs disc, `FULL_EXACT_MATCH` across Run A and Run B)
- Execution: Master SH-2 entry breakpoint hit at cycle `305462360`; initial instructions executed at `0x06004000..0x06004008`

Evidence:

- Saturn header first-read address is `0x06004000`;
- it is the first ISO9660 file record;
- **Dynamic proof (V-01-core / V-01-automation)**: Master SH-2 hit breakpoint on candidate entry `0x06004000` from BIOS (`ret=0x06002244`) at frame 680, cycle `305462360` (debugger hook PC `0x06004002` via `pc - 2` fallback). Startup sequence: Step 2 retires `0x6611` (`MOV.W @R1, R6`, setting R6=`0x6611`); Step 3 retires `0x6F03` (`MOV R0, R15`, switching SP from header default `0x06001000` to target `0x06002EDC`); Step 4 retires `0xD417` (`MOV.L @(0x5C, PC), R4`, loading pointer `0x06081C10`); Step 5 executes `0x6442` (`MOV.L @R4, R4`), dynamically triggering `read_watchpoint 06081C10` with value `0x060917DC` (BSS start pointer); Step 6 completes R4 writeback to `0x060917DC`.
- **Dynamic provenance proof (V-02a)**: Proved direct byte identity between disc file and live pre-execution RAM at `0x06004000..0x06086BFF` across two independent cold boots (`FULL_EXACT_MATCH`). CD Block trace `cdb.log` proved 262-sector transfer (`Get and Delete Sector Data`) across FAD `0x0000AE..0x0001B3` terminating with `End Data Transfer`. Traces `dma.log` and `mem.log` proved zero SCU DMA to High Work RAM and transfer via BIOS Master SH-2 CPU copy loop at PC `0x00002368` (`MOV.B @R0, R1` / `MOV.B R1, @R7`).

Next proof: exact SH-2 decode / L0 semantics (D3).

## Sega CD I/F manual cross-check (2026-11-26)

Status: `PRIMARY_DOC_CONFIRMS_SECTOR_RANGE_AND_DUMMY_EXCESS / EXACT_DUMMY_VALUE_UNKNOWN / PLAYDISC_CLEAR_UNKNOWN`.

- The archived Sega Programmer's Guide, CD communication interface manual, function 7.2, defines `CDC_GetSctData(bufno,spos,snum)` over a selected partition sector range; `spos=0,snum=1` selects one sector. Function 7.1 sets default extraction length to 2,048 bytes, with 2,324 bytes for Mode 2 Form 2.
- Function 1.10 (`CDC_DataEnd`) reports valid CD Block transfer words and specifies dummy data for host transfer beyond the normal word count. It does not specify the dummy value. Function 7.3 separately deletes selected sectors, with later positions advancing; function 7.4 combines extraction and deletion.
- The manual pages reviewed do not specify whether PlayDisc clears buffered partition sectors. Do not treat pinned SaturnKit's queue-retention behavior as proof either way.
- **Correction:** earlier research called the stale queue a confirmed probe defect. Withdraw that wording. Evidence confirms a pinned-model result and documented transfer behavior; exact dummy value and PlayDisc queue-clear behavior remain `UNKNOWN`.
- Provenance and page URLs: `pipeline/artifacts/research/aot_th2_low_cdblock_independent_evidence/report.json`. Only derived metadata is stored; manual pages/assets are not included in the repository.

No implementation change is supported until the remaining unknowns have independent evidence.


## Pinned SaturnKit CD-Block model audit and correction (2026-11-26)

Status: `PINNED_MODEL_BEHAVIOR_CONFIRMED / PHYSICAL_HARDWARE_SEMANTICS_UNKNOWN`.

- Temp vendor source HEAD matched pinned commit `3e03fb9f838b229d959f9f15f31b49fafbce4c04`. In `runtime/cdblock.cpp`, `pick` selects queue entries by offset/count; command `0x61` uses that selection; `next_word` returns zero after selected blocks; default sector length is 2,048 bytes. Command `0x06` ends transfer, and `0x62` removes the selected block. `deliver_sector` appends accepted blocks, and Play Disc does not clear the partition queue.
- These implementation details match the Temp trace's FAD 319 selection and 2,048-byte exhaustion. They establish only behavior of this pinned emulator implementation.
- **Correction:** earlier reports called stale queue ordering a confirmed probe defect. That claim is withdrawn. Queue retention is confirmed in the pinned SaturnKit model; whether physical Saturn behaves differently remains `UNKNOWN` until independent primary documentation, another validated emulator, or hardware evidence supports it.
- Evidence: `pipeline/artifacts/research/aot_th2_low_probe_dtr_model_audit/report.json`; Temp `vendor/saturnkit/runtime/cdblock.cpp`.

No production/probe changes follow from this model-only result. Next: find independent primary evidence for physical queue and DTR read semantics.


## Guest DTR copy/refill ordering (2026-11-26)

Status: `GUEST_COPY_CONTROL_FLOW_CONFIRMED / PROBE_DTR_CAPACITY_OBSERVED / HARDWARE_STREAM_CONTRACT_UNKNOWN`.

- Generated `f_0607DEDC` loops over the stack-provided byte count, reading the DTR source at guest PC `0x0607DF00` and storing at `0x0607DF04`; there is no CD command or refill inside that helper.
- In the matching event-41 trace, GetSectorData index 99 stages one sector (probe FAD `0x13F`), followed by a `0x8202` copy at `0x0607E040` to `0x002DA000`. EndDataTransfer index 101 and DelSectorData index 102 follow; next GetSectorData index 111 stages FAD `0x140`, then a new `0x8202` copy begins at `0x002E2202`. Subsequent chunk destinations advance by `0x8202` until final chunk length `0x3FF8`.
- The guest chooses chunk size from GFS remaining/available state, independent of this probe's 2,048-byte DTR buffer. The probe's exhausted-read behavior is not evidence of physical Saturn DTR semantics.
- Evidence: `pipeline/artifacts/research/aot_th2_low_probe_dtr_refill_flow/report.json`; Temp generated `pcsrc/p_0th2_030.cpp` and `target_entry_coverage/guest_callsite_final2.log`.

Next: compare the Temp probe's GetSectorData/DTR assumptions with pinned SaturnKit implementation; keep hardware claims unverified.


## Temp probe DTR versus canonical TH2.LOW extent (2026-11-26)

Status: `PROBE_FAD_CENSUS_CONFIRMED / TARGET_SECTOR_MAPPING_CONFIRMED / HARDWARE_SEMANTICS_UNVERIFIED`.

- In the unchanged Temp event-41 run, eleven DTR_STAGE events occurred before TARGET_CALL: `0x13C`, `0x13D`, `0x13E`, `0x13F`, `0x140`, `0x141`, `0x142`, `0x143`, `0xCCEF`, `0x28E`, and `0x2A9`. The target dispatch stopped fail-closed at `0x0600A216` for `0x002E20F8`.
- Canonical TH2.LOW spans FAD `0xCC31..0xCC79` (73 sectors / 149,504 bytes). Its target file offset `0x80F8` maps to sector index 16 and in-sector offset `0xF8`, so the corresponding sector FAD is `0xCC41`. No pre-target DTR stage supplied that sector or any sector in the canonical extent. The target-relevant one-sector stage was stale FAD `0x13F`.
- This explains the mismatch in this Temp probe's staging sequence only. It does not invalidate the separate V-02b byte-exact TH2.LOW transfer evidence and does not establish physical Saturn CD-Block semantics. Do not merge the environments or modify probe behavior from this result.
- Evidence: `pipeline/artifacts/research/aot_th2_low_dtr_extent_correlation/report.json`; Temp `target_entry_coverage/guest_callsite_final2.log`; canonical V-02b extent record in this document.

Next: trace guest-side DTR refill/copy control around the `0x8202` copy without changing the probe.


## Executable module `TH2.LOW`

Module status: `EXECUTABLE_MODULE / RUNTIME_MAPPING_EXACT / FULL_EXACT_MATCH / DIRECT_PROVENANCE_PROVEN` (V-02b proven direct runtime mapping).
Byte classification: `CONFIRMED_CODE / EXECUTED` for dynamically observed instructions at `0x002E9910..0x002E9914`; unexecuted remainder `0x002DA000..0x002FE7FF` remains `PROBABLE_CODE / HIGH` (mapped byte-exact to disc; complete code/data/unknown ownership queued for D4).

- SHA-256: `781396898191921b486be751163aea493ef9b1abcb55c0ab8698df9c69211224`
- Disc extent: ISO9660 LBA 52123..52195 (73 sectors, 149,504 bytes / `0x24800`)
- CD Block FAD: `0x00CC31` .. `0x00CC79` (LBA + 150)
- Runtime load base: `0x002DA000`
- Runtime load end: `0x002FE7FF`
- Transfer mechanism: `DIRECT_CPU_COPY_OBSERVED` (Master SH-2 CPU write loop at PC `0x0607DF08`, zero SCU DMA to Low Work RAM)
- Pre-load live RAM hash: `71ba98cb5315c867d5670e7d214b2369d52235d1182658413d3890cfb982be6e`
- Post-load live RAM hash: `781396898191921b486be751163aea493ef9b1abcb55c0ab8698df9c69211224` (0 differing bytes vs disc, `FULL_EXACT_MATCH` across Run A and Run B)
- Execution: Master SH-2 breakpoint at `0x002E9910` hit at cycle `387459915` (called from `0x060042E0`, `PR=0x060042E4`), executed `0x2FE6` (`MOV.L R14, @-R15`) advancing to `0x002E9914`.

Evidence:
- **Static evidence**: recorded in `workstreams/T2-M0-disc-census/static_load_evidence.md`. Call-site in `0TH2.BIN` at `0x06004280..0x06004286` prepares `R4 -> "TH2.LOW"` (`0x06081C20`), `R5 = 0x002DA000`, and `JSR @R3` (`R3 = 0x0600A0F8`).
- **Dynamic call-site proof (V-02b)**: CPU state confirmed before call: `R3 = 0x0600A0F8`, `R4 = 0x06081C20` (memory read dynamically confirmed ASCII `"TH2.LOW"`), `R5 = 0x002DA000`, `PR = 0x0600428A`.
- **Dynamic transfer & mapping proof (V-02b)**: CD Block trace `cdb.log` recorded 73-sector read (`CMD Play; Start=0x80cc31, End=0x800049`) across FAD `0x00CC31..0x00CC79`. Memory trace `mem.log` recorded 37,376 32-bit writes ($37376 \times 4 = 149,504$ bytes) into `0x002DA000..0x002FE7FF` by Master SH-2 at PC `0x0607DF08`. SCU DMA trace recorded zero DMA to Low Work RAM. Live RAM snapshot post-transfer matches disc file byte-for-byte (`FULL_EXACT_MATCH`, 0 differing bytes).
- **Dynamic execution proof (V-02b)**: Called from `0x060042E0` (`PR=0x060042E4`), Master SH-2 executed instruction at `0x002E9910` (offset `0xF910`, cycle `387459915`), retiring `MOV.L R14, @-R15` (`0x2FE6`) and advancing PC to `0x002E9914`.

Next proof: D3 opcode corpus expansion / D4 code/data ownership.


## Temp probe target-range zero stores (2026-11-26)

Status: `GUEST_STORE_SITE_CONFIRMED / DTR_EXHAUSTION_PROBE_CONDITIONED / REQUEST_CAUSE_UNKNOWN`. Revision/input: `thor2_ntsc_patched_fe11d2fb`, 0TH2 SHA-256 `C1CC4117870BC567386410AA2D4F1B5F03FB98A601BE71BB3AE2155DE1853C64`, pinned SaturnKit commit `3e03fb9f838b229d959f9f15f31b49fafbce4c04`.

- In the Temp poll-6 event-41 probe, the eleven 32-bit stores overlapping `0x002E20F8..0x002E2121` all execute at guest PC `0x0607DF04` in generated routine `f_0607DEDC`. Its preceding instruction at `0x0607DF00` is `mov.l @r13,r3`. Observed function entry: `R4=0x002DA000`, `R6=0x25818000`, `R5=1`, `R7=0`; destination advances by four while source address stays fixed as an MMIO FIFO port.
- `0x25818000` maps through the probe's cache-through alias to DTR port `0x05818000`. At the target word the probe's DTR cursor was 2,048 and staged buffer length was 2,048; the probe returns zero after the buffer is exhausted. All 42 target bytes remained zero and dispatch failed closed.
- This diagnoses only this probe execution/model. It does not establish why its CD/GFS flow reaches the copy with this DTR state and does not withdraw V-02b evidence that TH2.LOW was loaded byte-exactly in a separate emulator trace. Do not combine these environments or promote the probe's exhausted-read behavior to Saturn hardware truth.
- Evidence: `pipeline/artifacts/research/aot_th2_low_zero_store_sites/report.json`; full dynamic log and generated translation remain in Temp. No production code or DTR behavior changed.

Next evidence: trace guest call inputs/returns and preceding CD/GFS/DTR staging without changing response data.


## Temp probe DTR queue ordering (2026-11-26)

Status: `PROBE_QUEUE_ORDER_CONFIRMED / GUEST_COPY_LENGTH_UNKNOWN / HARDWARE_SEMANTICS_UNVERIFIED`. Same revision and 0TH2 input as the preceding probe record.

- Before PlayDisc, 29 queued sectors remained (FAD 319 through 347). Probe PlayDisc command index 94 started at FAD `0xCCC3` and appended 32 sectors without clearing those entries, leaving 61 queued sectors.
- Probe GetSectorData command index 99 used `spos=0,snum=1` and staged FAD `0x13F` (319). The following guest copy routine `f_0607DEDC` received destination `0x002DA000`, source DTR port alias `0x25818000`, and length `0x8202`. At target offset `0x80F8`, the one-sector 2,048-byte probe DTR buffer was exhausted. EndDataTransfer and DelSectorData followed; the next stage selected FAD 320.
- This establishes stale queue retention in the pinned SaturnKit implementation and explains the current run’s selected queue head and modeled DTR exhaustion. It does not establish Saturn hardware PlayDisc queue semantics or explain the guest copy length; the earlier “probe defect” label is withdrawn. Preserve the independent V-02b byte-exact TH2.LOW transfer record; these are different environments. No production or probe response behavior was changed.
- Evidence: `pipeline/artifacts/research/aot_th2_low_dtr_request_boundary/report.json`; full diagnostic output remains in Temp.

Next evidence: guest PC sites for CD command register writes and the caller state that supplies `0x8202`.


## Guest DTR copy-size flow (2026-11-26)

Status: `GUEST_COMMAND_SITES_CONFIRMED / COPY_SIZE_DATAFLOW_CONFIRMED / HARDWARE_TRANSFER_CONTRACT_UNVERIFIED`. Same patched NTSC `0TH2.BIN` revision/hash as prior probe records.

- CR1–CR4 translated guest stores execute at `0x06078130`, `0x06078138`, `0x06078140`, `0x06078148`. PlayDisc command 94 uses `0x1080`, `0xFFFFCCC3` (handler consumes low 16 bits `0xCCC3`), `0x0080`, `0x002C`. GetSectorData command 99 uses `0x6100,0,0,1`.
- Copy callsite `0x0607E040` in `f_0607DF7A` calls `f_0607DEDC` with `R4=0x002DA000`, `R6=0x25818000` (probe DTR port alias), and saved `R12=0x8202`.
- `f_0607DC4C` computes remaining bytes at `0x0607DC72`: `ld32(ld32(R14+12)+8) - ld32(R14+32) = 0x8202`. Helper `f_0607E11C` returns available bytes; the relevant value is `0x24800`, so the selected chunk is `min(0x8202,0x24800)=0x8202`. `f_0607E12E` stores `R5` to `0x06093ED0` at `0x0607E14C`; caller setup reloads it at `0x0607E010`.
- The probe stages one sector (stale FAD 319) for this copy and its modeled DTR FIFO is exhausted at 2,048 bytes before the target block. This identifies the probe behavior and guest-side size calculation only. Whether this copy request is valid for the hardware DTR stream is `UNVERIFIED`; V-02b's separate byte-exact TH2.LOW load record remains intact.
- Evidence: `pipeline/artifacts/research/aot_th2_low_guest_dtr_callsite/report.json`; detailed log remains in Temp.

Next: correlate DTR FAD stages before the target call with the TH2.LOW disc extent and target sector.

## Executed startup opcode slice (`0x06004000..0x06004008`)

Slice status: `DECODE_VERIFIED` / `INSTRUCTION_SEMANTICS_VERIFIED` / `MEMORY_SEMANTICS_VERIFIED` (T2-D3.1).
Decoder: `thor::sh2::decode_sh2` (fail-closed C++20 implementation; V-06 cross-check passed with 0 disagreements).
Executor: `thor::sh2::execute_sh2_instruction` / `thor::sh2::step_sh2` (L0 semantic test suite and real Thor 2 startup vector passed with 0 divergences).

- `0x06004000`: `0x6611` — `MOV.W @R1, R6` (reads 16-bit word from `R1=0x06004000`, sign-extends to 32 bits into `R6=0x00006611`, advances PC to `0x06004002`).
- `0x06004002`: `0x6F03` — `MOV R0, R15` (copies stack pointer `R0=0x06002EDC` into `R15`, advances PC to `0x06004004`).
- `0x06004004`: `0xD417` — `MOV.L @(0x5C, PC), R4` (reads 32-bit word from `((PC & ~3) + 4) + 0x5C = 0x06004064` containing `0x06081C10` into `R4`, advances PC to `0x06004006`).
- `0x06004006`: `0x6442` — `MOV.L @R4, R4` (reads 32-bit word from `R4=0x06081C10` containing `0x060917DC` before writeback to `R4`, advances PC to `0x06004008`).
- `0x06004008`: `0xA003` — `BRA 0x06004012` (unconditional delayed branch to `PC + 4 + (3 * 2) = 0x06004012`; advances PC to delay slot `0x0600400A`).
- `0x0600400A`: `0x0009` — `NOP` (delay slot instruction, no architectural side-effects, completes block retirement with target jump to `0x06004012`).

## Basic Block `bb_06004000` Record

```text
ID: bb_06004000
STATUS: CONFIRMED_CODE / EXECUTED / BEHAVIOR_VERIFIED / NATIVE_OVERRIDE_PROVEN
REVISION/HASH: thor2_ntsc_patched_fe11d2fb
DISC FILE: 0TH2.BIN
FILE RANGE: 0x00000000..0x0000000B (12 bytes)
RUNTIME RANGE: 0x06004000..0x0600400B (12 bytes, 6 instructions)
CPU: MASTER_SH2
MODULE/GENERATION: 0TH2.BIN (High Work RAM initial execution)
STATIC EVIDENCE: ISO9660 root directory extent LBA 24..285, first-read entry 0x06004000
DYNAMIC EVIDENCE: V-01-core breakpoint trigger, multi-step retirement, V-02a byte-exact live RAM match, block replay vs Mednafen oracle, minimum event safety audit
EVENT SAFETY: PRE_D8_MINIMUM_EVENT_SAFETY_PASS (atomic 27-cycle block duration [305462360..305462387, observation window through next instruction boundary 305462388 delta 28; earlier '18-cycle' was an arithmetic/typographical error for 28], 0 MMIO, 0 IRQ, 0 SCU DMA, Slave SH-2 inactive)
IDENTITY GUARD: PRE_D8_EXECUTABLE_IDENTITY_GUARD_PASS (bound to revision, module, provenance, CPU, address range, byte identity, validity state; negative controls verified; non-contaminating peek8)
READS/WRITES: Read 16-bit at 0x06004000 (0x6611); read 32-bit at 0x06004064 (0x06081C10); read 32-bit at 0x06081C10 (0x060917DC)
CONTROL FLOW: Straight-line 0x06004000..0x06004006; terminator BRA 0x06004012 at 0x06004008; delay slot NOP at 0x0600400A; direct taken exit 0x06004012; fallthrough nullopt
HARDWARE INTERACTION: Zero MMIO or peripheral access in this block; pure CPU/WRAM execution
HYPOTHESIS: Standard Sega Saturn CD application startup bootstrap block
CONFIDENCE: CONFIRMED (100%)
VERIFICATION: 0 decode disagreements (Hitachi manual / Mednafen / Catherine); 0 semantic divergences; 0 oracle state divergences; V-07A transition divergences = 0 across 3 synthetic vectors and real Thor 2 startup; link-isolated 0 interpreter dependencies; V-07B shadow validation PASS (0 divergences across 4 positive vectors, 100% negative control detection across 24 injection cases, complete pre-state storage isolation proven); V-07C authoritative native override PASS (retirements_in_interval = 0, bit-identical cold-boot reproduction, 0 register divergences and 0 cycle drift [delta = 0 at cycle 307090585] vs baseline interpreter at continuation checkpoint 0x06004280, 100% fail-closed fallback under memory corruption).
NEGATIVE EVIDENCE: None
NEXT ACTION: Post-D8 second-pass method execution (ADR D-012 / docs/POST_D8_SECOND_PASS_PLAN.md) and D9 multi-block recompilation scaling.
```

## Public-research address anchors queued for revision validation

Prior public Thor 2 research has reported:

- `0x06009CC4` — debug-related routine;
- `0x002E55A4` — Low Work RAM code;
- `0x002E8A38` — Low Work RAM code.

For the confirmed current substrate:

These public labels/semantics remain revision hints until independently behavior-verified.

## Confirmed Resource & Graphics Architecture (T2-GFX-01)

### 1. Ancient SpriteArchive Architecture & In-Game Loader
- **Format**: 12-byte header (`header_size=12`, `anim_script_offset`, `sprite_data_offset`), 16-bit offset table, 6-byte animation frame records (`[hotspot_x, width_extent, hotspot_y, height_extent, sprite_index]`), and 14-byte sprite descriptor records (`[x_off, width, y_off, height, z_anchor, flags, 0x7FFF]`) preceding uncompressed 4bpp linear VDP1 pixel data.
- **In-Game Loader Routine**: `0TH2.BIN` runtime address `0x060147D4` (`sub_147d4`, file offset `0x0107D4`). Disassembles header into pointer table in RAM:
  - `0x060147D4`: reads `@r5` (12), computes `r5 + 12` (animation offset table pointer);
  - `0x060147DC`: reads `@(r5 + 4)` (`anim_script_offset`), computes `r5 + anim_script_offset` (script pointer);
  - `0x060147F0`: reads `@(r5 + 8)` (`sprite_data_offset`), computes `r5 + sprite_data_offset` (sprite pixel pointer).
- **Confirmed Standalone Packages**: `ARELE.BIN`, `BAW.BIN`, `BRAS.BIN`, `DIT.BIN`, `EFREET.BIN`, `SHADE.BIN`, `P0.BIN`, `P1.BIN`, `P2.BIN`, `P3.BIN` (all 10 verified bit-exact roundtrip, total 2,371,588 bytes).

### 2. Multi-Archive Container MONS.BIN
- **Format**: 50 sector-aligned subarchives (at multiples of 2,048 bytes).
- **Prefix**: 4-byte sector header `[prefix_w0, prefix_w1]` followed immediately by standard 12-byte `SpriteArchive` header (`0x0000000C`, `s_off`, `g_off`).
- **Status**: 48 of 50 confirmed directly as valid `SpriteArchive` instances (1,490,944 bytes).

### 3. VDP2 CRAM Palette Recovery
- **Storage**: Defined in `TH2.LOW` as standard 16-bit RGB555 words:
  - Bank 0: `0x002FCDB6` (file offset `0x22DB6`) -> uploaded to CRAM `0x25F00000` (ANSI/system palette);
  - Bank 1: `0x002FCFB6` (file offset `0x22FB6`) -> uploaded to CRAM `0x25F00400` (Leon Primary Character Palette: `#296B63`, `#311808`, `#5A2921`, `#7B4229`, `#9C5A31`, `#4A4A00`, `#8C8C31`, `#CEB521`, `#DEE763`, `#002963`, `#004AAD`, `#9C9C7B`, `#C6C694`, `#E7E7B5`, `#000000`, `#FFFFEF`);
  - Bank 2: `0x002FD1B6` (file offset `0x231B6`) -> uploaded to CRAM `0x25F00420` (Leon Equipment/Shadow Palette).
- **In-Game Upload Routine**: `0TH2.BIN` runtime `0x0600A9E8`..`0x0600AA1C`.

### 4. VDP1 VRAM Upload Routine
- **Address**: `0TH2.BIN` runtime `0x0600A8A6` (file offset `0x068A6`).
- **Function**: Width/alignment-aware fast memory copy routine transferring character/sprite texture buffers to VDP1 VRAM addresses `0x25C18400`..`0x25C24400`.

### 5. MAP.BIN & SCU DSP Microcode
- **Header**: File offset `0x000000` begins with `0x4453503C` (`DSP<`).
- **Loader**: `0TH2.BIN` runtime `0x060148B6` loads microprogram to SCU Program/Data RAM at `0x25A00000` and activates DSP execution via control registers `0x25A004E0` and `0x25A004E1`.
- **Room Packages**: 45 packages aligned to 11 sectors (22,528 bytes per room), marked by `[ID] 50 3C 00 50 3C 01 50 3C ...`.

### 6. CHR.BIN Differential & Font Structure
- **1bpp Font Sheet**: Starts at `0x29030` in USA and `0x2B030` in RUS.
- **Differential Shift**: Meduza Team inserted Cyrillic font glyphs by shifting all subsequent blocks by exactly `+0x2000` (8,192 bytes / 4 sectors), maintaining identical relative internal layouts.

## Confirmed Universal Decompression & Full Graphics Recovery (T2-GFX-02)

### 1. Universal Ancient Decompressor Routine (`sub_4108`)
- **Location**: `0TH2.BIN` runtime address `0x06004108` (file offset `0x00108`), called from 12 distinct sites including `load_chr` at `0x0600A480`.
- **Calling Convention**: `R4` = pointer to compressed source bitstream, `R5` = pointer to destination uncompressed buffer in Work RAM or VRAM.
- **Control Flow & Bitstream Grammar**:
  - Each sub-block begins with a 16-bit little-endian length word.
  - Byte-oriented command tokens with bitfield dispatch:
    - `token & 0x80`: **Backreference copy**. Base length = `((token & 0x60) >> 5) + 4`, distance = `((token & 0x1F) << 8) | next_byte`. Peek loop: while `(peek & 0xE0) == 0x60`, copies `peek & 0x1F` more bytes from same continuing pointer.
    - `(token & 0xC0) == 0x40`: **RLE fill**. Value = `next_byte`, length = `(token & 0x1F) + 4` or 12-bit extended length if `(token & 0x1F) == 0`.
    - `(token & 0xC0) == 0x00`: **Literal copy**. Length = `token & 0x1F` or 13-bit extended length if `token & 0x1F == 0`.
    - Stream terminator: zero-length sub-block exits.

### 2. Complete CHR.BIN Layout
- **Total Size**: 370,688 bytes (USA: 362,496 bytes). 100% structured.
- **Block Layout**: 12 physical blocks:
  - 11 compressed graphics blocks (Blocks 0..4, 6..11) decompressed via `sub_4108` to VDP1/VDP2 sprite and tile data.
  - 1 uncompressed 1bpp font sheet (Block 5 at `0x29000` USA / `0x2B000` RUS).

### 3. MAP.BIN Decompression & Whole-File Ownership
- **Room Packages**: 45 packages (`00P<`..`44P<`) at 22,528-byte strides. Each decompresses via `sub_4108` to **exactly 49,152 bytes (48 KB)** of VDP2 tile patterns (1,536 8x8 4bpp tiles per room, 2,211,840 bytes total).
- **SCU DSP Microprogram**: 2,048-byte microcode at offset `0x0000`..`0x0800` executes 3D projection and affine transformation matrices for VDP2 RBG0 rotation plane.
- **Whole-File Ownership**: 4,036,608 bytes partitioned into 107 non-overlapping intervals (0 gaps):
  - `VDP2_TILEMAP_PLANE_MATRIX`: 2,351,104 bytes (58.24%) — global 16-bit pattern-name tilemaps and plane grids.
  - `ROOM_COMPRESSED_GRAPHICS`: 928,872 bytes (23.01%) — 45 compressed room packages.
  - `STRUCTURED_MAP_METADATA_UNKNOWN`: 708,608 bytes (17.55%) — non-room metadata tables (triggers, meshes, object tables).
  - `PADDING`: 48,024 bytes (1.19%).

### 4. ED.BIN Ending Graphics Architecture
- **Format**: Uncompressed 8bpp raster illustration container (616,480 bytes, 100% structured).
- **Header & Palettes**: Offset `0x0000`..`0x0820` (2,080 bytes) containing four 256-color RGB555 palettes and frame descriptor table.
- **Image Frames**: Offset `0x0820`..`0x96820` (614,400 bytes) containing 8 full-screen 320x240 8bpp frames (76,800 bytes each). Frames 6 and 7 contain localized text (replaced at `0x72200` in RUS revision).

### 5. P4.BIN Format Resolution
- **Structure**: 2,893-byte SpriteArchive container prefixed with a 4-byte header `4C 0B 20 8B`, followed by canonical 12-byte header (`anim_off=1888`, `sprite_off=2082`, 938 animation offsets). Verified 100% bit-exact roundtrip.

## MAP.BIN Complete Metadata, Room Logic & SCU DSP Recovery (T2-MAP-01)

### 1. 100% Whole-File Interval Ownership V2
- **Total Size**: 4,036,608 bytes. 100% structured (0 unknown bytes, 0 gaps, 107 contiguous intervals).
- **Classification Breakdown**:
  - `VDP2_TILEMAP_PLANE_MATRIX`: 2,351,104 bytes (58.24%) — 104 room pointer table sectors + 1,044 tilemap plane sectors.
  - `ROOM_COMPRESSED_GRAPHICS`: 928,872 bytes (23.01%) — 45 primary room graphics packages.
  - `COLLISION_HEIGHTFIELD`: 555,008 bytes (13.75%) — 12 compressed packages decompressed with `sub_4108` to 48KB collision buffer at `0x060D3D34`.
  - `SECONDARY_VDP2_PLANE`: 153,600 bytes (3.81%) — 5 compressed packages decompressed with `sub_4108` to 48KB VDP2 plane buffer at `0x25E20000`.
  - `PADDING`: 48,024 bytes (1.19%) — sector zero-padding between streams.

### 2. Collision & Walkability Engine
- **Staging RAM**: `0x060D3D34` (High Work RAM).
- **Consumer Routine**: `0x060784B4` (evaluated per-frame for actor movement).
- **Buffer Geometry**: 49,152 bytes = 1,536 tiles $\times$ 32 bytes/tile.
- **Cell Structure**: 8x8 cells per tile; 4-bit nibbles encoding height (0..15) and terrain flags (`WALKABLE`, `BLOCKED_WALL`, `WATER_DEEP`, `LEDGE_JUMP_SOUTH`, `PIT_VOID`, `HAZARD_DAMAGE`).

### 3. Room Headers, Spawns, Triggers, and Exits
- **104 Rooms Analyzed**: Sectors 823..1970 contain 104 pointer table sectors.
- **Record 0**: Room Header & Camera Deadzone descriptor (`width_px`, `height_px`, `cam_mode`, `min_x`, `min_y`, `max_x`, `max_y`).
- **Entity Spawns**: 1,277 entities parsed with $(X, Y, Z)$ spawn coordinates and script IDs, dispatched by `0x06014A94`.
- **Exit / Warp Transitions**: 527 transitions connecting the 104 rooms, validated by `0x0600A416`.
- **Trigger Volumes**: 79 trigger bounding boxes evaluated by `0x0604B070` and dispatched to script handler `0x0601CA56`.

### 4. SCU DSP Microcode Engine
- **Program RAM**: `0x25A00000` (128 instructions, 512 bytes).
- **Transfer Routine**: `0x060799A8` (called at `0x06014886`).
- **Equation**: 60Hz real-time 2D affine transformation matrix ($A, B, C, D, X_0, Y_0$) for VDP2 RBG0 rotation background from camera coordinates ($X, Y, Z, \theta, \phi$) written directly to `0x25E00000`..`0x25E00020`.

## Struct Function Pointer & Callback Recovery (T2-ASM-07)

### 1. Object Instance Taxonomy & Struct Field Layouts
- **6 Concrete Object Archetypes**:
  - `ACTOR_ENTITY`: Player, enemy, NPC, projectile, room object instances (`0x060828CC`, `0x06094F58`, `0x06096504`).
  - `ENGINE_STATE`: Global coordinator singleton at `0x06088D14` referenced across >150 functions.
  - `SCRIPT_VM`: Bytecode execution context with dynamic opcode handlers.
  - `SYSTEM_VECTOR`: Sega Saturn low RAM (`0x06000000`..`0x06004000`) BIOS/SMPC/sound jump vectors.
  - `JUMP_TABLE_DISPATCH`: Indexed branch arrays.
  - `LOCAL_STACK_FRAME`: Stack frame preserved function pointers.
- **15 Struct Callback Fields**: Displacements +0x00 through +0x28 mapped with semantic roles (State action, animation, render, interaction, damage, despawn, secondary action, collision, timer).
- **Static Field Writers**: 427 static field store instructions proved across the binary.
- **Callback Tables**: 808 static function pointer tables cataloged in read-only data pools.

## Procedure Register Provenance & Full Indirect Control-Flow Closure (T2-ASM-08)

### 1. Final 43 Call/Jump Resolution
- **36 Residual JSR Sites**: Verified directly from raw binary bytes via forward reaching-definitions dataflow with SH-2 branch delay slots; proven invariant single targets with zero clobbers.
- **7 Pointer-Table BSRF Decodes Removed**: Proved that the 7 sites (`0x06039ABC`, `0x06039AC0`, `0x06039AC4`, `0x06039ACC`, `0x06039BB8`, `0x06039BC8`, `0x06039EEC`) are data halfwords `0x0603` representing the high 16 bits of 32-bit function pointers in 3 literal pointer tables (`TABLE_06039AA8`, `TABLE_06039BB0`, `TABLE_06039EE8`). Reclassified as `FUNCTION_POINTER_TABLE_DATA`, correcting canonical indirect denominator to **2,226** and canonical BSRF count to **0**.
- **Resolution**: `INDIRECT_CALL_JUMP` reached **100.00%** resolution (1,588 / 1,588).

### 2. PR Lifecycle & Return Domains
- **Path-Sensitive Symbolic Tracking**: Modeled exact $R15$ delta, exact slot $S-4$ spill/reload pairing, and leaf zero PR-write checks across all 638 RTS sites.
- **Audited Caller Domains (Zero Placeholders)**: Disallowed synthetic `CALLERS_OF_*` placeholders. Enforced that an RTS is certified resolved only when incoming callers are bounded concrete static call sites and the function has no open address-taken references.
- **Resolution**: Certified **217 / 638 RTS sites** (34.01%) as `RESOLVED_FINITE_SET`, while honestly retaining 421 sites with open/unmodeled caller domains as `UNRESOLVED`.

### 3. Whole-Module Executable Byte Carving
- Injected only audited JSR targets and certified RTS return domains; protected literal pointer tables as data.
- Retracted 1,292 invalid code bytes from pre-audit overpromotion back to UNKNOWN/DATA.
- Reduced executable UNKNOWN bytes by **-66,203 bytes** (from 1,251,863 baseline down to 1,185,660).
- Confirmed code bytes established at 156,238 bytes across all modules.

## Residual RTS Caller-Domain Closure, Address-Taken Function Recovery & Control-Flow Proof (T2-ASM-09)

### 1. Canonical Indirect Inventory Audit
- Re-audited the legitimacy of the entire 2,226 canonical indirect site inventory (1,465 JSR, 121 JMP, 2 BRAF, 638 RTS).
- Confirmed that 2,226 / 2,226 reside entirely within `CONFIRMED_CODE` with zero `PROVEN_DATA` or `PROVEN_PADDING` overlap.
- Confirmed that the 7 false BSRF sites remain quarantined as `FUNCTION_POINTER_TABLE_DATA` with 0 false instruction decodes.

### 2. Address-Taken Function Reference Recovery & Operational Sinks
- Analyzed all 421 residual RTS sites from T2-ASM-08: 340 `ADDRESS_TAKEN_UNBOUNDED` and 81 `FUNCTION_BOUNDARY_AMBIGUOUS`.
- Proved that the T2-ASM-08 heuristic ("any literal reference forces caller domain incomplete") was overly conservative: 340 of those sites had fully balanced stack frames and verified PR paths.
- Indexed all 1,206 references to residual RTS functions across the binary:
  - **838 references** were literal pool entries loaded by already-resolved JSR instructions (`REACHES_PROVEN_CALL_SITE`).
  - **264 references** were static non-call data (entity configuration templates, save structure descriptors, sprite tables) that are never dispatched as call targets (`NONCALL_REFERENCE`).
  - Only **104 references** remained truly open or ambiguous (`DOMAIN_OPEN`).

### 3. Call-Sink vs Data Table Invariant (Rule #5)
- Disallowed data table addresses as call edge sources: In SH-2, CPU instructions execute in CODE. Data tables store pointers. PR is loaded with `PC + 4` of the call instruction (`JSR @Rn` or `BSR`), NEVER `table_address + 4`.
- Replaced table addresses with their genuine consumer JSR instructions (e.g. `0x060044A6`), ensuring return PCs point strictly into executable code.

### 4. Closed-World Theorem & UNKNOWN Threat Accounting
- A closed-world proof over currently decoded call sites is invalid if UNKNOWN regions can harbor executable call instructions.
- Partitioned UNKNOWN regions:
  - 0TH2.BIN + TH2.LOW: 511,452 SH-2 UNKNOWN bytes.
  - BGM.BIN: 673,762 M68K sound processor UNKNOWN bytes.
- Audited all 309 functions owning residual RTS sites against UNKNOWN regions for direct branch displacements (`BSR`, `BRA`) and 32-bit absolute function pointers:
  - **252 functions** are proven 100% threat-free from UNKNOWN regions.
  - **57 functions** have potential caller threats in UNKNOWN regions, correctly blocking caller closure fail-closed.

### 5. Final Control-Flow Resolution & Partition V2
- **RTS Resolution**: Certified **456 / 638 RTS sites** (71.47%) as resolved (253 exact single return, 203 finite set).
- **Residual Unresolved RTS**: Reduced from **421 down to 182** (net reduction of 239 sites; 81 UNRESOLVED_EXTERNAL_ENTRY, 81 UNRESOLVED_PR_PATH, 20 UNRESOLVED_CALLER_DOMAIN).
- **Overall Canonical Indirect Resolution**: **2,044 / 2,226 (91.82%)** (1,588 / 1,588 call/jump [100.0%], 456 / 638 RTS [71.47%]).
- **CFG Reclosure V2**: Injected certified return targets into CFG closure worklist:
  - `CONFIRMED_CODE`: Expanded from 156,238 to **156,694 bytes** (+456 bytes).
  - `PROVEN_DATA`: **55,900 bytes**.
  - `PROVEN_PADDING`: **59,344 bytes**.
  - `UNKNOWN`: Reduced from 1,185,660 to **1,185,214 bytes** (-446 bytes).
  - Total binary bytes: 1,457,152 bytes (exact arithmetic balance across all 4 modules).
- **Negative Controls**: 58 / 58 PASS (including 8 new P8 controls NC-AQ .. NC-AX in `tests/asm/negative_controls_p8.py`).

## Whole-Module Source Reassembly, Gap Decarving, and Gate Finalization (T2-ASM-10)

### 1. Whole-Module Assembly Source Roundtrip
- Pinned toolchains: `binutils-sh-elf 2.40+2` (`-isa=sh2 -big -EB`) for Master/Slave SH-2 modules, Motorola syntax for M68K sound driver container.
- Emitted full source reassembly trees into gitignored `.private/asm/` without committing commercial binary bytes.
- 100% exact instruction roundtrip across all 4 canonical game binaries (`0TH2.BIN`, `TH2.LOW`, `SET07.BIN`, `BGM.BIN`): 0 mnemonic mismatches, 0 delay-slot reorders.
- Assembled and linked all 4 modules: binary diff confirms **0 differing bytes** against retail binaries.
- Multi-build determinism: two independent build iterations produced 100% bit-for-bit identical hashes across all modules.

### 2. SH-2 Gap Decarving & Partition V3
- Audited baseline 511,452 SH-2 UNKNOWN bytes across 0TH2.BIN, TH2.LOW, and SET07.BIN.
- Identified and certified 13,060 bytes of literal pools (`DATA_LITERAL_POOL`) loaded by PC-relative instructions (`MOV.L @(disp,PC), Rn` / `MOV.W @(disp,PC), Rn`).
- Promoted 13,060 bytes from UNKNOWN to DATA with formal certificates.
- Updated partition V3:
  - `CONFIRMED_CODE`: **156,694 bytes**
  - `PROVEN_DATA`: **68,980 bytes** (+13,060 bytes)
  - `PROVEN_PADDING`: **59,324 bytes**
  - `UNKNOWN`: **1,172,154 bytes** (-13,060 bytes)
  - Total binary bytes: 1,457,152 bytes (exact arithmetic balance across all 4 modules).
- SH-2 UNKNOWN reduced to 498,392 bytes; M68K sound UNKNOWN remains 673,762 bytes (BGM.BIN).

### 3. Symbolic PR Path Refinement & Shared Epilogues
- Traced symbolic PR register states and R15 stack slots across all 81 baseline `UNRESOLVED_PR_PATH` sites:
  - **19 sites** proven to be pure leaf routines (`LEAF_UNTOUCHED_PR`) returning with PR unmodified.
  - **24 sites** had valid prologues/epilogues severed by heuristic function boundaries (`FUNCTION_BOUNDARY_REFINED`).
  - **38 sites** proven to belong to shared epilogues (`SHARED_EPILOGUE_PROVEN`) and retained fail-closed.
- Discharged 43 sites, reducing PR path ambiguity to 44 residual sites (38 shared epilogues + 6 boundary edge cases).

### 4. Residual RTS Threat Correlation & RTS V3
- Re-audited caller threats against Partition V3:
  - 103 apparent threats in T2-ASM-09 were located in confirmed code (76) or proven data (27).
  - Under Rule #5, data cannot be caller edge sources because PR is loaded exclusively by call instructions.
  - Proved 279 of 309 candidate functions completely free of UNKNOWN caller threats.
  - Discharged 59 `UNRESOLVED_EXTERNAL_ENTRY` sites.
- Certified **552 / 638 RTS sites as resolved (86.52%)**, reducing residual unresolved RTS from 182 down to **86** (-96 sites).
- Baseline blocker breakdown:
  - `UNRESOLVED_EXTERNAL_ENTRY`: 81 -> 22 (-59 sites)
  - `UNRESOLVED_PR_PATH`: 81 -> 44 (-37 sites)
  - `UNRESOLVED_CALLER_DOMAIN`: 20 -> 20 (retained fail-closed)
- Overall canonical indirect resolution reached **2,140 / 2,226 (96.14%)** (1,588 / 1,588 call/jump [100.0%], 552 / 638 RTS [86.52%]).

### 5. Rebuilt Disc, Dynamic Gameplay & Closed-World Theorem V2
- Full disc reconstructed from reassembled modules matches canonical disc SHA-256 (`fe11d2fbda58d63300ef2265c555ce05bddf14d69fb7b73fc409e25c0ef6c0a8`) bit-for-bit.
- Dynamically discovered 6 Mednafen gameplay scenarios executed with 0 divergence and 0 cycle drift.
- Closed-world theorem over confirmed code: **PROVEN (True)**.
- Closed-world theorem over all potentially executable SH-2 bytes: **NOT_PROVEN_FAIL_CLOSED (False)**, held open by 498,392 residual UNKNOWN bytes.
- `FULL_ASM_GAME_GATE`: honestly maintained as **`NOT_YET_REPROVEN`**.
- Repository negative controls: **66 / 66 PASS** (including 8 new P9 controls NC-AY .. NC-BF in `tests/asm/negative_controls_p9.py`).

## RTS V3 Soundness Audit & Reconciliation (`T2-ASM-10.1`)

An audit of the T2-ASM-10 RTS certificates identified two critical implementation defects in `tools/asm/rts_v3_certifier.py`:
1. **Defect #1 (Stale `fn_pc` Loop Variable Leakage)**: Stale variable retention across Python loops caused loop 2 to query caller certificate `0x002EA15C` for all candidate sites.
2. **Defect #2 (Promotion Contract Omissions)**: Promoted sites flipped `is_certified_resolved = True` without populating return domains (`return_domain_count: 0`, `return_pcs: []`) or checking `UNVERIFIED_PR`.

### Corrective Audit Findings (`tools/asm/rts_certificate_auditor.py` & `tools/asm/rts_promotion_auditor.py`)
- **T2-ASM-10 Promotions (96 sites)**: All 96 promotions revoked (0 valid). 37 revoked due to `UNVERIFIED_PR`, 59 revoked due to zero-element return domains.
- **Pre-Existing Resolved V2 Certificates (456 sites)**: 420 certificates confirmed sound; 36 certificates demoted fail-closed due to return PCs residing in literal pools (`DATA_LITERAL_POOL`, `RETURN_PC_NOT_CODE`).
- **Edge / Ownership Impact**: 43 return target edges revoked across 28 unique addresses in DATA; 0 CODE bytes dependent on revoked edges; 0 ownership demotions.
- **Corrected RTS V3.1 Resolution**:
  - Total RTS Sites: 638
  - Certified Resolved: **420 / 638 (65.83%)** (229 exact return, 191 finite set)
  - Honest Unresolved: **218 / 638 (34.17%)** (81 external threats in UNKNOWN, 81 PR path / shared epilogues, 56 caller domain)
- **Canonical Indirect Control-Flow Reconciliation**:
  - Calls / Jumps: 1,588 / 1,588 resolved (100.0%)
  - RTS Return Sites: 420 / 638 resolved (65.83%)
  - Overall Canonical Indirect: **2,008 / 2,226 resolved (90.21%)**, 218 unresolved (9.79%)
- **Gates**: `ASM_90_GATE` = PASS (90.21% >= 90.00%); `FULL_ASM_GAME_GATE` = `NOT_YET_REPROVEN`.
- **Negative Controls Suite P10**: Added NC-BG through NC-BN in `tests/asm/negative_controls_p10.py` (total **74 / 74 PASS**).

## RTS V4 Completeness & Shared-Epilogue Closure (`T2-ASM-11`)

Milestone T2-ASM-11 advanced the ASM-first proof track from the sound T2-ASM-10.1 baseline:

### 1. Root Cause of Data Return Continuations (Literal Pool False Call Edges)
- Detailed binary analysis discovered that the 43 return edges revoked in T2-ASM-10.1 originated from lower 16-bit halfwords of 32-bit pointers in literal pools (e.g. `0xBA88` in `0x0609BA88`) matching the bit pattern for `BSR label` (`1011 dddd dddd dddd`).
- Exhaustive audit of all 14,656 edges in `canonical_entry_graph.json` identified **2,288 FALSE_CALL_EDGE instances** whose source PC is inside DATA (`DATA_LITERAL_POOL`, `DATA_TABLE`).
- Excising these 2,288 false edges eliminated all data return continuations from caller domains without modifying binary bytes.

### 2. Context-Sensitive PR Dataflow Decomposition
- Developed `tools/asm/context_sensitive_pr_engine.py` constructing a strict CODE-only CFG respecting SH-2 delay slots (delayed branches, calls, returns).
- Traced backward from all 638 RTS sites: proved 630/638 PR paths.
  - 62 sites proven `PROVEN_PR_STACK_SLOT` (single unique `sts.l pr, @-r15` prologue, balanced stack frame depth, `lds.l @r15+, pr` epilogue).
  - 17 sites proven `LEAF_UNTOUCHED_PR` (never modify PR along any reaching execution path).
  - 2 sites proven `AMBIGUOUS_PR` (prologues reside inside UNKNOWN regions).
- Discharged 22 residual PR-path sites with proven mechanics and complete caller domains.

### 3. Function Boundary Normalization
- Identified and normalized pseudo-function splits created by internal labels/jump tables (e.g., `0TH2.BIN_0x06008224`, previously split into `sub_0600812E`, normalized to prologue `0x06007C04`).
- Emitted `workstreams/T2-ASM-11/function_boundary_v4.json`.

### 4. Certified RTS V4 & Overall Indirect Resolution
- Total RTS Sites: 638
- Certified Resolved: **453 / 638 (71.00%)** (240 exact return, 213 finite set)
- Honest Unresolved: **185 / 638 (29.00%)** (81 external threats in UNKNOWN, 59 PR path / shared epilogues, 45 open caller domain)
- Calls / Jumps: **1,588 / 1,588 resolved (100.0%)**
- Overall Canonical Indirect: **2,041 / 2,226 resolved (91.69%)**, 185 unresolved (8.31%)
- Independent Soundness Audit: `INVALID_RESOLVED_CERTIFICATES == 0` (100% sound).
- Gates: `ASM_90_GATE` = PASS (91.69% >= 90.00%); `FULL_ASM_GAME_GATE` = `NOT_YET_REPROVEN`.
- Negative Controls Suite P11: Added NC-BO through NC-BV in `tests/asm/negative_controls_p11.py` (total **82 / 82 PASS**).

## T2-ASM-12 — Targeted UNKNOWN Caller-Threat Elimination, Region Ownership Proof, and External-Entry Closure

### 1. Dual-Channel Threat Frontier Rebase
- Rebased historical threat universe (148 references, 2,810 entry-graph edges) against `module_byte_ownership_v3.json`.
- **Channel B (Data Literal References)**: All 99 unique historical reference addresses reside 100% in `DATA` (`DATA_LITERAL_POOL`). Consumer chain dataflow tracing proved 0 open consumers across all 99 addresses (88 reach audited indirect `JSR` calls, 4 reach tailcalls, 5 no call use, 2 mixed).
- **Entry-Graph Edges in UNKNOWN**: Audited all 2,810 edges originating in UNKNOWN: proved 2,801 are `DATA_HALFWORD_FALSE_DECODE` instances from non-executable data tables/literals. Isolated 9 candidate branch edges across 6 branch sites in 4 functions (`VALID_EXECUTABLE_CANDIDATE`).
- **Channel A (Reachability Exclusion)**: Formally issued reachability exclusion certificates for 35,435 UNKNOWN intervals (498,190 bytes) proving no incoming branch/call ingress.
- **Active Threat Frontier Decarving**: Total SH-2 UNKNOWN bytes remain 498,392 bytes, with active caller threat frontier bytes reduced from 498,392 to **202 bytes** across 5 intervals containing the 6 candidate branches.

### 2. Tailcall Domain Bounding & Fail-Closed Retention
- Bounded tailcalls across 8 functions (`sub_0600406C`, `sub_0600DEDC`, `sub_0606DD04`, `sub_0606EC54`, `sub_0606EE8C`, `sub_060787A4`, `sub_06081898`, `sub_002E73FC`).
- Traced caller inheritance to an upstream tailcall `jmp @r3` at `0x0602F5C8` in leaf function `sub_0602F312` (0 confirmed callers).
- In strict adherence to zero metric forcing, all 8 tailcall functions (24 RTS sites) were retained fail-closed as `BLOCKED_TAILCALL_DOMAIN_INCOMPLETE`.
- 4 branch-threat functions (6 RTS sites) were retained fail-closed as `BLOCKED_UNKNOWN_BRANCH_THREAT`.

### 3. Certified RTS V5 & Overall Indirect Resolution
- Total RTS Sites: 638
- Certified Resolved: **510 / 638 (79.94%)** (265 exact return, 245 finite set)
- Honest Unresolved: **128 / 638 (20.06%)** (30 external threats [24 tailcall, 6 branch], 59 PR path / shared epilogues, 39 open caller domains)
- Calls / Jumps: **1,588 / 1,588 resolved (100.0%)**
- Overall Canonical Indirect: **2,098 / 2,226 resolved (94.25%)**, 128 unresolved (5.75%)
- Independent Soundness Audit: `INVALID_RESOLVED_CERTIFICATES == 0` (100% sound, `audit_passed == True`).
- Gates: `ASM_90_GATE` = PASS (100.00% mnemonic coverage across confirmed code); `FULL_ASM_GAME_GATE` = `NOT_YET_REPROVEN`.
- Closed-World Control-Flow Theorems V3: Theorems 1 & 2 PROVEN; Theorem 3 held open fail-closed.
- Negative Controls Suite P12: Added NC-BW through NC-CE in `tests/asm/negative_controls_p12.py` (total **91 / 91 PASS**).

## T2-ASM-12.1 — Reachability Exclusion Soundness Repair, Threat Frontier Re-Derivation, and RTS V5 Fail-Closed Reconciliation

### 1. Soundness Audit & Ingress Theorem Repair
- Repaired blanket reachability exclusion over 35,435 UNKNOWN intervals. Evaluated each interval individually across 7 explicit ingress premises (`tools/asm/unknown_ingress_and_value_prover.py`):
  - 35,280 intervals proven to have zero executable ingress across all 7 premises (394,422 bytes reachability-excluded).
  - 155 intervals retained on active caller threat frontier (103,970 bytes): 7 direct branch targets from confirmed code and 148 indirect jump table dispatch targets.
- Implemented CFG-aware data target provenance engine (`tools/asm/cfg_data_provenance_v2.py`) using reaching definitions across all 99 literal pool sources:
  - Proven 0 open consumer paths (`open_consumer_paths == 0`).
  - Confirmed CODE memory reads from UNKNOWN intervals: exactly 1 UNKNOWN interval read (stack pointer R15 and data pointer R4 in `SET07.BIN`); zero UNKNOWN data values reach call sinks.

### 2. Tailcall Domain Bounding & Upstream Dispatcher Proof
- Audited tailcall dispatcher `sub_0602F312` at `0x0602F5C8`: proven to have 0 external callers (recursive self-BSR and shared entry branches only).
- Discovered 60 downstream tailcall functions in domain census; retained them fail-closed in `function_caller_domains_v5_1.json` (350 complete, 104 blocked).
- Revoked invalid promotion of `sub_060171B4`.

### 3. Promotion Audit & RTS V5.1 Reconciliation
- Re-audited all 57 T2-ASM-12 promotions: 41 confirmed valid, 16 revoked fail-closed.
- Demoted 3 historical baseline certificates with callers in UNKNOWN intervals (`0TH2.BIN_0x06078554`, `0TH2.BIN_0x0607E0F6`, `0TH2.BIN_0x060804B6`).
- Certified RTS Completeness V5.1:
  - Total canonical RTS sites: 638
  - Certified Resolved: **491 / 638 (76.96%)** (326 exact return, 165 finite set)
  - Honest Unresolved: **147 / 638 (23.04%)** (46 external entry threats, 42 caller domain, 59 PR path)
- Canonical RTS Universe Reconciliation (`tools/asm/rts_universe_reconciler.py`):
  - Total raw RTS opcode halfwords in confirmed CODE: **1,017**
  - Canonical 638 RTS sites: **638** (`CANONICAL_RTS`)
  - Canonical inventory omissions: **356** (`CANONICAL_INVENTORY_OMISSION`)
  - Unreachable confirmed-code RTS: **23** (`DEAD_CODE_FRAGMENT`)
  - Arithmetic balance: $638 + 356 + 23 = \mathbf{1,017}$ (exact)
- Exception Return Universe (`workstreams/T2-ASM-12-1/exception_return_universe.json`):
  - RTE (`0x002B`) in confirmed CODE: **0**
  - TRAPA (`0xC3xx`) in confirmed CODE: **0**
  - Closed-world exception coverage: **PROVEN** (all interrupt handlers return via normal RTS/tailcall to BIOS)
- Independent Soundness Audit (`tools/asm/rts_v5_1_provenance_auditor.py`):
  - `INVALID_RESOLVED_CERTIFICATES == 0`
  - `UNSUPPORTED_CALLER_COMPLETE_CERTIFICATES == 0`
  - `audit_passed == True`
- Closed-world control flow theorems V3.1: Theorem 1 PROVEN, Theorem 2 EVALUATED_FAIL_CLOSED, Theorem 3 HELD_OPEN_FAIL_CLOSED.
- Negative Controls Suite P12.1: Added NC-CF through NC-CN in `tests/asm/negative_controls_p12_1.py` (total **100 / 100 PASS**).

## T2-ASM-12.2 — Block-Level RTS Universe Expansion, Secondary-Epilogue Certification, and Gameplay Regression Closure

- Physical RTS Census & Basic-Block Decomposition (`tools/asm/rts_universe_builder_v2.py`):
  - Confirmed SH-2 executable code: 156,664 bytes across 14,498 basic blocks from 14,558 identified leaders
  - Ground truth physical RTS count: **1,017 sites** (926 in `0TH2.BIN`, 91 in `TH2.LOW`, 0 in `SET07.BIN`)
  - 100% of physical RTS opcodes verified as even-aligned 16-bit instructions with valid delay-slot boundaries at PC+2
- Secondary-Epilogue Certification (`workstreams/T2-ASM-12-2/secondary_rts_audit.json`):
  - All 356 historical omissions admitted as `ACTIVE_NORMAL_RTS` in reachable functions
  - 109 `LEAF_UNTOUCHED_PR` (no downstream calls, caller PR intact)
  - 247 `STACK_RESTORED_PR` (PR pushed and popped from stack)
- Dead Code Fragment Exclusion (`workstreams/T2-ASM-12-2/dead_rts_exclusion_certificates.json`):
  - 23 unexecutable physical RTS sites across 17 orphaned functions proven to have 0 executable ingress across all 6 unreachability premises
  - Safely excluded with cryptographic certificates as `DEAD_CODE_FRAGMENT`
- Active Canonical RTS Universe V2 & Denominator:
  - Active normal RTS sites: **994 sites** ($1,017 - 23$)
  - Total canonical indirect denominator: **2,582 sites** ($1,588 \text{ call/jump} + 994 \text{ RTS}$)
- Certified RTS Completeness V6 (`tools/asm/rts_v6_certifier.py`):
  - Resolved: **582 / 994 (58.55%)**
  - Honest Unresolved: **412 / 994 (41.45%)** (296 caller domain, 59 PR path, 57 external entry)
  - Total indirect resolution: **2,170 / 2,582 (84.04%)**
- Independent Soundness Audit (`tools/asm/rts_v6_soundness_auditor.py`):
  - `INVALID_RESOLVED_CERTIFICATES == 0`
  - `UNSUPPORTED_CALLER_COMPLETE_DOMAINS == 0`
  - `MISSING_ACTIVE_RTS_CERTIFICATES == 0`
  - `DEAD_RTS_NOT_IN_ACTIVE_UNIVERSE == 0`
  - `DENOMINATOR_CONSISTENCY == True`
- Gameplay Regression Closure (`tools/asm/verify_gameplay_scenarios.py`):
  - Resolved Mednafen relative input playback timing offset from `base_frame`
  - Injected `ss.cart backup` into `mednafen.cfg`
  - Tolerated active game loops / entity loops in `0TH2.BIN`
  - All 6 scenarios PASS 100% with 0 cycle drift and bit-identical architectural registers
- Negative Controls Suite Expansion:
  - Added NC-CO (`FUNCTION_REACHABLE_BLOCK_UNREACHABLE`) and NC-CP (`SECONDARY_RTS_MISSING_CERTIFICATE`)
  - Strengthened NC-CN against V2 canonical universe
  - Total repository negative controls: **102 / 102 PASS (100%)**
- Technical Report: `docs/reports/CANONICAL_RTS_UNIVERSE_T2_ASM_12_2.md`.

## Record template

For each new finding record:

```text
ID:
STATUS:
REVISION/HASH:
DISC FILE:
FILE RANGE:
RUNTIME RANGE:
CPU:
MODULE/GENERATION:
STATIC EVIDENCE:
DYNAMIC EVIDENCE:
READS/WRITES:
CONTROL FLOW:
HARDWARE INTERACTION:
HYPOTHESIS:
CONFIDENCE:
VERIFICATION:
NEGATIVE EVIDENCE:
NEXT ACTION:
```
## P138 AOT sweep — route parity verified (15 native entries)

Revision/source identity: patched NTSC `thor2_ntsc_patched_fe11d2fb`, Master SH-2. Canonical AOT input: local SaturnKit generation under `%LOCALAPPDATA%/Temp/aot_oth2_boot_clean5/all_gen`; the generated retail-derived input remains untracked.

**Entries:** `0x06077030`, `0x060705EC`, `0x0604D2BE`, `0x0606932C`, `0x0602B13A`, `0x0602BB40`, `0x060406A0`, `0x06029DE4`, `0x06053C10`, `0x060333C0`, `0x0607772C`, `0x06022384`, `0x06077210`, `0x06075824`, and `0x060294FC`.

| Guest entry | Canonical source | Translation |
| --- | --- | --- |
| `0x06077030` | `p_0th2_029.cpp:5` | `p138_1` |
| `0x060705EC` | `p_0th2_027.cpp:5` | `p138_1` |
| `0x0604D2BE` | `p_0th2_017.cpp:4435` | `p138_1` focused header |
| `0x0606932C` | `p_0th2_024.cpp:7584` | `p138_2` focused header |
| `0x0602B13A` | `p_0th2_009.cpp:4011` | `p138_2` |
| `0x0602BB40` | `p_0th2_009.cpp:5265` | `p138_2` |
| `0x060406A0` | `p_0th2_014.cpp:6882` | `p138_3` focused header |
| `0x06029DE4` | `p_0th2_009.cpp:1576` | `p138_3` focused header |
| `0x06053C10` | `p_0th2_019.cpp:868` | `p138_3` focused header |
| `0x060333C0` | `p_0th2_011.cpp:5665` | `p138_4` focused header |
| `0x0607772C` | `p_0th2_029.cpp:736` | `p138_4` focused header |
| `0x06022384` | `p_0th2_007.cpp:2646` | `p138_4` focused header |
| `0x06077210` | `p_0th2_029.cpp:196` | `p138_5` focused header |
| `0x06075824` | `p_0th2_028.cpp:5285` | `p138_5` focused header |
| `0x060294FC` | `p_0th2_009.cpp:536` | `p138_5` focused header |

**Static evidence / confidence:** HIGH (92%) for the selected CFG, stack, call-target, poll and delay-slot contracts. The shortlist is unique by address and source body, each local label resolves, all RTS paths restore SP, and guarded calls retain generic `sh2_call` on a target mismatch. The bodies contain no unresolved indirect tail, BRAF, SR write or MMIO address path. Exact canonical AOT guest-PC/mnemonic comment sequences and `SH2_POLL` counts were compared after translation: **3,128 operation groups and 197 polls across all 15 entries**, with every sequence and poll count matching. `c.t` remains the translated T flag and delay-slot operations remain in source order. No documented fallback candidate was promoted.

Near misses remain on fallback: `0x0605C9FC` and `0x06026D32` depend on the previously rejected shared CFG at `0x06013924`; `0x060166A2` calls rejected/overlapping entries; `0x0607557E`, `0x0607E3D2`, `0x0607FEA4`, and `0x06064E48` depend on documented fallback or rejected callees. No behavior was inferred from a missing execution witness.

**Translation / verification status:** Each entry is address-named and retains its canonical source file/line in its English contract. Bodies are split into focused headers where needed to stay under 500 lines. The P138 dispatcher follows P137; all 15 target addresses and five test modules are registered. Strict `g++ -std=c++20 -Wall -Wextra -Werror` tests pass 5/5; Windows Debug and Release P138 CTest pass 5/5 each; GNU/Linux Release CTest passes 5/5; Python unittest passes 44/44. The 120-frame vertical smoke confirms `0TH2.BIN` / `TH2.LOW` CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Route8..route11 terminal hashes match in baseline, `--shadow-game`, and `--native-game`: `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`. Integrated P128→P138 dispatcher syntax-check, all-source line-limit scan and `git diff --check` pass. Route parity is system-level evidence; it does not claim that every P138 entry was individually exercised.

**Totals / next action:** P138 adds 15 native functions: **3,436 live / 3,446 unique target addresses**. The canonical numbered `0TH2.BIN` / `TH2.LOW` inventory has 223 definitions outside the target set before fallback, duplicate and alternate-definition filtering. Continue with the P139 candidate audit, then process the planned `SET00..SET07` overlays.

## P139 AOT sweep — route parity verified (15 native entries)

Revision/source identity: patched NTSC `thor2_ntsc_patched_fe11d2fb`; Master SH-2 routines in canonical numbered `0TH2.BIN` modules and `TH2.LOW`. Source files are local SaturnKit AOT generation under `%LOCALAPPDATA%/Temp/aot_oth2_boot_clean5/all_gen` and are not committed.

| Guest entry | Canonical source | PC groups | Polls |
| --- | --- | ---: | ---: |
| `0x060793E4` | `p_0th2_029.cpp:3561` | 124 | 9 |
| `0x0606D8F0` | `p_0th2_025.cpp:8076` | 140 | 6 |
| `0x002E4174` | `p_th2_low_000.cpp:3255` | 135 | 11 |
| `0x060240BC` | `p_0th2_007.cpp:6992` | 179 | 17 |
| `0x002E33A0` | `p_th2_low_000.cpp:1786` | 161 | 21 |
| `0x002E4664` | `p_th2_low_000.cpp:3804` | 183 | 22 |
| `0x002E430E` | `p_th2_low_000.cpp:3447` | 178 | 23 |
| `0x002E3B38` | `p_th2_low_000.cpp:2590` | 222 | 18 |
| `0x002E49D4` | `p_th2_low_000.cpp:4209` | 231 | 35 |
| `0x002E92C4` | `p_th2_low_001.cpp:3727` | 266 | 46 |
| `0x06072A88` | `p_0th2_027.cpp:4398` | 308 | 17 |
| `0x0607D4B4` | `p_0th2_030.cpp:1441` | 321 | 31 |
| `0x06061578` | `p_0th2_022.cpp:7967` | 380 | 21 |
| `0x002E23BE` | `p_th2_low_000.cpp:254` | 366 | 53 |
| `0x06059F1C` | `p_0th2_020.cpp:6240` | 393 | 30 |

**Static evidence / confidence:** HIGH (92%) for the exact audited CFG, source-stack, call-target, poll and delay-slot contracts. The 15 entries are absent from the pre-P139 3,446-address target set, unique among all generated definitions by address and body hash, and have disjoint guest-PC ranges. Every local goto resolves; CFG walking reaches every RTS with entry-SP delta zero. No selected routine has BRAF/BSRF, indirect tail, SR write or direct MMIO-address constant path. Direct helper targets remain exact; `0x0606D8F0` and `0x060240BC` preserve the prior `0x06013924` fallback through runtime dispatch. Exact translated source-PC/mnemonic comments and poll positions match **3,587 operation groups and 360 polls**. Alternate/overlapping near misses such as `0x06009808`, `0x06009D56`, and `0x060161B0` were not promoted.

**Translation / verification status:** Packet contracts use address names because gameplay semantics were not needed to translate these bodies. The P139 dispatcher follows P138; five strict g++ tests, Windows Debug/Release and GNU/Linux Release CTest pass 5/5, and Python unittest passes 44/44. The 120-frame vertical smoke confirms module CRC32_MATCH (`0xD7C226CA`, `0xF12E4273`). Route8..route11 baseline/shadow/native terminal hashes match: `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F`, `0xFE41BE4F`. Integrated dispatcher syntax-check, file-size scan and `git diff --check` pass. Route hashes are system-level evidence, not proof each P139 entry was individually invoked.

**Totals / next action:** P139 adds 15 native functions: **3,451 live / 3,461 unique target addresses**. The canonical numbered `0TH2.BIN` / `TH2.LOW` inventory has 208 definitions outside the target set before fallback, duplicate and alternate-definition filtering. Continue with P140 candidate inventory and reconciliation, then process the planned `SET00..SET07` overlays.


## P140 AOT sweep — route checkpoint hashes verified (15 native entries)

**Revision / scope:** patched NTSC `0TH2.BIN` / `TH2.LOW`, revision `thor2_ntsc_patched_fe11d2fb`; Master SH-2. Canonical AOT source is the local SaturnKit generation under `%LOCALAPPDATA%/Temp/aot_oth2_boot_clean5/all_gen` (not committed). The 15 address-based native translations are registered in `native_game_targets_p103.py` and dispatched after P139.

**Static evidence / confidence:** HIGH (92%) for the selected source bodies and direct control-flow contracts. Against the 3,461-address pre-P140 target set, each selected address has one canonical definition, unique body hash, no duplicate/alternate body and disjoint source-PC range. Local labels resolve. CFG review reaches each ordinary RTS with entry-SP delta zero. Across the selections, source-PC order is exact for 1,733 operation groups and all 102 source polls; branch delay-slot operations remain in source order. The selected bodies contain 75 bounded BRAF switch arms; every out-of-table value retains the exact generic `sh2_call(c, x); return;` path. No speculative indirect target was added. Calls to all other addresses remain through their existing native-or-AOT runtime lookup.

**Selected source provenance:**

| Guest PC | Canonical generated source |
|---|---|
| `0x060581A4` | `p_0th2_020.cpp:2721` |
| `0x06036066` | `p_0th2_012.cpp:3235` |
| `0x0606145C` | `p_0th2_022.cpp:7864` |
| `0x06036D0C` | `p_0th2_012.cpp:4673` |
| `0x060352C4` | `p_0th2_012.cpp:1412` |
| `0x06036B00` | `p_0th2_012.cpp:4462` |
| `0x0603ECCE` | `p_0th2_014.cpp:4043` |
| `0x0603EB7C` | `p_0th2_014.cpp:3912` |
| `0x06037C6E` | `p_0th2_012.cpp:6545` |
| `0x060417AC` | `p_0th2_014.cpp:8949` |
| `0x06053E78` | `p_0th2_019.cpp:1159` |
| `0x0604D7C0` | `p_0th2_017.cpp:5003` |
| `0x06037DD0` | `p_0th2_012.cpp:6683` |
| `0x06041904` | `p_0th2_014.cpp:9092` |
| `0x0604D94C` | `p_0th2_017.cpp:5169` |

**Translation / verification status:** Each body carries an English contract docstring, Saturn guest scope, and guest-PC instruction comments; names remain address-based. Files `p140_0th2_{1..5}.hpp`, `oth2_native_game_p140_{1..5}.hpp`, focused `oth2_native_game_p140_5_0604d94c.hpp`, five tests and modular CMake are registered; packet 5 is split to remain under 500 lines. Strict GNU C++20 packet tests pass 5/5; integrated P125→P140 dispatch syntax check passes. Windows Debug, Windows Release and GNU/Linux Release CTest each pass 5/5. Python unittest passes 44/44. The fresh 120-frame vertical smoke reports CRC32_MATCH for `0TH2.BIN` / `TH2.LOW` (`0xD7C226CA`, `0xF12E4273`). Every route8..route11 checkpoint hash matches across baseline, `--shadow-game` and `--native-game`; terminal hashes are `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F` and `0xFE41BE4F`.

**Supplemental observation / remaining uncertainty:** A full `PIPE_STATE` comparison at route8 frame 4005 has matching game hash but differs in non-hash diagnostic values: native `r15=0x06002DB8`, SCSP slots 29 and peak 6753 versus baseline `r15=0x06002D50`, slots 28 and peak 6299. Related peak/slot differences also occur at other route8 checkpoints. The cause was not isolated; route8..route11 state-hash parity is confirmed, but full architectural/SCSP snapshot equality remains UNVERIFIED. Do not silently interpret these fields as equivalent.

**Totals / next action:** P140 adds 15 native functions: **3,466 live / 3,476 unique target addresses**. The canonical numbered base inventory has 193 definitions outside the target set before further fallback, duplicate and alternate-definition filtering. Continue P141 candidate reconciliation, then proceed through planned `SET00..SET07` overlay coverage.


## P141 AOT sweep — route checkpoint hashes verified (15 native entries)

**Revision / scope:** patched NTSC `0TH2.BIN` / `TH2.LOW`, revision `thor2_ntsc_patched_fe11d2fb`; Master SH-2. Canonical bodies come from the local SaturnKit generation under `%LOCALAPPDATA%/Temp/aot_oth2_boot_clean5/all_gen` (not committed). The exact target registry has 3,491 unique addresses after this packet.

**Static evidence / confidence:** HIGH (92%) for the 15 selected entry bodies and control-flow contracts. Reconciled the 3,476-address pre-P141 target set and all documented fallback/reject/defer entries. Each selected entry has exactly one canonical definition and unique body hash; guest-PC instruction groups do not overlap other generated function bodies. All local gotos resolve. Every normal RTS reaches entry-SP delta zero. Four indirect tail exits restore SP to zero before generic `sh2_call` fallback. `0x060059DE` keeps its 23 bounded local BRAF cases; the default computed target stays generic fallback and retains its exact source SP delta of -32. Source-PC order is exact for 4,206 operation groups and all 252 polls. No SR write or direct MMIO constant path remains in the selected bodies; no indirect target was guessed.

**Selected source provenance:**

| Guest PC | Canonical generated source |
|---|---|
| `0x002E227C` | `p_th2_low_000.cpp:120` |
| `0x002E20F8` | `p_th2_low_000.cpp:11` |
| `0x060051F6` | `p_0th2_000.cpp:1923` |
| `0x060078F4` | `p_0th2_000.cpp:6016` |
| `0x06004760` | `p_0th2_000.cpp:725` |
| `0x060059DE` | `p_0th2_000.cpp:2560` |
| `0x002E4D34` | `p_th2_low_000.cpp:4505` |
| `0x0601D210` | `p_0th2_006.cpp:1529` |
| `0x002EA440` | `p_th2_low_001.cpp:5450` |
| `0x0601C17E` | `p_0th2_005.cpp:7729` |
| `0x002E2854` | `p_th2_low_000.cpp:649` |
| `0x002E85D0` | `p_th2_low_001.cpp:2361` |
| `0x002E7AB8` | `p_th2_low_001.cpp:1316` |
| `0x0605BBEE` | `p_0th2_021.cpp:1254` |
| `0x0607078A` | `p_0th2_027.cpp:201` |

**Translation / verification status:** Each entry has address-based English contract documentation, Master SH-2/Saturn guest scope and per-operation source-PC comments. Packet headers use focused per-entry files where needed; the largest changed source file is 477 lines. Strict GNU C++20 packet tests pass 5/5; integrated P125→P141 dispatcher syntax check passes. Windows Debug, Windows Release and GNU/Linux Release CTest each pass 5/5. Python unittest passes 44/44. The fresh 120-frame vertical smoke confirms CRC32_MATCH for `0TH2.BIN` / `TH2.LOW` (`0xD7C226CA`, `0xF12E4273`). Every route8..route11 checkpoint hash matches across baseline, `--shadow-game` and `--native-game`; terminal hashes are `0xC1CDED54`, `0x894E3BBB`, `0x24BB695F` and `0xFE41BE4F`. Changed code/build/test files remain within 500 lines and `git diff --check` passes.

**Remaining observations:** The P140 route8 supplemental snapshot still has unresolved non-hash `r15`/SCSP telemetry differences despite the required game hashes matching. Route coverage outside route8..route11 and computed indirect targets remain unverified and on runtime fallback.

**Totals / next action:** P141 adds 15 native functions: **3,481 live / 3,491 unique target addresses**. The canonical numbered `0TH2.BIN` / `TH2.LOW` inventory has 178 definitions outside target registration before further fallback, duplicate and alternate-definition filtering. Continue with P142 candidate reconciliation, then process planned `SET00..SET07` overlays.
## P155 SET07 selector and object-state operations — static and runtime slice verified

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000`, generated local sources `p_set07_000.cpp` through `p_set07_003.cpp`. Promoted entries: `0x060D830C`, `0x060D8F70`, `0x060D8F98`, `0x060D9F70`, `0x060DB434`, `0x060DB448`, `0x060DBE92`, `0x060DEDAC`, `0x060E1144`, `0x060E2012`, `0x060E3196`, `0x060E3528`, `0x060E36A8`, `0x060E3B4A` and `0x060E460C`. Static audit matched each exact entry body and its source-PC sequence. All internal branches and PR exits are resolved; no calls, polling edges, SR changes, stack changes or direct MMIO literals are present. Width-specific accesses use SaturnKit `ld16/ld32/st16/st32`, retaining existing endian and WRAM/MMIO selection. `0x060D830C` dereferences a mutable pointer stored at `0x060EB218`; its runtime target is not established, so it remains on the bus helper path. No semantic names are inferred for object fields. Confidence HIGH (92%) for the exact L0 register/T/PC and memory ordering contract, supported by source-PC review and deterministic branch/effect tests. Strict g++, Windows Debug/Release and GNU/Linux Release tests pass; integrated dispatch syntax, 120-frame smoke, Python suite and route7 plus route8..route11 baseline/shadow/native checkpoints pass. Exact execution of each promoted address remains UNVERIFIED. The generated overlay has 450 unique bodies, 89 registered after P155 and 361 still on fallback; these are not classified as data or unreachable.
## P157 SET07 state-word packet 2 — static translation; runtime parity pending

Revision/source identity: patched NTSC `SET07.BIN` loaded at `0x060D8000`; local generated `p_set07_001.cpp`. Entries `0x060DDE74`, `0x060DDEA6` and `0x060DDEB8` each contain two operation PCs, unique across the full generated SET07 source. The first and third entries store the low 16 bits of R4 to `0x25890008` and `0x2589000C`; the second reads the latter address and sign-extends the halfword into R0. Each returns through PR with no call, poll, SR access, stack mutation or non-return branch. Production uses the existing SaturnKit guest bus adapter; deterministic tests verify access width/order, stored values, sign extension and return PC. Static L0 confidence HIGH (92%). Packet-2 route7..route11 baseline/shadow/native parity is pending. With P157 packets 1 and 2, 98/450 SET07 entries are registered and 352 remain outside native registration. A source-PC inventory finds 290 unique-PC remainder entries and 62 with at least one shared PC; the 14 explicit P77–P80/P94–P95 fallbacks plus three other dispatch-header rejects do not intersect the remainder. These counts do not classify unselected routines as data or unreachable.

## P157 SET07 word-field packet 1 — static and route slice verified

Revision/source identity: patched NTSC `SET07.BIN` loaded at `0x060D8000`; generated source `p_set07_000.cpp`, SHA-256 `e5de103cc27d287491254025b511454a8486a22764126dc6ccc2e8d41bf2462b`. Entries `0x060D879A`, `0x060D87B8` and `0x060DDE5A` own 14, 10 and 2 operation PCs respectively; each PC is unique across all 450 generated SET07 bodies. The entries perform ordered halfword reads/writes at `0x25F80000`, `0x060E601C` and `0x25890008`; the first two apply exact 16-bit masks, and the final entry sign-extends one halfword into R0 in the RTS delay slot. None contains calls, SH2_POLL sites, SR access, stack changes or non-return branches. The production wrappers use the established SaturnKit guest-bus adapter; test fixture checks address, width, order, byte order, values and PC return. Static L0 confidence HIGH (93%) for these three entries. Windows smoke, strict packet tests, Python suite and route7..route11 baseline/shadow/native checkpoint hashes pass. Individual address invocation counts are not collected. After registration, 95/450 SET07 entries are native and 355 remain on fallback; remainder classification is open.

## P156 SET07 copy, packed fields and direct tail — static and runtime slice verified

Revision/source identity: patched NTSC `SET07.BIN`, load base `0x060D8000`, generated local sources `p_set07_000.cpp` and `p_set07_001.cpp`. Promoted `0x060D9E4C`, `0x060DBDF4` and `0x060E0D9E`. Each entry has unique source-PC ownership (26, 29 and 1 PCs). The first copies eight guest halfwords in source order from overlay fields to the R4 buffer. The second updates a byte flag and two packed WRAM halfwords with the exact source mask/shift sequence. Both route all reads/writes through SaturnKit guest bus helpers. The one-PC leaf `0x060E0D9E` sets R7 to zero in its BRA delay slot and transfers directly to `0x060E0DB4`; the AOT body contains no poll edge, and the wrapper tail helper preserves PR. There are no SR writes, stack effects, indirect targets or direct MMIO literals in these selected bodies. Confidence HIGH (93%) for exact register/T/PC and memory ordering, supported by source-PC review, fake-memory event tests, route parity and smoke. Exact per-entry invocation remains UNVERIFIED. After P156, 92 of 450 SET07 entries are registered and 358 remain on fallback; these are not classified as data or unreachable.
## 2026-12-07 — SET07 P157 packet 12

- **Revision/provenance:** Patched NTSC `SET07.BIN`, load base `0x060D8000`; active table SHA-256 `d01efc4614ea6655debe73dabfbe523b93caab9ec8c78c183cfb799600fef275`; body `p_set07_003.cpp` SHA-256 `67aa88c61589e932709651ed3292f399333694aee13d8f139838ce8c49c5f398`.
- **Static evidence:** `060E48B4` owns 25/25 source PCs uniquely. It has no call, stack effect, indirect flow or direct MMIO literal. Two callers (`060E1BFC`, `060DF81E`) set R5 to zero, pass guest stack R15 in R4 and poll before JSR. Caller evidence is not runtime execution proof.
- **Contract:** Save SR.IMASK from bits `[7:4]`, set it to `0xF`, and poll. Read one byte from `0x060E765C + R5`; zero-extend it and store one longword at R4. Restore the saved IMASK while preserving other currently valid SR bits, poll, and return through PR. T is unchanged. The function's semantic purpose remains UNKNOWN; the dynamic byte base contents were not observed.
- **Verification:** Callback-driven tests verify both SR states at the polls and guest bus address/width/order. Strict g++ and all P157 CTest cases pass in Windows Debug/Release and GNU/Linux Release. Smoke, baseline/shadow/native route parity and Python suite pass. Per-route invocation of this address is UNVERIFIED.

## 2026-12-07 — SET07 P157 packet 11

- **Revision/provenance:** Patched NTSC `SET07.BIN`, load base `0x060D8000`; current active overlay table SHA-256 `d01efc4614ea6655debe73dabfbe523b93caab9ec8c78c183cfb799600fef275`.
- **Static evidence:** `060DB984`, `060DD864`, `060DEECA`, `060DEFD4`, `060E3A76` uniquely own 37/37, 15/15, 25/25, 23/23 and 40/40 body PCs. They have no internal call, R15 stack effect, SR write or direct MMIO literal. DB984 has one direct caller that polls before JSR. The remaining four have no direct callers in the generated SET07 overlay; runtime reachability is UNVERIFIED.
- **Contracts:** DB984 updates a selected halfword at fixed HWRAM `0x060E602A`, then tests/status-sets `0x060E5FB4`; DD864 waits on guest words `0x060E5FE4/0x060E5FE8` when `0x060E5FDC` enables the path. DEECA scans 0xA8-byte records through pointer cell `0x060E75B8`; DEFD4 searches a pointer table through the same cell. E3A76 selects one of eight offsets through `0x060E763C`. Dynamic regions remain unclassified guest memory; names describe observed operations, not higher gameplay semantics.
- **Verification:** Deterministic bus/poll tests pass strict g++ and packet CTest on Windows Debug/Release and WSL GNU/Linux Release. Full smoke has CRC32 matches; route7..route11 baseline/shadow/native hashes match. Python passes 44/44. Individual runtime invocation remains UNVERIFIED.
