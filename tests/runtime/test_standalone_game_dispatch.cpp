/// @file test_standalone_game_dispatch.cpp
/// @brief Verification tests for StandaloneRuntime SET06 (15/15) game dispatch and VBlank/SMPC IRQ loop.

#include "thor/game/overlay_generation.hpp"
#include "thor/runtime/standalone_runtime.hpp"
#include "tests/sh2/test_framework.hpp"

#include <cstdint>
#include <iostream>
#include <vector>

namespace {

void test_set06_crc_fail_closed_and_noop() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // Unknown CRC (0): must NOT dispatch native entry (executes 2-step SH-2 RTS ; NOP fallback)
    rt.write16(0x060F8040u, 0x000Bu); // RTS
    rt.write16(0x060F8042u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x060F8040u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // Mismatched SET00 CRC on SET06-only entry 0x060F99B0: must fail closed
    rt.write16(0x060F99B0u, 0x000Bu);
    rt.write16(0x060F99B2u, 0x0009u);
    rt.set_active_overlay_crc(thor::game::kSet00Crc32);
    rt.master_cpu().pc = 0x060F99B0u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // Every SET00..SET06 overlay generation CRC dispatches 0x060F8040 cleanly
    const uint32_t all_crcs[7] = {
        thor::game::kSet00Crc32, thor::game::kSet01Crc32, thor::game::kSet02Crc32,
        thor::game::kSet03Crc32, thor::game::kSet04Crc32, thor::game::kSet05Crc32,
        thor::game::kSet06Crc32
    };
    for (uint32_t i = 0u; i < 7u; ++i) {
        rt.set_active_overlay_crc(all_crcs[i]);
        rt.master_cpu().pc = 0x060F8040u;
        rt.master_cpu().pr = 0x06004000u;
        THOR_ASSERT(rt.step());
        THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
        THOR_ASSERT(rt.bios_state().game_native_calls == i + 1u);
    }
}

void test_set06_sdivsi3_and_divzero() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();
    rt.set_active_overlay_crc(thor::game::kSet06Crc32);

    // Signed division: -100 / 10 == -10 (R1 / R0 -> R0)
    rt.master_cpu().pc = 0x060F99B0u;
    rt.master_cpu().pr = 0x06004000u;
    rt.master_cpu().r[1] = static_cast<uint32_t>(-100);
    rt.master_cpu().r[0] = 10u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(static_cast<int32_t>(rt.master_cpu().r[0]) == -10);
    THOR_ASSERT(rt.bios_state().game_native_calls == 1u);

    // Divide-by-zero contract: stores 0x44Eu at 0x060FAEFCu and returns 0
    rt.master_cpu().pc = 0x060F99B0u;
    rt.master_cpu().pr = 0x06004000u;
    rt.master_cpu().r[1] = 1234u;
    rt.master_cpu().r[0] = 0u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().r[0] == 0u);
    THOR_ASSERT(rt.read32(0x060FAEFCu) == 0x44Eu);
}

void test_set06_timed_gate_calls_th2low_thunk() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();
    rt.set_active_overlay_crc(thor::game::kSet06Crc32);

    // Place a TH2.LOW export thunk at 0x060F972Cu:
    //   0x060F972C: D301 (MOV.L @(1*4, PC), R3 -> lit_addr = (0x060F972C & ~3) + 4 + 4 = 0x060F9734)
    //   0x060F972E: 6032 (MOV.L @R3, R0)
    //   0x060F9730: 402B (JMP @R0)
    //   0x060F9732: 0009 (NOP)
    rt.write16(0x060F972Cu, 0xD301u);
    rt.write16(0x060F972Eu, 0x6032u);
    rt.write16(0x060F9730u, 0x402Bu);
    rt.write16(0x060F9732u, 0x0009u);
    rt.write32(0x060F9734u, 0x002E2010u);
    rt.write32(0x002E2010u, 0x06019000u);

    // Stub callee at 0x06019000 returns R0 = 0 (below threshold r5=5) -> RTS ; NOP
    rt.write16(0x06019000u, 0xE000u); // MOV #0, R0
    rt.write16(0x06019002u, 0x000Bu); // RTS
    rt.write16(0x06019004u, 0x0009u); // NOP

    // Set initial timer at 0x060FAEEC to 5; op_060F8044 decrements it to 4 (not <= 0, no callback needed)
    rt.write16(0x060FAEECu, 5u);
    rt.master_cpu().pc = 0x060F8044u;
    rt.master_cpu().pr = 0x06004000u;
    rt.master_cpu().r[4] = 1u;
    rt.master_cpu().r[5] = 5u;
    rt.master_cpu().r[6] = 2u;
    THOR_ASSERT(rt.step());

    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read16(0x060FAEECu) == 4u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 1u);
    THOR_ASSERT(rt.bios_state().th2low_thunk_calls == 1u);
    THOR_ASSERT(rt.bios_state().poll_calls >= 1u);
}

void test_vblank_and_smpc_irq_loop() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // Leaf IRQ handlers at 0x06060000 (VBI), 0x06060010 (VBO), 0x06060020 (SMPC):
    // Notice SH-2 RTS ; NOP returns directly to sentinel 0x06000000.
    for (uint32_t h : {0x06060000u, 0x06060010u, 0x06060020u}) {
        rt.write16(h, 0x000Bu);      // RTS
        rt.write16(h + 2u, 0x0009u); // NOP
    }

    // Install handlers through BIOS stub 0x06000800
    auto register_handler = [&](uint32_t vec_id, uint32_t handler_pc) {
        rt.master_cpu().pc = 0x06000800u;
        rt.master_cpu().pr = 0x06004000u;
        rt.master_cpu().r[4] = vec_id;
        rt.master_cpu().r[5] = handler_pc;
        THOR_ASSERT(rt.step());
    };
    register_handler(0x40u, 0x06060000u); // VBlank-In
    register_handler(0x41u, 0x06060010u); // VBlank-Out
    register_handler(0x47u, 0x06060020u); // SMPC

    // Clear SCU mask (stub 8 @ 0x06000820) and issue SMPC INTBACK command (0x10)
    rt.master_cpu().pc = 0x06000820u;
    rt.master_cpu().pr = 0x06004000u;
    rt.master_cpu().r[4] = 0u;
    THOR_ASSERT(rt.step());
    rt.write8(0x00100001u, 0x00u);
    rt.write8(0x0010001Fu, 0x10u);

    // Keep fallback CPU looping safely on RTS;NOP at 0x06004000 during run_cycles
    rt.write16(0x06004000u, 0x000Bu);
    rt.write16(0x06004002u, 0x0009u);
    rt.master_cpu().pc = 0x06004000u;
    rt.master_cpu().pr = 0x06004000u;
    rt.run_frame();

    THOR_ASSERT(rt.bios_state().vblank_in_fires == 1u);
    THOR_ASSERT(rt.bios_state().vblank_out_fires == 1u);
    THOR_ASSERT(rt.bios_state().smpc_irq_fires == 1u);

    // Verify SCU VBlank mask bit (0x0800) suppresses VBlank handlers on subsequent frames
    rt.master_cpu().pc = 0x06000820u;
    rt.master_cpu().r[4] = 0x0800u;
    THOR_ASSERT(rt.step());
    rt.master_cpu().pc = 0x06004000u;
    rt.run_frame();
    THOR_ASSERT(rt.bios_state().vblank_in_fires == 1u);
    THOR_ASSERT(rt.bios_state().vblank_out_fires == 1u);
}

void test_set07_p159_crc_macl_and_struct_copy() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed checks: CRC==0 and mismatched CRC must NOT dispatch SET07 P159 0x060E0D4C.
    rt.write16(0x060E0D4Cu, 0x000Bu); // RTS
    rt.write16(0x060E0D4Eu, 0x0009u); // NOP
    rt.master_cpu().pc = 0x060E0D4Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.set_active_set07_crc(0x12345678u);
    rt.master_cpu().pc = 0x060E0D4Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Loading 0x060D8000 must leave active_overlay_crc untouched while updating active_set07_crc.
    rt.set_active_overlay_crc(thor::game::kSet06Crc32);
    const std::vector<uint8_t> dummy_set07(16u, 0xA5u);
    rt.load_module(0x060D8000u, dummy_set07.data(), dummy_set07.size());
    THOR_ASSERT(rt.bios_state().active_overlay_crc == thor::game::kSet06Crc32);
    THOR_ASSERT(rt.bios_state().active_set07_crc != 0u);
    THOR_ASSERT(rt.bios_state().active_set07_crc != thor::game::kSet07Crc32);

    // 3. Qualified SET07 P159 mac_l dot product (0x060E0D4C): normal + S=1 48-bit saturation.
    rt.set_active_set07_crc(thor::game::kSet07Crc32);
    rt.write32(0x06020000u, 0x00010000u);
    rt.write32(0x06020004u, 0xFFFE0000u); // -2.0 in 16.16 fixed point
    rt.write32(0x06020008u, 0x00030000u);
    rt.write32(0x06020020u, 0x00020000u);
    rt.write32(0x06020024u, 0xFFFD0000u); // -3.0 in 16.16 fixed point
    rt.write32(0x06020028u, 0x00010000u);

    rt.master_cpu().r[5] = 0x06020000u;
    rt.master_cpu().r[4] = 0x06020020u;
    rt.master_cpu().mach = 0xCAFEBABEu;
    rt.master_cpu().macl = 0x12345678u;
    rt.master_cpu().sr = 0x000000F0u; // S=0, I=15
    rt.master_cpu().pc = 0x060E0D4Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 0x000B0000u); // 2 + 6 + 3 = 11.0
    THOR_ASSERT(rt.master_cpu().r[5] == 0x0602000Cu);
    THOR_ASSERT(rt.master_cpu().r[4] == 0x0602002Cu);
    THOR_ASSERT(rt.master_cpu().mach == 0xCAFEBABEu);
    THOR_ASSERT(rt.master_cpu().macl == 0x12345678u);
    THOR_ASSERT((rt.master_cpu().sr & 0x3F3u) == 0x000000F0u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 1u);

    // S=1 48-bit saturation check on huge positive product
    rt.write32(0x06020000u, 0x7FFF0000u);
    rt.write32(0x06020004u, 0u);
    rt.write32(0x06020008u, 0u);
    rt.write32(0x06020020u, 0x7FFF0000u);
    rt.write32(0x06020024u, 0u);
    rt.write32(0x06020028u, 0u);
    rt.master_cpu().r[5] = 0x06020000u;
    rt.master_cpu().r[4] = 0x06020020u;
    rt.master_cpu().sr = 0x00000002u; // S=1
    rt.master_cpu().pc = 0x060E0D4Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().r[0] == 0x7FFFFFFFu);

    // 4. Qualified SET07 P159 64-byte struct copy (0x060D9492): R2 -> R1
    for (uint32_t i = 0; i < 16u; ++i) {
        rt.write32(0x06021000u + i * 4u, 0xA0000000u + i);
        rt.write32(0x06021100u + i * 4u, 0u);
    }
    rt.master_cpu().r[2] = 0x06021000u;
    rt.master_cpu().r[1] = 0x06021100u;
    rt.master_cpu().pc = 0x060D9492u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    for (uint32_t i = 0; i < 16u; ++i) {
        THOR_ASSERT(rt.read32(0x06021100u + i * 4u) == (0xA0000000u + i));
    }
    THOR_ASSERT(rt.bios_state().game_native_calls == 3u);
}

void test_set07_p149_157_dispatch_coverage() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();
    rt.set_active_set07_crc(thor::game::kSet07Crc32);

    // 1. P149..P156 (op_060D9E4C): copies 8 halfwords into caller buffer R4
    rt.write16(0x060E5FD4u, 0x1122u);
    rt.write32(0x060E5FD8u, 0xAAAA3344u);
    rt.write32(0x060E5FDCu, 0xBBBB5566u);
    for (uint32_t i = 0; i < 5u; ++i) {
        rt.write16(0x060E5F7Cu + i * 2u, static_cast<uint16_t>(0x7001u + i));
    }
    rt.master_cpu().r[4] = 0x06022000u;
    rt.master_cpu().pc = 0x060D9E4Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read16(0x06022000u) == 0x1122u);
    THOR_ASSERT(rt.read16(0x06022002u) == 0x3344u);
    THOR_ASSERT(rt.read16(0x06022004u) == 0x5566u);
    THOR_ASSERT(rt.read16(0x06022006u) == 0x7001u);
    THOR_ASSERT(rt.read16(0x0602200Eu) == 0x7005u);

    // 2. P157 part A (op_060E48B4): SR.IMASK temporary 15/restore + byte read + 2 polls
    rt.write8(0x060E765Cu + 3u, 0x85u);
    rt.write32(0x06022100u, 0u);
    rt.master_cpu().r[4] = 0x06022100u;
    rt.master_cpu().r[5] = 3u;
    rt.master_cpu().sr = 0x000000A1u; // IMASK=10, T=1
    rt.master_cpu().pc = 0x060E48B4u;
    rt.master_cpu().pr = 0x06004000u;
    const uint64_t polls_before = rt.bios_state().poll_calls;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read32(0x06022100u) == 0x00000085u);
    THOR_ASSERT((rt.master_cpu().sr & 0x3F3u) == 0x000000A1u);
    THOR_ASSERT(rt.bios_state().poll_calls == polls_before + 2u);

    // 3. P157 part B (op_060D92B8): signed 32-bit divider R1 / R0 -> R0
    rt.master_cpu().r[15] = 0x060F0000u;
    rt.master_cpu().r[1] = static_cast<uint32_t>(-100);
    rt.master_cpu().r[0] = 7u;
    rt.master_cpu().pc = 0x060D92B8u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(static_cast<int32_t>(rt.master_cpu().r[0]) == -14);
    THOR_ASSERT(rt.master_cpu().r[15] == 0x060F0000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 3u);
}

void test_0th2_core_math_direct_and_items() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed checks: CRC==0 and wrong CRC must NOT dispatch 0TH2 core 0x0600406C
    rt.write16(0x0600406Cu, 0x000Bu); // RTS
    rt.write16(0x0600406Eu, 0x0009u); // NOP
    rt.master_cpu().pc = 0x0600406Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.set_active_0th2_crc(0x11111111u);
    rt.master_cpu().pc = 0x0600406Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Loading 0x06004000 updates active_0th2_crc without clobbering SET06 or SET07 CRCs
    rt.set_active_overlay_crc(thor::game::kSet06Crc32);
    rt.set_active_set07_crc(thor::game::kSet07Crc32);
    const std::vector<uint8_t> dummy_0th2(16u, 0x5Au);
    rt.load_module(0x06004000u, dummy_0th2.data(), dummy_0th2.size());
    THOR_ASSERT(rt.bios_state().active_overlay_crc == thor::game::kSet06Crc32);
    THOR_ASSERT(rt.bios_state().active_set07_crc == thor::game::kSet07Crc32);
    THOR_ASSERT(rt.bios_state().active_0th2_crc != 0u);
    THOR_ASSERT(rt.bios_state().active_0th2_crc != thor::game::k0Th2Crc32);

    // 3. Qualified 0TH2 core math (swap_words_u32, distance_2d, distance_3d with stack args)
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    rt.master_cpu().r[4] = 0x1234ABCDu;
    rt.master_cpu().pc = 0x060040AEu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 0xABCD1234u);

    rt.master_cpu().r[4] = 0u;
    rt.master_cpu().r[5] = 0u;
    rt.master_cpu().r[6] = 3u;
    rt.master_cpu().r[7] = 4u;
    rt.master_cpu().pc = 0x0606BEACu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().r[0] == 5u);

    rt.master_cpu().r[15] = 0x060F0000u - 8u;
    rt.write32(rt.master_cpu().r[15] + 0u, 3u); // y2 low halfword at +2
    rt.write32(rt.master_cpu().r[15] + 4u, 6u); // z2 low halfword at +6
    rt.master_cpu().r[4] = 0u;
    rt.master_cpu().r[5] = 0u;
    rt.master_cpu().r[6] = 0u;
    rt.master_cpu().r[7] = 2u; // x2=2, y2=3, z2=6 -> sqrt(4+9+36)=7
    rt.master_cpu().pc = 0x0606BEC4u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().r[0] == 7u);

    // 4. Event flag set/test, HP recompute/clamp, buff step, actor front-hit, item pickup 1
    rt.master_cpu().r[4] = 5u;
    rt.master_cpu().pc = 0x060180E0u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    rt.master_cpu().r[4] = 5u;
    rt.master_cpu().r[0] = 0u;
    rt.master_cpu().pc = 0x0601813Au;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().r[0] == 0x20u);

    rt.write8(0x06088D75u, 1u); // level=1 -> max_hp = 0x640 + 32 = 1632
    rt.write16(0x06088D86u, 2000u);
    rt.master_cpu().r[4] = 0x06088D14u;
    rt.master_cpu().pc = 0x0600F7A8u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.read16(0x06088D88u) == 1632u);
    THOR_ASSERT(rt.read16(0x06088D86u) == 1632u);

    rt.write16(0x060917B4u, 10u); // defense_boost_timer
    rt.write16(0x06088D82u, 0u);
    rt.master_cpu().pc = 0x0600B338u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.read16(0x060917B4u) == 9u);
    THOR_ASSERT(rt.read16(0x06088D82u) == 0x0020u);

    // Actor collision: actor at (100, 120, 0) facing dir 0 (up: actor.y > target.y), target at (100, 105, 0)
    rt.write16(0x06023000u + 12u, 16u);
    rt.write16(0x06023000u + 16u, 100u);
    rt.write16(0x06023000u + 20u, 120u);
    rt.write16(0x06023000u + 24u, 0u);
    rt.write8(0x06023000u + 92u, 0u);
    rt.write16(0x06023100u + 12u, 16u);
    rt.write16(0x06023100u + 16u, 100u);
    rt.write16(0x06023100u + 20u, 105u);
    rt.write16(0x06023100u + 24u, 0u);
    rt.write8(0x06023100u + 92u, 2u);
    rt.master_cpu().r[4] = 0x06023000u;
    rt.master_cpu().r[5] = 0x06023100u;
    rt.master_cpu().r[6] = 24u;
    rt.master_cpu().r[7] = 8u;
    rt.master_cpu().pc = 0x060198D2u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().r[0] == 1u);

    // Item pickup ID 1 sets 0x06088D14 + 0xDA = 1
    rt.write8(0x06088D14u + 0xDAu, 0u);
    rt.master_cpu().pc = 0x0601466Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.read8(0x06088D14u + 0xDAu) == 1u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 9u);
}

} // namespace

int main() {
    std::cout << "[TEST] Running Standalone thor::game SET06, SET07 (449/449), 0TH2 core & IRQ suite...\n";
    test_set06_crc_fail_closed_and_noop();
    test_set06_sdivsi3_and_divzero();
    test_set06_timed_gate_calls_th2low_thunk();
    test_vblank_and_smpc_irq_loop();
    test_set07_p159_crc_macl_and_struct_copy();
    test_set07_p149_157_dispatch_coverage();
    test_0th2_core_math_direct_and_items();
    std::cout << "[TEST] Standalone thor::game & IRQ dispatch tests PASSED.\n";
    return 0;
}
