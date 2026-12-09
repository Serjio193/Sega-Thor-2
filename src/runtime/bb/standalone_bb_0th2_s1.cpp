// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0600575C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[1];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (48));
    state.pc = 0x06005766u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005762(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[1];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (55));
    state.pc = 0x06005766u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005766(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005844u))));
    state.r[0] &= state.r[7];
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    mem.write8(state.r[15] + 4, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.r[7] = state.r[0];
    state.r[7] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[7]));
    state.set_t(static_cast<int32_t>(state.r[7]) >= static_cast<int32_t>(state.r[6]));
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = branch_taken ? 0x0600578Cu : 0x06005786u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005786(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[7];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (48));
    state.pc = 0x06005790u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600578C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[7];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (55));
    state.pc = 0x06005790u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005790(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[3]));
    state.r[2] = 15;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.r[4] &= state.r[2];
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[3]));
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[4]));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[6]));
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = branch_taken ? 0x060057ACu : 0x060057A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060057A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[4];
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (48));
    state.pc = 0x060057B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060057AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[4];
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (55));
    state.pc = 0x060057B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060057B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[7]));
    state.r[2] = 0;
    state.r[4] = mem.read32(0x0600584Cu);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.r[1] = mem.read32(0x06005858u);
    state.r[6] = state.r[4];
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[2]));
    state.r[5] = state.r[4];
    state.r[2] = mem.read32(0x06005854u);
    state.r[4] = mem.read32(0x06005850u);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pr = 0x060057CCu;
    state.pc = 0x0600548Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060057CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (12));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060058AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.macl);
    state.r[7] = mem.read32(0x060059ACu);
    state.r[5] = state.r[7];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060059A6u))));
    state.r[2] = mem.read32(0x060059B0u);
    const uint32_t branch_reg = state.r[2];
    state.r[1] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.pr = 0x060058BCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060058BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060059A6u))));
    state.r[6] = state.r[0];
    state.macl = static_cast<uint32_t>(static_cast<uint16_t>(state.r[6]) * static_cast<uint16_t>(state.r[3]));
    state.r[1] = state.r[0];
    state.r[3] = mem.read32(0x060059B0u);
    state.r[6] = state.macl;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060059A8u))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (48));
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[1]));
    state.r[4] -= state.r[6];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    const uint32_t branch_reg = state.r[3];
    state.r[1] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.pr = 0x060058D6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060058D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[0];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060059A8u))));
    state.r[1] = state.r[0];
    state.macl = static_cast<uint32_t>(static_cast<uint16_t>(state.r[6]) * static_cast<uint16_t>(state.r[3]));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (48));
    state.r[3] = mem.read32(0x060059B0u);
    state.r[6] = state.macl;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[1]));
    state.r[4] -= state.r[6];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.r[1] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    const uint32_t branch_reg = state.r[3];
    state.r[0] = 100;
    state.pr = 0x060058F0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060058F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[0];
    state.r[1] = state.r[0];
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (48));
    state.r[3] = 100;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[1]));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.macl = static_cast<uint32_t>(static_cast<uint16_t>(state.r[6]) * static_cast<uint16_t>(state.r[3]));
    state.r[3] = mem.read32(0x060059B0u);
    state.r[6] = state.macl;
    state.r[4] -= state.r[6];
    state.r[1] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    const uint32_t branch_reg = state.r[3];
    state.r[0] = 10;
    state.pr = 0x0600590Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600590A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[0];
    state.r[1] = state.r[0];
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (48));
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[1]));
    state.r[2] = state.r[6];
    state.r[1] = mem.read32(0x060059BCu);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.r[6] <<= 2;
    state.r[6] += state.r[2];
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.r[4] -= state.r[6];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (48));
    state.r[3] = 0;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[4]));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.r[4] = mem.read32(0x060059B4u);
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[3]));
    state.r[3] = mem.read32(0x060059B8u);
    state.r[6] = state.r[4];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[5] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.r[4] = state.r[7];
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pr = 0x0600593Cu;
    state.pc = 0x0600548Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600593C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.macl = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005946(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.r[3] = mem.read32(0x060059C0u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-12));
    state.r[2] = mem.read32(0x060059C4u);
    mem.write16(state.r[15] + 8, static_cast<uint16_t>(state.r[0]));
    mem.write32(state.r[15], state.r[3]);
    mem.write32(state.r[15] + 4, state.r[2]);
    state.r[4] = mem.read32(0x060059B4u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.r[14] = state.r[0];
    state.set_t(static_cast<int32_t>(state.r[14]) > 0);
    state.pc = (!state.get_t()) ? 0x06005980u : 0x06005962u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005962(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[4];
    state.r[3] = mem.read32(0x060059B8u);
    state.r[5] = state.r[4];
    state.r[1] = mem.read32(0x060059BCu);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.r[4] = mem.read32(state.r[15] + 4);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pr = 0x06005974u;
    state.pc = 0x0600548Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005974(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 12))));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (16));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[0];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060058ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005980(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060059B8u);
    state.r[6] = state.r[4];
    state.r[1] = mem.read32(0x060059BCu);
    state.r[5] = state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[4] = mem.read32(state.r[15] + 8);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pr = 0x06005992u;
    state.pc = 0x0600548Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005992(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[14]));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (16));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060058ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06005CB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06005CBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06005CBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x06005CBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = 0;
    state.pc = 0x06005CC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06005CF8u);
    state.pc = 0x06005CC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x06005CC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x06005CC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x06005CC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06005CCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005CE4u))));
    state.pc = 0x06005CCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] += state.r[0];
    state.pc = 0x06005CCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x06005CD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15] + 8, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06005CD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x06005CD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06005CD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[9] = state.r[4];
    state.pc = branch_taken ? 0x06005CFCu : 0x06005CDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[4];
    state.pc = 0x06005CDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[9];
    state.pr = 0x06005CDEu;
    state.pc = 0x060059DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006360u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x06005DA4u);
    state.pc = 0x06005CFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005CFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 4;
    state.pc = 0x06005D00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06005DB4u);
    state.pc = 0x06005D02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[12]));
    state.pc = 0x06005D04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x06005DA8u);
    state.pc = 0x06005D06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x06005D08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(0x06005DACu);
    state.pc = 0x06005D0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x06005D0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06005DB0u);
    state.pc = 0x06005D0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x06005D10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06005D12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06005DB8u);
    state.pc = 0x06005D14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x06005D16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06005D18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[10] = 1;
    state.pc = branch_taken ? 0x06005D32u : 0x06005D1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = 1;
    state.pc = 0x06005D1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06005DBCu);
    state.r[2] = mem.read32(state.r[0]);
    state.r[3] = mem.read32(0x06005DC0u);
    mem.write32(state.r[3], state.r[2]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[2] = mem.read32(0x06005DC4u);
    state.r[3] = mem.read32(0x06005DC8u);
    const uint32_t branch_reg = state.r[3];
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[1]));
    state.pr = 0x06005D2Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06005DCCu);
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[10]));
    state.pc = 0x06005D32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06005DD0u);
    state.pc = 0x06005D34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06005DD4u);
    state.pc = 0x06005D36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[3]);
    state.pc = 0x06005D38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[5]);
    state.pc = 0x06005D3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06005DD8u);
    state.pc = 0x06005D3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06005DDCu);
    state.pc = 0x06005D3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x06005D42u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 56;
    state.pc = 0x06005D44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x06005D46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 80;
    state.pc = 0x06005D48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 4);
    state.pc = 0x06005D4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[7];
    state.pc = 0x06005D4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (104));
    state.pc = 0x06005D4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pr = 0x06005D52u;
    state.pc = 0x06004E34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x06005D52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x06005D54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06005DD0u);
    state.pc = 0x06005D56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x06005D58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x06005D5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06005D54u : 0x06005D5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06005DE0u);
    state.pc = 0x06005D5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x06005D60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x70u) == 0);
    state.pc = 0x06005D62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005D5Cu : 0x06005D64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005D9Eu))));
    state.pc = 0x06005D66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[9])));
    state.pc = 0x06005D68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x06005D6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06005D7Cu : 0x06005D6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06005DE4u);
    state.pc = 0x06005D6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[9])));
    state.pc = 0x06005D70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[14] >> 31) & 1);
    state.r[14] <<= 1;
    state.pc = 0x06005D72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[4];
    state.pc = 0x06005D74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x06005D76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[14]));
    state.pc = 0x06005D78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[4];
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[4];
    state.pc = 0x06005D7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005DA0u))));
    state.r[14] += state.r[4];
    state.r[5] = mem.read32(0x06005DE8u);
    state.set_t((state.r[14] >> 31) & 1);
    state.r[14] <<= 1;
    state.r[0] = mem.read32(0x06005DECu);
    state.r[14] += state.r[5];
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[14] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[14]));
    state.r[14] += state.r[5];
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06005DE0u);
    state.pc = 0x06005D90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005DA2u))));
    state.pc = 0x06005D92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06005D94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005D96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005DF4u : 0x06005D98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005D98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06005DF0u);
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[10]));
    state.pc = 0x0600634Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005DF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06005EC8u);
    state.pc = 0x06005DF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005DF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06005DF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005DF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005EC0u))));
    state.pc = 0x06005DFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005DFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005DFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005DFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[4] = 1;
    state.pc = branch_taken ? 0x06005E02u : 0x06005E00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005DFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x06005E00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[10]));
    state.pc = 0x06005E02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06005ECCu);
    state.pc = 0x06005E04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06005E08u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005E08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.pc = 0x06005E0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 32;
    state.pc = 0x06005E0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005EC2u))));
    state.pc = 0x06005E0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15] + 4, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06005E10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.pc = 0x06005E12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06005E14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[0]);
    state.pc = 0x06005E16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x06005E18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005EACu : 0x06005E1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 126;
    state.pc = 0x06005E1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x06005E1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005E20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06005EACu : 0x06005E22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x06005E24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[9]));
    state.pc = 0x06005E26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005E3Eu : 0x06005E28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[12]));
    state.r[2] = 3;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[3])));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x06005E3Eu : 0x06005E38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06005ED0u);
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x06005E3Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x06005E40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 32);
    state.pc = 0x06005E42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06005EA4u : 0x06005E44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.pc = 0x06005E46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[15];
    state.pc = 0x06005E48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06005ED4u);
    state.pc = 0x06005E4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[15];
    state.pc = 0x06005E4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (16));
    state.pc = 0x06005E4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (12));
    state.pc = 0x06005E50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x06005E52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06005E56u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005E56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.pc = 0x06005E58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005EC4u))));
    state.pc = 0x06005E5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[0]);
    state.pc = 0x06005E5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 16;
    state.pc = 0x06005E5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06005E60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x06005E62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 16;
    state.pc = 0x06005E64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x06005E66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06005E68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x06005E6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[6];
    state.pc = 0x06005E6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 8))));
    state.pc = 0x06005E6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x06005E70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x06005E72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x06005E74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06005ED8u);
    state.pc = 0x06005E76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x06005E78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[2];
    state.pc = 0x06005E7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (32));
    state.pr = 0x06005E7Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (32));
    state.pc = 0x06005E7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06005EC8u);
    state.pc = 0x06005E80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06005E82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x70u) == 0);
    state.pc = 0x06005E84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = branch_taken ? 0x06005E9Au : 0x06005E88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x06005E88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.pc = 0x06005E8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x06005E8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005E9Au : 0x06005E8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06005EDCu);
    state.pc = 0x06005E90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[1]);
    state.pc = 0x06005E92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06005EDCu);
    state.pc = 0x06005E94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2]);
    state.pc = 0x06005E96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x06005E98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06005E92u : 0x06005E9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06005E9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x06005E9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005E9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[3];
    state.pc = 0x06005EA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06005EA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x06005EA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (6));
    state.pc = 0x06005EA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06005EACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x06005EAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06005EB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06005EB8u : 0x06005EB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x06005EB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06005EB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005EE0u : 0x06005EB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pr = 0x06005EBCu;
    state.pc = 0x06006DBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x06005EBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006344u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    mem.write32(state.r[12] + 32, state.r[0]);
    state.pc = 0x06005EC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[15];
    state.pc = 0x06005EE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (20));
    state.pc = 0x06005EE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[14];
    state.pc = 0x06005EE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.pc = 0x06005EE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[0]);
    state.pc = 0x06005EEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x06005EECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 11);
    state.pc = 0x06005EEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005EF4u : 0x06005EF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006078u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 12);
    state.pc = 0x06005EF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005EFCu : 0x06005EF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006080u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 13);
    state.pc = 0x06005EFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005EFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F04u : 0x06005F00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060060B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005F04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 14);
    state.pc = 0x06005F06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F0Cu : 0x06005F08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006088u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 15);
    state.pc = 0x06005F0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F14u : 0x06005F10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060060F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005F14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FD0u))));
    state.pc = 0x06005F16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005F18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F1Eu : 0x06005F1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006138u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FD2u))));
    state.pc = 0x06005F20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005F22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F28u : 0x06005F24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600613Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FD4u))));
    state.pc = 0x06005F2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005F2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F32u : 0x06005F2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600614Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FD6u))));
    state.pc = 0x06005F34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005F36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F3Cu : 0x06005F38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006158u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FD8u))));
    state.pc = 0x06005F3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005F40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F46u : 0x06005F42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600615Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FDAu))));
    state.pc = 0x06005F48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005F4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F50u : 0x06005F4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600616Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FDCu))));
    state.pc = 0x06005F52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005F54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F5Au : 0x06005F56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006178u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FDEu))));
    state.pc = 0x06005F5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005F5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F64u : 0x06005F60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600617Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FE0u))));
    state.pc = 0x06005F66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005F68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F6Eu : 0x06005F6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600618Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FE2u))));
    state.pc = 0x06005F70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005F72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F78u : 0x06005F74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006198u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FE4u))));
    state.pc = 0x06005F7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005F7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F82u : 0x06005F7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060061AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FE6u))));
    state.pc = 0x06005F84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005F86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F8Cu : 0x06005F88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060061CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FE8u))));
    state.pc = 0x06005F8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06005F90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005F96u : 0x06005F92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600620Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005F96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FEAu))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06005FA0u : 0x06005F9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005F9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600622Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005FA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FECu))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06005FAAu : 0x06005FA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005FA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006250u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005FAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FEEu))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06005FB4u : 0x06005FB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005FB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006270u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005FB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FF0u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06005FBEu : 0x06005FBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005FBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006292u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005FBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FF2u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06005FC8u : 0x06005FC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005FC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060062B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005FC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005FF4u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    // nop
    state.pc = 0x06005FF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005FF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06005FFCu : 0x06005FF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005FF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060062D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005FFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060060CEu))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06006006u : 0x06006002u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006002(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060062F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006006(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060060D0u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06006010u : 0x0600600Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600600C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060062FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006010(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060060D2u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x0600601Au : 0x06006016u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006016(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006130u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600601A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060060D4u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06006024u : 0x06006020u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006020(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006304u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006024(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060060D6u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x0600602Eu : 0x0600602Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600602A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006308u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600602E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060060D8u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06006038u : 0x06006034u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006034(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600630Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006038(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060060DAu))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06006042u : 0x0600603Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600603E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006310u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006042(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060060DCu))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x0600604Cu : 0x06006048u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s1(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0600575Cu: bb_0th2_0600575C(cpu, mem); return 3u;
        case 0x06005762u: bb_0th2_06005762(cpu, mem); return 2u;
        case 0x06005766u: bb_0th2_06005766(cpu, mem); return 16u;
        case 0x06005786u: bb_0th2_06005786(cpu, mem); return 3u;
        case 0x0600578Cu: bb_0th2_0600578C(cpu, mem); return 2u;
        case 0x06005790u: bb_0th2_06005790(cpu, mem); return 11u;
        case 0x060057A6u: bb_0th2_060057A6(cpu, mem); return 3u;
        case 0x060057ACu: bb_0th2_060057AC(cpu, mem); return 2u;
        case 0x060057B0u: bb_0th2_060057B0(cpu, mem); return 14u;
        case 0x060057CCu: bb_0th2_060057CC(cpu, mem); return 4u;
        case 0x060058ACu: bb_0th2_060058AC(cpu, mem); return 8u;
        case 0x060058BCu: bb_0th2_060058BC(cpu, mem); return 13u;
        case 0x060058D6u: bb_0th2_060058D6(cpu, mem); return 13u;
        case 0x060058F0u: bb_0th2_060058F0(cpu, mem); return 13u;
        case 0x0600590Au: bb_0th2_0600590A(cpu, mem); return 25u;
        case 0x0600593Cu: bb_0th2_0600593C(cpu, mem); return 5u;
        case 0x06005946u: bb_0th2_06005946(cpu, mem); return 14u;
        case 0x06005962u: bb_0th2_06005962(cpu, mem); return 9u;
        case 0x06005974u: bb_0th2_06005974(cpu, mem); return 6u;
        case 0x06005980u: bb_0th2_06005980(cpu, mem); return 9u;
        case 0x06005992u: bb_0th2_06005992(cpu, mem); return 5u;
        case 0x06005CB6u: bb_0th2_06005CB6(cpu, mem); return 1u;
        case 0x06005CB8u: bb_0th2_06005CB8(cpu, mem); return 1u;
        case 0x06005CBAu: bb_0th2_06005CBA(cpu, mem); return 1u;
        case 0x06005CBCu: bb_0th2_06005CBC(cpu, mem); return 1u;
        case 0x06005CBEu: bb_0th2_06005CBE(cpu, mem); return 1u;
        case 0x06005CC0u: bb_0th2_06005CC0(cpu, mem); return 1u;
        case 0x06005CC2u: bb_0th2_06005CC2(cpu, mem); return 1u;
        case 0x06005CC4u: bb_0th2_06005CC4(cpu, mem); return 1u;
        case 0x06005CC6u: bb_0th2_06005CC6(cpu, mem); return 1u;
        case 0x06005CC8u: bb_0th2_06005CC8(cpu, mem); return 1u;
        case 0x06005CCAu: bb_0th2_06005CCA(cpu, mem); return 1u;
        case 0x06005CCCu: bb_0th2_06005CCC(cpu, mem); return 1u;
        case 0x06005CCEu: bb_0th2_06005CCE(cpu, mem); return 1u;
        case 0x06005CD0u: bb_0th2_06005CD0(cpu, mem); return 1u;
        case 0x06005CD2u: bb_0th2_06005CD2(cpu, mem); return 1u;
        case 0x06005CD4u: bb_0th2_06005CD4(cpu, mem); return 1u;
        case 0x06005CD6u: bb_0th2_06005CD6(cpu, mem); return 2u;
        case 0x06005CD8u: bb_0th2_06005CD8(cpu, mem); return 1u;
        case 0x06005CDAu: bb_0th2_06005CDA(cpu, mem); return 2u;
        case 0x06005CDEu: bb_0th2_06005CDE(cpu, mem); return 2u;
        case 0x06005CFCu: bb_0th2_06005CFC(cpu, mem); return 1u;
        case 0x06005CFEu: bb_0th2_06005CFE(cpu, mem); return 1u;
        case 0x06005D00u: bb_0th2_06005D00(cpu, mem); return 1u;
        case 0x06005D02u: bb_0th2_06005D02(cpu, mem); return 1u;
        case 0x06005D04u: bb_0th2_06005D04(cpu, mem); return 1u;
        case 0x06005D06u: bb_0th2_06005D06(cpu, mem); return 1u;
        case 0x06005D08u: bb_0th2_06005D08(cpu, mem); return 1u;
        case 0x06005D0Au: bb_0th2_06005D0A(cpu, mem); return 1u;
        case 0x06005D0Cu: bb_0th2_06005D0C(cpu, mem); return 1u;
        case 0x06005D0Eu: bb_0th2_06005D0E(cpu, mem); return 1u;
        case 0x06005D10u: bb_0th2_06005D10(cpu, mem); return 1u;
        case 0x06005D12u: bb_0th2_06005D12(cpu, mem); return 1u;
        case 0x06005D14u: bb_0th2_06005D14(cpu, mem); return 1u;
        case 0x06005D16u: bb_0th2_06005D16(cpu, mem); return 1u;
        case 0x06005D18u: bb_0th2_06005D18(cpu, mem); return 2u;
        case 0x06005D1Au: bb_0th2_06005D1A(cpu, mem); return 1u;
        case 0x06005D1Cu: bb_0th2_06005D1C(cpu, mem); return 9u;
        case 0x06005D2Eu: bb_0th2_06005D2E(cpu, mem); return 2u;
        case 0x06005D32u: bb_0th2_06005D32(cpu, mem); return 1u;
        case 0x06005D34u: bb_0th2_06005D34(cpu, mem); return 1u;
        case 0x06005D36u: bb_0th2_06005D36(cpu, mem); return 1u;
        case 0x06005D38u: bb_0th2_06005D38(cpu, mem); return 1u;
        case 0x06005D3Au: bb_0th2_06005D3A(cpu, mem); return 1u;
        case 0x06005D3Cu: bb_0th2_06005D3C(cpu, mem); return 1u;
        case 0x06005D3Eu: bb_0th2_06005D3E(cpu, mem); return 2u;
        case 0x06005D40u: bb_0th2_06005D40(cpu, mem); return 1u;
        case 0x06005D42u: bb_0th2_06005D42(cpu, mem); return 1u;
        case 0x06005D44u: bb_0th2_06005D44(cpu, mem); return 1u;
        case 0x06005D46u: bb_0th2_06005D46(cpu, mem); return 1u;
        case 0x06005D48u: bb_0th2_06005D48(cpu, mem); return 1u;
        case 0x06005D4Au: bb_0th2_06005D4A(cpu, mem); return 1u;
        case 0x06005D4Cu: bb_0th2_06005D4C(cpu, mem); return 1u;
        case 0x06005D4Eu: bb_0th2_06005D4E(cpu, mem); return 2u;
        case 0x06005D50u: bb_0th2_06005D50(cpu, mem); return 1u;
        case 0x06005D52u: bb_0th2_06005D52(cpu, mem); return 1u;
        case 0x06005D54u: bb_0th2_06005D54(cpu, mem); return 1u;
        case 0x06005D56u: bb_0th2_06005D56(cpu, mem); return 1u;
        case 0x06005D58u: bb_0th2_06005D58(cpu, mem); return 1u;
        case 0x06005D5Au: bb_0th2_06005D5A(cpu, mem); return 1u;
        case 0x06005D5Cu: bb_0th2_06005D5C(cpu, mem); return 1u;
        case 0x06005D5Eu: bb_0th2_06005D5E(cpu, mem); return 1u;
        case 0x06005D60u: bb_0th2_06005D60(cpu, mem); return 1u;
        case 0x06005D62u: bb_0th2_06005D62(cpu, mem); return 1u;
        case 0x06005D64u: bb_0th2_06005D64(cpu, mem); return 1u;
        case 0x06005D66u: bb_0th2_06005D66(cpu, mem); return 1u;
        case 0x06005D68u: bb_0th2_06005D68(cpu, mem); return 1u;
        case 0x06005D6Au: bb_0th2_06005D6A(cpu, mem); return 1u;
        case 0x06005D6Cu: bb_0th2_06005D6C(cpu, mem); return 1u;
        case 0x06005D6Eu: bb_0th2_06005D6E(cpu, mem); return 1u;
        case 0x06005D70u: bb_0th2_06005D70(cpu, mem); return 1u;
        case 0x06005D72u: bb_0th2_06005D72(cpu, mem); return 1u;
        case 0x06005D74u: bb_0th2_06005D74(cpu, mem); return 1u;
        case 0x06005D76u: bb_0th2_06005D76(cpu, mem); return 1u;
        case 0x06005D78u: bb_0th2_06005D78(cpu, mem); return 2u;
        case 0x06005D7Au: bb_0th2_06005D7A(cpu, mem); return 1u;
        case 0x06005D7Cu: bb_0th2_06005D7C(cpu, mem); return 9u;
        case 0x06005D8Eu: bb_0th2_06005D8E(cpu, mem); return 1u;
        case 0x06005D90u: bb_0th2_06005D90(cpu, mem); return 1u;
        case 0x06005D92u: bb_0th2_06005D92(cpu, mem); return 1u;
        case 0x06005D94u: bb_0th2_06005D94(cpu, mem); return 1u;
        case 0x06005D96u: bb_0th2_06005D96(cpu, mem); return 1u;
        case 0x06005D98u: bb_0th2_06005D98(cpu, mem); return 3u;
        case 0x06005DF4u: bb_0th2_06005DF4(cpu, mem); return 1u;
        case 0x06005DF6u: bb_0th2_06005DF6(cpu, mem); return 1u;
        case 0x06005DF8u: bb_0th2_06005DF8(cpu, mem); return 1u;
        case 0x06005DFAu: bb_0th2_06005DFA(cpu, mem); return 1u;
        case 0x06005DFCu: bb_0th2_06005DFC(cpu, mem); return 2u;
        case 0x06005DFEu: bb_0th2_06005DFE(cpu, mem); return 1u;
        case 0x06005E00u: bb_0th2_06005E00(cpu, mem); return 1u;
        case 0x06005E02u: bb_0th2_06005E02(cpu, mem); return 1u;
        case 0x06005E04u: bb_0th2_06005E04(cpu, mem); return 2u;
        case 0x06005E06u: bb_0th2_06005E06(cpu, mem); return 1u;
        case 0x06005E08u: bb_0th2_06005E08(cpu, mem); return 1u;
        case 0x06005E0Au: bb_0th2_06005E0A(cpu, mem); return 1u;
        case 0x06005E0Cu: bb_0th2_06005E0C(cpu, mem); return 1u;
        case 0x06005E0Eu: bb_0th2_06005E0E(cpu, mem); return 1u;
        case 0x06005E10u: bb_0th2_06005E10(cpu, mem); return 1u;
        case 0x06005E12u: bb_0th2_06005E12(cpu, mem); return 1u;
        case 0x06005E14u: bb_0th2_06005E14(cpu, mem); return 1u;
        case 0x06005E16u: bb_0th2_06005E16(cpu, mem); return 1u;
        case 0x06005E18u: bb_0th2_06005E18(cpu, mem); return 1u;
        case 0x06005E1Au: bb_0th2_06005E1A(cpu, mem); return 1u;
        case 0x06005E1Cu: bb_0th2_06005E1C(cpu, mem); return 1u;
        case 0x06005E1Eu: bb_0th2_06005E1E(cpu, mem); return 1u;
        case 0x06005E20u: bb_0th2_06005E20(cpu, mem); return 1u;
        case 0x06005E22u: bb_0th2_06005E22(cpu, mem); return 1u;
        case 0x06005E24u: bb_0th2_06005E24(cpu, mem); return 1u;
        case 0x06005E26u: bb_0th2_06005E26(cpu, mem); return 1u;
        case 0x06005E28u: bb_0th2_06005E28(cpu, mem); return 8u;
        case 0x06005E38u: bb_0th2_06005E38(cpu, mem); return 3u;
        case 0x06005E3Eu: bb_0th2_06005E3E(cpu, mem); return 1u;
        case 0x06005E40u: bb_0th2_06005E40(cpu, mem); return 1u;
        case 0x06005E42u: bb_0th2_06005E42(cpu, mem); return 1u;
        case 0x06005E44u: bb_0th2_06005E44(cpu, mem); return 1u;
        case 0x06005E46u: bb_0th2_06005E46(cpu, mem); return 1u;
        case 0x06005E48u: bb_0th2_06005E48(cpu, mem); return 1u;
        case 0x06005E4Au: bb_0th2_06005E4A(cpu, mem); return 1u;
        case 0x06005E4Cu: bb_0th2_06005E4C(cpu, mem); return 1u;
        case 0x06005E4Eu: bb_0th2_06005E4E(cpu, mem); return 1u;
        case 0x06005E50u: bb_0th2_06005E50(cpu, mem); return 1u;
        case 0x06005E52u: bb_0th2_06005E52(cpu, mem); return 2u;
        case 0x06005E54u: bb_0th2_06005E54(cpu, mem); return 1u;
        case 0x06005E56u: bb_0th2_06005E56(cpu, mem); return 1u;
        case 0x06005E58u: bb_0th2_06005E58(cpu, mem); return 1u;
        case 0x06005E5Au: bb_0th2_06005E5A(cpu, mem); return 1u;
        case 0x06005E5Cu: bb_0th2_06005E5C(cpu, mem); return 1u;
        case 0x06005E5Eu: bb_0th2_06005E5E(cpu, mem); return 1u;
        case 0x06005E60u: bb_0th2_06005E60(cpu, mem); return 1u;
        case 0x06005E62u: bb_0th2_06005E62(cpu, mem); return 1u;
        case 0x06005E64u: bb_0th2_06005E64(cpu, mem); return 1u;
        case 0x06005E66u: bb_0th2_06005E66(cpu, mem); return 1u;
        case 0x06005E68u: bb_0th2_06005E68(cpu, mem); return 1u;
        case 0x06005E6Au: bb_0th2_06005E6A(cpu, mem); return 1u;
        case 0x06005E6Cu: bb_0th2_06005E6C(cpu, mem); return 1u;
        case 0x06005E6Eu: bb_0th2_06005E6E(cpu, mem); return 1u;
        case 0x06005E70u: bb_0th2_06005E70(cpu, mem); return 1u;
        case 0x06005E72u: bb_0th2_06005E72(cpu, mem); return 1u;
        case 0x06005E74u: bb_0th2_06005E74(cpu, mem); return 1u;
        case 0x06005E76u: bb_0th2_06005E76(cpu, mem); return 1u;
        case 0x06005E78u: bb_0th2_06005E78(cpu, mem); return 1u;
        case 0x06005E7Au: bb_0th2_06005E7A(cpu, mem); return 2u;
        case 0x06005E7Cu: bb_0th2_06005E7C(cpu, mem); return 1u;
        case 0x06005E7Eu: bb_0th2_06005E7E(cpu, mem); return 1u;
        case 0x06005E80u: bb_0th2_06005E80(cpu, mem); return 1u;
        case 0x06005E82u: bb_0th2_06005E82(cpu, mem); return 1u;
        case 0x06005E84u: bb_0th2_06005E84(cpu, mem); return 2u;
        case 0x06005E86u: bb_0th2_06005E86(cpu, mem); return 1u;
        case 0x06005E88u: bb_0th2_06005E88(cpu, mem); return 1u;
        case 0x06005E8Au: bb_0th2_06005E8A(cpu, mem); return 1u;
        case 0x06005E8Cu: bb_0th2_06005E8C(cpu, mem); return 1u;
        case 0x06005E8Eu: bb_0th2_06005E8E(cpu, mem); return 1u;
        case 0x06005E90u: bb_0th2_06005E90(cpu, mem); return 1u;
        case 0x06005E92u: bb_0th2_06005E92(cpu, mem); return 1u;
        case 0x06005E94u: bb_0th2_06005E94(cpu, mem); return 1u;
        case 0x06005E96u: bb_0th2_06005E96(cpu, mem); return 1u;
        case 0x06005E98u: bb_0th2_06005E98(cpu, mem); return 1u;
        case 0x06005E9Au: bb_0th2_06005E9A(cpu, mem); return 1u;
        case 0x06005E9Cu: bb_0th2_06005E9C(cpu, mem); return 1u;
        case 0x06005E9Eu: bb_0th2_06005E9E(cpu, mem); return 1u;
        case 0x06005EA0u: bb_0th2_06005EA0(cpu, mem); return 2u;
        case 0x06005EA2u: bb_0th2_06005EA2(cpu, mem); return 1u;
        case 0x06005EA4u: bb_0th2_06005EA4(cpu, mem); return 1u;
        case 0x06005EA6u: bb_0th2_06005EA6(cpu, mem); return 1u;
        case 0x06005EA8u: bb_0th2_06005EA8(cpu, mem); return 2u;
        case 0x06005EAAu: bb_0th2_06005EAA(cpu, mem); return 1u;
        case 0x06005EACu: bb_0th2_06005EAC(cpu, mem); return 1u;
        case 0x06005EAEu: bb_0th2_06005EAE(cpu, mem); return 1u;
        case 0x06005EB0u: bb_0th2_06005EB0(cpu, mem); return 1u;
        case 0x06005EB2u: bb_0th2_06005EB2(cpu, mem); return 1u;
        case 0x06005EB4u: bb_0th2_06005EB4(cpu, mem); return 1u;
        case 0x06005EB6u: bb_0th2_06005EB6(cpu, mem); return 1u;
        case 0x06005EB8u: bb_0th2_06005EB8(cpu, mem); return 2u;
        case 0x06005EBAu: bb_0th2_06005EBA(cpu, mem); return 1u;
        case 0x06005EBCu: bb_0th2_06005EBC(cpu, mem); return 2u;
        case 0x06005EBEu: bb_0th2_06005EBE(cpu, mem); return 2u;
        case 0x06005EE0u: bb_0th2_06005EE0(cpu, mem); return 1u;
        case 0x06005EE2u: bb_0th2_06005EE2(cpu, mem); return 1u;
        case 0x06005EE4u: bb_0th2_06005EE4(cpu, mem); return 1u;
        case 0x06005EE6u: bb_0th2_06005EE6(cpu, mem); return 1u;
        case 0x06005EE8u: bb_0th2_06005EE8(cpu, mem); return 1u;
        case 0x06005EEAu: bb_0th2_06005EEA(cpu, mem); return 1u;
        case 0x06005EECu: bb_0th2_06005EEC(cpu, mem); return 1u;
        case 0x06005EEEu: bb_0th2_06005EEE(cpu, mem); return 1u;
        case 0x06005EF0u: bb_0th2_06005EF0(cpu, mem); return 2u;
        case 0x06005EF4u: bb_0th2_06005EF4(cpu, mem); return 1u;
        case 0x06005EF6u: bb_0th2_06005EF6(cpu, mem); return 1u;
        case 0x06005EF8u: bb_0th2_06005EF8(cpu, mem); return 2u;
        case 0x06005EFCu: bb_0th2_06005EFC(cpu, mem); return 1u;
        case 0x06005EFEu: bb_0th2_06005EFE(cpu, mem); return 1u;
        case 0x06005F00u: bb_0th2_06005F00(cpu, mem); return 2u;
        case 0x06005F02u: bb_0th2_06005F02(cpu, mem); return 1u;
        case 0x06005F04u: bb_0th2_06005F04(cpu, mem); return 1u;
        case 0x06005F06u: bb_0th2_06005F06(cpu, mem); return 1u;
        case 0x06005F08u: bb_0th2_06005F08(cpu, mem); return 2u;
        case 0x06005F0Cu: bb_0th2_06005F0C(cpu, mem); return 1u;
        case 0x06005F0Eu: bb_0th2_06005F0E(cpu, mem); return 1u;
        case 0x06005F10u: bb_0th2_06005F10(cpu, mem); return 2u;
        case 0x06005F12u: bb_0th2_06005F12(cpu, mem); return 1u;
        case 0x06005F14u: bb_0th2_06005F14(cpu, mem); return 1u;
        case 0x06005F16u: bb_0th2_06005F16(cpu, mem); return 1u;
        case 0x06005F18u: bb_0th2_06005F18(cpu, mem); return 1u;
        case 0x06005F1Au: bb_0th2_06005F1A(cpu, mem); return 2u;
        case 0x06005F1Eu: bb_0th2_06005F1E(cpu, mem); return 1u;
        case 0x06005F20u: bb_0th2_06005F20(cpu, mem); return 1u;
        case 0x06005F22u: bb_0th2_06005F22(cpu, mem); return 1u;
        case 0x06005F24u: bb_0th2_06005F24(cpu, mem); return 2u;
        case 0x06005F28u: bb_0th2_06005F28(cpu, mem); return 1u;
        case 0x06005F2Au: bb_0th2_06005F2A(cpu, mem); return 1u;
        case 0x06005F2Cu: bb_0th2_06005F2C(cpu, mem); return 1u;
        case 0x06005F2Eu: bb_0th2_06005F2E(cpu, mem); return 2u;
        case 0x06005F32u: bb_0th2_06005F32(cpu, mem); return 1u;
        case 0x06005F34u: bb_0th2_06005F34(cpu, mem); return 1u;
        case 0x06005F36u: bb_0th2_06005F36(cpu, mem); return 1u;
        case 0x06005F38u: bb_0th2_06005F38(cpu, mem); return 2u;
        case 0x06005F3Cu: bb_0th2_06005F3C(cpu, mem); return 1u;
        case 0x06005F3Eu: bb_0th2_06005F3E(cpu, mem); return 1u;
        case 0x06005F40u: bb_0th2_06005F40(cpu, mem); return 1u;
        case 0x06005F42u: bb_0th2_06005F42(cpu, mem); return 2u;
        case 0x06005F46u: bb_0th2_06005F46(cpu, mem); return 1u;
        case 0x06005F48u: bb_0th2_06005F48(cpu, mem); return 1u;
        case 0x06005F4Au: bb_0th2_06005F4A(cpu, mem); return 1u;
        case 0x06005F4Cu: bb_0th2_06005F4C(cpu, mem); return 2u;
        case 0x06005F50u: bb_0th2_06005F50(cpu, mem); return 1u;
        case 0x06005F52u: bb_0th2_06005F52(cpu, mem); return 1u;
        case 0x06005F54u: bb_0th2_06005F54(cpu, mem); return 1u;
        case 0x06005F56u: bb_0th2_06005F56(cpu, mem); return 2u;
        case 0x06005F5Au: bb_0th2_06005F5A(cpu, mem); return 1u;
        case 0x06005F5Cu: bb_0th2_06005F5C(cpu, mem); return 1u;
        case 0x06005F5Eu: bb_0th2_06005F5E(cpu, mem); return 1u;
        case 0x06005F60u: bb_0th2_06005F60(cpu, mem); return 2u;
        case 0x06005F64u: bb_0th2_06005F64(cpu, mem); return 1u;
        case 0x06005F66u: bb_0th2_06005F66(cpu, mem); return 1u;
        case 0x06005F68u: bb_0th2_06005F68(cpu, mem); return 1u;
        case 0x06005F6Au: bb_0th2_06005F6A(cpu, mem); return 2u;
        case 0x06005F6Eu: bb_0th2_06005F6E(cpu, mem); return 1u;
        case 0x06005F70u: bb_0th2_06005F70(cpu, mem); return 1u;
        case 0x06005F72u: bb_0th2_06005F72(cpu, mem); return 1u;
        case 0x06005F74u: bb_0th2_06005F74(cpu, mem); return 2u;
        case 0x06005F78u: bb_0th2_06005F78(cpu, mem); return 1u;
        case 0x06005F7Au: bb_0th2_06005F7A(cpu, mem); return 1u;
        case 0x06005F7Cu: bb_0th2_06005F7C(cpu, mem); return 1u;
        case 0x06005F7Eu: bb_0th2_06005F7E(cpu, mem); return 2u;
        case 0x06005F82u: bb_0th2_06005F82(cpu, mem); return 1u;
        case 0x06005F84u: bb_0th2_06005F84(cpu, mem); return 1u;
        case 0x06005F86u: bb_0th2_06005F86(cpu, mem); return 1u;
        case 0x06005F88u: bb_0th2_06005F88(cpu, mem); return 2u;
        case 0x06005F8Cu: bb_0th2_06005F8C(cpu, mem); return 1u;
        case 0x06005F8Eu: bb_0th2_06005F8E(cpu, mem); return 1u;
        case 0x06005F90u: bb_0th2_06005F90(cpu, mem); return 1u;
        case 0x06005F92u: bb_0th2_06005F92(cpu, mem); return 2u;
        case 0x06005F94u: bb_0th2_06005F94(cpu, mem); return 1u;
        case 0x06005F96u: bb_0th2_06005F96(cpu, mem); return 3u;
        case 0x06005F9Cu: bb_0th2_06005F9C(cpu, mem); return 2u;
        case 0x06005FA0u: bb_0th2_06005FA0(cpu, mem); return 3u;
        case 0x06005FA6u: bb_0th2_06005FA6(cpu, mem); return 2u;
        case 0x06005FAAu: bb_0th2_06005FAA(cpu, mem); return 3u;
        case 0x06005FB0u: bb_0th2_06005FB0(cpu, mem); return 2u;
        case 0x06005FB4u: bb_0th2_06005FB4(cpu, mem); return 3u;
        case 0x06005FBAu: bb_0th2_06005FBA(cpu, mem); return 2u;
        case 0x06005FBEu: bb_0th2_06005FBE(cpu, mem); return 3u;
        case 0x06005FC4u: bb_0th2_06005FC4(cpu, mem); return 2u;
        case 0x06005FC8u: bb_0th2_06005FC8(cpu, mem); return 4u;
        case 0x06005FF6u: bb_0th2_06005FF6(cpu, mem); return 1u;
        case 0x06005FF8u: bb_0th2_06005FF8(cpu, mem); return 2u;
        case 0x06005FFCu: bb_0th2_06005FFC(cpu, mem); return 3u;
        case 0x06006002u: bb_0th2_06006002(cpu, mem); return 2u;
        case 0x06006006u: bb_0th2_06006006(cpu, mem); return 3u;
        case 0x0600600Cu: bb_0th2_0600600C(cpu, mem); return 2u;
        case 0x06006010u: bb_0th2_06006010(cpu, mem); return 3u;
        case 0x06006016u: bb_0th2_06006016(cpu, mem); return 2u;
        case 0x0600601Au: bb_0th2_0600601A(cpu, mem); return 3u;
        case 0x06006020u: bb_0th2_06006020(cpu, mem); return 2u;
        case 0x06006024u: bb_0th2_06006024(cpu, mem); return 3u;
        case 0x0600602Au: bb_0th2_0600602A(cpu, mem); return 2u;
        case 0x0600602Eu: bb_0th2_0600602E(cpu, mem); return 3u;
        case 0x06006034u: bb_0th2_06006034(cpu, mem); return 2u;
        case 0x06006038u: bb_0th2_06006038(cpu, mem); return 3u;
        case 0x0600603Eu: bb_0th2_0600603E(cpu, mem); return 2u;
        case 0x06006042u: bb_0th2_06006042(cpu, mem); return 3u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
