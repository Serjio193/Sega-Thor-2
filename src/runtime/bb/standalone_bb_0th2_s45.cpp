// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06080366(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080378u))));
    mem.write32(state.r[0] + state.r[3], state.r[13]);
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (8));
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    mem.write32(state.r[2], state.r[12]);
    state.r[0] = -11;
    state.pc = 0x060804AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080388(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[11]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write32(state.r[11], state.r[3]);
    state.r[2] = mem.read32(state.r[14]);
    state.r[3] = 2;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080424u))));
    mem.write32(state.r[0] + state.r[2], state.r[3]);
    state.pc = 0x06080396u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080396(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080424u))));
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = (!state.get_t()) ? 0x060803F6u : 0x060803A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060803A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080426u))));
    // nop
    state.pr = 0x060803A6u;
    state.pc = 0x06080654u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060803A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060803F6u : 0x060803AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060803AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[15];
    state.r[5] = state.r[15];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (8));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    const uint32_t branch_reg = state.r[10];
    state.r[4] = state.r[15];
    state.pr = 0x060803B6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060803B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = (!state.get_t()) ? 0x060803DCu : 0x060803BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060803BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0608042Cu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080428u))));
    state.r[3] = mem.read32(state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[3]))));
    state.r[3] = mem.read32(state.r[15]);
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x060803EEu : 0x060803CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060803CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.r[3] = mem.read32(state.r[15] + 4);
    state.r[1] = mem.read32(0x0608042Cu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080428u))));
    state.r[2] += state.r[3];
    state.r[1] = mem.read32(state.r[1]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[1]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x060803EEu : 0x060803DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060803DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080424u))));
    mem.write32(state.r[0] + state.r[2], state.r[13]);
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (8));
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    mem.write32(state.r[2], state.r[12]);
    state.r[0] = -11;
    state.pc = 0x060804AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060803EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = 3;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080424u))));
    mem.write32(state.r[0] + state.r[3], state.r[2]);
    state.pc = 0x060803F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060803F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080424u))));
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = (!state.get_t()) ? 0x0608045Cu : 0x06080400u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080400(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[15];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (12));
    state.pr = 0x06080406u;
    state.pc = 0x0607F664u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080406(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.set_t((state.r[0] & 0x20u) == 0);
    state.pc = state.get_t() ? 0x06080412u : 0x0608040Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608040E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = -13;
    state.pc = 0x060804AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080412(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[15];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (12));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.r[0] &= 0xfu;
    state.set_t(static_cast<int32_t>(state.r[0]) == 7);
    state.pc = (!state.get_t()) ? 0x06080430u : 0x06080420u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080420(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = -14;
    state.pc = 0x060804AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080430(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060804DEu))));
    state.r[4] = mem.read32(state.r[14]);
    state.r[3] = mem.read32(0x060804E8u);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (2));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.pr = 0x06080440u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080440(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x0608044Au : 0x06080446u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080446(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x060804AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608044A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0608044Eu;
    state.pc = 0x060806FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608044E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[11]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    mem.write32(state.r[11], state.r[2]);
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = 4;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060804E0u))));
    mem.write32(state.r[0] + state.r[3], state.r[2]);
    state.pc = 0x0608045Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608045C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060804E0u))));
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = (!state.get_t()) ? 0x060804A4u : 0x06080466u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080466(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060804E2u))));
    // nop
    state.pr = 0x0608046Cu;
    state.pc = 0x06080654u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608046C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060804A4u : 0x06080470u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080470(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[6] = state.r[15];
    state.r[5] = state.r[15];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060804E0u))));
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (8));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    mem.write32(state.r[0] + state.r[3], state.r[13]);
    const uint32_t branch_reg = state.r[10];
    state.r[4] = state.r[15];
    state.pr = 0x06080482u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080482(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x0608049Au : 0x06080488u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080488(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060804E0u))));
    mem.write32(state.r[0] + state.r[3], state.r[13]);
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (8));
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    mem.write32(state.r[2], state.r[12]);
    state.r[0] = -11;
    state.pc = 0x060804AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608049A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060804E4u))));
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    state.r[3] = mem.read32(state.r[15] + 4);
    mem.write32(state.r[2], state.r[3]);
    state.pc = 0x060804A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060804A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060804E0u))));
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.pc = 0x060804AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060804AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (24));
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
void bb_0th2_060804BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
    mem.write32(state.r[15], state.r[8]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[8] = mem.read32(0x060804ECu);
    state.r[9] = 2;
    state.r[10] = 1;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060804E6u))));
    state.r[12] = 0;
    state.r[14] = mem.read32(0x060804F0u);
    mem.write32(state.r[15], state.r[4]);
    state.r[13] = state.r[12];
    state.pc = 0x0608059Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060804F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[13])));
    state.r[2] = state.r[3];
    state.r[2] <<= 2;
    state.r[3] <<= 2;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[2] += state.r[3];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060805BCu))));
    state.r[0] += state.r[3];
    state.r[0] += state.r[2];
    state.r[0] = mem.read32(state.r[0] + 4);
    state.set_t(static_cast<int32_t>(state.r[0]) == -2);
    state.pc = (!state.get_t()) ? 0x06080516u : 0x06080510u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080510(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[12];
    state.r[6] = state.r[11];
    state.pc = 0x06080530u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080516(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[10];
    state.r[6] = mem.read32(state.r[14]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[13])));
    state.r[2] = state.r[3];
    state.r[2] <<= 2;
    state.r[3] <<= 2;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[2] += state.r[3];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060805BCu))));
    state.r[6] += state.r[3];
    state.r[6] += state.r[2];
    state.r[6] = mem.read32(state.r[6] + 4);
    state.pc = 0x06080530u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080530(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[13])));
    state.r[2] = state.r[3];
    state.r[2] <<= 2;
    state.r[3] <<= 2;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[2] += state.r[3];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060805BCu))));
    state.r[0] += state.r[3];
    state.r[0] += state.r[2];
    state.r[0] = mem.read32(state.r[0] + 8);
    state.set_t(static_cast<int32_t>(state.r[0]) == -2);
    state.pc = (!state.get_t()) ? 0x06080550u : 0x0608054Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608054C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[11];
    state.pc = 0x0608056Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080550(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] |= state.r[9];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[13])));
    state.r[7] = mem.read32(state.r[14]);
    state.r[2] = state.r[3];
    state.r[2] <<= 2;
    state.r[3] <<= 2;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[2] += state.r[3];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060805BCu))));
    state.r[7] += state.r[3];
    state.r[7] += state.r[2];
    state.r[7] = mem.read32(state.r[7] + 8);
    state.pc = 0x0608056Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608056A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[13])));
    state.r[4] = mem.read32(state.r[14]);
    state.r[2] = state.r[3];
    state.r[2] <<= 2;
    state.r[3] <<= 2;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[2] += state.r[3];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060805BCu))));
    state.r[4] += state.r[3];
    state.r[4] += state.r[2];
    const uint32_t branch_reg = state.r[8];
    state.r[4] = mem.read32(state.r[4]);
    state.pr = 0x06080584u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080584(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x0608058Eu : 0x0608058Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608058A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060805A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608058E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06080592u;
    state.pc = 0x060806FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080592(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.r[3] = mem.read32(state.r[2]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write32(state.r[2], state.r[3]);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (1));
    state.pc = 0x0608059Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608059C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060805BEu))));
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    state.set_t(static_cast<int32_t>(state.r[13]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x060804F4u : 0x060805A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060805A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060805BEu))));
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    state.set_t(static_cast<int32_t>(state.r[13]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x060805B8u : 0x060805B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060805B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060805BEu))));
    mem.write32(state.r[0] + state.r[2], state.r[12]);
    state.pc = 0x06080622u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060805B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[12];
    state.pc = 0x06080612u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060805C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = mem.read32(state.r[14]);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[13])));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608067Au))));
    state.r[7] += state.r[3];
    state.r[3] = state.r[4];
    state.r[2] = state.r[7];
    state.r[4] <<= 2;
    state.r[3] <<= 2;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[4] += state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.r[3] = state.r[6];
    state.r[2] += state.r[4];
    state.r[6] <<= 2;
    state.r[3] <<= 2;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[6] += state.r[3];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.r[1] = state.r[7];
    state.r[1] += state.r[6];
    state.r[3] = mem.read32(state.r[1]);
    mem.write32(state.r[2], state.r[3]);
    state.r[7] = mem.read32(state.r[14]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608067Au))));
    state.r[7] += state.r[3];
    state.r[2] = state.r[7];
    state.r[2] += state.r[4];
    state.r[3] = state.r[7];
    state.r[3] += state.r[6];
    state.r[1] = mem.read32(state.r[3] + 4);
    mem.write32(state.r[2] + 4, state.r[1]);
    state.r[7] = mem.read32(state.r[14]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608067Au))));
    state.r[7] += state.r[3];
    state.r[4] += state.r[7];
    state.r[6] += state.r[7];
    state.r[2] = mem.read32(state.r[6] + 8);
    mem.write32(state.r[4] + 8, state.r[2]);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (1));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x06080612u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080612(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608067Cu))));
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    state.set_t(static_cast<int32_t>(state.r[13]) >= static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x060805C0u : 0x0608061Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608061C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608067Cu))));
    mem.write32(state.r[0] + state.r[2], state.r[5]);
    state.pc = 0x06080622u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080622(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 64;
    state.pr = 0x06080626u;
    state.pc = 0x06080654u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080626(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0608063Au : 0x0608062Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608062A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608067Cu))));
    state.r[0] = mem.read32(state.r[0] + state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0608063Au : 0x06080634u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080634(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608067Eu))));
    mem.write32(state.r[0] + state.r[3], state.r[12]);
    state.pc = 0x0608063Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608063A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608067Cu))));
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[8] = mem.read32(state.r[15]);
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
void bb_0th2_06080900(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06080902u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080902(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06080904u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080904(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06080906u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080906(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x06080908u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080908(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0608090Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608090A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.pc = 0x0608090Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608090C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[4];
    state.pc = 0x0608090Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608090E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.sr;
    state.pc = 0x06080910u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080910(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x06080912u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080912(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x06080914u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080914(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfu;
    state.pc = 0x06080916u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080916(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[0]);
    state.pc = 0x06080918u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080918(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.sr;
    state.pc = 0x0608091Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608091A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080938u))));
    state.pc = 0x0608091Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608091C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[3];
    state.pc = 0x0608091Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608091E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= 0xf0u;
    state.pc = 0x06080920u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080920(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.sr = state.r[0] & 0x000003F3u;
    state.pc = 0x06080922u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080922(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x06080954u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080924(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x06080926u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080926(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x06080948u);
    state.pc = 0x06080928u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080928(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 75;
    state.pc = 0x06080960u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608092A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 75;
    state.pc = 0x0608092Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608092C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x0608094Cu);
    state.r[14] = 74;
    state.pc = 0x06080960u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080932(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x06080950u);
    state.r[14] = 73;
    state.pc = 0x06080960u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080954(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x06080956u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080956(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06080926u : 0x06080958u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080958(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x0608092Cu : 0x0608095Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608095C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x06080932u : 0x06080960u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080960(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[13];
    state.pc = 0x06080962u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080962(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06080964u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080964(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[2]);
    state.pc = 0x06080966u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080966(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06080A08u);
    state.pc = 0x06080968u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080968(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06080A0Cu);
    state.pc = 0x0608096Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608096A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x0608096Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608096C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[1]);
    state.pc = 0x0608096Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608096E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[2];
    state.pc = 0x06080970u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080970(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[4] = state.r[14];
    state.pr = 0x06080974u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080972(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06080974u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080974(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[8], state.r[0]);
    state.pc = 0x06080976u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080976(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.pc = 0x06080978u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080978(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06080A10u);
    state.pc = 0x0608097Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608097A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06080A14u);
    state.pc = 0x0608097Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608097C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x0608097Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608097E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[1]);
    state.pc = 0x06080980u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080980(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[3];
    state.pc = 0x06080982u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080982(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[4] = state.r[14];
    state.pr = 0x06080986u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080984(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06080986u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080986(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    state.pc = 0x06080988u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080988(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[12];
    state.pc = 0x0608098Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608098A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[8], state.r[0]);
    state.pc = 0x0608098Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608098C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06080A18u);
    state.pc = 0x0608098Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608098E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[13];
    state.pc = 0x06080990u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080990(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06080992u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080992(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06080A1Cu);
    state.pc = 0x06080994u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080994(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[3]);
    state.pc = 0x06080996u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080996(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0608099Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080998(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0608099Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608099A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x0608099Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608099C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06080A20u);
    state.pc = 0x0608099Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608099E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[2]);
    state.pc = 0x060809A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x060809A4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060809A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] <<= 2;
    state.pc = 0x060809A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] <<= 2;
    state.pc = 0x060809A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[13] >> 31) & 1);
    state.r[13] <<= 1;
    state.pc = 0x060809AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080A04u))));
    state.pc = 0x060809ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06080A24u);
    state.pc = 0x060809AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[13], state.r[3]);
    state.pc = 0x060809B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x060809B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfu;
    state.pc = 0x060809B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x060809B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x060809B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.sr;
    state.pc = 0x060809BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080A06u))));
    state.pc = 0x060809BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] &= state.r[2];
    state.pc = 0x060809BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= state.r[3];
    state.pc = 0x060809C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.sr = state.r[0] & 0x000003F3u;
    state.pc = 0x060809C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x060809C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060809C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060809C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060809CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060809CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060809CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[0] = state.sr;
    state.r[0] >>= 2;
    state.r[0] >>= 2;
    state.r[0] &= 0xfu;
    state.r[6] = state.r[0];
    state.r[0] = state.sr;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080A06u))));
    state.r[0] &= state.r[3];
    state.r[0] |= 0xf0u;
    state.sr = state.r[0] & 0x000003F3u;
    state.r[2] = mem.read32(0x06080A18u);
    state.r[5] += state.r[2];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    mem.write32(state.r[4], state.r[3]);
    state.r[0] = state.r[6];
    state.r[0] &= 0xfu;
    state.r[0] <<= 2;
    state.r[0] <<= 2;
    state.r[2] = state.sr;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080A06u))));
    state.r[2] &= state.r[3];
    state.r[0] |= state.r[2];
    state.sr = state.r[0] & 0x000003F3u;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080C38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-28));
    mem.write32(state.r[15] + 4, state.r[4]);
    state.r[4] = state.r[15];
    mem.write32(state.r[15], state.r[5]);
    mem.write32(state.r[15] + 8, state.r[6]);
    state.r[3] = mem.read32(0x06080CDCu);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (20));
    state.pr = 0x06080C4Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080C4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[15];
    state.r[3] = 80;
    state.r[6] = state.r[15];
    state.r[5] = state.r[15];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (20));
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (12));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (20));
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.r[3] = mem.read32(0x06080CE0u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 0;
    state.pr = 0x06080C60u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080C60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.r[3] = state.r[15];
    state.r[2] = mem.read32(state.r[15] + 8);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (12));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 2))));
    state.r[1] = state.r[0];
    state.r[1] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[1]));
    mem.write32(state.r[2], state.r[1]);
    state.r[3] = mem.read32(state.r[15]);
    state.r[2] = state.r[15];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (12));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2] + 4))));
    state.r[2] = state.r[15];
    state.r[1] = state.r[0];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (12));
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    mem.write32(state.r[3], state.r[1]);
    state.r[3] = mem.read32(state.r[15] + 4);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2] + 6))));
    state.r[1] = state.r[0];
    state.r[1] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[1]));
    mem.write32(state.r[3], state.r[1]);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (28));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[0] = state.r[4];
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06081794(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-24));
    mem.write32(state.r[15] + 4, state.r[4]);
    state.r[4] = state.r[15];
    mem.write32(state.r[15] + 12, state.r[5]);
    mem.write32(state.r[15], state.r[6]);
    mem.write32(state.r[15] + 8, state.r[7]);
    state.r[3] = mem.read32(0x060817ECu);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (16));
    state.pr = 0x060817A8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060817A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[15];
    state.r[3] = 70;
    state.r[5] = state.r[15];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (16));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (16));
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.r[2] = state.r[15];
    state.r[3] = mem.read32(state.r[15] + 12);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (16));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.r[0] = state.r[3];
    state.r[3] = state.r[15];
    mem.write8(state.r[2] + 1, static_cast<uint8_t>(state.r[0]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (16));
    state.r[2] = mem.read32(state.r[15]);
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    mem.write8(state.r[3] + 2, static_cast<uint8_t>(state.r[0]));
    state.r[3] = state.r[15];
    state.r[2] = mem.read32(state.r[15] + 8);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (16));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    mem.write8(state.r[3] + 3, static_cast<uint8_t>(state.r[0]));
    state.r[3] = state.r[15];
    state.r[2] = mem.read32(state.r[15] + 4);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (16));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    mem.write8(state.r[3] + 4, static_cast<uint8_t>(state.r[0]));
    state.r[3] = mem.read32(0x060817F0u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 64;
    state.pr = 0x060817E4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060817E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (24));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060817F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-28));
    mem.write32(state.r[15] + 8, state.r[4]);
    state.r[4] = state.r[15];
    mem.write32(state.r[15], state.r[5]);
    mem.write32(state.r[15] + 4, state.r[6]);
    state.r[3] = mem.read32(0x0608188Cu);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (20));
    state.pr = 0x06081806u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06081806(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[15];
    state.r[3] = 71;
    state.r[6] = state.r[15];
    state.r[5] = state.r[15];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (20));
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (12));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (20));
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.r[2] = state.r[15];
    state.r[3] = mem.read32(state.r[15] + 8);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (20));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    mem.write8(state.r[2] + 4, static_cast<uint8_t>(state.r[0]));
    state.r[3] = mem.read32(0x06081890u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 0;
    state.pr = 0x06081826u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06081826(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.r[2] = mem.read32(state.r[15]);
    state.r[3] = state.r[15];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (12));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3] + 2))));
    state.r[1] = state.r[0];
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    mem.write32(state.r[2], state.r[1]);
    state.r[2] = state.r[15];
    state.r[3] = mem.read32(state.r[15] + 4);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (12));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2] + 3))));
    state.r[1] = state.r[0];
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    mem.write32(state.r[3], state.r[1]);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (28));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[0] = state.r[4];
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s45(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06080366u: bb_0th2_06080366(cpu, mem); return 9u;
        case 0x06080388u: bb_0th2_06080388(cpu, mem); return 7u;
        case 0x06080396u: bb_0th2_06080396(cpu, mem); return 5u;
        case 0x060803A0u: bb_0th2_060803A0(cpu, mem); return 3u;
        case 0x060803A6u: bb_0th2_060803A6(cpu, mem); return 2u;
        case 0x060803AAu: bb_0th2_060803AA(cpu, mem); return 6u;
        case 0x060803B6u: bb_0th2_060803B6(cpu, mem); return 3u;
        case 0x060803BCu: bb_0th2_060803BC(cpu, mem); return 7u;
        case 0x060803CAu: bb_0th2_060803CA(cpu, mem); return 9u;
        case 0x060803DCu: bb_0th2_060803DC(cpu, mem); return 9u;
        case 0x060803EEu: bb_0th2_060803EE(cpu, mem); return 4u;
        case 0x060803F6u: bb_0th2_060803F6(cpu, mem); return 5u;
        case 0x06080400u: bb_0th2_06080400(cpu, mem); return 3u;
        case 0x06080406u: bb_0th2_06080406(cpu, mem); return 4u;
        case 0x0608040Eu: bb_0th2_0608040E(cpu, mem); return 2u;
        case 0x06080412u: bb_0th2_06080412(cpu, mem); return 7u;
        case 0x06080420u: bb_0th2_06080420(cpu, mem); return 2u;
        case 0x06080430u: bb_0th2_06080430(cpu, mem); return 8u;
        case 0x06080440u: bb_0th2_06080440(cpu, mem); return 3u;
        case 0x06080446u: bb_0th2_06080446(cpu, mem); return 2u;
        case 0x0608044Au: bb_0th2_0608044A(cpu, mem); return 2u;
        case 0x0608044Eu: bb_0th2_0608044E(cpu, mem); return 7u;
        case 0x0608045Cu: bb_0th2_0608045C(cpu, mem); return 5u;
        case 0x06080466u: bb_0th2_06080466(cpu, mem); return 3u;
        case 0x0608046Cu: bb_0th2_0608046C(cpu, mem); return 2u;
        case 0x06080470u: bb_0th2_06080470(cpu, mem); return 9u;
        case 0x06080482u: bb_0th2_06080482(cpu, mem); return 3u;
        case 0x06080488u: bb_0th2_06080488(cpu, mem); return 9u;
        case 0x0608049Au: bb_0th2_0608049A(cpu, mem); return 5u;
        case 0x060804A4u: bb_0th2_060804A4(cpu, mem); return 3u;
        case 0x060804AAu: bb_0th2_060804AA(cpu, mem); return 8u;
        case 0x060804BAu: bb_0th2_060804BA(cpu, mem); return 18u;
        case 0x060804F4u: bb_0th2_060804F4(cpu, mem); return 14u;
        case 0x06080510u: bb_0th2_06080510(cpu, mem); return 3u;
        case 0x06080516u: bb_0th2_06080516(cpu, mem); return 13u;
        case 0x06080530u: bb_0th2_06080530(cpu, mem); return 14u;
        case 0x0608054Cu: bb_0th2_0608054C(cpu, mem); return 2u;
        case 0x06080550u: bb_0th2_06080550(cpu, mem); return 13u;
        case 0x0608056Au: bb_0th2_0608056A(cpu, mem); return 13u;
        case 0x06080584u: bb_0th2_06080584(cpu, mem); return 3u;
        case 0x0608058Au: bb_0th2_0608058A(cpu, mem); return 2u;
        case 0x0608058Eu: bb_0th2_0608058E(cpu, mem); return 2u;
        case 0x06080592u: bb_0th2_06080592(cpu, mem); return 5u;
        case 0x0608059Cu: bb_0th2_0608059C(cpu, mem); return 5u;
        case 0x060805A6u: bb_0th2_060805A6(cpu, mem); return 5u;
        case 0x060805B0u: bb_0th2_060805B0(cpu, mem); return 4u;
        case 0x060805B8u: bb_0th2_060805B8(cpu, mem); return 2u;
        case 0x060805C0u: bb_0th2_060805C0(cpu, mem); return 41u;
        case 0x06080612u: bb_0th2_06080612(cpu, mem); return 5u;
        case 0x0608061Cu: bb_0th2_0608061C(cpu, mem); return 3u;
        case 0x06080622u: bb_0th2_06080622(cpu, mem); return 2u;
        case 0x06080626u: bb_0th2_06080626(cpu, mem); return 2u;
        case 0x0608062Au: bb_0th2_0608062A(cpu, mem); return 5u;
        case 0x06080634u: bb_0th2_06080634(cpu, mem); return 3u;
        case 0x0608063Au: bb_0th2_0608063A(cpu, mem); return 13u;
        case 0x06080900u: bb_0th2_06080900(cpu, mem); return 1u;
        case 0x06080902u: bb_0th2_06080902(cpu, mem); return 1u;
        case 0x06080904u: bb_0th2_06080904(cpu, mem); return 1u;
        case 0x06080906u: bb_0th2_06080906(cpu, mem); return 1u;
        case 0x06080908u: bb_0th2_06080908(cpu, mem); return 1u;
        case 0x0608090Au: bb_0th2_0608090A(cpu, mem); return 1u;
        case 0x0608090Cu: bb_0th2_0608090C(cpu, mem); return 1u;
        case 0x0608090Eu: bb_0th2_0608090E(cpu, mem); return 1u;
        case 0x06080910u: bb_0th2_06080910(cpu, mem); return 1u;
        case 0x06080912u: bb_0th2_06080912(cpu, mem); return 1u;
        case 0x06080914u: bb_0th2_06080914(cpu, mem); return 1u;
        case 0x06080916u: bb_0th2_06080916(cpu, mem); return 1u;
        case 0x06080918u: bb_0th2_06080918(cpu, mem); return 1u;
        case 0x0608091Au: bb_0th2_0608091A(cpu, mem); return 1u;
        case 0x0608091Cu: bb_0th2_0608091C(cpu, mem); return 1u;
        case 0x0608091Eu: bb_0th2_0608091E(cpu, mem); return 1u;
        case 0x06080920u: bb_0th2_06080920(cpu, mem); return 1u;
        case 0x06080922u: bb_0th2_06080922(cpu, mem); return 2u;
        case 0x06080924u: bb_0th2_06080924(cpu, mem); return 1u;
        case 0x06080926u: bb_0th2_06080926(cpu, mem); return 1u;
        case 0x06080928u: bb_0th2_06080928(cpu, mem); return 2u;
        case 0x0608092Au: bb_0th2_0608092A(cpu, mem); return 1u;
        case 0x0608092Cu: bb_0th2_0608092C(cpu, mem); return 3u;
        case 0x06080932u: bb_0th2_06080932(cpu, mem); return 3u;
        case 0x06080954u: bb_0th2_06080954(cpu, mem); return 1u;
        case 0x06080956u: bb_0th2_06080956(cpu, mem); return 1u;
        case 0x06080958u: bb_0th2_06080958(cpu, mem); return 2u;
        case 0x0608095Cu: bb_0th2_0608095C(cpu, mem); return 2u;
        case 0x06080960u: bb_0th2_06080960(cpu, mem); return 1u;
        case 0x06080962u: bb_0th2_06080962(cpu, mem); return 1u;
        case 0x06080964u: bb_0th2_06080964(cpu, mem); return 1u;
        case 0x06080966u: bb_0th2_06080966(cpu, mem); return 1u;
        case 0x06080968u: bb_0th2_06080968(cpu, mem); return 1u;
        case 0x0608096Au: bb_0th2_0608096A(cpu, mem); return 1u;
        case 0x0608096Cu: bb_0th2_0608096C(cpu, mem); return 1u;
        case 0x0608096Eu: bb_0th2_0608096E(cpu, mem); return 1u;
        case 0x06080970u: bb_0th2_06080970(cpu, mem); return 2u;
        case 0x06080972u: bb_0th2_06080972(cpu, mem); return 1u;
        case 0x06080974u: bb_0th2_06080974(cpu, mem); return 1u;
        case 0x06080976u: bb_0th2_06080976(cpu, mem); return 1u;
        case 0x06080978u: bb_0th2_06080978(cpu, mem); return 1u;
        case 0x0608097Au: bb_0th2_0608097A(cpu, mem); return 1u;
        case 0x0608097Cu: bb_0th2_0608097C(cpu, mem); return 1u;
        case 0x0608097Eu: bb_0th2_0608097E(cpu, mem); return 1u;
        case 0x06080980u: bb_0th2_06080980(cpu, mem); return 1u;
        case 0x06080982u: bb_0th2_06080982(cpu, mem); return 2u;
        case 0x06080984u: bb_0th2_06080984(cpu, mem); return 1u;
        case 0x06080986u: bb_0th2_06080986(cpu, mem); return 1u;
        case 0x06080988u: bb_0th2_06080988(cpu, mem); return 1u;
        case 0x0608098Au: bb_0th2_0608098A(cpu, mem); return 1u;
        case 0x0608098Cu: bb_0th2_0608098C(cpu, mem); return 1u;
        case 0x0608098Eu: bb_0th2_0608098E(cpu, mem); return 1u;
        case 0x06080990u: bb_0th2_06080990(cpu, mem); return 1u;
        case 0x06080992u: bb_0th2_06080992(cpu, mem); return 1u;
        case 0x06080994u: bb_0th2_06080994(cpu, mem); return 1u;
        case 0x06080996u: bb_0th2_06080996(cpu, mem); return 2u;
        case 0x06080998u: bb_0th2_06080998(cpu, mem); return 1u;
        case 0x0608099Au: bb_0th2_0608099A(cpu, mem); return 1u;
        case 0x0608099Cu: bb_0th2_0608099C(cpu, mem); return 1u;
        case 0x0608099Eu: bb_0th2_0608099E(cpu, mem); return 1u;
        case 0x060809A0u: bb_0th2_060809A0(cpu, mem); return 2u;
        case 0x060809A2u: bb_0th2_060809A2(cpu, mem); return 1u;
        case 0x060809A4u: bb_0th2_060809A4(cpu, mem); return 1u;
        case 0x060809A6u: bb_0th2_060809A6(cpu, mem); return 1u;
        case 0x060809A8u: bb_0th2_060809A8(cpu, mem); return 1u;
        case 0x060809AAu: bb_0th2_060809AA(cpu, mem); return 1u;
        case 0x060809ACu: bb_0th2_060809AC(cpu, mem); return 1u;
        case 0x060809AEu: bb_0th2_060809AE(cpu, mem); return 1u;
        case 0x060809B0u: bb_0th2_060809B0(cpu, mem); return 1u;
        case 0x060809B2u: bb_0th2_060809B2(cpu, mem); return 1u;
        case 0x060809B4u: bb_0th2_060809B4(cpu, mem); return 1u;
        case 0x060809B6u: bb_0th2_060809B6(cpu, mem); return 1u;
        case 0x060809B8u: bb_0th2_060809B8(cpu, mem); return 1u;
        case 0x060809BAu: bb_0th2_060809BA(cpu, mem); return 1u;
        case 0x060809BCu: bb_0th2_060809BC(cpu, mem); return 1u;
        case 0x060809BEu: bb_0th2_060809BE(cpu, mem); return 1u;
        case 0x060809C0u: bb_0th2_060809C0(cpu, mem); return 1u;
        case 0x060809C2u: bb_0th2_060809C2(cpu, mem); return 1u;
        case 0x060809C4u: bb_0th2_060809C4(cpu, mem); return 1u;
        case 0x060809C6u: bb_0th2_060809C6(cpu, mem); return 1u;
        case 0x060809C8u: bb_0th2_060809C8(cpu, mem); return 1u;
        case 0x060809CAu: bb_0th2_060809CA(cpu, mem); return 1u;
        case 0x060809CCu: bb_0th2_060809CC(cpu, mem); return 2u;
        case 0x060809CEu: bb_0th2_060809CE(cpu, mem); return 27u;
        case 0x06080C38u: bb_0th2_06080C38(cpu, mem); return 9u;
        case 0x06080C4Au: bb_0th2_06080C4A(cpu, mem); return 11u;
        case 0x06080C60u: bb_0th2_06080C60(cpu, mem); return 26u;
        case 0x06081794u: bb_0th2_06081794(cpu, mem); return 10u;
        case 0x060817A8u: bb_0th2_060817A8(cpu, mem); return 30u;
        case 0x060817E4u: bb_0th2_060817E4(cpu, mem); return 4u;
        case 0x060817F4u: bb_0th2_060817F4(cpu, mem); return 9u;
        case 0x06081806u: bb_0th2_06081806(cpu, mem); return 16u;
        case 0x06081826u: bb_0th2_06081826(cpu, mem); return 19u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
