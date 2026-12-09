/// @file test_standalone_batches_dispatch_2.cpp
/// @brief Verification tests for `0TH2.BIN` (`k0Th2Crc32`) and `TH2.LOW` (`kTh2LowCrc32`) P70..P74 batch dispatch.

#include "thor/game/overlay_generation.hpp"
#include "thor/runtime/standalone_runtime.hpp"
#include "tests/sh2/test_framework.hpp"

#include <cstdint>
#include <iostream>

namespace {

void test_p70_74_batches_crc_and_ops() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before CRC qualification: P70-1 (0x06026C5E) and P70-3 LOW (0x002E8970) stay unhit.
    rt.write16(0x06026C5Eu, 0x000Bu); // RTS
    rt.write16(0x06026C60u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x06026C5Eu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002E8970u, 0x000Bu); // RTS
    rt.write16(0x002E8972u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002E8970u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and test P70-1 early-exit guard (0x06026C5E: clears obj word0 + implicit-RTS c.pc = c.pr).
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    constexpr uint32_t kObj = 0x060AA200u;
    rt.write16(kObj, 0x1234u);
    rt.write32(kObj + 0x08u, 0x0080u);
    rt.master_cpu().r[4] = kObj;
    rt.master_cpu().pc = 0x06026C5Eu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read16(kObj) == 0u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 1u);

    // 3. Test P70-1 strided dword + tail byte copy (0x0607DEDC -> native tail 0x0607E0D4 across 10 bytes).
    rt.write32(0x060AA100u, 0x11223344u);
    rt.write32(0x060AA104u, 0x55667788u);
    rt.write32(0x060AA108u, 0x99AABBCBu);
    rt.write32(rt.master_cpu().r[15], 10u);
    rt.master_cpu().r[4] = 0x060AA000u;
    rt.master_cpu().r[5] = 1u;
    rt.master_cpu().r[6] = 0x060AA100u;
    rt.master_cpu().r[7] = 1u;
    rt.master_cpu().pc = 0x0607DEDCu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read32(0x060AA000u) == 0x11223344u);
    THOR_ASSERT(rt.read32(0x060AA004u) == 0x55667788u);
    THOR_ASSERT(rt.read8(0x060AA008u) == 0x99u);
    THOR_ASSERT(rt.read8(0x060AA009u) == 0xAAu);
    THOR_ASSERT(rt.bios_state().poll_calls == 2u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 3u);

    // 4. Qualify TH2.LOW and test P70-3 secret input sequence FSM (0x002E8970: 0 -> 1 -> 2 -> 3).
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    rt.write8(0x002FDF4Cu, 0u);
    const uint16_t kSeq[3] = {0x0400u, 0x0400u, 0x0008u};
    for (int i = 0; i < 3; ++i) {
        rt.write16(0x06096A30u, kSeq[i]);
        rt.master_cpu().pc = 0x002E8970u;
        rt.master_cpu().pr = 0x06004000u;
        THOR_ASSERT(rt.step());
        THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
        THOR_ASSERT(rt.read8(0x002FDF4Cu) == static_cast<uint8_t>(i + 1));
    }
    THOR_ASSERT(rt.bios_state().game_native_calls == 6u);
}

void test_p75_79_batches_crc_and_ops() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before CRC qualification: P79 0TH2 (0x06061A6C) and P77 LOW (0x002E9CE0) stay unhit.
    rt.write16(0x06061A6Cu, 0x000Bu); // RTS
    rt.write16(0x06061A6Eu, 0x0009u); // NOP
    rt.master_cpu().pc = 0x06061A6Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002E9CE0u, 0x000Bu); // RTS
    rt.write16(0x002E9CE2u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002E9CE0u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and test P79 actor slot counter (0x06061A6C: 2 matching kind-54 slots, 43 polls).
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    constexpr uint32_t kActorBase = 0x06089278u;
    constexpr uint32_t kActorStride = 0x0114u;
    rt.write16(kActorBase + kActorStride * 1u + 0u, 54u);
    rt.write16(kActorBase + kActorStride * 1u + 2u, 0x0020u);
    rt.write16(kActorBase + kActorStride * 1u + 118u, 0x00FFu);
    rt.write16(kActorBase + kActorStride * 2u + 0u, 54u);
    rt.write16(kActorBase + kActorStride * 2u + 2u, 0x0000u);
    rt.write16(kActorBase + kActorStride * 2u + 118u, 0x00FFu);
    rt.write16(kActorBase + kActorStride * 5u + 0u, 54u);
    rt.write16(kActorBase + kActorStride * 5u + 2u, 0x0021u);
    rt.write16(kActorBase + kActorStride * 5u + 118u, 0x00FFu);
    rt.master_cpu().pc = 0x06061A6Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 2u);
    THOR_ASSERT(rt.bios_state().poll_calls == 43u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 1u);

    // 3. Test P79 actor flag mask + native tail-jump into native P122-4 0x0602D990 -> P137-1 0x0602D426.
    constexpr uint32_t kObj = 0x060AA300u;
    constexpr uint32_t kHitList = 0x06088D14u;
    rt.write8(kObj + 5u, 0x01u);
    rt.write8(kObj + 7u, 0xFFu);
    rt.write16(kObj + 16u, 0u);
    rt.write16(kObj + 20u, 0u);
    rt.write16(kObj + 24u, 0u);
    rt.write8(kObj + 31u, 0xFFu);
    rt.write8(kObj + 32u, 1u);
    rt.write8(kObj + 33u, 0xFFu);
    rt.write8(kObj + 34u, 1u);
    rt.write16(kHitList + 0u, 1u);
    rt.write16(kHitList + 16u, 0u);
    rt.write16(kHitList + 20u, 0u);
    rt.write16(kHitList + 24u, 0u);
    rt.write8(kHitList + 31u, 0xFEu);
    rt.write8(kHitList + 32u, 2u);
    rt.write8(kHitList + 33u, 0xFEu);
    rt.write8(kHitList + 34u, 2u);
    rt.master_cpu().r[4] = kObj;
    rt.master_cpu().pc = 0x0602E47Eu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.read8(kObj + 7u) == 0xABu);
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 1u);
    THOR_ASSERT(rt.read16(kObj + 0x7Eu) == 23u);
    THOR_ASSERT(rt.read16(kObj + 0x4Cu) == 19u);
    THOR_ASSERT(rt.bios_state().game_native_calls >= 3u);

    // 4. Qualify TH2.LOW and test P77-2a bounds guard + stack restoration (0x002E9CE0 with r4=3).
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    const uint64_t calls_before_low = rt.bios_state().game_native_calls;
    const uint32_t sp_before = rt.master_cpu().r[15];
    rt.master_cpu().r[4] = 3u;
    rt.master_cpu().r[0] = 0x1234u;
    rt.master_cpu().pc = 0x002E9CE0u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 0u);
    THOR_ASSERT(rt.master_cpu().r[15] == sp_before);
    THOR_ASSERT(rt.bios_state().game_native_calls == calls_before_low + 1u);
}

void test_p80_84_batches_crc_and_ops() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before CRC qualification: P80-4 (0x06030250) and P82-5 LOW (0x002EB974) stay unhit.
    rt.write16(0x06030250u, 0x000Bu); // RTS
    rt.write16(0x06030252u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x06030250u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002EB974u, 0x000Bu); // RTS
    rt.write16(0x002EB976u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002EB974u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and test P80-4 state init (0x06030250, s1) and P84-4 flag cleanup (0x0603BD66, s8).
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    constexpr uint32_t kObj = 0x060AA400u;
    rt.write8(kObj + 30u, 2u);
    rt.write8(kObj + 0x95u, 7u);
    rt.write16(kObj + 124u, 0x1122u);
    rt.write16(kObj + 24u, 100u);
    rt.master_cpu().r[4] = kObj;
    rt.master_cpu().pc = 0x06030250u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read16(kObj + 0x00DAu) == 1u);
    THOR_ASSERT(rt.read16(kObj + 0x00DCu) == 0x1122u);
    THOR_ASSERT(rt.read16(kObj + 0x00D8u) == 7u);
    THOR_ASSERT(rt.read16(kObj + 24u) == 148u);
    THOR_ASSERT(rt.read16(kObj + 12u) == 48u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 1u);

    rt.write16(kObj + 0x0080u, 0xFFFFu);
    rt.write8(kObj + 95u, 5u);
    rt.write8(kObj + 7u, 0x09u);
    rt.master_cpu().r[4] = kObj;
    rt.master_cpu().pc = 0x0603BD66u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read8(kObj + 95u) == 0u);
    THOR_ASSERT(rt.read8(kObj + 7u) == 0x10u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 2u);

    // 3. Qualify TH2.LOW and test P82-5 early guard (0x002EB974: timer >= 0 and word(sub+4) == 0).
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    rt.write16(kObj + 0x0080u, 4u);
    rt.write16(kObj + 0x00D8u, 0u);
    rt.master_cpu().r[4] = kObj;
    rt.master_cpu().pc = 0x002EB974u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 3u);
}

void test_p85_89_batches_crc_and_ops() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before CRC qualification: P85-1 (0x060604FC) and P88-2 LOW (0x002EBE8C) stay unhit.
    rt.write16(0x060604FCu, 0x000Bu); // RTS
    rt.write16(0x060604FEu, 0x0009u); // NOP
    rt.master_cpu().pc = 0x060604FCu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002EBE8Cu, 0x000Bu); // RTS
    rt.write16(0x002EBE8Eu, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002EBE8Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and test P85-1 (0x060604FC) invoking non-dispatched 0x0600E380 + timer expiry.
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    rt.write16(0x0600E380u, 0xE001u); // MOV #1, R0
    rt.write16(0x0600E382u, 0x000Bu); // RTS
    rt.write16(0x0600E384u, 0x0009u); // NOP
    constexpr uint32_t kObj = 0x060AA500u;
    rt.write16(kObj + 0x00ECu, 2u); // r13 + 24 (r13 = kObj + 0xD4)
    rt.write16(kObj + 0x0080u, 0u); // decrements to -1
    rt.write8(kObj + 5u, 0x01u);
    rt.master_cpu().r[4] = kObj;
    rt.master_cpu().pc = 0x060604FCu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read16(kObj + 0x00E2u) == 0x00A0u);
    THOR_ASSERT(rt.read16(kObj + 76u) == 2u);
    THOR_ASSERT(rt.read16(kObj + 126u) == 12u);
    THOR_ASSERT(rt.read16(kObj + 0x00F0u) == 90u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 1u);

    // 3. Qualify TH2.LOW and test P88-2 neutral guard (0x002EBE8C: w4 == 0 and w80 == 0).
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    rt.write16(kObj + 0x0080u, 0u);
    rt.write16(kObj + 0x00D8u, 0u);
    rt.master_cpu().r[4] = kObj;
    rt.master_cpu().pc = 0x002EBE8Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 2u);
}

void test_p90_99_batches_crc_and_ops() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before CRC qualification: P94-4 (0x0602FB80) and P99-5 (0x0604CAFC) stay unhit.
    rt.write16(0x0602FB80u, 0x000Bu); // RTS
    rt.write16(0x0602FB82u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x0602FB80u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x0604CAFCu, 0x000Bu); // RTS
    rt.write16(0x0604CAFEu, 0x0009u); // NOP
    rt.master_cpu().pc = 0x0604CAFCu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and test P94-4 (0x0602FB80, s11) init case 5 and P99-5 (0x0604CAFC, s27) countdown.
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    constexpr uint32_t kObj = 0x060AA600u;
    rt.write8(kObj + 30u, 5u);
    rt.write8(kObj + 0x0095u, 0x2Au);
    rt.master_cpu().r[4] = kObj;
    rt.master_cpu().pc = 0x0602FB80u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read16(kObj + 126u) == 7u);
    THOR_ASSERT(rt.read16(kObj + 128u) == 60u);
    THOR_ASSERT(rt.read16(kObj + 0x00DCu) == 0x2Au); // r5 + 8 where r5 = kObj + 0xD4
    rt.write8(kObj + 30u, 1u); // ensure cleanup path also runs
    THOR_ASSERT(rt.read8(kObj + 30u) == 1u);

    rt.write16(kObj + 0x00E4u, 1u); // r13 + 16
    rt.write16(kObj + 0x00E2u, 3u); // r13 + 14
    rt.master_cpu().r[4] = kObj;
    rt.master_cpu().pc = 0x0604CAFCu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read16(kObj + 0x00E2u) == 2u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 2u);
}

} // namespace

int main() {
    std::cout << "[TEST] Running Standalone 0TH2/TH2.LOW P70..P99 batch dispatch suite...\n";
    test_p70_74_batches_crc_and_ops();
    test_p75_79_batches_crc_and_ops();
    test_p80_84_batches_crc_and_ops();
    test_p85_89_batches_crc_and_ops();
    test_p90_99_batches_crc_and_ops();
    std::cout << "[TEST] Standalone P70..P99 batch dispatch tests PASSED.\n";
    return 0;
}
