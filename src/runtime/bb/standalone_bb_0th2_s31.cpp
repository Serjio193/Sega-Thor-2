// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06016302(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.r[3] += state.r[6];
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x060162F4u : 0x0601630Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601630A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[7];
    state.pc = 0x060164E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601630E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = state.r[13];
    state.r[10] <<= 2;
    state.r[10] += state.r[4];
    mem.write32(state.r[15], state.r[10]);
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[10]))));
    state.pc = 0x0601632Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601631A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[10];
    state.r[2] <<= 2;
    state.r[2] += state.r[5];
    mem.write32(state.r[15] + 4, state.r[2]);
    state.r[0] = state.r[1];
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[14]));
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(state.r[10]) + (1));
    state.r[3] = mem.read32(state.r[15] + 4);
    mem.write16(state.r[3] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0601632Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601632C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[2] += state.r[6];
    state.set_t(static_cast<int32_t>(state.r[10]) >= static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x0601631Au : 0x06016336u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016336(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x0601633Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601633A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x0601633Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601633C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.r[2] = state.r[5];
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[3] += state.r[2];
    state.r[3] <<= 2;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.r[3] += state.r[12];
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = (!state.get_t()) ? 0x0601633Au : 0x06016350u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016350(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 32;
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x0601635Au : 0x06016356u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016356(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x060164E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601635A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[5];
    state.r[3] = state.r[5];
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.r[6] += state.r[3];
    state.r[6] <<= 2;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.r[6] += state.r[12];
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[14]));
    state.r[0] = state.r[13];
    state.r[0] <<= 2;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    mem.write16(state.r[6] + 2, static_cast<uint16_t>(state.r[0]));
    state.r[0] = state.r[8];
    mem.write16(state.r[6] + 4, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[15] + 8);
    mem.write32(state.r[6] + 8, state.r[3]);
    state.r[3] = state.r[5];
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.r[5] += state.r[3];
    state.r[5] <<= 2;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.r[5] += state.r[12];
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[9]));
    state.r[0] = state.r[7];
    state.pc = 0x060164E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601638E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[13];
    state.r[12] <<= 2;
    state.r[12] += state.r[4];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x060163A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016398(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[4];
    state.r[13] <<= 2;
    state.r[13] += state.r[5];
    state.r[0] = state.r[10];
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[14]));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    mem.write16(state.r[13] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060163A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.r[3] += state.r[6];
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x06016398u : 0x060163AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[7];
    state.pc = 0x060164E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[9];
    state.pc = 0x060163B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[9];
    state.pc = 0x060163B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x060163B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[7];
    state.pc = 0x060163BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] <<= 2;
    state.pc = 0x060163BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[4];
    state.pc = 0x060163BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x060163C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == -1);
    state.pc = 0x060163C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060163CAu : 0x060163C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 2))));
    state.pc = 0x060163C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[6]));
    state.pc = 0x060163C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060163B6u : 0x060163CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[7];
    state.pc = 0x060163CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x060163CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.pc = 0x060163D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == -1);
    state.pc = 0x060163D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060163D8u : 0x060163D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060164DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060164C0u);
    state.pc = 0x060163DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[7];
    state.pc = 0x060163DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] <<= 2;
    state.pc = 0x060163DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[4];
    state.pc = 0x060163E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x060163E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] <<= 8;
    state.pc = 0x060163E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] <<= 2;
    state.pc = 0x060163E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[3];
    state.pc = 0x060163E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[13]) >= 0);
    state.pc = 0x060163EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060163EEu : 0x060163ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (7));
    state.pc = 0x060163EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[13] & 1);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) >> 1);
    state.pc = 0x060163F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15] + 4);
    state.pc = 0x060163F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[13] & 1);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) >> 1);
    state.pc = 0x060163F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[13] & 1);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) >> 1);
    state.pc = 0x060163F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x060163F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06016406u : 0x060163FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x060163FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601642Au : 0x060163FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060163FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x060164AAu : 0x06016402u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016402(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060164DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016406(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[7];
    state.pc = 0x06016408u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016408(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] <<= 2;
    state.pc = 0x0601640Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601640A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] += state.r[4];
    state.pc = 0x0601640Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601640C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x0601641Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601640E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x06016410u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016410(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[4];
    state.pc = 0x06016412u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016412(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] <<= 2;
    state.pc = 0x06016414u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016414(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] += state.r[5];
    state.pc = 0x06016416u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016416(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x06016418u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016418(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[7], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x0601641Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601641A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x0601641Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601641C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[7] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0601641Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601641E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x06016420u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016420(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[6];
    state.pc = 0x06016422u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016422(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x06016424u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016424(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06016410u : 0x06016426u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016426(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x060164E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016428(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x0601642Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601642A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = state.r[7];
    state.pc = 0x0601642Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601642C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] <<= 2;
    state.pc = 0x0601642Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601642E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] += state.r[4];
    state.pc = 0x06016430u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016430(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x06016432u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016432(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[10]))));
    state.pc = 0x06016448u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016434(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[10]))));
    state.pc = 0x06016436u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016436(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[10];
    state.pc = 0x06016438u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016438(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0601643Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601643A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[5];
    state.pc = 0x0601643Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601643C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[2]);
    state.pc = 0x0601643Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601643E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[1];
    state.pc = 0x06016440u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016440(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x06016442u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016442(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(state.r[10]) + (1));
    state.pc = 0x06016444u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016444(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.pc = 0x06016446u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016446(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06016448u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016448(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x0601644Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601644A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0601644Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601644C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[6];
    state.pc = 0x0601644Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601644E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[10]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x06016450u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016450(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06016436u : 0x06016452u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016452(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x06016458u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016454(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x06016456u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016456(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x06016458u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016458(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x0601645Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601645A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[5];
    state.pc = 0x0601645Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601645C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x0601645Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601645E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x06016460u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016460(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06016462u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016462(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x06016464u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016464(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[12];
    state.pc = 0x06016466u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016466(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06016468u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016468(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0601646Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601646A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06016456u : 0x0601646Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601646C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 32;
    state.pc = 0x0601646Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601646E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x06016470u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016470(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06016476u : 0x06016472u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016472(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x060164E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016476(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[5];
    state.pc = 0x06016478u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016478(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x0601647Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601647A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x0601647Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601647C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x0601647Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601647E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x06016480u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016480(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x06016482u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016482(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[12];
    state.pc = 0x06016484u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016484(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x06016486u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016486(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[7];
    state.pc = 0x06016488u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016488(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x0601648Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601648A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x0601648Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601648C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.pc = 0x0601648Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601648E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06016490u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016490(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[8];
    state.pc = 0x06016492u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016492(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06016494u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016494(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 8);
    state.pc = 0x06016496u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016496(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[6] + 8, state.r[3]);
    state.pc = 0x06016498u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016498(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x0601649Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601649A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.pc = 0x0601649Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601649C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x0601649Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601649E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x060164A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x060164A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[12];
    state.pc = 0x060164A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[9]));
    state.pc = 0x060164A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x060164E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x060164AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[7];
    state.r[12] <<= 2;
    state.r[12] += state.r[4];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x060164D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[4];
    state.r[7] <<= 2;
    state.r[7] += state.r[5];
    state.r[0] = state.r[10];
    mem.write16(state.r[7], static_cast<uint16_t>(state.r[14]));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    mem.write16(state.r[7] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060164D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.r[3] += state.r[6];
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x060164C4u : 0x060164DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x060164E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x060164E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (12));
    state.pc = 0x060164E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060164E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060164E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060164E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060164EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060164ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060164EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060164F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x060164F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x060164F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 0;
    state.pc = 0x060164F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0601659Cu))));
    state.pc = 0x060164FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x060164FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x060164FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060164FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x06016500u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016500(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x06016502u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016502(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x06016504u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016504(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(0x060165A0u);
    state.pc = 0x06016506u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016506(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x060165A4u);
    state.pc = 0x06016508u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016508(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x060165A8u);
    state.pc = 0x0601650Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601650A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[13];
    state.pc = 0x06016688u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601650C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[13];
    state.pc = 0x0601650Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601650E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x06016510u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016510(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[7]) == static_cast<int32_t>(state.r[14]));
    state.pc = 0x06016512u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016512(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06016524u : 0x06016514u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016514(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060165A4u);
    state.pc = 0x06016516u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016516(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[7];
    state.pc = 0x06016518u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016518(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0601651Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601651A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[2]))));
    state.pc = 0x0601651Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601651C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0601651Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601651E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.pc = 0x06016520u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016520(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x06016522u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016522(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601650Eu : 0x06016524u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016524(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[7]) == static_cast<int32_t>(state.r[14]));
    state.pc = 0x06016526u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016526(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601652Cu : 0x06016528u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016528(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06016688u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601652C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = state.r[7];
    state.pc = 0x0601652Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601652E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] <<= 2;
    state.pc = 0x06016530u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016530(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] += state.r[11];
    state.pc = 0x06016532u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016532(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[6])));
    state.pc = 0x06016534u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016534(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x06016536u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016536(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[9] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.pc = branch_taken ? 0x0601654Au : 0x0601653Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016538(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0601653Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601653A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0601653Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601653C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601658Eu : 0x0601653Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601653E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = (!state.get_t()) ? 0x06016546u : 0x06016542u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016542(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06016648u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016546(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06016688u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601654A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[10] + 2))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[9]));
    state.pc = state.get_t() ? 0x06016558u : 0x06016554u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016554(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06016686u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016558(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06016566u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601655C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[7];
    state.r[3] <<= 2;
    state.r[3] += state.r[11];
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06016566u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016566(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[7]) == static_cast<int32_t>(state.r[14]));
    state.pc = state.get_t() ? 0x0601658Au : 0x0601656Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601656A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[7];
    state.r[0] = mem.read32(0x060165A4u);
    state.r[3] <<= 2;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[3]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x0601658Au : 0x0601657Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601657A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[7];
    state.r[3] <<= 2;
    state.r[2] = state.r[0];
    state.r[3] += state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 2))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[9]));
    state.pc = state.get_t() ? 0x0601655Cu : 0x0601658Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601658A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x06016692u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601658E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[10] + 2))));
    state.pc = 0x06016590u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016590(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060165ACu);
    state.pc = 0x06016592u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016592(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06016594u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016594(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x06016596u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016596(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06016686u : 0x06016598u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016598(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060165BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601659A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0601659Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[7];
    state.pc = 0x060165B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x060165B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x060165B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x060165B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x060165BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[7]) == static_cast<int32_t>(state.r[14]));
    state.pc = 0x060165BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060165E0u : 0x060165BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[7];
    state.pc = 0x060165C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06016770u);
    state.pc = 0x060165C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x060165C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[2]))));
    state.pc = 0x060165C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.pc = 0x060165C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060165CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x060165CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060165E0u : 0x060165CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[7];
    state.pc = 0x060165D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x060165D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x060165D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x060165D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2] + 2))));
    state.pc = 0x060165D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06016774u);
    state.pc = 0x060165DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060165DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x060165DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060165B0u : 0x060165E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x060165E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x060165E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x060165E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x060165E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x060165EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.pc = 0x060165ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x060165EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x060165F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.pc = 0x060165F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[12];
    state.pc = 0x060165F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x060165F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060165F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) == static_cast<int32_t>(state.r[9]));
    state.pc = 0x060165FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060165E4u : 0x060165FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06016630u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060165FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06016600u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016600(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[4];
    state.pc = 0x06016602u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016602(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06016604u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016604(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x06016606u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016606(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x06016608u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016608(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x0601660Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601660A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0601660Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601660C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[12];
    state.pc = 0x0601660Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601660E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[4];
    state.pc = 0x06016610u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016610(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x06016612u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016612(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x06016614u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016614(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.pc = 0x06016616u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016616(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x06016618u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016618(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x0601661Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601661A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0601661Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601661C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[12];
    state.pc = 0x0601661Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601661E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x06016620u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016620(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x06016622u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016622(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06016624u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016624(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 2))));
    state.pc = 0x06016626u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016626(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06016628u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016628(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 4))));
    state.pc = 0x0601662Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601662A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0601662Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601662C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[5] + 8);
    state.pc = 0x0601662Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601662E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[6] + 8, state.r[3]);
    state.pc = 0x06016630u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016630(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x06016632u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016632(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06016634u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016634(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.pc = 0x06016636u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016636(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x06016638u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016638(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0601663Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601663A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.pc = 0x0601663Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601663C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[12];
    state.pc = 0x0601663Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601663E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06016640u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016640(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06016642u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016642(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06016600u : 0x06016644u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016644(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x06016692u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016646(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x06016648u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016648(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[10] + 2))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[8]));
    state.pc = (!state.get_t()) ? 0x06016686u : 0x06016650u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016650(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0601665Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016654(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[7];
    state.r[3] <<= 2;
    state.r[3] += state.r[11];
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x0601665Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601665E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[7]) == static_cast<int32_t>(state.r[14]));
    state.pc = state.get_t() ? 0x06016682u : 0x06016662u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016662(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[7];
    state.r[0] = mem.read32(0x06016770u);
    state.r[3] <<= 2;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[3]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[9]));
    state.pc = (!state.get_t()) ? 0x06016682u : 0x06016670u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016670(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[7];
    state.r[2] <<= 2;
    state.r[3] = state.r[0];
    state.r[2] += state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2] + 2))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(0x06016778u);
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x06016654u : 0x06016682u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016682(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x06016692u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016686(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x06016688u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016688(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[7]) == static_cast<int32_t>(state.r[14]));
    state.pc = 0x0601668Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601668A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06016690u : 0x0601668Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601668C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06016510u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601668E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06016690u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016690(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x06016692u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016692(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06016694u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016694(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06016696u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016696(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06016698u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016698(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601669Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601669A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601669Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601669C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601669Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601669E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s31(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06016302u: bb_0th2_06016302(cpu, mem); return 4u;
        case 0x0601630Au: bb_0th2_0601630A(cpu, mem); return 2u;
        case 0x0601630Eu: bb_0th2_0601630E(cpu, mem); return 6u;
        case 0x0601631Au: bb_0th2_0601631A(cpu, mem); return 9u;
        case 0x0601632Cu: bb_0th2_0601632C(cpu, mem); return 5u;
        case 0x06016336u: bb_0th2_06016336(cpu, mem); return 2u;
        case 0x0601633Au: bb_0th2_0601633A(cpu, mem); return 1u;
        case 0x0601633Cu: bb_0th2_0601633C(cpu, mem); return 10u;
        case 0x06016350u: bb_0th2_06016350(cpu, mem); return 3u;
        case 0x06016356u: bb_0th2_06016356(cpu, mem); return 2u;
        case 0x0601635Au: bb_0th2_0601635A(cpu, mem); return 26u;
        case 0x0601638Eu: bb_0th2_0601638E(cpu, mem); return 5u;
        case 0x06016398u: bb_0th2_06016398(cpu, mem); return 7u;
        case 0x060163A6u: bb_0th2_060163A6(cpu, mem); return 4u;
        case 0x060163AEu: bb_0th2_060163AE(cpu, mem); return 2u;
        case 0x060163B2u: bb_0th2_060163B2(cpu, mem); return 2u;
        case 0x060163B4u: bb_0th2_060163B4(cpu, mem); return 1u;
        case 0x060163B6u: bb_0th2_060163B6(cpu, mem); return 1u;
        case 0x060163B8u: bb_0th2_060163B8(cpu, mem); return 1u;
        case 0x060163BAu: bb_0th2_060163BA(cpu, mem); return 1u;
        case 0x060163BCu: bb_0th2_060163BC(cpu, mem); return 1u;
        case 0x060163BEu: bb_0th2_060163BE(cpu, mem); return 1u;
        case 0x060163C0u: bb_0th2_060163C0(cpu, mem); return 1u;
        case 0x060163C2u: bb_0th2_060163C2(cpu, mem); return 1u;
        case 0x060163C4u: bb_0th2_060163C4(cpu, mem); return 1u;
        case 0x060163C6u: bb_0th2_060163C6(cpu, mem); return 1u;
        case 0x060163C8u: bb_0th2_060163C8(cpu, mem); return 1u;
        case 0x060163CAu: bb_0th2_060163CA(cpu, mem); return 1u;
        case 0x060163CCu: bb_0th2_060163CC(cpu, mem); return 1u;
        case 0x060163CEu: bb_0th2_060163CE(cpu, mem); return 1u;
        case 0x060163D0u: bb_0th2_060163D0(cpu, mem); return 1u;
        case 0x060163D2u: bb_0th2_060163D2(cpu, mem); return 1u;
        case 0x060163D4u: bb_0th2_060163D4(cpu, mem); return 2u;
        case 0x060163D8u: bb_0th2_060163D8(cpu, mem); return 1u;
        case 0x060163DAu: bb_0th2_060163DA(cpu, mem); return 1u;
        case 0x060163DCu: bb_0th2_060163DC(cpu, mem); return 1u;
        case 0x060163DEu: bb_0th2_060163DE(cpu, mem); return 1u;
        case 0x060163E0u: bb_0th2_060163E0(cpu, mem); return 1u;
        case 0x060163E2u: bb_0th2_060163E2(cpu, mem); return 1u;
        case 0x060163E4u: bb_0th2_060163E4(cpu, mem); return 1u;
        case 0x060163E6u: bb_0th2_060163E6(cpu, mem); return 1u;
        case 0x060163E8u: bb_0th2_060163E8(cpu, mem); return 1u;
        case 0x060163EAu: bb_0th2_060163EA(cpu, mem); return 1u;
        case 0x060163ECu: bb_0th2_060163EC(cpu, mem); return 1u;
        case 0x060163EEu: bb_0th2_060163EE(cpu, mem); return 1u;
        case 0x060163F0u: bb_0th2_060163F0(cpu, mem); return 1u;
        case 0x060163F2u: bb_0th2_060163F2(cpu, mem); return 1u;
        case 0x060163F4u: bb_0th2_060163F4(cpu, mem); return 1u;
        case 0x060163F6u: bb_0th2_060163F6(cpu, mem); return 1u;
        case 0x060163F8u: bb_0th2_060163F8(cpu, mem); return 1u;
        case 0x060163FAu: bb_0th2_060163FA(cpu, mem); return 1u;
        case 0x060163FCu: bb_0th2_060163FC(cpu, mem); return 1u;
        case 0x060163FEu: bb_0th2_060163FE(cpu, mem); return 2u;
        case 0x06016402u: bb_0th2_06016402(cpu, mem); return 2u;
        case 0x06016406u: bb_0th2_06016406(cpu, mem); return 1u;
        case 0x06016408u: bb_0th2_06016408(cpu, mem); return 1u;
        case 0x0601640Au: bb_0th2_0601640A(cpu, mem); return 1u;
        case 0x0601640Cu: bb_0th2_0601640C(cpu, mem); return 2u;
        case 0x0601640Eu: bb_0th2_0601640E(cpu, mem); return 1u;
        case 0x06016410u: bb_0th2_06016410(cpu, mem); return 1u;
        case 0x06016412u: bb_0th2_06016412(cpu, mem); return 1u;
        case 0x06016414u: bb_0th2_06016414(cpu, mem); return 1u;
        case 0x06016416u: bb_0th2_06016416(cpu, mem); return 1u;
        case 0x06016418u: bb_0th2_06016418(cpu, mem); return 1u;
        case 0x0601641Au: bb_0th2_0601641A(cpu, mem); return 1u;
        case 0x0601641Cu: bb_0th2_0601641C(cpu, mem); return 1u;
        case 0x0601641Eu: bb_0th2_0601641E(cpu, mem); return 1u;
        case 0x06016420u: bb_0th2_06016420(cpu, mem); return 1u;
        case 0x06016422u: bb_0th2_06016422(cpu, mem); return 1u;
        case 0x06016424u: bb_0th2_06016424(cpu, mem); return 1u;
        case 0x06016426u: bb_0th2_06016426(cpu, mem); return 2u;
        case 0x06016428u: bb_0th2_06016428(cpu, mem); return 1u;
        case 0x0601642Au: bb_0th2_0601642A(cpu, mem); return 1u;
        case 0x0601642Cu: bb_0th2_0601642C(cpu, mem); return 1u;
        case 0x0601642Eu: bb_0th2_0601642E(cpu, mem); return 1u;
        case 0x06016430u: bb_0th2_06016430(cpu, mem); return 1u;
        case 0x06016432u: bb_0th2_06016432(cpu, mem); return 2u;
        case 0x06016434u: bb_0th2_06016434(cpu, mem); return 1u;
        case 0x06016436u: bb_0th2_06016436(cpu, mem); return 1u;
        case 0x06016438u: bb_0th2_06016438(cpu, mem); return 1u;
        case 0x0601643Au: bb_0th2_0601643A(cpu, mem); return 1u;
        case 0x0601643Cu: bb_0th2_0601643C(cpu, mem); return 1u;
        case 0x0601643Eu: bb_0th2_0601643E(cpu, mem); return 1u;
        case 0x06016440u: bb_0th2_06016440(cpu, mem); return 1u;
        case 0x06016442u: bb_0th2_06016442(cpu, mem); return 1u;
        case 0x06016444u: bb_0th2_06016444(cpu, mem); return 1u;
        case 0x06016446u: bb_0th2_06016446(cpu, mem); return 1u;
        case 0x06016448u: bb_0th2_06016448(cpu, mem); return 1u;
        case 0x0601644Au: bb_0th2_0601644A(cpu, mem); return 1u;
        case 0x0601644Cu: bb_0th2_0601644C(cpu, mem); return 1u;
        case 0x0601644Eu: bb_0th2_0601644E(cpu, mem); return 1u;
        case 0x06016450u: bb_0th2_06016450(cpu, mem); return 1u;
        case 0x06016452u: bb_0th2_06016452(cpu, mem); return 2u;
        case 0x06016454u: bb_0th2_06016454(cpu, mem); return 1u;
        case 0x06016456u: bb_0th2_06016456(cpu, mem); return 1u;
        case 0x06016458u: bb_0th2_06016458(cpu, mem); return 1u;
        case 0x0601645Au: bb_0th2_0601645A(cpu, mem); return 1u;
        case 0x0601645Cu: bb_0th2_0601645C(cpu, mem); return 1u;
        case 0x0601645Eu: bb_0th2_0601645E(cpu, mem); return 1u;
        case 0x06016460u: bb_0th2_06016460(cpu, mem); return 1u;
        case 0x06016462u: bb_0th2_06016462(cpu, mem); return 1u;
        case 0x06016464u: bb_0th2_06016464(cpu, mem); return 1u;
        case 0x06016466u: bb_0th2_06016466(cpu, mem); return 1u;
        case 0x06016468u: bb_0th2_06016468(cpu, mem); return 1u;
        case 0x0601646Au: bb_0th2_0601646A(cpu, mem); return 1u;
        case 0x0601646Cu: bb_0th2_0601646C(cpu, mem); return 1u;
        case 0x0601646Eu: bb_0th2_0601646E(cpu, mem); return 1u;
        case 0x06016470u: bb_0th2_06016470(cpu, mem); return 1u;
        case 0x06016472u: bb_0th2_06016472(cpu, mem); return 2u;
        case 0x06016476u: bb_0th2_06016476(cpu, mem); return 1u;
        case 0x06016478u: bb_0th2_06016478(cpu, mem); return 1u;
        case 0x0601647Au: bb_0th2_0601647A(cpu, mem); return 1u;
        case 0x0601647Cu: bb_0th2_0601647C(cpu, mem); return 1u;
        case 0x0601647Eu: bb_0th2_0601647E(cpu, mem); return 1u;
        case 0x06016480u: bb_0th2_06016480(cpu, mem); return 1u;
        case 0x06016482u: bb_0th2_06016482(cpu, mem); return 1u;
        case 0x06016484u: bb_0th2_06016484(cpu, mem); return 1u;
        case 0x06016486u: bb_0th2_06016486(cpu, mem); return 1u;
        case 0x06016488u: bb_0th2_06016488(cpu, mem); return 1u;
        case 0x0601648Au: bb_0th2_0601648A(cpu, mem); return 1u;
        case 0x0601648Cu: bb_0th2_0601648C(cpu, mem); return 1u;
        case 0x0601648Eu: bb_0th2_0601648E(cpu, mem); return 1u;
        case 0x06016490u: bb_0th2_06016490(cpu, mem); return 1u;
        case 0x06016492u: bb_0th2_06016492(cpu, mem); return 1u;
        case 0x06016494u: bb_0th2_06016494(cpu, mem); return 1u;
        case 0x06016496u: bb_0th2_06016496(cpu, mem); return 1u;
        case 0x06016498u: bb_0th2_06016498(cpu, mem); return 1u;
        case 0x0601649Au: bb_0th2_0601649A(cpu, mem); return 1u;
        case 0x0601649Cu: bb_0th2_0601649C(cpu, mem); return 1u;
        case 0x0601649Eu: bb_0th2_0601649E(cpu, mem); return 1u;
        case 0x060164A0u: bb_0th2_060164A0(cpu, mem); return 1u;
        case 0x060164A2u: bb_0th2_060164A2(cpu, mem); return 1u;
        case 0x060164A4u: bb_0th2_060164A4(cpu, mem); return 1u;
        case 0x060164A6u: bb_0th2_060164A6(cpu, mem); return 2u;
        case 0x060164A8u: bb_0th2_060164A8(cpu, mem); return 1u;
        case 0x060164AAu: bb_0th2_060164AA(cpu, mem); return 5u;
        case 0x060164C4u: bb_0th2_060164C4(cpu, mem); return 7u;
        case 0x060164D2u: bb_0th2_060164D2(cpu, mem); return 4u;
        case 0x060164DAu: bb_0th2_060164DA(cpu, mem); return 2u;
        case 0x060164DEu: bb_0th2_060164DE(cpu, mem); return 1u;
        case 0x060164E0u: bb_0th2_060164E0(cpu, mem); return 1u;
        case 0x060164E2u: bb_0th2_060164E2(cpu, mem); return 1u;
        case 0x060164E4u: bb_0th2_060164E4(cpu, mem); return 1u;
        case 0x060164E6u: bb_0th2_060164E6(cpu, mem); return 1u;
        case 0x060164E8u: bb_0th2_060164E8(cpu, mem); return 1u;
        case 0x060164EAu: bb_0th2_060164EA(cpu, mem); return 1u;
        case 0x060164ECu: bb_0th2_060164EC(cpu, mem); return 1u;
        case 0x060164EEu: bb_0th2_060164EE(cpu, mem); return 2u;
        case 0x060164F0u: bb_0th2_060164F0(cpu, mem); return 1u;
        case 0x060164F2u: bb_0th2_060164F2(cpu, mem); return 1u;
        case 0x060164F4u: bb_0th2_060164F4(cpu, mem); return 1u;
        case 0x060164F6u: bb_0th2_060164F6(cpu, mem); return 1u;
        case 0x060164F8u: bb_0th2_060164F8(cpu, mem); return 1u;
        case 0x060164FAu: bb_0th2_060164FA(cpu, mem); return 1u;
        case 0x060164FCu: bb_0th2_060164FC(cpu, mem); return 1u;
        case 0x060164FEu: bb_0th2_060164FE(cpu, mem); return 1u;
        case 0x06016500u: bb_0th2_06016500(cpu, mem); return 1u;
        case 0x06016502u: bb_0th2_06016502(cpu, mem); return 1u;
        case 0x06016504u: bb_0th2_06016504(cpu, mem); return 1u;
        case 0x06016506u: bb_0th2_06016506(cpu, mem); return 1u;
        case 0x06016508u: bb_0th2_06016508(cpu, mem); return 1u;
        case 0x0601650Au: bb_0th2_0601650A(cpu, mem); return 2u;
        case 0x0601650Cu: bb_0th2_0601650C(cpu, mem); return 1u;
        case 0x0601650Eu: bb_0th2_0601650E(cpu, mem); return 1u;
        case 0x06016510u: bb_0th2_06016510(cpu, mem); return 1u;
        case 0x06016512u: bb_0th2_06016512(cpu, mem); return 1u;
        case 0x06016514u: bb_0th2_06016514(cpu, mem); return 1u;
        case 0x06016516u: bb_0th2_06016516(cpu, mem); return 1u;
        case 0x06016518u: bb_0th2_06016518(cpu, mem); return 1u;
        case 0x0601651Au: bb_0th2_0601651A(cpu, mem); return 1u;
        case 0x0601651Cu: bb_0th2_0601651C(cpu, mem); return 1u;
        case 0x0601651Eu: bb_0th2_0601651E(cpu, mem); return 1u;
        case 0x06016520u: bb_0th2_06016520(cpu, mem); return 1u;
        case 0x06016522u: bb_0th2_06016522(cpu, mem); return 1u;
        case 0x06016524u: bb_0th2_06016524(cpu, mem); return 1u;
        case 0x06016526u: bb_0th2_06016526(cpu, mem); return 1u;
        case 0x06016528u: bb_0th2_06016528(cpu, mem); return 2u;
        case 0x0601652Cu: bb_0th2_0601652C(cpu, mem); return 1u;
        case 0x0601652Eu: bb_0th2_0601652E(cpu, mem); return 1u;
        case 0x06016530u: bb_0th2_06016530(cpu, mem); return 1u;
        case 0x06016532u: bb_0th2_06016532(cpu, mem); return 1u;
        case 0x06016534u: bb_0th2_06016534(cpu, mem); return 1u;
        case 0x06016536u: bb_0th2_06016536(cpu, mem); return 2u;
        case 0x06016538u: bb_0th2_06016538(cpu, mem); return 1u;
        case 0x0601653Au: bb_0th2_0601653A(cpu, mem); return 1u;
        case 0x0601653Cu: bb_0th2_0601653C(cpu, mem); return 1u;
        case 0x0601653Eu: bb_0th2_0601653E(cpu, mem); return 2u;
        case 0x06016542u: bb_0th2_06016542(cpu, mem); return 2u;
        case 0x06016546u: bb_0th2_06016546(cpu, mem); return 2u;
        case 0x0601654Au: bb_0th2_0601654A(cpu, mem); return 5u;
        case 0x06016554u: bb_0th2_06016554(cpu, mem); return 2u;
        case 0x06016558u: bb_0th2_06016558(cpu, mem); return 2u;
        case 0x0601655Cu: bb_0th2_0601655C(cpu, mem); return 5u;
        case 0x06016566u: bb_0th2_06016566(cpu, mem); return 2u;
        case 0x0601656Au: bb_0th2_0601656A(cpu, mem); return 8u;
        case 0x0601657Au: bb_0th2_0601657A(cpu, mem); return 8u;
        case 0x0601658Au: bb_0th2_0601658A(cpu, mem); return 2u;
        case 0x0601658Eu: bb_0th2_0601658E(cpu, mem); return 1u;
        case 0x06016590u: bb_0th2_06016590(cpu, mem); return 1u;
        case 0x06016592u: bb_0th2_06016592(cpu, mem); return 1u;
        case 0x06016594u: bb_0th2_06016594(cpu, mem); return 1u;
        case 0x06016596u: bb_0th2_06016596(cpu, mem); return 1u;
        case 0x06016598u: bb_0th2_06016598(cpu, mem); return 2u;
        case 0x0601659Au: bb_0th2_0601659A(cpu, mem); return 1u;
        case 0x060165B0u: bb_0th2_060165B0(cpu, mem); return 1u;
        case 0x060165B2u: bb_0th2_060165B2(cpu, mem); return 1u;
        case 0x060165B4u: bb_0th2_060165B4(cpu, mem); return 1u;
        case 0x060165B6u: bb_0th2_060165B6(cpu, mem); return 1u;
        case 0x060165B8u: bb_0th2_060165B8(cpu, mem); return 1u;
        case 0x060165BAu: bb_0th2_060165BA(cpu, mem); return 1u;
        case 0x060165BCu: bb_0th2_060165BC(cpu, mem); return 1u;
        case 0x060165BEu: bb_0th2_060165BE(cpu, mem); return 1u;
        case 0x060165C0u: bb_0th2_060165C0(cpu, mem); return 1u;
        case 0x060165C2u: bb_0th2_060165C2(cpu, mem); return 1u;
        case 0x060165C4u: bb_0th2_060165C4(cpu, mem); return 1u;
        case 0x060165C6u: bb_0th2_060165C6(cpu, mem); return 1u;
        case 0x060165C8u: bb_0th2_060165C8(cpu, mem); return 1u;
        case 0x060165CAu: bb_0th2_060165CA(cpu, mem); return 1u;
        case 0x060165CCu: bb_0th2_060165CC(cpu, mem); return 1u;
        case 0x060165CEu: bb_0th2_060165CE(cpu, mem); return 1u;
        case 0x060165D0u: bb_0th2_060165D0(cpu, mem); return 1u;
        case 0x060165D2u: bb_0th2_060165D2(cpu, mem); return 1u;
        case 0x060165D4u: bb_0th2_060165D4(cpu, mem); return 1u;
        case 0x060165D6u: bb_0th2_060165D6(cpu, mem); return 1u;
        case 0x060165D8u: bb_0th2_060165D8(cpu, mem); return 1u;
        case 0x060165DAu: bb_0th2_060165DA(cpu, mem); return 1u;
        case 0x060165DCu: bb_0th2_060165DC(cpu, mem); return 1u;
        case 0x060165DEu: bb_0th2_060165DE(cpu, mem); return 1u;
        case 0x060165E0u: bb_0th2_060165E0(cpu, mem); return 2u;
        case 0x060165E2u: bb_0th2_060165E2(cpu, mem); return 1u;
        case 0x060165E4u: bb_0th2_060165E4(cpu, mem); return 1u;
        case 0x060165E6u: bb_0th2_060165E6(cpu, mem); return 1u;
        case 0x060165E8u: bb_0th2_060165E8(cpu, mem); return 1u;
        case 0x060165EAu: bb_0th2_060165EA(cpu, mem); return 1u;
        case 0x060165ECu: bb_0th2_060165EC(cpu, mem); return 1u;
        case 0x060165EEu: bb_0th2_060165EE(cpu, mem); return 1u;
        case 0x060165F0u: bb_0th2_060165F0(cpu, mem); return 1u;
        case 0x060165F2u: bb_0th2_060165F2(cpu, mem); return 1u;
        case 0x060165F4u: bb_0th2_060165F4(cpu, mem); return 1u;
        case 0x060165F6u: bb_0th2_060165F6(cpu, mem); return 1u;
        case 0x060165F8u: bb_0th2_060165F8(cpu, mem); return 1u;
        case 0x060165FAu: bb_0th2_060165FA(cpu, mem); return 1u;
        case 0x060165FCu: bb_0th2_060165FC(cpu, mem); return 2u;
        case 0x060165FEu: bb_0th2_060165FE(cpu, mem); return 1u;
        case 0x06016600u: bb_0th2_06016600(cpu, mem); return 1u;
        case 0x06016602u: bb_0th2_06016602(cpu, mem); return 1u;
        case 0x06016604u: bb_0th2_06016604(cpu, mem); return 1u;
        case 0x06016606u: bb_0th2_06016606(cpu, mem); return 1u;
        case 0x06016608u: bb_0th2_06016608(cpu, mem); return 1u;
        case 0x0601660Au: bb_0th2_0601660A(cpu, mem); return 1u;
        case 0x0601660Cu: bb_0th2_0601660C(cpu, mem); return 1u;
        case 0x0601660Eu: bb_0th2_0601660E(cpu, mem); return 1u;
        case 0x06016610u: bb_0th2_06016610(cpu, mem); return 1u;
        case 0x06016612u: bb_0th2_06016612(cpu, mem); return 1u;
        case 0x06016614u: bb_0th2_06016614(cpu, mem); return 1u;
        case 0x06016616u: bb_0th2_06016616(cpu, mem); return 1u;
        case 0x06016618u: bb_0th2_06016618(cpu, mem); return 1u;
        case 0x0601661Au: bb_0th2_0601661A(cpu, mem); return 1u;
        case 0x0601661Cu: bb_0th2_0601661C(cpu, mem); return 1u;
        case 0x0601661Eu: bb_0th2_0601661E(cpu, mem); return 1u;
        case 0x06016620u: bb_0th2_06016620(cpu, mem); return 1u;
        case 0x06016622u: bb_0th2_06016622(cpu, mem); return 1u;
        case 0x06016624u: bb_0th2_06016624(cpu, mem); return 1u;
        case 0x06016626u: bb_0th2_06016626(cpu, mem); return 1u;
        case 0x06016628u: bb_0th2_06016628(cpu, mem); return 1u;
        case 0x0601662Au: bb_0th2_0601662A(cpu, mem); return 1u;
        case 0x0601662Cu: bb_0th2_0601662C(cpu, mem); return 1u;
        case 0x0601662Eu: bb_0th2_0601662E(cpu, mem); return 1u;
        case 0x06016630u: bb_0th2_06016630(cpu, mem); return 1u;
        case 0x06016632u: bb_0th2_06016632(cpu, mem); return 1u;
        case 0x06016634u: bb_0th2_06016634(cpu, mem); return 1u;
        case 0x06016636u: bb_0th2_06016636(cpu, mem); return 1u;
        case 0x06016638u: bb_0th2_06016638(cpu, mem); return 1u;
        case 0x0601663Au: bb_0th2_0601663A(cpu, mem); return 1u;
        case 0x0601663Cu: bb_0th2_0601663C(cpu, mem); return 1u;
        case 0x0601663Eu: bb_0th2_0601663E(cpu, mem); return 1u;
        case 0x06016640u: bb_0th2_06016640(cpu, mem); return 1u;
        case 0x06016642u: bb_0th2_06016642(cpu, mem); return 1u;
        case 0x06016644u: bb_0th2_06016644(cpu, mem); return 2u;
        case 0x06016646u: bb_0th2_06016646(cpu, mem); return 1u;
        case 0x06016648u: bb_0th2_06016648(cpu, mem); return 4u;
        case 0x06016650u: bb_0th2_06016650(cpu, mem); return 2u;
        case 0x06016654u: bb_0th2_06016654(cpu, mem); return 5u;
        case 0x0601665Eu: bb_0th2_0601665E(cpu, mem); return 2u;
        case 0x06016662u: bb_0th2_06016662(cpu, mem); return 7u;
        case 0x06016670u: bb_0th2_06016670(cpu, mem); return 9u;
        case 0x06016682u: bb_0th2_06016682(cpu, mem); return 2u;
        case 0x06016686u: bb_0th2_06016686(cpu, mem); return 1u;
        case 0x06016688u: bb_0th2_06016688(cpu, mem); return 1u;
        case 0x0601668Au: bb_0th2_0601668A(cpu, mem); return 1u;
        case 0x0601668Cu: bb_0th2_0601668C(cpu, mem); return 2u;
        case 0x0601668Eu: bb_0th2_0601668E(cpu, mem); return 1u;
        case 0x06016690u: bb_0th2_06016690(cpu, mem); return 1u;
        case 0x06016692u: bb_0th2_06016692(cpu, mem); return 1u;
        case 0x06016694u: bb_0th2_06016694(cpu, mem); return 1u;
        case 0x06016696u: bb_0th2_06016696(cpu, mem); return 1u;
        case 0x06016698u: bb_0th2_06016698(cpu, mem); return 1u;
        case 0x0601669Au: bb_0th2_0601669A(cpu, mem); return 1u;
        case 0x0601669Cu: bb_0th2_0601669C(cpu, mem); return 1u;
        case 0x0601669Eu: bb_0th2_0601669E(cpu, mem); return 2u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
