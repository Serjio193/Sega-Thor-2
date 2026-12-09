/// @file test_standalone_batches_dispatch.cpp
/// @brief Verification tests for `0TH2.BIN` (`k0Th2Crc32`) and `TH2.LOW` (`kTh2LowCrc32`) P45..P69 batch dispatch.

#include "thor/game/overlay_generation.hpp"
#include "thor/runtime/standalone_runtime.hpp"
#include "tests/sh2/test_framework.hpp"

#include <cstdint>
#include <iostream>

namespace {

void test_p45_49_batches_crc_and_ops() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before loading 0TH2.BIN / TH2.LOW: P45-1 (0x0601D6F0) and P46-1 LOW (0x002E7918) must stay unhit.
    rt.write16(0x0601D6F0u, 0x000Bu); // RTS
    rt.write16(0x0601D6F2u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x0601D6F0u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002E7918u, 0x000Bu); // RTS
    rt.write16(0x002E791Au, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002E7918u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and test P45-1 64-entry object ID search (0x0601D6F0: match at slot 2 -> poll_calls == 2).
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    rt.write16(0x06088D14u + 0u * 0x114u, 0u);
    rt.write16(0x06088D14u + 1u * 0x114u, 7u);
    rt.write16(0x06088D14u + 2u * 0x114u, 42u);
    rt.master_cpu().r[4] = 42u;
    rt.master_cpu().pc = 0x0601D6F0u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 2u);
    THOR_ASSERT(rt.bios_state().poll_calls == 2u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 1u);

    // 3. Test P45-1 negative callback-table slot helper (0x0606F43A: slot -29 at 0x06086ACC) with MACH/MACL save.
    rt.write16(0x060A2000u, 0xE037u); // MOV #55, R0
    rt.write16(0x060A2002u, 0x000Bu); // RTS
    rt.write16(0x060A2004u, 0x0009u); // NOP
    rt.write32(0x06086ACCu, 0x060A2000u);
    rt.master_cpu().mach = 0xCAFE1234u;
    rt.master_cpu().macl = 0xBEEF5678u;
    rt.master_cpu().r[0] = 0u;
    rt.master_cpu().pc = 0x0606F43Au;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 55u);
    THOR_ASSERT(rt.master_cpu().mach == 0xCAFE1234u);
    THOR_ASSERT(rt.master_cpu().macl == 0xBEEF5678u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 2u);

    // 4. Test P49-3 conditional target update (0x0603EB1C: shared p49_3_target_update_impl early-return when bit1 set).
    rt.write8(0x060A3000u + 0x64u, 0x02u);
    rt.master_cpu().r[4] = 0x11111111u;
    rt.master_cpu().r[5] = 0x060A3000u;
    rt.master_cpu().r[14] = 0x99887766u;
    rt.master_cpu().pc = 0x0603EB1Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[14] == 0x99887766u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 3u);

    // 5. Qualify TH2.LOW and test P46-1 VDP1 64-byte glyph copy (0x002E7918: 0x05C1E440 -> 0x25C30020).
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    rt.write32(0x05C1E440u, 0x13572468u);
    rt.write32(0x05C1E440u + 60u, 0x24681357u);
    rt.master_cpu().r[5] = 33u; // char '!' -> glyph 1 (+64)
    rt.master_cpu().r[4] = 4u;  // dst slot 4 (+32)
    rt.master_cpu().pc = 0x002E7918u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read32(0x25C30020u) == 0x13572468u);
    THOR_ASSERT(rt.read32(0x25C30020u + 60u) == 0x24681357u);
    THOR_ASSERT(rt.bios_state().poll_calls == 9u); // +7 polls across 8 iterations
    THOR_ASSERT(rt.bios_state().game_native_calls == 4u);
}

void test_p50_54_batches_crc_and_ops() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before CRC qualification: P51-3 (0x06079BE4) and P52-1 LOW (0x002EABBA) stay unhit.
    rt.write16(0x06079BE4u, 0x000Bu); // RTS
    rt.write16(0x06079BE6u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x06079BE4u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002EABBAu, 0x000Bu); // RTS
    rt.write16(0x002EABBCu, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002EABBAu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and test shared P51-3 command-packet helper (0x06079BE4 -> 0x8200 via native P122-3 0x0607A70A).
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    rt.write32(0x06088520u, 0u);
    rt.write32(0x06088528u, 0x060A4000u);
    rt.write32(0x06088544u, 0x060A4000u);
    rt.master_cpu().r[4] = 0xABu;
    rt.master_cpu().pc = 0x06079BE4u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 0u);
    THOR_ASSERT(rt.read16(0x060A4000u) == 0x8200u);
    THOR_ASSERT(rt.read8(0x060A4002u) == 0xABu);
    THOR_ASSERT(rt.read32(0x06088520u) == 0u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 2u);

    // 3. Qualify TH2.LOW and test P52-1 service guard (0x002EABBA returns -1) + wrapper (0x002E3590 call/tail).
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    rt.write8(0x002FDF58u, 0u);
    rt.master_cpu().r[4] = 1u;
    rt.master_cpu().pc = 0x002EABBAu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 0xFFFFFFFFu);

    rt.master_cpu().r[4] = 0x1234u;
    rt.master_cpu().r[5] = 4u;
    rt.master_cpu().r[6] = 0x789Au;
    rt.master_cpu().r[7] = 0xFFFFu;
    rt.master_cpu().pc = 0x002E3590u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read8(0x06093A68u) == 1u);
    THOR_ASSERT(rt.read8(0x06093A6Au) == '4');
    THOR_ASSERT(rt.read8(0x06093A6Bu) == '6');
    THOR_ASSERT(rt.read8(0x06093A6Cu) == '6');
    THOR_ASSERT(rt.read8(0x06093A6Du) == '0');
    THOR_ASSERT(rt.read8(0x06093A6Eu) == 0u);
    THOR_ASSERT(rt.bios_state().game_native_calls >= 6u);

    // 4. Test P54-4 table initializer (0x06071EE8: 32 words + 256 dwords + c.pc == c.pr + 286 loop polls).
    const uint64_t calls_before = rt.bios_state().game_native_calls;
    const uint64_t polls_before = rt.bios_state().poll_calls;
    rt.master_cpu().pc = 0x06071EE8u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read16(0x060B1D04u + (37u << 1)) == 5u);
    THOR_ASSERT(rt.read32(0x060B1DC4u + (519u << 2)) == 0xFFu);
    THOR_ASSERT(rt.bios_state().poll_calls == polls_before + 286u);
    THOR_ASSERT(rt.bios_state().game_native_calls == calls_before + 1u);
}

void test_p55_59_batches_crc_and_ops() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before CRC qualification: P59-3 (0x06029AF4) and P58-1 LOW (0x002EBF4C) stay unhit.
    rt.write16(0x06029AF4u, 0x000Bu); // RTS
    rt.write16(0x06029AF6u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x06029AF4u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002EBF4Cu, 0x000Bu); // RTS
    rt.write16(0x002EBF4Eu, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002EBF4Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and verify P56-1 early-return guard + implicit-RTS c.pc = c.pr (0x06022FF0).
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    constexpr uint32_t kObj = 0x060A5000u;
    rt.write8(0x06088B08u, 1u);
    rt.write8(kObj + 0x05u, 0x01u);
    rt.write8(kObj + 0x06u, 0x02u);
    rt.write16(kObj + 0x7Eu, 0u);
    rt.master_cpu().r[4] = kObj;
    rt.master_cpu().pc = 0x06022FF0u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read16(kObj + 0x7Eu) == 15u);
    THOR_ASSERT(rt.read8(kObj + 0x05u) == 0x09u);
    THOR_ASSERT(rt.read8(kObj + 0x06u) == 0x42u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 1u);

    // 3. Test P59-3 shared helper p59_3_check_and_clear_bits (0x06029AF4 -> native 0x060182CA + poll()).
    constexpr uint32_t kOther = 0x060A5200u;
    rt.write32(kOther + 0x48u, 0u);          // probe_a == 0 via native 0x060182CA
    rt.write16(kObj + 0xD4u + 18u, 1u);      // probe_b == 1 (skips 0x060192C0)
    rt.write32(0x060917CCu, 0x00800007u);    // bits 0..2 set, bit 3 clear -> keep=7
    rt.write32(0x060917D0u, 0x0000001Fu);
    rt.master_cpu().r[4] = kObj;
    rt.master_cpu().r[5] = kOther;
    rt.master_cpu().pc = 0x06029AF4u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read32(0x060917CCu) == 7u);
    THOR_ASSERT(rt.read32(0x060917D0u) == 7u);
    THOR_ASSERT(rt.bios_state().poll_calls == 2u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 3u);

    // 4. Qualify TH2.LOW and test P58-1 countdown/velocity clamp (0x002EBF4C).
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    constexpr uint32_t kLowObj = 0x060A6000u;
    rt.write32(kLowObj + 0x30u, 0x00012345u); // VEL_Z > 0 -> clamped to 0
    rt.write16(kLowObj + 0x50u, 10u);         // WORD50: 10 -> 11
    rt.write8(kLowObj + 0x62u, 3u);           // BYTE62: 3 -> 2
    rt.master_cpu().r[4] = kLowObj;
    rt.master_cpu().pc = 0x002EBF4Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 0xFFFFFFFFu);
    THOR_ASSERT(rt.read32(kLowObj + 0x30u) == 0u);
    THOR_ASSERT(rt.read16(kLowObj + 0x50u) == 11u);
    THOR_ASSERT(rt.read8(kLowObj + 0x62u) == 2u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 4u);
}

void test_p60_64_batches_crc_and_ops() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before CRC qualification: P63-1 (0x06012158) and P64-1 LOW (0x002EB788) stay unhit.
    rt.write16(0x06012158u, 0x000Bu); // RTS
    rt.write16(0x0601215Au, 0x0009u); // NOP
    rt.master_cpu().pc = 0x06012158u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002EB788u, 0x000Bu); // RTS
    rt.write16(0x002EB78Au, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002EB788u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and verify bypassed +0x4000-shifted P60..P64 shards never intercept execution.
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    for (const uint32_t shifted_pc : {0x0600E17Cu, 0x06012158u, 0x06045B44u}) {
        rt.write16(shifted_pc, 0x000Bu); // RTS
        rt.write16(shifted_pc + 2u, 0x0009u); // NOP
        rt.master_cpu().pc = shifted_pc;
        rt.master_cpu().pr = 0x06004000u;
        THOR_ASSERT(rt.step());
        THOR_ASSERT(rt.step());
        THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
        THOR_ASSERT(rt.bios_state().game_native_calls == 0u);
    }

    // 3. Verify large 0x0607A704 memmove batches poll() and 0x0600BD74 / SET06 0x060F87CA avoid loop deadlock.
    constexpr uint32_t kSrc = 0x060A0000u;
    constexpr uint32_t kDst = 0x060A4000u;
    for (uint32_t i = 0u; i < 8192u; ++i) {
        rt.write8(kSrc + i, static_cast<uint8_t>(i ^ 0x5Au));
        rt.write8(kDst + i, 0u);
    }
    const uint64_t polls_before = rt.bios_state().poll_calls;
    rt.master_cpu().r[4] = kDst;
    rt.master_cpu().r[5] = kSrc;
    rt.master_cpu().r[6] = 8192u;
    rt.master_cpu().pc = 0x0607A704u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read8(kDst) == 0x5Au && rt.read8(kDst + 8191u) == static_cast<uint8_t>(8191u ^ 0x5Au));
    THOR_ASSERT(rt.bios_state().poll_calls - polls_before <= 4u);

    rt.write16(0x06096A4Cu, 2u);
    rt.write32(0x060F8008u, 0x060A9000u);
    rt.master_cpu().pc = 0x0600BD74u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x060A9000u);

    rt.set_active_overlay_crc(thor::game::kSet06Crc32);
    rt.write16(0x060F87CAu, 0x000Bu); // RTS fallback
    rt.write16(0x060F87CCu, 0x0009u); // NOP
    const uint64_t calls_before = rt.bios_state().game_native_calls;
    rt.master_cpu().pc = 0x060F87CAu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == calls_before);

    // 4. Qualify TH2.LOW and test P64-1 6-bit slot mask cycler (0x002EB788: mask bit 3 -> slot 4, 2 polls).
    const uint64_t polls_low = rt.bios_state().poll_calls;
    const uint64_t calls_low = rt.bios_state().game_native_calls;
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    constexpr uint32_t kLowObj = 0x060A8000u;
    rt.write16(kLowObj + 0x72u, 0x0008u); // bit 3 => sw=4
    rt.write16(kLowObj + 0x7Eu, 1u);      // loops sw=2,3,4 -> 2 polls
    rt.master_cpu().r[4] = kLowObj;
    rt.master_cpu().pc = 0x002EB788u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read16(kLowObj + 0x7Eu) == 4u);
    THOR_ASSERT(rt.read16(kLowObj + 0x4Cu) == 3u);
    THOR_ASSERT(rt.bios_state().poll_calls == polls_low + 2u);
    THOR_ASSERT(rt.bios_state().game_native_calls == calls_low + 1u);
}

void test_p65_69_batches_crc_and_ops() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before CRC qualification: P67-2 (0x06053B22) and P68-2 LOW (0x002E554A) stay unhit.
    rt.write16(0x06053B22u, 0x000Bu); // RTS
    rt.write16(0x06053B24u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x06053B22u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002E554Au, 0x000Bu); // RTS
    rt.write16(0x002E554Cu, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002E554Au;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and verify P67-2 (0x06053B22 via symbolic case P67_2_FUNC_06053B22).
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    rt.write8(0x060A9004u, 0x77u);
    rt.master_cpu().r[4] = 0x060A9000u;
    rt.master_cpu().r[0] = 4u;
    rt.master_cpu().r[2] = 1u;
    rt.master_cpu().pc = 0x06053B22u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read8(0x060A9004u) == 0u);
    THOR_ASSERT(rt.master_cpu().r[2] == 0u);
    THOR_ASSERT(rt.master_cpu().r[0] == 0u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 1u);

    // 3. Test P68-1 shared helper p68_1_bounce_vel (0x0604E968: flags 0x0900, vel 0x00020000).
    constexpr uint32_t kObj = 0x060A9100u;
    constexpr uint32_t kSub = kObj + 0xD4u;
    rt.write32(kObj + 0x08u, 0x0900u);
    rt.write32(kSub + 28u, 0x00020000u);
    rt.write16(kSub + 16u, 0x0123u);
    rt.master_cpu().r[4] = kObj;
    rt.master_cpu().pc = 0x0604E968u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read32(kSub + 28u) == 0xFFFE0000u);
    THOR_ASSERT(rt.read8(kSub + 12u) == 16u);
    THOR_ASSERT(rt.read16(kSub + 16u) == static_cast<uint16_t>(-0x0123));
    THOR_ASSERT(rt.master_cpu().r[0] == 1u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 2u);

    // 4. Qualify TH2.LOW and verify P68-2 word-array transform loop (0x002E554A -> native 0x0606C12E + poll()).
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    rt.write16(0x060D3D18u, 0x7C00u);
    rt.write16(0x060D3D1Au, 0x03E0u);
    rt.write16(0x060A9200u, 0u);      // scale factor 0 -> output RGB555 0
    rt.write16(0x060A9210u, 0xFFFFu);
    rt.write16(0x060A9212u, 0xFFFFu);
    rt.master_cpu().r[3] = 0x060A9200u;
    rt.master_cpu().r[5] = 0x060A9210u;
    rt.master_cpu().r[6] = 2u;
    rt.master_cpu().pc = 0x002E554Au;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read16(0x060A9210u) == 0u);
    THOR_ASSERT(rt.read16(0x060A9212u) == 0u);
    THOR_ASSERT(rt.bios_state().poll_calls == 1u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 5u);
}

} // namespace

int main() {
    std::cout << "[TEST] Running Standalone 0TH2/TH2.LOW P45..P69 batch dispatch suite...\n";
    test_p45_49_batches_crc_and_ops();
    test_p50_54_batches_crc_and_ops();
    test_p55_59_batches_crc_and_ops();
    test_p60_64_batches_crc_and_ops();
    test_p65_69_batches_crc_and_ops();
    std::cout << "[TEST] Standalone P45..P69 batch dispatch tests PASSED.\n";
    return 0;
}
