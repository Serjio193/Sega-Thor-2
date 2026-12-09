// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06009600(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060096FEu))));
    state.pc = 0x06009602u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009602(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[0];
    state.pc = 0x06009604u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009604(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06009606u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009606(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06009608u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009608(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06009700u))));
    state.pc = 0x0600960Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600960A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    state.pc = 0x0600960Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600960C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600960Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600960E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06009610u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009610(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (6));
    state.pc = 0x06009612u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009612(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x06009614u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009614(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06009616u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009616(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (8));
    state.pc = 0x06009618u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009618(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06009702u))));
    state.pc = 0x0600961Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600961A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x0600961Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600961C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[6]));
    state.pc = 0x0600961Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600961E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06009620u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009620(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 16, state.r[4]);
    state.pc = 0x06009622u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009622(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (10));
    state.pc = 0x06009624u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009624(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x06009626u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009626(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 8;
    state.pc = 0x06009628u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009628(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0600962Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600962A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[1];
    state.pc = 0x0600962Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600962C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0600962Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600962E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[9])));
    state.pc = 0x06009630u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009630(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06009704u))));
    state.pc = 0x06009632u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009632(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06009634u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009634(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060096A4u : 0x06009636u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009636(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.r[4] = mem.read32(state.r[15] + 16);
    state.r[4] <<= 2;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    const uint32_t branch_reg = state.r[12];
    state.r[4] += state.r[11];
    state.pr = 0x06009642u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009642(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    state.pc = 0x06009644u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009644(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 16, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06009646u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009646(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x06009648u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009648(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x0600964Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600964A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0600964Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600964C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] += state.r[10];
    state.pr = 0x06009650u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600964E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[10];
    state.pc = 0x06009650u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009650(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    state.pc = 0x06009652u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009652(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x06009654u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009654(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06009656u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009656(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = state.r[11];
    state.pr = 0x0600965Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009658(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[11];
    state.pc = 0x0600965Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600965A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[0];
    state.pc = 0x0600965Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600965C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x0600965Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600965E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = state.r[10];
    state.pr = 0x06009662u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009660(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[10];
    state.pc = 0x06009662u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009662(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x06009664u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009664(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06009666u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009666(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 20;
    state.pc = 0x06009668u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009668(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x0600966Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600966A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0600966Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600966C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] >>= 2;
    state.pc = 0x0600966Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600966E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x06009670u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009670(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06009672u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009672(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06009674u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009674(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x06009676u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009676(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (12));
    state.pc = 0x06009678u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009678(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[11];
    state.pc = 0x0600967Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600967A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600967Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600967C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0600967Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600967E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (20));
    state.pc = 0x06009680u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009680(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 16))));
    state.pc = 0x06009682u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009682(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.pc = 0x06009684u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009684(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x06009686u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009686(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[2];
    state.pc = 0x06009688u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009688(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600968Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600968A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0600968Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600968C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x0600968Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600968E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (14));
    state.pc = 0x06009690u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009690(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[4];
    state.pc = 0x06009692u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009692(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06009694u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009694(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06009696u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009696(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (22));
    state.pc = 0x06009698u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009698(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600969Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600969A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x0600969Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600969C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[2];
    state.pc = 0x0600969Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600969E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060096A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060096C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060096A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060096A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 20;
    state.pc = 0x060096A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x060096AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060096ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x060096AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060096B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060096B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (12));
    state.pc = 0x060096B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x060096B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[11];
    state.pc = 0x060096B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060096BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060096BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x060096BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (14));
    state.pc = 0x060096C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[10];
    state.pc = 0x060096C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060096C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[8]))));
    state.pc = 0x060096C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06009706u))));
    state.pc = 0x060096C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x060096CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (8));
    state.pc = branch_taken ? 0x060096DAu : 0x060096CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (8));
    state.pc = 0x060096CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14]);
    state.pc = 0x060096D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (32));
    state.pc = 0x060096D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[1]);
    state.pc = 0x060096D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[8]))));
    state.pc = 0x060096D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x060096D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[8], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060096DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 12))));
    state.pc = 0x060096DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    state.pc = 0x060096DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15] + 12, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060096E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.pc = 0x060096E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= 0);
    state.pc = 0x060096E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060096EAu : 0x060096E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06009586u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060096EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (24));
    state.pc = 0x060096ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060096EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060096F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060096F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060096F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060096F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060096F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060096FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060096FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06009700u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009808(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0600980Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600980A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 0;
    state.pc = 0x0600980Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600980C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009914u);
    state.pc = 0x0600980Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600980E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06009810u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009810(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06009812u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009812(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = 1;
    state.pc = 0x06009814u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009814(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06009816u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009816(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[14]);
    state.pc = 0x06009818u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009818(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009918u);
    state.pc = 0x0600981Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600981A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x0600981Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600981C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600991Cu);
    state.pc = 0x0600981Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600981E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x06009820u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009820(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009920u);
    state.pc = 0x06009822u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009822(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06009824u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009824(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009924u);
    state.pc = 0x06009826u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009826(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06009828u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009828(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06009928u);
    state.pc = 0x0600982Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600982A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600982Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600982C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600992Cu);
    state.pc = 0x0600982Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600982E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06009830u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009830(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009930u);
    state.pc = 0x06009832u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009832(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06009834u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009834(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06009934u);
    state.pc = 0x06009836u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009836(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x06009838u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009838(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009938u);
    state.pc = 0x0600983Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600983A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600983Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600983C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600993Cu);
    state.pc = 0x0600983Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600983E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06009840u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009840(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06009940u);
    state.pc = 0x06009842u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009842(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06009844u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009844(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009944u);
    state.pc = 0x06009846u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009846(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06009848u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009848(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009948u);
    state.pc = 0x0600984Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600984A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x0600984Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600984C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600994Cu);
    state.pc = 0x0600984Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600984E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06009950u);
    state.pc = 0x06009850u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009850(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[6];
    state.pc = 0x06009852u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009852(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[14];
    state.pc = 0x06009854u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009854(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[6];
    state.pc = 0x06009856u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009856(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (64));
    state.pc = 0x06009858u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009858(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[5]);
    state.pc = 0x0600985Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600985A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pc = branch_taken ? 0x0600986Au : 0x0600985Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600985C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600985Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600985E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06009860u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009860(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x06009862u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009862(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06009864u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009864(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x06009866u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009866(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[5]);
    state.pc = 0x06009868u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009868(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600985Eu : 0x0600986Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600986A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06009954u);
    state.pc = 0x0600986Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600986C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[6];
    state.pc = 0x0600986Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600986E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[6];
    state.pc = 0x06009870u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009870(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (16));
    state.pc = 0x06009872u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009872(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[5]);
    state.pc = 0x06009874u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009874(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06009882u : 0x06009876u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009876(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06009878u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009878(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x0600987Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600987A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600987Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600987C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x0600987Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600987E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[5]);
    state.pc = 0x06009880u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009880(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06009876u : 0x06009882u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009882(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06009958u);
    state.pc = 0x06009884u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009884(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[6];
    state.pc = 0x06009886u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009886(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[6];
    state.pc = 0x06009888u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009888(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (16));
    state.pc = 0x0600988Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600988A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[5]);
    state.pc = 0x0600988Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600988C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600989Au : 0x0600988Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600988E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x06009890u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009890(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (2));
    state.pc = 0x06009892u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009892(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x06009894u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009894(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (2));
    state.pc = 0x06009896u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009896(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[5]);
    state.pc = 0x06009898u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009898(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600988Eu : 0x0600989Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600989A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600995Cu);
    state.pc = 0x0600989Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600989C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = mem.read32(0x06009960u);
    state.pc = 0x0600989Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600989E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[7];
    state.pc = 0x060098A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[7];
    state.pc = 0x060098A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (6));
    state.pc = 0x060098A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[6]);
    state.pc = 0x060098A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060098C4u : 0x060098A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060098AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x060098ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060098AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x060098B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060098B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x060098B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060098B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x060098B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060098BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x060098BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060098BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[6]);
    state.pc = 0x060098C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = branch_taken ? 0x060098A8u : 0x060098C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x060098C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009964u);
    state.pc = 0x060098C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060098C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009968u);
    state.pc = 0x060098CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = -1;
    state.pc = 0x060098CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06009970u);
    state.pc = 0x060098CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060098D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600996Cu);
    state.pc = 0x060098D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600990Au))));
    state.pc = 0x060098D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009974u);
    state.pc = 0x060098D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[4];
    state.pc = 0x060098D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x060098DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600990Cu))));
    state.pc = 0x060098DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x060098DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060098E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060098E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009978u);
    state.pc = 0x060098E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[5] = 1;
    state.pr = 0x060098E8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 1;
    state.pc = 0x060098E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600990Eu))));
    state.pc = 0x060098EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 122;
    state.pc = 0x060098ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06009910u))));
    state.pc = 0x060098EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x060098F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06009912u))));
    state.pc = 0x060098F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 124;
    state.pc = 0x060098F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060098F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.pc = 0x060098F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x060098FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 116;
    state.pc = 0x060098FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x060098FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060098FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 118;
    state.pc = 0x06009900u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009900(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x06009902u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009902(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 120;
    state.pc = 0x06009904u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009904(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x06009906u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009906(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600997Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009908(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    mem.write8(state.r[0] + state.r[1], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0600990Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600997C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060099E4u);
    state.pc = 0x0600997Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600997E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (88));
    state.pc = 0x06009980u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009980(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[13], state.r[3]);
    state.pc = 0x06009982u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009982(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060099E8u);
    state.pc = 0x06009984u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009984(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[13];
    state.pr = 0x06009988u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009986(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x06009988u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009988(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060099DEu))));
    state.pc = 0x0600998Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600998A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060099ECu);
    state.pc = 0x0600998Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600998C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060099E0u))));
    state.pc = 0x0600998Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600998E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06009990u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009990(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060099F0u);
    state.pc = 0x06009992u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009992(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06009994u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009994(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060099E2u))));
    state.pc = 0x06009996u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009996(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x060099F4u);
    state.pc = 0x06009998u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009998(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060099F8u);
    state.pc = 0x0600999Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600999A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600999Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600999C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600999Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600999E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = -1;
    state.pc = 0x060099A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06009A00u);
    state.pc = 0x060099A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060099FCu);
    state.pc = 0x060099A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x060099A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060099A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06009A04u);
    state.pc = 0x060099AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pc = 0x060099ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x060099AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060099BAu : 0x060099B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009A08u);
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[12]));
    state.r[2] = mem.read32(0x06009A0Cu);
    state.r[0] = mem.read32(0x06009A10u);
    mem.write32(state.r[0], state.r[2]);
    state.pc = 0x060099BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060099BEu;
    state.pc = 0x06009CA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060099BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06009A14u);
    state.pc = 0x060099C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x060099C4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060099C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009A18u);
    state.pc = 0x060099C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009A1Cu);
    state.pc = 0x060099C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pr = 0x060099CCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x060099CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009A20u);
    state.pc = 0x060099CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x060099D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060099D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060099CCu : 0x060099D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060099D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060099D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060099DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060099DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[1] = state.mach;
    state.pc = 0x060099E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06009CAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06009CACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009D7Cu);
    state.pc = 0x06009CAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06009CB0u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s11(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06009600u: bb_0th2_06009600(cpu, mem); return 1u;
        case 0x06009602u: bb_0th2_06009602(cpu, mem); return 1u;
        case 0x06009604u: bb_0th2_06009604(cpu, mem); return 1u;
        case 0x06009606u: bb_0th2_06009606(cpu, mem); return 1u;
        case 0x06009608u: bb_0th2_06009608(cpu, mem); return 1u;
        case 0x0600960Au: bb_0th2_0600960A(cpu, mem); return 1u;
        case 0x0600960Cu: bb_0th2_0600960C(cpu, mem); return 1u;
        case 0x0600960Eu: bb_0th2_0600960E(cpu, mem); return 1u;
        case 0x06009610u: bb_0th2_06009610(cpu, mem); return 1u;
        case 0x06009612u: bb_0th2_06009612(cpu, mem); return 1u;
        case 0x06009614u: bb_0th2_06009614(cpu, mem); return 1u;
        case 0x06009616u: bb_0th2_06009616(cpu, mem); return 1u;
        case 0x06009618u: bb_0th2_06009618(cpu, mem); return 1u;
        case 0x0600961Au: bb_0th2_0600961A(cpu, mem); return 1u;
        case 0x0600961Cu: bb_0th2_0600961C(cpu, mem); return 1u;
        case 0x0600961Eu: bb_0th2_0600961E(cpu, mem); return 1u;
        case 0x06009620u: bb_0th2_06009620(cpu, mem); return 1u;
        case 0x06009622u: bb_0th2_06009622(cpu, mem); return 1u;
        case 0x06009624u: bb_0th2_06009624(cpu, mem); return 1u;
        case 0x06009626u: bb_0th2_06009626(cpu, mem); return 1u;
        case 0x06009628u: bb_0th2_06009628(cpu, mem); return 1u;
        case 0x0600962Au: bb_0th2_0600962A(cpu, mem); return 1u;
        case 0x0600962Cu: bb_0th2_0600962C(cpu, mem); return 1u;
        case 0x0600962Eu: bb_0th2_0600962E(cpu, mem); return 1u;
        case 0x06009630u: bb_0th2_06009630(cpu, mem); return 1u;
        case 0x06009632u: bb_0th2_06009632(cpu, mem); return 1u;
        case 0x06009634u: bb_0th2_06009634(cpu, mem); return 1u;
        case 0x06009636u: bb_0th2_06009636(cpu, mem); return 6u;
        case 0x06009642u: bb_0th2_06009642(cpu, mem); return 1u;
        case 0x06009644u: bb_0th2_06009644(cpu, mem); return 1u;
        case 0x06009646u: bb_0th2_06009646(cpu, mem); return 1u;
        case 0x06009648u: bb_0th2_06009648(cpu, mem); return 1u;
        case 0x0600964Au: bb_0th2_0600964A(cpu, mem); return 1u;
        case 0x0600964Cu: bb_0th2_0600964C(cpu, mem); return 2u;
        case 0x0600964Eu: bb_0th2_0600964E(cpu, mem); return 1u;
        case 0x06009650u: bb_0th2_06009650(cpu, mem); return 1u;
        case 0x06009652u: bb_0th2_06009652(cpu, mem); return 1u;
        case 0x06009654u: bb_0th2_06009654(cpu, mem); return 1u;
        case 0x06009656u: bb_0th2_06009656(cpu, mem); return 2u;
        case 0x06009658u: bb_0th2_06009658(cpu, mem); return 1u;
        case 0x0600965Au: bb_0th2_0600965A(cpu, mem); return 1u;
        case 0x0600965Cu: bb_0th2_0600965C(cpu, mem); return 1u;
        case 0x0600965Eu: bb_0th2_0600965E(cpu, mem); return 2u;
        case 0x06009660u: bb_0th2_06009660(cpu, mem); return 1u;
        case 0x06009662u: bb_0th2_06009662(cpu, mem); return 1u;
        case 0x06009664u: bb_0th2_06009664(cpu, mem); return 1u;
        case 0x06009666u: bb_0th2_06009666(cpu, mem); return 1u;
        case 0x06009668u: bb_0th2_06009668(cpu, mem); return 1u;
        case 0x0600966Au: bb_0th2_0600966A(cpu, mem); return 1u;
        case 0x0600966Cu: bb_0th2_0600966C(cpu, mem); return 1u;
        case 0x0600966Eu: bb_0th2_0600966E(cpu, mem); return 1u;
        case 0x06009670u: bb_0th2_06009670(cpu, mem); return 1u;
        case 0x06009672u: bb_0th2_06009672(cpu, mem); return 1u;
        case 0x06009674u: bb_0th2_06009674(cpu, mem); return 1u;
        case 0x06009676u: bb_0th2_06009676(cpu, mem); return 1u;
        case 0x06009678u: bb_0th2_06009678(cpu, mem); return 1u;
        case 0x0600967Au: bb_0th2_0600967A(cpu, mem); return 1u;
        case 0x0600967Cu: bb_0th2_0600967C(cpu, mem); return 1u;
        case 0x0600967Eu: bb_0th2_0600967E(cpu, mem); return 1u;
        case 0x06009680u: bb_0th2_06009680(cpu, mem); return 1u;
        case 0x06009682u: bb_0th2_06009682(cpu, mem); return 1u;
        case 0x06009684u: bb_0th2_06009684(cpu, mem); return 1u;
        case 0x06009686u: bb_0th2_06009686(cpu, mem); return 1u;
        case 0x06009688u: bb_0th2_06009688(cpu, mem); return 1u;
        case 0x0600968Au: bb_0th2_0600968A(cpu, mem); return 1u;
        case 0x0600968Cu: bb_0th2_0600968C(cpu, mem); return 1u;
        case 0x0600968Eu: bb_0th2_0600968E(cpu, mem); return 1u;
        case 0x06009690u: bb_0th2_06009690(cpu, mem); return 1u;
        case 0x06009692u: bb_0th2_06009692(cpu, mem); return 1u;
        case 0x06009694u: bb_0th2_06009694(cpu, mem); return 1u;
        case 0x06009696u: bb_0th2_06009696(cpu, mem); return 1u;
        case 0x06009698u: bb_0th2_06009698(cpu, mem); return 1u;
        case 0x0600969Au: bb_0th2_0600969A(cpu, mem); return 1u;
        case 0x0600969Cu: bb_0th2_0600969C(cpu, mem); return 1u;
        case 0x0600969Eu: bb_0th2_0600969E(cpu, mem); return 1u;
        case 0x060096A0u: bb_0th2_060096A0(cpu, mem); return 2u;
        case 0x060096A2u: bb_0th2_060096A2(cpu, mem); return 1u;
        case 0x060096A4u: bb_0th2_060096A4(cpu, mem); return 1u;
        case 0x060096A6u: bb_0th2_060096A6(cpu, mem); return 1u;
        case 0x060096A8u: bb_0th2_060096A8(cpu, mem); return 1u;
        case 0x060096AAu: bb_0th2_060096AA(cpu, mem); return 1u;
        case 0x060096ACu: bb_0th2_060096AC(cpu, mem); return 1u;
        case 0x060096AEu: bb_0th2_060096AE(cpu, mem); return 1u;
        case 0x060096B0u: bb_0th2_060096B0(cpu, mem); return 1u;
        case 0x060096B2u: bb_0th2_060096B2(cpu, mem); return 1u;
        case 0x060096B4u: bb_0th2_060096B4(cpu, mem); return 1u;
        case 0x060096B6u: bb_0th2_060096B6(cpu, mem); return 1u;
        case 0x060096B8u: bb_0th2_060096B8(cpu, mem); return 1u;
        case 0x060096BAu: bb_0th2_060096BA(cpu, mem); return 1u;
        case 0x060096BCu: bb_0th2_060096BC(cpu, mem); return 1u;
        case 0x060096BEu: bb_0th2_060096BE(cpu, mem); return 1u;
        case 0x060096C0u: bb_0th2_060096C0(cpu, mem); return 1u;
        case 0x060096C2u: bb_0th2_060096C2(cpu, mem); return 1u;
        case 0x060096C4u: bb_0th2_060096C4(cpu, mem); return 1u;
        case 0x060096C6u: bb_0th2_060096C6(cpu, mem); return 1u;
        case 0x060096C8u: bb_0th2_060096C8(cpu, mem); return 1u;
        case 0x060096CAu: bb_0th2_060096CA(cpu, mem); return 2u;
        case 0x060096CCu: bb_0th2_060096CC(cpu, mem); return 1u;
        case 0x060096CEu: bb_0th2_060096CE(cpu, mem); return 1u;
        case 0x060096D0u: bb_0th2_060096D0(cpu, mem); return 1u;
        case 0x060096D2u: bb_0th2_060096D2(cpu, mem); return 1u;
        case 0x060096D4u: bb_0th2_060096D4(cpu, mem); return 1u;
        case 0x060096D6u: bb_0th2_060096D6(cpu, mem); return 1u;
        case 0x060096D8u: bb_0th2_060096D8(cpu, mem); return 1u;
        case 0x060096DAu: bb_0th2_060096DA(cpu, mem); return 1u;
        case 0x060096DCu: bb_0th2_060096DC(cpu, mem); return 1u;
        case 0x060096DEu: bb_0th2_060096DE(cpu, mem); return 1u;
        case 0x060096E0u: bb_0th2_060096E0(cpu, mem); return 1u;
        case 0x060096E2u: bb_0th2_060096E2(cpu, mem); return 1u;
        case 0x060096E4u: bb_0th2_060096E4(cpu, mem); return 1u;
        case 0x060096E6u: bb_0th2_060096E6(cpu, mem); return 2u;
        case 0x060096E8u: bb_0th2_060096E8(cpu, mem); return 1u;
        case 0x060096EAu: bb_0th2_060096EA(cpu, mem); return 1u;
        case 0x060096ECu: bb_0th2_060096EC(cpu, mem); return 1u;
        case 0x060096EEu: bb_0th2_060096EE(cpu, mem); return 1u;
        case 0x060096F0u: bb_0th2_060096F0(cpu, mem); return 1u;
        case 0x060096F2u: bb_0th2_060096F2(cpu, mem); return 1u;
        case 0x060096F4u: bb_0th2_060096F4(cpu, mem); return 1u;
        case 0x060096F6u: bb_0th2_060096F6(cpu, mem); return 1u;
        case 0x060096F8u: bb_0th2_060096F8(cpu, mem); return 1u;
        case 0x060096FAu: bb_0th2_060096FA(cpu, mem); return 2u;
        case 0x060096FCu: bb_0th2_060096FC(cpu, mem); return 2u;
        case 0x06009808u: bb_0th2_06009808(cpu, mem); return 1u;
        case 0x0600980Au: bb_0th2_0600980A(cpu, mem); return 1u;
        case 0x0600980Cu: bb_0th2_0600980C(cpu, mem); return 1u;
        case 0x0600980Eu: bb_0th2_0600980E(cpu, mem); return 1u;
        case 0x06009810u: bb_0th2_06009810(cpu, mem); return 1u;
        case 0x06009812u: bb_0th2_06009812(cpu, mem); return 1u;
        case 0x06009814u: bb_0th2_06009814(cpu, mem); return 1u;
        case 0x06009816u: bb_0th2_06009816(cpu, mem); return 1u;
        case 0x06009818u: bb_0th2_06009818(cpu, mem); return 1u;
        case 0x0600981Au: bb_0th2_0600981A(cpu, mem); return 1u;
        case 0x0600981Cu: bb_0th2_0600981C(cpu, mem); return 1u;
        case 0x0600981Eu: bb_0th2_0600981E(cpu, mem); return 1u;
        case 0x06009820u: bb_0th2_06009820(cpu, mem); return 1u;
        case 0x06009822u: bb_0th2_06009822(cpu, mem); return 1u;
        case 0x06009824u: bb_0th2_06009824(cpu, mem); return 1u;
        case 0x06009826u: bb_0th2_06009826(cpu, mem); return 1u;
        case 0x06009828u: bb_0th2_06009828(cpu, mem); return 1u;
        case 0x0600982Au: bb_0th2_0600982A(cpu, mem); return 1u;
        case 0x0600982Cu: bb_0th2_0600982C(cpu, mem); return 1u;
        case 0x0600982Eu: bb_0th2_0600982E(cpu, mem); return 1u;
        case 0x06009830u: bb_0th2_06009830(cpu, mem); return 1u;
        case 0x06009832u: bb_0th2_06009832(cpu, mem); return 1u;
        case 0x06009834u: bb_0th2_06009834(cpu, mem); return 1u;
        case 0x06009836u: bb_0th2_06009836(cpu, mem); return 1u;
        case 0x06009838u: bb_0th2_06009838(cpu, mem); return 1u;
        case 0x0600983Au: bb_0th2_0600983A(cpu, mem); return 1u;
        case 0x0600983Cu: bb_0th2_0600983C(cpu, mem); return 1u;
        case 0x0600983Eu: bb_0th2_0600983E(cpu, mem); return 1u;
        case 0x06009840u: bb_0th2_06009840(cpu, mem); return 1u;
        case 0x06009842u: bb_0th2_06009842(cpu, mem); return 1u;
        case 0x06009844u: bb_0th2_06009844(cpu, mem); return 1u;
        case 0x06009846u: bb_0th2_06009846(cpu, mem); return 1u;
        case 0x06009848u: bb_0th2_06009848(cpu, mem); return 1u;
        case 0x0600984Au: bb_0th2_0600984A(cpu, mem); return 1u;
        case 0x0600984Cu: bb_0th2_0600984C(cpu, mem); return 1u;
        case 0x0600984Eu: bb_0th2_0600984E(cpu, mem); return 1u;
        case 0x06009850u: bb_0th2_06009850(cpu, mem); return 1u;
        case 0x06009852u: bb_0th2_06009852(cpu, mem); return 1u;
        case 0x06009854u: bb_0th2_06009854(cpu, mem); return 1u;
        case 0x06009856u: bb_0th2_06009856(cpu, mem); return 1u;
        case 0x06009858u: bb_0th2_06009858(cpu, mem); return 1u;
        case 0x0600985Au: bb_0th2_0600985A(cpu, mem); return 2u;
        case 0x0600985Cu: bb_0th2_0600985C(cpu, mem); return 1u;
        case 0x0600985Eu: bb_0th2_0600985E(cpu, mem); return 1u;
        case 0x06009860u: bb_0th2_06009860(cpu, mem); return 1u;
        case 0x06009862u: bb_0th2_06009862(cpu, mem); return 1u;
        case 0x06009864u: bb_0th2_06009864(cpu, mem); return 1u;
        case 0x06009866u: bb_0th2_06009866(cpu, mem); return 1u;
        case 0x06009868u: bb_0th2_06009868(cpu, mem); return 1u;
        case 0x0600986Au: bb_0th2_0600986A(cpu, mem); return 1u;
        case 0x0600986Cu: bb_0th2_0600986C(cpu, mem); return 1u;
        case 0x0600986Eu: bb_0th2_0600986E(cpu, mem); return 1u;
        case 0x06009870u: bb_0th2_06009870(cpu, mem); return 1u;
        case 0x06009872u: bb_0th2_06009872(cpu, mem); return 1u;
        case 0x06009874u: bb_0th2_06009874(cpu, mem); return 1u;
        case 0x06009876u: bb_0th2_06009876(cpu, mem); return 1u;
        case 0x06009878u: bb_0th2_06009878(cpu, mem); return 1u;
        case 0x0600987Au: bb_0th2_0600987A(cpu, mem); return 1u;
        case 0x0600987Cu: bb_0th2_0600987C(cpu, mem); return 1u;
        case 0x0600987Eu: bb_0th2_0600987E(cpu, mem); return 1u;
        case 0x06009880u: bb_0th2_06009880(cpu, mem); return 1u;
        case 0x06009882u: bb_0th2_06009882(cpu, mem); return 1u;
        case 0x06009884u: bb_0th2_06009884(cpu, mem); return 1u;
        case 0x06009886u: bb_0th2_06009886(cpu, mem); return 1u;
        case 0x06009888u: bb_0th2_06009888(cpu, mem); return 1u;
        case 0x0600988Au: bb_0th2_0600988A(cpu, mem); return 1u;
        case 0x0600988Cu: bb_0th2_0600988C(cpu, mem); return 1u;
        case 0x0600988Eu: bb_0th2_0600988E(cpu, mem); return 1u;
        case 0x06009890u: bb_0th2_06009890(cpu, mem); return 1u;
        case 0x06009892u: bb_0th2_06009892(cpu, mem); return 1u;
        case 0x06009894u: bb_0th2_06009894(cpu, mem); return 1u;
        case 0x06009896u: bb_0th2_06009896(cpu, mem); return 1u;
        case 0x06009898u: bb_0th2_06009898(cpu, mem); return 1u;
        case 0x0600989Au: bb_0th2_0600989A(cpu, mem); return 1u;
        case 0x0600989Cu: bb_0th2_0600989C(cpu, mem); return 1u;
        case 0x0600989Eu: bb_0th2_0600989E(cpu, mem); return 1u;
        case 0x060098A0u: bb_0th2_060098A0(cpu, mem); return 1u;
        case 0x060098A2u: bb_0th2_060098A2(cpu, mem); return 1u;
        case 0x060098A4u: bb_0th2_060098A4(cpu, mem); return 1u;
        case 0x060098A6u: bb_0th2_060098A6(cpu, mem); return 1u;
        case 0x060098A8u: bb_0th2_060098A8(cpu, mem); return 1u;
        case 0x060098AAu: bb_0th2_060098AA(cpu, mem); return 1u;
        case 0x060098ACu: bb_0th2_060098AC(cpu, mem); return 1u;
        case 0x060098AEu: bb_0th2_060098AE(cpu, mem); return 1u;
        case 0x060098B0u: bb_0th2_060098B0(cpu, mem); return 1u;
        case 0x060098B2u: bb_0th2_060098B2(cpu, mem); return 1u;
        case 0x060098B4u: bb_0th2_060098B4(cpu, mem); return 1u;
        case 0x060098B6u: bb_0th2_060098B6(cpu, mem); return 1u;
        case 0x060098B8u: bb_0th2_060098B8(cpu, mem); return 1u;
        case 0x060098BAu: bb_0th2_060098BA(cpu, mem); return 1u;
        case 0x060098BCu: bb_0th2_060098BC(cpu, mem); return 1u;
        case 0x060098BEu: bb_0th2_060098BE(cpu, mem); return 1u;
        case 0x060098C0u: bb_0th2_060098C0(cpu, mem); return 2u;
        case 0x060098C2u: bb_0th2_060098C2(cpu, mem); return 1u;
        case 0x060098C4u: bb_0th2_060098C4(cpu, mem); return 1u;
        case 0x060098C6u: bb_0th2_060098C6(cpu, mem); return 1u;
        case 0x060098C8u: bb_0th2_060098C8(cpu, mem); return 1u;
        case 0x060098CAu: bb_0th2_060098CA(cpu, mem); return 1u;
        case 0x060098CCu: bb_0th2_060098CC(cpu, mem); return 1u;
        case 0x060098CEu: bb_0th2_060098CE(cpu, mem); return 1u;
        case 0x060098D0u: bb_0th2_060098D0(cpu, mem); return 1u;
        case 0x060098D2u: bb_0th2_060098D2(cpu, mem); return 1u;
        case 0x060098D4u: bb_0th2_060098D4(cpu, mem); return 1u;
        case 0x060098D6u: bb_0th2_060098D6(cpu, mem); return 1u;
        case 0x060098D8u: bb_0th2_060098D8(cpu, mem); return 1u;
        case 0x060098DAu: bb_0th2_060098DA(cpu, mem); return 1u;
        case 0x060098DCu: bb_0th2_060098DC(cpu, mem); return 1u;
        case 0x060098DEu: bb_0th2_060098DE(cpu, mem); return 1u;
        case 0x060098E0u: bb_0th2_060098E0(cpu, mem); return 1u;
        case 0x060098E2u: bb_0th2_060098E2(cpu, mem); return 1u;
        case 0x060098E4u: bb_0th2_060098E4(cpu, mem); return 2u;
        case 0x060098E6u: bb_0th2_060098E6(cpu, mem); return 1u;
        case 0x060098E8u: bb_0th2_060098E8(cpu, mem); return 1u;
        case 0x060098EAu: bb_0th2_060098EA(cpu, mem); return 1u;
        case 0x060098ECu: bb_0th2_060098EC(cpu, mem); return 1u;
        case 0x060098EEu: bb_0th2_060098EE(cpu, mem); return 1u;
        case 0x060098F0u: bb_0th2_060098F0(cpu, mem); return 1u;
        case 0x060098F2u: bb_0th2_060098F2(cpu, mem); return 1u;
        case 0x060098F4u: bb_0th2_060098F4(cpu, mem); return 1u;
        case 0x060098F6u: bb_0th2_060098F6(cpu, mem); return 1u;
        case 0x060098F8u: bb_0th2_060098F8(cpu, mem); return 1u;
        case 0x060098FAu: bb_0th2_060098FA(cpu, mem); return 1u;
        case 0x060098FCu: bb_0th2_060098FC(cpu, mem); return 1u;
        case 0x060098FEu: bb_0th2_060098FE(cpu, mem); return 1u;
        case 0x06009900u: bb_0th2_06009900(cpu, mem); return 1u;
        case 0x06009902u: bb_0th2_06009902(cpu, mem); return 1u;
        case 0x06009904u: bb_0th2_06009904(cpu, mem); return 1u;
        case 0x06009906u: bb_0th2_06009906(cpu, mem); return 2u;
        case 0x06009908u: bb_0th2_06009908(cpu, mem); return 2u;
        case 0x0600997Cu: bb_0th2_0600997C(cpu, mem); return 1u;
        case 0x0600997Eu: bb_0th2_0600997E(cpu, mem); return 1u;
        case 0x06009980u: bb_0th2_06009980(cpu, mem); return 1u;
        case 0x06009982u: bb_0th2_06009982(cpu, mem); return 1u;
        case 0x06009984u: bb_0th2_06009984(cpu, mem); return 2u;
        case 0x06009986u: bb_0th2_06009986(cpu, mem); return 1u;
        case 0x06009988u: bb_0th2_06009988(cpu, mem); return 1u;
        case 0x0600998Au: bb_0th2_0600998A(cpu, mem); return 1u;
        case 0x0600998Cu: bb_0th2_0600998C(cpu, mem); return 1u;
        case 0x0600998Eu: bb_0th2_0600998E(cpu, mem); return 1u;
        case 0x06009990u: bb_0th2_06009990(cpu, mem); return 1u;
        case 0x06009992u: bb_0th2_06009992(cpu, mem); return 1u;
        case 0x06009994u: bb_0th2_06009994(cpu, mem); return 1u;
        case 0x06009996u: bb_0th2_06009996(cpu, mem); return 1u;
        case 0x06009998u: bb_0th2_06009998(cpu, mem); return 1u;
        case 0x0600999Au: bb_0th2_0600999A(cpu, mem); return 1u;
        case 0x0600999Cu: bb_0th2_0600999C(cpu, mem); return 1u;
        case 0x0600999Eu: bb_0th2_0600999E(cpu, mem); return 1u;
        case 0x060099A0u: bb_0th2_060099A0(cpu, mem); return 1u;
        case 0x060099A2u: bb_0th2_060099A2(cpu, mem); return 1u;
        case 0x060099A4u: bb_0th2_060099A4(cpu, mem); return 1u;
        case 0x060099A6u: bb_0th2_060099A6(cpu, mem); return 1u;
        case 0x060099A8u: bb_0th2_060099A8(cpu, mem); return 1u;
        case 0x060099AAu: bb_0th2_060099AA(cpu, mem); return 1u;
        case 0x060099ACu: bb_0th2_060099AC(cpu, mem); return 1u;
        case 0x060099AEu: bb_0th2_060099AE(cpu, mem); return 1u;
        case 0x060099B0u: bb_0th2_060099B0(cpu, mem); return 5u;
        case 0x060099BAu: bb_0th2_060099BA(cpu, mem); return 2u;
        case 0x060099BCu: bb_0th2_060099BC(cpu, mem); return 1u;
        case 0x060099BEu: bb_0th2_060099BE(cpu, mem); return 1u;
        case 0x060099C0u: bb_0th2_060099C0(cpu, mem); return 2u;
        case 0x060099C2u: bb_0th2_060099C2(cpu, mem); return 1u;
        case 0x060099C4u: bb_0th2_060099C4(cpu, mem); return 1u;
        case 0x060099C6u: bb_0th2_060099C6(cpu, mem); return 1u;
        case 0x060099C8u: bb_0th2_060099C8(cpu, mem); return 2u;
        case 0x060099CAu: bb_0th2_060099CA(cpu, mem); return 1u;
        case 0x060099CCu: bb_0th2_060099CC(cpu, mem); return 1u;
        case 0x060099CEu: bb_0th2_060099CE(cpu, mem); return 1u;
        case 0x060099D0u: bb_0th2_060099D0(cpu, mem); return 1u;
        case 0x060099D2u: bb_0th2_060099D2(cpu, mem); return 1u;
        case 0x060099D4u: bb_0th2_060099D4(cpu, mem); return 1u;
        case 0x060099D6u: bb_0th2_060099D6(cpu, mem); return 1u;
        case 0x060099D8u: bb_0th2_060099D8(cpu, mem); return 1u;
        case 0x060099DAu: bb_0th2_060099DA(cpu, mem); return 2u;
        case 0x060099DCu: bb_0th2_060099DC(cpu, mem); return 2u;
        case 0x06009CA8u: bb_0th2_06009CA8(cpu, mem); return 1u;
        case 0x06009CAAu: bb_0th2_06009CAA(cpu, mem); return 1u;
        case 0x06009CACu: bb_0th2_06009CAC(cpu, mem); return 1u;
        case 0x06009CAEu: bb_0th2_06009CAE(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
