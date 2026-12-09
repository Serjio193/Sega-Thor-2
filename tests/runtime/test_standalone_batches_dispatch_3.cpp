/// @file test_standalone_batches_dispatch_3.cpp
/// @brief Verification tests for `0TH2.BIN` (`k0Th2Crc32`) and `TH2.LOW` (`kTh2LowCrc32`) P100..P147 batch dispatch.

#include "thor/game/overlay_generation.hpp"
#include "thor/runtime/standalone_runtime.hpp"
#include "tests/sh2/test_framework.hpp"

#include <cstdint>
#include <iostream>

namespace {

void test_p100_119_batches_crc_and_ops() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before CRC qualification: P111-1 (0x0604D2B6) and P112-2 LOW (0x002F804E) stay unhit.
    rt.write16(0x0604D2B6u, 0x000Bu); // RTS
    rt.write16(0x0604D2B8u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x0604D2B6u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002F804Eu, 0x000Bu); // RTS
    rt.write16(0x002F8050u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002F804Eu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and test P111-1 (0x0604D2B6 byte store), P111-1 fix (0x0601EAFE), and P111-2 (0x06064932).
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    constexpr uint32_t kObj = 0x060AA700u;
    rt.write8(kObj + 21u, 0u);
    rt.master_cpu().r[4] = kObj;
    rt.master_cpu().pc = 0x0604D2B6u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[1] == 7u);
    THOR_ASSERT(rt.master_cpu().r[0] == 21u);
    THOR_ASSERT(rt.read8(kObj + 21u) == 7u);

    rt.master_cpu().pc = 0x0601EAFEu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);

    rt.master_cpu().r[0] = 0x5555u;
    rt.master_cpu().pc = 0x06064932u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 0u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 3u);

    // 3. Qualify TH2.LOW and test P112-2 bsrf trampoline (0x002F804E -> 0x002F8052 + 0x6FFEu = 0x002FF050).
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    rt.write16(0x002FF050u, 0xE005u); // MOV #5, R0
    rt.write16(0x002FF052u, 0x000Bu); // RTS
    rt.write16(0x002FF054u, 0x0009u); // NOP
    rt.master_cpu().r[0] = 0x00006FFEu;
    rt.master_cpu().pc = 0x002F804Eu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 5u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 4u);
}

void test_p120_147_batches_crc_and_ops() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before CRC qualification: P129-2 (0x06004108) and P121-2 LOW (0x002EB9F0) stay unhit.
    rt.write16(0x06004108u, 0x000Bu); // RTS
    rt.write16(0x0600410Au, 0x0009u); // NOP
    rt.master_cpu().pc = 0x06004108u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002EB9F0u, 0x000Bu); // RTS
    rt.write16(0x002EB9F2u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002EB9F0u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and test P129-2 leaf byte-stream decompressor (0x06004108).
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    constexpr uint32_t kSrc = 0x060AA800u;
    constexpr uint32_t kDst = 0x060AA900u;
    rt.write8(kSrc + 0u, 0x05u); // block end offset = 5 bytes (LE low)
    rt.write8(kSrc + 1u, 0x00u); // LE high
    rt.write8(kSrc + 2u, 0x02u); // literal run count = 2 bytes
    rt.write8(kSrc + 3u, 0x41u);
    rt.write8(kSrc + 4u, 0x42u);
    rt.write8(kSrc + 5u, 0x00u); // stream terminator
    rt.write8(kDst + 0u, 0x00u);
    rt.write8(kDst + 1u, 0x00u);
    rt.master_cpu().r[4] = kSrc;
    rt.master_cpu().r[5] = kDst;
    rt.master_cpu().pc = 0x06004108u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read8(kDst + 0u) == 0x41u);
    THOR_ASSERT(rt.read8(kDst + 1u) == 0x42u);
    THOR_ASSERT(rt.read32(0x060B3D0Cu) == kSrc + 6u);
    THOR_ASSERT(rt.read32(0x060B3D10u) == kDst + 2u);
    THOR_ASSERT(rt.read32(0x060B3D14u) == 2u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 1u);

    // 3. Qualify TH2.LOW and test P121-2 early-countdown helper (0x002EB9F0).
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    constexpr uint32_t kActor = 0x060AAA00u;
    rt.write32(kActor + 48u, 5u);
    rt.write16(kActor + 80u, 10u);
    rt.write8(kActor + 98u, 2u);
    rt.master_cpu().r[4] = kActor;
    rt.master_cpu().pc = 0x002EB9F0u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 0xFFFFFFFFu);
    THOR_ASSERT(rt.read32(kActor + 48u) == 0u);
    THOR_ASSERT(rt.read16(kActor + 80u) == 11u);
    THOR_ASSERT(rt.read8(kActor + 98u) == 1u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 2u);
}

} // namespace

int main() {
    std::cout << "[TEST] Running Standalone 0TH2/TH2.LOW P100..P147 batch dispatch suite...\n";
    test_p100_119_batches_crc_and_ops();
    test_p120_147_batches_crc_and_ops();
    std::cout << "[TEST] Standalone P100..P147 batch dispatch tests PASSED.\n";
    return 0;
}
