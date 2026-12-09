// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_060166A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[12] = state.r[5];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[11] = 0;
    state.r[5] = mem.read32(0x0601677Cu);
    state.r[4] = state.r[11];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[7] = state.r[11];
    state.pc = 0x060166BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060171D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060172D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 0;
    state.r[4] = mem.read32(0x060172E0u);
    state.r[6] = 43;
    state.r[5] = 4;
    state.pc = 0x06017334u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060172E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    state.pc = (!state.get_t()) ? 0x060172F2u : 0x060172EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060172EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 2))));
    state.set_t((state.r[0] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x060172F2u : 0x060172F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060172F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x060172F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060172F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060173C4u))));
    state.r[4] += state.r[3];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = branch_taken ? 0x06017306u : 0x060172FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060172FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 2))));
    state.set_t((state.r[0] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x06017306u : 0x06017304u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06017304(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x06017306u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06017306(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060173C4u))));
    state.r[4] += state.r[3];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = branch_taken ? 0x0601731Au : 0x06017312u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06017312(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 2))));
    state.set_t((state.r[0] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x0601731Au : 0x06017318u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06017318(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x0601731Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601731A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060173C4u))));
    state.r[4] += state.r[3];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = branch_taken ? 0x0601732Eu : 0x06017326u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06017326(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 2))));
    state.set_t((state.r[0] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x0601732Eu : 0x0601732Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601732C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x0601732Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601732E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060173C4u))));
    state.r[4] += state.r[3];
    state.pc = 0x06017334u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06017334(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[6]) > static_cast<int32_t>(state.r[5]));
    state.pc = state.get_t() ? 0x060172E4u : 0x06017338u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06017338(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[6]) > 0);
    state.pc = (!state.get_t()) ? 0x06017354u : 0x0601733Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601733C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    state.pc = (!state.get_t()) ? 0x0601734Au : 0x06017342u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06017342(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 2))));
    state.set_t((state.r[0] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x0601734Au : 0x06017348u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06017348(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x0601734Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601734A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060173C4u))));
    state.set_t(static_cast<int32_t>(state.r[6]) > 0);
    const bool branch_taken = state.get_t();
    state.r[4] += state.r[3];
    state.pc = branch_taken ? 0x0601733Cu : 0x06017354u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06017354(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[7];
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06017438(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06017510u);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06017508u))));
    state.r[7] = state.r[5];
    mem.write32(state.r[15], state.r[5]);
    state.r[7] += state.r[3];
    state.set_t(state.r[5] >= state.r[7]);
    const bool branch_taken = state.get_t();
    state.r[6] = state.r[5];
    state.pc = branch_taken ? 0x06017486u : 0x0601744Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601744A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == -1);
    state.pc = (!state.get_t()) ? 0x0601747Eu : 0x06017450u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06017450(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[4]);
    state.r[5] = state.r[6];
    mem.write32(state.r[6], state.r[2]);
    state.r[2] = mem.read32(state.r[4] + 4);
    mem.write32(state.r[6] + 4, state.r[2]);
    state.r[2] = mem.read32(state.r[4] + 8);
    mem.write32(state.r[6] + 8, state.r[2]);
    state.r[2] = mem.read32(state.r[4] + 12);
    mem.write32(state.r[6] + 12, state.r[2]);
    state.r[2] = mem.read32(state.r[4] + 16);
    mem.write32(state.r[6] + 16, state.r[2]);
    state.r[2] = mem.read32(state.r[4] + 20);
    mem.write32(state.r[6] + 20, state.r[2]);
    state.r[2] = mem.read32(state.r[4] + 24);
    mem.write32(state.r[6] + 24, state.r[2]);
    state.r[2] = mem.read32(state.r[4] + 28);
    mem.write32(state.r[6] + 28, state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.r[0] &= 0x7fu;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[0]));
    state.r[0] = 0;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601747E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (32));
    state.set_t(state.r[5] >= state.r[7]);
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (32));
    state.pc = branch_taken ? 0x0601744Au : 0x06017486u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06017486(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601748C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0601750Cu);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06017508u))));
    state.r[7] = state.r[5];
    mem.write32(state.r[15], state.r[5]);
    state.r[7] += state.r[3];
    state.set_t(state.r[5] >= state.r[7]);
    const bool branch_taken = state.get_t();
    state.r[6] = state.r[5];
    state.pc = branch_taken ? 0x060174DAu : 0x0601749Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601749E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == -1);
    state.pc = (!state.get_t()) ? 0x060174D2u : 0x060174A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060174A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[4]);
    state.r[5] = state.r[6];
    mem.write32(state.r[6], state.r[2]);
    state.r[2] = mem.read32(state.r[4] + 4);
    mem.write32(state.r[6] + 4, state.r[2]);
    state.r[2] = mem.read32(state.r[4] + 8);
    mem.write32(state.r[6] + 8, state.r[2]);
    state.r[2] = mem.read32(state.r[4] + 12);
    mem.write32(state.r[6] + 12, state.r[2]);
    state.r[2] = mem.read32(state.r[4] + 16);
    mem.write32(state.r[6] + 16, state.r[2]);
    state.r[2] = mem.read32(state.r[4] + 20);
    mem.write32(state.r[6] + 20, state.r[2]);
    state.r[2] = mem.read32(state.r[4] + 24);
    mem.write32(state.r[6] + 24, state.r[2]);
    state.r[2] = mem.read32(state.r[4] + 28);
    mem.write32(state.r[6] + 28, state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.r[0] &= 0x7fu;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[0]));
    state.r[0] = 0;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060174D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (32));
    state.set_t(state.r[5] >= state.r[7]);
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (32));
    state.pc = branch_taken ? 0x0601749Eu : 0x060174DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060174DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018CC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[3] = 0;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[14] = state.r[4];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[4] = 8;
    state.r[0] |= 0x15u;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06018D9Eu))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.set_t((state.r[0] & state.r[4]) == 0);
    state.pc = (!state.get_t()) ? 0x06018CE4u : 0x06018CDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018CDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = -1;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] |= 0x8u;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    mem.write32(state.r[14] + 48, state.r[3]);
    state.pc = 0x06018CE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018CE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.set_t((state.r[0] & state.r[4]) == 0);
    state.pc = (!state.get_t()) ? 0x06018D02u : 0x06018CEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018CEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[5];
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x06018CFCu : 0x06018CF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018CF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[5];
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x06018D02u : 0x06018CF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018CF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x06018D02u : 0x06018CFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018CFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.r[0] |= 0x8u;
    mem.write8(state.r[14] + 5, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06018D02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018D02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 88;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[4] = 1;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-12));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 90;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-12));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 88;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[4]));
    state.pc = state.get_t() ? 0x06018D20u : 0x06018D1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018D1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 88;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x06018D20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018D20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 90;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[4]));
    state.pc = state.get_t() ? 0x06018D2Cu : 0x06018D28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018D28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 90;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x06018D2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018D2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 88;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x06018D48u : 0x06018D34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018D34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 90;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x06018D48u : 0x06018D3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018D3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[5] = 0;
    state.r[2] = mem.read32(0x06018DA8u);
    state.r[4] = state.r[14];
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018D48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06018DACu);
    state.r[0] = 90;
    state.r[3] = mem.read32(0x06018DB0u);
    const uint32_t branch_reg = state.r[3];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pr = 0x06018D52u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018D52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 60);
    state.r[2] += state.r[0];
    mem.write32(state.r[14] + 60, state.r[2]);
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.pc = 0x06018F5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[5];
    state.pc = 0x06018F60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[4]);
    state.pc = 0x06018F62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06018F64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x06018F66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[0];
    state.pc = 0x06018F68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15]);
    state.pc = 0x06018F6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x06018F6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x06018F6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x06018F70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x06018F90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x06018F74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.r[0] = state.r[5];
    mem.write32(state.r[15], state.r[4]);
    state.r[1] = 92;
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.r[5] = 2;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.r[6] = state.r[0];
    state.r[0] = mem.read32(state.r[15]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[1]))));
    state.r[4] = mem.read32(state.r[15]);
    state.r[5] ^= state.r[0];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x06018F90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06018F92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x06018F94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06018F96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x06018F98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06018F9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[6];
    state.pc = 0x06018F9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x06018F9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018F9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x06018FA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x06018FA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06018FA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x06018FA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[4];
    state.pc = 0x06018FA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x06018FAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[4];
    state.pc = 0x06018FACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06018FAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[5];
    state.pc = 0x06018FB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-20));
    state.pc = 0x06018FB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = -1;
    state.pc = 0x06018FB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = state.r[5];
    state.pc = 0x06018FB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.pc = 0x06018FB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 12, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06018FBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[6]);
    state.pc = 0x06018FBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[13] = state.r[5];
    state.pc = branch_taken ? 0x06018FC4u : 0x06018FC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[5];
    state.pc = 0x06018FC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x060192ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060190C8u);
    state.pc = 0x06018FC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06018FCAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06018FCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[0];
    state.pc = 0x06018FCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060190C6u))));
    state.pc = 0x06018FCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    state.pc = 0x06018FD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x060190CCu);
    state.pc = 0x06018FD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[8]) == 0);
    state.pc = 0x06018FD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06018FDAu : 0x06018FD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06019130u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06018FDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06018FDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[7] = state.r[0];
    state.r[0] = 38;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] = state.r[7];
    state.r[3] += state.r[4];
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.r[2] = state.r[7];
    state.r[2] -= state.r[4];
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.r[3] -= state.r[2];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.set_t((state.r[8] & state.r[8]) == 0);
    mem.write32(state.r[15] + 16, state.r[3]);
    state.pc = (!state.get_t()) ? 0x0601905Eu : 0x06019000u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019000(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[3] = 40;
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[0] -= state.r[3];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06019012u : 0x0601900Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601900E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x060192ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019012(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 38;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[0] -= state.r[3];
    state.r[0] >>= 2;
    state.set_t(state.r[0] & 1);
    state.r[0] >>= 1;
    state.r[4] = state.r[0];
    state.r[4] <<= 2;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[3] = 40;
    state.r[4] += state.r[6];
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[0] -= state.r[3];
    state.r[3] = mem.read32(0x060190D0u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[0] >>= 2;
    state.set_t(state.r[0] & 1);
    state.r[0] >>= 1;
    state.r[0] <<= 2;
    state.r[0] <<= 2;
    state.r[0] <<= 2;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[0] <<= 2;
    state.r[4] += state.r[0];
    state.r[14] >>= 2;
    state.set_t(state.r[14] & 1);
    state.r[14] >>= 1;
    state.r[14] <<= 2;
    state.r[14] <<= 2;
    state.r[14] <<= 2;
    state.set_t((state.r[14] >> 31) & 1);
    state.r[14] <<= 1;
    state.r[14] <<= 2;
    state.r[14] += state.r[6];
    state.set_t(state.r[4] >= state.r[14]);
    state.pc = state.get_t() ? 0x060190C0u : 0x0601905Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601905A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x060192ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601905E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 40;
    state.r[2] = mem.read32(0x060190D4u);
    state.r[3] += state.r[14];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06019076u : 0x06019072u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019072(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x060192ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019076(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 38;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[0] -= state.r[3];
    state.r[0] >>= 2;
    state.set_t(state.r[0] & 1);
    state.r[0] >>= 1;
    state.r[4] = state.r[0];
    state.r[4] <<= 2;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[3] = 40;
    state.r[4] += state.r[6];
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.r[0] += state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.r[0] >>= 2;
    state.set_t(state.r[0] & 1);
    state.r[0] >>= 1;
    state.r[0] <<= 2;
    state.r[0] <<= 2;
    state.r[0] <<= 2;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[0] <<= 2;
    state.r[4] += state.r[0];
    state.r[14] >>= 2;
    state.set_t(state.r[14] & 1);
    state.r[14] >>= 1;
    state.r[14] <<= 2;
    state.r[14] <<= 2;
    state.r[14] <<= 2;
    state.set_t((state.r[14] >> 31) & 1);
    state.r[14] <<= 1;
    state.r[14] <<= 2;
    state.r[14] += state.r[6];
    state.set_t(state.r[4] > state.r[14]);
    state.pc = (!state.get_t()) ? 0x060190C0u : 0x060190BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060190BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x060192ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060190C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    // nop
    state.pc = 0x06019124u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060190D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[4]);
    state.r[7] = mem.read32(state.r[15] + 16);
    state.set_t(static_cast<int32_t>(state.r[7]) > 0);
    state.pc = (!state.get_t()) ? 0x060190FEu : 0x060190E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060190E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15] + 8);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-1));
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (4));
    state.set_t(static_cast<int32_t>(state.r[7]) > 0);
    mem.write32(state.r[15] + 8, state.r[6]);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-4));
    state.r[6] = mem.read32(state.r[6]);
    state.r[12] |= state.r[6];
    state.r[10] &= state.r[6];
    state.r[6] &= state.r[9];
    mem.write32(state.r[15], state.r[6]);
    state.r[11] |= state.r[6];
    state.r[3] = state.r[6];
    const bool branch_taken = state.get_t();
    state.r[13] &= state.r[3];
    state.pc = branch_taken ? 0x060190E0u : 0x060190FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060190FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[8] & state.r[8]) == 0);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 12))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    mem.write16(state.r[15] + 12, static_cast<uint16_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x06019116u : 0x06019108u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019108(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] -= state.r[5];
    state.set_t(state.r[4] >= state.r[14]);
    state.pc = state.get_t() ? 0x06019112u : 0x0601910Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601910E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0601929Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019112(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06019120u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019116(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[5];
    state.set_t(state.r[4] > state.r[14]);
    state.pc = (!state.get_t()) ? 0x06019120u : 0x0601911Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601911C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0601929Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019120(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    state.pc = 0x06019124u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019124(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[2]);
    state.r[3] = state.r[2];
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = state.get_t() ? 0x060190D8u : 0x0601912Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601912C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0601929Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019130(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.pc = 0x06019132u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019132(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[0];
    state.pc = 0x06019134u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019134(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 40;
    state.pc = 0x06019136u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019136(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[7];
    state.pc = 0x06019138u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019138(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0601913Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601913A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[7];
    state.pc = 0x0601913Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601913C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[4];
    state.pc = 0x0601913Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601913E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.pc = 0x06019140u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019140(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.pc = 0x06019142u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019142(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.pc = 0x06019144u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019144(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[4];
    state.pc = 0x06019146u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019146(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06019148u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019148(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x0601914Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601914A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x0601914Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601914C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] -= state.r[2];
    state.pc = 0x0601914Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601914E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x06019150u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019150(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 16, state.r[3]);
    state.pc = 0x06019152u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019152(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[8];
    state.pc = 0x06019154u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019154(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06019156u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019156(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060191D2u : 0x06019158u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019158(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x060192D0u);
    state.r[3] = 38;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[3] += state.r[14];
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[0] += state.r[3];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x06019170u : 0x0601916Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601916C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x060192ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019170(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[4] = 38;
    state.r[4] += state.r[14];
    state.r[3] = 40;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[1] = state.r[15];
    state.r[4] += state.r[0];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[3] += state.r[14];
    mem.write16(state.r[15] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (4));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[4] >>= 2;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[3]));
    state.r[0] -= state.r[3];
    state.set_t(state.r[4] & 1);
    state.r[4] >>= 1;
    state.r[4] <<= 2;
    state.r[4] += state.r[6];
    state.r[0] >>= 2;
    state.set_t(state.r[0] & 1);
    state.r[0] >>= 1;
    state.r[0] <<= 2;
    state.r[0] <<= 2;
    state.r[0] <<= 2;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[0] <<= 2;
    state.r[4] += state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.r[3] -= state.r[0];
    state.r[3] >>= 2;
    state.set_t(state.r[3] & 1);
    state.r[3] >>= 1;
    state.r[3] <<= 2;
    state.r[3] <<= 2;
    state.r[3] <<= 2;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[14] = state.r[3];
    state.r[14] <<= 2;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.r[7] >>= 2;
    state.set_t(state.r[7] & 1);
    state.r[7] >>= 1;
    state.r[7] <<= 2;
    state.r[14] += state.r[7];
    state.r[14] += state.r[6];
    state.set_t(state.r[4] > state.r[14]);
    state.pc = (!state.get_t()) ? 0x06019244u : 0x060191CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x060192ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 38;
    state.pc = 0x060191D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.pc = 0x060191D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x060191D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x060191DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[3];
    state.pc = 0x060191DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060191DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060191E4u : 0x060191E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x060192ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.pc = 0x060191E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 38;
    state.pc = 0x060191E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x060191EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 40;
    state.pc = 0x060191ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x060191EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] += state.r[14];
    state.pc = 0x060191F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[3];
    state.pc = 0x060191F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x060191F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.pc = 0x060191F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-1));
    state.pc = 0x060191F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060191FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] >>= 2;
    state.pc = 0x060191FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[7]))));
    state.pc = 0x060191FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060191FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] & 1);
    state.r[4] >>= 1;
    state.pc = 0x06019200u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019200(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06019202u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019202(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[6];
    state.pc = 0x06019204u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019204(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x06019206u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019206(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[3];
    state.pc = 0x06019208u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019208(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x0601920Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601920A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] >>= 1;
    state.pc = 0x0601920Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601920C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x0601920Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601920E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x06019210u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019210(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x06019212u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019212(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.pc = 0x06019214u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019214(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x06019216u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019216(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[0];
    state.pc = 0x06019218u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019218(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x0601921Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601921A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x0601921Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601921C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[7];
    state.pc = 0x0601921Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601921E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x06019220u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019220(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] >>= 1;
    state.pc = 0x06019222u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019222(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x06019224u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019224(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060192D4u);
    state.pc = 0x06019226u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019226(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x06019228u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019228(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0601922Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601922A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x0601922Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601922C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.pc = 0x0601922Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601922E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[0];
    state.pc = 0x06019230u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019230(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] <<= 2;
    state.pc = 0x06019232u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019232(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] >>= 2;
    state.pc = 0x06019234u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019234(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] & 1);
    state.r[3] >>= 1;
    state.pc = 0x06019236u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019236(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06019238u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019238(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[3];
    state.pc = 0x0601923Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601923A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[6];
    state.pc = 0x0601923Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601923C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[14]);
    state.pc = 0x0601923Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601923E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06019244u : 0x06019240u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019240(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x060192ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019244(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x06019246u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019246(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[2]);
    state.pc = 0x06019248u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019248(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06019294u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601924A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0601924Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601924C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[4]);
    state.pc = 0x0601924Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601924E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = mem.read32(state.r[15] + 16);
    state.pc = 0x06019250u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019250(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[7]) > 0);
    state.pc = 0x06019252u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019252(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06019272u : 0x06019254u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019254(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15]);
    state.pc = 0x06019256u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019256(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-1));
    state.pc = 0x06019258u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019258(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[6]);
    state.pc = 0x0601925Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601925A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[7]) > 0);
    state.pc = 0x0601925Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601925C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] |= state.r[6];
    state.pc = 0x0601925Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601925E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] &= state.r[6];
    state.pc = 0x06019260u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019260(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] &= state.r[9];
    state.pc = 0x06019262u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019262(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[6];
    state.pc = 0x06019264u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019264(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[6]);
    state.pc = 0x06019266u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019266(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[6];
    state.pc = 0x06019268u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019268(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x0601926Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601926A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[5];
    state.pc = 0x0601926Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601926C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x0601926Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601926E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[13] &= state.r[3];
    state.pc = branch_taken ? 0x06019254u : 0x06019272u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019270(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] &= state.r[3];
    state.pc = 0x06019272u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019272(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 12))));
    state.pc = 0x06019274u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019274(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.pc = 0x06019276u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019276(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 12, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06019278u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019278(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[8];
    state.pc = 0x0601927Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601927A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0601927Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601927C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06019288u : 0x0601927Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601927E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (4));
    state.set_t(state.r[4] > state.r[14]);
    state.pc = state.get_t() ? 0x0601929Au : 0x06019284u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019284(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0601928Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019288(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-4));
    state.pc = 0x0601928Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601928A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[14]);
    state.pc = 0x0601928Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601928C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601929Au : 0x0601928Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601928E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 8);
    state.pc = 0x06019290u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019290(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x06019292u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019292(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[3]);
    state.pc = 0x06019294u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019294(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 8);
    state.pc = 0x06019296u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019296(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    state.pc = 0x06019298u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019298(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601924Cu : 0x0601929Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601929A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x060192D8u);
    state.pc = 0x0601929Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601929C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060192DCu);
    state.pc = 0x0601929Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601929E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1], state.r[12]);
    state.pc = 0x060192A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[10]);
    state.pc = 0x060192A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060192E0u);
    state.pc = 0x060192A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x060192E4u);
    state.pc = 0x060192A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[11]);
    state.pc = 0x060192A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1], state.r[13]);
    state.pc = 0x060192AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 12))));
    state.pc = 0x060192ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (20));
    state.pc = 0x060192AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060192B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060192B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060192B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060192B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060192B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060192BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060192BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060192BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[3] = mem.read32(0x060192E8u);
    state.r[4] &= state.r[3];
    state.r[2] = mem.read32(0x060192ECu);
    state.set_t(state.r[4] >= state.r[2]);
    state.pc = (!state.get_t()) ? 0x060192F0u : 0x060192CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06019382(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601A7A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0601A7A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601A7A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0601A7A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601A7A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 6))));
    state.pc = 0x0601A7AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601A7AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = 0x0601A7ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601A7AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601A7BCu : 0x0601A7AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601A7AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 122;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] = mem.read32(0x0601A8A0u);
    state.r[5] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601A7BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601A7BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    mem.write32(state.r[15], state.r[5]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 2))));
    state.set_t((state.r[0] & 0x4u) == 0);
    state.pc = state.get_t() ? 0x0601A7EAu : 0x0601A7D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601A8F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0601A9E2u))));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[3] = mem.read32(0x0601A9F0u);
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[6]));
    mem.write32(state.r[0] + state.r[4], state.r[5]);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    const uint32_t branch_reg = state.r[3];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B00C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0601B00Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B00E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0601B010u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B010(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0601B012u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B012(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0601B014u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B014(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x0601B016u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B016(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0601B018u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B018(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601B01Eu : 0x0601B01Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B01A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[6];
    state.pc = 0x0601B01Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B01C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[14];
    state.pc = 0x0601B01Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B01E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0601B020u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B020(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x0601B022u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B022(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0601B024u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B024(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601B02Au : 0x0601B026u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B026(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[7];
    state.pc = 0x0601B028u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B028(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[14];
    state.pc = 0x0601B02Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B02A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0601B02Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B02C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0601B0D4u);
    state.pc = 0x0601B02Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B02E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0601B030u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B030(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[14]));
    state.pc = 0x0601B032u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B032(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601B038u : 0x0601B034u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B034(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601B10Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B038(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0601B0D8u);
    state.pc = 0x0601B03Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B03A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0601B03Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B03C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0601B03Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B03E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) > static_cast<int32_t>(state.r[13]));
    state.pc = 0x0601B040u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B040(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601B046u : 0x0601B042u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B042(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601B10Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B046(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0601B048u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B048(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[14]));
    state.pc = 0x0601B04Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B04A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601B050u : 0x0601B04Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B04C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601B10Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B050(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0601B052u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B052(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[13]));
    state.pc = 0x0601B054u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s32(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x060166A0u: bb_0th2_060166A0(cpu, mem); return 14u;
        case 0x060171D0u: bb_0th2_060171D0(cpu, mem); return 2u;
        case 0x060172D2u: bb_0th2_060172D2(cpu, mem); return 5u;
        case 0x060172E4u: bb_0th2_060172E4(cpu, mem); return 3u;
        case 0x060172EAu: bb_0th2_060172EA(cpu, mem); return 3u;
        case 0x060172F0u: bb_0th2_060172F0(cpu, mem); return 1u;
        case 0x060172F2u: bb_0th2_060172F2(cpu, mem); return 6u;
        case 0x060172FEu: bb_0th2_060172FE(cpu, mem); return 3u;
        case 0x06017304u: bb_0th2_06017304(cpu, mem); return 1u;
        case 0x06017306u: bb_0th2_06017306(cpu, mem); return 6u;
        case 0x06017312u: bb_0th2_06017312(cpu, mem); return 3u;
        case 0x06017318u: bb_0th2_06017318(cpu, mem); return 1u;
        case 0x0601731Au: bb_0th2_0601731A(cpu, mem); return 6u;
        case 0x06017326u: bb_0th2_06017326(cpu, mem); return 3u;
        case 0x0601732Cu: bb_0th2_0601732C(cpu, mem); return 1u;
        case 0x0601732Eu: bb_0th2_0601732E(cpu, mem); return 3u;
        case 0x06017334u: bb_0th2_06017334(cpu, mem); return 2u;
        case 0x06017338u: bb_0th2_06017338(cpu, mem); return 2u;
        case 0x0601733Cu: bb_0th2_0601733C(cpu, mem); return 3u;
        case 0x06017342u: bb_0th2_06017342(cpu, mem); return 3u;
        case 0x06017348u: bb_0th2_06017348(cpu, mem); return 1u;
        case 0x0601734Au: bb_0th2_0601734A(cpu, mem); return 5u;
        case 0x06017354u: bb_0th2_06017354(cpu, mem); return 2u;
        case 0x06017438u: bb_0th2_06017438(cpu, mem); return 9u;
        case 0x0601744Au: bb_0th2_0601744A(cpu, mem); return 3u;
        case 0x06017450u: bb_0th2_06017450(cpu, mem); return 23u;
        case 0x0601747Eu: bb_0th2_0601747E(cpu, mem); return 4u;
        case 0x06017486u: bb_0th2_06017486(cpu, mem); return 3u;
        case 0x0601748Cu: bb_0th2_0601748C(cpu, mem); return 9u;
        case 0x0601749Eu: bb_0th2_0601749E(cpu, mem); return 3u;
        case 0x060174A4u: bb_0th2_060174A4(cpu, mem); return 23u;
        case 0x060174D2u: bb_0th2_060174D2(cpu, mem); return 4u;
        case 0x060174DAu: bb_0th2_060174DA(cpu, mem); return 3u;
        case 0x06018CC0u: bb_0th2_06018CC0(cpu, mem); return 13u;
        case 0x06018CDAu: bb_0th2_06018CDA(cpu, mem); return 5u;
        case 0x06018CE4u: bb_0th2_06018CE4(cpu, mem); return 3u;
        case 0x06018CEAu: bb_0th2_06018CEA(cpu, mem); return 3u;
        case 0x06018CF0u: bb_0th2_06018CF0(cpu, mem); return 3u;
        case 0x06018CF6u: bb_0th2_06018CF6(cpu, mem); return 3u;
        case 0x06018CFCu: bb_0th2_06018CFC(cpu, mem); return 3u;
        case 0x06018D02u: bb_0th2_06018D02(cpu, mem); return 13u;
        case 0x06018D1Cu: bb_0th2_06018D1C(cpu, mem); return 2u;
        case 0x06018D20u: bb_0th2_06018D20(cpu, mem); return 4u;
        case 0x06018D28u: bb_0th2_06018D28(cpu, mem); return 2u;
        case 0x06018D2Cu: bb_0th2_06018D2C(cpu, mem); return 4u;
        case 0x06018D34u: bb_0th2_06018D34(cpu, mem); return 4u;
        case 0x06018D3Cu: bb_0th2_06018D3C(cpu, mem); return 6u;
        case 0x06018D48u: bb_0th2_06018D48(cpu, mem); return 5u;
        case 0x06018D52u: bb_0th2_06018D52(cpu, mem); return 6u;
        case 0x06018F5Cu: bb_0th2_06018F5C(cpu, mem); return 1u;
        case 0x06018F5Eu: bb_0th2_06018F5E(cpu, mem); return 1u;
        case 0x06018F60u: bb_0th2_06018F60(cpu, mem); return 1u;
        case 0x06018F62u: bb_0th2_06018F62(cpu, mem); return 1u;
        case 0x06018F64u: bb_0th2_06018F64(cpu, mem); return 1u;
        case 0x06018F66u: bb_0th2_06018F66(cpu, mem); return 1u;
        case 0x06018F68u: bb_0th2_06018F68(cpu, mem); return 1u;
        case 0x06018F6Au: bb_0th2_06018F6A(cpu, mem); return 1u;
        case 0x06018F6Cu: bb_0th2_06018F6C(cpu, mem); return 1u;
        case 0x06018F6Eu: bb_0th2_06018F6E(cpu, mem); return 1u;
        case 0x06018F70u: bb_0th2_06018F70(cpu, mem); return 2u;
        case 0x06018F72u: bb_0th2_06018F72(cpu, mem); return 1u;
        case 0x06018F74u: bb_0th2_06018F74(cpu, mem); return 14u;
        case 0x06018F90u: bb_0th2_06018F90(cpu, mem); return 1u;
        case 0x06018F92u: bb_0th2_06018F92(cpu, mem); return 1u;
        case 0x06018F94u: bb_0th2_06018F94(cpu, mem); return 1u;
        case 0x06018F96u: bb_0th2_06018F96(cpu, mem); return 1u;
        case 0x06018F98u: bb_0th2_06018F98(cpu, mem); return 1u;
        case 0x06018F9Au: bb_0th2_06018F9A(cpu, mem); return 1u;
        case 0x06018F9Cu: bb_0th2_06018F9C(cpu, mem); return 1u;
        case 0x06018F9Eu: bb_0th2_06018F9E(cpu, mem); return 1u;
        case 0x06018FA0u: bb_0th2_06018FA0(cpu, mem); return 1u;
        case 0x06018FA2u: bb_0th2_06018FA2(cpu, mem); return 1u;
        case 0x06018FA4u: bb_0th2_06018FA4(cpu, mem); return 1u;
        case 0x06018FA6u: bb_0th2_06018FA6(cpu, mem); return 1u;
        case 0x06018FA8u: bb_0th2_06018FA8(cpu, mem); return 1u;
        case 0x06018FAAu: bb_0th2_06018FAA(cpu, mem); return 1u;
        case 0x06018FACu: bb_0th2_06018FAC(cpu, mem); return 1u;
        case 0x06018FAEu: bb_0th2_06018FAE(cpu, mem); return 1u;
        case 0x06018FB0u: bb_0th2_06018FB0(cpu, mem); return 1u;
        case 0x06018FB2u: bb_0th2_06018FB2(cpu, mem); return 1u;
        case 0x06018FB4u: bb_0th2_06018FB4(cpu, mem); return 1u;
        case 0x06018FB6u: bb_0th2_06018FB6(cpu, mem); return 1u;
        case 0x06018FB8u: bb_0th2_06018FB8(cpu, mem); return 1u;
        case 0x06018FBAu: bb_0th2_06018FBA(cpu, mem); return 1u;
        case 0x06018FBCu: bb_0th2_06018FBC(cpu, mem); return 2u;
        case 0x06018FBEu: bb_0th2_06018FBE(cpu, mem); return 1u;
        case 0x06018FC0u: bb_0th2_06018FC0(cpu, mem); return 2u;
        case 0x06018FC4u: bb_0th2_06018FC4(cpu, mem); return 1u;
        case 0x06018FC6u: bb_0th2_06018FC6(cpu, mem); return 2u;
        case 0x06018FC8u: bb_0th2_06018FC8(cpu, mem); return 1u;
        case 0x06018FCAu: bb_0th2_06018FCA(cpu, mem); return 1u;
        case 0x06018FCCu: bb_0th2_06018FCC(cpu, mem); return 1u;
        case 0x06018FCEu: bb_0th2_06018FCE(cpu, mem); return 1u;
        case 0x06018FD0u: bb_0th2_06018FD0(cpu, mem); return 1u;
        case 0x06018FD2u: bb_0th2_06018FD2(cpu, mem); return 1u;
        case 0x06018FD4u: bb_0th2_06018FD4(cpu, mem); return 1u;
        case 0x06018FD6u: bb_0th2_06018FD6(cpu, mem); return 2u;
        case 0x06018FD8u: bb_0th2_06018FD8(cpu, mem); return 1u;
        case 0x06018FDAu: bb_0th2_06018FDA(cpu, mem); return 19u;
        case 0x06019000u: bb_0th2_06019000(cpu, mem); return 7u;
        case 0x0601900Eu: bb_0th2_0601900E(cpu, mem); return 2u;
        case 0x06019012u: bb_0th2_06019012(cpu, mem); return 36u;
        case 0x0601905Au: bb_0th2_0601905A(cpu, mem); return 2u;
        case 0x0601905Eu: bb_0th2_0601905E(cpu, mem); return 10u;
        case 0x06019072u: bb_0th2_06019072(cpu, mem); return 2u;
        case 0x06019076u: bb_0th2_06019076(cpu, mem); return 35u;
        case 0x060190BCu: bb_0th2_060190BC(cpu, mem); return 2u;
        case 0x060190C0u: bb_0th2_060190C0(cpu, mem); return 3u;
        case 0x060190D8u: bb_0th2_060190D8(cpu, mem); return 4u;
        case 0x060190E0u: bb_0th2_060190E0(cpu, mem); return 15u;
        case 0x060190FEu: bb_0th2_060190FE(cpu, mem); return 5u;
        case 0x06019108u: bb_0th2_06019108(cpu, mem); return 3u;
        case 0x0601910Eu: bb_0th2_0601910E(cpu, mem); return 2u;
        case 0x06019112u: bb_0th2_06019112(cpu, mem); return 2u;
        case 0x06019116u: bb_0th2_06019116(cpu, mem); return 3u;
        case 0x0601911Cu: bb_0th2_0601911C(cpu, mem); return 2u;
        case 0x06019120u: bb_0th2_06019120(cpu, mem); return 2u;
        case 0x06019124u: bb_0th2_06019124(cpu, mem); return 4u;
        case 0x0601912Cu: bb_0th2_0601912C(cpu, mem); return 2u;
        case 0x06019130u: bb_0th2_06019130(cpu, mem); return 1u;
        case 0x06019132u: bb_0th2_06019132(cpu, mem); return 1u;
        case 0x06019134u: bb_0th2_06019134(cpu, mem); return 1u;
        case 0x06019136u: bb_0th2_06019136(cpu, mem); return 1u;
        case 0x06019138u: bb_0th2_06019138(cpu, mem); return 1u;
        case 0x0601913Au: bb_0th2_0601913A(cpu, mem); return 1u;
        case 0x0601913Cu: bb_0th2_0601913C(cpu, mem); return 1u;
        case 0x0601913Eu: bb_0th2_0601913E(cpu, mem); return 1u;
        case 0x06019140u: bb_0th2_06019140(cpu, mem); return 1u;
        case 0x06019142u: bb_0th2_06019142(cpu, mem); return 1u;
        case 0x06019144u: bb_0th2_06019144(cpu, mem); return 1u;
        case 0x06019146u: bb_0th2_06019146(cpu, mem); return 1u;
        case 0x06019148u: bb_0th2_06019148(cpu, mem); return 1u;
        case 0x0601914Au: bb_0th2_0601914A(cpu, mem); return 1u;
        case 0x0601914Cu: bb_0th2_0601914C(cpu, mem); return 1u;
        case 0x0601914Eu: bb_0th2_0601914E(cpu, mem); return 1u;
        case 0x06019150u: bb_0th2_06019150(cpu, mem); return 1u;
        case 0x06019152u: bb_0th2_06019152(cpu, mem); return 1u;
        case 0x06019154u: bb_0th2_06019154(cpu, mem); return 1u;
        case 0x06019156u: bb_0th2_06019156(cpu, mem); return 1u;
        case 0x06019158u: bb_0th2_06019158(cpu, mem); return 10u;
        case 0x0601916Cu: bb_0th2_0601916C(cpu, mem); return 2u;
        case 0x06019170u: bb_0th2_06019170(cpu, mem); return 47u;
        case 0x060191CEu: bb_0th2_060191CE(cpu, mem); return 2u;
        case 0x060191D2u: bb_0th2_060191D2(cpu, mem); return 1u;
        case 0x060191D4u: bb_0th2_060191D4(cpu, mem); return 1u;
        case 0x060191D6u: bb_0th2_060191D6(cpu, mem); return 1u;
        case 0x060191D8u: bb_0th2_060191D8(cpu, mem); return 1u;
        case 0x060191DAu: bb_0th2_060191DA(cpu, mem); return 1u;
        case 0x060191DCu: bb_0th2_060191DC(cpu, mem); return 1u;
        case 0x060191DEu: bb_0th2_060191DE(cpu, mem); return 1u;
        case 0x060191E0u: bb_0th2_060191E0(cpu, mem); return 2u;
        case 0x060191E4u: bb_0th2_060191E4(cpu, mem); return 1u;
        case 0x060191E6u: bb_0th2_060191E6(cpu, mem); return 1u;
        case 0x060191E8u: bb_0th2_060191E8(cpu, mem); return 1u;
        case 0x060191EAu: bb_0th2_060191EA(cpu, mem); return 1u;
        case 0x060191ECu: bb_0th2_060191EC(cpu, mem); return 1u;
        case 0x060191EEu: bb_0th2_060191EE(cpu, mem); return 1u;
        case 0x060191F0u: bb_0th2_060191F0(cpu, mem); return 1u;
        case 0x060191F2u: bb_0th2_060191F2(cpu, mem); return 1u;
        case 0x060191F4u: bb_0th2_060191F4(cpu, mem); return 1u;
        case 0x060191F6u: bb_0th2_060191F6(cpu, mem); return 1u;
        case 0x060191F8u: bb_0th2_060191F8(cpu, mem); return 1u;
        case 0x060191FAu: bb_0th2_060191FA(cpu, mem); return 1u;
        case 0x060191FCu: bb_0th2_060191FC(cpu, mem); return 1u;
        case 0x060191FEu: bb_0th2_060191FE(cpu, mem); return 1u;
        case 0x06019200u: bb_0th2_06019200(cpu, mem); return 1u;
        case 0x06019202u: bb_0th2_06019202(cpu, mem); return 1u;
        case 0x06019204u: bb_0th2_06019204(cpu, mem); return 1u;
        case 0x06019206u: bb_0th2_06019206(cpu, mem); return 1u;
        case 0x06019208u: bb_0th2_06019208(cpu, mem); return 1u;
        case 0x0601920Au: bb_0th2_0601920A(cpu, mem); return 1u;
        case 0x0601920Cu: bb_0th2_0601920C(cpu, mem); return 1u;
        case 0x0601920Eu: bb_0th2_0601920E(cpu, mem); return 1u;
        case 0x06019210u: bb_0th2_06019210(cpu, mem); return 1u;
        case 0x06019212u: bb_0th2_06019212(cpu, mem); return 1u;
        case 0x06019214u: bb_0th2_06019214(cpu, mem); return 1u;
        case 0x06019216u: bb_0th2_06019216(cpu, mem); return 1u;
        case 0x06019218u: bb_0th2_06019218(cpu, mem); return 1u;
        case 0x0601921Au: bb_0th2_0601921A(cpu, mem); return 1u;
        case 0x0601921Cu: bb_0th2_0601921C(cpu, mem); return 1u;
        case 0x0601921Eu: bb_0th2_0601921E(cpu, mem); return 1u;
        case 0x06019220u: bb_0th2_06019220(cpu, mem); return 1u;
        case 0x06019222u: bb_0th2_06019222(cpu, mem); return 1u;
        case 0x06019224u: bb_0th2_06019224(cpu, mem); return 1u;
        case 0x06019226u: bb_0th2_06019226(cpu, mem); return 1u;
        case 0x06019228u: bb_0th2_06019228(cpu, mem); return 1u;
        case 0x0601922Au: bb_0th2_0601922A(cpu, mem); return 1u;
        case 0x0601922Cu: bb_0th2_0601922C(cpu, mem); return 1u;
        case 0x0601922Eu: bb_0th2_0601922E(cpu, mem); return 1u;
        case 0x06019230u: bb_0th2_06019230(cpu, mem); return 1u;
        case 0x06019232u: bb_0th2_06019232(cpu, mem); return 1u;
        case 0x06019234u: bb_0th2_06019234(cpu, mem); return 1u;
        case 0x06019236u: bb_0th2_06019236(cpu, mem); return 1u;
        case 0x06019238u: bb_0th2_06019238(cpu, mem); return 1u;
        case 0x0601923Au: bb_0th2_0601923A(cpu, mem); return 1u;
        case 0x0601923Cu: bb_0th2_0601923C(cpu, mem); return 1u;
        case 0x0601923Eu: bb_0th2_0601923E(cpu, mem); return 1u;
        case 0x06019240u: bb_0th2_06019240(cpu, mem); return 2u;
        case 0x06019244u: bb_0th2_06019244(cpu, mem); return 1u;
        case 0x06019246u: bb_0th2_06019246(cpu, mem); return 1u;
        case 0x06019248u: bb_0th2_06019248(cpu, mem); return 2u;
        case 0x0601924Au: bb_0th2_0601924A(cpu, mem); return 1u;
        case 0x0601924Cu: bb_0th2_0601924C(cpu, mem); return 1u;
        case 0x0601924Eu: bb_0th2_0601924E(cpu, mem); return 1u;
        case 0x06019250u: bb_0th2_06019250(cpu, mem); return 1u;
        case 0x06019252u: bb_0th2_06019252(cpu, mem); return 1u;
        case 0x06019254u: bb_0th2_06019254(cpu, mem); return 1u;
        case 0x06019256u: bb_0th2_06019256(cpu, mem); return 1u;
        case 0x06019258u: bb_0th2_06019258(cpu, mem); return 1u;
        case 0x0601925Au: bb_0th2_0601925A(cpu, mem); return 1u;
        case 0x0601925Cu: bb_0th2_0601925C(cpu, mem); return 1u;
        case 0x0601925Eu: bb_0th2_0601925E(cpu, mem); return 1u;
        case 0x06019260u: bb_0th2_06019260(cpu, mem); return 1u;
        case 0x06019262u: bb_0th2_06019262(cpu, mem); return 1u;
        case 0x06019264u: bb_0th2_06019264(cpu, mem); return 1u;
        case 0x06019266u: bb_0th2_06019266(cpu, mem); return 1u;
        case 0x06019268u: bb_0th2_06019268(cpu, mem); return 1u;
        case 0x0601926Au: bb_0th2_0601926A(cpu, mem); return 1u;
        case 0x0601926Cu: bb_0th2_0601926C(cpu, mem); return 1u;
        case 0x0601926Eu: bb_0th2_0601926E(cpu, mem); return 2u;
        case 0x06019270u: bb_0th2_06019270(cpu, mem); return 1u;
        case 0x06019272u: bb_0th2_06019272(cpu, mem); return 1u;
        case 0x06019274u: bb_0th2_06019274(cpu, mem); return 1u;
        case 0x06019276u: bb_0th2_06019276(cpu, mem); return 1u;
        case 0x06019278u: bb_0th2_06019278(cpu, mem); return 1u;
        case 0x0601927Au: bb_0th2_0601927A(cpu, mem); return 1u;
        case 0x0601927Cu: bb_0th2_0601927C(cpu, mem); return 1u;
        case 0x0601927Eu: bb_0th2_0601927E(cpu, mem); return 3u;
        case 0x06019284u: bb_0th2_06019284(cpu, mem); return 2u;
        case 0x06019288u: bb_0th2_06019288(cpu, mem); return 1u;
        case 0x0601928Au: bb_0th2_0601928A(cpu, mem); return 1u;
        case 0x0601928Cu: bb_0th2_0601928C(cpu, mem); return 1u;
        case 0x0601928Eu: bb_0th2_0601928E(cpu, mem); return 1u;
        case 0x06019290u: bb_0th2_06019290(cpu, mem); return 1u;
        case 0x06019292u: bb_0th2_06019292(cpu, mem); return 1u;
        case 0x06019294u: bb_0th2_06019294(cpu, mem); return 1u;
        case 0x06019296u: bb_0th2_06019296(cpu, mem); return 1u;
        case 0x06019298u: bb_0th2_06019298(cpu, mem); return 1u;
        case 0x0601929Au: bb_0th2_0601929A(cpu, mem); return 1u;
        case 0x0601929Cu: bb_0th2_0601929C(cpu, mem); return 1u;
        case 0x0601929Eu: bb_0th2_0601929E(cpu, mem); return 1u;
        case 0x060192A0u: bb_0th2_060192A0(cpu, mem); return 1u;
        case 0x060192A2u: bb_0th2_060192A2(cpu, mem); return 1u;
        case 0x060192A4u: bb_0th2_060192A4(cpu, mem); return 1u;
        case 0x060192A6u: bb_0th2_060192A6(cpu, mem); return 1u;
        case 0x060192A8u: bb_0th2_060192A8(cpu, mem); return 1u;
        case 0x060192AAu: bb_0th2_060192AA(cpu, mem); return 1u;
        case 0x060192ACu: bb_0th2_060192AC(cpu, mem); return 1u;
        case 0x060192AEu: bb_0th2_060192AE(cpu, mem); return 1u;
        case 0x060192B0u: bb_0th2_060192B0(cpu, mem); return 1u;
        case 0x060192B2u: bb_0th2_060192B2(cpu, mem); return 1u;
        case 0x060192B4u: bb_0th2_060192B4(cpu, mem); return 1u;
        case 0x060192B6u: bb_0th2_060192B6(cpu, mem); return 1u;
        case 0x060192B8u: bb_0th2_060192B8(cpu, mem); return 1u;
        case 0x060192BAu: bb_0th2_060192BA(cpu, mem); return 1u;
        case 0x060192BCu: bb_0th2_060192BC(cpu, mem); return 2u;
        case 0x060192BEu: bb_0th2_060192BE(cpu, mem); return 6u;
        case 0x06019382u: bb_0th2_06019382(cpu, mem); return 2u;
        case 0x0601A7A4u: bb_0th2_0601A7A4(cpu, mem); return 1u;
        case 0x0601A7A6u: bb_0th2_0601A7A6(cpu, mem); return 1u;
        case 0x0601A7A8u: bb_0th2_0601A7A8(cpu, mem); return 1u;
        case 0x0601A7AAu: bb_0th2_0601A7AA(cpu, mem); return 1u;
        case 0x0601A7ACu: bb_0th2_0601A7AC(cpu, mem); return 1u;
        case 0x0601A7AEu: bb_0th2_0601A7AE(cpu, mem); return 7u;
        case 0x0601A7BCu: bb_0th2_0601A7BC(cpu, mem); return 2u;
        case 0x0601A7BEu: bb_0th2_0601A7BE(cpu, mem); return 9u;
        case 0x0601A8F4u: bb_0th2_0601A8F4(cpu, mem); return 8u;
        case 0x0601B00Cu: bb_0th2_0601B00C(cpu, mem); return 1u;
        case 0x0601B00Eu: bb_0th2_0601B00E(cpu, mem); return 1u;
        case 0x0601B010u: bb_0th2_0601B010(cpu, mem); return 1u;
        case 0x0601B012u: bb_0th2_0601B012(cpu, mem); return 1u;
        case 0x0601B014u: bb_0th2_0601B014(cpu, mem); return 1u;
        case 0x0601B016u: bb_0th2_0601B016(cpu, mem); return 1u;
        case 0x0601B018u: bb_0th2_0601B018(cpu, mem); return 1u;
        case 0x0601B01Au: bb_0th2_0601B01A(cpu, mem); return 1u;
        case 0x0601B01Cu: bb_0th2_0601B01C(cpu, mem); return 1u;
        case 0x0601B01Eu: bb_0th2_0601B01E(cpu, mem); return 1u;
        case 0x0601B020u: bb_0th2_0601B020(cpu, mem); return 1u;
        case 0x0601B022u: bb_0th2_0601B022(cpu, mem); return 1u;
        case 0x0601B024u: bb_0th2_0601B024(cpu, mem); return 1u;
        case 0x0601B026u: bb_0th2_0601B026(cpu, mem); return 1u;
        case 0x0601B028u: bb_0th2_0601B028(cpu, mem); return 1u;
        case 0x0601B02Au: bb_0th2_0601B02A(cpu, mem); return 1u;
        case 0x0601B02Cu: bb_0th2_0601B02C(cpu, mem); return 1u;
        case 0x0601B02Eu: bb_0th2_0601B02E(cpu, mem); return 1u;
        case 0x0601B030u: bb_0th2_0601B030(cpu, mem); return 1u;
        case 0x0601B032u: bb_0th2_0601B032(cpu, mem); return 1u;
        case 0x0601B034u: bb_0th2_0601B034(cpu, mem); return 2u;
        case 0x0601B038u: bb_0th2_0601B038(cpu, mem); return 1u;
        case 0x0601B03Au: bb_0th2_0601B03A(cpu, mem); return 1u;
        case 0x0601B03Cu: bb_0th2_0601B03C(cpu, mem); return 1u;
        case 0x0601B03Eu: bb_0th2_0601B03E(cpu, mem); return 1u;
        case 0x0601B040u: bb_0th2_0601B040(cpu, mem); return 1u;
        case 0x0601B042u: bb_0th2_0601B042(cpu, mem); return 2u;
        case 0x0601B046u: bb_0th2_0601B046(cpu, mem); return 1u;
        case 0x0601B048u: bb_0th2_0601B048(cpu, mem); return 1u;
        case 0x0601B04Au: bb_0th2_0601B04A(cpu, mem); return 1u;
        case 0x0601B04Cu: bb_0th2_0601B04C(cpu, mem); return 2u;
        case 0x0601B050u: bb_0th2_0601B050(cpu, mem); return 1u;
        case 0x0601B052u: bb_0th2_0601B052(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
