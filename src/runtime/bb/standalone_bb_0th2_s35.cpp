// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0602B5F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602B5F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[6] = 0;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[6]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[6]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[5]));
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D0CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602D1EAu))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[2] = mem.read32(0x0602D1F4u);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[3] += state.r[14];
    mem.write32(state.r[15], state.r[3]);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0602D0E0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D0E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.r[4] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 22))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0602D0F0u : 0x0602D0EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D0EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0602D1F8u);
    state.set_t(state.r[4] >= state.r[2]);
    state.pc = (!state.get_t()) ? 0x0602D106u : 0x0602D0F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D0F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.r[3] = 3;
    state.r[0] = 76;
    state.r[4] &= state.r[3];
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602D118u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D106(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 20;
    state.r[0] = 126;
    state.r[2] = 30;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 76;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602D1ECu))));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0602D118u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D118(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D990(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602DA84u))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[3] += state.r[14];
    mem.write32(state.r[15], state.r[3]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.set_t((state.r[0] & 0x10u) == 0);
    const bool branch_taken = state.get_t();
    state.r[4] = state.r[14];
    state.pc = branch_taken ? 0x0602D9ACu : 0x0602D9A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] &= 0xefu;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0602D9ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0602D9B0u;
    state.pc = 0x0602D426u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0602DA0Eu : 0x0602D9B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0602D9B8u;
    state.pc = 0x0602D1A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0602DA0Eu : 0x0602D9BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0602D9C0u;
    state.pc = 0x0602D724u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0602DA0Eu : 0x0602D9C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0602D9C8u;
    state.pc = 0x0602D2ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0602DA0Eu : 0x0602D9CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0602DA88u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0602D9D2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x0602D9E0u : 0x0602D9D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602D0CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0602DA88u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0602D9E6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0x3u;
    state.r[5] = mem.read32(0x0602DA8Cu);
    state.r[1] = 92;
    state.r[3] = mem.read32(0x0602DA90u);
    state.r[1] += state.r[14];
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0602D9F6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602D9F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    state.r[0] = 126;
    state.r[3] = 2;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 76;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602DA86u))));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[3] = mem.read32(state.r[15]);
    state.r[2] = 0;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0602DA0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602DA0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602DFB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[3] = mem.read32(0x0602E09Cu);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = state.r[4];
    state.pr = 0x0602DFC2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602DFC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0602E00Cu : 0x0602DFC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602DFC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x0602E00Cu : 0x0602DFCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602DFCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0602DFDAu : 0x0602DFCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602DFCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x0602DFFAu : 0x0602DFD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602DFD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = state.get_t() ? 0x0602E00Cu : 0x0602DFD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602DFD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602E014u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602DFDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.r[0] = 64;
    state.r[3] = 6;
    mem.write32(state.r[0] + state.r[14], state.r[4]);
    state.r[2] = 28;
    state.r[0] = 68;
    mem.write32(state.r[0] + state.r[14], state.r[4]);
    state.r[0] = 126;
    state.r[4] = state.r[14];
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 76;
    state.r[3] = mem.read32(0x0602E0A0u);
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602DFFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 7;
    state.r[0] = 126;
    state.r[3] = 23;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602E00C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[14];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602D990u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602E014(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x0602E048u : 0x0602E01Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602E01A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 6;
    state.r[0] = 126;
    state.r[2] = 27;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 76;
    state.r[3] = mem.read32(0x0602E0A4u);
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[2] = mem.read32(0x0602E0A8u);
    const uint32_t branch_reg = state.r[2];
    mem.write32(state.r[14] + 48, state.r[3]);
    state.pr = 0x0602E02Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602E02E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0x3u;
    state.r[5] = mem.read32(0x0602E0ACu);
    state.r[1] = 92;
    state.r[3] = mem.read32(0x0602E0B0u);
    state.r[1] += state.r[14];
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0602E03Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602E03E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[2] = mem.read32(0x0602E0A0u);
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602E048(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F4F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0602F4FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F4FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602F4FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F4FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F5D0u))));
    state.pc = 0x0602F4FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F4FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0602F500u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F500(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602F502u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F502(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0602F504u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F504(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] += state.r[14];
    state.pc = branch_taken ? 0x0602F5BCu : 0x0602F508u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F506(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[14];
    state.pc = 0x0602F508u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F508(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602F50Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F50A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602F50Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F50C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0602F50Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F50E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] = 0;
    state.pc = branch_taken ? 0x0602F52Eu : 0x0602F512u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F510(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x0602F512u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F512(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0602F514u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F514(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0602F548u : 0x0602F516u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F516(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0602F554u : 0x0602F51Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F51A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x0602F562u : 0x0602F51Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F51E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = state.get_t() ? 0x0602F566u : 0x0602F522u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F522(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 6);
    state.pc = state.get_t() ? 0x0602F584u : 0x0602F526u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F526(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 7);
    state.pc = state.get_t() ? 0x0602F590u : 0x0602F52Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F52A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602F5B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F52E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 30;
    state.r[2] = mem.read32(0x0602F5D4u);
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
    state.pc = 0x0602F5B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F548(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 2;
    state.pc = 0x0602F54Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F54A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x0602F54Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F54C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x0602F54Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F54E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x0602F550u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F550(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602F5B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F552(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602F554u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F554(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 3;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[6]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[6]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (73));
    state.pc = 0x0602F578u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F562(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 6;
    state.pc = 0x0602F586u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F566(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 7;
    state.r[0] = 126;
    state.r[3] = 60;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F5D2u))));
    state.pc = 0x0602F578u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F578(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    mem.write16(state.r[5] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F5D2u))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602F5B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F584(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 5;
    state.pc = 0x0602F586u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F586(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x0602F5B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F590(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F5D2u))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] |= 0x1u;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 28;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] |= state.r[3];
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0602F5B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602F5B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602F5CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602F5BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x0602F5BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0602F5C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0602F5C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0602F5C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0602F5D8u);
    state.pc = 0x0602F5C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    state.pc = 0x0602F5C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602F5CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    mem.write16(state.r[0] + state.r[0], static_cast<uint16_t>(state.r[9]));
    state.pc = 0x0602F5D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = 30;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F6CCu))));
    state.r[14] = state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t((state.r[3] & state.r[3]) == 0);
    const bool branch_taken = state.get_t();
    state.r[5] += state.r[14];
    state.pc = branch_taken ? 0x0602F6B8u : 0x0602F5ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    const bool branch_taken = state.get_t();
    state.r[4] = 0;
    state.pc = branch_taken ? 0x0602F616u : 0x0602F5F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0602F630u : 0x0602F5FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0602F63Cu : 0x0602F5FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F5FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x0602F64Au : 0x0602F602u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F602(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = state.get_t() ? 0x0602F64Eu : 0x0602F606u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F606(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 6);
    state.pc = state.get_t() ? 0x0602F664u : 0x0602F60Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F60A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 7);
    state.pc = state.get_t() ? 0x0602F670u : 0x0602F60Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F60E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    state.pc = state.get_t() ? 0x0602F698u : 0x0602F612u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F612(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602F6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F616(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 30;
    state.r[2] = mem.read32(0x0602F6D0u);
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
    state.pc = 0x0602F6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F630(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 2;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602F6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F63C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 3;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[6]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[6]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (73));
    state.pc = 0x0602F660u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F64A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 6;
    state.pc = 0x0602F666u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F64E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 7;
    state.r[0] = 126;
    state.r[3] = 60;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F6CEu))));
    state.pc = 0x0602F660u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F660(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602F6A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F664(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 5;
    state.pc = 0x0602F666u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F666(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x0602F6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F670(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F6CEu))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] |= 0x1u;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 28;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] |= state.r[3];
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0602F6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F698(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 11;
    state.r[1] = 126;
    state.r[1] += state.r[14];
    state.r[3] = 8;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (73));
    state.pc = 0x0602F6A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    mem.write16(state.r[5] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F6CEu))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602F6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602F6C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.r[4] = state.r[14];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[2] <<= 2;
    state.r[0] = mem.read32(0x0602F6D4u);
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0602F6DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602F6DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F7B0u))));
    state.pc = 0x0602F6DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0602F6E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602F6E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0602F6E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] += state.r[14];
    state.pc = branch_taken ? 0x0602F79Cu : 0x0602F6E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[14];
    state.pc = 0x0602F6E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602F6EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602F6ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0602F6EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] = 0;
    state.pc = branch_taken ? 0x0602F70Eu : 0x0602F6F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x0602F6F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0602F728u : 0x0602F6F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0602F734u : 0x0602F6FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x0602F742u : 0x0602F6FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F6FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = state.get_t() ? 0x0602F746u : 0x0602F702u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F702(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 6);
    state.pc = state.get_t() ? 0x0602F78Cu : 0x0602F706u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F706(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 7);
    state.pc = state.get_t() ? 0x0602F764u : 0x0602F70Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F70A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602F796u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F70E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 30;
    state.pc = 0x0602F710u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F710(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0602F7B4u);
    state.pc = 0x0602F712u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F712(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.pc = 0x0602F714u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F714(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xbbu;
    state.pc = 0x0602F716u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F716(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0602F718u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F718(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x0602F71Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F71A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602F71Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F71C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x0602F71Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F71E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602F720u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F720(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    state.pc = 0x0602F722u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F722(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0602F724u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F724(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5], state.r[2]);
    state.pc = 0x0602F796u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F726(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5], state.r[2]);
    state.pc = 0x0602F728u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F728(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 2;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602F796u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F734(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 3;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[6]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[6]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (73));
    state.pc = 0x0602F758u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F742(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 6;
    state.pc = 0x0602F78Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F746(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 7;
    state.r[0] = 126;
    state.r[3] = 60;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F7B2u))));
    state.pc = 0x0602F758u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F758(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    mem.write16(state.r[5] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F7B2u))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602F796u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F764(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F7B2u))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] |= 0x1u;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 28;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] |= state.r[3];
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0602F796u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F78C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 5;
    state.pc = 0x0602F78Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F78E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x0602F796u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F796(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602F798u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F798(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602F7ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F79A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602F79Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F79C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x0602F79Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F79E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0602F7A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0602F7A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0602F7A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0602F7B8u);
    state.pc = 0x0602F7A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    state.pc = 0x0602F7A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602F7ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    mem.write16(state.r[0] + state.r[0], static_cast<uint16_t>(state.r[9]));
    state.pc = 0x0602F7B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0602F7BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602F7C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F894u))));
    state.pc = 0x0602F7C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0602F7C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602F7C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0602F7C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] += state.r[14];
    state.pc = branch_taken ? 0x0602F880u : 0x0602F7CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[14];
    state.pc = 0x0602F7CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602F7CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602F7D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0602F7D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] = 0;
    state.pc = branch_taken ? 0x0602F7F2u : 0x0602F7D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x0602F7D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0602F80Cu : 0x0602F7DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0602F818u : 0x0602F7DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x0602F826u : 0x0602F7E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = state.get_t() ? 0x0602F82Au : 0x0602F7E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 6);
    state.pc = state.get_t() ? 0x0602F848u : 0x0602F7EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 7);
    state.pc = state.get_t() ? 0x0602F854u : 0x0602F7EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602F87Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 30;
    state.pc = 0x0602F7F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0602F898u);
    state.pc = 0x0602F7F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.pc = 0x0602F7F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xbbu;
    state.pc = 0x0602F7FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0602F7FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x0602F7FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F7FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602F800u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F800(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x0602F802u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F802(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602F804u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F804(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    state.pc = 0x0602F806u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F806(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0602F808u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F808(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5], state.r[2]);
    state.pc = 0x0602F87Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F80A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5], state.r[2]);
    state.pc = 0x0602F80Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F80C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 2;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602F87Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F818(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 3;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[6]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[6]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (73));
    state.pc = 0x0602F83Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F826(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 6;
    state.pc = 0x0602F84Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F82A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 7;
    state.r[0] = 126;
    state.r[3] = 60;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F896u))));
    state.pc = 0x0602F83Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F83C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    mem.write16(state.r[5] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F896u))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602F87Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F848(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 5;
    state.pc = 0x0602F84Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F84A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x0602F87Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F854(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F896u))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] |= 0x1u;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 28;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] |= state.r[3];
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0602F87Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F87A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602F87Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F87C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602F890u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F87E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602F880u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F880(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x0602F882u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F882(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0602F884u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F884(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0602F886u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F886(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0602F888u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F888(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0602F89Cu);
    state.pc = 0x0602F88Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F88A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    state.pc = 0x0602F88Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F88C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F88E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602F890u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F890(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F892(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    mem.write16(state.r[0] + state.r[0], static_cast<uint16_t>(state.r[9]));
    state.pc = 0x0602F898u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0602F8A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602F8A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F996u))));
    state.pc = 0x0602F8A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0602F8A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602F8AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0602F8ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] += state.r[14];
    state.pc = branch_taken ? 0x0602F964u : 0x0602F8B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[14];
    state.pc = 0x0602F8B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602F8B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602F8B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0602F8B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] = 0;
    state.pc = branch_taken ? 0x0602F8D6u : 0x0602F8BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x0602F8BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0602F8F0u : 0x0602F8BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0602F8FCu : 0x0602F8C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x0602F90Au : 0x0602F8C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = state.get_t() ? 0x0602F90Eu : 0x0602F8CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 6);
    state.pc = state.get_t() ? 0x0602F92Cu : 0x0602F8CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 7);
    state.pc = state.get_t() ? 0x0602F938u : 0x0602F8D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602F95Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 30;
    state.pc = 0x0602F8D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0602F99Cu);
    state.pc = 0x0602F8DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.pc = 0x0602F8DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xbbu;
    state.pc = 0x0602F8DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0602F8E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x0602F8E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602F8E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x0602F8E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602F8E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    state.pc = 0x0602F8EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0602F8ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5], state.r[2]);
    state.pc = 0x0602F95Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5], state.r[2]);
    state.pc = 0x0602F8F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 2;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602F95Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F8FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 3;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[6]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[6]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (73));
    state.pc = 0x0602F920u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F90A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 6;
    state.pc = 0x0602F92Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F90E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 7;
    state.r[0] = 126;
    state.r[3] = 60;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F998u))));
    state.pc = 0x0602F920u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F920(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    mem.write16(state.r[5] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F998u))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602F95Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F92C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 5;
    state.pc = 0x0602F92Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F92E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x0602F95Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F938(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602F998u))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] |= 0x1u;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 28;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] |= state.r[3];
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0602F95Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F95E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602F960u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F960(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602F992u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F962(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602F964u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F964(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 98;
    state.pc = 0x0602F966u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F966(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602F968u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F968(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0602F96Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F96A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0602F982u : 0x0602F96Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F96C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 80;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 98;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[2])));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = (!state.get_t()) ? 0x0602F992u : 0x0602F982u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F982(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x0602F984u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F984(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0602F986u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F986(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0602F988u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F988(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0602F9A0u);
    state.pc = 0x0602F98Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F98A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x0602F98Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F98C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    state.pc = 0x0602F98Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F98E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F990(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602F992u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F992(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F994(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    mem.write16(state.r[0] + state.r[0], static_cast<uint16_t>(state.r[9]));
    state.pc = 0x0602F99Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F9A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = 30;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602FA90u))));
    state.r[14] = state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t((state.r[3] & state.r[3]) == 0);
    const bool branch_taken = state.get_t();
    state.r[5] += state.r[14];
    state.pc = branch_taken ? 0x0602FA7Cu : 0x0602F9B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F9B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    const bool branch_taken = state.get_t();
    state.r[4] = 0;
    state.pc = branch_taken ? 0x0602F9DEu : 0x0602F9BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F9BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0602F9F8u : 0x0602F9C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F9C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0602FA04u : 0x0602F9C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F9C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x0602FA12u : 0x0602F9CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F9CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = state.get_t() ? 0x0602FA16u : 0x0602F9CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F9CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 6);
    state.pc = state.get_t() ? 0x0602FA34u : 0x0602F9D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F9D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 7);
    state.pc = state.get_t() ? 0x0602FA40u : 0x0602F9D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F9D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    state.pc = state.get_t() ? 0x0602FA68u : 0x0602F9DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F9DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602FA76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F9DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 30;
    state.r[2] = mem.read32(0x0602FA94u);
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
    state.pc = 0x0602FA76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602F9F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 2;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0602FA76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FA04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 3;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[6]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[6]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (73));
    state.pc = 0x0602FA28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FA12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 6;
    state.pc = 0x0602FA36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FA16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 7;
    state.r[0] = 126;
    state.r[3] = 60;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602FA92u))));
    state.pc = 0x0602FA28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FA28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    mem.write16(state.r[5] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602FA92u))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0602FA76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FA34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 5;
    state.pc = 0x0602FA36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FA36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x0602FA76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FA40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602FA92u))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] |= 0x1u;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 28;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] |= state.r[3];
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0602FA76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602FA68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 11;
    state.r[1] = 126;
    state.r[1] += state.r[14];
    state.r[3] = 8;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0602FA76u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s35(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0602B5F6u: bb_0th2_0602B5F6(cpu, mem); return 1u;
        case 0x0602B5F8u: bb_0th2_0602B5F8(cpu, mem); return 2u;
        case 0x0602B5FAu: bb_0th2_0602B5FA(cpu, mem); return 9u;
        case 0x0602D0CCu: bb_0th2_0602D0CC(cpu, mem); return 10u;
        case 0x0602D0E0u: bb_0th2_0602D0E0(cpu, mem); return 5u;
        case 0x0602D0EAu: bb_0th2_0602D0EA(cpu, mem); return 3u;
        case 0x0602D0F0u: bb_0th2_0602D0F0(cpu, mem); return 11u;
        case 0x0602D106u: bb_0th2_0602D106(cpu, mem); return 9u;
        case 0x0602D118u: bb_0th2_0602D118(cpu, mem); return 4u;
        case 0x0602D990u: bb_0th2_0602D990(cpu, mem); return 11u;
        case 0x0602D9A6u: bb_0th2_0602D9A6(cpu, mem); return 3u;
        case 0x0602D9ACu: bb_0th2_0602D9AC(cpu, mem); return 2u;
        case 0x0602D9B0u: bb_0th2_0602D9B0(cpu, mem); return 2u;
        case 0x0602D9B4u: bb_0th2_0602D9B4(cpu, mem); return 2u;
        case 0x0602D9B8u: bb_0th2_0602D9B8(cpu, mem); return 2u;
        case 0x0602D9BCu: bb_0th2_0602D9BC(cpu, mem); return 2u;
        case 0x0602D9C0u: bb_0th2_0602D9C0(cpu, mem); return 2u;
        case 0x0602D9C4u: bb_0th2_0602D9C4(cpu, mem); return 2u;
        case 0x0602D9C8u: bb_0th2_0602D9C8(cpu, mem); return 2u;
        case 0x0602D9CCu: bb_0th2_0602D9CC(cpu, mem); return 3u;
        case 0x0602D9D2u: bb_0th2_0602D9D2(cpu, mem); return 2u;
        case 0x0602D9D6u: bb_0th2_0602D9D6(cpu, mem); return 5u;
        case 0x0602D9E0u: bb_0th2_0602D9E0(cpu, mem); return 3u;
        case 0x0602D9E6u: bb_0th2_0602D9E6(cpu, mem); return 8u;
        case 0x0602D9F6u: bb_0th2_0602D9F6(cpu, mem); return 12u;
        case 0x0602DA0Eu: bb_0th2_0602DA0E(cpu, mem); return 4u;
        case 0x0602DFB8u: bb_0th2_0602DFB8(cpu, mem); return 5u;
        case 0x0602DFC2u: bb_0th2_0602DFC2(cpu, mem); return 2u;
        case 0x0602DFC6u: bb_0th2_0602DFC6(cpu, mem); return 2u;
        case 0x0602DFCAu: bb_0th2_0602DFCA(cpu, mem); return 2u;
        case 0x0602DFCEu: bb_0th2_0602DFCE(cpu, mem); return 2u;
        case 0x0602DFD2u: bb_0th2_0602DFD2(cpu, mem); return 2u;
        case 0x0602DFD6u: bb_0th2_0602DFD6(cpu, mem); return 2u;
        case 0x0602DFDAu: bb_0th2_0602DFDA(cpu, mem); return 16u;
        case 0x0602DFFAu: bb_0th2_0602DFFA(cpu, mem); return 9u;
        case 0x0602E00Cu: bb_0th2_0602E00C(cpu, mem); return 4u;
        case 0x0602E014u: bb_0th2_0602E014(cpu, mem); return 3u;
        case 0x0602E01Au: bb_0th2_0602E01A(cpu, mem); return 10u;
        case 0x0602E02Eu: bb_0th2_0602E02E(cpu, mem); return 8u;
        case 0x0602E03Eu: bb_0th2_0602E03E(cpu, mem); return 5u;
        case 0x0602E048u: bb_0th2_0602E048(cpu, mem); return 3u;
        case 0x0602F4F8u: bb_0th2_0602F4F8(cpu, mem); return 1u;
        case 0x0602F4FAu: bb_0th2_0602F4FA(cpu, mem); return 1u;
        case 0x0602F4FCu: bb_0th2_0602F4FC(cpu, mem); return 1u;
        case 0x0602F4FEu: bb_0th2_0602F4FE(cpu, mem); return 1u;
        case 0x0602F500u: bb_0th2_0602F500(cpu, mem); return 1u;
        case 0x0602F502u: bb_0th2_0602F502(cpu, mem); return 1u;
        case 0x0602F504u: bb_0th2_0602F504(cpu, mem); return 2u;
        case 0x0602F506u: bb_0th2_0602F506(cpu, mem); return 1u;
        case 0x0602F508u: bb_0th2_0602F508(cpu, mem); return 1u;
        case 0x0602F50Au: bb_0th2_0602F50A(cpu, mem); return 1u;
        case 0x0602F50Cu: bb_0th2_0602F50C(cpu, mem); return 1u;
        case 0x0602F50Eu: bb_0th2_0602F50E(cpu, mem); return 2u;
        case 0x0602F510u: bb_0th2_0602F510(cpu, mem); return 1u;
        case 0x0602F512u: bb_0th2_0602F512(cpu, mem); return 1u;
        case 0x0602F514u: bb_0th2_0602F514(cpu, mem); return 1u;
        case 0x0602F516u: bb_0th2_0602F516(cpu, mem); return 2u;
        case 0x0602F51Au: bb_0th2_0602F51A(cpu, mem); return 2u;
        case 0x0602F51Eu: bb_0th2_0602F51E(cpu, mem); return 2u;
        case 0x0602F522u: bb_0th2_0602F522(cpu, mem); return 2u;
        case 0x0602F526u: bb_0th2_0602F526(cpu, mem); return 2u;
        case 0x0602F52Au: bb_0th2_0602F52A(cpu, mem); return 2u;
        case 0x0602F52Eu: bb_0th2_0602F52E(cpu, mem); return 13u;
        case 0x0602F548u: bb_0th2_0602F548(cpu, mem); return 1u;
        case 0x0602F54Au: bb_0th2_0602F54A(cpu, mem); return 1u;
        case 0x0602F54Cu: bb_0th2_0602F54C(cpu, mem); return 1u;
        case 0x0602F54Eu: bb_0th2_0602F54E(cpu, mem); return 1u;
        case 0x0602F550u: bb_0th2_0602F550(cpu, mem); return 2u;
        case 0x0602F552u: bb_0th2_0602F552(cpu, mem); return 1u;
        case 0x0602F554u: bb_0th2_0602F554(cpu, mem); return 7u;
        case 0x0602F562u: bb_0th2_0602F562(cpu, mem); return 2u;
        case 0x0602F566u: bb_0th2_0602F566(cpu, mem); return 9u;
        case 0x0602F578u: bb_0th2_0602F578(cpu, mem); return 6u;
        case 0x0602F584u: bb_0th2_0602F584(cpu, mem); return 1u;
        case 0x0602F586u: bb_0th2_0602F586(cpu, mem); return 5u;
        case 0x0602F590u: bb_0th2_0602F590(cpu, mem); return 19u;
        case 0x0602F5B6u: bb_0th2_0602F5B6(cpu, mem); return 1u;
        case 0x0602F5B8u: bb_0th2_0602F5B8(cpu, mem); return 2u;
        case 0x0602F5BAu: bb_0th2_0602F5BA(cpu, mem); return 1u;
        case 0x0602F5BCu: bb_0th2_0602F5BC(cpu, mem); return 1u;
        case 0x0602F5BEu: bb_0th2_0602F5BE(cpu, mem); return 1u;
        case 0x0602F5C0u: bb_0th2_0602F5C0(cpu, mem); return 1u;
        case 0x0602F5C2u: bb_0th2_0602F5C2(cpu, mem); return 1u;
        case 0x0602F5C4u: bb_0th2_0602F5C4(cpu, mem); return 1u;
        case 0x0602F5C6u: bb_0th2_0602F5C6(cpu, mem); return 1u;
        case 0x0602F5C8u: bb_0th2_0602F5C8(cpu, mem); return 2u;
        case 0x0602F5CAu: bb_0th2_0602F5CA(cpu, mem); return 1u;
        case 0x0602F5CCu: bb_0th2_0602F5CC(cpu, mem); return 2u;
        case 0x0602F5CEu: bb_0th2_0602F5CE(cpu, mem); return 3u;
        case 0x0602F5DCu: bb_0th2_0602F5DC(cpu, mem); return 8u;
        case 0x0602F5ECu: bb_0th2_0602F5EC(cpu, mem); return 5u;
        case 0x0602F5F6u: bb_0th2_0602F5F6(cpu, mem); return 2u;
        case 0x0602F5FAu: bb_0th2_0602F5FA(cpu, mem); return 2u;
        case 0x0602F5FEu: bb_0th2_0602F5FE(cpu, mem); return 2u;
        case 0x0602F602u: bb_0th2_0602F602(cpu, mem); return 2u;
        case 0x0602F606u: bb_0th2_0602F606(cpu, mem); return 2u;
        case 0x0602F60Au: bb_0th2_0602F60A(cpu, mem); return 2u;
        case 0x0602F60Eu: bb_0th2_0602F60E(cpu, mem); return 2u;
        case 0x0602F612u: bb_0th2_0602F612(cpu, mem); return 2u;
        case 0x0602F616u: bb_0th2_0602F616(cpu, mem); return 13u;
        case 0x0602F630u: bb_0th2_0602F630(cpu, mem); return 6u;
        case 0x0602F63Cu: bb_0th2_0602F63C(cpu, mem); return 7u;
        case 0x0602F64Au: bb_0th2_0602F64A(cpu, mem); return 2u;
        case 0x0602F64Eu: bb_0th2_0602F64E(cpu, mem); return 9u;
        case 0x0602F660u: bb_0th2_0602F660(cpu, mem); return 2u;
        case 0x0602F664u: bb_0th2_0602F664(cpu, mem); return 1u;
        case 0x0602F666u: bb_0th2_0602F666(cpu, mem); return 5u;
        case 0x0602F670u: bb_0th2_0602F670(cpu, mem); return 20u;
        case 0x0602F698u: bb_0th2_0602F698(cpu, mem); return 8u;
        case 0x0602F6A8u: bb_0th2_0602F6A8(cpu, mem); return 5u;
        case 0x0602F6B2u: bb_0th2_0602F6B2(cpu, mem); return 3u;
        case 0x0602F6B8u: bb_0th2_0602F6B8(cpu, mem); return 8u;
        case 0x0602F6C8u: bb_0th2_0602F6C8(cpu, mem); return 2u;
        case 0x0602F6D8u: bb_0th2_0602F6D8(cpu, mem); return 1u;
        case 0x0602F6DAu: bb_0th2_0602F6DA(cpu, mem); return 1u;
        case 0x0602F6DCu: bb_0th2_0602F6DC(cpu, mem); return 1u;
        case 0x0602F6DEu: bb_0th2_0602F6DE(cpu, mem); return 1u;
        case 0x0602F6E0u: bb_0th2_0602F6E0(cpu, mem); return 1u;
        case 0x0602F6E2u: bb_0th2_0602F6E2(cpu, mem); return 1u;
        case 0x0602F6E4u: bb_0th2_0602F6E4(cpu, mem); return 2u;
        case 0x0602F6E6u: bb_0th2_0602F6E6(cpu, mem); return 1u;
        case 0x0602F6E8u: bb_0th2_0602F6E8(cpu, mem); return 1u;
        case 0x0602F6EAu: bb_0th2_0602F6EA(cpu, mem); return 1u;
        case 0x0602F6ECu: bb_0th2_0602F6EC(cpu, mem); return 1u;
        case 0x0602F6EEu: bb_0th2_0602F6EE(cpu, mem); return 2u;
        case 0x0602F6F0u: bb_0th2_0602F6F0(cpu, mem); return 1u;
        case 0x0602F6F2u: bb_0th2_0602F6F2(cpu, mem); return 2u;
        case 0x0602F6F6u: bb_0th2_0602F6F6(cpu, mem); return 2u;
        case 0x0602F6FAu: bb_0th2_0602F6FA(cpu, mem); return 2u;
        case 0x0602F6FEu: bb_0th2_0602F6FE(cpu, mem); return 2u;
        case 0x0602F702u: bb_0th2_0602F702(cpu, mem); return 2u;
        case 0x0602F706u: bb_0th2_0602F706(cpu, mem); return 2u;
        case 0x0602F70Au: bb_0th2_0602F70A(cpu, mem); return 2u;
        case 0x0602F70Eu: bb_0th2_0602F70E(cpu, mem); return 1u;
        case 0x0602F710u: bb_0th2_0602F710(cpu, mem); return 1u;
        case 0x0602F712u: bb_0th2_0602F712(cpu, mem); return 1u;
        case 0x0602F714u: bb_0th2_0602F714(cpu, mem); return 1u;
        case 0x0602F716u: bb_0th2_0602F716(cpu, mem); return 1u;
        case 0x0602F718u: bb_0th2_0602F718(cpu, mem); return 1u;
        case 0x0602F71Au: bb_0th2_0602F71A(cpu, mem); return 1u;
        case 0x0602F71Cu: bb_0th2_0602F71C(cpu, mem); return 1u;
        case 0x0602F71Eu: bb_0th2_0602F71E(cpu, mem); return 1u;
        case 0x0602F720u: bb_0th2_0602F720(cpu, mem); return 1u;
        case 0x0602F722u: bb_0th2_0602F722(cpu, mem); return 1u;
        case 0x0602F724u: bb_0th2_0602F724(cpu, mem); return 2u;
        case 0x0602F726u: bb_0th2_0602F726(cpu, mem); return 1u;
        case 0x0602F728u: bb_0th2_0602F728(cpu, mem); return 6u;
        case 0x0602F734u: bb_0th2_0602F734(cpu, mem); return 7u;
        case 0x0602F742u: bb_0th2_0602F742(cpu, mem); return 2u;
        case 0x0602F746u: bb_0th2_0602F746(cpu, mem); return 9u;
        case 0x0602F758u: bb_0th2_0602F758(cpu, mem); return 6u;
        case 0x0602F764u: bb_0th2_0602F764(cpu, mem); return 20u;
        case 0x0602F78Cu: bb_0th2_0602F78C(cpu, mem); return 1u;
        case 0x0602F78Eu: bb_0th2_0602F78E(cpu, mem); return 4u;
        case 0x0602F796u: bb_0th2_0602F796(cpu, mem); return 1u;
        case 0x0602F798u: bb_0th2_0602F798(cpu, mem); return 2u;
        case 0x0602F79Au: bb_0th2_0602F79A(cpu, mem); return 1u;
        case 0x0602F79Cu: bb_0th2_0602F79C(cpu, mem); return 1u;
        case 0x0602F79Eu: bb_0th2_0602F79E(cpu, mem); return 1u;
        case 0x0602F7A0u: bb_0th2_0602F7A0(cpu, mem); return 1u;
        case 0x0602F7A2u: bb_0th2_0602F7A2(cpu, mem); return 1u;
        case 0x0602F7A4u: bb_0th2_0602F7A4(cpu, mem); return 1u;
        case 0x0602F7A6u: bb_0th2_0602F7A6(cpu, mem); return 1u;
        case 0x0602F7A8u: bb_0th2_0602F7A8(cpu, mem); return 2u;
        case 0x0602F7AAu: bb_0th2_0602F7AA(cpu, mem); return 1u;
        case 0x0602F7ACu: bb_0th2_0602F7AC(cpu, mem); return 2u;
        case 0x0602F7AEu: bb_0th2_0602F7AE(cpu, mem); return 3u;
        case 0x0602F7BCu: bb_0th2_0602F7BC(cpu, mem); return 1u;
        case 0x0602F7BEu: bb_0th2_0602F7BE(cpu, mem); return 1u;
        case 0x0602F7C0u: bb_0th2_0602F7C0(cpu, mem); return 1u;
        case 0x0602F7C2u: bb_0th2_0602F7C2(cpu, mem); return 1u;
        case 0x0602F7C4u: bb_0th2_0602F7C4(cpu, mem); return 1u;
        case 0x0602F7C6u: bb_0th2_0602F7C6(cpu, mem); return 1u;
        case 0x0602F7C8u: bb_0th2_0602F7C8(cpu, mem); return 2u;
        case 0x0602F7CAu: bb_0th2_0602F7CA(cpu, mem); return 1u;
        case 0x0602F7CCu: bb_0th2_0602F7CC(cpu, mem); return 1u;
        case 0x0602F7CEu: bb_0th2_0602F7CE(cpu, mem); return 1u;
        case 0x0602F7D0u: bb_0th2_0602F7D0(cpu, mem); return 1u;
        case 0x0602F7D2u: bb_0th2_0602F7D2(cpu, mem); return 2u;
        case 0x0602F7D4u: bb_0th2_0602F7D4(cpu, mem); return 1u;
        case 0x0602F7D6u: bb_0th2_0602F7D6(cpu, mem); return 2u;
        case 0x0602F7DAu: bb_0th2_0602F7DA(cpu, mem); return 2u;
        case 0x0602F7DEu: bb_0th2_0602F7DE(cpu, mem); return 2u;
        case 0x0602F7E2u: bb_0th2_0602F7E2(cpu, mem); return 2u;
        case 0x0602F7E6u: bb_0th2_0602F7E6(cpu, mem); return 2u;
        case 0x0602F7EAu: bb_0th2_0602F7EA(cpu, mem); return 2u;
        case 0x0602F7EEu: bb_0th2_0602F7EE(cpu, mem); return 2u;
        case 0x0602F7F2u: bb_0th2_0602F7F2(cpu, mem); return 1u;
        case 0x0602F7F4u: bb_0th2_0602F7F4(cpu, mem); return 1u;
        case 0x0602F7F6u: bb_0th2_0602F7F6(cpu, mem); return 1u;
        case 0x0602F7F8u: bb_0th2_0602F7F8(cpu, mem); return 1u;
        case 0x0602F7FAu: bb_0th2_0602F7FA(cpu, mem); return 1u;
        case 0x0602F7FCu: bb_0th2_0602F7FC(cpu, mem); return 1u;
        case 0x0602F7FEu: bb_0th2_0602F7FE(cpu, mem); return 1u;
        case 0x0602F800u: bb_0th2_0602F800(cpu, mem); return 1u;
        case 0x0602F802u: bb_0th2_0602F802(cpu, mem); return 1u;
        case 0x0602F804u: bb_0th2_0602F804(cpu, mem); return 1u;
        case 0x0602F806u: bb_0th2_0602F806(cpu, mem); return 1u;
        case 0x0602F808u: bb_0th2_0602F808(cpu, mem); return 2u;
        case 0x0602F80Au: bb_0th2_0602F80A(cpu, mem); return 1u;
        case 0x0602F80Cu: bb_0th2_0602F80C(cpu, mem); return 6u;
        case 0x0602F818u: bb_0th2_0602F818(cpu, mem); return 7u;
        case 0x0602F826u: bb_0th2_0602F826(cpu, mem); return 2u;
        case 0x0602F82Au: bb_0th2_0602F82A(cpu, mem); return 9u;
        case 0x0602F83Cu: bb_0th2_0602F83C(cpu, mem); return 6u;
        case 0x0602F848u: bb_0th2_0602F848(cpu, mem); return 1u;
        case 0x0602F84Au: bb_0th2_0602F84A(cpu, mem); return 5u;
        case 0x0602F854u: bb_0th2_0602F854(cpu, mem); return 19u;
        case 0x0602F87Au: bb_0th2_0602F87A(cpu, mem); return 1u;
        case 0x0602F87Cu: bb_0th2_0602F87C(cpu, mem); return 2u;
        case 0x0602F87Eu: bb_0th2_0602F87E(cpu, mem); return 1u;
        case 0x0602F880u: bb_0th2_0602F880(cpu, mem); return 1u;
        case 0x0602F882u: bb_0th2_0602F882(cpu, mem); return 1u;
        case 0x0602F884u: bb_0th2_0602F884(cpu, mem); return 1u;
        case 0x0602F886u: bb_0th2_0602F886(cpu, mem); return 1u;
        case 0x0602F888u: bb_0th2_0602F888(cpu, mem); return 1u;
        case 0x0602F88Au: bb_0th2_0602F88A(cpu, mem); return 1u;
        case 0x0602F88Cu: bb_0th2_0602F88C(cpu, mem); return 2u;
        case 0x0602F88Eu: bb_0th2_0602F88E(cpu, mem); return 1u;
        case 0x0602F890u: bb_0th2_0602F890(cpu, mem); return 2u;
        case 0x0602F892u: bb_0th2_0602F892(cpu, mem); return 3u;
        case 0x0602F8A0u: bb_0th2_0602F8A0(cpu, mem); return 1u;
        case 0x0602F8A2u: bb_0th2_0602F8A2(cpu, mem); return 1u;
        case 0x0602F8A4u: bb_0th2_0602F8A4(cpu, mem); return 1u;
        case 0x0602F8A6u: bb_0th2_0602F8A6(cpu, mem); return 1u;
        case 0x0602F8A8u: bb_0th2_0602F8A8(cpu, mem); return 1u;
        case 0x0602F8AAu: bb_0th2_0602F8AA(cpu, mem); return 1u;
        case 0x0602F8ACu: bb_0th2_0602F8AC(cpu, mem); return 2u;
        case 0x0602F8AEu: bb_0th2_0602F8AE(cpu, mem); return 1u;
        case 0x0602F8B0u: bb_0th2_0602F8B0(cpu, mem); return 1u;
        case 0x0602F8B2u: bb_0th2_0602F8B2(cpu, mem); return 1u;
        case 0x0602F8B4u: bb_0th2_0602F8B4(cpu, mem); return 1u;
        case 0x0602F8B6u: bb_0th2_0602F8B6(cpu, mem); return 2u;
        case 0x0602F8B8u: bb_0th2_0602F8B8(cpu, mem); return 1u;
        case 0x0602F8BAu: bb_0th2_0602F8BA(cpu, mem); return 2u;
        case 0x0602F8BEu: bb_0th2_0602F8BE(cpu, mem); return 2u;
        case 0x0602F8C2u: bb_0th2_0602F8C2(cpu, mem); return 2u;
        case 0x0602F8C6u: bb_0th2_0602F8C6(cpu, mem); return 2u;
        case 0x0602F8CAu: bb_0th2_0602F8CA(cpu, mem); return 2u;
        case 0x0602F8CEu: bb_0th2_0602F8CE(cpu, mem); return 2u;
        case 0x0602F8D2u: bb_0th2_0602F8D2(cpu, mem); return 2u;
        case 0x0602F8D6u: bb_0th2_0602F8D6(cpu, mem); return 1u;
        case 0x0602F8D8u: bb_0th2_0602F8D8(cpu, mem); return 1u;
        case 0x0602F8DAu: bb_0th2_0602F8DA(cpu, mem); return 1u;
        case 0x0602F8DCu: bb_0th2_0602F8DC(cpu, mem); return 1u;
        case 0x0602F8DEu: bb_0th2_0602F8DE(cpu, mem); return 1u;
        case 0x0602F8E0u: bb_0th2_0602F8E0(cpu, mem); return 1u;
        case 0x0602F8E2u: bb_0th2_0602F8E2(cpu, mem); return 1u;
        case 0x0602F8E4u: bb_0th2_0602F8E4(cpu, mem); return 1u;
        case 0x0602F8E6u: bb_0th2_0602F8E6(cpu, mem); return 1u;
        case 0x0602F8E8u: bb_0th2_0602F8E8(cpu, mem); return 1u;
        case 0x0602F8EAu: bb_0th2_0602F8EA(cpu, mem); return 1u;
        case 0x0602F8ECu: bb_0th2_0602F8EC(cpu, mem); return 2u;
        case 0x0602F8EEu: bb_0th2_0602F8EE(cpu, mem); return 1u;
        case 0x0602F8F0u: bb_0th2_0602F8F0(cpu, mem); return 6u;
        case 0x0602F8FCu: bb_0th2_0602F8FC(cpu, mem); return 7u;
        case 0x0602F90Au: bb_0th2_0602F90A(cpu, mem); return 2u;
        case 0x0602F90Eu: bb_0th2_0602F90E(cpu, mem); return 9u;
        case 0x0602F920u: bb_0th2_0602F920(cpu, mem); return 6u;
        case 0x0602F92Cu: bb_0th2_0602F92C(cpu, mem); return 1u;
        case 0x0602F92Eu: bb_0th2_0602F92E(cpu, mem); return 5u;
        case 0x0602F938u: bb_0th2_0602F938(cpu, mem); return 19u;
        case 0x0602F95Eu: bb_0th2_0602F95E(cpu, mem); return 1u;
        case 0x0602F960u: bb_0th2_0602F960(cpu, mem); return 2u;
        case 0x0602F962u: bb_0th2_0602F962(cpu, mem); return 1u;
        case 0x0602F964u: bb_0th2_0602F964(cpu, mem); return 1u;
        case 0x0602F966u: bb_0th2_0602F966(cpu, mem); return 1u;
        case 0x0602F968u: bb_0th2_0602F968(cpu, mem); return 1u;
        case 0x0602F96Au: bb_0th2_0602F96A(cpu, mem); return 1u;
        case 0x0602F96Cu: bb_0th2_0602F96C(cpu, mem); return 11u;
        case 0x0602F982u: bb_0th2_0602F982(cpu, mem); return 1u;
        case 0x0602F984u: bb_0th2_0602F984(cpu, mem); return 1u;
        case 0x0602F986u: bb_0th2_0602F986(cpu, mem); return 1u;
        case 0x0602F988u: bb_0th2_0602F988(cpu, mem); return 1u;
        case 0x0602F98Au: bb_0th2_0602F98A(cpu, mem); return 1u;
        case 0x0602F98Cu: bb_0th2_0602F98C(cpu, mem); return 1u;
        case 0x0602F98Eu: bb_0th2_0602F98E(cpu, mem); return 2u;
        case 0x0602F990u: bb_0th2_0602F990(cpu, mem); return 1u;
        case 0x0602F992u: bb_0th2_0602F992(cpu, mem); return 2u;
        case 0x0602F994u: bb_0th2_0602F994(cpu, mem); return 3u;
        case 0x0602F9A4u: bb_0th2_0602F9A4(cpu, mem); return 8u;
        case 0x0602F9B4u: bb_0th2_0602F9B4(cpu, mem); return 5u;
        case 0x0602F9BEu: bb_0th2_0602F9BE(cpu, mem); return 2u;
        case 0x0602F9C2u: bb_0th2_0602F9C2(cpu, mem); return 2u;
        case 0x0602F9C6u: bb_0th2_0602F9C6(cpu, mem); return 2u;
        case 0x0602F9CAu: bb_0th2_0602F9CA(cpu, mem); return 2u;
        case 0x0602F9CEu: bb_0th2_0602F9CE(cpu, mem); return 2u;
        case 0x0602F9D2u: bb_0th2_0602F9D2(cpu, mem); return 2u;
        case 0x0602F9D6u: bb_0th2_0602F9D6(cpu, mem); return 2u;
        case 0x0602F9DAu: bb_0th2_0602F9DA(cpu, mem); return 2u;
        case 0x0602F9DEu: bb_0th2_0602F9DE(cpu, mem); return 13u;
        case 0x0602F9F8u: bb_0th2_0602F9F8(cpu, mem); return 6u;
        case 0x0602FA04u: bb_0th2_0602FA04(cpu, mem); return 7u;
        case 0x0602FA12u: bb_0th2_0602FA12(cpu, mem); return 2u;
        case 0x0602FA16u: bb_0th2_0602FA16(cpu, mem); return 9u;
        case 0x0602FA28u: bb_0th2_0602FA28(cpu, mem); return 6u;
        case 0x0602FA34u: bb_0th2_0602FA34(cpu, mem); return 1u;
        case 0x0602FA36u: bb_0th2_0602FA36(cpu, mem); return 5u;
        case 0x0602FA40u: bb_0th2_0602FA40(cpu, mem); return 20u;
        case 0x0602FA68u: bb_0th2_0602FA68(cpu, mem); return 7u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
