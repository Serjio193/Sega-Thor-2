// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06014EE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    state.pc = 0x06014EE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06014EE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (6));
    state.pc = 0x06014EE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x06014EEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06014EECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (6));
    state.pc = branch_taken ? 0x06014F02u : 0x06014EF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.pc = 0x06014EF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x06014EF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06014EF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[3])));
    state.pc = 0x06014EF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06014EFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014F02u : 0x06014EFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x06014EFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    state.pc = 0x06014F00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06014F02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (6));
    state.pc = 0x06014F04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x06014F06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06014F08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (6));
    state.pc = branch_taken ? 0x06014F1Eu : 0x06014F0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.pc = 0x06014F0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x06014F10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06014F12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[3])));
    state.pc = 0x06014F14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06014F16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014F1Eu : 0x06014F18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x06014F1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    state.pc = 0x06014F1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06014F1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (6));
    state.pc = 0x06014F20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[6]);
    state.pc = 0x06014F22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (6));
    state.pc = branch_taken ? 0x06014EB2u : 0x06014F26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x06014F88u);
    state.pc = 0x06014F28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x06014F8Cu);
    state.pc = 0x06014F2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14]);
    state.pc = 0x06014F2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x06014F2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06014F3Eu : 0x06014F30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[11];
    state.pr = 0x06014F34u;
    state.pc = 0x06014A34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06014F36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014F3Cu : 0x06014F38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015212u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[13]);
    state.pc = 0x06014F3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x06014F40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06014F84u))));
    state.pc = 0x06014F42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 20, state.r[3]);
    state.pc = 0x06014F44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[8];
    state.pc = 0x06014F46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[8];
    state.pc = 0x06014F48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 16, state.r[2]);
    state.pc = 0x06014F4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[3]);
    state.pc = 0x06014F4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = 32;
    state.pc = 0x060151F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x06014F52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06014F54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x06014F56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x06014F58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06014F5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x06014F5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06014F5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[8];
    state.pc = 0x06014F60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x06014F62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06014F64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06014F90u : 0x06014F66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[4];
    state.pc = 0x06014F68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06014F6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.pc = 0x06014F6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06014F6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x06014F70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[5]));
    state.pc = 0x06014F72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[8];
    state.pc = 0x06014F74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.pc = 0x06014F76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 24;
    state.pc = 0x06014F78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06014F7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5] + 1))));
    state.pc = 0x06014F7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06014F7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 32, state.r[4]);
    state.pc = 0x06014F80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x06014F96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x06014F92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[9]));
    state.pc = 0x06014F94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014F52u : 0x06014F96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[9]));
    state.pc = 0x06014F98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06014FF6u : 0x06014F9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x06014F9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06014F9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014F9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.pc = 0x06014FA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06014FA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x06014FA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06014FA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[8];
    state.pc = 0x06014FA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x06014FAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06014FACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06014FF0u : 0x06014FAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[4];
    state.pc = 0x06014FB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x06014FB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06014FB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.pc = 0x06014FB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06014FB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x06014FBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[5]));
    state.pc = 0x06014FBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[8];
    state.pc = 0x06014FBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[6]));
    state.pc = 0x06014FC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5] + 1))));
    state.pc = 0x06014FC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06014FC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[7]) > static_cast<int32_t>(state.r[6]));
    state.pc = 0x06014FC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06014FD6u : 0x06014FC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[7]) == static_cast<int32_t>(state.r[6]));
    state.pc = 0x06014FCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014FF0u : 0x06014FCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.pc = 0x06014FCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 24;
    state.pc = 0x06014FD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06014FD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x06014FD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06014FF0u : 0x06014FD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[4];
    state.pc = 0x06014FD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06014FDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.pc = 0x06014FDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06014FDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x06014FE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[5]));
    state.pc = 0x06014FE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[8];
    state.pc = 0x06014FE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.pc = 0x06014FE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 24;
    state.pc = 0x06014FE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06014FEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5] + 1))));
    state.pc = 0x06014FECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06014FEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 32, state.r[4]);
    state.pc = 0x06014FF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x06014FF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[9]));
    state.pc = 0x06014FF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014F9Au : 0x06014FF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x06014FF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06015018u))));
    state.pc = 0x06014FFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x06014FFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06014FFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014FFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[10];
    state.pc = 0x06015000u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015000(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06015002u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015002(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06015004u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015004(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601501Au : 0x06015006u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015006(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[4];
    state.pc = 0x06015008u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015008(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x0601500Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601500A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[10];
    state.pc = 0x0601500Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601500C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x0601500Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601500E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 2))));
    state.pc = 0x06015010u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015010(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 28, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06015012u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015012(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 12, state.r[4]);
    state.pc = 0x06015014u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015014(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015050u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601501A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[4];
    state.pc = 0x0601501Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601501C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x0601501Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601501E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[10];
    state.pc = 0x06015020u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015020(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x06015022u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015022(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x06015024u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015024(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[3]);
    state.pc = 0x06015026u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015026(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[6]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x06015028u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015028(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601503Au : 0x0601502Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601502A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[6]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x0601502Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601502C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015048u : 0x0601502Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601502E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 2))));
    state.pc = 0x06015030u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015030(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06015032u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015032(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x06015034u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015034(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 28))));
    state.pc = 0x06015036u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015036(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[0]));
    state.pc = 0x06015038u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015038(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015048u : 0x0601503Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601503A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[4];
    state.pc = 0x0601503Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601503C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x0601503Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601503E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[10];
    state.pc = 0x06015040u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015040(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x06015042u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015042(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 2))));
    state.pc = 0x06015044u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015044(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 28, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06015046u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015046(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 12, state.r[4]);
    state.pc = 0x06015048u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015048(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x0601504Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601504A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 7;
    state.pc = 0x0601504Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601504C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0601504Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601504E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014FFAu : 0x06015050u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015050(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x06015052u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015052(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x06015054u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015054(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06015056u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015056(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x06015058u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015058(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601505Eu : 0x0601505Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601505A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015166u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601505E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 15))));
    state.pc = 0x06015060u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015060(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.pc = 0x06015062u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015062(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15] + 4, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015064u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015064(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 12);
    state.pc = 0x06015066u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015066(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015068u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015068(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[10];
    state.pc = 0x0601506Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601506A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0601506Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601506C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    state.pc = 0x0601506Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601506E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601508Eu : 0x06015070u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015070(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06015072u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015072(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x06015074u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015074(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015076u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015076(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015078u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015078(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x0601507Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601507A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0601507Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601507C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x0601507Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601507E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015080u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015080(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.pc = 0x06015082u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015082(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015084u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015084(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x06015086u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015086(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015088u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015088(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0601508Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601508A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x0601508Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601508C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[3]);
    state.pc = 0x0601508Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601508E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x06015090u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015090(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 12);
    state.pc = 0x06015092u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015092(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 5;
    state.pc = 0x06015094u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015094(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x06015096u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015096(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06015098u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015098(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[10];
    state.pc = 0x0601509Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601509A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0601509Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601509C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0601509Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601509E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060150A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060150A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060150A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060150A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[11];
    state.pc = 0x060150A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x060150AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060150ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.pc = 0x060150AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060150B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060150B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[11];
    state.pc = 0x060150B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060150B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060150B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 32);
    state.pc = 0x060150BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060150BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060150BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[11];
    state.pc = 0x060150C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x060150C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x060150C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x060150C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[2];
    state.pc = 0x060150C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pc = 0x060150CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[8];
    state.pc = 0x060150CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 2))));
    state.pc = 0x060150CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060150D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060150D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x060150D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060150D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060150D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[11];
    state.pc = 0x060150DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3] + 4, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060150DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060150DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x060150E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[3]);
    state.pc = 0x060150E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[3];
    state.pc = 0x060150E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x060150E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x060150E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x060150EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 14;
    state.pc = 0x060150ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x060150EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060150F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.pc = 0x060150F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x060150F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x060150F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x060150F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060150FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060150FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 3))));
    state.pc = 0x060150FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060150FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015100u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015100(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015102u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015102(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[11];
    state.pc = 0x06015104u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015104(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015106u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015106(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06015108u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015108(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x0601510Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601510A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[3]);
    state.pc = 0x0601510Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601510C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 4))));
    state.pc = 0x0601510Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601510E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 1;
    state.pc = 0x06015110u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015110(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015228u);
    state.pc = 0x06015112u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015112(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x06015114u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015114(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06015116u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015116(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.pc = 0x06015118u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015118(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x0601511Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601511A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0601511Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601511C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0601511Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601511E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x06015120u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015120(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06015122u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015122(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06015124u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015124(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.pc = 0x06015126u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015126(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015128u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015128(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0601512Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601512A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x0601512Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601512C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0601512Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601512E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06015130u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015130(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.r[5] += 1;
    state.pc = 0x06015132u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015132(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015134u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015134(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015136u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015136(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x06015138u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015138(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0601513Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601513A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x0601513Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601513C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.pc = 0x0601513Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601513E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015140u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015140(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015142u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015142(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x06015144u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015144(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2] + 4, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015146u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015146(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06015148u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015148(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0601514Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601514A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0601514Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601514C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x0601514Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601514E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x06015150u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015150(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2] + 5, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015152u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015152(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06015154u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015154(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x06015156u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015156(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[2]);
    state.pc = 0x06015158u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015158(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0601515Au;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s25(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06014EE2u: bb_0th2_06014EE2(cpu, mem); return 1u;
        case 0x06014EE4u: bb_0th2_06014EE4(cpu, mem); return 1u;
        case 0x06014EE6u: bb_0th2_06014EE6(cpu, mem); return 1u;
        case 0x06014EE8u: bb_0th2_06014EE8(cpu, mem); return 1u;
        case 0x06014EEAu: bb_0th2_06014EEA(cpu, mem); return 1u;
        case 0x06014EECu: bb_0th2_06014EEC(cpu, mem); return 2u;
        case 0x06014EF0u: bb_0th2_06014EF0(cpu, mem); return 1u;
        case 0x06014EF2u: bb_0th2_06014EF2(cpu, mem); return 1u;
        case 0x06014EF4u: bb_0th2_06014EF4(cpu, mem); return 1u;
        case 0x06014EF6u: bb_0th2_06014EF6(cpu, mem); return 1u;
        case 0x06014EF8u: bb_0th2_06014EF8(cpu, mem); return 1u;
        case 0x06014EFAu: bb_0th2_06014EFA(cpu, mem); return 1u;
        case 0x06014EFCu: bb_0th2_06014EFC(cpu, mem); return 1u;
        case 0x06014EFEu: bb_0th2_06014EFE(cpu, mem); return 1u;
        case 0x06014F00u: bb_0th2_06014F00(cpu, mem); return 1u;
        case 0x06014F02u: bb_0th2_06014F02(cpu, mem); return 1u;
        case 0x06014F04u: bb_0th2_06014F04(cpu, mem); return 1u;
        case 0x06014F06u: bb_0th2_06014F06(cpu, mem); return 1u;
        case 0x06014F08u: bb_0th2_06014F08(cpu, mem); return 2u;
        case 0x06014F0Cu: bb_0th2_06014F0C(cpu, mem); return 1u;
        case 0x06014F0Eu: bb_0th2_06014F0E(cpu, mem); return 1u;
        case 0x06014F10u: bb_0th2_06014F10(cpu, mem); return 1u;
        case 0x06014F12u: bb_0th2_06014F12(cpu, mem); return 1u;
        case 0x06014F14u: bb_0th2_06014F14(cpu, mem); return 1u;
        case 0x06014F16u: bb_0th2_06014F16(cpu, mem); return 1u;
        case 0x06014F18u: bb_0th2_06014F18(cpu, mem); return 1u;
        case 0x06014F1Au: bb_0th2_06014F1A(cpu, mem); return 1u;
        case 0x06014F1Cu: bb_0th2_06014F1C(cpu, mem); return 1u;
        case 0x06014F1Eu: bb_0th2_06014F1E(cpu, mem); return 1u;
        case 0x06014F20u: bb_0th2_06014F20(cpu, mem); return 1u;
        case 0x06014F22u: bb_0th2_06014F22(cpu, mem); return 2u;
        case 0x06014F26u: bb_0th2_06014F26(cpu, mem); return 1u;
        case 0x06014F28u: bb_0th2_06014F28(cpu, mem); return 1u;
        case 0x06014F2Au: bb_0th2_06014F2A(cpu, mem); return 1u;
        case 0x06014F2Cu: bb_0th2_06014F2C(cpu, mem); return 1u;
        case 0x06014F2Eu: bb_0th2_06014F2E(cpu, mem); return 1u;
        case 0x06014F30u: bb_0th2_06014F30(cpu, mem); return 2u;
        case 0x06014F34u: bb_0th2_06014F34(cpu, mem); return 1u;
        case 0x06014F36u: bb_0th2_06014F36(cpu, mem); return 1u;
        case 0x06014F38u: bb_0th2_06014F38(cpu, mem); return 2u;
        case 0x06014F3Cu: bb_0th2_06014F3C(cpu, mem); return 1u;
        case 0x06014F3Eu: bb_0th2_06014F3E(cpu, mem); return 1u;
        case 0x06014F40u: bb_0th2_06014F40(cpu, mem); return 1u;
        case 0x06014F42u: bb_0th2_06014F42(cpu, mem); return 1u;
        case 0x06014F44u: bb_0th2_06014F44(cpu, mem); return 1u;
        case 0x06014F46u: bb_0th2_06014F46(cpu, mem); return 1u;
        case 0x06014F48u: bb_0th2_06014F48(cpu, mem); return 1u;
        case 0x06014F4Au: bb_0th2_06014F4A(cpu, mem); return 1u;
        case 0x06014F4Cu: bb_0th2_06014F4C(cpu, mem); return 2u;
        case 0x06014F50u: bb_0th2_06014F50(cpu, mem); return 1u;
        case 0x06014F52u: bb_0th2_06014F52(cpu, mem); return 1u;
        case 0x06014F54u: bb_0th2_06014F54(cpu, mem); return 1u;
        case 0x06014F56u: bb_0th2_06014F56(cpu, mem); return 1u;
        case 0x06014F58u: bb_0th2_06014F58(cpu, mem); return 1u;
        case 0x06014F5Au: bb_0th2_06014F5A(cpu, mem); return 1u;
        case 0x06014F5Cu: bb_0th2_06014F5C(cpu, mem); return 1u;
        case 0x06014F5Eu: bb_0th2_06014F5E(cpu, mem); return 1u;
        case 0x06014F60u: bb_0th2_06014F60(cpu, mem); return 1u;
        case 0x06014F62u: bb_0th2_06014F62(cpu, mem); return 1u;
        case 0x06014F64u: bb_0th2_06014F64(cpu, mem); return 1u;
        case 0x06014F66u: bb_0th2_06014F66(cpu, mem); return 1u;
        case 0x06014F68u: bb_0th2_06014F68(cpu, mem); return 1u;
        case 0x06014F6Au: bb_0th2_06014F6A(cpu, mem); return 1u;
        case 0x06014F6Cu: bb_0th2_06014F6C(cpu, mem); return 1u;
        case 0x06014F6Eu: bb_0th2_06014F6E(cpu, mem); return 1u;
        case 0x06014F70u: bb_0th2_06014F70(cpu, mem); return 1u;
        case 0x06014F72u: bb_0th2_06014F72(cpu, mem); return 1u;
        case 0x06014F74u: bb_0th2_06014F74(cpu, mem); return 1u;
        case 0x06014F76u: bb_0th2_06014F76(cpu, mem); return 1u;
        case 0x06014F78u: bb_0th2_06014F78(cpu, mem); return 1u;
        case 0x06014F7Au: bb_0th2_06014F7A(cpu, mem); return 1u;
        case 0x06014F7Cu: bb_0th2_06014F7C(cpu, mem); return 1u;
        case 0x06014F7Eu: bb_0th2_06014F7E(cpu, mem); return 1u;
        case 0x06014F80u: bb_0th2_06014F80(cpu, mem); return 2u;
        case 0x06014F90u: bb_0th2_06014F90(cpu, mem); return 1u;
        case 0x06014F92u: bb_0th2_06014F92(cpu, mem); return 1u;
        case 0x06014F94u: bb_0th2_06014F94(cpu, mem); return 1u;
        case 0x06014F96u: bb_0th2_06014F96(cpu, mem); return 1u;
        case 0x06014F98u: bb_0th2_06014F98(cpu, mem); return 1u;
        case 0x06014F9Au: bb_0th2_06014F9A(cpu, mem); return 1u;
        case 0x06014F9Cu: bb_0th2_06014F9C(cpu, mem); return 1u;
        case 0x06014F9Eu: bb_0th2_06014F9E(cpu, mem); return 1u;
        case 0x06014FA0u: bb_0th2_06014FA0(cpu, mem); return 1u;
        case 0x06014FA2u: bb_0th2_06014FA2(cpu, mem); return 1u;
        case 0x06014FA4u: bb_0th2_06014FA4(cpu, mem); return 1u;
        case 0x06014FA6u: bb_0th2_06014FA6(cpu, mem); return 1u;
        case 0x06014FA8u: bb_0th2_06014FA8(cpu, mem); return 1u;
        case 0x06014FAAu: bb_0th2_06014FAA(cpu, mem); return 1u;
        case 0x06014FACu: bb_0th2_06014FAC(cpu, mem); return 1u;
        case 0x06014FAEu: bb_0th2_06014FAE(cpu, mem); return 1u;
        case 0x06014FB0u: bb_0th2_06014FB0(cpu, mem); return 1u;
        case 0x06014FB2u: bb_0th2_06014FB2(cpu, mem); return 1u;
        case 0x06014FB4u: bb_0th2_06014FB4(cpu, mem); return 1u;
        case 0x06014FB6u: bb_0th2_06014FB6(cpu, mem); return 1u;
        case 0x06014FB8u: bb_0th2_06014FB8(cpu, mem); return 1u;
        case 0x06014FBAu: bb_0th2_06014FBA(cpu, mem); return 1u;
        case 0x06014FBCu: bb_0th2_06014FBC(cpu, mem); return 1u;
        case 0x06014FBEu: bb_0th2_06014FBE(cpu, mem); return 1u;
        case 0x06014FC0u: bb_0th2_06014FC0(cpu, mem); return 1u;
        case 0x06014FC2u: bb_0th2_06014FC2(cpu, mem); return 1u;
        case 0x06014FC4u: bb_0th2_06014FC4(cpu, mem); return 1u;
        case 0x06014FC6u: bb_0th2_06014FC6(cpu, mem); return 1u;
        case 0x06014FC8u: bb_0th2_06014FC8(cpu, mem); return 1u;
        case 0x06014FCAu: bb_0th2_06014FCA(cpu, mem); return 1u;
        case 0x06014FCCu: bb_0th2_06014FCC(cpu, mem); return 1u;
        case 0x06014FCEu: bb_0th2_06014FCE(cpu, mem); return 1u;
        case 0x06014FD0u: bb_0th2_06014FD0(cpu, mem); return 1u;
        case 0x06014FD2u: bb_0th2_06014FD2(cpu, mem); return 1u;
        case 0x06014FD4u: bb_0th2_06014FD4(cpu, mem); return 1u;
        case 0x06014FD6u: bb_0th2_06014FD6(cpu, mem); return 1u;
        case 0x06014FD8u: bb_0th2_06014FD8(cpu, mem); return 1u;
        case 0x06014FDAu: bb_0th2_06014FDA(cpu, mem); return 1u;
        case 0x06014FDCu: bb_0th2_06014FDC(cpu, mem); return 1u;
        case 0x06014FDEu: bb_0th2_06014FDE(cpu, mem); return 1u;
        case 0x06014FE0u: bb_0th2_06014FE0(cpu, mem); return 1u;
        case 0x06014FE2u: bb_0th2_06014FE2(cpu, mem); return 1u;
        case 0x06014FE4u: bb_0th2_06014FE4(cpu, mem); return 1u;
        case 0x06014FE6u: bb_0th2_06014FE6(cpu, mem); return 1u;
        case 0x06014FE8u: bb_0th2_06014FE8(cpu, mem); return 1u;
        case 0x06014FEAu: bb_0th2_06014FEA(cpu, mem); return 1u;
        case 0x06014FECu: bb_0th2_06014FEC(cpu, mem); return 1u;
        case 0x06014FEEu: bb_0th2_06014FEE(cpu, mem); return 1u;
        case 0x06014FF0u: bb_0th2_06014FF0(cpu, mem); return 1u;
        case 0x06014FF2u: bb_0th2_06014FF2(cpu, mem); return 1u;
        case 0x06014FF4u: bb_0th2_06014FF4(cpu, mem); return 1u;
        case 0x06014FF6u: bb_0th2_06014FF6(cpu, mem); return 1u;
        case 0x06014FF8u: bb_0th2_06014FF8(cpu, mem); return 1u;
        case 0x06014FFAu: bb_0th2_06014FFA(cpu, mem); return 1u;
        case 0x06014FFCu: bb_0th2_06014FFC(cpu, mem); return 1u;
        case 0x06014FFEu: bb_0th2_06014FFE(cpu, mem); return 1u;
        case 0x06015000u: bb_0th2_06015000(cpu, mem); return 1u;
        case 0x06015002u: bb_0th2_06015002(cpu, mem); return 1u;
        case 0x06015004u: bb_0th2_06015004(cpu, mem); return 1u;
        case 0x06015006u: bb_0th2_06015006(cpu, mem); return 1u;
        case 0x06015008u: bb_0th2_06015008(cpu, mem); return 1u;
        case 0x0601500Au: bb_0th2_0601500A(cpu, mem); return 1u;
        case 0x0601500Cu: bb_0th2_0601500C(cpu, mem); return 1u;
        case 0x0601500Eu: bb_0th2_0601500E(cpu, mem); return 1u;
        case 0x06015010u: bb_0th2_06015010(cpu, mem); return 1u;
        case 0x06015012u: bb_0th2_06015012(cpu, mem); return 1u;
        case 0x06015014u: bb_0th2_06015014(cpu, mem); return 2u;
        case 0x0601501Au: bb_0th2_0601501A(cpu, mem); return 1u;
        case 0x0601501Cu: bb_0th2_0601501C(cpu, mem); return 1u;
        case 0x0601501Eu: bb_0th2_0601501E(cpu, mem); return 1u;
        case 0x06015020u: bb_0th2_06015020(cpu, mem); return 1u;
        case 0x06015022u: bb_0th2_06015022(cpu, mem); return 1u;
        case 0x06015024u: bb_0th2_06015024(cpu, mem); return 1u;
        case 0x06015026u: bb_0th2_06015026(cpu, mem); return 1u;
        case 0x06015028u: bb_0th2_06015028(cpu, mem); return 1u;
        case 0x0601502Au: bb_0th2_0601502A(cpu, mem); return 1u;
        case 0x0601502Cu: bb_0th2_0601502C(cpu, mem); return 1u;
        case 0x0601502Eu: bb_0th2_0601502E(cpu, mem); return 1u;
        case 0x06015030u: bb_0th2_06015030(cpu, mem); return 1u;
        case 0x06015032u: bb_0th2_06015032(cpu, mem); return 1u;
        case 0x06015034u: bb_0th2_06015034(cpu, mem); return 1u;
        case 0x06015036u: bb_0th2_06015036(cpu, mem); return 1u;
        case 0x06015038u: bb_0th2_06015038(cpu, mem); return 1u;
        case 0x0601503Au: bb_0th2_0601503A(cpu, mem); return 1u;
        case 0x0601503Cu: bb_0th2_0601503C(cpu, mem); return 1u;
        case 0x0601503Eu: bb_0th2_0601503E(cpu, mem); return 1u;
        case 0x06015040u: bb_0th2_06015040(cpu, mem); return 1u;
        case 0x06015042u: bb_0th2_06015042(cpu, mem); return 1u;
        case 0x06015044u: bb_0th2_06015044(cpu, mem); return 1u;
        case 0x06015046u: bb_0th2_06015046(cpu, mem); return 1u;
        case 0x06015048u: bb_0th2_06015048(cpu, mem); return 1u;
        case 0x0601504Au: bb_0th2_0601504A(cpu, mem); return 1u;
        case 0x0601504Cu: bb_0th2_0601504C(cpu, mem); return 1u;
        case 0x0601504Eu: bb_0th2_0601504E(cpu, mem); return 1u;
        case 0x06015050u: bb_0th2_06015050(cpu, mem); return 1u;
        case 0x06015052u: bb_0th2_06015052(cpu, mem); return 1u;
        case 0x06015054u: bb_0th2_06015054(cpu, mem); return 1u;
        case 0x06015056u: bb_0th2_06015056(cpu, mem); return 1u;
        case 0x06015058u: bb_0th2_06015058(cpu, mem); return 1u;
        case 0x0601505Au: bb_0th2_0601505A(cpu, mem); return 2u;
        case 0x0601505Eu: bb_0th2_0601505E(cpu, mem); return 1u;
        case 0x06015060u: bb_0th2_06015060(cpu, mem); return 1u;
        case 0x06015062u: bb_0th2_06015062(cpu, mem); return 1u;
        case 0x06015064u: bb_0th2_06015064(cpu, mem); return 1u;
        case 0x06015066u: bb_0th2_06015066(cpu, mem); return 1u;
        case 0x06015068u: bb_0th2_06015068(cpu, mem); return 1u;
        case 0x0601506Au: bb_0th2_0601506A(cpu, mem); return 1u;
        case 0x0601506Cu: bb_0th2_0601506C(cpu, mem); return 1u;
        case 0x0601506Eu: bb_0th2_0601506E(cpu, mem); return 1u;
        case 0x06015070u: bb_0th2_06015070(cpu, mem); return 1u;
        case 0x06015072u: bb_0th2_06015072(cpu, mem); return 1u;
        case 0x06015074u: bb_0th2_06015074(cpu, mem); return 1u;
        case 0x06015076u: bb_0th2_06015076(cpu, mem); return 1u;
        case 0x06015078u: bb_0th2_06015078(cpu, mem); return 1u;
        case 0x0601507Au: bb_0th2_0601507A(cpu, mem); return 1u;
        case 0x0601507Cu: bb_0th2_0601507C(cpu, mem); return 1u;
        case 0x0601507Eu: bb_0th2_0601507E(cpu, mem); return 1u;
        case 0x06015080u: bb_0th2_06015080(cpu, mem); return 1u;
        case 0x06015082u: bb_0th2_06015082(cpu, mem); return 1u;
        case 0x06015084u: bb_0th2_06015084(cpu, mem); return 1u;
        case 0x06015086u: bb_0th2_06015086(cpu, mem); return 1u;
        case 0x06015088u: bb_0th2_06015088(cpu, mem); return 1u;
        case 0x0601508Au: bb_0th2_0601508A(cpu, mem); return 1u;
        case 0x0601508Cu: bb_0th2_0601508C(cpu, mem); return 1u;
        case 0x0601508Eu: bb_0th2_0601508E(cpu, mem); return 1u;
        case 0x06015090u: bb_0th2_06015090(cpu, mem); return 1u;
        case 0x06015092u: bb_0th2_06015092(cpu, mem); return 1u;
        case 0x06015094u: bb_0th2_06015094(cpu, mem); return 1u;
        case 0x06015096u: bb_0th2_06015096(cpu, mem); return 1u;
        case 0x06015098u: bb_0th2_06015098(cpu, mem); return 1u;
        case 0x0601509Au: bb_0th2_0601509A(cpu, mem); return 1u;
        case 0x0601509Cu: bb_0th2_0601509C(cpu, mem); return 1u;
        case 0x0601509Eu: bb_0th2_0601509E(cpu, mem); return 1u;
        case 0x060150A0u: bb_0th2_060150A0(cpu, mem); return 1u;
        case 0x060150A2u: bb_0th2_060150A2(cpu, mem); return 1u;
        case 0x060150A4u: bb_0th2_060150A4(cpu, mem); return 1u;
        case 0x060150A6u: bb_0th2_060150A6(cpu, mem); return 1u;
        case 0x060150A8u: bb_0th2_060150A8(cpu, mem); return 1u;
        case 0x060150AAu: bb_0th2_060150AA(cpu, mem); return 1u;
        case 0x060150ACu: bb_0th2_060150AC(cpu, mem); return 1u;
        case 0x060150AEu: bb_0th2_060150AE(cpu, mem); return 1u;
        case 0x060150B0u: bb_0th2_060150B0(cpu, mem); return 1u;
        case 0x060150B2u: bb_0th2_060150B2(cpu, mem); return 1u;
        case 0x060150B4u: bb_0th2_060150B4(cpu, mem); return 1u;
        case 0x060150B6u: bb_0th2_060150B6(cpu, mem); return 1u;
        case 0x060150B8u: bb_0th2_060150B8(cpu, mem); return 1u;
        case 0x060150BAu: bb_0th2_060150BA(cpu, mem); return 1u;
        case 0x060150BCu: bb_0th2_060150BC(cpu, mem); return 1u;
        case 0x060150BEu: bb_0th2_060150BE(cpu, mem); return 1u;
        case 0x060150C0u: bb_0th2_060150C0(cpu, mem); return 1u;
        case 0x060150C2u: bb_0th2_060150C2(cpu, mem); return 1u;
        case 0x060150C4u: bb_0th2_060150C4(cpu, mem); return 1u;
        case 0x060150C6u: bb_0th2_060150C6(cpu, mem); return 1u;
        case 0x060150C8u: bb_0th2_060150C8(cpu, mem); return 1u;
        case 0x060150CAu: bb_0th2_060150CA(cpu, mem); return 1u;
        case 0x060150CCu: bb_0th2_060150CC(cpu, mem); return 1u;
        case 0x060150CEu: bb_0th2_060150CE(cpu, mem); return 1u;
        case 0x060150D0u: bb_0th2_060150D0(cpu, mem); return 1u;
        case 0x060150D2u: bb_0th2_060150D2(cpu, mem); return 1u;
        case 0x060150D4u: bb_0th2_060150D4(cpu, mem); return 1u;
        case 0x060150D6u: bb_0th2_060150D6(cpu, mem); return 1u;
        case 0x060150D8u: bb_0th2_060150D8(cpu, mem); return 1u;
        case 0x060150DAu: bb_0th2_060150DA(cpu, mem); return 1u;
        case 0x060150DCu: bb_0th2_060150DC(cpu, mem); return 1u;
        case 0x060150DEu: bb_0th2_060150DE(cpu, mem); return 1u;
        case 0x060150E0u: bb_0th2_060150E0(cpu, mem); return 1u;
        case 0x060150E2u: bb_0th2_060150E2(cpu, mem); return 1u;
        case 0x060150E4u: bb_0th2_060150E4(cpu, mem); return 1u;
        case 0x060150E6u: bb_0th2_060150E6(cpu, mem); return 1u;
        case 0x060150E8u: bb_0th2_060150E8(cpu, mem); return 1u;
        case 0x060150EAu: bb_0th2_060150EA(cpu, mem); return 1u;
        case 0x060150ECu: bb_0th2_060150EC(cpu, mem); return 1u;
        case 0x060150EEu: bb_0th2_060150EE(cpu, mem); return 1u;
        case 0x060150F0u: bb_0th2_060150F0(cpu, mem); return 1u;
        case 0x060150F2u: bb_0th2_060150F2(cpu, mem); return 1u;
        case 0x060150F4u: bb_0th2_060150F4(cpu, mem); return 1u;
        case 0x060150F6u: bb_0th2_060150F6(cpu, mem); return 1u;
        case 0x060150F8u: bb_0th2_060150F8(cpu, mem); return 1u;
        case 0x060150FAu: bb_0th2_060150FA(cpu, mem); return 1u;
        case 0x060150FCu: bb_0th2_060150FC(cpu, mem); return 1u;
        case 0x060150FEu: bb_0th2_060150FE(cpu, mem); return 1u;
        case 0x06015100u: bb_0th2_06015100(cpu, mem); return 1u;
        case 0x06015102u: bb_0th2_06015102(cpu, mem); return 1u;
        case 0x06015104u: bb_0th2_06015104(cpu, mem); return 1u;
        case 0x06015106u: bb_0th2_06015106(cpu, mem); return 1u;
        case 0x06015108u: bb_0th2_06015108(cpu, mem); return 1u;
        case 0x0601510Au: bb_0th2_0601510A(cpu, mem); return 1u;
        case 0x0601510Cu: bb_0th2_0601510C(cpu, mem); return 1u;
        case 0x0601510Eu: bb_0th2_0601510E(cpu, mem); return 1u;
        case 0x06015110u: bb_0th2_06015110(cpu, mem); return 1u;
        case 0x06015112u: bb_0th2_06015112(cpu, mem); return 1u;
        case 0x06015114u: bb_0th2_06015114(cpu, mem); return 1u;
        case 0x06015116u: bb_0th2_06015116(cpu, mem); return 1u;
        case 0x06015118u: bb_0th2_06015118(cpu, mem); return 1u;
        case 0x0601511Au: bb_0th2_0601511A(cpu, mem); return 1u;
        case 0x0601511Cu: bb_0th2_0601511C(cpu, mem); return 1u;
        case 0x0601511Eu: bb_0th2_0601511E(cpu, mem); return 1u;
        case 0x06015120u: bb_0th2_06015120(cpu, mem); return 1u;
        case 0x06015122u: bb_0th2_06015122(cpu, mem); return 1u;
        case 0x06015124u: bb_0th2_06015124(cpu, mem); return 1u;
        case 0x06015126u: bb_0th2_06015126(cpu, mem); return 1u;
        case 0x06015128u: bb_0th2_06015128(cpu, mem); return 1u;
        case 0x0601512Au: bb_0th2_0601512A(cpu, mem); return 1u;
        case 0x0601512Cu: bb_0th2_0601512C(cpu, mem); return 1u;
        case 0x0601512Eu: bb_0th2_0601512E(cpu, mem); return 1u;
        case 0x06015130u: bb_0th2_06015130(cpu, mem); return 1u;
        case 0x06015132u: bb_0th2_06015132(cpu, mem); return 1u;
        case 0x06015134u: bb_0th2_06015134(cpu, mem); return 1u;
        case 0x06015136u: bb_0th2_06015136(cpu, mem); return 1u;
        case 0x06015138u: bb_0th2_06015138(cpu, mem); return 1u;
        case 0x0601513Au: bb_0th2_0601513A(cpu, mem); return 1u;
        case 0x0601513Cu: bb_0th2_0601513C(cpu, mem); return 1u;
        case 0x0601513Eu: bb_0th2_0601513E(cpu, mem); return 1u;
        case 0x06015140u: bb_0th2_06015140(cpu, mem); return 1u;
        case 0x06015142u: bb_0th2_06015142(cpu, mem); return 1u;
        case 0x06015144u: bb_0th2_06015144(cpu, mem); return 1u;
        case 0x06015146u: bb_0th2_06015146(cpu, mem); return 1u;
        case 0x06015148u: bb_0th2_06015148(cpu, mem); return 1u;
        case 0x0601514Au: bb_0th2_0601514A(cpu, mem); return 1u;
        case 0x0601514Cu: bb_0th2_0601514C(cpu, mem); return 1u;
        case 0x0601514Eu: bb_0th2_0601514E(cpu, mem); return 1u;
        case 0x06015150u: bb_0th2_06015150(cpu, mem); return 1u;
        case 0x06015152u: bb_0th2_06015152(cpu, mem); return 1u;
        case 0x06015154u: bb_0th2_06015154(cpu, mem); return 1u;
        case 0x06015156u: bb_0th2_06015156(cpu, mem); return 1u;
        case 0x06015158u: bb_0th2_06015158(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
