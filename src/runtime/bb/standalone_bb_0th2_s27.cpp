// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0601558E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[2]);
    state.pc = 0x06015590u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015590(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015592u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015592(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06015594u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015594(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x06015596u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015596(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x06015598u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015598(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x0601559Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601559A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0601559Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601559C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[9];
    state.pc = 0x0601559Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601559E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x060155A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.pc = 0x060155A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x060155A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060155AEu : 0x060155A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x060155A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060155AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[4]));
    state.pc = 0x060155ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601558Au : 0x060155AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 8);
    state.pc = 0x060155B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[3];
    state.pc = 0x060155B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x060155B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x060155B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060155B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x060155BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[9];
    state.pc = 0x060155BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x060155BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x060155C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060156B2u : 0x060155C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[13];
    state.pc = 0x060155C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[13];
    state.pc = 0x060155C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(state.r[8]) + (1));
    state.pc = 0x060155C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[8];
    state.pc = 0x060155CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[8];
    state.pc = 0x060155CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.pc = 0x060155CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x060155D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x060155D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.pc = 0x060155D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[14];
    state.pc = 0x060155D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x060155D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x060155DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060155C6u : 0x060155DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 64;
    state.pc = 0x060155DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[8]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x060155E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060155F2u : 0x060155E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060155E6u;
    state.pc = 0x0601602Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060155F0u : 0x060155ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601601Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(state.r[8]) + (-1));
    state.pc = 0x060155F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 8);
    state.pc = 0x060155F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[3];
    state.pc = 0x060155F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x060155F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x060155FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060155FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x060155FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060155FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[9];
    state.pc = 0x06015600u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015600(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[3];
    state.pc = 0x06015602u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015602(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[4]);
    state.pc = 0x06015604u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015604(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015606u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015606(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015608u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015608(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[10];
    state.pc = 0x0601560Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601560A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[2]);
    state.pc = 0x0601560Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601560C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[4]);
    state.pc = 0x0601560Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601560E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[8];
    state.pc = 0x06015610u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015610(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15]);
    state.pc = 0x06015612u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015612(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[8];
    state.pc = 0x06015614u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015614(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x06015616u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015616(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x06015618u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015618(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[1] + 8);
    state.pc = 0x0601561Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601561A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x0601561Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601561C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x0601561Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601561E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x06015620u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015620(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[3] + 8);
    state.pc = 0x06015622u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015622(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] >= state.r[2]);
    state.pc = 0x06015624u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015624(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060156A0u : 0x06015626u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015626(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[8];
    state.pc = 0x06015628u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015628(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15]);
    state.pc = 0x0601562Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601562A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[8];
    state.pc = 0x0601562Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601562C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x0601562Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601562E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.pc = 0x06015630u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015630(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6] + 2))));
    state.pc = 0x06015632u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015632(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x06015634u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015634(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[4] + 8);
    state.pc = 0x06015636u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015636(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[0];
    state.pc = 0x06015638u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015638(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060156E8u);
    state.pc = 0x0601563Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601563A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x0601563Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601563C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0601563Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601563E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[14];
    state.pc = 0x06015640u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015640(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[5] + 4);
    state.pc = 0x06015642u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015642(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 8;
    state.pc = 0x06015644u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015644(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x06015646u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015646(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) > 0);
    state.pc = 0x06015648u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015648(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[6] += state.r[3];
    state.pc = branch_taken ? 0x06015658u : 0x0601564Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601564A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x0601564Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601564C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[6]);
    state.r[6] += 4;
    state.pc = 0x0601564Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601564E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-1));
    state.pc = 0x06015650u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015650(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5], state.r[2]);
    state.pc = 0x06015652u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015652(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) > 0);
    state.pc = 0x06015654u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015654(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    state.pc = branch_taken ? 0x0601564Cu : 0x06015658u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015656(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    state.pc = 0x06015658u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015658(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 8);
    state.pc = 0x0601565Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601565A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x0601565Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601565C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[8];
    state.pc = 0x0601565Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601565E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[8];
    state.pc = 0x06015660u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015660(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x06015662u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015662(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x06015664u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015664(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06015666u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015666(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[8];
    state.pc = 0x06015668u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015668(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x0601566Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601566A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0601566Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601566C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[14];
    state.pc = 0x0601566Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601566E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (1));
    state.pc = 0x06015670u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015670(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06015672u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015672(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[6];
    state.pc = 0x06015674u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015674(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015676u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015676(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x06015678u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015678(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0601567Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601567A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x0601567Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601567C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x0601567Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601567E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x06015680u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015680(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[14];
    state.pc = 0x06015682u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015682(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06015684u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015684(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[6] + 4, state.r[5]);
    state.pc = 0x06015686u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015686(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x06015688u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015688(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[4] + 8);
    state.pc = 0x0601568Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601568A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2] + 8);
    state.pc = 0x0601568Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601568C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] -= state.r[3];
    state.pc = 0x0601568Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601568E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[6] + 8, state.r[1]);
    state.pc = 0x06015690u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015690(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06015692u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015692(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3] + 8);
    state.pc = 0x06015694u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015694(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4] + 8, state.r[2]);
    state.pc = 0x06015696u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015696(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x06015698u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015698(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 8);
    state.pc = 0x0601569Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601569A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0601569Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601569C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060156B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601569E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060156A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060156A4u;
    state.pc = 0x0601602Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060156A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.pc = 0x060156A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060156A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060156AEu : 0x060156AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601601Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(state.r[8]) + (-1));
    state.pc = 0x0601560Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(state.r[8]) + (-1));
    state.pc = 0x060156B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.pc = 0x060156B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x060156B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[3]);
    state.pc = 0x060156B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.pc = 0x060156BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x060156BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[10];
    state.pc = 0x060156BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x060156C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x060156C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060156C8u : 0x060156C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015570u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060156C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[13];
    state.pc = 0x06015734u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[13];
    state.pc = 0x060156CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x060156CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[8];
    state.pc = 0x060156D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[8];
    state.pc = 0x060156D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x060156D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x060156D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x060156D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x060156DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[9];
    state.pc = 0x060156EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[9];
    state.pc = 0x060156DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x060156EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[4];
    state.pc = 0x060156F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x060156F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[11];
    state.pc = 0x060156F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x060156F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    state.pc = 0x060156F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = 0x060156FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015704u : 0x060156FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.pc = 0x060156FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060156FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06015700u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015700(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[5]));
    state.pc = 0x06015702u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015702(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060156ECu : 0x06015704u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015704(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06015706u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015706(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015708u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015708(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[11];
    state.pc = 0x0601570Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601570A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0601570Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601570C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x0601570Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601570E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601572Au : 0x06015710u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015710(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 1;
    state.pc = 0x06015712u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015712(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x06015714u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015714(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[8];
    state.pc = 0x06015716u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015716(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[8];
    state.pc = 0x06015718u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015718(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x0601571Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601571A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x0601571Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601571C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x0601571Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601571E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x06015720u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015720(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[9];
    state.pc = 0x06015722u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015722(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pr = 0x06015726u;
    state.pc = 0x060164F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015724(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x06015726u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015726(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015734u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015728(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0601572Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601572A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x0601572Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601572C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[11];
    state.pc = 0x0601572Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601572E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x06015730u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015730(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015732u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015732(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(state.r[8]) + (1));
    state.pc = 0x06015734u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015734(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[8];
    state.pc = 0x06015736u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015736(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[8];
    state.pc = 0x06015738u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015738(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x0601573Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601573A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x0601573Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601573C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x0601573Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601573E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x06015740u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015740(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[9];
    state.pc = 0x06015742u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015742(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06015744u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015744(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06015746u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015746(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060156CCu : 0x06015748u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015748(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06015768u);
    state.pc = 0x0601574Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601574A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06015766u))));
    state.pc = 0x0601574Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601574C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x06015810u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601574E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x06015750u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015750(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x06015752u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015752(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[4]));
    state.pc = 0x06015754u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015754(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015762u : 0x06015756u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015756(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[5];
    state.pc = 0x06015758u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015758(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06015768u);
    state.pc = 0x0601575Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601575A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0601575Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601575C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[2]))));
    state.pc = 0x0601575Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601575E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06015760u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015760(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015750u : 0x06015762u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015762(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[5];
    state.pc = 0x0601576Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015764(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[5];
    state.pc = 0x06015766u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601576C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x0601576Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601576E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[4]));
    state.pc = 0x06015770u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015770(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601577Eu : 0x06015772u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015772(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x06015774u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015774(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0601587Cu);
    state.pc = 0x06015776u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015776(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015778u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015778(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[3]))));
    state.pc = 0x0601577Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601577A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x0601577Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601577C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601576Cu : 0x0601577Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601577E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[4]));
    state.pc = 0x06015780u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015780(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015810u : 0x06015782u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015782(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[7];
    state.pc = 0x06015784u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015784(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015880u);
    state.pc = 0x06015786u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015786(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[5];
    state.pc = 0x06015788u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015788(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 8;
    state.pc = 0x0601578Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601578A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0601578Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601578C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x0601578Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601578E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 8;
    state.pc = 0x06015790u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015790(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[2]);
    state.pc = 0x06015792u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015792(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[3];
    state.pc = 0x06015794u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015794(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 2;
    state.pc = 0x06015796u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015796(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[0];
    state.pc = 0x06015798u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015798(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[1]);
    state.pc = 0x0601579Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601579A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[4];
    state.pc = 0x0601579Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601579C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] -= state.r[5];
    state.pc = 0x0601579Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601579E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] <<= 8;
    state.pc = 0x060157A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] <<= 2;
    state.pc = 0x060157A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[8]) >= 0);
    state.pc = 0x060157A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060157A8u : 0x060157A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(state.r[8]) + (3));
    state.pc = 0x060157A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[8] & 1);
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(state.r[8]) >> 1);
    state.pc = 0x060157AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[8] & 1);
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(state.r[8]) >> 1);
    state.pc = 0x060157ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[8]) > 0);
    state.pc = 0x060157AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060157CAu : 0x060157B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.pc = 0x060157B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(state.r[8]) + (-1));
    state.pc = 0x060157B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    state.pc = 0x060157B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[8]) > 0);
    state.pc = 0x060157B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[3]);
    state.pc = 0x060157BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-4));
    state.pc = 0x060157BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x060157BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (4));
    state.pc = 0x060157C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x060157C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-4));
    state.pc = 0x060157C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[2]);
    state.pc = 0x060157C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[1]);
    state.pc = 0x060157C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060157B0u : 0x060157CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[5];
    state.pc = 0x060157CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[8]) >= static_cast<int32_t>(state.r[4]));
    state.pc = 0x060157CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] = state.r[7];
    state.pc = branch_taken ? 0x060157FAu : 0x060157D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[7];
    state.pc = 0x060157D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x060157D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060157D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[6];
    state.pc = 0x060157D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[8];
    state.pc = 0x060157DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x060157DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[6];
    state.pc = 0x060157DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[8];
    state.pc = 0x060157E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x060157E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(state.r[8]) + (1));
    state.pc = 0x060157E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060157E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x060157E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x060157EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060157ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[6];
    state.pc = 0x060157EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[6];
    state.pc = 0x060157F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + 2))));
    state.pc = 0x060157F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[8]) >= static_cast<int32_t>(state.r[4]));
    state.pc = 0x060157F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060157F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = branch_taken ? 0x060157D2u : 0x060157FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x060157FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[4]));
    state.pc = 0x060157FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601580Cu : 0x060157FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060157FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x06015800u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015800(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x06015802u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015802(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015804u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s27(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0601558Eu: bb_0th2_0601558E(cpu, mem); return 1u;
        case 0x06015590u: bb_0th2_06015590(cpu, mem); return 1u;
        case 0x06015592u: bb_0th2_06015592(cpu, mem); return 1u;
        case 0x06015594u: bb_0th2_06015594(cpu, mem); return 1u;
        case 0x06015596u: bb_0th2_06015596(cpu, mem); return 1u;
        case 0x06015598u: bb_0th2_06015598(cpu, mem); return 1u;
        case 0x0601559Au: bb_0th2_0601559A(cpu, mem); return 1u;
        case 0x0601559Cu: bb_0th2_0601559C(cpu, mem); return 1u;
        case 0x0601559Eu: bb_0th2_0601559E(cpu, mem); return 1u;
        case 0x060155A0u: bb_0th2_060155A0(cpu, mem); return 1u;
        case 0x060155A2u: bb_0th2_060155A2(cpu, mem); return 1u;
        case 0x060155A4u: bb_0th2_060155A4(cpu, mem); return 1u;
        case 0x060155A6u: bb_0th2_060155A6(cpu, mem); return 1u;
        case 0x060155A8u: bb_0th2_060155A8(cpu, mem); return 1u;
        case 0x060155AAu: bb_0th2_060155AA(cpu, mem); return 1u;
        case 0x060155ACu: bb_0th2_060155AC(cpu, mem); return 1u;
        case 0x060155AEu: bb_0th2_060155AE(cpu, mem); return 1u;
        case 0x060155B0u: bb_0th2_060155B0(cpu, mem); return 1u;
        case 0x060155B2u: bb_0th2_060155B2(cpu, mem); return 1u;
        case 0x060155B4u: bb_0th2_060155B4(cpu, mem); return 1u;
        case 0x060155B6u: bb_0th2_060155B6(cpu, mem); return 1u;
        case 0x060155B8u: bb_0th2_060155B8(cpu, mem); return 1u;
        case 0x060155BAu: bb_0th2_060155BA(cpu, mem); return 1u;
        case 0x060155BCu: bb_0th2_060155BC(cpu, mem); return 1u;
        case 0x060155BEu: bb_0th2_060155BE(cpu, mem); return 1u;
        case 0x060155C0u: bb_0th2_060155C0(cpu, mem); return 1u;
        case 0x060155C2u: bb_0th2_060155C2(cpu, mem); return 2u;
        case 0x060155C4u: bb_0th2_060155C4(cpu, mem); return 1u;
        case 0x060155C6u: bb_0th2_060155C6(cpu, mem); return 1u;
        case 0x060155C8u: bb_0th2_060155C8(cpu, mem); return 1u;
        case 0x060155CAu: bb_0th2_060155CA(cpu, mem); return 1u;
        case 0x060155CCu: bb_0th2_060155CC(cpu, mem); return 1u;
        case 0x060155CEu: bb_0th2_060155CE(cpu, mem); return 1u;
        case 0x060155D0u: bb_0th2_060155D0(cpu, mem); return 1u;
        case 0x060155D2u: bb_0th2_060155D2(cpu, mem); return 1u;
        case 0x060155D4u: bb_0th2_060155D4(cpu, mem); return 1u;
        case 0x060155D6u: bb_0th2_060155D6(cpu, mem); return 1u;
        case 0x060155D8u: bb_0th2_060155D8(cpu, mem); return 1u;
        case 0x060155DAu: bb_0th2_060155DA(cpu, mem); return 1u;
        case 0x060155DCu: bb_0th2_060155DC(cpu, mem); return 1u;
        case 0x060155DEu: bb_0th2_060155DE(cpu, mem); return 1u;
        case 0x060155E0u: bb_0th2_060155E0(cpu, mem); return 1u;
        case 0x060155E2u: bb_0th2_060155E2(cpu, mem); return 2u;
        case 0x060155E6u: bb_0th2_060155E6(cpu, mem); return 3u;
        case 0x060155ECu: bb_0th2_060155EC(cpu, mem); return 2u;
        case 0x060155F0u: bb_0th2_060155F0(cpu, mem); return 1u;
        case 0x060155F2u: bb_0th2_060155F2(cpu, mem); return 1u;
        case 0x060155F4u: bb_0th2_060155F4(cpu, mem); return 1u;
        case 0x060155F6u: bb_0th2_060155F6(cpu, mem); return 1u;
        case 0x060155F8u: bb_0th2_060155F8(cpu, mem); return 1u;
        case 0x060155FAu: bb_0th2_060155FA(cpu, mem); return 1u;
        case 0x060155FCu: bb_0th2_060155FC(cpu, mem); return 1u;
        case 0x060155FEu: bb_0th2_060155FE(cpu, mem); return 1u;
        case 0x06015600u: bb_0th2_06015600(cpu, mem); return 1u;
        case 0x06015602u: bb_0th2_06015602(cpu, mem); return 1u;
        case 0x06015604u: bb_0th2_06015604(cpu, mem); return 1u;
        case 0x06015606u: bb_0th2_06015606(cpu, mem); return 1u;
        case 0x06015608u: bb_0th2_06015608(cpu, mem); return 1u;
        case 0x0601560Au: bb_0th2_0601560A(cpu, mem); return 1u;
        case 0x0601560Cu: bb_0th2_0601560C(cpu, mem); return 1u;
        case 0x0601560Eu: bb_0th2_0601560E(cpu, mem); return 1u;
        case 0x06015610u: bb_0th2_06015610(cpu, mem); return 1u;
        case 0x06015612u: bb_0th2_06015612(cpu, mem); return 1u;
        case 0x06015614u: bb_0th2_06015614(cpu, mem); return 1u;
        case 0x06015616u: bb_0th2_06015616(cpu, mem); return 1u;
        case 0x06015618u: bb_0th2_06015618(cpu, mem); return 1u;
        case 0x0601561Au: bb_0th2_0601561A(cpu, mem); return 1u;
        case 0x0601561Cu: bb_0th2_0601561C(cpu, mem); return 1u;
        case 0x0601561Eu: bb_0th2_0601561E(cpu, mem); return 1u;
        case 0x06015620u: bb_0th2_06015620(cpu, mem); return 1u;
        case 0x06015622u: bb_0th2_06015622(cpu, mem); return 1u;
        case 0x06015624u: bb_0th2_06015624(cpu, mem); return 1u;
        case 0x06015626u: bb_0th2_06015626(cpu, mem); return 1u;
        case 0x06015628u: bb_0th2_06015628(cpu, mem); return 1u;
        case 0x0601562Au: bb_0th2_0601562A(cpu, mem); return 1u;
        case 0x0601562Cu: bb_0th2_0601562C(cpu, mem); return 1u;
        case 0x0601562Eu: bb_0th2_0601562E(cpu, mem); return 1u;
        case 0x06015630u: bb_0th2_06015630(cpu, mem); return 1u;
        case 0x06015632u: bb_0th2_06015632(cpu, mem); return 1u;
        case 0x06015634u: bb_0th2_06015634(cpu, mem); return 1u;
        case 0x06015636u: bb_0th2_06015636(cpu, mem); return 1u;
        case 0x06015638u: bb_0th2_06015638(cpu, mem); return 1u;
        case 0x0601563Au: bb_0th2_0601563A(cpu, mem); return 1u;
        case 0x0601563Cu: bb_0th2_0601563C(cpu, mem); return 1u;
        case 0x0601563Eu: bb_0th2_0601563E(cpu, mem); return 1u;
        case 0x06015640u: bb_0th2_06015640(cpu, mem); return 1u;
        case 0x06015642u: bb_0th2_06015642(cpu, mem); return 1u;
        case 0x06015644u: bb_0th2_06015644(cpu, mem); return 1u;
        case 0x06015646u: bb_0th2_06015646(cpu, mem); return 1u;
        case 0x06015648u: bb_0th2_06015648(cpu, mem); return 2u;
        case 0x0601564Au: bb_0th2_0601564A(cpu, mem); return 1u;
        case 0x0601564Cu: bb_0th2_0601564C(cpu, mem); return 1u;
        case 0x0601564Eu: bb_0th2_0601564E(cpu, mem); return 1u;
        case 0x06015650u: bb_0th2_06015650(cpu, mem); return 1u;
        case 0x06015652u: bb_0th2_06015652(cpu, mem); return 1u;
        case 0x06015654u: bb_0th2_06015654(cpu, mem); return 2u;
        case 0x06015656u: bb_0th2_06015656(cpu, mem); return 1u;
        case 0x06015658u: bb_0th2_06015658(cpu, mem); return 1u;
        case 0x0601565Au: bb_0th2_0601565A(cpu, mem); return 1u;
        case 0x0601565Cu: bb_0th2_0601565C(cpu, mem); return 1u;
        case 0x0601565Eu: bb_0th2_0601565E(cpu, mem); return 1u;
        case 0x06015660u: bb_0th2_06015660(cpu, mem); return 1u;
        case 0x06015662u: bb_0th2_06015662(cpu, mem); return 1u;
        case 0x06015664u: bb_0th2_06015664(cpu, mem); return 1u;
        case 0x06015666u: bb_0th2_06015666(cpu, mem); return 1u;
        case 0x06015668u: bb_0th2_06015668(cpu, mem); return 1u;
        case 0x0601566Au: bb_0th2_0601566A(cpu, mem); return 1u;
        case 0x0601566Cu: bb_0th2_0601566C(cpu, mem); return 1u;
        case 0x0601566Eu: bb_0th2_0601566E(cpu, mem); return 1u;
        case 0x06015670u: bb_0th2_06015670(cpu, mem); return 1u;
        case 0x06015672u: bb_0th2_06015672(cpu, mem); return 1u;
        case 0x06015674u: bb_0th2_06015674(cpu, mem); return 1u;
        case 0x06015676u: bb_0th2_06015676(cpu, mem); return 1u;
        case 0x06015678u: bb_0th2_06015678(cpu, mem); return 1u;
        case 0x0601567Au: bb_0th2_0601567A(cpu, mem); return 1u;
        case 0x0601567Cu: bb_0th2_0601567C(cpu, mem); return 1u;
        case 0x0601567Eu: bb_0th2_0601567E(cpu, mem); return 1u;
        case 0x06015680u: bb_0th2_06015680(cpu, mem); return 1u;
        case 0x06015682u: bb_0th2_06015682(cpu, mem); return 1u;
        case 0x06015684u: bb_0th2_06015684(cpu, mem); return 1u;
        case 0x06015686u: bb_0th2_06015686(cpu, mem); return 1u;
        case 0x06015688u: bb_0th2_06015688(cpu, mem); return 1u;
        case 0x0601568Au: bb_0th2_0601568A(cpu, mem); return 1u;
        case 0x0601568Cu: bb_0th2_0601568C(cpu, mem); return 1u;
        case 0x0601568Eu: bb_0th2_0601568E(cpu, mem); return 1u;
        case 0x06015690u: bb_0th2_06015690(cpu, mem); return 1u;
        case 0x06015692u: bb_0th2_06015692(cpu, mem); return 1u;
        case 0x06015694u: bb_0th2_06015694(cpu, mem); return 1u;
        case 0x06015696u: bb_0th2_06015696(cpu, mem); return 1u;
        case 0x06015698u: bb_0th2_06015698(cpu, mem); return 1u;
        case 0x0601569Au: bb_0th2_0601569A(cpu, mem); return 1u;
        case 0x0601569Cu: bb_0th2_0601569C(cpu, mem); return 2u;
        case 0x0601569Eu: bb_0th2_0601569E(cpu, mem); return 1u;
        case 0x060156A0u: bb_0th2_060156A0(cpu, mem); return 2u;
        case 0x060156A2u: bb_0th2_060156A2(cpu, mem); return 1u;
        case 0x060156A4u: bb_0th2_060156A4(cpu, mem); return 1u;
        case 0x060156A6u: bb_0th2_060156A6(cpu, mem); return 1u;
        case 0x060156A8u: bb_0th2_060156A8(cpu, mem); return 1u;
        case 0x060156AAu: bb_0th2_060156AA(cpu, mem); return 2u;
        case 0x060156AEu: bb_0th2_060156AE(cpu, mem); return 2u;
        case 0x060156B0u: bb_0th2_060156B0(cpu, mem); return 1u;
        case 0x060156B2u: bb_0th2_060156B2(cpu, mem); return 1u;
        case 0x060156B4u: bb_0th2_060156B4(cpu, mem); return 1u;
        case 0x060156B6u: bb_0th2_060156B6(cpu, mem); return 1u;
        case 0x060156B8u: bb_0th2_060156B8(cpu, mem); return 1u;
        case 0x060156BAu: bb_0th2_060156BA(cpu, mem); return 1u;
        case 0x060156BCu: bb_0th2_060156BC(cpu, mem); return 1u;
        case 0x060156BEu: bb_0th2_060156BE(cpu, mem); return 1u;
        case 0x060156C0u: bb_0th2_060156C0(cpu, mem); return 1u;
        case 0x060156C2u: bb_0th2_060156C2(cpu, mem); return 1u;
        case 0x060156C4u: bb_0th2_060156C4(cpu, mem); return 2u;
        case 0x060156C6u: bb_0th2_060156C6(cpu, mem); return 1u;
        case 0x060156C8u: bb_0th2_060156C8(cpu, mem); return 2u;
        case 0x060156CAu: bb_0th2_060156CA(cpu, mem); return 1u;
        case 0x060156CCu: bb_0th2_060156CC(cpu, mem); return 1u;
        case 0x060156CEu: bb_0th2_060156CE(cpu, mem); return 1u;
        case 0x060156D0u: bb_0th2_060156D0(cpu, mem); return 1u;
        case 0x060156D2u: bb_0th2_060156D2(cpu, mem); return 1u;
        case 0x060156D4u: bb_0th2_060156D4(cpu, mem); return 1u;
        case 0x060156D6u: bb_0th2_060156D6(cpu, mem); return 1u;
        case 0x060156D8u: bb_0th2_060156D8(cpu, mem); return 1u;
        case 0x060156DAu: bb_0th2_060156DA(cpu, mem); return 2u;
        case 0x060156DCu: bb_0th2_060156DC(cpu, mem); return 1u;
        case 0x060156ECu: bb_0th2_060156EC(cpu, mem); return 1u;
        case 0x060156EEu: bb_0th2_060156EE(cpu, mem); return 1u;
        case 0x060156F0u: bb_0th2_060156F0(cpu, mem); return 1u;
        case 0x060156F2u: bb_0th2_060156F2(cpu, mem); return 1u;
        case 0x060156F4u: bb_0th2_060156F4(cpu, mem); return 1u;
        case 0x060156F6u: bb_0th2_060156F6(cpu, mem); return 1u;
        case 0x060156F8u: bb_0th2_060156F8(cpu, mem); return 1u;
        case 0x060156FAu: bb_0th2_060156FA(cpu, mem); return 1u;
        case 0x060156FCu: bb_0th2_060156FC(cpu, mem); return 1u;
        case 0x060156FEu: bb_0th2_060156FE(cpu, mem); return 1u;
        case 0x06015700u: bb_0th2_06015700(cpu, mem); return 1u;
        case 0x06015702u: bb_0th2_06015702(cpu, mem); return 1u;
        case 0x06015704u: bb_0th2_06015704(cpu, mem); return 1u;
        case 0x06015706u: bb_0th2_06015706(cpu, mem); return 1u;
        case 0x06015708u: bb_0th2_06015708(cpu, mem); return 1u;
        case 0x0601570Au: bb_0th2_0601570A(cpu, mem); return 1u;
        case 0x0601570Cu: bb_0th2_0601570C(cpu, mem); return 1u;
        case 0x0601570Eu: bb_0th2_0601570E(cpu, mem); return 1u;
        case 0x06015710u: bb_0th2_06015710(cpu, mem); return 1u;
        case 0x06015712u: bb_0th2_06015712(cpu, mem); return 1u;
        case 0x06015714u: bb_0th2_06015714(cpu, mem); return 1u;
        case 0x06015716u: bb_0th2_06015716(cpu, mem); return 1u;
        case 0x06015718u: bb_0th2_06015718(cpu, mem); return 1u;
        case 0x0601571Au: bb_0th2_0601571A(cpu, mem); return 1u;
        case 0x0601571Cu: bb_0th2_0601571C(cpu, mem); return 1u;
        case 0x0601571Eu: bb_0th2_0601571E(cpu, mem); return 1u;
        case 0x06015720u: bb_0th2_06015720(cpu, mem); return 1u;
        case 0x06015722u: bb_0th2_06015722(cpu, mem); return 2u;
        case 0x06015724u: bb_0th2_06015724(cpu, mem); return 1u;
        case 0x06015726u: bb_0th2_06015726(cpu, mem); return 2u;
        case 0x06015728u: bb_0th2_06015728(cpu, mem); return 1u;
        case 0x0601572Au: bb_0th2_0601572A(cpu, mem); return 1u;
        case 0x0601572Cu: bb_0th2_0601572C(cpu, mem); return 1u;
        case 0x0601572Eu: bb_0th2_0601572E(cpu, mem); return 1u;
        case 0x06015730u: bb_0th2_06015730(cpu, mem); return 1u;
        case 0x06015732u: bb_0th2_06015732(cpu, mem); return 1u;
        case 0x06015734u: bb_0th2_06015734(cpu, mem); return 1u;
        case 0x06015736u: bb_0th2_06015736(cpu, mem); return 1u;
        case 0x06015738u: bb_0th2_06015738(cpu, mem); return 1u;
        case 0x0601573Au: bb_0th2_0601573A(cpu, mem); return 1u;
        case 0x0601573Cu: bb_0th2_0601573C(cpu, mem); return 1u;
        case 0x0601573Eu: bb_0th2_0601573E(cpu, mem); return 1u;
        case 0x06015740u: bb_0th2_06015740(cpu, mem); return 1u;
        case 0x06015742u: bb_0th2_06015742(cpu, mem); return 1u;
        case 0x06015744u: bb_0th2_06015744(cpu, mem); return 1u;
        case 0x06015746u: bb_0th2_06015746(cpu, mem); return 1u;
        case 0x06015748u: bb_0th2_06015748(cpu, mem); return 1u;
        case 0x0601574Au: bb_0th2_0601574A(cpu, mem); return 1u;
        case 0x0601574Cu: bb_0th2_0601574C(cpu, mem); return 2u;
        case 0x0601574Eu: bb_0th2_0601574E(cpu, mem); return 1u;
        case 0x06015750u: bb_0th2_06015750(cpu, mem); return 1u;
        case 0x06015752u: bb_0th2_06015752(cpu, mem); return 1u;
        case 0x06015754u: bb_0th2_06015754(cpu, mem); return 1u;
        case 0x06015756u: bb_0th2_06015756(cpu, mem); return 1u;
        case 0x06015758u: bb_0th2_06015758(cpu, mem); return 1u;
        case 0x0601575Au: bb_0th2_0601575A(cpu, mem); return 1u;
        case 0x0601575Cu: bb_0th2_0601575C(cpu, mem); return 1u;
        case 0x0601575Eu: bb_0th2_0601575E(cpu, mem); return 1u;
        case 0x06015760u: bb_0th2_06015760(cpu, mem); return 1u;
        case 0x06015762u: bb_0th2_06015762(cpu, mem); return 2u;
        case 0x06015764u: bb_0th2_06015764(cpu, mem); return 1u;
        case 0x0601576Cu: bb_0th2_0601576C(cpu, mem); return 1u;
        case 0x0601576Eu: bb_0th2_0601576E(cpu, mem); return 1u;
        case 0x06015770u: bb_0th2_06015770(cpu, mem); return 1u;
        case 0x06015772u: bb_0th2_06015772(cpu, mem); return 1u;
        case 0x06015774u: bb_0th2_06015774(cpu, mem); return 1u;
        case 0x06015776u: bb_0th2_06015776(cpu, mem); return 1u;
        case 0x06015778u: bb_0th2_06015778(cpu, mem); return 1u;
        case 0x0601577Au: bb_0th2_0601577A(cpu, mem); return 1u;
        case 0x0601577Cu: bb_0th2_0601577C(cpu, mem); return 1u;
        case 0x0601577Eu: bb_0th2_0601577E(cpu, mem); return 1u;
        case 0x06015780u: bb_0th2_06015780(cpu, mem); return 1u;
        case 0x06015782u: bb_0th2_06015782(cpu, mem); return 1u;
        case 0x06015784u: bb_0th2_06015784(cpu, mem); return 1u;
        case 0x06015786u: bb_0th2_06015786(cpu, mem); return 1u;
        case 0x06015788u: bb_0th2_06015788(cpu, mem); return 1u;
        case 0x0601578Au: bb_0th2_0601578A(cpu, mem); return 1u;
        case 0x0601578Cu: bb_0th2_0601578C(cpu, mem); return 1u;
        case 0x0601578Eu: bb_0th2_0601578E(cpu, mem); return 1u;
        case 0x06015790u: bb_0th2_06015790(cpu, mem); return 1u;
        case 0x06015792u: bb_0th2_06015792(cpu, mem); return 1u;
        case 0x06015794u: bb_0th2_06015794(cpu, mem); return 1u;
        case 0x06015796u: bb_0th2_06015796(cpu, mem); return 1u;
        case 0x06015798u: bb_0th2_06015798(cpu, mem); return 1u;
        case 0x0601579Au: bb_0th2_0601579A(cpu, mem); return 1u;
        case 0x0601579Cu: bb_0th2_0601579C(cpu, mem); return 1u;
        case 0x0601579Eu: bb_0th2_0601579E(cpu, mem); return 1u;
        case 0x060157A0u: bb_0th2_060157A0(cpu, mem); return 1u;
        case 0x060157A2u: bb_0th2_060157A2(cpu, mem); return 1u;
        case 0x060157A4u: bb_0th2_060157A4(cpu, mem); return 1u;
        case 0x060157A6u: bb_0th2_060157A6(cpu, mem); return 1u;
        case 0x060157A8u: bb_0th2_060157A8(cpu, mem); return 1u;
        case 0x060157AAu: bb_0th2_060157AA(cpu, mem); return 1u;
        case 0x060157ACu: bb_0th2_060157AC(cpu, mem); return 1u;
        case 0x060157AEu: bb_0th2_060157AE(cpu, mem); return 1u;
        case 0x060157B0u: bb_0th2_060157B0(cpu, mem); return 1u;
        case 0x060157B2u: bb_0th2_060157B2(cpu, mem); return 1u;
        case 0x060157B4u: bb_0th2_060157B4(cpu, mem); return 1u;
        case 0x060157B6u: bb_0th2_060157B6(cpu, mem); return 1u;
        case 0x060157B8u: bb_0th2_060157B8(cpu, mem); return 1u;
        case 0x060157BAu: bb_0th2_060157BA(cpu, mem); return 1u;
        case 0x060157BCu: bb_0th2_060157BC(cpu, mem); return 1u;
        case 0x060157BEu: bb_0th2_060157BE(cpu, mem); return 1u;
        case 0x060157C0u: bb_0th2_060157C0(cpu, mem); return 1u;
        case 0x060157C2u: bb_0th2_060157C2(cpu, mem); return 1u;
        case 0x060157C4u: bb_0th2_060157C4(cpu, mem); return 1u;
        case 0x060157C6u: bb_0th2_060157C6(cpu, mem); return 1u;
        case 0x060157C8u: bb_0th2_060157C8(cpu, mem); return 1u;
        case 0x060157CAu: bb_0th2_060157CA(cpu, mem); return 1u;
        case 0x060157CCu: bb_0th2_060157CC(cpu, mem); return 1u;
        case 0x060157CEu: bb_0th2_060157CE(cpu, mem); return 2u;
        case 0x060157D0u: bb_0th2_060157D0(cpu, mem); return 1u;
        case 0x060157D2u: bb_0th2_060157D2(cpu, mem); return 1u;
        case 0x060157D4u: bb_0th2_060157D4(cpu, mem); return 1u;
        case 0x060157D6u: bb_0th2_060157D6(cpu, mem); return 1u;
        case 0x060157D8u: bb_0th2_060157D8(cpu, mem); return 1u;
        case 0x060157DAu: bb_0th2_060157DA(cpu, mem); return 1u;
        case 0x060157DCu: bb_0th2_060157DC(cpu, mem); return 1u;
        case 0x060157DEu: bb_0th2_060157DE(cpu, mem); return 1u;
        case 0x060157E0u: bb_0th2_060157E0(cpu, mem); return 1u;
        case 0x060157E2u: bb_0th2_060157E2(cpu, mem); return 1u;
        case 0x060157E4u: bb_0th2_060157E4(cpu, mem); return 1u;
        case 0x060157E6u: bb_0th2_060157E6(cpu, mem); return 1u;
        case 0x060157E8u: bb_0th2_060157E8(cpu, mem); return 1u;
        case 0x060157EAu: bb_0th2_060157EA(cpu, mem); return 1u;
        case 0x060157ECu: bb_0th2_060157EC(cpu, mem); return 1u;
        case 0x060157EEu: bb_0th2_060157EE(cpu, mem); return 1u;
        case 0x060157F0u: bb_0th2_060157F0(cpu, mem); return 1u;
        case 0x060157F2u: bb_0th2_060157F2(cpu, mem); return 1u;
        case 0x060157F4u: bb_0th2_060157F4(cpu, mem); return 1u;
        case 0x060157F6u: bb_0th2_060157F6(cpu, mem); return 2u;
        case 0x060157F8u: bb_0th2_060157F8(cpu, mem); return 1u;
        case 0x060157FAu: bb_0th2_060157FA(cpu, mem); return 1u;
        case 0x060157FCu: bb_0th2_060157FC(cpu, mem); return 1u;
        case 0x060157FEu: bb_0th2_060157FE(cpu, mem); return 1u;
        case 0x06015800u: bb_0th2_06015800(cpu, mem); return 1u;
        case 0x06015802u: bb_0th2_06015802(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
