// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06028C88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06028D70u))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x06028CA0u : 0x06028C96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028C96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06028D78u);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06028D72u))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.set_t((state.r[2] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x06028CB0u : 0x06028CA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028CA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 8;
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 18))));
    state.r[3] = state.r[0];
    state.r[0] = 92;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06028CF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028CB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 56);
    state.r[4] = state.r[14];
    state.r[0] = 64;
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[2] += state.r[3];
    state.r[0] = 68;
    mem.write32(state.r[14] + 56, state.r[2]);
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[1] = mem.read32(state.r[14] + 60);
    state.r[1] += state.r[3];
    mem.write32(state.r[14] + 60, state.r[1]);
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06028670u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028CD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    state.pc = (!state.get_t()) ? 0x06028CF8u : 0x06028CD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028CD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x06028CF8u : 0x06028CDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028CDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06028D7Cu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06028CE4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028CE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 60;
    state.r[4] = state.r[14];
    state.r[2] = 1;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[2]));
    state.r[3] = 0;
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x06028CF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028CF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
void bb_0th2_06029368(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0602936Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602936A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602936Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602936C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0602936Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602936E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x06029370u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029370(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06029372u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029372(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x06029374u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029374(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06029376u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029376(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060293ECu))));
    state.pc = 0x06029378u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029378(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602937Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602937A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[14];
    state.pc = 0x0602937Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602937C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0602937Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602937E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[12] = 0;
    state.pc = branch_taken ? 0x060293F2u : 0x06029382u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029380(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = 0;
    state.pc = 0x06029382u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029382(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 2;
    state.pc = 0x06029384u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029384(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060293EEu))));
    state.pc = 0x06029386u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029386(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x06029388u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029388(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602938Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602938A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0602938Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602938C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] = 1;
    state.pc = branch_taken ? 0x060293A8u : 0x06029390u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602938E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x06029390u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029390(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x06029392u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029392(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060293ACu : 0x06029394u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029394(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = 0x06029396u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029396(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060293B0u : 0x06029398u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029398(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = 0x0602939Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602939A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060293B4u : 0x0602939Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602939C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = 0x0602939Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602939E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060293B8u : 0x060293A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 6);
    state.pc = 0x060293A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060293C6u : 0x060293A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060293CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060293A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x060293BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x060293C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.pc = 0x060293BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.pc = 0x060293C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[5];
    state.pc = 0x060293BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[11];
    mem.write16(state.r[13] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[4] = state.r[14];
    state.pr = 0x060293C2u;
    state.pc = 0x0602988Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060293CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[5];
    state.pc = 0x060293C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[4] = state.r[14];
    state.pr = 0x060293CEu;
    state.pc = 0x06029878u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x060293D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060293F0u))));
    state.pc = 0x060293D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x060293D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x060293D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13] + 10, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060293D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.pc = 0x060293DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x060293DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x060293DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060293E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060293E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x060293E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x060293E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 108;
    state.pc = 0x060293E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060294F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x060293F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 104;
    state.pc = 0x060293F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x060293F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x060293F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0602940Cu : 0x060293FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060293FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 98;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = (!state.get_t()) ? 0x0602940Cu : 0x06029402u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029402(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 104;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 14))));
    state.r[0] += state.r[3];
    mem.write16(state.r[13] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0602940Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602940C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06029428u);
    state.pc = 0x0602940Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602940E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 4;
    state.pc = 0x06029410u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029410(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06029414u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029412(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06029414u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029414(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    state.pc = 0x06029416u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029416(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 17;
    state.pc = 0x06029418u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029418(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] >= state.r[1]);
    state.pc = 0x0602941Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602941A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060294D8u : 0x0602941Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602941C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[1] = state.r[0];
    state.r[0] = 0x0602942Cu;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[1]))));
    const uint32_t branch_reg = state.r[0];
    // nop
    state.pc = 0x06029428u + branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602944E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 101;
    state.pc = 0x06029450u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029450(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x06029452u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029452(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 92;
    state.pc = 0x06029454u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029454(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] ^= 0x2u;
    state.pc = 0x06029456u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029456(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[14];
    state.pc = 0x06029458u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029458(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0602945Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602945A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 3;
    state.pc = 0x0602945Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602945C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x0602945Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602945E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06029460u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029460(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x06029462u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029462(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06029464u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029464(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060294F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029466(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06029468u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029468(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 101;
    state.pc = 0x0602946Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602946A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 92;
    state.pc = 0x0602946Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602946C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602946Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602946E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[14];
    state.pc = 0x06029470u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029470(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] ^= 0x2u;
    state.pc = 0x06029472u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029472(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06029474u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029474(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 48);
    state.pc = 0x06029476u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029476(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x06029478u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029478(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[0] = 126;
    state.pc = branch_taken ? 0x06029480u : 0x0602947Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602947A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x0602947Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602947C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06029554u);
    state.pc = 0x0602947Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602947E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 48, state.r[1]);
    state.pc = 0x06029480u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029480(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06029482u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029482(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 5;
    state.pc = 0x06029484u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029484(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x06029486u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029486(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06029488u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029488(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.pc = 0x0602948Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602948A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= 0x10u;
    state.pc = 0x0602948Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602948C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060294F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602948E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 64;
    state.r[3] = 5;
    mem.write32(state.r[0] + state.r[14], state.r[12]);
    state.r[0] = 68;
    mem.write32(state.r[0] + state.r[14], state.r[12]);
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] |= 0x10u;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060294F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060294DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x060294DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060294DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060294E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x060294E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 2;
    state.pc = 0x060294E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06029560u);
    state.pc = 0x060294E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0] + state.r[1]);
    state.pc = 0x060294E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060294EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060294ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060294F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060294F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060294F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060294F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060294F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060294FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060294FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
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
    mem.write32(state.r[15], state.pr);
    state.r[4] = mem.read32(0x06029564u);
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06029552u))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.set_t((state.r[0] & 0x10u) == 0);
    const bool branch_taken = state.get_t();
    state.r[12] += state.r[14];
    state.pc = branch_taken ? 0x0602951Au : 0x06029514u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029514(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.r[0] &= 0xefu;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0602951Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602951A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 8))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x0602956Eu : 0x06029520u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029520(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.r[0] = 116;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x0602953Cu : 0x06029532u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029532(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 1;
    state.r[4] = state.r[14];
    state.pr = 0x06029538u;
    state.pc = 0x0602A110u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029538(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602956Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602953C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.r[0] = 116;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    const bool branch_taken = state.get_t();
    state.r[4] = state.r[14];
    state.pc = branch_taken ? 0x06029568u : 0x0602954Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602954E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 2;
    state.pc = 0x0602956Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029568(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x0602956Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602956A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0602956Eu;
    state.pc = 0x0602A110u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602956E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = 0;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 8))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    const bool branch_taken = !state.get_t();
    state.r[13] = 1;
    state.pc = branch_taken ? 0x06029662u : 0x06029578u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029578(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.r[3] = 4;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x06029662u : 0x06029584u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029584(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 10))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x06029662u : 0x0602958Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602958A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 4;
    state.r[0] = 97;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[7]));
    state.pc = state.get_t() ? 0x06029662u : 0x06029596u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029596(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[11];
    state.r[4] = mem.read32(0x060295A0u);
    state.r[5] = 43;
    state.pc = 0x0602962Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060295A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 83);
    state.pc = (!state.get_t()) ? 0x060295C0u : 0x060295AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060295AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 4))));
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 4))));
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x060295C0u : 0x060295B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060295B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06029678u))));
    state.r[1] += state.r[4];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1] + 8))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x060295C0u : 0x060295BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060295BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[13];
    state.pc = 0x060295C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060295C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602967Au))));
    state.r[4] += state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 83);
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-1));
    state.pc = branch_taken ? 0x060295E2u : 0x060295CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060295CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 4))));
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 4))));
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x060295E2u : 0x060295D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060295D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06029678u))));
    state.r[1] += state.r[4];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1] + 8))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x060295E2u : 0x060295E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060295E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[13];
    state.pc = 0x060295E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060295E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602967Au))));
    state.r[4] += state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 83);
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-1));
    state.pc = branch_taken ? 0x06029604u : 0x060295EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060295EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 4))));
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 4))));
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x06029604u : 0x060295F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060295F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06029678u))));
    state.r[1] += state.r[4];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1] + 8))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x06029604u : 0x06029602u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029602(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[13];
    state.pc = 0x06029604u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029604(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602967Au))));
    state.r[4] += state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 83);
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-1));
    state.pc = branch_taken ? 0x06029626u : 0x06029610u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029610(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 4))));
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 4))));
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x06029626u : 0x0602961Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602961A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06029678u))));
    state.r[1] += state.r[4];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1] + 8))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x06029626u : 0x06029624u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029624(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[13];
    state.pc = 0x06029626u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029626(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-1));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602967Au))));
    state.r[4] += state.r[2];
    state.pc = 0x0602962Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602962C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) > static_cast<int32_t>(state.r[7]));
    state.pc = state.get_t() ? 0x060295A4u : 0x06029630u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029630(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) > 0);
    state.pc = (!state.get_t()) ? 0x0602965Au : 0x06029634u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029634(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 83);
    state.pc = (!state.get_t()) ? 0x06029650u : 0x0602963Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602963A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 4))));
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 4))));
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x06029650u : 0x06029644u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029644(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06029678u))));
    state.r[7] += state.r[4];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[7] + 8))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x06029650u : 0x0602964Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602964E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[13];
    state.pc = 0x06029650u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029650(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602967Au))));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-1));
    state.set_t(static_cast<int32_t>(state.r[5]) > 0);
    const bool branch_taken = state.get_t();
    state.r[4] += state.r[2];
    state.pc = branch_taken ? 0x06029634u : 0x0602965Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602965A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] & state.r[6]) == 0);
    state.pc = (!state.get_t()) ? 0x06029662u : 0x0602965Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602965E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 3;
    mem.write16(state.r[12] + 10, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06029662u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029662(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 10))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0602967Cu : 0x06029668u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029668(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x0602967Cu : 0x0602966Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602966C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x060296ACu : 0x06029670u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029670(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x060296CCu : 0x06029674u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029674(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060296E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602967C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06029680u;
    state.pc = 0x06029FB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029680(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06029720u : 0x06029684u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029684(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06029688u;
    state.pc = 0x06029D18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029688(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06029720u : 0x0602968Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602968C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06029690u;
    state.pc = 0x06029C3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029690(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06029720u : 0x06029694u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029694(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06029698u;
    state.pc = 0x06029DE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029698(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06029720u : 0x0602969Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602969C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[11];
    mem.write16(state.r[12] + 12, static_cast<uint16_t>(state.r[0]));
    state.r[4] = state.r[14];
    state.pr = 0x060296A4u;
    state.pc = 0x06029800u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06029720u : 0x060296A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060296E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x060296B0u;
    state.pc = 0x06029D18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06029720u : 0x060296B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x060296B8u;
    state.pc = 0x06029C3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06029720u : 0x060296BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[11];
    mem.write16(state.r[12] + 12, static_cast<uint16_t>(state.r[0]));
    state.r[4] = state.r[14];
    state.pr = 0x060296C4u;
    state.pc = 0x06029800u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06029720u : 0x060296C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060296E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x060296D0u;
    state.pc = 0x0602973Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06029720u : 0x060296D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602972Cu))));
    state.r[4] = state.r[14];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602988Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06029730u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x060296EAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.set_t(static_cast<int32_t>(state.r[4]) >= 0);
    state.pc = state.get_t() ? 0x06029710u : 0x060296F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060296F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06029734u);
    state.r[2] = 3;
    state.r[3] = mem.read32(0x06029738u);
    state.r[0] = 92;
    state.r[4] &= state.r[2];
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06029700u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029700(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602972Eu))));
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (2));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06029720u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029710(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602972Eu))));
    state.r[4] = state.r[14];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602988Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06029720(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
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
void bb_0th2_0602988E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[3] = mem.read32(0x06029974u);
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[5]));
    const uint32_t branch_reg = state.r[3];
    state.r[14] = state.r[4];
    state.pr = 0x0602989Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602989C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0x3u;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060298B2u : 0x060298A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060298A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x060298B2u : 0x060298A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060298A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x060298B6u : 0x060298AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060298AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x060298BEu : 0x060298AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060298AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060298C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060298B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    state.pc = 0x060298C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060298B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 24;
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060298C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060298BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 25;
    state.pc = 0x060298C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060298C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x060298C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060298C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 0;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06029970u))));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A254(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0602A256u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A256(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0602A258u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A258(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0602A25Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A25A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602A2C0u))));
    state.pc = 0x0602A25Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A25C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[14];
    state.pc = 0x0602A25Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A25E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 10))));
    state.pc = 0x0602A260u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A260(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x0602A262u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A262(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0602A274u : 0x0602A264u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A264(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x0602A27Eu : 0x0602A268u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A268(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0602A296u : 0x0602A26Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A26C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0602A2B2u : 0x0602A270u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A270(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602A2BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A274(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602A276u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A276(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 120;
    state.pc = 0x0602A278u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A278(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0602A27Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A27A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602988Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A27C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602A27Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A27E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 15;
    state.r[5] = mem.read32(0x0602A2CCu);
    state.r[4] = state.r[14];
    state.r[0] = 126;
    state.r[2] = 14;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 76;
    state.r[3] = mem.read32(0x0602A2D0u);
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A296(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0602A29Au;
    state.pc = 0x0602A2D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A29A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0602A2BAu : 0x0602A29Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A29E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 13;
    state.r[0] = 126;
    state.r[2] = 15;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[3] = 30;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0602A2BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A2B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060294FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602A2BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B48E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602B490u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B490(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0602B492u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B492(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0602B494u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B494(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0602B496u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B496(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0602B498u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B498(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0602B49Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B49A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602B49Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B49C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0602B49Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B49E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[13] = 0;
    state.pc = branch_taken ? 0x0602B514u : 0x0602B4A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 0;
    state.pc = 0x0602B4A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602B4A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602B4A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0602B4A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0602B4B6u : 0x0602B4AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0602B4ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0602B4C8u : 0x0602B4AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = 0x0602B4B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0602B4CCu : 0x0602B4B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602B4D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602B4F4u))));
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[13]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[13]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x0602B4D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 20;
    state.pc = 0x0602B4CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 20;
    state.pc = 0x0602B4CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 21;
    state.pc = 0x0602B4CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x0602B4D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0602B4D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x0602B4D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x0602B4D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x0602B4D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0602B4F6u))));
    state.pc = 0x0602B4DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0602B4DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.pc = 0x0602B4DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0602B4E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0602B4E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x0602B4E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x0602B4E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x0602B4E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x0602B4EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 108;
    state.pc = 0x0602B4ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0602B5F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B4EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0602B4F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B514(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x0602B530u);
    state.pc = 0x0602B516u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B516(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0602B534u);
    state.pc = 0x0602B518u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B518(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0602B51Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B51A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0602B51Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B51C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    state.pc = 0x0602B51Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B51E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 17;
    state.pc = 0x0602B520u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B520(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] >= state.r[1]);
    state.pc = 0x0602B522u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B522(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0602B5DCu : 0x0602B524u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B524(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[1] = state.r[0];
    state.r[0] = 0x0602B538u;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[1]))));
    const uint32_t branch_reg = state.r[0];
    // nop
    state.pc = 0x0602B530u + branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602B5DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x0602B5E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602B5E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0602B5E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0602B5E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 2;
    state.pc = 0x0602B5E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0602B6A0u);
    state.pc = 0x0602B5EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0] + state.r[1]);
    state.pc = 0x0602B5ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602B5EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602B5F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602B5F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602B5F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0602B5F6u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s34(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06028C88u: bb_0th2_06028C88(cpu, mem); return 7u;
        case 0x06028C96u: bb_0th2_06028C96(cpu, mem); return 5u;
        case 0x06028CA0u: bb_0th2_06028CA0(cpu, mem); return 8u;
        case 0x06028CB0u: bb_0th2_06028CB0(cpu, mem); return 16u;
        case 0x06028CD0u: bb_0th2_06028CD0(cpu, mem); return 4u;
        case 0x06028CD8u: bb_0th2_06028CD8(cpu, mem); return 3u;
        case 0x06028CDEu: bb_0th2_06028CDE(cpu, mem); return 3u;
        case 0x06028CE4u: bb_0th2_06028CE4(cpu, mem); return 10u;
        case 0x06028CF8u: bb_0th2_06028CF8(cpu, mem); return 5u;
        case 0x06029368u: bb_0th2_06029368(cpu, mem); return 1u;
        case 0x0602936Au: bb_0th2_0602936A(cpu, mem); return 1u;
        case 0x0602936Cu: bb_0th2_0602936C(cpu, mem); return 1u;
        case 0x0602936Eu: bb_0th2_0602936E(cpu, mem); return 1u;
        case 0x06029370u: bb_0th2_06029370(cpu, mem); return 1u;
        case 0x06029372u: bb_0th2_06029372(cpu, mem); return 1u;
        case 0x06029374u: bb_0th2_06029374(cpu, mem); return 1u;
        case 0x06029376u: bb_0th2_06029376(cpu, mem); return 1u;
        case 0x06029378u: bb_0th2_06029378(cpu, mem); return 1u;
        case 0x0602937Au: bb_0th2_0602937A(cpu, mem); return 1u;
        case 0x0602937Cu: bb_0th2_0602937C(cpu, mem); return 1u;
        case 0x0602937Eu: bb_0th2_0602937E(cpu, mem); return 2u;
        case 0x06029380u: bb_0th2_06029380(cpu, mem); return 1u;
        case 0x06029382u: bb_0th2_06029382(cpu, mem); return 1u;
        case 0x06029384u: bb_0th2_06029384(cpu, mem); return 1u;
        case 0x06029386u: bb_0th2_06029386(cpu, mem); return 1u;
        case 0x06029388u: bb_0th2_06029388(cpu, mem); return 1u;
        case 0x0602938Au: bb_0th2_0602938A(cpu, mem); return 1u;
        case 0x0602938Cu: bb_0th2_0602938C(cpu, mem); return 2u;
        case 0x0602938Eu: bb_0th2_0602938E(cpu, mem); return 1u;
        case 0x06029390u: bb_0th2_06029390(cpu, mem); return 1u;
        case 0x06029392u: bb_0th2_06029392(cpu, mem); return 1u;
        case 0x06029394u: bb_0th2_06029394(cpu, mem); return 1u;
        case 0x06029396u: bb_0th2_06029396(cpu, mem); return 1u;
        case 0x06029398u: bb_0th2_06029398(cpu, mem); return 1u;
        case 0x0602939Au: bb_0th2_0602939A(cpu, mem); return 1u;
        case 0x0602939Cu: bb_0th2_0602939C(cpu, mem); return 1u;
        case 0x0602939Eu: bb_0th2_0602939E(cpu, mem); return 1u;
        case 0x060293A0u: bb_0th2_060293A0(cpu, mem); return 1u;
        case 0x060293A2u: bb_0th2_060293A2(cpu, mem); return 1u;
        case 0x060293A4u: bb_0th2_060293A4(cpu, mem); return 2u;
        case 0x060293A6u: bb_0th2_060293A6(cpu, mem); return 1u;
        case 0x060293A8u: bb_0th2_060293A8(cpu, mem); return 2u;
        case 0x060293ACu: bb_0th2_060293AC(cpu, mem); return 2u;
        case 0x060293B0u: bb_0th2_060293B0(cpu, mem); return 2u;
        case 0x060293B4u: bb_0th2_060293B4(cpu, mem); return 2u;
        case 0x060293B8u: bb_0th2_060293B8(cpu, mem); return 1u;
        case 0x060293BAu: bb_0th2_060293BA(cpu, mem); return 4u;
        case 0x060293C2u: bb_0th2_060293C2(cpu, mem); return 2u;
        case 0x060293C6u: bb_0th2_060293C6(cpu, mem); return 1u;
        case 0x060293C8u: bb_0th2_060293C8(cpu, mem); return 3u;
        case 0x060293CEu: bb_0th2_060293CE(cpu, mem); return 1u;
        case 0x060293D0u: bb_0th2_060293D0(cpu, mem); return 1u;
        case 0x060293D2u: bb_0th2_060293D2(cpu, mem); return 1u;
        case 0x060293D4u: bb_0th2_060293D4(cpu, mem); return 1u;
        case 0x060293D6u: bb_0th2_060293D6(cpu, mem); return 1u;
        case 0x060293D8u: bb_0th2_060293D8(cpu, mem); return 1u;
        case 0x060293DAu: bb_0th2_060293DA(cpu, mem); return 1u;
        case 0x060293DCu: bb_0th2_060293DC(cpu, mem); return 1u;
        case 0x060293DEu: bb_0th2_060293DE(cpu, mem); return 1u;
        case 0x060293E0u: bb_0th2_060293E0(cpu, mem); return 1u;
        case 0x060293E2u: bb_0th2_060293E2(cpu, mem); return 1u;
        case 0x060293E4u: bb_0th2_060293E4(cpu, mem); return 1u;
        case 0x060293E6u: bb_0th2_060293E6(cpu, mem); return 1u;
        case 0x060293E8u: bb_0th2_060293E8(cpu, mem); return 2u;
        case 0x060293EAu: bb_0th2_060293EA(cpu, mem); return 3u;
        case 0x060293F2u: bb_0th2_060293F2(cpu, mem); return 1u;
        case 0x060293F4u: bb_0th2_060293F4(cpu, mem); return 1u;
        case 0x060293F6u: bb_0th2_060293F6(cpu, mem); return 1u;
        case 0x060293F8u: bb_0th2_060293F8(cpu, mem); return 1u;
        case 0x060293FAu: bb_0th2_060293FA(cpu, mem); return 4u;
        case 0x06029402u: bb_0th2_06029402(cpu, mem); return 5u;
        case 0x0602940Cu: bb_0th2_0602940C(cpu, mem); return 1u;
        case 0x0602940Eu: bb_0th2_0602940E(cpu, mem); return 1u;
        case 0x06029410u: bb_0th2_06029410(cpu, mem); return 2u;
        case 0x06029412u: bb_0th2_06029412(cpu, mem); return 1u;
        case 0x06029414u: bb_0th2_06029414(cpu, mem); return 1u;
        case 0x06029416u: bb_0th2_06029416(cpu, mem); return 1u;
        case 0x06029418u: bb_0th2_06029418(cpu, mem); return 1u;
        case 0x0602941Au: bb_0th2_0602941A(cpu, mem); return 1u;
        case 0x0602941Cu: bb_0th2_0602941C(cpu, mem); return 6u;
        case 0x0602944Eu: bb_0th2_0602944E(cpu, mem); return 1u;
        case 0x06029450u: bb_0th2_06029450(cpu, mem); return 1u;
        case 0x06029452u: bb_0th2_06029452(cpu, mem); return 1u;
        case 0x06029454u: bb_0th2_06029454(cpu, mem); return 1u;
        case 0x06029456u: bb_0th2_06029456(cpu, mem); return 1u;
        case 0x06029458u: bb_0th2_06029458(cpu, mem); return 1u;
        case 0x0602945Au: bb_0th2_0602945A(cpu, mem); return 1u;
        case 0x0602945Cu: bb_0th2_0602945C(cpu, mem); return 1u;
        case 0x0602945Eu: bb_0th2_0602945E(cpu, mem); return 1u;
        case 0x06029460u: bb_0th2_06029460(cpu, mem); return 1u;
        case 0x06029462u: bb_0th2_06029462(cpu, mem); return 1u;
        case 0x06029464u: bb_0th2_06029464(cpu, mem); return 2u;
        case 0x06029466u: bb_0th2_06029466(cpu, mem); return 1u;
        case 0x06029468u: bb_0th2_06029468(cpu, mem); return 1u;
        case 0x0602946Au: bb_0th2_0602946A(cpu, mem); return 1u;
        case 0x0602946Cu: bb_0th2_0602946C(cpu, mem); return 1u;
        case 0x0602946Eu: bb_0th2_0602946E(cpu, mem); return 1u;
        case 0x06029470u: bb_0th2_06029470(cpu, mem); return 1u;
        case 0x06029472u: bb_0th2_06029472(cpu, mem); return 1u;
        case 0x06029474u: bb_0th2_06029474(cpu, mem); return 1u;
        case 0x06029476u: bb_0th2_06029476(cpu, mem); return 1u;
        case 0x06029478u: bb_0th2_06029478(cpu, mem); return 2u;
        case 0x0602947Au: bb_0th2_0602947A(cpu, mem); return 1u;
        case 0x0602947Cu: bb_0th2_0602947C(cpu, mem); return 1u;
        case 0x0602947Eu: bb_0th2_0602947E(cpu, mem); return 1u;
        case 0x06029480u: bb_0th2_06029480(cpu, mem); return 1u;
        case 0x06029482u: bb_0th2_06029482(cpu, mem); return 1u;
        case 0x06029484u: bb_0th2_06029484(cpu, mem); return 1u;
        case 0x06029486u: bb_0th2_06029486(cpu, mem); return 1u;
        case 0x06029488u: bb_0th2_06029488(cpu, mem); return 1u;
        case 0x0602948Au: bb_0th2_0602948A(cpu, mem); return 1u;
        case 0x0602948Cu: bb_0th2_0602948C(cpu, mem); return 2u;
        case 0x0602948Eu: bb_0th2_0602948E(cpu, mem); return 14u;
        case 0x060294D8u: bb_0th2_060294D8(cpu, mem); return 1u;
        case 0x060294DAu: bb_0th2_060294DA(cpu, mem); return 1u;
        case 0x060294DCu: bb_0th2_060294DC(cpu, mem); return 1u;
        case 0x060294DEu: bb_0th2_060294DE(cpu, mem); return 1u;
        case 0x060294E0u: bb_0th2_060294E0(cpu, mem); return 1u;
        case 0x060294E2u: bb_0th2_060294E2(cpu, mem); return 1u;
        case 0x060294E4u: bb_0th2_060294E4(cpu, mem); return 1u;
        case 0x060294E6u: bb_0th2_060294E6(cpu, mem); return 1u;
        case 0x060294E8u: bb_0th2_060294E8(cpu, mem); return 1u;
        case 0x060294EAu: bb_0th2_060294EA(cpu, mem); return 1u;
        case 0x060294ECu: bb_0th2_060294EC(cpu, mem); return 2u;
        case 0x060294EEu: bb_0th2_060294EE(cpu, mem); return 1u;
        case 0x060294F0u: bb_0th2_060294F0(cpu, mem); return 1u;
        case 0x060294F2u: bb_0th2_060294F2(cpu, mem); return 1u;
        case 0x060294F4u: bb_0th2_060294F4(cpu, mem); return 1u;
        case 0x060294F6u: bb_0th2_060294F6(cpu, mem); return 1u;
        case 0x060294F8u: bb_0th2_060294F8(cpu, mem); return 2u;
        case 0x060294FAu: bb_0th2_060294FA(cpu, mem); return 1u;
        case 0x060294FCu: bb_0th2_060294FC(cpu, mem); return 12u;
        case 0x06029514u: bb_0th2_06029514(cpu, mem); return 3u;
        case 0x0602951Au: bb_0th2_0602951A(cpu, mem); return 3u;
        case 0x06029520u: bb_0th2_06029520(cpu, mem); return 9u;
        case 0x06029532u: bb_0th2_06029532(cpu, mem); return 3u;
        case 0x06029538u: bb_0th2_06029538(cpu, mem); return 2u;
        case 0x0602953Cu: bb_0th2_0602953C(cpu, mem); return 9u;
        case 0x0602954Eu: bb_0th2_0602954E(cpu, mem); return 2u;
        case 0x06029568u: bb_0th2_06029568(cpu, mem); return 1u;
        case 0x0602956Au: bb_0th2_0602956A(cpu, mem); return 2u;
        case 0x0602956Eu: bb_0th2_0602956E(cpu, mem); return 5u;
        case 0x06029578u: bb_0th2_06029578(cpu, mem); return 6u;
        case 0x06029584u: bb_0th2_06029584(cpu, mem); return 3u;
        case 0x0602958Au: bb_0th2_0602958A(cpu, mem); return 6u;
        case 0x06029596u: bb_0th2_06029596(cpu, mem); return 4u;
        case 0x060295A4u: bb_0th2_060295A4(cpu, mem); return 3u;
        case 0x060295AAu: bb_0th2_060295AA(cpu, mem); return 5u;
        case 0x060295B4u: bb_0th2_060295B4(cpu, mem); return 5u;
        case 0x060295BEu: bb_0th2_060295BE(cpu, mem); return 1u;
        case 0x060295C0u: bb_0th2_060295C0(cpu, mem); return 6u;
        case 0x060295CCu: bb_0th2_060295CC(cpu, mem); return 5u;
        case 0x060295D6u: bb_0th2_060295D6(cpu, mem); return 5u;
        case 0x060295E0u: bb_0th2_060295E0(cpu, mem); return 1u;
        case 0x060295E2u: bb_0th2_060295E2(cpu, mem); return 6u;
        case 0x060295EEu: bb_0th2_060295EE(cpu, mem); return 5u;
        case 0x060295F8u: bb_0th2_060295F8(cpu, mem); return 5u;
        case 0x06029602u: bb_0th2_06029602(cpu, mem); return 1u;
        case 0x06029604u: bb_0th2_06029604(cpu, mem); return 6u;
        case 0x06029610u: bb_0th2_06029610(cpu, mem); return 5u;
        case 0x0602961Au: bb_0th2_0602961A(cpu, mem); return 5u;
        case 0x06029624u: bb_0th2_06029624(cpu, mem); return 1u;
        case 0x06029626u: bb_0th2_06029626(cpu, mem); return 3u;
        case 0x0602962Cu: bb_0th2_0602962C(cpu, mem); return 2u;
        case 0x06029630u: bb_0th2_06029630(cpu, mem); return 2u;
        case 0x06029634u: bb_0th2_06029634(cpu, mem); return 3u;
        case 0x0602963Au: bb_0th2_0602963A(cpu, mem); return 5u;
        case 0x06029644u: bb_0th2_06029644(cpu, mem); return 5u;
        case 0x0602964Eu: bb_0th2_0602964E(cpu, mem); return 1u;
        case 0x06029650u: bb_0th2_06029650(cpu, mem); return 5u;
        case 0x0602965Au: bb_0th2_0602965A(cpu, mem); return 2u;
        case 0x0602965Eu: bb_0th2_0602965E(cpu, mem); return 2u;
        case 0x06029662u: bb_0th2_06029662(cpu, mem); return 3u;
        case 0x06029668u: bb_0th2_06029668(cpu, mem); return 2u;
        case 0x0602966Cu: bb_0th2_0602966C(cpu, mem); return 2u;
        case 0x06029670u: bb_0th2_06029670(cpu, mem); return 2u;
        case 0x06029674u: bb_0th2_06029674(cpu, mem); return 2u;
        case 0x0602967Cu: bb_0th2_0602967C(cpu, mem); return 2u;
        case 0x06029680u: bb_0th2_06029680(cpu, mem); return 2u;
        case 0x06029684u: bb_0th2_06029684(cpu, mem); return 2u;
        case 0x06029688u: bb_0th2_06029688(cpu, mem); return 2u;
        case 0x0602968Cu: bb_0th2_0602968C(cpu, mem); return 2u;
        case 0x06029690u: bb_0th2_06029690(cpu, mem); return 2u;
        case 0x06029694u: bb_0th2_06029694(cpu, mem); return 2u;
        case 0x06029698u: bb_0th2_06029698(cpu, mem); return 2u;
        case 0x0602969Cu: bb_0th2_0602969C(cpu, mem); return 4u;
        case 0x060296A4u: bb_0th2_060296A4(cpu, mem); return 2u;
        case 0x060296A8u: bb_0th2_060296A8(cpu, mem); return 2u;
        case 0x060296ACu: bb_0th2_060296AC(cpu, mem); return 2u;
        case 0x060296B0u: bb_0th2_060296B0(cpu, mem); return 2u;
        case 0x060296B4u: bb_0th2_060296B4(cpu, mem); return 2u;
        case 0x060296B8u: bb_0th2_060296B8(cpu, mem); return 2u;
        case 0x060296BCu: bb_0th2_060296BC(cpu, mem); return 4u;
        case 0x060296C4u: bb_0th2_060296C4(cpu, mem); return 2u;
        case 0x060296C8u: bb_0th2_060296C8(cpu, mem); return 2u;
        case 0x060296CCu: bb_0th2_060296CC(cpu, mem); return 2u;
        case 0x060296D0u: bb_0th2_060296D0(cpu, mem); return 2u;
        case 0x060296D4u: bb_0th2_060296D4(cpu, mem); return 8u;
        case 0x060296E4u: bb_0th2_060296E4(cpu, mem); return 3u;
        case 0x060296EAu: bb_0th2_060296EA(cpu, mem); return 3u;
        case 0x060296F0u: bb_0th2_060296F0(cpu, mem); return 8u;
        case 0x06029700u: bb_0th2_06029700(cpu, mem); return 8u;
        case 0x06029710u: bb_0th2_06029710(cpu, mem); return 8u;
        case 0x06029720u: bb_0th2_06029720(cpu, mem); return 6u;
        case 0x0602988Eu: bb_0th2_0602988E(cpu, mem); return 7u;
        case 0x0602989Cu: bb_0th2_0602989C(cpu, mem); return 3u;
        case 0x060298A2u: bb_0th2_060298A2(cpu, mem); return 2u;
        case 0x060298A6u: bb_0th2_060298A6(cpu, mem); return 2u;
        case 0x060298AAu: bb_0th2_060298AA(cpu, mem); return 2u;
        case 0x060298AEu: bb_0th2_060298AE(cpu, mem); return 2u;
        case 0x060298B2u: bb_0th2_060298B2(cpu, mem); return 2u;
        case 0x060298B6u: bb_0th2_060298B6(cpu, mem); return 4u;
        case 0x060298BEu: bb_0th2_060298BE(cpu, mem); return 1u;
        case 0x060298C0u: bb_0th2_060298C0(cpu, mem); return 2u;
        case 0x060298C4u: bb_0th2_060298C4(cpu, mem); return 10u;
        case 0x0602A254u: bb_0th2_0602A254(cpu, mem); return 1u;
        case 0x0602A256u: bb_0th2_0602A256(cpu, mem); return 1u;
        case 0x0602A258u: bb_0th2_0602A258(cpu, mem); return 1u;
        case 0x0602A25Au: bb_0th2_0602A25A(cpu, mem); return 1u;
        case 0x0602A25Cu: bb_0th2_0602A25C(cpu, mem); return 1u;
        case 0x0602A25Eu: bb_0th2_0602A25E(cpu, mem); return 1u;
        case 0x0602A260u: bb_0th2_0602A260(cpu, mem); return 1u;
        case 0x0602A262u: bb_0th2_0602A262(cpu, mem); return 1u;
        case 0x0602A264u: bb_0th2_0602A264(cpu, mem); return 2u;
        case 0x0602A268u: bb_0th2_0602A268(cpu, mem); return 2u;
        case 0x0602A26Cu: bb_0th2_0602A26C(cpu, mem); return 2u;
        case 0x0602A270u: bb_0th2_0602A270(cpu, mem); return 2u;
        case 0x0602A274u: bb_0th2_0602A274(cpu, mem); return 1u;
        case 0x0602A276u: bb_0th2_0602A276(cpu, mem); return 1u;
        case 0x0602A278u: bb_0th2_0602A278(cpu, mem); return 1u;
        case 0x0602A27Au: bb_0th2_0602A27A(cpu, mem); return 2u;
        case 0x0602A27Cu: bb_0th2_0602A27C(cpu, mem); return 1u;
        case 0x0602A27Eu: bb_0th2_0602A27E(cpu, mem); return 12u;
        case 0x0602A296u: bb_0th2_0602A296(cpu, mem); return 2u;
        case 0x0602A29Au: bb_0th2_0602A29A(cpu, mem); return 2u;
        case 0x0602A29Eu: bb_0th2_0602A29E(cpu, mem); return 10u;
        case 0x0602A2B2u: bb_0th2_0602A2B2(cpu, mem); return 4u;
        case 0x0602A2BAu: bb_0th2_0602A2BA(cpu, mem); return 3u;
        case 0x0602B48Eu: bb_0th2_0602B48E(cpu, mem); return 1u;
        case 0x0602B490u: bb_0th2_0602B490(cpu, mem); return 1u;
        case 0x0602B492u: bb_0th2_0602B492(cpu, mem); return 1u;
        case 0x0602B494u: bb_0th2_0602B494(cpu, mem); return 1u;
        case 0x0602B496u: bb_0th2_0602B496(cpu, mem); return 1u;
        case 0x0602B498u: bb_0th2_0602B498(cpu, mem); return 1u;
        case 0x0602B49Au: bb_0th2_0602B49A(cpu, mem); return 1u;
        case 0x0602B49Cu: bb_0th2_0602B49C(cpu, mem); return 1u;
        case 0x0602B49Eu: bb_0th2_0602B49E(cpu, mem); return 2u;
        case 0x0602B4A0u: bb_0th2_0602B4A0(cpu, mem); return 1u;
        case 0x0602B4A2u: bb_0th2_0602B4A2(cpu, mem); return 1u;
        case 0x0602B4A4u: bb_0th2_0602B4A4(cpu, mem); return 1u;
        case 0x0602B4A6u: bb_0th2_0602B4A6(cpu, mem); return 1u;
        case 0x0602B4A8u: bb_0th2_0602B4A8(cpu, mem); return 1u;
        case 0x0602B4AAu: bb_0th2_0602B4AA(cpu, mem); return 1u;
        case 0x0602B4ACu: bb_0th2_0602B4AC(cpu, mem); return 1u;
        case 0x0602B4AEu: bb_0th2_0602B4AE(cpu, mem); return 1u;
        case 0x0602B4B0u: bb_0th2_0602B4B0(cpu, mem); return 1u;
        case 0x0602B4B2u: bb_0th2_0602B4B2(cpu, mem); return 2u;
        case 0x0602B4B6u: bb_0th2_0602B4B6(cpu, mem); return 9u;
        case 0x0602B4C8u: bb_0th2_0602B4C8(cpu, mem); return 2u;
        case 0x0602B4CAu: bb_0th2_0602B4CA(cpu, mem); return 1u;
        case 0x0602B4CCu: bb_0th2_0602B4CC(cpu, mem); return 1u;
        case 0x0602B4CEu: bb_0th2_0602B4CE(cpu, mem); return 1u;
        case 0x0602B4D0u: bb_0th2_0602B4D0(cpu, mem); return 1u;
        case 0x0602B4D2u: bb_0th2_0602B4D2(cpu, mem); return 1u;
        case 0x0602B4D4u: bb_0th2_0602B4D4(cpu, mem); return 1u;
        case 0x0602B4D6u: bb_0th2_0602B4D6(cpu, mem); return 1u;
        case 0x0602B4D8u: bb_0th2_0602B4D8(cpu, mem); return 1u;
        case 0x0602B4DAu: bb_0th2_0602B4DA(cpu, mem); return 1u;
        case 0x0602B4DCu: bb_0th2_0602B4DC(cpu, mem); return 1u;
        case 0x0602B4DEu: bb_0th2_0602B4DE(cpu, mem); return 1u;
        case 0x0602B4E0u: bb_0th2_0602B4E0(cpu, mem); return 1u;
        case 0x0602B4E2u: bb_0th2_0602B4E2(cpu, mem); return 1u;
        case 0x0602B4E4u: bb_0th2_0602B4E4(cpu, mem); return 1u;
        case 0x0602B4E6u: bb_0th2_0602B4E6(cpu, mem); return 1u;
        case 0x0602B4E8u: bb_0th2_0602B4E8(cpu, mem); return 1u;
        case 0x0602B4EAu: bb_0th2_0602B4EA(cpu, mem); return 1u;
        case 0x0602B4ECu: bb_0th2_0602B4EC(cpu, mem); return 2u;
        case 0x0602B4EEu: bb_0th2_0602B4EE(cpu, mem); return 2u;
        case 0x0602B514u: bb_0th2_0602B514(cpu, mem); return 1u;
        case 0x0602B516u: bb_0th2_0602B516(cpu, mem); return 1u;
        case 0x0602B518u: bb_0th2_0602B518(cpu, mem); return 2u;
        case 0x0602B51Au: bb_0th2_0602B51A(cpu, mem); return 1u;
        case 0x0602B51Cu: bb_0th2_0602B51C(cpu, mem); return 1u;
        case 0x0602B51Eu: bb_0th2_0602B51E(cpu, mem); return 1u;
        case 0x0602B520u: bb_0th2_0602B520(cpu, mem); return 1u;
        case 0x0602B522u: bb_0th2_0602B522(cpu, mem); return 1u;
        case 0x0602B524u: bb_0th2_0602B524(cpu, mem); return 6u;
        case 0x0602B5DCu: bb_0th2_0602B5DC(cpu, mem); return 1u;
        case 0x0602B5DEu: bb_0th2_0602B5DE(cpu, mem); return 1u;
        case 0x0602B5E0u: bb_0th2_0602B5E0(cpu, mem); return 1u;
        case 0x0602B5E2u: bb_0th2_0602B5E2(cpu, mem); return 1u;
        case 0x0602B5E4u: bb_0th2_0602B5E4(cpu, mem); return 1u;
        case 0x0602B5E6u: bb_0th2_0602B5E6(cpu, mem); return 1u;
        case 0x0602B5E8u: bb_0th2_0602B5E8(cpu, mem); return 1u;
        case 0x0602B5EAu: bb_0th2_0602B5EA(cpu, mem); return 1u;
        case 0x0602B5ECu: bb_0th2_0602B5EC(cpu, mem); return 1u;
        case 0x0602B5EEu: bb_0th2_0602B5EE(cpu, mem); return 2u;
        case 0x0602B5F0u: bb_0th2_0602B5F0(cpu, mem); return 1u;
        case 0x0602B5F2u: bb_0th2_0602B5F2(cpu, mem); return 1u;
        case 0x0602B5F4u: bb_0th2_0602B5F4(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
