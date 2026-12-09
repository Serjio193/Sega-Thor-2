// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06034AA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034AA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034AA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034AA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06034AA8u;
    state.pc = 0x060341ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034AA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06034B28u : 0x06034AACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034AAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x06034AE4u);
    state.r[13] = mem.read32(0x06034AE8u);
    state.r[3] = mem.read32(0x06034AF4u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06034AB6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034AB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x06034AB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034AB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06034B28u : 0x06034ABAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034ABA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06034ABCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034ABC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06034ACEu : 0x06034ABEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034ABE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x06034AF8u : 0x06034AC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034AC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x06034B20u : 0x06034AC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034AC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x06034AF8u : 0x06034ACAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034ACA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06034B28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034ACE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06034AD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034AD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034AD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034AD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034AD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034AD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034AD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034AD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034728u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034AD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x06034ADCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034AF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06034BFCu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06034BF4u))));
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.set_t((state.r[2] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x06034B14u : 0x06034B02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034B02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[12];
    state.r[5] = 7;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = state.r[14];
    state.pr = 0x06034B0Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034B0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 30;
    state.r[0] = state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (98));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06034B28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034B14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[12];
    state.r[5] = 8;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = state.r[14];
    state.pr = 0x06034B1Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034B1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06034B28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034B20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[12];
    state.r[5] = 12;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = state.r[14];
    state.pr = 0x06034B28u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034B28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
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
void bb_0th2_060356E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060357B8u);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    mem.write32(state.r[15], state.r[4]);
    state.r[7] = 1;
    state.r[6] = -2;
    state.r[5] = state.r[4];
    state.r[0] = 92;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    const uint32_t branch_reg = state.r[3];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035DAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[6];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06035E68u))));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.r[13] += state.r[14];
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[7]));
    state.r[0] = state.r[5];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[4] = 0;
    state.pc = branch_taken ? 0x06035E5Eu : 0x06035DC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035DC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x06035DF0u : 0x06035DCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035DCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x06035E5Eu : 0x06035DD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035DD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x06035DD8u : 0x06035DD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035DD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06035E5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035DD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x06035DDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035DDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13] + 24, state.r[4]);
    state.r[4] = state.r[14];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.r[5] = state.r[0];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06035E88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035DF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x06035E2Cu : 0x06035DF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035DF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    mem.write8(state.r[13] + 15, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06035E6Cu))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = (!state.get_t()) ? 0x06035E0Cu : 0x06035E02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035E02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06035E6Cu))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06035E2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035E0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[13] + 24);
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x06035DDCu : 0x06035E12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035E12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = -2;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x06035DDCu : 0x06035E1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035E1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 8;
    state.r[2] = mem.read32(0x06035E7Cu);
    state.r[4] = state.r[14];
    state.r[6] = mem.read32(0x06035E78u);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035E2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 22))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[13] + 22, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.set_t(static_cast<int32_t>(state.r[0]) > 0);
    state.pc = state.get_t() ? 0x06035E5Eu : 0x06035E38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035E38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06035E80u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x06035E3Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035E3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0x7u;
    state.r[3] = mem.read32(0x06035E80u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (12));
    const uint32_t branch_reg = state.r[3];
    mem.write16(state.r[13] + 22, static_cast<uint16_t>(state.r[0]));
    state.pr = 0x06035E48u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035E48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06035E6Eu))));
    state.r[4] = state.r[14];
    state.r[2] = mem.read32(0x06035E84u);
    state.r[0] &= 0x1u;
    state.r[5] += state.r[0];
    state.r[6] = 30;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035E5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035E88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = state.r[5];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-12));
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.r[0] = state.r[6];
    mem.write16(state.r[15] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.r[12] = state.r[0];
    state.set_t(static_cast<int32_t>(state.r[12]) >= 0);
    const bool branch_taken = !state.get_t();
    state.r[11] = state.r[4];
    state.pc = branch_taken ? 0x06035F7Eu : 0x06035EA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035EA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06035FD0u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x06035EACu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035EAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[0]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06035F7Eu : 0x06035EB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035EB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06035FC6u))));
    state.r[3] = mem.read32(0x06035FD4u);
    const uint32_t branch_reg = state.r[3];
    state.r[2] = state.r[11];
    state.pr = 0x06035EBCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035EBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15]);
    state.r[13] = 0;
    state.r[3] = mem.read32(0x06035FD8u);
    state.r[4] = state.r[5];
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pr = 0x06035EC8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035EC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06035ED4u : 0x06035ECCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035ECC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[13]));
    // nop
    state.pc = 0x06035F7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035ED4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[0] = 99;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06035FC8u))));
    state.r[14] += state.r[3];
    state.r[2] = mem.read32(state.r[15]);
    mem.write32(state.r[2] + 8, state.r[13]);
    state.r[2] = mem.read32(state.r[15]);
    mem.write8(state.r[0] + state.r[2], static_cast<uint8_t>(state.r[13]));
    state.r[2] = mem.read32(state.r[15]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06035FCAu))));
    mem.write16(state.r[0] + state.r[2], static_cast<uint16_t>(state.r[13]));
    state.r[0] = 36;
    state.r[2] = mem.read32(state.r[15]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[11]))));
    state.r[3] = mem.read32(state.r[2] + 24);
    state.set_t((state.r[1] >> 31) & 1);
    state.r[1] <<= 1;
    state.r[3] += state.r[1];
    state.r[1] = 42;
    mem.write32(state.r[2] + 24, state.r[3]);
    state.r[2] = mem.read32(state.r[15]);
    state.r[3] = state.r[2];
    state.r[1] += state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 24))));
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.r[4] = mem.read32(state.r[15]);
    state.r[3] = mem.read32(0x06035FDCu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06035F0Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035F0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.r[0] = 97;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[2]))));
    state.r[0] = 92;
    state.r[2] = mem.read32(0x06035FE0u);
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.r[3] <<= 8;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[3] += state.r[2];
    mem.write32(state.r[14], state.r[3]);
    state.r[4] = mem.read32(state.r[15]);
    state.r[3] = mem.read32(0x06035FE4u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.pr = 0x06035F28u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035F28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[4] = mem.read32(state.r[15]);
    // nop
    state.pr = 0x06035F30u;
    state.pc = 0x060356B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035F30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.r[0] = 64;
    state.r[6] = mem.read32(0x06035FE8u);
    state.r[3] = state.r[2];
    state.r[1] = mem.read32(state.r[2] + 56);
    state.r[3] = mem.read32(state.r[0] + state.r[3]);
    state.r[1] += state.r[3];
    state.r[0] = 68;
    mem.write32(state.r[2] + 56, state.r[1]);
    state.r[2] = mem.read32(state.r[15]);
    state.r[3] = state.r[2];
    state.r[3] = mem.read32(state.r[0] + state.r[3]);
    state.r[1] = mem.read32(state.r[2] + 60);
    state.r[1] += state.r[3];
    mem.write32(state.r[2] + 60, state.r[1]);
    state.r[3] = mem.read32(state.r[15]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3] + 7))));
    state.r[0] |= 0x10u;
    mem.write8(state.r[3] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.r[4] = mem.read32(state.r[15]);
    state.r[5] = state.r[0];
    state.r[3] = mem.read32(0x06035FECu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06035F62u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035F62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.set_t(static_cast<int32_t>(state.r[0]) == 25);
    state.pc = (!state.get_t()) ? 0x06035F6Eu : 0x06035F68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035F68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06035FCCu))));
    mem.write16(state.r[14] + 12, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06035F78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035F6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.set_t(static_cast<int32_t>(state.r[0]) == 33);
    state.pc = (!state.get_t()) ? 0x06035F78u : 0x06035F74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035F74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06035FCEu))));
    mem.write16(state.r[14] + 12, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06035F78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035F78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.r[2] = mem.read32(0x06035FF0u);
    mem.write32(state.r[3] + 48, state.r[2]);
    state.pc = 0x06035F7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06035F7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[11];
    state.r[3] = mem.read32(0x06035FECu);
    state.r[6] = mem.read32(0x06035FE8u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (12));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[5] = state.r[0];
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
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
void bb_0th2_06037F78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06037FF0u);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    mem.write32(state.r[15], state.r[4]);
    state.r[7] = 1;
    state.r[6] = -2;
    state.r[5] = state.r[4];
    state.r[0] = 92;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    const uint32_t branch_reg = state.r[3];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603804E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[13] = state.r[4];
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0603813Cu))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[3] = mem.read32(0x06038148u);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    mem.write32(state.r[15], state.r[5]);
    state.r[14] += state.r[13];
    state.r[5] = mem.read32(state.r[14]);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[13];
    state.pr = 0x06038066u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06038066(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 9;
    state.r[3] = mem.read32(0x06038150u);
    state.r[4] = state.r[13];
    mem.write16(state.r[14] + 14, static_cast<uint16_t>(state.r[0]));
    state.r[2] = mem.read32(state.r[15]);
    state.r[6] = mem.read32(0x0603814Cu);
    mem.write32(state.r[14] + 8, state.r[2]);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603807E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 5;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0603813Cu))));
    state.r[13] += state.r[14];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 4))));
    state.r[0] |= 0x8u;
    mem.write8(state.r[13] + 4, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 0;
    mem.write16(state.r[13] + 22, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 97;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x060380E8u : 0x060380A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060380A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[0] = 116;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.set_t(static_cast<int32_t>(state.r[1]) > static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x060380D0u : 0x060380B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060380B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06038154u);
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x060380B6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060380B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x060380D0u : 0x060380BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060380BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-5));
    state.r[3] = state.r[0];
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[3] <<= 2;
    state.r[0] += state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (6));
    mem.write16(state.r[13] + 22, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060380E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060380D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06038154u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060380D6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060380D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x1fu) == 0);
    state.pc = (!state.get_t()) ? 0x060380E8u : 0x060380DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060380DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-5));
    state.r[0] <<= 2;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (6));
    mem.write16(state.r[13] + 22, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060380E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060380E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06038290(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060382FEu))));
    state.r[13] += state.r[14];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 4))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t((state.r[0] & 0x80u) == 0);
    state.pc = state.get_t() ? 0x060382BCu : 0x060382A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060382A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06038308u);
    state.r[5] = 34;
    state.r[3] = mem.read32(0x0603830Cu);
    state.r[4] = state.r[14];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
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
void bb_0th2_060382BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 115;
    state.r[5] = 80;
    state.r[4] = state.r[14];
    state.pr = 0x060382C4u;
    state.pc = 0x06038008u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060382C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060382D6u : 0x060382C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060382C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060383A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060382D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] = 2;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x06038310u : 0x060382E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060382E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 35;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06038300u))));
    state.r[4] = state.r[14];
    state.pr = 0x060382EAu;
    state.pc = 0x06038008u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060382EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06038310u : 0x060382EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060382EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060384ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06038310(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06038330u);
    state.r[0] = 92;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0603831Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603831A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (3));
    state.r[1] = 10;
    state.set_t(state.r[0] >= state.r[1]);
    state.pc = state.get_t() ? 0x06038378u : 0x06038322u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06038322(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[1] = state.r[0];
    state.r[0] = 0x06038334u;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[1]))));
    const uint32_t branch_reg = state.r[0];
    // nop
    state.pc = 0x0603832Eu + branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06038378(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 4))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x06038386u : 0x06038380u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06038380(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06038436u))));
    // nop
    state.pc = 0x06038388u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06038386(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x06038388u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06038388(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0603844Cu);
    state.r[5] = 9;
    state.r[6] = mem.read32(0x06038450u);
    state.r[4] = state.r[14];
    state.r[3] += state.r[1];
    mem.write32(state.r[13] + 8, state.r[3]);
    state.r[3] = mem.read32(0x06038454u);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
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
void bb_0th2_060383A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[14] = state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06038438u))));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[3] += state.r[14];
    mem.write32(state.r[15], state.r[3]);
    state.r[4] = state.r[14];
    state.pr = 0x060383B4u;
    state.pc = 0x060383EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060383B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060383E6u : 0x060383B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060383B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x060383BCu;
    state.pc = 0x06038762u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060383BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060383E6u : 0x060383C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060383C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.r[5] = 1;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + 4))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t((state.r[5] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060383D2u : 0x060383CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060383CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06038436u))));
    // nop
    state.pc = 0x060383D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060383D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x060383D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060383D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0603844Cu);
    state.r[5] += state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x060383DCu;
    state.pc = 0x0603804Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060383DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0603807Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060383E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060384AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06038538u))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[3] += state.r[14];
    mem.write32(state.r[15], state.r[3]);
    state.r[4] = state.r[14];
    state.pr = 0x060384BEu;
    state.pc = 0x060384ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060384BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060384E4u : 0x060384C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060384C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 1;
    state.r[0] = mem.read32(state.r[15]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + 4))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t((state.r[5] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060384D4u : 0x060384CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060384CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0603853Au))));
    // nop
    state.pc = 0x060384D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060384D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x060384D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060384D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.r[2] = mem.read32(0x06038548u);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[5] += state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0603804Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060384E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060386AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060386F8u))));
    state.r[13] += state.r[14];
    state.pr = 0x060386BCu;
    state.pc = 0x060383EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060386BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0603875Au : 0x060386C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060386C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060386FAu))));
    state.r[6] = 35;
    state.r[4] = state.r[14];
    state.pr = 0x060386C8u;
    state.pc = 0x06038008u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060386C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06038714u : 0x060386CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060386CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x060386D0u;
    state.pc = 0x060384ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060386D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0603875Au : 0x060386D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060386D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 4))));
    state.r[5] = 1;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t((state.r[5] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060386E4u : 0x060386DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060386DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060386FCu))));
    // nop
    state.pc = 0x060386E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060386E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x060386E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060386E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06038710u);
    state.r[5] += state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x060386EEu;
    state.pc = 0x0603804Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060386EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0603807Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06038714(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.r[3] = 6;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x06038738u : 0x06038720u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06038720(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06038800u);
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x06038726u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06038726(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0x7fu;
    state.r[3] = 97;
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (117));
    state.set_t(state.r[0] >= state.r[3]);
    state.pc = state.get_t() ? 0x0603874Au : 0x06038738u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06038738(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 12))));
    state.r[5] = 80;
    state.r[3] = mem.read32(0x06038804u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[0];
    state.pr = 0x06038742u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06038742(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13] + 14, static_cast<uint16_t>(state.r[0]));
    state.r[6] = mem.read32(0x06038808u);
    state.r[5] = 9;
    state.pc = 0x0603874Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603874A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 2;
    state.r[6] = mem.read32(0x06038808u);
    state.pc = 0x0603874Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603874E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[2] = mem.read32(0x0603880Cu);
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603875A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603B60E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 0;
    state.r[3] = mem.read32(0x0603B678u);
    const uint32_t branch_reg = state.r[3];
    state.r[6] = -3;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603DCF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0603DD8Cu);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    mem.write32(state.r[15], state.r[4]);
    state.r[7] = 2;
    state.r[6] = -3;
    state.r[5] = state.r[4];
    state.r[0] = 92;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    const uint32_t branch_reg = state.r[3];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06043D60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[12] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06043E4Eu))));
    state.r[4] += state.r[12];
    state.r[14] = mem.read32(state.r[4]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == -1);
    state.pc = (!state.get_t()) ? 0x06043E40u : 0x06043D7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06043D7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    state.r[2] = mem.read32(0x06043E50u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[12];
    state.pr = 0x06043D82u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06043D82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 0;
    state.r[10] = mem.read32(0x06043E54u);
    state.r[0] = 21;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06043E4Eu))));
    state.r[2] = 1;
    state.r[4] += state.r[14];
    mem.write8(state.r[0] + state.r[4], static_cast<uint8_t>(state.r[13]));
    state.r[0] = 97;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[12]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.r[3] = state.r[0];
    state.r[0] <<= 2;
    state.r[0] += state.r[3];
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[0] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (100));
    state.r[3] = 2;
    mem.write16(state.r[4] + 18, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] |= 0x19u;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 38;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 40;
    state.r[3] = 3;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    const uint32_t branch_reg = state.r[10];
    state.r[11] = 7;
    state.pr = 0x06043DC2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06043DC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[11];
    state.r[3] = mem.read32(state.r[14] + 52);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-3));
    state.r[0] <<= 16;
    state.r[3] += state.r[0];
    const uint32_t branch_reg = state.r[10];
    mem.write32(state.r[14] + 52, state.r[3]);
    state.pr = 0x06043DD0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06043DD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 60);
    state.r[0] &= state.r[11];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-2));
    state.r[0] <<= 16;
    state.r[2] += state.r[0];
    const uint32_t branch_reg = state.r[10];
    mem.write32(state.r[14] + 60, state.r[2]);
    state.pr = 0x06043DDEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06043DDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[11];
    state.r[3] = mem.read32(state.r[14] + 56);
    state.r[4] = 50;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-4));
    state.r[0] <<= 16;
    state.r[3] += state.r[0];
    state.r[0] = 64;
    mem.write32(state.r[14] + 56, state.r[3]);
    state.r[3] = 1;
    mem.write32(state.r[0] + state.r[14], state.r[13]);
    state.r[0] = 68;
    mem.write32(state.r[0] + state.r[14], state.r[13]);
    state.r[0] = 88;
    mem.write32(state.r[14] + 48, state.r[13]);
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = 90;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (38));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 97;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[12]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (2));
    state.r[2] <<= 2;
    state.r[2] <<= 2;
    state.r[0] = 116;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[0] = 114;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 97;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[12]))));
    state.r[4] = state.r[14];
    state.r[3] = mem.read32(0x06043E58u);
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (41));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.r[0] &= 0xf7u;
    mem.write8(state.r[14] + 5, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 106;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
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
void bb_0th2_06043E40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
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
void bb_0th2_06044A22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[4] = 2;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[11] = 0;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06044A7Cu))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[12] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t((state.r[3] & state.r[3]) == 0);
    const bool branch_taken = state.get_t();
    state.r[13] = 1;
    state.pc = branch_taken ? 0x06044AB6u : 0x06044A44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044A44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 40;
    mem.write16(state.r[12] + 20, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 30;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x06044A5Cu : 0x06044A50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044A50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x06044A6Eu : 0x06044A54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044A54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x06044A8Cu : 0x06044A58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044A58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06044A94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044A5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 11;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 76;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06044A7Eu))));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06044A94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044A6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 9;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x06044A94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044A8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[11]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x06044A94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044A94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 48, state.r[11]);
    state.r[0] = state.r[11];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06044AB4u))));
    mem.write16(state.r[12] + 18, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 97;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.r[3] <<= 2;
    state.r[3] <<= 2;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[3] += state.r[2];
    state.r[0] = 108;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 30;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x06044CE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044AB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x06044ACAu : 0x06044ABEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044ABE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 11);
    state.pc = state.get_t() ? 0x06044ACAu : 0x06044AC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044AC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x06044ACAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044ACA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    const bool branch_taken = !state.get_t();
    state.r[10] = 4;
    state.pc = branch_taken ? 0x06044AD8u : 0x06044AD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044AD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06044C92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044AD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06044AF8u);
    state.r[9] = 5;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x06044AE0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044AE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    state.r[1] = 17;
    state.set_t(state.r[0] >= state.r[1]);
    state.pc = (!state.get_t()) ? 0x06044AECu : 0x06044AE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044AE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06044C92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044AEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[1] = state.r[0];
    state.r[0] = 0x06044AFCu;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[1]))));
    const uint32_t branch_reg = state.r[0];
    // nop
    state.pc = 0x06044AF8u + branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044C92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[10]));
    state.pc = state.get_t() ? 0x06044CC4u : 0x06044C9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044C9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 20))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[12] + 20, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06044CC4u : 0x06044CA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044CA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06044CF8u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06044CACu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044CAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06044CFCu);
    state.r[0] &= 0x3u;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (2));
    state.r[3] = state.r[0];
    state.r[0] <<= 2;
    state.r[0] += state.r[3];
    state.r[0] <<= 2;
    state.r[6] = 30;
    mem.write16(state.r[12] + 20, static_cast<uint16_t>(state.r[0]));
    state.r[5] = 82;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x06044CC4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044CC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[0] = 126;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] <<= 2;
    state.r[0] = mem.read32(0x06044D00u);
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06044CE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
void bb_0th2_06046B18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06046BD4u);
    state.r[6] = 0;
    const uint32_t branch_reg = state.r[3];
    state.r[5] = state.r[6];
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A11E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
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
    state.r[10] = 1;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A250u))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[13] += state.r[14];
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    const bool branch_taken = !state.get_t();
    state.r[11] = 0;
    state.pc = branch_taken ? 0x0604A234u : 0x0604A13Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A13E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A24Eu))));
    state.r[3] = 2;
    state.r[9] = mem.read32(0x0604A254u);
    state.r[12] += state.r[14];
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[11]));
    state.r[5] = state.r[12];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (100));
    mem.write32(state.r[0] + state.r[14], state.r[14]);
    state.r[0] = 30;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[10]));
    const uint32_t branch_reg = state.r[9];
    state.r[4] = state.r[14];
    state.pr = 0x0604A15Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A15C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 6;
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[12], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 20))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A24Eu))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[12] + 20, static_cast<uint16_t>(state.r[0]));
    state.r[12] += state.r[3];
    state.r[5] = state.r[12];
    const uint32_t branch_reg = state.r[9];
    state.r[4] = state.r[14];
    state.pr = 0x0604A172u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A172(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 52;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A24Eu))));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[12], static_cast<uint16_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 20))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[12] + 20, static_cast<uint16_t>(state.r[0]));
    state.r[12] += state.r[3];
    state.r[5] = state.r[12];
    const uint32_t branch_reg = state.r[9];
    state.r[4] = state.r[14];
    state.pr = 0x0604A188u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A188(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A24Eu))));
    state.r[2] = 54;
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[12], static_cast<uint16_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 20))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[12] + 20, static_cast<uint16_t>(state.r[0]));
    state.r[12] += state.r[3];
    state.r[5] = state.r[12];
    const uint32_t branch_reg = state.r[9];
    state.r[4] = state.r[14];
    state.pr = 0x0604A19Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A19E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 53;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A24Eu))));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[12], static_cast<uint16_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 20))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[12] + 20, static_cast<uint16_t>(state.r[0]));
    state.r[12] += state.r[3];
    state.r[5] = state.r[12];
    const uint32_t branch_reg = state.r[9];
    state.r[4] = state.r[14];
    state.pr = 0x0604A1B4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A1B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A24Eu))));
    state.r[2] = 55;
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[12], static_cast<uint16_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 20))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[12] + 20, static_cast<uint16_t>(state.r[0]));
    state.r[12] += state.r[3];
    state.r[5] = state.r[12];
    const uint32_t branch_reg = state.r[9];
    state.r[4] = state.r[14];
    state.pr = 0x0604A1CAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A1CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 3;
    state.r[0] = 30;
    state.r[3] = 4;
    mem.write8(state.r[0] + state.r[12], static_cast<uint8_t>(state.r[2]));
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[12], static_cast<uint16_t>(state.r[3]));
    state.r[2] = 7;
    state.r[0] = 76;
    state.r[3] = 104;
    mem.write16(state.r[0] + state.r[12], static_cast<uint16_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12] + 5))));
    state.r[0] |= 0x8u;
    mem.write8(state.r[12] + 5, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12] + 6))));
    state.r[0] |= 0x40u;
    mem.write8(state.r[12] + 6, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 30;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[11]));
    state.r[0] = 38;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 40;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[0]));
    state.r[0] = 124;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[0] = 126;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[3]));
    state.r[3] = 30;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[11]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[10]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A252u))));
    state.r[0] &= 0xefu;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 97;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = 108;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.r[3] <<= 2;
    state.r[3] <<= 2;
    state.r[3] <<= 2;
    state.r[3] += state.r[2];
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 97;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.r[1] <<= 2;
    state.r[1] <<= 2;
    state.r[0] = 110;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x0604A43Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A234(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = state.get_t() ? 0x0604A240u : 0x0604A23Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A23C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0604A3CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A240(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0604A260u);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x0604A264u : 0x0604A248u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A248(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 14))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.pc = 0x0604A266u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A264(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[11];
    state.pc = 0x0604A266u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A266(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13] + 14, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 12))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0604A274u : 0x0604A26Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A26E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 12))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[13] + 12, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0604A274u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A274(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 16))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0604A280u : 0x0604A27Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A27A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 16))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[13] + 16, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0604A280u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A280(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 18))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0604A28Cu : 0x0604A286u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A286(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 18))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[13] + 18, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0604A28Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A28C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0604A298u : 0x0604A292u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A292(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[13] + 20, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0604A298u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A298(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 98;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = state.get_t() ? 0x0604A2B8u : 0x0604A2A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A2A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 98;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[3])));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x0604A2B8u : 0x0604A2AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A2AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 80;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0604A43Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A2B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 2))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0604A2F2u : 0x0604A2BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A2BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 2))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[13] + 2, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 2))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0604A2DCu : 0x0604A2CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A2CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0604A344u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t((state.r[0] & 0x2u) == 0);
    state.pc = state.get_t() ? 0x0604A2DCu : 0x0604A2D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A2D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 124;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (16));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0604A2E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A2DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.r[0] = 124;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x0604A2E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A2E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 2))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0604A2F2u : 0x0604A2E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A2E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A340u))));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[11]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] &= 0xefu;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0604A2F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A2F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0604A2F6u;
    state.pc = 0x0604A474u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A2F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x0604A30Eu : 0x0604A2FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A2FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0604A348u : 0x0604A2FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A2FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0604A3B6u : 0x0604A302u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A302(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x0604A3AEu : 0x0604A306u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A306(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = state.get_t() ? 0x0604A3B6u : 0x0604A30Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A30A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0604A3B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A30E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 20;
    mem.write16(state.r[13] + 2, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] |= 0x10u;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 18))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0604A3B6u : 0x0604A31Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A31E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A342u))));
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[3] = 5;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x0604A3B6u : 0x0604A32Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A32A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A342u))));
    state.r[1] = mem.read32(state.r[0] + state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.r[1] = 8;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[1]));
    state.pc = state.get_t() ? 0x0604A3B6u : 0x0604A336u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A336(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A342u))));
    state.r[0] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    mem.write16(state.r[13] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0604A3B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A348(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A44Au))));
    state.r[3] = 2;
    state.r[2] = mem.read32(0x0604A458u);
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[11]));
    mem.write32(state.r[14] + 48, state.r[11]);
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 76;
    state.r[3] = mem.read32(0x0604A454u);
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (100));
    mem.write32(state.r[0] + state.r[14], state.r[3]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A44Cu))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    mem.write32(state.r[0] + state.r[14], state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[3] = 4;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] |= 0x10u;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 30;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.r[4] = state.r[14];
    state.pr = 0x0604A37Au;
    state.pc = 0x0604A5B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A37A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0604A45Cu);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0604A380u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A380(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0604A460u);
    state.r[4] = state.r[0];
    state.r[3] = -2;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[3]));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (2));
    const uint32_t branch_reg = state.r[2];
    mem.write32(state.r[13] + 24, state.r[4]);
    state.pr = 0x0604A38Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A38E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 16;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A44Eu))));
    mem.write16(state.r[13] + 28, static_cast<uint16_t>(state.r[0]));
    state.r[2] = mem.read32(0x0604A464u);
    state.r[0] = state.r[10];
    mem.write16(state.r[13] + 30, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 32;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[3]));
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
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A3AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[11];
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[4] = state.r[14];
    state.pr = 0x0604A3B6u;
    state.pc = 0x0604AD8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A3B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 48, state.r[11]);
    state.pc = 0x0604A3B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A3B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0604A3CEu : 0x0604A3BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A3BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0604A3CEu : 0x0604A3CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A3CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0604A3CEu;
    state.pc = 0x0604AD8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A3CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = (!state.get_t()) ? 0x0604A3F6u : 0x0604A3D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A3D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A450u))));
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.r[3] = mem.read32(state.r[4] + 16);
    mem.write32(state.r[14] + 16, state.r[3]);
    state.r[2] = mem.read32(state.r[4] + 56);
    state.r[3] = mem.read32(0x0604A468u);
    mem.write32(state.r[14] + 56, state.r[2]);
    state.r[1] = mem.read32(state.r[4] + 20);
    state.r[1] += state.r[3];
    mem.write32(state.r[14] + 20, state.r[1]);
    state.r[2] = mem.read32(state.r[4] + 60);
    mem.write32(state.r[14] + 60, state.r[2]);
    state.r[1] = mem.read32(state.r[4] + 24);
    mem.write32(state.r[14] + 24, state.r[1]);
    state.r[2] = mem.read32(state.r[4] + 52);
    mem.write32(state.r[14] + 52, state.r[2]);
    state.pc = 0x0604A3F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A3F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = (!state.get_t()) ? 0x0604A41Eu : 0x0604A3FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A3FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604A450u))));
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.r[3] = mem.read32(state.r[4] + 16);
    mem.write32(state.r[14] + 16, state.r[3]);
    state.r[2] = mem.read32(state.r[4] + 56);
    state.r[3] = mem.read32(0x0604A46Cu);
    mem.write32(state.r[14] + 56, state.r[2]);
    state.r[1] = mem.read32(state.r[4] + 20);
    state.r[1] += state.r[3];
    mem.write32(state.r[14] + 20, state.r[1]);
    state.r[2] = mem.read32(state.r[4] + 60);
    mem.write32(state.r[14] + 60, state.r[2]);
    state.r[1] = mem.read32(state.r[4] + 24);
    mem.write32(state.r[14] + 24, state.r[1]);
    state.r[2] = mem.read32(state.r[4] + 52);
    mem.write32(state.r[14] + 52, state.r[2]);
    state.pc = 0x0604A41Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A41E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] <<= 2;
    state.r[0] = mem.read32(0x0604A470u);
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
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
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604A43A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
void bb_0th2_0604F926(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[14] = state.r[4];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0604F95Cu))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= 0);
    state.pc = state.get_t() ? 0x0604F94Au : 0x0604F934u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604F934(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0604F964u);
    state.r[5] = 94;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x0604F93Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604F93C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[6] = 30;
    state.r[3] = mem.read32(0x0604F96Cu);
    state.r[5] = 96;
    state.r[4] = state.r[14];
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604F94A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x0604F954u : 0x0604F950u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604F950(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0604F954u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0604F954(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052BD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[13] = state.r[4];
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06052C32u))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[14] += state.r[13];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 6))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06052C12u : 0x06052BE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052BE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 5))));
    state.r[0] &= 0xefu;
    mem.write8(state.r[13] + 5, static_cast<uint8_t>(state.r[0]));
    state.r[0] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 49);
    const bool branch_taken = !state.get_t();
    state.r[4] = state.r[13];
    state.pc = branch_taken ? 0x06052BFAu : 0x06052BF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052BF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06052C54u);
    // nop
    state.pc = 0x06052BFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052BFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06052C58u);
    state.pc = 0x06052BFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052BFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06052C5Cu);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x06052C02u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052C02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > 0);
    state.pc = (!state.get_t()) ? 0x06052C1Eu : 0x06052C06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052C06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 70;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[13];
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06052C26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052C12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 6))));
    state.set_t(static_cast<int32_t>(state.r[0]) > 0);
    state.pc = (!state.get_t()) ? 0x06052C1Eu : 0x06052C18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052C18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 6))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[14] + 6, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06052C1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052C1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052C26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 98;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06052C32u))));
    state.r[6] += state.r[4];
    state.r[6] = mem.read32(state.r[6]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.pc = 0x06052C68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052C60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06052D28u))));
    state.r[4] = state.r[6];
    state.r[7] += state.r[6];
    state.r[6] = mem.read32(state.r[7]);
    state.pc = 0x06052C68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052C68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] & state.r[6]) == 0);
    state.pc = state.get_t() ? 0x06052C72u : 0x06052C6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052C6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 49);
    state.pc = state.get_t() ? 0x06052C60u : 0x06052C72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052C72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[5];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06052D28u))));
    state.r[6] += state.r[4];
    mem.write16(state.r[6] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 98;
    mem.write8(state.r[0] + state.r[4], static_cast<uint8_t>(state.r[2]));
    state.r[4] = mem.read32(state.r[6] + 8);
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = (!state.get_t()) ? 0x06052C72u : 0x06052C84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06052C84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06053B98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06053BC2u))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= 0);
    state.pc = state.get_t() ? 0x06053BD4u : 0x06053BA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06053BA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06053BD0u);
    state.r[5] = 79;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x06053BB0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06053BB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 4;
    state.r[4] = state.r[14];
    mem.write16(state.r[14] + 2, static_cast<uint16_t>(state.r[0]));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06054248u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06053BD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06053C0Eu))));
    state.r[13] += state.r[14];
    state.r[5] = mem.read32(state.r[13]);
    state.r[4] = state.r[14];
    state.pr = 0x06053BDEu;
    state.pc = 0x06053BFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06053BDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[13]);
    state.r[4] = state.r[14];
    state.pr = 0x06053BE4u;
    state.pc = 0x06053C10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06053BE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06053BE8u;
    state.pc = 0x06054360u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06053BE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x06053BF2u : 0x06053BEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06053BEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06053BF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06053BF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06054248(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[5] = 0;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[7] = 6;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[11] = 1;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06054318u))));
    state.r[10] = 4;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0605431Au))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06054316u))));
    state.r[9] += state.r[4];
    state.r[6] = state.r[9];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (26));
    state.r[14] = 2;
    state.pc = 0x060542FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605426C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[14]));
    state.r[1] = state.r[7];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.r[3] = state.r[6];
    state.set_t((state.r[1] & state.r[11]) == 0);
    const bool branch_taken = state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = branch_taken ? 0x0605427Eu : 0x0605427Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605427A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = -45;
    state.pc = 0x06054280u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605427E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 45;
    state.pc = 0x06054280u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06054280(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[5]));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (60));
    state.set_t(static_cast<int32_t>(state.r[5]) > static_cast<int32_t>(state.r[12]));
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = branch_taken ? 0x0605428Eu : 0x0605428Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605428C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] -= state.r[13];
    state.pc = 0x0605428Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605428E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-1));
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[14]));
    state.r[1] = state.r[7];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.r[2] = state.r[6];
    state.set_t((state.r[1] & state.r[11]) == 0);
    const bool branch_taken = state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = branch_taken ? 0x060542A2u : 0x0605429Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605429E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = -45;
    state.pc = 0x060542A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 45;
    state.pc = 0x060542A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[5]));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (60));
    state.set_t(static_cast<int32_t>(state.r[5]) > static_cast<int32_t>(state.r[12]));
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = branch_taken ? 0x060542B2u : 0x060542B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] -= state.r[13];
    state.pc = 0x060542B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-1));
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[14]));
    state.r[1] = state.r[7];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.r[3] = state.r[6];
    state.set_t((state.r[1] & state.r[11]) == 0);
    const bool branch_taken = state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = branch_taken ? 0x060542C6u : 0x060542C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = -45;
    state.pc = 0x060542C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 45;
    state.pc = 0x060542C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[5]));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (60));
    state.set_t(static_cast<int32_t>(state.r[5]) > static_cast<int32_t>(state.r[12]));
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = branch_taken ? 0x060542D6u : 0x060542D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] -= state.r[13];
    state.pc = 0x060542D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-1));
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[14]));
    state.r[1] = state.r[7];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.r[2] = state.r[6];
    state.set_t((state.r[1] & state.r[11]) == 0);
    const bool branch_taken = state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = branch_taken ? 0x060542EAu : 0x060542E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = -45;
    state.pc = 0x060542ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 45;
    state.pc = 0x060542ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[5]));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (60));
    state.set_t(static_cast<int32_t>(state.r[5]) > static_cast<int32_t>(state.r[12]));
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = branch_taken ? 0x060542FAu : 0x060542F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] -= state.r[13];
    state.pc = 0x060542FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-1));
    state.pc = 0x060542FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060542FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[7]) > static_cast<int32_t>(state.r[10]));
    state.pc = state.get_t() ? 0x0605426Cu : 0x06054300u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06054300(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[7]) > 0);
    state.pc = (!state.get_t()) ? 0x06054332u : 0x06054304u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06054304(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[14]));
    state.r[1] = state.r[7];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.r[3] = state.r[6];
    state.set_t((state.r[1] & state.r[11]) == 0);
    const bool branch_taken = state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = branch_taken ? 0x0605431Cu : 0x06054312u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06054312(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = -45;
    state.pc = 0x0605431Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605431C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 45;
    state.pc = 0x0605431Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605431E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[5]));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (60));
    state.set_t(static_cast<int32_t>(state.r[5]) > static_cast<int32_t>(state.r[12]));
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = branch_taken ? 0x0605432Cu : 0x0605432Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605432A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] -= state.r[13];
    state.pc = 0x0605432Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605432C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-1));
    state.set_t(static_cast<int32_t>(state.r[7]) > 0);
    state.pc = state.get_t() ? 0x06054304u : 0x06054332u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06054332(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = -1;
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[2]));
    state.r[3] = 0;
    state.r[2] = mem.read32(0x0605441Cu);
    state.r[6] = 93;
    state.r[0] = 19;
    state.r[5] = 81;
    mem.write8(state.r[0] + state.r[9], static_cast<uint8_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06054416u))));
    state.r[3] = mem.read32(0x06054420u);
    mem.write32(state.r[0] + state.r[4], state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    mem.write32(state.r[0] + state.r[4], state.r[3]);
    state.r[3] = mem.read32(0x06054424u);
    state.r[0] = 12;
    mem.write16(state.r[9] + 24, static_cast<uint16_t>(state.r[0]));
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
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06057C0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06057C60u);
    state.r[6] = 0;
    const uint32_t branch_reg = state.r[3];
    state.r[5] = state.r[6];
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06057C14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06057C60u);
    state.r[6] = 1;
    const uint32_t branch_reg = state.r[3];
    state.r[5] = 0;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605911C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0605918Au))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[3] += state.r[14];
    mem.write32(state.r[15], state.r[3]);
    state.r[4] = state.r[14];
    state.pr = 0x0605912Eu;
    state.pc = 0x060583DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605912E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0605913Cu : 0x06059132u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06059132(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605913C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060591A4u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06059142u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06059142(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06059150u : 0x06059146u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06059146(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06059150(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060591A8u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06059156u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06059156(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06059164u : 0x0605915Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605915A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06059164(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060591ACu);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0605916Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605916A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06059178u : 0x0605916Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605916E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06059178(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0605917Cu;
    state.pc = 0x0605954Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605917C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060591B0u : 0x06059180u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06059180(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060591B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.r[0] = 30;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[3]))));
    state.r[3] = 10;
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x060591D0u : 0x060591BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060591BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x060591C2u;
    state.pc = 0x0605974Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060591C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060591F4u : 0x060591C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060591C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s38(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06034AA0u: bb_0th2_06034AA0(cpu, mem); return 2u;
        case 0x06034AA2u: bb_0th2_06034AA2(cpu, mem); return 1u;
        case 0x06034AA4u: bb_0th2_06034AA4(cpu, mem); return 2u;
        case 0x06034AA8u: bb_0th2_06034AA8(cpu, mem); return 2u;
        case 0x06034AACu: bb_0th2_06034AAC(cpu, mem); return 5u;
        case 0x06034AB6u: bb_0th2_06034AB6(cpu, mem); return 1u;
        case 0x06034AB8u: bb_0th2_06034AB8(cpu, mem); return 1u;
        case 0x06034ABAu: bb_0th2_06034ABA(cpu, mem); return 1u;
        case 0x06034ABCu: bb_0th2_06034ABC(cpu, mem); return 1u;
        case 0x06034ABEu: bb_0th2_06034ABE(cpu, mem); return 2u;
        case 0x06034AC2u: bb_0th2_06034AC2(cpu, mem); return 2u;
        case 0x06034AC6u: bb_0th2_06034AC6(cpu, mem); return 2u;
        case 0x06034ACAu: bb_0th2_06034ACA(cpu, mem); return 2u;
        case 0x06034ACEu: bb_0th2_06034ACE(cpu, mem); return 1u;
        case 0x06034AD0u: bb_0th2_06034AD0(cpu, mem); return 1u;
        case 0x06034AD2u: bb_0th2_06034AD2(cpu, mem); return 1u;
        case 0x06034AD4u: bb_0th2_06034AD4(cpu, mem); return 1u;
        case 0x06034AD6u: bb_0th2_06034AD6(cpu, mem); return 2u;
        case 0x06034AD8u: bb_0th2_06034AD8(cpu, mem); return 2u;
        case 0x06034AF8u: bb_0th2_06034AF8(cpu, mem); return 5u;
        case 0x06034B02u: bb_0th2_06034B02(cpu, mem); return 4u;
        case 0x06034B0Au: bb_0th2_06034B0A(cpu, mem); return 5u;
        case 0x06034B14u: bb_0th2_06034B14(cpu, mem); return 4u;
        case 0x06034B1Cu: bb_0th2_06034B1C(cpu, mem); return 2u;
        case 0x06034B20u: bb_0th2_06034B20(cpu, mem); return 4u;
        case 0x06034B28u: bb_0th2_06034B28(cpu, mem); return 5u;
        case 0x060356E8u: bb_0th2_060356E8(cpu, mem); return 10u;
        case 0x06035DAAu: bb_0th2_06035DAA(cpu, mem); return 15u;
        case 0x06035DC8u: bb_0th2_06035DC8(cpu, mem); return 2u;
        case 0x06035DCCu: bb_0th2_06035DCC(cpu, mem); return 2u;
        case 0x06035DD0u: bb_0th2_06035DD0(cpu, mem); return 2u;
        case 0x06035DD4u: bb_0th2_06035DD4(cpu, mem); return 2u;
        case 0x06035DD8u: bb_0th2_06035DD8(cpu, mem); return 2u;
        case 0x06035DDCu: bb_0th2_06035DDC(cpu, mem); return 10u;
        case 0x06035DF0u: bb_0th2_06035DF0(cpu, mem); return 3u;
        case 0x06035DF6u: bb_0th2_06035DF6(cpu, mem); return 6u;
        case 0x06035E02u: bb_0th2_06035E02(cpu, mem); return 5u;
        case 0x06035E0Cu: bb_0th2_06035E0C(cpu, mem); return 3u;
        case 0x06035E12u: bb_0th2_06035E12(cpu, mem); return 4u;
        case 0x06035E1Au: bb_0th2_06035E1A(cpu, mem); return 9u;
        case 0x06035E2Cu: bb_0th2_06035E2C(cpu, mem); return 6u;
        case 0x06035E38u: bb_0th2_06035E38(cpu, mem); return 3u;
        case 0x06035E3Eu: bb_0th2_06035E3E(cpu, mem); return 5u;
        case 0x06035E48u: bb_0th2_06035E48(cpu, mem); return 11u;
        case 0x06035E5Eu: bb_0th2_06035E5E(cpu, mem); return 5u;
        case 0x06035E88u: bb_0th2_06035E88(cpu, mem); return 15u;
        case 0x06035EA6u: bb_0th2_06035EA6(cpu, mem); return 3u;
        case 0x06035EACu: bb_0th2_06035EAC(cpu, mem); return 3u;
        case 0x06035EB2u: bb_0th2_06035EB2(cpu, mem); return 5u;
        case 0x06035EBCu: bb_0th2_06035EBC(cpu, mem); return 6u;
        case 0x06035EC8u: bb_0th2_06035EC8(cpu, mem); return 2u;
        case 0x06035ECCu: bb_0th2_06035ECC(cpu, mem); return 4u;
        case 0x06035ED4u: bb_0th2_06035ED4(cpu, mem); return 28u;
        case 0x06035F0Cu: bb_0th2_06035F0C(cpu, mem); return 14u;
        case 0x06035F28u: bb_0th2_06035F28(cpu, mem); return 4u;
        case 0x06035F30u: bb_0th2_06035F30(cpu, mem); return 25u;
        case 0x06035F62u: bb_0th2_06035F62(cpu, mem); return 3u;
        case 0x06035F68u: bb_0th2_06035F68(cpu, mem); return 3u;
        case 0x06035F6Eu: bb_0th2_06035F6E(cpu, mem); return 3u;
        case 0x06035F74u: bb_0th2_06035F74(cpu, mem); return 2u;
        case 0x06035F78u: bb_0th2_06035F78(cpu, mem); return 3u;
        case 0x06035F7Eu: bb_0th2_06035F7E(cpu, mem); return 12u;
        case 0x06037F78u: bb_0th2_06037F78(cpu, mem); return 10u;
        case 0x0603804Eu: bb_0th2_0603804E(cpu, mem); return 12u;
        case 0x06038066u: bb_0th2_06038066(cpu, mem); return 12u;
        case 0x0603807Eu: bb_0th2_0603807E(cpu, mem); return 17u;
        case 0x060380A0u: bb_0th2_060380A0(cpu, mem); return 8u;
        case 0x060380B0u: bb_0th2_060380B0(cpu, mem); return 3u;
        case 0x060380B6u: bb_0th2_060380B6(cpu, mem); return 2u;
        case 0x060380BAu: bb_0th2_060380BA(cpu, mem); return 11u;
        case 0x060380D0u: bb_0th2_060380D0(cpu, mem); return 3u;
        case 0x060380D6u: bb_0th2_060380D6(cpu, mem); return 2u;
        case 0x060380DAu: bb_0th2_060380DA(cpu, mem); return 7u;
        case 0x060380E8u: bb_0th2_060380E8(cpu, mem); return 4u;
        case 0x06038290u: bb_0th2_06038290(cpu, mem); return 12u;
        case 0x060382A8u: bb_0th2_060382A8(cpu, mem); return 10u;
        case 0x060382BCu: bb_0th2_060382BC(cpu, mem); return 4u;
        case 0x060382C4u: bb_0th2_060382C4(cpu, mem); return 2u;
        case 0x060382C8u: bb_0th2_060382C8(cpu, mem); return 7u;
        case 0x060382D6u: bb_0th2_060382D6(cpu, mem); return 6u;
        case 0x060382E2u: bb_0th2_060382E2(cpu, mem); return 4u;
        case 0x060382EAu: bb_0th2_060382EA(cpu, mem); return 2u;
        case 0x060382EEu: bb_0th2_060382EE(cpu, mem); return 7u;
        case 0x06038310u: bb_0th2_06038310(cpu, mem); return 5u;
        case 0x0603831Au: bb_0th2_0603831A(cpu, mem); return 4u;
        case 0x06038322u: bb_0th2_06038322(cpu, mem); return 6u;
        case 0x06038378u: bb_0th2_06038378(cpu, mem); return 4u;
        case 0x06038380u: bb_0th2_06038380(cpu, mem); return 3u;
        case 0x06038386u: bb_0th2_06038386(cpu, mem); return 1u;
        case 0x06038388u: bb_0th2_06038388(cpu, mem); return 13u;
        case 0x060383A2u: bb_0th2_060383A2(cpu, mem); return 9u;
        case 0x060383B4u: bb_0th2_060383B4(cpu, mem); return 2u;
        case 0x060383B8u: bb_0th2_060383B8(cpu, mem); return 2u;
        case 0x060383BCu: bb_0th2_060383BC(cpu, mem); return 2u;
        case 0x060383C0u: bb_0th2_060383C0(cpu, mem); return 6u;
        case 0x060383CCu: bb_0th2_060383CC(cpu, mem); return 3u;
        case 0x060383D2u: bb_0th2_060383D2(cpu, mem); return 1u;
        case 0x060383D4u: bb_0th2_060383D4(cpu, mem); return 4u;
        case 0x060383DCu: bb_0th2_060383DC(cpu, mem); return 5u;
        case 0x060383E6u: bb_0th2_060383E6(cpu, mem); return 4u;
        case 0x060384ACu: bb_0th2_060384AC(cpu, mem); return 9u;
        case 0x060384BEu: bb_0th2_060384BE(cpu, mem); return 2u;
        case 0x060384C2u: bb_0th2_060384C2(cpu, mem); return 6u;
        case 0x060384CEu: bb_0th2_060384CE(cpu, mem); return 3u;
        case 0x060384D4u: bb_0th2_060384D4(cpu, mem); return 1u;
        case 0x060384D6u: bb_0th2_060384D6(cpu, mem); return 7u;
        case 0x060384E4u: bb_0th2_060384E4(cpu, mem); return 4u;
        case 0x060386AEu: bb_0th2_060386AE(cpu, mem); return 7u;
        case 0x060386BCu: bb_0th2_060386BC(cpu, mem); return 2u;
        case 0x060386C0u: bb_0th2_060386C0(cpu, mem); return 4u;
        case 0x060386C8u: bb_0th2_060386C8(cpu, mem); return 2u;
        case 0x060386CCu: bb_0th2_060386CC(cpu, mem); return 2u;
        case 0x060386D0u: bb_0th2_060386D0(cpu, mem); return 2u;
        case 0x060386D4u: bb_0th2_060386D4(cpu, mem); return 5u;
        case 0x060386DEu: bb_0th2_060386DE(cpu, mem); return 3u;
        case 0x060386E4u: bb_0th2_060386E4(cpu, mem); return 1u;
        case 0x060386E6u: bb_0th2_060386E6(cpu, mem); return 4u;
        case 0x060386EEu: bb_0th2_060386EE(cpu, mem); return 5u;
        case 0x06038714u: bb_0th2_06038714(cpu, mem); return 6u;
        case 0x06038720u: bb_0th2_06038720(cpu, mem); return 3u;
        case 0x06038726u: bb_0th2_06038726(cpu, mem); return 9u;
        case 0x06038738u: bb_0th2_06038738(cpu, mem); return 5u;
        case 0x06038742u: bb_0th2_06038742(cpu, mem); return 4u;
        case 0x0603874Au: bb_0th2_0603874A(cpu, mem); return 2u;
        case 0x0603874Eu: bb_0th2_0603874E(cpu, mem); return 6u;
        case 0x0603875Au: bb_0th2_0603875A(cpu, mem); return 4u;
        case 0x0603B60Eu: bb_0th2_0603B60E(cpu, mem); return 4u;
        case 0x0603DCF4u: bb_0th2_0603DCF4(cpu, mem); return 10u;
        case 0x06043D60u: bb_0th2_06043D60(cpu, mem); return 13u;
        case 0x06043D7Au: bb_0th2_06043D7A(cpu, mem); return 4u;
        case 0x06043D82u: bb_0th2_06043D82(cpu, mem); return 32u;
        case 0x06043DC2u: bb_0th2_06043DC2(cpu, mem); return 7u;
        case 0x06043DD0u: bb_0th2_06043DD0(cpu, mem); return 7u;
        case 0x06043DDEu: bb_0th2_06043DDE(cpu, mem); return 49u;
        case 0x06043E40u: bb_0th2_06043E40(cpu, mem); return 7u;
        case 0x06044A22u: bb_0th2_06044A22(cpu, mem); return 17u;
        case 0x06044A44u: bb_0th2_06044A44(cpu, mem); return 6u;
        case 0x06044A50u: bb_0th2_06044A50(cpu, mem); return 2u;
        case 0x06044A54u: bb_0th2_06044A54(cpu, mem); return 2u;
        case 0x06044A58u: bb_0th2_06044A58(cpu, mem); return 2u;
        case 0x06044A5Cu: bb_0th2_06044A5C(cpu, mem); return 9u;
        case 0x06044A6Eu: bb_0th2_06044A6E(cpu, mem); return 6u;
        case 0x06044A8Cu: bb_0th2_06044A8C(cpu, mem); return 4u;
        case 0x06044A94u: bb_0th2_06044A94(cpu, mem); return 16u;
        case 0x06044AB6u: bb_0th2_06044AB6(cpu, mem); return 4u;
        case 0x06044ABEu: bb_0th2_06044ABE(cpu, mem); return 4u;
        case 0x06044AC6u: bb_0th2_06044AC6(cpu, mem); return 2u;
        case 0x06044ACAu: bb_0th2_06044ACA(cpu, mem); return 5u;
        case 0x06044AD4u: bb_0th2_06044AD4(cpu, mem); return 2u;
        case 0x06044AD8u: bb_0th2_06044AD8(cpu, mem); return 4u;
        case 0x06044AE0u: bb_0th2_06044AE0(cpu, mem); return 4u;
        case 0x06044AE8u: bb_0th2_06044AE8(cpu, mem); return 2u;
        case 0x06044AECu: bb_0th2_06044AEC(cpu, mem); return 6u;
        case 0x06044C92u: bb_0th2_06044C92(cpu, mem); return 4u;
        case 0x06044C9Au: bb_0th2_06044C9A(cpu, mem); return 6u;
        case 0x06044CA6u: bb_0th2_06044CA6(cpu, mem); return 3u;
        case 0x06044CACu: bb_0th2_06044CAC(cpu, mem); return 12u;
        case 0x06044CC4u: bb_0th2_06044CC4(cpu, mem); return 14u;
        case 0x06044CE0u: bb_0th2_06044CE0(cpu, mem); return 8u;
        case 0x06046B18u: bb_0th2_06046B18(cpu, mem); return 4u;
        case 0x0604A11Eu: bb_0th2_0604A11E(cpu, mem); return 16u;
        case 0x0604A13Eu: bb_0th2_0604A13E(cpu, mem); return 15u;
        case 0x0604A15Cu: bb_0th2_0604A15C(cpu, mem); return 11u;
        case 0x0604A172u: bb_0th2_0604A172(cpu, mem); return 11u;
        case 0x0604A188u: bb_0th2_0604A188(cpu, mem); return 11u;
        case 0x0604A19Eu: bb_0th2_0604A19E(cpu, mem); return 11u;
        case 0x0604A1B4u: bb_0th2_0604A1B4(cpu, mem); return 11u;
        case 0x0604A1CAu: bb_0th2_0604A1CA(cpu, mem); return 53u;
        case 0x0604A234u: bb_0th2_0604A234(cpu, mem); return 4u;
        case 0x0604A23Cu: bb_0th2_0604A23C(cpu, mem); return 2u;
        case 0x0604A240u: bb_0th2_0604A240(cpu, mem); return 4u;
        case 0x0604A248u: bb_0th2_0604A248(cpu, mem); return 3u;
        case 0x0604A264u: bb_0th2_0604A264(cpu, mem); return 1u;
        case 0x0604A266u: bb_0th2_0604A266(cpu, mem); return 4u;
        case 0x0604A26Eu: bb_0th2_0604A26E(cpu, mem); return 3u;
        case 0x0604A274u: bb_0th2_0604A274(cpu, mem); return 3u;
        case 0x0604A27Au: bb_0th2_0604A27A(cpu, mem); return 3u;
        case 0x0604A280u: bb_0th2_0604A280(cpu, mem); return 3u;
        case 0x0604A286u: bb_0th2_0604A286(cpu, mem); return 3u;
        case 0x0604A28Cu: bb_0th2_0604A28C(cpu, mem); return 3u;
        case 0x0604A292u: bb_0th2_0604A292(cpu, mem); return 3u;
        case 0x0604A298u: bb_0th2_0604A298(cpu, mem); return 4u;
        case 0x0604A2A0u: bb_0th2_0604A2A0(cpu, mem); return 7u;
        case 0x0604A2AEu: bb_0th2_0604A2AE(cpu, mem); return 5u;
        case 0x0604A2B8u: bb_0th2_0604A2B8(cpu, mem); return 3u;
        case 0x0604A2BEu: bb_0th2_0604A2BE(cpu, mem); return 6u;
        case 0x0604A2CAu: bb_0th2_0604A2CA(cpu, mem); return 4u;
        case 0x0604A2D2u: bb_0th2_0604A2D2(cpu, mem); return 5u;
        case 0x0604A2DCu: bb_0th2_0604A2DC(cpu, mem); return 3u;
        case 0x0604A2E2u: bb_0th2_0604A2E2(cpu, mem); return 3u;
        case 0x0604A2E8u: bb_0th2_0604A2E8(cpu, mem); return 5u;
        case 0x0604A2F2u: bb_0th2_0604A2F2(cpu, mem); return 2u;
        case 0x0604A2F6u: bb_0th2_0604A2F6(cpu, mem); return 2u;
        case 0x0604A2FAu: bb_0th2_0604A2FA(cpu, mem); return 2u;
        case 0x0604A2FEu: bb_0th2_0604A2FE(cpu, mem); return 2u;
        case 0x0604A302u: bb_0th2_0604A302(cpu, mem); return 2u;
        case 0x0604A306u: bb_0th2_0604A306(cpu, mem); return 2u;
        case 0x0604A30Au: bb_0th2_0604A30A(cpu, mem); return 2u;
        case 0x0604A30Eu: bb_0th2_0604A30E(cpu, mem); return 8u;
        case 0x0604A31Eu: bb_0th2_0604A31E(cpu, mem); return 6u;
        case 0x0604A32Au: bb_0th2_0604A32A(cpu, mem); return 6u;
        case 0x0604A336u: bb_0th2_0604A336(cpu, mem); return 5u;
        case 0x0604A348u: bb_0th2_0604A348(cpu, mem); return 25u;
        case 0x0604A37Au: bb_0th2_0604A37A(cpu, mem); return 3u;
        case 0x0604A380u: bb_0th2_0604A380(cpu, mem); return 7u;
        case 0x0604A38Eu: bb_0th2_0604A38E(cpu, mem); return 16u;
        case 0x0604A3AEu: bb_0th2_0604A3AE(cpu, mem); return 4u;
        case 0x0604A3B6u: bb_0th2_0604A3B6(cpu, mem); return 1u;
        case 0x0604A3B8u: bb_0th2_0604A3B8(cpu, mem); return 3u;
        case 0x0604A3BEu: bb_0th2_0604A3BE(cpu, mem); return 6u;
        case 0x0604A3CAu: bb_0th2_0604A3CA(cpu, mem); return 2u;
        case 0x0604A3CEu: bb_0th2_0604A3CE(cpu, mem); return 4u;
        case 0x0604A3D6u: bb_0th2_0604A3D6(cpu, mem); return 16u;
        case 0x0604A3F6u: bb_0th2_0604A3F6(cpu, mem); return 4u;
        case 0x0604A3FEu: bb_0th2_0604A3FE(cpu, mem); return 16u;
        case 0x0604A41Eu: bb_0th2_0604A41E(cpu, mem); return 14u;
        case 0x0604A43Au: bb_0th2_0604A43A(cpu, mem); return 8u;
        case 0x0604F926u: bb_0th2_0604F926(cpu, mem); return 7u;
        case 0x0604F934u: bb_0th2_0604F934(cpu, mem); return 4u;
        case 0x0604F93Cu: bb_0th2_0604F93C(cpu, mem); return 7u;
        case 0x0604F94Au: bb_0th2_0604F94A(cpu, mem); return 3u;
        case 0x0604F950u: bb_0th2_0604F950(cpu, mem); return 2u;
        case 0x0604F954u: bb_0th2_0604F954(cpu, mem); return 3u;
        case 0x06052BD2u: bb_0th2_06052BD2(cpu, mem); return 9u;
        case 0x06052BE4u: bb_0th2_06052BE4(cpu, mem); return 8u;
        case 0x06052BF4u: bb_0th2_06052BF4(cpu, mem); return 3u;
        case 0x06052BFAu: bb_0th2_06052BFA(cpu, mem); return 1u;
        case 0x06052BFCu: bb_0th2_06052BFC(cpu, mem); return 3u;
        case 0x06052C02u: bb_0th2_06052C02(cpu, mem); return 2u;
        case 0x06052C06u: bb_0th2_06052C06(cpu, mem); return 6u;
        case 0x06052C12u: bb_0th2_06052C12(cpu, mem); return 3u;
        case 0x06052C18u: bb_0th2_06052C18(cpu, mem); return 3u;
        case 0x06052C1Eu: bb_0th2_06052C1E(cpu, mem); return 4u;
        case 0x06052C26u: bb_0th2_06052C26(cpu, mem); return 6u;
        case 0x06052C60u: bb_0th2_06052C60(cpu, mem); return 4u;
        case 0x06052C68u: bb_0th2_06052C68(cpu, mem); return 2u;
        case 0x06052C6Cu: bb_0th2_06052C6C(cpu, mem); return 3u;
        case 0x06052C72u: bb_0th2_06052C72(cpu, mem); return 9u;
        case 0x06052C84u: bb_0th2_06052C84(cpu, mem); return 2u;
        case 0x06053B98u: bb_0th2_06053B98(cpu, mem); return 8u;
        case 0x06053BA8u: bb_0th2_06053BA8(cpu, mem); return 4u;
        case 0x06053BB0u: bb_0th2_06053BB0(cpu, mem); return 7u;
        case 0x06053BD4u: bb_0th2_06053BD4(cpu, mem); return 5u;
        case 0x06053BDEu: bb_0th2_06053BDE(cpu, mem); return 3u;
        case 0x06053BE4u: bb_0th2_06053BE4(cpu, mem); return 2u;
        case 0x06053BE8u: bb_0th2_06053BE8(cpu, mem); return 3u;
        case 0x06053BEEu: bb_0th2_06053BEE(cpu, mem); return 2u;
        case 0x06053BF2u: bb_0th2_06053BF2(cpu, mem); return 4u;
        case 0x06054248u: bb_0th2_06054248(cpu, mem); return 18u;
        case 0x0605426Cu: bb_0th2_0605426C(cpu, mem); return 7u;
        case 0x0605427Au: bb_0th2_0605427A(cpu, mem); return 2u;
        case 0x0605427Eu: bb_0th2_0605427E(cpu, mem); return 1u;
        case 0x06054280u: bb_0th2_06054280(cpu, mem); return 6u;
        case 0x0605428Cu: bb_0th2_0605428C(cpu, mem); return 1u;
        case 0x0605428Eu: bb_0th2_0605428E(cpu, mem); return 8u;
        case 0x0605429Eu: bb_0th2_0605429E(cpu, mem); return 2u;
        case 0x060542A2u: bb_0th2_060542A2(cpu, mem); return 1u;
        case 0x060542A4u: bb_0th2_060542A4(cpu, mem); return 6u;
        case 0x060542B0u: bb_0th2_060542B0(cpu, mem); return 1u;
        case 0x060542B2u: bb_0th2_060542B2(cpu, mem); return 8u;
        case 0x060542C2u: bb_0th2_060542C2(cpu, mem); return 2u;
        case 0x060542C6u: bb_0th2_060542C6(cpu, mem); return 1u;
        case 0x060542C8u: bb_0th2_060542C8(cpu, mem); return 6u;
        case 0x060542D4u: bb_0th2_060542D4(cpu, mem); return 1u;
        case 0x060542D6u: bb_0th2_060542D6(cpu, mem); return 8u;
        case 0x060542E6u: bb_0th2_060542E6(cpu, mem); return 2u;
        case 0x060542EAu: bb_0th2_060542EA(cpu, mem); return 1u;
        case 0x060542ECu: bb_0th2_060542EC(cpu, mem); return 6u;
        case 0x060542F8u: bb_0th2_060542F8(cpu, mem); return 1u;
        case 0x060542FAu: bb_0th2_060542FA(cpu, mem); return 1u;
        case 0x060542FCu: bb_0th2_060542FC(cpu, mem); return 2u;
        case 0x06054300u: bb_0th2_06054300(cpu, mem); return 2u;
        case 0x06054304u: bb_0th2_06054304(cpu, mem); return 7u;
        case 0x06054312u: bb_0th2_06054312(cpu, mem); return 2u;
        case 0x0605431Cu: bb_0th2_0605431C(cpu, mem); return 1u;
        case 0x0605431Eu: bb_0th2_0605431E(cpu, mem); return 6u;
        case 0x0605432Au: bb_0th2_0605432A(cpu, mem); return 1u;
        case 0x0605432Cu: bb_0th2_0605432C(cpu, mem); return 3u;
        case 0x06054332u: bb_0th2_06054332(cpu, mem); return 23u;
        case 0x06057C0Cu: bb_0th2_06057C0C(cpu, mem); return 4u;
        case 0x06057C14u: bb_0th2_06057C14(cpu, mem); return 4u;
        case 0x0605911Cu: bb_0th2_0605911C(cpu, mem); return 9u;
        case 0x0605912Eu: bb_0th2_0605912E(cpu, mem); return 2u;
        case 0x06059132u: bb_0th2_06059132(cpu, mem); return 5u;
        case 0x0605913Cu: bb_0th2_0605913C(cpu, mem); return 3u;
        case 0x06059142u: bb_0th2_06059142(cpu, mem); return 2u;
        case 0x06059146u: bb_0th2_06059146(cpu, mem); return 5u;
        case 0x06059150u: bb_0th2_06059150(cpu, mem); return 3u;
        case 0x06059156u: bb_0th2_06059156(cpu, mem); return 2u;
        case 0x0605915Au: bb_0th2_0605915A(cpu, mem); return 5u;
        case 0x06059164u: bb_0th2_06059164(cpu, mem); return 3u;
        case 0x0605916Au: bb_0th2_0605916A(cpu, mem); return 2u;
        case 0x0605916Eu: bb_0th2_0605916E(cpu, mem); return 5u;
        case 0x06059178u: bb_0th2_06059178(cpu, mem); return 2u;
        case 0x0605917Cu: bb_0th2_0605917C(cpu, mem); return 2u;
        case 0x06059180u: bb_0th2_06059180(cpu, mem); return 5u;
        case 0x060591B0u: bb_0th2_060591B0(cpu, mem); return 7u;
        case 0x060591BEu: bb_0th2_060591BE(cpu, mem); return 2u;
        case 0x060591C2u: bb_0th2_060591C2(cpu, mem); return 2u;
        case 0x060591C6u: bb_0th2_060591C6(cpu, mem); return 5u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
