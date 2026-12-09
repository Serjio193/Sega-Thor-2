// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06073F26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 4;
    state.pc = 0x06073F28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x06073F2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06073F2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x06073F2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06073FD4u : 0x06073F30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.pc = 0x06073F32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06073FCCu);
    state.pc = 0x06073F34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.pc = 0x06073F36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06073F38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 11))));
    state.pc = 0x06073F3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] &= state.r[3];
    state.pc = 0x06073F3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[0];
    state.pc = 0x06073F3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06073F40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 2;
    state.pc = 0x06073F42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06073F44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] |= state.r[1];
    state.pc = 0x06073F46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06073F48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[2];
    state.pc = 0x06073F4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06073F4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 11))));
    state.pc = 0x06073F4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06073F50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06073F52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06073FF6u : 0x06073F54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = (!state.get_t()) ? 0x06073F8Cu : 0x06073F5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06073F6Eu : 0x06073F60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06073FCCu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.r[2] = state.r[0];
    state.r[2] &= state.r[3];
    state.r[0] = state.r[2];
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06073F70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = 2;
    state.pc = 0x06073F70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[2] = state.r[0];
    state.r[2] &= state.r[9];
    state.r[0] = state.r[2];
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[0] |= 0x1u;
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = mem.read32(0x06073FD0u);
    state.r[3] += state.r[2];
    mem.write32(state.r[10], state.r[3]);
    state.r[4] = 1;
    state.pc = 0x06073FBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 4);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06073F9Eu : 0x06073F92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06073FCCu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.r[2] = state.r[0];
    state.r[2] &= state.r[3];
    state.r[0] = state.r[2];
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06073F9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[0] &= 0xffu;
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06073FBEu))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[2] = state.r[0];
    state.r[2] |= state.r[3];
    state.r[0] = state.r[2];
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14] + 4);
    state.r[2] = mem.read32(0x06073FD0u);
    state.r[3] += state.r[2];
    mem.write32(state.r[10] + 4, state.r[3]);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x06073FBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073FBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06073FF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073FD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 11))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = (!state.get_t()) ? 0x06073FF6u : 0x06073FDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073FDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[0] &= 0xffu;
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06074092u))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[2] = state.r[0];
    state.r[2] |= state.r[3];
    state.r[0] = state.r[2];
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14] + 4);
    state.r[2] = mem.read32(0x06074098u);
    state.r[3] += state.r[2];
    mem.write32(state.r[10] + 4, state.r[3]);
    state.pc = 0x06073FF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073FF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 4;
    state.pc = 0x06073FF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073FF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 12))));
    state.pc = 0x06073FFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073FFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x06073FFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073FFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06073FFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073FFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x06074000u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074000(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060740A4u : 0x06074002u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074002(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.pc = 0x06074004u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074004(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607409Cu);
    state.pc = 0x06074006u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074006(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.pc = 0x06074008u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074008(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0607400Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607400A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 12))));
    state.pc = 0x0607400Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607400C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] &= state.r[3];
    state.pc = 0x0607400Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607400E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[0];
    state.pc = 0x06074010u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074010(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06074012u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074012(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 2;
    state.pc = 0x06074014u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074014(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 2;
    state.pc = 0x06074016u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074016(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06074018u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074018(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] |= state.r[1];
    state.pc = 0x0607401Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607401A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0607401Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607401C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[2];
    state.pc = 0x0607401Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607401E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06074020u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074020(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 12))));
    state.pc = 0x06074022u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074022(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06074024u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074024(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06074026u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074026(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060740CEu : 0x06074028u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074028(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = (!state.get_t()) ? 0x06074060u : 0x0607402Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607402E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06074042u : 0x06074034u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074034(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607409Cu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.r[2] = state.r[0];
    state.r[2] &= state.r[3];
    state.r[0] = state.r[2];
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06074044u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074042(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = 3;
    state.pc = 0x06074044u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074044(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[2] = state.r[0];
    state.r[2] &= state.r[9];
    state.r[0] = state.r[2];
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[0] |= 0x2u;
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = mem.read32(0x060740A0u);
    state.r[3] += state.r[2];
    mem.write32(state.r[10], state.r[3]);
    state.r[4] = 1;
    state.pc = 0x0607408Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074060(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 4);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06074072u : 0x06074066u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074066(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607409Cu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.r[2] = state.r[0];
    state.r[2] &= state.r[3];
    state.r[0] = state.r[2];
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06074072u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074072(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[0] &= 0xffu;
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06074094u))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[2] = state.r[0];
    state.r[2] |= state.r[3];
    state.r[0] = state.r[2];
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.r[3] = mem.read32(state.r[14] + 4);
    state.r[2] = mem.read32(0x060740A0u);
    state.r[3] += state.r[2];
    mem.write32(state.r[10] + 4, state.r[3]);
    state.pc = 0x0607408Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607408E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060740CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 12))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = (!state.get_t()) ? 0x060740CEu : 0x060740ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06074170u);
    state.r[0] = mem.read32(state.r[2]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060740CEu : 0x060740B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[0] &= 0xffu;
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607416Au))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[2] = state.r[0];
    state.r[2] |= state.r[3];
    state.r[0] = state.r[2];
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14] + 4);
    state.r[2] = mem.read32(0x06074174u);
    state.r[3] += state.r[2];
    mem.write32(state.r[10] + 4, state.r[3]);
    state.pc = 0x060740CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 4;
    state.pc = 0x060740D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 13))));
    state.pc = 0x060740D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x060740D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x060740D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x060740D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06074180u : 0x060740DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.pc = 0x060740DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06074178u);
    state.pc = 0x060740DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.pc = 0x060740E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.pc = 0x060740E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 13))));
    state.pc = 0x060740E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] &= state.r[3];
    state.pc = 0x060740E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[0];
    state.pc = 0x060740E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.pc = 0x060740EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 2;
    state.pc = 0x060740ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 2;
    state.pc = 0x060740EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 2;
    state.pc = 0x060740F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060740F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] |= state.r[1];
    state.pc = 0x060740F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.pc = 0x060740F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[2];
    state.pc = 0x060740F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060740FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 13))));
    state.pc = 0x060740FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060740FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060740FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06074100u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074100(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060741AAu : 0x06074102u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074102(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = (!state.get_t()) ? 0x0607413Au : 0x06074108u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074108(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0607411Cu : 0x0607410Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607410E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06074178u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.r[2] = state.r[0];
    state.r[2] &= state.r[3];
    state.r[0] = state.r[2];
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0607411Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607411C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = 4;
    state.pc = 0x0607411Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607411E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[2] = state.r[0];
    state.r[2] &= state.r[9];
    state.r[0] = state.r[2];
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[0] |= 0x3u;
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = mem.read32(0x0607417Cu);
    state.r[3] += state.r[2];
    mem.write32(state.r[10], state.r[3]);
    // nop
    state.pc = 0x06074166u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607413A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 4);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0607414Cu : 0x06074140u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074140(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06074178u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.r[2] = state.r[0];
    state.r[2] &= state.r[3];
    state.r[0] = state.r[2];
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0607414Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607414C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[0] &= 0xffu;
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607416Cu))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[2] = state.r[0];
    state.r[2] |= state.r[3];
    state.r[0] = state.r[2];
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14] + 4);
    state.r[2] = mem.read32(0x0607417Cu);
    state.r[3] += state.r[2];
    mem.write32(state.r[10] + 4, state.r[3]);
    state.pc = 0x06074166u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074166(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060741AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074180(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 13))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = (!state.get_t()) ? 0x060741AAu : 0x06074188u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074188(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06074268u);
    state.r[0] = mem.read32(state.r[2]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060741AAu : 0x06074190u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074190(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[0] &= 0xffu;
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06074262u))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[2] = state.r[0];
    state.r[2] |= state.r[3];
    state.r[0] = state.r[2];
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14] + 4);
    state.r[2] = mem.read32(0x0607426Cu);
    state.r[3] += state.r[2];
    mem.write32(state.r[10] + 4, state.r[3]);
    state.pc = 0x060741AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[10] + 4);
    state.pc = 0x060741ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060741AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060741B4u : 0x060741B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06074322u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 14))));
    state.pc = 0x060741B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060741B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x060741BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060741E2u : 0x060741BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06074270u);
    state.r[0] = mem.read32(state.r[2]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060741E2u : 0x060741C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06074274u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060741CAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x060741E2u : 0x060741CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06074278u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.r[2] = state.r[0];
    state.r[2] |= state.r[3];
    state.r[0] = state.r[2];
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(0x0607427Cu);
    mem.write32(state.r[10], state.r[3]);
    // nop
    state.pc = 0x06074322u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[10]);
    state.pc = 0x060741E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060741E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060742A8u : 0x060741E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06074280u);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x060742A8u : 0x060741F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 4);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06074200u : 0x060741F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060741F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06074264u))));
    state.r[3] += state.r[2];
    mem.write32(state.r[14] + 4, state.r[3]);
    state.pc = 0x06074200u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074200(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0607420Au : 0x06074206u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074206(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = -1;
    mem.write32(state.r[14], state.r[3]);
    state.pc = 0x0607420Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607420A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 4);
    state.r[3] = mem.read32(state.r[10]);
    state.r[2] += state.r[3];
    mem.write32(state.r[10] + 4, state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[4] = state.r[0];
    state.r[4] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06074266u))));
    state.r[3] &= state.r[4];
    state.r[2] = state.r[4];
    state.r[2] <<= 8;
    state.r[3] |= state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[3]));
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[8]));
    state.pc = 0x06074294u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607422A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06074284u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.r[3] = state.r[0];
    state.r[3] &= state.r[2];
    state.r[0] = state.r[3];
    // nop
    state.pc = 0x0607425Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074238(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06074288u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.r[3] = state.r[0];
    state.r[3] &= state.r[2];
    state.r[0] = state.r[3];
    // nop
    state.pc = 0x0607425Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074246(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607428Cu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.r[3] = state.r[0];
    state.r[3] &= state.r[2];
    state.r[0] = state.r[3];
    // nop
    state.pc = 0x0607425Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074254(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06074290u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.r[3] = state.r[0];
    state.r[3] &= state.r[2];
    state.r[0] = state.r[3];
    state.pc = 0x0607425Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607425E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06074322u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074294(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x0607422Au : 0x06074298u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074298(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x06074238u : 0x0607429Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607429C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x06074246u : 0x060742A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x06074254u : 0x060742A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06074322u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[10]);
    state.pc = 0x060742AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060742ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06074322u : 0x060742AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.pc = 0x060742B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060742B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060742E8u : 0x060742B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06074334u);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x060742E8u : 0x060742BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[4] = state.r[14];
    state.r[3] = state.r[0];
    state.r[3] &= state.r[9];
    state.r[0] = state.r[3];
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[0] = mem.read32(0x06074338u);
    state.r[3] = mem.read32(0x0607433Cu);
    const uint32_t branch_reg = state.r[3];
    state.r[1] = mem.read32(state.r[4]);
    state.pr = 0x060742D2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.r[2] = 6;
    state.r[2] += state.r[13];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.r[2] |= state.r[0];
    state.r[0] = state.r[2];
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[4]);
    state.r[2] = mem.read32(0x06074340u);
    state.r[3] += state.r[2];
    mem.write32(state.r[10], state.r[3]);
    state.pc = 0x060742E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 4);
    state.pc = 0x060742EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060742ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06074322u : 0x060742EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06074344u);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x06074322u : 0x060742F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060742F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[4] = state.r[14];
    state.r[0] &= 0xffu;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (4));
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[0] = mem.read32(0x06074338u);
    state.r[3] = mem.read32(0x0607433Cu);
    const uint32_t branch_reg = state.r[3];
    state.r[1] = mem.read32(state.r[4]);
    state.pr = 0x0607430Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607430A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.r[0] <<= 8;
    state.r[2] = 6;
    state.r[2] += state.r[13];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.r[2] |= state.r[0];
    state.r[0] = state.r[2];
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[4]);
    state.r[2] = mem.read32(0x06074340u);
    state.r[3] += state.r[2];
    mem.write32(state.r[10] + 4, state.r[3]);
    state.pc = 0x06074322u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074322(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06074324u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074324(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06074326u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074326(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06074328u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074328(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607432Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607432A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607432Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607432C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607432Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607432E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06074330u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074330(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06074332(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06074334u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075114(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06075116u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075116(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x060751B8u);
    state.pc = 0x06075118u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075118(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = mem.read32(0x060751BCu);
    state.pc = 0x0607511Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607511A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060751C0u);
    state.pc = 0x0607511Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607511C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[0]);
    state.pc = 0x060751FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607511E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[0]);
    state.pc = 0x06075120u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075120(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[7], state.r[4]);
    mem.write32(state.r[7] + 4, state.r[5]);
    state.pc = 0x06075216u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075126(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[7] + 16, state.r[4]);
    state.pc = 0x06075128u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075128(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[7] + 20, state.r[5]);
    state.pc = 0x06075216u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607512A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[7] + 20, state.r[5]);
    state.pc = 0x0607512Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607512C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] >>= 16;
    state.pc = 0x0607512Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607512E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x06075130u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075130(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.pc = 0x06075132u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075132(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x06075134u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075134(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[7], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x06075136u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075136(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] >>= 16;
    state.pc = 0x06075138u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075138(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0607513Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607513A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    state.pc = 0x0607513Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607513C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.pc = 0x06075152u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607513E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.pc = 0x06075140u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075140(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] >>= 16;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.r[4] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.r[0] = 36;
    mem.write16(state.r[0] + state.r[7], static_cast<uint16_t>(state.r[4]));
    state.r[5] >>= 16;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.r[5] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    state.r[0] = 38;
    state.pc = 0x06075152u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075152(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[7], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x06075216u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075154(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[7], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x06075156u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075156(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 68;
    state.r[7] = mem.read32(0x060751C4u);
    mem.write32(state.r[0] + state.r[7], state.r[4]);
    state.r[0] = 72;
    mem.write32(state.r[0] + state.r[7], state.r[5]);
    state.r[3] = mem.read32(0x060751C8u);
    state.r[0] = mem.read32(state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0607517Cu : 0x06075168u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075168(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060751CCu);
    state.r[0] = mem.read32(state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06075178u : 0x06075170u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075170(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060751D0u);
    state.r[0] = mem.read32(state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0607517Cu : 0x06075178u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075178(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[6]);
    state.pc = 0x06075180u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607517C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    mem.write32(state.r[14], state.r[2]);
    state.pc = 0x06075180u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075180(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06075216u : 0x06075186u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075186(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.r[5] = state.r[6];
    state.r[4] = state.r[6];
    state.r[3] = mem.read32(0x060751D4u);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075192(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 68;
    state.r[7] = mem.read32(0x060751D8u);
    mem.write32(state.r[0] + state.r[7], state.r[4]);
    state.r[0] = 72;
    mem.write32(state.r[0] + state.r[7], state.r[5]);
    state.r[3] = mem.read32(0x060751DCu);
    state.r[0] = mem.read32(state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060751E8u : 0x060751A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060751A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060751E0u);
    state.r[0] = mem.read32(state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060751B4u : 0x060751ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060751AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060751E4u);
    state.r[0] = mem.read32(state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060751E8u : 0x060751B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060751B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 4, state.r[6]);
    state.pc = 0x060751ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060751E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    mem.write32(state.r[14] + 4, state.r[2]);
    state.pc = 0x060751ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060751EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 4);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06075216u : 0x060751F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060751F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.r[5] = state.r[6];
    state.r[4] = state.r[6];
    state.r[3] = mem.read32(0x06075280u);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060751FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06075200u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075200(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06075156u : 0x06075202u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075202(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x06075204u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075204(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06075192u : 0x06075206u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075206(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = 0x06075208u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075208(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06075120u : 0x0607520Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607520A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    state.pc = 0x0607520Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607520C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06075126u : 0x0607520Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607520E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 16);
    state.pc = 0x06075210u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075210(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607512Cu : 0x06075212u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075212(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 32);
    state.pc = state.get_t() ? 0x06075140u : 0x06075216u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075216(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075218(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607521Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607521A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = mem.read32(0x06075284u);
    state.r[7] = mem.read32(0x06075288u);
    state.r[0] = mem.read32(0x0607528Cu);
    state.r[0] = mem.read32(state.r[0]);
    state.pc = 0x06075324u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075226(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[7]);
    state.r[2] += state.r[4];
    mem.write32(state.r[7], state.r[2]);
    state.r[3] = mem.read32(state.r[7] + 4);
    state.r[3] += state.r[5];
    mem.write32(state.r[7] + 4, state.r[3]);
    // nop
    state.pc = 0x06075344u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075236(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[7] + 16);
    state.r[2] += state.r[4];
    mem.write32(state.r[7] + 16, state.r[2]);
    state.r[3] = mem.read32(state.r[7] + 20);
    state.r[3] += state.r[5];
    mem.write32(state.r[7] + 20, state.r[3]);
    // nop
    state.pc = 0x06075344u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075246(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] >>= 16;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.r[0] = 32;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[7]))));
    state.r[2] += state.r[4];
    mem.write16(state.r[0] + state.r[7], static_cast<uint16_t>(state.r[2]));
    state.r[5] >>= 16;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.r[0] = 34;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[7]))));
    state.r[3] += state.r[5];
    mem.write16(state.r[0] + state.r[7], static_cast<uint16_t>(state.r[3]));
    // nop
    state.pc = 0x06075344u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075262(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] >>= 16;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.r[0] = 36;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[7]))));
    state.r[2] += state.r[4];
    mem.write16(state.r[0] + state.r[7], static_cast<uint16_t>(state.r[2]));
    state.r[5] >>= 16;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.r[0] = 38;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[7]))));
    state.r[3] += state.r[5];
    mem.write16(state.r[0] + state.r[7], static_cast<uint16_t>(state.r[3]));
    // nop
    state.pc = 0x06075344u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075290(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = mem.read32(0x06075348u);
    state.r[0] = 68;
    state.r[2] = mem.read32(state.r[0] + state.r[7]);
    state.r[2] += state.r[4];
    mem.write32(state.r[0] + state.r[7], state.r[2]);
    state.r[0] = 72;
    state.r[3] = mem.read32(state.r[0] + state.r[7]);
    state.r[3] += state.r[5];
    mem.write32(state.r[0] + state.r[7], state.r[3]);
    state.r[3] = mem.read32(0x0607534Cu);
    state.r[0] = mem.read32(state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060752C4u : 0x060752AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060752AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06075350u);
    state.r[0] = mem.read32(state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060752BAu : 0x060752B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060752B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06075354u);
    state.r[0] = mem.read32(state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060752C4u : 0x060752BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060752BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[3] += state.r[6];
    mem.write32(state.r[14], state.r[3]);
    // nop
    state.pc = 0x060752C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060752C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    mem.write32(state.r[14], state.r[2]);
    state.pc = 0x060752C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060752C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06075344u : 0x060752CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060752CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.r[5] = state.r[6];
    state.r[4] = state.r[6];
    state.r[3] = mem.read32(0x06075358u);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060752DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 68;
    state.r[7] = mem.read32(0x0607535Cu);
    state.r[2] = mem.read32(state.r[0] + state.r[7]);
    state.r[2] += state.r[4];
    mem.write32(state.r[0] + state.r[7], state.r[2]);
    state.r[0] = 72;
    state.r[3] = mem.read32(state.r[0] + state.r[7]);
    state.r[3] += state.r[5];
    mem.write32(state.r[0] + state.r[7], state.r[3]);
    state.r[3] = mem.read32(0x06075360u);
    state.r[0] = mem.read32(state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0607530Eu : 0x060752F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060752F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06075364u);
    state.r[0] = mem.read32(state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06075304u : 0x060752FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060752FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06075368u);
    state.r[0] = mem.read32(state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0607530Eu : 0x06075304u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075304(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 4);
    state.r[3] += state.r[6];
    mem.write32(state.r[14] + 4, state.r[3]);
    // nop
    state.pc = 0x06075312u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607530E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    mem.write32(state.r[14] + 4, state.r[2]);
    state.pc = 0x06075312u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075312(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 4);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06075344u : 0x06075318u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075318(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.r[5] = state.r[6];
    state.r[4] = state.r[6];
    state.r[3] = mem.read32(0x06075358u);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075324(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x06075290u : 0x06075328u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075328(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x060752DAu : 0x0607532Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607532C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = (!state.get_t()) ? 0x06075334u : 0x06075330u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075330(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06075226u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075334(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    state.pc = (!state.get_t()) ? 0x0607533Cu : 0x06075338u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075338(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06075236u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607533C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 16);
    state.pc = state.get_t() ? 0x06075246u : 0x06075340u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075340(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 32);
    state.pc = state.get_t() ? 0x06075262u : 0x06075344u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075344(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607536C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[9] = mem.read32(0x060753F4u);
    state.r[10] = mem.read32(0x060753F8u);
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060753F2u))));
    state.r[12] = mem.read32(0x060753FCu);
    state.r[14] = state.r[4];
    state.r[13] = state.r[5];
    state.r[0] = mem.read32(0x06075400u);
    state.r[0] = mem.read32(state.r[0]);
    state.pc = 0x060753CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607538C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) > static_cast<int32_t>(state.r[9]));
    state.pc = (!state.get_t()) ? 0x06075394u : 0x06075390u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075390(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[9];
    state.pc = 0x060753A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075394(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) >= static_cast<int32_t>(state.r[11]));
    state.pc = state.get_t() ? 0x0607539Cu : 0x06075398u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075398(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[11];
    state.pc = 0x060753A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607539C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[14] & state.r[14]) == 0);
    state.pc = (!state.get_t()) ? 0x060753A2u : 0x060753A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[12];
    state.pc = 0x060753A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[13]) > static_cast<int32_t>(state.r[9]));
    state.pc = (!state.get_t()) ? 0x060753AAu : 0x060753A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[9];
    state.pc = 0x060753B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[13]) >= static_cast<int32_t>(state.r[11]));
    state.pc = state.get_t() ? 0x060753B2u : 0x060753AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[11];
    state.pc = 0x060753B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[13] & state.r[13]) == 0);
    state.pc = (!state.get_t()) ? 0x060753B8u : 0x060753B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[12];
    state.pc = 0x060753B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    const uint32_t branch_reg = state.r[10];
    state.r[4] = state.r[12];
    state.pr = 0x060753BEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[0];
    state.r[5] = state.r[13];
    const uint32_t branch_reg = state.r[10];
    state.r[4] = state.r[12];
    state.pr = 0x060753C6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[0];
    state.pc = 0x060753DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x060753B8u : 0x060753CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x060753B8u : 0x060753D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x0607538Cu : 0x060753D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    state.pc = state.get_t() ? 0x0607538Cu : 0x060753DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06075404u);
    state.r[5] = mem.read32(0x06075408u);
    state.r[4] = mem.read32(0x0607540Cu);
    state.r[0] = mem.read32(0x06075400u);
    state.r[0] = mem.read32(state.r[0]);
    state.pc = 0x0607546Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4] + 8, state.r[14]);
    mem.write32(state.r[4] + 12, state.r[13]);
    state.pc = 0x0607547Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060753EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4] + 24, state.r[14]);
    mem.write32(state.r[4] + 28, state.r[13]);
    state.pc = 0x0607547Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075410(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[5];
    state.r[0] = 76;
    mem.write32(state.r[0] + state.r[4], state.r[14]);
    state.r[0] = 80;
    mem.write32(state.r[0] + state.r[4], state.r[13]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6] + 4))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.set_t((state.r[0] & 0xffu) == 0);
    state.pc = state.get_t() ? 0x0607547Cu : 0x06075422u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075422(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.r[5] = state.r[6];
    state.r[4] = state.r[6];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[3] = mem.read32(0x06075490u);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607543A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607548Cu))));
    state.r[4] += state.r[5];
    mem.write32(state.r[0] + state.r[4], state.r[14]);
    state.r[0] = 80;
    mem.write32(state.r[0] + state.r[4], state.r[13]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6] + 4))));
    state.r[2] = mem.read32(0x06075494u);
    state.r[3] = state.r[0];
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[3]));
    state.r[3] &= state.r[2];
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x0607547Cu : 0x06075454u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075454(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.r[5] = state.r[6];
    state.r[4] = state.r[6];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[3] = mem.read32(0x06075490u);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607546C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x06075410u : 0x06075470u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075470(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0607543Au : 0x06075474u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075474(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x060753E6u : 0x06075478u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06075478(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    state.pc = state.get_t() ? 0x060753ECu : 0x0607547Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607547C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077B64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.mach);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.macl);
    state.r[10] = state.r[5];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[11] = mem.read32(0x06077C30u);
    state.set_t(static_cast<int32_t>(state.r[10]) >= 0);
    const bool branch_taken = state.get_t();
    state.r[12] = state.r[4];
    state.pc = branch_taken ? 0x06077B82u : 0x06077B80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077B80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[10]));
    state.pc = 0x06077B82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077B82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) >= 0);
    state.pc = state.get_t() ? 0x06077B88u : 0x06077B86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077B86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[12]));
    state.pc = 0x06077B88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077B88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 65;
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x06077B94u : 0x06077B8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077B8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x06077C34u);
    // nop
    state.pc = 0x06077BA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077B94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06077C2Cu);
    state.r[2] = (state.r[4] >> 16) | (state.r[4] << 16);
    mem.write32(state.r[0], state.r[5]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    mem.write32(state.r[0] + 16, state.r[2]);
    state.r[4] <<= 16;
    mem.write32(state.r[0] + 20, state.r[4]);
    state.r[13] = mem.read32(state.r[0] + 20);
    state.pc = 0x06077BA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077BA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.r[5] = 90;
    state.pc = 0x06077BA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077BA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.r[14] += state.r[5];
    state.set_t(state.r[14] & 1);
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) >> 1);
    state.r[0] = state.r[14];
    state.r[0] <<= 2;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[2] = mem.read32(state.r[0] + state.r[11]);
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[13]));
    state.pc = state.get_t() ? 0x06077BCEu : 0x06077BBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077BBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.r[0] = state.r[4];
    state.r[0] <<= 2;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[3] = mem.read32(state.r[0] + state.r[11]);
    state.set_t(static_cast<int32_t>(state.r[13]) >= static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x06077BD0u : 0x06077BCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077BCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06077BD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077BCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    state.pc = 0x06077BD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077BD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[5]));
    state.pc = (!state.get_t()) ? 0x06077BA8u : 0x06077BD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077BD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[14];
    state.r[4] = state.r[13];
    state.r[0] <<= 2;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[3] = mem.read32(state.r[0] + state.r[11]);
    state.r[4] -= state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.r[5] = mem.read32(state.r[0] + state.r[11]);
    { int64_t res = static_cast<int64_t>(static_cast<int32_t>(state.r[5])) * static_cast<int64_t>(static_cast<int32_t>(state.r[4])); state.mach = static_cast<uint32_t>(res >> 32); state.macl = static_cast<uint32_t>(res & 0xFFFFFFFFu); }
    state.r[3] = state.mach;
    state.r[4] = state.macl;
    state.r[4] = ((state.r[3] << 16) & 0xFFFF0000u) | ((state.r[4] >> 16) & 0x0000FFFFu);
    state.r[2] = mem.read32(0x06077C38u);
    state.set_t(static_cast<int32_t>(state.r[4]) > static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x06077BF4u : 0x06077BF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077BF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06077C38u);
    state.pc = 0x06077BF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077BF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[14];
    state.r[0] <<= 16;
    state.set_t(static_cast<int32_t>(state.r[12]) >= 0);
    const bool branch_taken = state.get_t();
    state.r[4] += state.r[0];
    state.pc = branch_taken ? 0x06077C00u : 0x06077BFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077BFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[4]));
    state.pc = 0x06077C00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077C00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[10]) >= 0);
    state.pc = state.get_t() ? 0x06077C14u : 0x06077C04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077C04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) >= 0);
    state.pc = (!state.get_t()) ? 0x06077C0Eu : 0x06077C08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077C08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06077C3Cu);
    // nop
    state.pc = 0x06077C10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077C0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06077C40u);
    state.pc = 0x06077C10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077C10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[4];
    state.r[4] = state.r[2];
    state.pc = 0x06077C14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077C14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.macl = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.mach = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077F8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06077F9Cu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06077FA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06077FCCu);
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[4]));
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078050(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[12] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-16));
    state.r[14] = mem.read32(0x060780CCu);
    mem.write32(state.r[15] + 12, state.r[5]);
    mem.write32(state.r[15] + 4, state.r[6]);
    state.r[3] = mem.read32(0x060780D0u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[3]));
    state.r[2] |= state.r[3];
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[3]));
    state.r[3] &= state.r[12];
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[12]));
    state.pc = state.get_t() ? 0x0607807Cu : 0x06078078u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s41(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06073F26u: bb_0th2_06073F26(cpu, mem); return 1u;
        case 0x06073F28u: bb_0th2_06073F28(cpu, mem); return 1u;
        case 0x06073F2Au: bb_0th2_06073F2A(cpu, mem); return 1u;
        case 0x06073F2Cu: bb_0th2_06073F2C(cpu, mem); return 1u;
        case 0x06073F2Eu: bb_0th2_06073F2E(cpu, mem); return 1u;
        case 0x06073F30u: bb_0th2_06073F30(cpu, mem); return 1u;
        case 0x06073F32u: bb_0th2_06073F32(cpu, mem); return 1u;
        case 0x06073F34u: bb_0th2_06073F34(cpu, mem); return 1u;
        case 0x06073F36u: bb_0th2_06073F36(cpu, mem); return 1u;
        case 0x06073F38u: bb_0th2_06073F38(cpu, mem); return 1u;
        case 0x06073F3Au: bb_0th2_06073F3A(cpu, mem); return 1u;
        case 0x06073F3Cu: bb_0th2_06073F3C(cpu, mem); return 1u;
        case 0x06073F3Eu: bb_0th2_06073F3E(cpu, mem); return 1u;
        case 0x06073F40u: bb_0th2_06073F40(cpu, mem); return 1u;
        case 0x06073F42u: bb_0th2_06073F42(cpu, mem); return 1u;
        case 0x06073F44u: bb_0th2_06073F44(cpu, mem); return 1u;
        case 0x06073F46u: bb_0th2_06073F46(cpu, mem); return 1u;
        case 0x06073F48u: bb_0th2_06073F48(cpu, mem); return 1u;
        case 0x06073F4Au: bb_0th2_06073F4A(cpu, mem); return 1u;
        case 0x06073F4Cu: bb_0th2_06073F4C(cpu, mem); return 1u;
        case 0x06073F4Eu: bb_0th2_06073F4E(cpu, mem); return 1u;
        case 0x06073F50u: bb_0th2_06073F50(cpu, mem); return 1u;
        case 0x06073F52u: bb_0th2_06073F52(cpu, mem); return 1u;
        case 0x06073F54u: bb_0th2_06073F54(cpu, mem); return 3u;
        case 0x06073F5Au: bb_0th2_06073F5A(cpu, mem); return 3u;
        case 0x06073F60u: bb_0th2_06073F60(cpu, mem); return 7u;
        case 0x06073F6Eu: bb_0th2_06073F6E(cpu, mem); return 1u;
        case 0x06073F70u: bb_0th2_06073F70(cpu, mem); return 14u;
        case 0x06073F8Cu: bb_0th2_06073F8C(cpu, mem); return 3u;
        case 0x06073F92u: bb_0th2_06073F92(cpu, mem); return 6u;
        case 0x06073F9Eu: bb_0th2_06073F9E(cpu, mem); return 14u;
        case 0x06073FBAu: bb_0th2_06073FBA(cpu, mem); return 2u;
        case 0x06073FD4u: bb_0th2_06073FD4(cpu, mem); return 4u;
        case 0x06073FDCu: bb_0th2_06073FDC(cpu, mem); return 13u;
        case 0x06073FF6u: bb_0th2_06073FF6(cpu, mem); return 1u;
        case 0x06073FF8u: bb_0th2_06073FF8(cpu, mem); return 1u;
        case 0x06073FFAu: bb_0th2_06073FFA(cpu, mem); return 1u;
        case 0x06073FFCu: bb_0th2_06073FFC(cpu, mem); return 1u;
        case 0x06073FFEu: bb_0th2_06073FFE(cpu, mem); return 1u;
        case 0x06074000u: bb_0th2_06074000(cpu, mem); return 1u;
        case 0x06074002u: bb_0th2_06074002(cpu, mem); return 1u;
        case 0x06074004u: bb_0th2_06074004(cpu, mem); return 1u;
        case 0x06074006u: bb_0th2_06074006(cpu, mem); return 1u;
        case 0x06074008u: bb_0th2_06074008(cpu, mem); return 1u;
        case 0x0607400Au: bb_0th2_0607400A(cpu, mem); return 1u;
        case 0x0607400Cu: bb_0th2_0607400C(cpu, mem); return 1u;
        case 0x0607400Eu: bb_0th2_0607400E(cpu, mem); return 1u;
        case 0x06074010u: bb_0th2_06074010(cpu, mem); return 1u;
        case 0x06074012u: bb_0th2_06074012(cpu, mem); return 1u;
        case 0x06074014u: bb_0th2_06074014(cpu, mem); return 1u;
        case 0x06074016u: bb_0th2_06074016(cpu, mem); return 1u;
        case 0x06074018u: bb_0th2_06074018(cpu, mem); return 1u;
        case 0x0607401Au: bb_0th2_0607401A(cpu, mem); return 1u;
        case 0x0607401Cu: bb_0th2_0607401C(cpu, mem); return 1u;
        case 0x0607401Eu: bb_0th2_0607401E(cpu, mem); return 1u;
        case 0x06074020u: bb_0th2_06074020(cpu, mem); return 1u;
        case 0x06074022u: bb_0th2_06074022(cpu, mem); return 1u;
        case 0x06074024u: bb_0th2_06074024(cpu, mem); return 1u;
        case 0x06074026u: bb_0th2_06074026(cpu, mem); return 1u;
        case 0x06074028u: bb_0th2_06074028(cpu, mem); return 3u;
        case 0x0607402Eu: bb_0th2_0607402E(cpu, mem); return 3u;
        case 0x06074034u: bb_0th2_06074034(cpu, mem); return 7u;
        case 0x06074042u: bb_0th2_06074042(cpu, mem); return 1u;
        case 0x06074044u: bb_0th2_06074044(cpu, mem); return 14u;
        case 0x06074060u: bb_0th2_06074060(cpu, mem); return 3u;
        case 0x06074066u: bb_0th2_06074066(cpu, mem); return 6u;
        case 0x06074072u: bb_0th2_06074072(cpu, mem); return 14u;
        case 0x0607408Eu: bb_0th2_0607408E(cpu, mem); return 2u;
        case 0x060740A4u: bb_0th2_060740A4(cpu, mem); return 4u;
        case 0x060740ACu: bb_0th2_060740AC(cpu, mem); return 4u;
        case 0x060740B4u: bb_0th2_060740B4(cpu, mem); return 13u;
        case 0x060740CEu: bb_0th2_060740CE(cpu, mem); return 1u;
        case 0x060740D0u: bb_0th2_060740D0(cpu, mem); return 1u;
        case 0x060740D2u: bb_0th2_060740D2(cpu, mem); return 1u;
        case 0x060740D4u: bb_0th2_060740D4(cpu, mem); return 1u;
        case 0x060740D6u: bb_0th2_060740D6(cpu, mem); return 1u;
        case 0x060740D8u: bb_0th2_060740D8(cpu, mem); return 1u;
        case 0x060740DAu: bb_0th2_060740DA(cpu, mem); return 1u;
        case 0x060740DCu: bb_0th2_060740DC(cpu, mem); return 1u;
        case 0x060740DEu: bb_0th2_060740DE(cpu, mem); return 1u;
        case 0x060740E0u: bb_0th2_060740E0(cpu, mem); return 1u;
        case 0x060740E2u: bb_0th2_060740E2(cpu, mem); return 1u;
        case 0x060740E4u: bb_0th2_060740E4(cpu, mem); return 1u;
        case 0x060740E6u: bb_0th2_060740E6(cpu, mem); return 1u;
        case 0x060740E8u: bb_0th2_060740E8(cpu, mem); return 1u;
        case 0x060740EAu: bb_0th2_060740EA(cpu, mem); return 1u;
        case 0x060740ECu: bb_0th2_060740EC(cpu, mem); return 1u;
        case 0x060740EEu: bb_0th2_060740EE(cpu, mem); return 1u;
        case 0x060740F0u: bb_0th2_060740F0(cpu, mem); return 1u;
        case 0x060740F2u: bb_0th2_060740F2(cpu, mem); return 1u;
        case 0x060740F4u: bb_0th2_060740F4(cpu, mem); return 1u;
        case 0x060740F6u: bb_0th2_060740F6(cpu, mem); return 1u;
        case 0x060740F8u: bb_0th2_060740F8(cpu, mem); return 1u;
        case 0x060740FAu: bb_0th2_060740FA(cpu, mem); return 1u;
        case 0x060740FCu: bb_0th2_060740FC(cpu, mem); return 1u;
        case 0x060740FEu: bb_0th2_060740FE(cpu, mem); return 1u;
        case 0x06074100u: bb_0th2_06074100(cpu, mem); return 1u;
        case 0x06074102u: bb_0th2_06074102(cpu, mem); return 3u;
        case 0x06074108u: bb_0th2_06074108(cpu, mem); return 3u;
        case 0x0607410Eu: bb_0th2_0607410E(cpu, mem); return 7u;
        case 0x0607411Cu: bb_0th2_0607411C(cpu, mem); return 1u;
        case 0x0607411Eu: bb_0th2_0607411E(cpu, mem); return 14u;
        case 0x0607413Au: bb_0th2_0607413A(cpu, mem); return 3u;
        case 0x06074140u: bb_0th2_06074140(cpu, mem); return 6u;
        case 0x0607414Cu: bb_0th2_0607414C(cpu, mem); return 13u;
        case 0x06074166u: bb_0th2_06074166(cpu, mem); return 2u;
        case 0x06074180u: bb_0th2_06074180(cpu, mem); return 4u;
        case 0x06074188u: bb_0th2_06074188(cpu, mem); return 4u;
        case 0x06074190u: bb_0th2_06074190(cpu, mem); return 13u;
        case 0x060741AAu: bb_0th2_060741AA(cpu, mem); return 1u;
        case 0x060741ACu: bb_0th2_060741AC(cpu, mem); return 1u;
        case 0x060741AEu: bb_0th2_060741AE(cpu, mem); return 1u;
        case 0x060741B0u: bb_0th2_060741B0(cpu, mem); return 2u;
        case 0x060741B4u: bb_0th2_060741B4(cpu, mem); return 1u;
        case 0x060741B6u: bb_0th2_060741B6(cpu, mem); return 1u;
        case 0x060741B8u: bb_0th2_060741B8(cpu, mem); return 1u;
        case 0x060741BAu: bb_0th2_060741BA(cpu, mem); return 1u;
        case 0x060741BCu: bb_0th2_060741BC(cpu, mem); return 4u;
        case 0x060741C4u: bb_0th2_060741C4(cpu, mem); return 3u;
        case 0x060741CAu: bb_0th2_060741CA(cpu, mem); return 2u;
        case 0x060741CEu: bb_0th2_060741CE(cpu, mem); return 10u;
        case 0x060741E2u: bb_0th2_060741E2(cpu, mem); return 1u;
        case 0x060741E4u: bb_0th2_060741E4(cpu, mem); return 1u;
        case 0x060741E6u: bb_0th2_060741E6(cpu, mem); return 1u;
        case 0x060741E8u: bb_0th2_060741E8(cpu, mem); return 5u;
        case 0x060741F2u: bb_0th2_060741F2(cpu, mem); return 3u;
        case 0x060741F8u: bb_0th2_060741F8(cpu, mem); return 4u;
        case 0x06074200u: bb_0th2_06074200(cpu, mem); return 3u;
        case 0x06074206u: bb_0th2_06074206(cpu, mem); return 2u;
        case 0x0607420Au: bb_0th2_0607420A(cpu, mem); return 16u;
        case 0x0607422Au: bb_0th2_0607422A(cpu, mem); return 7u;
        case 0x06074238u: bb_0th2_06074238(cpu, mem); return 7u;
        case 0x06074246u: bb_0th2_06074246(cpu, mem); return 7u;
        case 0x06074254u: bb_0th2_06074254(cpu, mem); return 5u;
        case 0x0607425Eu: bb_0th2_0607425E(cpu, mem); return 2u;
        case 0x06074294u: bb_0th2_06074294(cpu, mem); return 2u;
        case 0x06074298u: bb_0th2_06074298(cpu, mem); return 2u;
        case 0x0607429Cu: bb_0th2_0607429C(cpu, mem); return 2u;
        case 0x060742A0u: bb_0th2_060742A0(cpu, mem); return 2u;
        case 0x060742A4u: bb_0th2_060742A4(cpu, mem); return 2u;
        case 0x060742A8u: bb_0th2_060742A8(cpu, mem); return 1u;
        case 0x060742AAu: bb_0th2_060742AA(cpu, mem); return 1u;
        case 0x060742ACu: bb_0th2_060742AC(cpu, mem); return 1u;
        case 0x060742AEu: bb_0th2_060742AE(cpu, mem); return 1u;
        case 0x060742B0u: bb_0th2_060742B0(cpu, mem); return 1u;
        case 0x060742B2u: bb_0th2_060742B2(cpu, mem); return 1u;
        case 0x060742B4u: bb_0th2_060742B4(cpu, mem); return 5u;
        case 0x060742BEu: bb_0th2_060742BE(cpu, mem); return 10u;
        case 0x060742D2u: bb_0th2_060742D2(cpu, mem); return 11u;
        case 0x060742E8u: bb_0th2_060742E8(cpu, mem); return 1u;
        case 0x060742EAu: bb_0th2_060742EA(cpu, mem); return 1u;
        case 0x060742ECu: bb_0th2_060742EC(cpu, mem); return 1u;
        case 0x060742EEu: bb_0th2_060742EE(cpu, mem); return 5u;
        case 0x060742F8u: bb_0th2_060742F8(cpu, mem); return 9u;
        case 0x0607430Au: bb_0th2_0607430A(cpu, mem); return 12u;
        case 0x06074322u: bb_0th2_06074322(cpu, mem); return 1u;
        case 0x06074324u: bb_0th2_06074324(cpu, mem); return 1u;
        case 0x06074326u: bb_0th2_06074326(cpu, mem); return 1u;
        case 0x06074328u: bb_0th2_06074328(cpu, mem); return 1u;
        case 0x0607432Au: bb_0th2_0607432A(cpu, mem); return 1u;
        case 0x0607432Cu: bb_0th2_0607432C(cpu, mem); return 1u;
        case 0x0607432Eu: bb_0th2_0607432E(cpu, mem); return 1u;
        case 0x06074330u: bb_0th2_06074330(cpu, mem); return 2u;
        case 0x06074332u: bb_0th2_06074332(cpu, mem); return 1u;
        case 0x06075114u: bb_0th2_06075114(cpu, mem); return 1u;
        case 0x06075116u: bb_0th2_06075116(cpu, mem); return 1u;
        case 0x06075118u: bb_0th2_06075118(cpu, mem); return 1u;
        case 0x0607511Au: bb_0th2_0607511A(cpu, mem); return 1u;
        case 0x0607511Cu: bb_0th2_0607511C(cpu, mem); return 2u;
        case 0x0607511Eu: bb_0th2_0607511E(cpu, mem); return 1u;
        case 0x06075120u: bb_0th2_06075120(cpu, mem); return 3u;
        case 0x06075126u: bb_0th2_06075126(cpu, mem); return 1u;
        case 0x06075128u: bb_0th2_06075128(cpu, mem); return 2u;
        case 0x0607512Au: bb_0th2_0607512A(cpu, mem); return 1u;
        case 0x0607512Cu: bb_0th2_0607512C(cpu, mem); return 1u;
        case 0x0607512Eu: bb_0th2_0607512E(cpu, mem); return 1u;
        case 0x06075130u: bb_0th2_06075130(cpu, mem); return 1u;
        case 0x06075132u: bb_0th2_06075132(cpu, mem); return 1u;
        case 0x06075134u: bb_0th2_06075134(cpu, mem); return 1u;
        case 0x06075136u: bb_0th2_06075136(cpu, mem); return 1u;
        case 0x06075138u: bb_0th2_06075138(cpu, mem); return 1u;
        case 0x0607513Au: bb_0th2_0607513A(cpu, mem); return 1u;
        case 0x0607513Cu: bb_0th2_0607513C(cpu, mem); return 2u;
        case 0x0607513Eu: bb_0th2_0607513E(cpu, mem); return 1u;
        case 0x06075140u: bb_0th2_06075140(cpu, mem); return 9u;
        case 0x06075152u: bb_0th2_06075152(cpu, mem); return 2u;
        case 0x06075154u: bb_0th2_06075154(cpu, mem); return 1u;
        case 0x06075156u: bb_0th2_06075156(cpu, mem); return 9u;
        case 0x06075168u: bb_0th2_06075168(cpu, mem); return 4u;
        case 0x06075170u: bb_0th2_06075170(cpu, mem); return 4u;
        case 0x06075178u: bb_0th2_06075178(cpu, mem); return 2u;
        case 0x0607517Cu: bb_0th2_0607517C(cpu, mem); return 2u;
        case 0x06075180u: bb_0th2_06075180(cpu, mem); return 3u;
        case 0x06075186u: bb_0th2_06075186(cpu, mem); return 6u;
        case 0x06075192u: bb_0th2_06075192(cpu, mem); return 9u;
        case 0x060751A4u: bb_0th2_060751A4(cpu, mem); return 4u;
        case 0x060751ACu: bb_0th2_060751AC(cpu, mem); return 4u;
        case 0x060751B4u: bb_0th2_060751B4(cpu, mem); return 2u;
        case 0x060751E8u: bb_0th2_060751E8(cpu, mem); return 2u;
        case 0x060751ECu: bb_0th2_060751EC(cpu, mem); return 3u;
        case 0x060751F2u: bb_0th2_060751F2(cpu, mem); return 6u;
        case 0x060751FEu: bb_0th2_060751FE(cpu, mem); return 1u;
        case 0x06075200u: bb_0th2_06075200(cpu, mem); return 1u;
        case 0x06075202u: bb_0th2_06075202(cpu, mem); return 1u;
        case 0x06075204u: bb_0th2_06075204(cpu, mem); return 1u;
        case 0x06075206u: bb_0th2_06075206(cpu, mem); return 1u;
        case 0x06075208u: bb_0th2_06075208(cpu, mem); return 1u;
        case 0x0607520Au: bb_0th2_0607520A(cpu, mem); return 1u;
        case 0x0607520Cu: bb_0th2_0607520C(cpu, mem); return 1u;
        case 0x0607520Eu: bb_0th2_0607520E(cpu, mem); return 1u;
        case 0x06075210u: bb_0th2_06075210(cpu, mem); return 1u;
        case 0x06075212u: bb_0th2_06075212(cpu, mem); return 2u;
        case 0x06075216u: bb_0th2_06075216(cpu, mem); return 2u;
        case 0x06075218u: bb_0th2_06075218(cpu, mem); return 1u;
        case 0x0607521Au: bb_0th2_0607521A(cpu, mem); return 6u;
        case 0x06075226u: bb_0th2_06075226(cpu, mem); return 8u;
        case 0x06075236u: bb_0th2_06075236(cpu, mem); return 8u;
        case 0x06075246u: bb_0th2_06075246(cpu, mem); return 14u;
        case 0x06075262u: bb_0th2_06075262(cpu, mem); return 14u;
        case 0x06075290u: bb_0th2_06075290(cpu, mem); return 13u;
        case 0x060752AAu: bb_0th2_060752AA(cpu, mem); return 4u;
        case 0x060752B2u: bb_0th2_060752B2(cpu, mem); return 4u;
        case 0x060752BAu: bb_0th2_060752BA(cpu, mem); return 5u;
        case 0x060752C4u: bb_0th2_060752C4(cpu, mem); return 2u;
        case 0x060752C8u: bb_0th2_060752C8(cpu, mem); return 3u;
        case 0x060752CEu: bb_0th2_060752CE(cpu, mem); return 6u;
        case 0x060752DAu: bb_0th2_060752DA(cpu, mem); return 13u;
        case 0x060752F4u: bb_0th2_060752F4(cpu, mem); return 4u;
        case 0x060752FCu: bb_0th2_060752FC(cpu, mem); return 4u;
        case 0x06075304u: bb_0th2_06075304(cpu, mem); return 5u;
        case 0x0607530Eu: bb_0th2_0607530E(cpu, mem); return 2u;
        case 0x06075312u: bb_0th2_06075312(cpu, mem); return 3u;
        case 0x06075318u: bb_0th2_06075318(cpu, mem); return 6u;
        case 0x06075324u: bb_0th2_06075324(cpu, mem); return 2u;
        case 0x06075328u: bb_0th2_06075328(cpu, mem); return 2u;
        case 0x0607532Cu: bb_0th2_0607532C(cpu, mem); return 2u;
        case 0x06075330u: bb_0th2_06075330(cpu, mem); return 2u;
        case 0x06075334u: bb_0th2_06075334(cpu, mem); return 2u;
        case 0x06075338u: bb_0th2_06075338(cpu, mem); return 2u;
        case 0x0607533Cu: bb_0th2_0607533C(cpu, mem); return 2u;
        case 0x06075340u: bb_0th2_06075340(cpu, mem); return 2u;
        case 0x06075344u: bb_0th2_06075344(cpu, mem); return 2u;
        case 0x0607536Cu: bb_0th2_0607536C(cpu, mem); return 16u;
        case 0x0607538Cu: bb_0th2_0607538C(cpu, mem); return 2u;
        case 0x06075390u: bb_0th2_06075390(cpu, mem); return 2u;
        case 0x06075394u: bb_0th2_06075394(cpu, mem); return 2u;
        case 0x06075398u: bb_0th2_06075398(cpu, mem); return 2u;
        case 0x0607539Cu: bb_0th2_0607539C(cpu, mem); return 2u;
        case 0x060753A0u: bb_0th2_060753A0(cpu, mem); return 1u;
        case 0x060753A2u: bb_0th2_060753A2(cpu, mem); return 2u;
        case 0x060753A6u: bb_0th2_060753A6(cpu, mem); return 2u;
        case 0x060753AAu: bb_0th2_060753AA(cpu, mem); return 2u;
        case 0x060753AEu: bb_0th2_060753AE(cpu, mem); return 2u;
        case 0x060753B2u: bb_0th2_060753B2(cpu, mem); return 2u;
        case 0x060753B6u: bb_0th2_060753B6(cpu, mem); return 1u;
        case 0x060753B8u: bb_0th2_060753B8(cpu, mem); return 3u;
        case 0x060753BEu: bb_0th2_060753BE(cpu, mem); return 4u;
        case 0x060753C6u: bb_0th2_060753C6(cpu, mem); return 2u;
        case 0x060753CAu: bb_0th2_060753CA(cpu, mem); return 2u;
        case 0x060753CEu: bb_0th2_060753CE(cpu, mem); return 2u;
        case 0x060753D2u: bb_0th2_060753D2(cpu, mem); return 2u;
        case 0x060753D6u: bb_0th2_060753D6(cpu, mem); return 2u;
        case 0x060753DAu: bb_0th2_060753DA(cpu, mem); return 6u;
        case 0x060753E6u: bb_0th2_060753E6(cpu, mem); return 3u;
        case 0x060753ECu: bb_0th2_060753EC(cpu, mem); return 3u;
        case 0x06075410u: bb_0th2_06075410(cpu, mem); return 9u;
        case 0x06075422u: bb_0th2_06075422(cpu, mem); return 12u;
        case 0x0607543Au: bb_0th2_0607543A(cpu, mem); return 13u;
        case 0x06075454u: bb_0th2_06075454(cpu, mem); return 12u;
        case 0x0607546Cu: bb_0th2_0607546C(cpu, mem); return 2u;
        case 0x06075470u: bb_0th2_06075470(cpu, mem); return 2u;
        case 0x06075474u: bb_0th2_06075474(cpu, mem); return 2u;
        case 0x06075478u: bb_0th2_06075478(cpu, mem); return 2u;
        case 0x0607547Cu: bb_0th2_0607547C(cpu, mem); return 8u;
        case 0x06077B64u: bb_0th2_06077B64(cpu, mem); return 14u;
        case 0x06077B80u: bb_0th2_06077B80(cpu, mem); return 1u;
        case 0x06077B82u: bb_0th2_06077B82(cpu, mem); return 2u;
        case 0x06077B86u: bb_0th2_06077B86(cpu, mem); return 1u;
        case 0x06077B88u: bb_0th2_06077B88(cpu, mem); return 3u;
        case 0x06077B8Eu: bb_0th2_06077B8E(cpu, mem); return 3u;
        case 0x06077B94u: bb_0th2_06077B94(cpu, mem); return 8u;
        case 0x06077BA4u: bb_0th2_06077BA4(cpu, mem); return 2u;
        case 0x06077BA8u: bb_0th2_06077BA8(cpu, mem); return 9u;
        case 0x06077BBAu: bb_0th2_06077BBA(cpu, mem); return 8u;
        case 0x06077BCAu: bb_0th2_06077BCA(cpu, mem); return 2u;
        case 0x06077BCEu: bb_0th2_06077BCE(cpu, mem); return 1u;
        case 0x06077BD0u: bb_0th2_06077BD0(cpu, mem); return 2u;
        case 0x06077BD4u: bb_0th2_06077BD4(cpu, mem); return 15u;
        case 0x06077BF2u: bb_0th2_06077BF2(cpu, mem); return 1u;
        case 0x06077BF4u: bb_0th2_06077BF4(cpu, mem); return 5u;
        case 0x06077BFEu: bb_0th2_06077BFE(cpu, mem); return 1u;
        case 0x06077C00u: bb_0th2_06077C00(cpu, mem); return 2u;
        case 0x06077C04u: bb_0th2_06077C04(cpu, mem); return 2u;
        case 0x06077C08u: bb_0th2_06077C08(cpu, mem); return 3u;
        case 0x06077C0Eu: bb_0th2_06077C0E(cpu, mem); return 1u;
        case 0x06077C10u: bb_0th2_06077C10(cpu, mem); return 2u;
        case 0x06077C14u: bb_0th2_06077C14(cpu, mem); return 11u;
        case 0x06077F8Eu: bb_0th2_06077F8E(cpu, mem); return 3u;
        case 0x06077FA0u: bb_0th2_06077FA0(cpu, mem); return 3u;
        case 0x06078050u: bb_0th2_06078050(cpu, mem); return 20u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
