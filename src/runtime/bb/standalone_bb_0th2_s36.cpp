// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0602FA76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602FA8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FA7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.r[4] = state.r[14];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[2] <<= 2;
    state.r[0] = mem.read32(0x0602FA98u);
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FA8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FA9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = 30;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602FB74u))));
    state.r[14] = state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t((state.r[3] & state.r[3]) == 0);
    const bool branch_taken = state.get_t();
    state.r[5] += state.r[14];
    state.pc = branch_taken ? 0x0602FB60u : 0x0602FAACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FAAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    const bool branch_taken = state.get_t();
    state.r[4] = 0;
    state.pc = branch_taken ? 0x0602FAD2u : 0x0602FAB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FAB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0602FAECu : 0x0602FABAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FABA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0602FAF8u : 0x0602FABEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FABE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x0602FB06u : 0x0602FAC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FAC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = state.get_t() ? 0x0602FB0Au : 0x0602FAC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FAC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 6);
    state.pc = state.get_t() ? 0x0602FB28u : 0x0602FACAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FACA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 7);
    state.pc = state.get_t() ? 0x0602FB34u : 0x0602FACEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FACE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602FB5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FAD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 30;
    state.r[2] = mem.read32(0x0602FB78u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] &= 0xbbu;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    mem.write32(state.r[5], state.r[2]);
    state.pc = 0x0602FB5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FAEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 2;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602FB5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FAF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 3;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[6]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[6]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (73));
    state.pc = 0x0602FB1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FB06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 6;
    state.pc = 0x0602FB2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FB0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 7;
    state.r[0] = 126;
    state.r[3] = 60;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602FB76u))));
    state.pc = 0x0602FB1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FB1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    mem.write16(state.r[5] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602FB76u))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602FB5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FB28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 5;
    state.pc = 0x0602FB2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FB2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x0602FB5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FB34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 10;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[3] = 16;
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (73));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    mem.write16(state.r[5] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602FB76u))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] |= 0x1u;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 28;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] |= state.r[3];
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0602FB5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FB5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602FB70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FB60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.r[4] = state.r[14];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[2] <<= 2;
    state.r[0] = mem.read32(0x0602FB7Cu);
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FB70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030BD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = 92;
    state.r[2] = mem.read32(0x06030C7Cu);
    state.r[14] = state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06030C6Au))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[3] += state.r[14];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    mem.write32(state.r[15], state.r[3]);
    const uint32_t branch_reg = state.r[2];
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pr = 0x06030BF0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030BF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x06030C06u : 0x06030BF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030BF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06030C7Cu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06030BFAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030BFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x06030C02u : 0x06030BFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030BFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    state.pc = 0x06030C08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = -1;
    state.pc = 0x06030C08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x06030C08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06030C80u);
    state.r[13] += state.r[3];
    state.r[3] = 3;
    state.r[13] &= state.r[3];
    state.r[0] = 97;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.r[2] <<= 8;
    state.r[2] <<= 2;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.r[6] += state.r[2];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[6]);
    state.r[2] = mem.read32(0x06030C84u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[13];
    state.pr = 0x06030C26u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.r[4] = state.r[14];
    state.r[6] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pr = 0x06030C2Eu;
    state.pc = 0x06030B58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 2;
    state.r[4] = mem.read32(state.r[15]);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.r[3] = state.r[4];
    state.set_t((state.r[3] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x06030C48u : 0x06030C3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 4;
    state.set_t((state.r[2] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x06030C44u : 0x06030C40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[5];
    state.pc = 0x06030C4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 3;
    state.pc = 0x06030C4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x06030C4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 42;
    state.r[6] = mem.read32(0x06030C88u);
    state.r[5] = state.r[4];
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[3]));
    state.r[3] = mem.read32(0x06030C8Cu);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06030C58u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06030C6Cu))));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06030C92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x06030C94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06030C96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06030C98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x06030C9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x06030C9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06030C9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030C9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x06030CA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06030D44u))));
    state.pc = 0x06030CA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[14];
    state.pc = 0x06030CA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[13] + 12);
    state.pc = 0x06030CA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x06030CA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x06030CAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06030CB4u : 0x06030CACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.pc = 0x06030CAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[12]))));
    state.pc = 0x06030CB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06030CB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06030CB8u : 0x06030CB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x06030D34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[13] + 12);
    state.pc = 0x06030CBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = 0;
    state.pc = 0x06030CBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06030CC0u;
    state.pc = 0x06030D58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06030CC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == -1);
    state.pc = 0x06030CC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06030CD4u : 0x06030CC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x06030CC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06030CD8u : 0x06030CC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x06030CF6u : 0x06030CCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x06030CFAu : 0x06030CD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06030CFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x06030D34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.pc = 0x06030CDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 2;
    state.pc = 0x06030CDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06030CDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[5]) == 0);
    state.pc = 0x06030CE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06030CF0u : 0x06030CE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 4;
    state.pc = 0x06030CE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[4]) == 0);
    state.pc = 0x06030CE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06030CECu : 0x06030CE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[5];
    state.pc = 0x06030CF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[5];
    state.pc = 0x06030CECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 3;
    state.pc = 0x06030CF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 1;
    state.pc = 0x06030CF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = 42;
    state.pc = 0x06030CFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = 42;
    state.pc = 0x06030CF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 12;
    state.pc = 0x06030CFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 20;
    state.pc = 0x06030CFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06030D48u);
    state.pc = 0x06030CFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030CFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[14];
    state.pc = 0x06030D00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06030D4Cu);
    state.pc = 0x06030D02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.pc = 0x06030D04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x06030D06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[12];
    state.pc = 0x06030D08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06030D0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 8;
    state.pc = 0x06030D0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06030D0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.pc = 0x06030D10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x06030D12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x06030D14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[4] = state.r[14];
    state.pr = 0x06030D18u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06030D18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15]);
    state.pc = 0x06030D1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x06030D1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[11];
    state.pr = 0x06030D20u;
    state.pc = 0x06030B58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[11];
    state.pc = 0x06030D20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[10]));
    state.pc = 0x06030D22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x06030D24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06030D50u);
    state.pc = 0x06030D26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06030D54u);
    state.pc = 0x06030D28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[11];
    state.pr = 0x06030D2Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[11];
    state.pc = 0x06030D2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x06030D2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06030D46u))));
    state.pc = 0x06030D30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06030D32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x06030D34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x06030D36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06030D38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06030D3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06030D3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06030D3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06030D40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06030D42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x06030D46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031042(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06031044u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031044(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06031046u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031046(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x06031048u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031048(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0603104Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603104A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x0603104Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603104C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x0603104Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603104E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06031050u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031050(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060310C8u))));
    state.pc = 0x06031052u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031052(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x06031054u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031054(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] += state.r[14];
    state.pc = 0x06031056u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031056(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[10] + 12);
    state.pc = 0x06031058u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031058(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x0603105Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603105A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x0603105Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603105C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06031066u : 0x0603105Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603105E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.pc = 0x06031060u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031060(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.pc = 0x06031062u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031062(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06031064u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031064(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0603106Au : 0x06031066u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031066(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0603110Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603106A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x0603106Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603106C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x060310D4u);
    state.pc = 0x0603106Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603106E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06031072u;
    state.pc = 0x06030F7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031070(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06031072u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031072(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == -1);
    state.pc = 0x06031074u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031074(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06031092u : 0x06031076u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031076(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x06031078u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031078(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06031096u : 0x0603107Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603107A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0603107Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603107C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060310A2u : 0x0603107Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603107E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x060310A2u : 0x06031082u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031082(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x06031092u : 0x06031086u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031086(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x060310D8u : 0x0603108Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603108A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = state.get_t() ? 0x06031092u : 0x0603108Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603108E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060310E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031092(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0603110Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031096(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    const uint32_t branch_reg = state.r[12];
    state.r[4] = state.r[13];
    state.pr = 0x0603109Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603109C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.r[13] = 26;
    state.pc = 0x060310ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x060310A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = state.r[14];
    state.pr = 0x060310A8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060310A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.pc = 0x060310AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 42;
    state.pc = 0x060310ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[10]))));
    state.pc = 0x060310AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 2;
    state.pc = 0x060310B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[4];
    state.pc = 0x060310B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[11] & state.r[5]) == 0);
    state.pc = 0x060310B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060310C4u : 0x060310B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = 4;
    state.pc = 0x060310B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[11] & state.r[4]) == 0);
    state.pc = 0x060310BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060310C0u : 0x060310BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[5];
    state.pc = 0x060310E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = 3;
    state.pc = 0x060310E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = 3;
    state.pc = 0x060310C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = 1;
    state.pc = 0x060310E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    const uint32_t branch_reg = state.r[12];
    state.r[4] = state.r[14];
    state.pr = 0x060310DEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.r[11] = 16;
    state.r[13] = 0;
    state.pc = 0x060310E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060311D8u);
    state.pc = 0x060310E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[12];
    state.pc = 0x060310E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.pc = 0x060310EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x060310ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[6]));
    state.pc = 0x060310EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 8;
    state.pc = 0x060310F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x060310F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x060310F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x060310F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x060310FAu;
    state.pc = 0x06030B58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060310FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[11];
    state.pc = 0x060310FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x060311DCu);
    state.pc = 0x060310FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060310FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06031100u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031100(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060311E0u);
    state.pc = 0x06031102u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031102(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06031106u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031104(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06031106u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031106(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x06031108u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031108(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060311D2u))));
    state.pc = 0x0603110Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603110A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0603110Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603110C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x0603110Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603110E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x06031110u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031110(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06031112u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031112(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06031114u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031114(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06031116u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031116(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06031118u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031118(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0603111Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603111A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603111C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0603111Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031304(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[5] = 10;
    state.r[3] = mem.read32(0x060313F0u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[13] = state.r[4];
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060313EAu))));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[14] += state.r[13];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 4))));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[0];
    state.pr = 0x0603131Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603131C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.r[4] = state.r[13];
    state.r[6] = mem.read32(state.r[14] + 8);
    state.pr = 0x06031324u;
    state.pc = 0x06030B58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031324(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[5] = 2;
    state.r[3] = state.r[4];
    state.set_t((state.r[3] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x0603133Cu : 0x0603132Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603132E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 4;
    state.set_t((state.r[2] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x06031338u : 0x06031334u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031334(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[5];
    state.pc = 0x0603133Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031338(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 3;
    state.pc = 0x0603133Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603133C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x0603133Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603133E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 30;
    state.r[6] = mem.read32(0x060313F4u);
    state.r[5] = state.r[4];
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[3]));
    state.r[14] = state.r[13];
    state.r[3] = mem.read32(0x060313F8u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[13];
    state.pr = 0x0603134Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603134E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060313ECu))));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603135E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06031360u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031360(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06031362u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031362(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[4];
    state.pc = 0x06031364u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031364(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060313EAu))));
    state.pc = 0x06031366u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031366(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06031368u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031368(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0603136Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603136A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[13];
    state.pc = 0x0603136Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603136C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 2))));
    state.pc = 0x0603136Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603136E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= 0);
    state.pc = 0x06031370u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031370(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[12] = 0;
    state.pc = branch_taken ? 0x0603138Cu : 0x06031374u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031372(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = 0;
    state.pc = 0x06031374u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031374(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.set_t((state.r[0] & 0x2u) == 0);
    state.pc = (!state.get_t()) ? 0x060313ACu : 0x0603137Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603137A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 15;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[13];
    state.r[3] = mem.read32(0x060313F8u);
    state.r[6] = mem.read32(0x060313F4u);
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603138C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 2))));
    state.pc = 0x0603138Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603138E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > 0);
    state.pc = 0x06031390u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031390(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060313B2u : 0x06031392u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031392(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.set_t((state.r[0] & 0x8u) == 0);
    state.pc = state.get_t() ? 0x060313A4u : 0x06031398u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031398(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[13];
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06031304u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pr = 0x060313A8u;
    state.pc = 0x0603111Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0603143Au : 0x060313ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    mem.write16(state.r[14] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060313B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.pc = 0x060313B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060313FCu);
    state.pc = 0x060313B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xf7u;
    state.pc = 0x060313B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060313BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[13];
    state.pr = 0x060313BEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x060313BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x060313C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 12, state.r[0]);
    state.pc = 0x060313C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 1))));
    state.pc = 0x060313C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x060313C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060313D8u : 0x060313C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x060313CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06031400u : 0x060313CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x060313CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0603140Cu : 0x060313D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x06031422u : 0x060313D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0603142Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 1))));
    state.pc = 0x060313DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.pc = 0x060313DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060313DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pr = 0x060313E2u;
    state.pc = 0x06031444u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x060313E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060313E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0603143Au : 0x060313E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060313E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0603143Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031400(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pr = 0x06031404u;
    state.pc = 0x060316ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031402(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x06031404u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031404(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06031406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031406(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0603143Au : 0x06031408u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031408(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0603141Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603140A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0603140Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603140C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pr = 0x06031410u;
    state.pc = 0x060314E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603140E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x06031410u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031410(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06031412u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031412(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0603141Au : 0x06031414u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031414(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x06031416u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031416(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0603143Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031418(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0603141Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603141A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 1))));
    state.pc = 0x0603141Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603141C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.pc = 0x0603141Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603141E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0603143Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031420(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06031422u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031422(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    mem.write8(state.r[14] + 1, static_cast<uint8_t>(state.r[0]));
    state.r[4] = state.r[13];
    state.pr = 0x0603142Au;
    state.pc = 0x06031878u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603142A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0603143Au : 0x0603142Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603142E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06030BD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603143A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0603143Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603143C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0603143Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603143E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06031440u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031440(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06031442(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06031444u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034492(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[14] = state.r[4];
    state.pr = 0x0603449Au;
    state.pc = 0x0603445Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603449A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 1;
    state.r[2] = mem.read32(0x0603452Cu);
    state.r[6] = mem.read32(0x0603453Cu);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x060344A4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060344A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (18));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (31));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034502(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06034504u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034504(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06034506u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034506(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pr = 0x0603450Au;
    state.pc = 0x060344B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034508(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0603450Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603450A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 1;
    state.pc = 0x0603450Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603450C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0603452Cu);
    state.pc = 0x0603450Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603450E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0603453Cu);
    state.pc = 0x06034510u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034510(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x06034514u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034512(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06034514u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s36(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0602FA76u: bb_0th2_0602FA76(cpu, mem); return 3u;
        case 0x0602FA7Cu: bb_0th2_0602FA7C(cpu, mem); return 8u;
        case 0x0602FA8Cu: bb_0th2_0602FA8C(cpu, mem); return 2u;
        case 0x0602FA9Cu: bb_0th2_0602FA9C(cpu, mem); return 8u;
        case 0x0602FAACu: bb_0th2_0602FAAC(cpu, mem); return 5u;
        case 0x0602FAB6u: bb_0th2_0602FAB6(cpu, mem); return 2u;
        case 0x0602FABAu: bb_0th2_0602FABA(cpu, mem); return 2u;
        case 0x0602FABEu: bb_0th2_0602FABE(cpu, mem); return 2u;
        case 0x0602FAC2u: bb_0th2_0602FAC2(cpu, mem); return 2u;
        case 0x0602FAC6u: bb_0th2_0602FAC6(cpu, mem); return 2u;
        case 0x0602FACAu: bb_0th2_0602FACA(cpu, mem); return 2u;
        case 0x0602FACEu: bb_0th2_0602FACE(cpu, mem); return 2u;
        case 0x0602FAD2u: bb_0th2_0602FAD2(cpu, mem); return 13u;
        case 0x0602FAECu: bb_0th2_0602FAEC(cpu, mem); return 6u;
        case 0x0602FAF8u: bb_0th2_0602FAF8(cpu, mem); return 7u;
        case 0x0602FB06u: bb_0th2_0602FB06(cpu, mem); return 2u;
        case 0x0602FB0Au: bb_0th2_0602FB0A(cpu, mem); return 9u;
        case 0x0602FB1Cu: bb_0th2_0602FB1C(cpu, mem); return 6u;
        case 0x0602FB28u: bb_0th2_0602FB28(cpu, mem); return 1u;
        case 0x0602FB2Au: bb_0th2_0602FB2A(cpu, mem); return 5u;
        case 0x0602FB34u: bb_0th2_0602FB34(cpu, mem); return 19u;
        case 0x0602FB5Au: bb_0th2_0602FB5A(cpu, mem); return 3u;
        case 0x0602FB60u: bb_0th2_0602FB60(cpu, mem); return 8u;
        case 0x0602FB70u: bb_0th2_0602FB70(cpu, mem); return 2u;
        case 0x06030BD8u: bb_0th2_06030BD8(cpu, mem); return 12u;
        case 0x06030BF0u: bb_0th2_06030BF0(cpu, mem); return 2u;
        case 0x06030BF4u: bb_0th2_06030BF4(cpu, mem); return 3u;
        case 0x06030BFAu: bb_0th2_06030BFA(cpu, mem); return 2u;
        case 0x06030BFEu: bb_0th2_06030BFE(cpu, mem); return 2u;
        case 0x06030C02u: bb_0th2_06030C02(cpu, mem); return 2u;
        case 0x06030C06u: bb_0th2_06030C06(cpu, mem); return 1u;
        case 0x06030C08u: bb_0th2_06030C08(cpu, mem); return 15u;
        case 0x06030C26u: bb_0th2_06030C26(cpu, mem); return 4u;
        case 0x06030C2Eu: bb_0th2_06030C2E(cpu, mem); return 6u;
        case 0x06030C3Au: bb_0th2_06030C3A(cpu, mem); return 3u;
        case 0x06030C40u: bb_0th2_06030C40(cpu, mem); return 2u;
        case 0x06030C44u: bb_0th2_06030C44(cpu, mem); return 2u;
        case 0x06030C48u: bb_0th2_06030C48(cpu, mem); return 1u;
        case 0x06030C4Au: bb_0th2_06030C4A(cpu, mem); return 7u;
        case 0x06030C58u: bb_0th2_06030C58(cpu, mem); return 8u;
        case 0x06030C90u: bb_0th2_06030C90(cpu, mem); return 1u;
        case 0x06030C92u: bb_0th2_06030C92(cpu, mem); return 1u;
        case 0x06030C94u: bb_0th2_06030C94(cpu, mem); return 1u;
        case 0x06030C96u: bb_0th2_06030C96(cpu, mem); return 1u;
        case 0x06030C98u: bb_0th2_06030C98(cpu, mem); return 1u;
        case 0x06030C9Au: bb_0th2_06030C9A(cpu, mem); return 1u;
        case 0x06030C9Cu: bb_0th2_06030C9C(cpu, mem); return 1u;
        case 0x06030C9Eu: bb_0th2_06030C9E(cpu, mem); return 1u;
        case 0x06030CA0u: bb_0th2_06030CA0(cpu, mem); return 1u;
        case 0x06030CA2u: bb_0th2_06030CA2(cpu, mem); return 1u;
        case 0x06030CA4u: bb_0th2_06030CA4(cpu, mem); return 1u;
        case 0x06030CA6u: bb_0th2_06030CA6(cpu, mem); return 1u;
        case 0x06030CA8u: bb_0th2_06030CA8(cpu, mem); return 1u;
        case 0x06030CAAu: bb_0th2_06030CAA(cpu, mem); return 1u;
        case 0x06030CACu: bb_0th2_06030CAC(cpu, mem); return 1u;
        case 0x06030CAEu: bb_0th2_06030CAE(cpu, mem); return 1u;
        case 0x06030CB0u: bb_0th2_06030CB0(cpu, mem); return 1u;
        case 0x06030CB2u: bb_0th2_06030CB2(cpu, mem); return 1u;
        case 0x06030CB4u: bb_0th2_06030CB4(cpu, mem); return 2u;
        case 0x06030CB8u: bb_0th2_06030CB8(cpu, mem); return 1u;
        case 0x06030CBAu: bb_0th2_06030CBA(cpu, mem); return 1u;
        case 0x06030CBCu: bb_0th2_06030CBC(cpu, mem); return 2u;
        case 0x06030CBEu: bb_0th2_06030CBE(cpu, mem); return 1u;
        case 0x06030CC0u: bb_0th2_06030CC0(cpu, mem); return 1u;
        case 0x06030CC2u: bb_0th2_06030CC2(cpu, mem); return 1u;
        case 0x06030CC4u: bb_0th2_06030CC4(cpu, mem); return 1u;
        case 0x06030CC6u: bb_0th2_06030CC6(cpu, mem); return 1u;
        case 0x06030CC8u: bb_0th2_06030CC8(cpu, mem); return 2u;
        case 0x06030CCCu: bb_0th2_06030CCC(cpu, mem); return 2u;
        case 0x06030CD0u: bb_0th2_06030CD0(cpu, mem); return 2u;
        case 0x06030CD4u: bb_0th2_06030CD4(cpu, mem); return 2u;
        case 0x06030CD8u: bb_0th2_06030CD8(cpu, mem); return 1u;
        case 0x06030CDAu: bb_0th2_06030CDA(cpu, mem); return 1u;
        case 0x06030CDCu: bb_0th2_06030CDC(cpu, mem); return 1u;
        case 0x06030CDEu: bb_0th2_06030CDE(cpu, mem); return 1u;
        case 0x06030CE0u: bb_0th2_06030CE0(cpu, mem); return 1u;
        case 0x06030CE2u: bb_0th2_06030CE2(cpu, mem); return 1u;
        case 0x06030CE4u: bb_0th2_06030CE4(cpu, mem); return 1u;
        case 0x06030CE6u: bb_0th2_06030CE6(cpu, mem); return 1u;
        case 0x06030CE8u: bb_0th2_06030CE8(cpu, mem); return 2u;
        case 0x06030CEAu: bb_0th2_06030CEA(cpu, mem); return 1u;
        case 0x06030CECu: bb_0th2_06030CEC(cpu, mem); return 2u;
        case 0x06030CF0u: bb_0th2_06030CF0(cpu, mem); return 1u;
        case 0x06030CF2u: bb_0th2_06030CF2(cpu, mem); return 2u;
        case 0x06030CF4u: bb_0th2_06030CF4(cpu, mem); return 1u;
        case 0x06030CF6u: bb_0th2_06030CF6(cpu, mem); return 2u;
        case 0x06030CFAu: bb_0th2_06030CFA(cpu, mem); return 1u;
        case 0x06030CFCu: bb_0th2_06030CFC(cpu, mem); return 1u;
        case 0x06030CFEu: bb_0th2_06030CFE(cpu, mem); return 1u;
        case 0x06030D00u: bb_0th2_06030D00(cpu, mem); return 1u;
        case 0x06030D02u: bb_0th2_06030D02(cpu, mem); return 1u;
        case 0x06030D04u: bb_0th2_06030D04(cpu, mem); return 1u;
        case 0x06030D06u: bb_0th2_06030D06(cpu, mem); return 1u;
        case 0x06030D08u: bb_0th2_06030D08(cpu, mem); return 1u;
        case 0x06030D0Au: bb_0th2_06030D0A(cpu, mem); return 1u;
        case 0x06030D0Cu: bb_0th2_06030D0C(cpu, mem); return 1u;
        case 0x06030D0Eu: bb_0th2_06030D0E(cpu, mem); return 1u;
        case 0x06030D10u: bb_0th2_06030D10(cpu, mem); return 1u;
        case 0x06030D12u: bb_0th2_06030D12(cpu, mem); return 1u;
        case 0x06030D14u: bb_0th2_06030D14(cpu, mem); return 2u;
        case 0x06030D16u: bb_0th2_06030D16(cpu, mem); return 1u;
        case 0x06030D18u: bb_0th2_06030D18(cpu, mem); return 1u;
        case 0x06030D1Au: bb_0th2_06030D1A(cpu, mem); return 1u;
        case 0x06030D1Cu: bb_0th2_06030D1C(cpu, mem); return 2u;
        case 0x06030D1Eu: bb_0th2_06030D1E(cpu, mem); return 1u;
        case 0x06030D20u: bb_0th2_06030D20(cpu, mem); return 1u;
        case 0x06030D22u: bb_0th2_06030D22(cpu, mem); return 1u;
        case 0x06030D24u: bb_0th2_06030D24(cpu, mem); return 1u;
        case 0x06030D26u: bb_0th2_06030D26(cpu, mem); return 1u;
        case 0x06030D28u: bb_0th2_06030D28(cpu, mem); return 2u;
        case 0x06030D2Au: bb_0th2_06030D2A(cpu, mem); return 1u;
        case 0x06030D2Cu: bb_0th2_06030D2C(cpu, mem); return 1u;
        case 0x06030D2Eu: bb_0th2_06030D2E(cpu, mem); return 1u;
        case 0x06030D30u: bb_0th2_06030D30(cpu, mem); return 1u;
        case 0x06030D32u: bb_0th2_06030D32(cpu, mem); return 1u;
        case 0x06030D34u: bb_0th2_06030D34(cpu, mem); return 1u;
        case 0x06030D36u: bb_0th2_06030D36(cpu, mem); return 1u;
        case 0x06030D38u: bb_0th2_06030D38(cpu, mem); return 1u;
        case 0x06030D3Au: bb_0th2_06030D3A(cpu, mem); return 1u;
        case 0x06030D3Cu: bb_0th2_06030D3C(cpu, mem); return 1u;
        case 0x06030D3Eu: bb_0th2_06030D3E(cpu, mem); return 1u;
        case 0x06030D40u: bb_0th2_06030D40(cpu, mem); return 2u;
        case 0x06030D42u: bb_0th2_06030D42(cpu, mem); return 2u;
        case 0x06031042u: bb_0th2_06031042(cpu, mem); return 1u;
        case 0x06031044u: bb_0th2_06031044(cpu, mem); return 1u;
        case 0x06031046u: bb_0th2_06031046(cpu, mem); return 1u;
        case 0x06031048u: bb_0th2_06031048(cpu, mem); return 1u;
        case 0x0603104Au: bb_0th2_0603104A(cpu, mem); return 1u;
        case 0x0603104Cu: bb_0th2_0603104C(cpu, mem); return 1u;
        case 0x0603104Eu: bb_0th2_0603104E(cpu, mem); return 1u;
        case 0x06031050u: bb_0th2_06031050(cpu, mem); return 1u;
        case 0x06031052u: bb_0th2_06031052(cpu, mem); return 1u;
        case 0x06031054u: bb_0th2_06031054(cpu, mem); return 1u;
        case 0x06031056u: bb_0th2_06031056(cpu, mem); return 1u;
        case 0x06031058u: bb_0th2_06031058(cpu, mem); return 1u;
        case 0x0603105Au: bb_0th2_0603105A(cpu, mem); return 1u;
        case 0x0603105Cu: bb_0th2_0603105C(cpu, mem); return 1u;
        case 0x0603105Eu: bb_0th2_0603105E(cpu, mem); return 1u;
        case 0x06031060u: bb_0th2_06031060(cpu, mem); return 1u;
        case 0x06031062u: bb_0th2_06031062(cpu, mem); return 1u;
        case 0x06031064u: bb_0th2_06031064(cpu, mem); return 1u;
        case 0x06031066u: bb_0th2_06031066(cpu, mem); return 2u;
        case 0x0603106Au: bb_0th2_0603106A(cpu, mem); return 1u;
        case 0x0603106Cu: bb_0th2_0603106C(cpu, mem); return 1u;
        case 0x0603106Eu: bb_0th2_0603106E(cpu, mem); return 2u;
        case 0x06031070u: bb_0th2_06031070(cpu, mem); return 1u;
        case 0x06031072u: bb_0th2_06031072(cpu, mem); return 1u;
        case 0x06031074u: bb_0th2_06031074(cpu, mem); return 1u;
        case 0x06031076u: bb_0th2_06031076(cpu, mem); return 1u;
        case 0x06031078u: bb_0th2_06031078(cpu, mem); return 1u;
        case 0x0603107Au: bb_0th2_0603107A(cpu, mem); return 1u;
        case 0x0603107Cu: bb_0th2_0603107C(cpu, mem); return 1u;
        case 0x0603107Eu: bb_0th2_0603107E(cpu, mem); return 2u;
        case 0x06031082u: bb_0th2_06031082(cpu, mem); return 2u;
        case 0x06031086u: bb_0th2_06031086(cpu, mem); return 2u;
        case 0x0603108Au: bb_0th2_0603108A(cpu, mem); return 2u;
        case 0x0603108Eu: bb_0th2_0603108E(cpu, mem); return 2u;
        case 0x06031092u: bb_0th2_06031092(cpu, mem); return 2u;
        case 0x06031096u: bb_0th2_06031096(cpu, mem); return 3u;
        case 0x0603109Cu: bb_0th2_0603109C(cpu, mem); return 3u;
        case 0x060310A2u: bb_0th2_060310A2(cpu, mem); return 1u;
        case 0x060310A4u: bb_0th2_060310A4(cpu, mem); return 2u;
        case 0x060310A6u: bb_0th2_060310A6(cpu, mem); return 1u;
        case 0x060310A8u: bb_0th2_060310A8(cpu, mem); return 1u;
        case 0x060310AAu: bb_0th2_060310AA(cpu, mem); return 1u;
        case 0x060310ACu: bb_0th2_060310AC(cpu, mem); return 1u;
        case 0x060310AEu: bb_0th2_060310AE(cpu, mem); return 1u;
        case 0x060310B0u: bb_0th2_060310B0(cpu, mem); return 1u;
        case 0x060310B2u: bb_0th2_060310B2(cpu, mem); return 1u;
        case 0x060310B4u: bb_0th2_060310B4(cpu, mem); return 1u;
        case 0x060310B6u: bb_0th2_060310B6(cpu, mem); return 1u;
        case 0x060310B8u: bb_0th2_060310B8(cpu, mem); return 1u;
        case 0x060310BAu: bb_0th2_060310BA(cpu, mem); return 1u;
        case 0x060310BCu: bb_0th2_060310BC(cpu, mem); return 2u;
        case 0x060310C0u: bb_0th2_060310C0(cpu, mem); return 2u;
        case 0x060310C2u: bb_0th2_060310C2(cpu, mem); return 1u;
        case 0x060310C4u: bb_0th2_060310C4(cpu, mem); return 2u;
        case 0x060310D8u: bb_0th2_060310D8(cpu, mem); return 3u;
        case 0x060310DEu: bb_0th2_060310DE(cpu, mem); return 3u;
        case 0x060310E4u: bb_0th2_060310E4(cpu, mem); return 1u;
        case 0x060310E6u: bb_0th2_060310E6(cpu, mem); return 1u;
        case 0x060310E8u: bb_0th2_060310E8(cpu, mem); return 1u;
        case 0x060310EAu: bb_0th2_060310EA(cpu, mem); return 1u;
        case 0x060310ECu: bb_0th2_060310EC(cpu, mem); return 1u;
        case 0x060310EEu: bb_0th2_060310EE(cpu, mem); return 1u;
        case 0x060310F0u: bb_0th2_060310F0(cpu, mem); return 1u;
        case 0x060310F2u: bb_0th2_060310F2(cpu, mem); return 1u;
        case 0x060310F4u: bb_0th2_060310F4(cpu, mem); return 1u;
        case 0x060310F6u: bb_0th2_060310F6(cpu, mem); return 2u;
        case 0x060310F8u: bb_0th2_060310F8(cpu, mem); return 1u;
        case 0x060310FAu: bb_0th2_060310FA(cpu, mem); return 1u;
        case 0x060310FCu: bb_0th2_060310FC(cpu, mem); return 1u;
        case 0x060310FEu: bb_0th2_060310FE(cpu, mem); return 1u;
        case 0x06031100u: bb_0th2_06031100(cpu, mem); return 1u;
        case 0x06031102u: bb_0th2_06031102(cpu, mem); return 2u;
        case 0x06031104u: bb_0th2_06031104(cpu, mem); return 1u;
        case 0x06031106u: bb_0th2_06031106(cpu, mem); return 1u;
        case 0x06031108u: bb_0th2_06031108(cpu, mem); return 1u;
        case 0x0603110Au: bb_0th2_0603110A(cpu, mem); return 1u;
        case 0x0603110Cu: bb_0th2_0603110C(cpu, mem); return 1u;
        case 0x0603110Eu: bb_0th2_0603110E(cpu, mem); return 1u;
        case 0x06031110u: bb_0th2_06031110(cpu, mem); return 1u;
        case 0x06031112u: bb_0th2_06031112(cpu, mem); return 1u;
        case 0x06031114u: bb_0th2_06031114(cpu, mem); return 1u;
        case 0x06031116u: bb_0th2_06031116(cpu, mem); return 1u;
        case 0x06031118u: bb_0th2_06031118(cpu, mem); return 1u;
        case 0x0603111Au: bb_0th2_0603111A(cpu, mem); return 2u;
        case 0x0603111Cu: bb_0th2_0603111C(cpu, mem); return 1u;
        case 0x06031304u: bb_0th2_06031304(cpu, mem); return 12u;
        case 0x0603131Cu: bb_0th2_0603131C(cpu, mem); return 4u;
        case 0x06031324u: bb_0th2_06031324(cpu, mem); return 5u;
        case 0x0603132Eu: bb_0th2_0603132E(cpu, mem); return 3u;
        case 0x06031334u: bb_0th2_06031334(cpu, mem); return 2u;
        case 0x06031338u: bb_0th2_06031338(cpu, mem); return 2u;
        case 0x0603133Cu: bb_0th2_0603133C(cpu, mem); return 1u;
        case 0x0603133Eu: bb_0th2_0603133E(cpu, mem); return 8u;
        case 0x0603134Eu: bb_0th2_0603134E(cpu, mem); return 8u;
        case 0x0603135Eu: bb_0th2_0603135E(cpu, mem); return 1u;
        case 0x06031360u: bb_0th2_06031360(cpu, mem); return 1u;
        case 0x06031362u: bb_0th2_06031362(cpu, mem); return 1u;
        case 0x06031364u: bb_0th2_06031364(cpu, mem); return 1u;
        case 0x06031366u: bb_0th2_06031366(cpu, mem); return 1u;
        case 0x06031368u: bb_0th2_06031368(cpu, mem); return 1u;
        case 0x0603136Au: bb_0th2_0603136A(cpu, mem); return 1u;
        case 0x0603136Cu: bb_0th2_0603136C(cpu, mem); return 1u;
        case 0x0603136Eu: bb_0th2_0603136E(cpu, mem); return 1u;
        case 0x06031370u: bb_0th2_06031370(cpu, mem); return 2u;
        case 0x06031372u: bb_0th2_06031372(cpu, mem); return 1u;
        case 0x06031374u: bb_0th2_06031374(cpu, mem); return 3u;
        case 0x0603137Au: bb_0th2_0603137A(cpu, mem); return 9u;
        case 0x0603138Cu: bb_0th2_0603138C(cpu, mem); return 1u;
        case 0x0603138Eu: bb_0th2_0603138E(cpu, mem); return 1u;
        case 0x06031390u: bb_0th2_06031390(cpu, mem); return 1u;
        case 0x06031392u: bb_0th2_06031392(cpu, mem); return 3u;
        case 0x06031398u: bb_0th2_06031398(cpu, mem); return 6u;
        case 0x060313A4u: bb_0th2_060313A4(cpu, mem); return 2u;
        case 0x060313A8u: bb_0th2_060313A8(cpu, mem); return 2u;
        case 0x060313ACu: bb_0th2_060313AC(cpu, mem); return 3u;
        case 0x060313B2u: bb_0th2_060313B2(cpu, mem); return 1u;
        case 0x060313B4u: bb_0th2_060313B4(cpu, mem); return 1u;
        case 0x060313B6u: bb_0th2_060313B6(cpu, mem); return 1u;
        case 0x060313B8u: bb_0th2_060313B8(cpu, mem); return 1u;
        case 0x060313BAu: bb_0th2_060313BA(cpu, mem); return 2u;
        case 0x060313BCu: bb_0th2_060313BC(cpu, mem); return 1u;
        case 0x060313BEu: bb_0th2_060313BE(cpu, mem); return 1u;
        case 0x060313C0u: bb_0th2_060313C0(cpu, mem); return 1u;
        case 0x060313C2u: bb_0th2_060313C2(cpu, mem); return 1u;
        case 0x060313C4u: bb_0th2_060313C4(cpu, mem); return 1u;
        case 0x060313C6u: bb_0th2_060313C6(cpu, mem); return 1u;
        case 0x060313C8u: bb_0th2_060313C8(cpu, mem); return 1u;
        case 0x060313CAu: bb_0th2_060313CA(cpu, mem); return 1u;
        case 0x060313CCu: bb_0th2_060313CC(cpu, mem); return 1u;
        case 0x060313CEu: bb_0th2_060313CE(cpu, mem); return 1u;
        case 0x060313D0u: bb_0th2_060313D0(cpu, mem); return 2u;
        case 0x060313D4u: bb_0th2_060313D4(cpu, mem); return 2u;
        case 0x060313D8u: bb_0th2_060313D8(cpu, mem); return 1u;
        case 0x060313DAu: bb_0th2_060313DA(cpu, mem); return 1u;
        case 0x060313DCu: bb_0th2_060313DC(cpu, mem); return 1u;
        case 0x060313DEu: bb_0th2_060313DE(cpu, mem); return 2u;
        case 0x060313E0u: bb_0th2_060313E0(cpu, mem); return 1u;
        case 0x060313E2u: bb_0th2_060313E2(cpu, mem); return 1u;
        case 0x060313E4u: bb_0th2_060313E4(cpu, mem); return 1u;
        case 0x060313E6u: bb_0th2_060313E6(cpu, mem); return 2u;
        case 0x06031400u: bb_0th2_06031400(cpu, mem); return 2u;
        case 0x06031402u: bb_0th2_06031402(cpu, mem); return 1u;
        case 0x06031404u: bb_0th2_06031404(cpu, mem); return 1u;
        case 0x06031406u: bb_0th2_06031406(cpu, mem); return 1u;
        case 0x06031408u: bb_0th2_06031408(cpu, mem); return 2u;
        case 0x0603140Au: bb_0th2_0603140A(cpu, mem); return 1u;
        case 0x0603140Cu: bb_0th2_0603140C(cpu, mem); return 2u;
        case 0x0603140Eu: bb_0th2_0603140E(cpu, mem); return 1u;
        case 0x06031410u: bb_0th2_06031410(cpu, mem); return 1u;
        case 0x06031412u: bb_0th2_06031412(cpu, mem); return 1u;
        case 0x06031414u: bb_0th2_06031414(cpu, mem); return 1u;
        case 0x06031416u: bb_0th2_06031416(cpu, mem); return 2u;
        case 0x06031418u: bb_0th2_06031418(cpu, mem); return 1u;
        case 0x0603141Au: bb_0th2_0603141A(cpu, mem); return 1u;
        case 0x0603141Cu: bb_0th2_0603141C(cpu, mem); return 1u;
        case 0x0603141Eu: bb_0th2_0603141E(cpu, mem); return 2u;
        case 0x06031420u: bb_0th2_06031420(cpu, mem); return 1u;
        case 0x06031422u: bb_0th2_06031422(cpu, mem); return 4u;
        case 0x0603142Au: bb_0th2_0603142A(cpu, mem); return 2u;
        case 0x0603142Eu: bb_0th2_0603142E(cpu, mem); return 6u;
        case 0x0603143Au: bb_0th2_0603143A(cpu, mem); return 1u;
        case 0x0603143Cu: bb_0th2_0603143C(cpu, mem); return 1u;
        case 0x0603143Eu: bb_0th2_0603143E(cpu, mem); return 1u;
        case 0x06031440u: bb_0th2_06031440(cpu, mem); return 2u;
        case 0x06031442u: bb_0th2_06031442(cpu, mem); return 1u;
        case 0x06034492u: bb_0th2_06034492(cpu, mem); return 4u;
        case 0x0603449Au: bb_0th2_0603449A(cpu, mem); return 5u;
        case 0x060344A4u: bb_0th2_060344A4(cpu, mem); return 10u;
        case 0x06034502u: bb_0th2_06034502(cpu, mem); return 1u;
        case 0x06034504u: bb_0th2_06034504(cpu, mem); return 1u;
        case 0x06034506u: bb_0th2_06034506(cpu, mem); return 2u;
        case 0x06034508u: bb_0th2_06034508(cpu, mem); return 1u;
        case 0x0603450Au: bb_0th2_0603450A(cpu, mem); return 1u;
        case 0x0603450Cu: bb_0th2_0603450C(cpu, mem); return 1u;
        case 0x0603450Eu: bb_0th2_0603450E(cpu, mem); return 1u;
        case 0x06034510u: bb_0th2_06034510(cpu, mem); return 2u;
        case 0x06034512u: bb_0th2_06034512(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
