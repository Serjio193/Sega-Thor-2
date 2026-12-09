// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06034514(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.pc = 0x06034516u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034516(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x06034518u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034518(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0603451Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603451A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[3]));
    state.pc = 0x0603451Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603451C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (60));
    state.pc = 0x0603451Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603451E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (31));
    state.pc = 0x06034520u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034520(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06034522u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034522(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034524u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034524(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034526(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0603452Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034554(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06034556u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034556(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x06034558u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034558(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0603463Cu);
    state.pc = 0x0603455Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603455A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0603455Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603455C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0603455Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603455E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x06034560u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034560(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x06034562u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034562(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06034564u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034564(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0603463Au))));
    state.pc = 0x06034566u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034566(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[14];
    state.pc = 0x06034568u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034568(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.pc = 0x0603456Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603456A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x0603456Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603456C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 100;
    state.pr = 0x06034570u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603456E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 100;
    state.pc = 0x06034570u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034570(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x06034572u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034572(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06034576u;
    state.pc = 0x06034348u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034574(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06034576u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034576(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x06034578u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034578(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13], state.r[0]);
    state.pc = 0x0603457Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603457A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x0603457Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603457C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(0x06034640u);
    state.pc = 0x0603457Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603457E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x06034644u);
    state.pc = 0x06034580u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034580(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x06034648u);
    state.pc = 0x06034582u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034582(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060345F2u : 0x06034584u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034584(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = (!state.get_t()) ? 0x060345F2u : 0x0603458Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603458E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[10];
    // nop
    state.pr = 0x06034592u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034592(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0x1fu;
    state.r[2] = 97;
    state.r[2] += state.r[14];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (4));
    state.set_t(state.r[0] >= state.r[2]);
    state.pc = (!state.get_t()) ? 0x060345B2u : 0x060345A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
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
    state.pc = 0x06034492u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x060345B6u;
    state.pc = 0x0603445Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 14))));
    state.r[3] = mem.read32(0x0603464Cu);
    mem.write16(state.r[13] + 12, static_cast<uint16_t>(state.r[0]));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.pr = 0x060345C0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06034650u);
    state.r[1] = 92;
    state.r[1] += state.r[14];
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.r[0] = 97;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.r[3] <<= 8;
    state.r[3] <<= 2;
    state.r[3] <<= 2;
    state.r[3] += state.r[2];
    mem.write32(state.r[13] + 16, state.r[3]);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[3] = 7;
    state.r[5] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[5]));
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[3]));
    const bool branch_taken = !state.get_t();
    state.r[6] = state.r[11];
    state.pc = branch_taken ? 0x060345E8u : 0x060345E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 3;
    state.pc = 0x060345EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 2;
    state.pc = 0x060345EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = state.r[14];
    state.pr = 0x060345EEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060346B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[10];
    // nop
    state.pr = 0x060345F6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060345F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfu;
    state.pc = 0x060345F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 97;
    state.pc = 0x060345FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x060345FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x060345FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060345FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    state.pc = 0x06034600u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034600(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06034602u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034602(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x06034604u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034604(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    { uint64_t res = static_cast<uint64_t>(state.r[3]) + static_cast<uint64_t>(state.r[2]) + (state.get_t() ? 1u : 0u); state.r[3] = static_cast<uint32_t>(res); state.set_t((res >> 32) != 0); }
    state.pc = 0x06034606u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034606(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.pc = 0x06034608u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034608(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (12));
    state.pc = 0x0603460Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603460A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] > state.r[3]);
    state.pc = 0x0603460Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603460C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060346A0u : 0x0603460Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603460E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[10];
    // nop
    state.pr = 0x06034612u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034610(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06034612u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034612(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 97;
    state.pc = 0x06034614u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034614(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x06034616u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034616(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 4;
    state.pc = 0x06034618u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034618(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0603461Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603461A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0603461Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603461C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[2]));
    state.pc = 0x0603461Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603461E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06034624u : 0x06034620u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034620(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 7;
    state.pc = 0x06034626u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034624(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 15;
    state.pc = 0x06034626u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034626(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[2]) == 0);
    state.pc = 0x06034628u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034628(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06034654u : 0x0603462Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603462A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0603462Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603462C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0603462Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603462E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034630u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034630(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034632u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034632(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034634u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034634(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034636u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034636(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034502u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034638(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0603463Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034654(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06034658u;
    state.pc = 0x060344B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034658(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = (!state.get_t()) ? 0x06034664u : 0x06034660u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034660(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    mem.write32(state.r[13] + 4, state.r[3]);
    state.pc = 0x06034664u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034664(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 14))));
    mem.write16(state.r[13] + 12, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(0x06034788u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.pr = 0x0603466Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603466E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 92;
    state.pc = 0x06034670u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034670(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0603478Cu);
    state.pc = 0x06034672u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034672(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[14];
    state.pc = 0x06034674u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034674(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06034676u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034676(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.pc = 0x06034678u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034678(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0603467Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603467A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0603467Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603467C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 8;
    state.pc = 0x0603467Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603467E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06034680u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034680(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06034682u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034682(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x06034684u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034684(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13] + 16, state.r[3]);
    state.pc = 0x06034686u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034686(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 7;
    state.pc = 0x06034688u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034688(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0603468Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603468A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[5]));
    state.pc = 0x0603468Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603468C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0603468Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603468E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[6] = state.r[11];
    state.pc = branch_taken ? 0x06034696u : 0x06034692u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034690(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[11];
    state.pc = 0x06034692u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034692(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 3;
    state.pc = 0x06034698u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034696(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 2;
    state.pc = 0x06034698u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034698(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = state.r[14];
    state.pr = 0x0603469Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603469A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0603469Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603469C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060346B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603469E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060346A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[11];
    state.pc = 0x060346A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x060346A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = state.r[14];
    state.pr = 0x060346A8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060346A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.pc = 0x060346AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x060346ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x060346AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[3]));
    state.pc = 0x060346B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (30));
    state.pc = 0x060346B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (31));
    state.pc = 0x060346B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060346B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060346B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060346BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060346BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060346BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060346C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060346C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[2] = mem.read32(0x06034790u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06034786u))));
    state.r[4] += state.r[14];
    state.r[3] = mem.read32(state.r[4]);
    mem.write32(state.r[15], state.r[3]);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x060346DCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034728(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0603472Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603472A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0603472Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603472C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0603472Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603472E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x06034730u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034730(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06034786u))));
    state.pc = 0x06034732u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034732(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[14];
    state.pc = 0x06034734u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034734(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[4]);
    state.pc = 0x06034736u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034736(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x06034738u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034738(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[3];
    state.pc = 0x0603473Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603473A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0603473Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603473C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06034776u : 0x0603473Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603473E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    state.pc = (!state.get_t()) ? 0x06034776u : 0x06034748u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034748(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06034790u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0603474Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603474E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0x1fu;
    state.r[3] = 97;
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (6));
    state.set_t(state.r[0] >= state.r[3]);
    state.pc = (!state.get_t()) ? 0x06034776u : 0x0603475Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603475E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 5;
    state.r[3] = mem.read32(0x06034798u);
    state.r[6] = mem.read32(0x06034794u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06034768u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034768(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (23));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (31));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0603479Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034776(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 6;
    state.pc = 0x06034778u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034778(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06034798u);
    state.pc = 0x0603477Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603477A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0603477Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603477C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06034794u);
    state.pc = 0x0603477Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603477E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x06034780u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034780(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034782u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034782(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034784(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x06034788u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603479C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x060347A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x060347A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060348AEu))));
    state.pc = 0x060347AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x060347ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x060347AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x060347B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= 0);
    state.pc = 0x060347B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060347F6u : 0x060347B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060348B0u))));
    state.pc = 0x060347B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x060347B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[14];
    state.pc = 0x060347BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x060347BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x060347BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x060347C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060347CAu : 0x060347C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.r[3] = mem.read32(0x060348B4u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x060347CAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    state.pc = 0x060347CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.pc = 0x060347CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= 0x5u;
    state.pc = 0x060347D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060347D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x060347D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3] + 4, state.r[2]);
    state.pc = 0x060347D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060348B8u);
    state.pc = 0x060347D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x060347DCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060347DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060348BCu);
    state.pc = 0x060347DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.pc = 0x060347E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 16;
    state.pc = 0x060347E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 42;
    state.pc = 0x060347E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 24, state.r[0]);
    state.pc = 0x060347E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060347E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.pc = 0x060347EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[14];
    state.pc = 0x060347ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060347EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x060347F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060347F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060347F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x060347FAu;
    state.pc = 0x060341ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060347FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060347FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06034816u : 0x060347FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060347FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060348AEu))));
    state.pc = 0x06034800u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034800(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x06034802u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034802(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x06034804u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034804(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06034806u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034806(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x06034808u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034808(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x0603480Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603480A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06034816u : 0x0603480Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603480C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0603480Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603480E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x06034810u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034810(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034812u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034812(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034554u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034814(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034816u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034816(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x06034818u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034818(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0603481Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603481A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603481C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0603481Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034904(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06034906u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034906(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x06034908u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034908(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060349D8u))));
    state.pc = 0x0603490Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603490A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0603490Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603490C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0603490Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603490E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060349D6u))));
    state.pc = 0x06034910u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034910(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x06034912u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034912(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= 0);
    state.pc = 0x06034914u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034914(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[13] += state.r[14];
    state.pc = branch_taken ? 0x06034930u : 0x06034918u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034916(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[14];
    state.pc = 0x06034918u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034918(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x0603491Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603491A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0603491Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603491C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0603491Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603491E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06034928u : 0x06034920u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034920(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060349E8u);
    state.pc = 0x06034922u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034922(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 1;
    state.pc = 0x06034924u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034924(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x06034928u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034926(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06034928u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034928(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.pc = 0x0603492Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603492A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= 0x5u;
    state.pc = 0x0603492Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603492C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060349B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603492E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06034930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034930(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06034934u;
    state.pc = 0x060341ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034932(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06034934u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034934(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06034936u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034936(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060349B0u : 0x06034938u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034938(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x060349ECu);
    state.pc = 0x0603493Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603493A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060349F0u);
    state.pc = 0x0603493Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603493C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060349DAu))));
    state.pc = 0x0603493Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603493E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x06034940u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034940(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[3]) == 0);
    state.pc = 0x06034942u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034942(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06034952u : 0x06034944u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034944(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[5] = 12;
    state.r[2] = mem.read32(0x060349F4u);
    state.r[4] = state.r[14];
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034952(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060349F8u);
    state.pc = 0x06034954u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034954(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060349DAu))));
    state.pc = 0x06034956u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034956(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x06034958u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034958(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[2]) == 0);
    state.pc = 0x0603495Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603495A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0603496Au : 0x0603495Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603495C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[5] = 8;
    state.r[1] = mem.read32(0x060349F4u);
    state.r[4] = state.r[14];
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[1];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603496A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0603496Eu;
    state.pc = 0x06034880u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603496C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0603496Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603496E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06034970u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034970(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06034976u : 0x06034972u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034972(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06034976u;
    state.pc = 0x060348D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034974(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06034976u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034976(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0603497Au;
    state.pc = 0x0603481Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034978(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0603497Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603497A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.pc = 0x0603497Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603497C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 56);
    state.pc = 0x0603497Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603497E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x06034980u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034980(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x06034982u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034982(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 68;
    state.pc = 0x06034984u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034984(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 56, state.r[2]);
    state.pc = 0x06034986u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034986(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x06034988u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034988(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14] + 60);
    state.pc = 0x0603498Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603498A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[3];
    state.pc = 0x0603498Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603498C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 60, state.r[1]);
    state.pc = 0x0603498Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603498E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 12))));
    state.pc = 0x06034990u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034990(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x06034992u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034992(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 14))));
    state.pc = 0x06034994u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034994(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[0]));
    state.pc = 0x06034996u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034996(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060349B0u : 0x06034998u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034998(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060349D8u))));
    state.pc = 0x0603499Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603499A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0603499Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603499C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x0603499Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0603499E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060349A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060349A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x060349A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060349A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x060349A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060349A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060349B0u : 0x060349A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060349A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060349A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060349A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060349AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060349AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060349ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060349AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034554u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060349AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060349B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060349B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060349B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060349B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060349B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060349B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060349B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060349D8u))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= 0);
    state.pc = state.get_t() ? 0x060349FCu : 0x060349C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034A70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06034ADCu))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= 0);
    state.pc = state.get_t() ? 0x06034AA4u : 0x06034A82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034A82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 4;
    state.r[2] = mem.read32(0x06034AE0u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x06034A8Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034A8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06034A8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034A8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06034AF0u);
    state.pc = 0x06034A8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034A8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.pc = 0x06034A90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034A90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= 0x1u;
    state.pc = 0x06034A92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034A92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06034A94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034A94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.pc = 0x06034A96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034A96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfbu;
    state.pc = 0x06034A98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034A98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06034A9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034A9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034A9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034A9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034A9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06034A9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06034AA0u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s37(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06034514u: bb_0th2_06034514(cpu, mem); return 1u;
        case 0x06034516u: bb_0th2_06034516(cpu, mem); return 1u;
        case 0x06034518u: bb_0th2_06034518(cpu, mem); return 1u;
        case 0x0603451Au: bb_0th2_0603451A(cpu, mem); return 1u;
        case 0x0603451Cu: bb_0th2_0603451C(cpu, mem); return 1u;
        case 0x0603451Eu: bb_0th2_0603451E(cpu, mem); return 1u;
        case 0x06034520u: bb_0th2_06034520(cpu, mem); return 1u;
        case 0x06034522u: bb_0th2_06034522(cpu, mem); return 1u;
        case 0x06034524u: bb_0th2_06034524(cpu, mem); return 2u;
        case 0x06034526u: bb_0th2_06034526(cpu, mem); return 2u;
        case 0x06034554u: bb_0th2_06034554(cpu, mem); return 1u;
        case 0x06034556u: bb_0th2_06034556(cpu, mem); return 1u;
        case 0x06034558u: bb_0th2_06034558(cpu, mem); return 1u;
        case 0x0603455Au: bb_0th2_0603455A(cpu, mem); return 1u;
        case 0x0603455Cu: bb_0th2_0603455C(cpu, mem); return 1u;
        case 0x0603455Eu: bb_0th2_0603455E(cpu, mem); return 1u;
        case 0x06034560u: bb_0th2_06034560(cpu, mem); return 1u;
        case 0x06034562u: bb_0th2_06034562(cpu, mem); return 1u;
        case 0x06034564u: bb_0th2_06034564(cpu, mem); return 1u;
        case 0x06034566u: bb_0th2_06034566(cpu, mem); return 1u;
        case 0x06034568u: bb_0th2_06034568(cpu, mem); return 1u;
        case 0x0603456Au: bb_0th2_0603456A(cpu, mem); return 1u;
        case 0x0603456Cu: bb_0th2_0603456C(cpu, mem); return 2u;
        case 0x0603456Eu: bb_0th2_0603456E(cpu, mem); return 1u;
        case 0x06034570u: bb_0th2_06034570(cpu, mem); return 1u;
        case 0x06034572u: bb_0th2_06034572(cpu, mem); return 2u;
        case 0x06034574u: bb_0th2_06034574(cpu, mem); return 1u;
        case 0x06034576u: bb_0th2_06034576(cpu, mem); return 1u;
        case 0x06034578u: bb_0th2_06034578(cpu, mem); return 1u;
        case 0x0603457Au: bb_0th2_0603457A(cpu, mem); return 1u;
        case 0x0603457Cu: bb_0th2_0603457C(cpu, mem); return 1u;
        case 0x0603457Eu: bb_0th2_0603457E(cpu, mem); return 1u;
        case 0x06034580u: bb_0th2_06034580(cpu, mem); return 1u;
        case 0x06034582u: bb_0th2_06034582(cpu, mem); return 1u;
        case 0x06034584u: bb_0th2_06034584(cpu, mem); return 5u;
        case 0x0603458Eu: bb_0th2_0603458E(cpu, mem); return 2u;
        case 0x06034592u: bb_0th2_06034592(cpu, mem); return 8u;
        case 0x060345A2u: bb_0th2_060345A2(cpu, mem); return 8u;
        case 0x060345B2u: bb_0th2_060345B2(cpu, mem); return 2u;
        case 0x060345B6u: bb_0th2_060345B6(cpu, mem); return 5u;
        case 0x060345C0u: bb_0th2_060345C0(cpu, mem); return 18u;
        case 0x060345E4u: bb_0th2_060345E4(cpu, mem); return 2u;
        case 0x060345E8u: bb_0th2_060345E8(cpu, mem); return 1u;
        case 0x060345EAu: bb_0th2_060345EA(cpu, mem); return 2u;
        case 0x060345EEu: bb_0th2_060345EE(cpu, mem); return 2u;
        case 0x060345F2u: bb_0th2_060345F2(cpu, mem); return 2u;
        case 0x060345F4u: bb_0th2_060345F4(cpu, mem); return 1u;
        case 0x060345F6u: bb_0th2_060345F6(cpu, mem); return 1u;
        case 0x060345F8u: bb_0th2_060345F8(cpu, mem); return 1u;
        case 0x060345FAu: bb_0th2_060345FA(cpu, mem); return 1u;
        case 0x060345FCu: bb_0th2_060345FC(cpu, mem); return 1u;
        case 0x060345FEu: bb_0th2_060345FE(cpu, mem); return 1u;
        case 0x06034600u: bb_0th2_06034600(cpu, mem); return 1u;
        case 0x06034602u: bb_0th2_06034602(cpu, mem); return 1u;
        case 0x06034604u: bb_0th2_06034604(cpu, mem); return 1u;
        case 0x06034606u: bb_0th2_06034606(cpu, mem); return 1u;
        case 0x06034608u: bb_0th2_06034608(cpu, mem); return 1u;
        case 0x0603460Au: bb_0th2_0603460A(cpu, mem); return 1u;
        case 0x0603460Cu: bb_0th2_0603460C(cpu, mem); return 1u;
        case 0x0603460Eu: bb_0th2_0603460E(cpu, mem); return 2u;
        case 0x06034610u: bb_0th2_06034610(cpu, mem); return 1u;
        case 0x06034612u: bb_0th2_06034612(cpu, mem); return 1u;
        case 0x06034614u: bb_0th2_06034614(cpu, mem); return 1u;
        case 0x06034616u: bb_0th2_06034616(cpu, mem); return 1u;
        case 0x06034618u: bb_0th2_06034618(cpu, mem); return 1u;
        case 0x0603461Au: bb_0th2_0603461A(cpu, mem); return 1u;
        case 0x0603461Cu: bb_0th2_0603461C(cpu, mem); return 1u;
        case 0x0603461Eu: bb_0th2_0603461E(cpu, mem); return 1u;
        case 0x06034620u: bb_0th2_06034620(cpu, mem); return 2u;
        case 0x06034624u: bb_0th2_06034624(cpu, mem); return 1u;
        case 0x06034626u: bb_0th2_06034626(cpu, mem); return 1u;
        case 0x06034628u: bb_0th2_06034628(cpu, mem); return 1u;
        case 0x0603462Au: bb_0th2_0603462A(cpu, mem); return 1u;
        case 0x0603462Cu: bb_0th2_0603462C(cpu, mem); return 1u;
        case 0x0603462Eu: bb_0th2_0603462E(cpu, mem); return 1u;
        case 0x06034630u: bb_0th2_06034630(cpu, mem); return 1u;
        case 0x06034632u: bb_0th2_06034632(cpu, mem); return 1u;
        case 0x06034634u: bb_0th2_06034634(cpu, mem); return 1u;
        case 0x06034636u: bb_0th2_06034636(cpu, mem); return 2u;
        case 0x06034638u: bb_0th2_06034638(cpu, mem); return 2u;
        case 0x06034654u: bb_0th2_06034654(cpu, mem); return 2u;
        case 0x06034658u: bb_0th2_06034658(cpu, mem); return 4u;
        case 0x06034660u: bb_0th2_06034660(cpu, mem); return 2u;
        case 0x06034664u: bb_0th2_06034664(cpu, mem); return 5u;
        case 0x0603466Eu: bb_0th2_0603466E(cpu, mem); return 1u;
        case 0x06034670u: bb_0th2_06034670(cpu, mem); return 1u;
        case 0x06034672u: bb_0th2_06034672(cpu, mem); return 1u;
        case 0x06034674u: bb_0th2_06034674(cpu, mem); return 1u;
        case 0x06034676u: bb_0th2_06034676(cpu, mem); return 1u;
        case 0x06034678u: bb_0th2_06034678(cpu, mem); return 1u;
        case 0x0603467Au: bb_0th2_0603467A(cpu, mem); return 1u;
        case 0x0603467Cu: bb_0th2_0603467C(cpu, mem); return 1u;
        case 0x0603467Eu: bb_0th2_0603467E(cpu, mem); return 1u;
        case 0x06034680u: bb_0th2_06034680(cpu, mem); return 1u;
        case 0x06034682u: bb_0th2_06034682(cpu, mem); return 1u;
        case 0x06034684u: bb_0th2_06034684(cpu, mem); return 1u;
        case 0x06034686u: bb_0th2_06034686(cpu, mem); return 1u;
        case 0x06034688u: bb_0th2_06034688(cpu, mem); return 1u;
        case 0x0603468Au: bb_0th2_0603468A(cpu, mem); return 1u;
        case 0x0603468Cu: bb_0th2_0603468C(cpu, mem); return 1u;
        case 0x0603468Eu: bb_0th2_0603468E(cpu, mem); return 2u;
        case 0x06034690u: bb_0th2_06034690(cpu, mem); return 1u;
        case 0x06034692u: bb_0th2_06034692(cpu, mem); return 2u;
        case 0x06034696u: bb_0th2_06034696(cpu, mem); return 1u;
        case 0x06034698u: bb_0th2_06034698(cpu, mem); return 2u;
        case 0x0603469Au: bb_0th2_0603469A(cpu, mem); return 1u;
        case 0x0603469Cu: bb_0th2_0603469C(cpu, mem); return 2u;
        case 0x0603469Eu: bb_0th2_0603469E(cpu, mem); return 1u;
        case 0x060346A0u: bb_0th2_060346A0(cpu, mem); return 1u;
        case 0x060346A2u: bb_0th2_060346A2(cpu, mem); return 1u;
        case 0x060346A4u: bb_0th2_060346A4(cpu, mem); return 2u;
        case 0x060346A6u: bb_0th2_060346A6(cpu, mem); return 1u;
        case 0x060346A8u: bb_0th2_060346A8(cpu, mem); return 1u;
        case 0x060346AAu: bb_0th2_060346AA(cpu, mem); return 1u;
        case 0x060346ACu: bb_0th2_060346AC(cpu, mem); return 1u;
        case 0x060346AEu: bb_0th2_060346AE(cpu, mem); return 1u;
        case 0x060346B0u: bb_0th2_060346B0(cpu, mem); return 1u;
        case 0x060346B2u: bb_0th2_060346B2(cpu, mem); return 1u;
        case 0x060346B4u: bb_0th2_060346B4(cpu, mem); return 1u;
        case 0x060346B6u: bb_0th2_060346B6(cpu, mem); return 1u;
        case 0x060346B8u: bb_0th2_060346B8(cpu, mem); return 1u;
        case 0x060346BAu: bb_0th2_060346BA(cpu, mem); return 1u;
        case 0x060346BCu: bb_0th2_060346BC(cpu, mem); return 1u;
        case 0x060346BEu: bb_0th2_060346BE(cpu, mem); return 1u;
        case 0x060346C0u: bb_0th2_060346C0(cpu, mem); return 2u;
        case 0x060346C2u: bb_0th2_060346C2(cpu, mem); return 13u;
        case 0x06034728u: bb_0th2_06034728(cpu, mem); return 1u;
        case 0x0603472Au: bb_0th2_0603472A(cpu, mem); return 1u;
        case 0x0603472Cu: bb_0th2_0603472C(cpu, mem); return 1u;
        case 0x0603472Eu: bb_0th2_0603472E(cpu, mem); return 1u;
        case 0x06034730u: bb_0th2_06034730(cpu, mem); return 1u;
        case 0x06034732u: bb_0th2_06034732(cpu, mem); return 1u;
        case 0x06034734u: bb_0th2_06034734(cpu, mem); return 1u;
        case 0x06034736u: bb_0th2_06034736(cpu, mem); return 1u;
        case 0x06034738u: bb_0th2_06034738(cpu, mem); return 1u;
        case 0x0603473Au: bb_0th2_0603473A(cpu, mem); return 1u;
        case 0x0603473Cu: bb_0th2_0603473C(cpu, mem); return 1u;
        case 0x0603473Eu: bb_0th2_0603473E(cpu, mem); return 5u;
        case 0x06034748u: bb_0th2_06034748(cpu, mem); return 3u;
        case 0x0603474Eu: bb_0th2_0603474E(cpu, mem); return 8u;
        case 0x0603475Eu: bb_0th2_0603475E(cpu, mem); return 5u;
        case 0x06034768u: bb_0th2_06034768(cpu, mem); return 7u;
        case 0x06034776u: bb_0th2_06034776(cpu, mem); return 1u;
        case 0x06034778u: bb_0th2_06034778(cpu, mem); return 1u;
        case 0x0603477Au: bb_0th2_0603477A(cpu, mem); return 1u;
        case 0x0603477Cu: bb_0th2_0603477C(cpu, mem); return 1u;
        case 0x0603477Eu: bb_0th2_0603477E(cpu, mem); return 1u;
        case 0x06034780u: bb_0th2_06034780(cpu, mem); return 1u;
        case 0x06034782u: bb_0th2_06034782(cpu, mem); return 2u;
        case 0x06034784u: bb_0th2_06034784(cpu, mem); return 2u;
        case 0x0603479Cu: bb_0th2_0603479C(cpu, mem); return 4u;
        case 0x060347A4u: bb_0th2_060347A4(cpu, mem); return 1u;
        case 0x060347A6u: bb_0th2_060347A6(cpu, mem); return 1u;
        case 0x060347A8u: bb_0th2_060347A8(cpu, mem); return 1u;
        case 0x060347AAu: bb_0th2_060347AA(cpu, mem); return 1u;
        case 0x060347ACu: bb_0th2_060347AC(cpu, mem); return 1u;
        case 0x060347AEu: bb_0th2_060347AE(cpu, mem); return 1u;
        case 0x060347B0u: bb_0th2_060347B0(cpu, mem); return 1u;
        case 0x060347B2u: bb_0th2_060347B2(cpu, mem); return 1u;
        case 0x060347B4u: bb_0th2_060347B4(cpu, mem); return 1u;
        case 0x060347B6u: bb_0th2_060347B6(cpu, mem); return 1u;
        case 0x060347B8u: bb_0th2_060347B8(cpu, mem); return 1u;
        case 0x060347BAu: bb_0th2_060347BA(cpu, mem); return 1u;
        case 0x060347BCu: bb_0th2_060347BC(cpu, mem); return 1u;
        case 0x060347BEu: bb_0th2_060347BE(cpu, mem); return 1u;
        case 0x060347C0u: bb_0th2_060347C0(cpu, mem); return 1u;
        case 0x060347C2u: bb_0th2_060347C2(cpu, mem); return 4u;
        case 0x060347CAu: bb_0th2_060347CA(cpu, mem); return 1u;
        case 0x060347CCu: bb_0th2_060347CC(cpu, mem); return 1u;
        case 0x060347CEu: bb_0th2_060347CE(cpu, mem); return 1u;
        case 0x060347D0u: bb_0th2_060347D0(cpu, mem); return 1u;
        case 0x060347D2u: bb_0th2_060347D2(cpu, mem); return 1u;
        case 0x060347D4u: bb_0th2_060347D4(cpu, mem); return 1u;
        case 0x060347D6u: bb_0th2_060347D6(cpu, mem); return 1u;
        case 0x060347D8u: bb_0th2_060347D8(cpu, mem); return 2u;
        case 0x060347DAu: bb_0th2_060347DA(cpu, mem); return 1u;
        case 0x060347DCu: bb_0th2_060347DC(cpu, mem); return 1u;
        case 0x060347DEu: bb_0th2_060347DE(cpu, mem); return 1u;
        case 0x060347E0u: bb_0th2_060347E0(cpu, mem); return 1u;
        case 0x060347E2u: bb_0th2_060347E2(cpu, mem); return 1u;
        case 0x060347E4u: bb_0th2_060347E4(cpu, mem); return 1u;
        case 0x060347E6u: bb_0th2_060347E6(cpu, mem); return 1u;
        case 0x060347E8u: bb_0th2_060347E8(cpu, mem); return 1u;
        case 0x060347EAu: bb_0th2_060347EA(cpu, mem); return 1u;
        case 0x060347ECu: bb_0th2_060347EC(cpu, mem); return 1u;
        case 0x060347EEu: bb_0th2_060347EE(cpu, mem); return 1u;
        case 0x060347F0u: bb_0th2_060347F0(cpu, mem); return 1u;
        case 0x060347F2u: bb_0th2_060347F2(cpu, mem); return 2u;
        case 0x060347F4u: bb_0th2_060347F4(cpu, mem); return 1u;
        case 0x060347F6u: bb_0th2_060347F6(cpu, mem); return 2u;
        case 0x060347F8u: bb_0th2_060347F8(cpu, mem); return 1u;
        case 0x060347FAu: bb_0th2_060347FA(cpu, mem); return 1u;
        case 0x060347FCu: bb_0th2_060347FC(cpu, mem); return 1u;
        case 0x060347FEu: bb_0th2_060347FE(cpu, mem); return 1u;
        case 0x06034800u: bb_0th2_06034800(cpu, mem); return 1u;
        case 0x06034802u: bb_0th2_06034802(cpu, mem); return 1u;
        case 0x06034804u: bb_0th2_06034804(cpu, mem); return 1u;
        case 0x06034806u: bb_0th2_06034806(cpu, mem); return 1u;
        case 0x06034808u: bb_0th2_06034808(cpu, mem); return 1u;
        case 0x0603480Au: bb_0th2_0603480A(cpu, mem); return 1u;
        case 0x0603480Cu: bb_0th2_0603480C(cpu, mem); return 1u;
        case 0x0603480Eu: bb_0th2_0603480E(cpu, mem); return 1u;
        case 0x06034810u: bb_0th2_06034810(cpu, mem); return 1u;
        case 0x06034812u: bb_0th2_06034812(cpu, mem); return 2u;
        case 0x06034814u: bb_0th2_06034814(cpu, mem); return 1u;
        case 0x06034816u: bb_0th2_06034816(cpu, mem); return 1u;
        case 0x06034818u: bb_0th2_06034818(cpu, mem); return 1u;
        case 0x0603481Au: bb_0th2_0603481A(cpu, mem); return 2u;
        case 0x0603481Cu: bb_0th2_0603481C(cpu, mem); return 1u;
        case 0x06034904u: bb_0th2_06034904(cpu, mem); return 1u;
        case 0x06034906u: bb_0th2_06034906(cpu, mem); return 1u;
        case 0x06034908u: bb_0th2_06034908(cpu, mem); return 1u;
        case 0x0603490Au: bb_0th2_0603490A(cpu, mem); return 1u;
        case 0x0603490Cu: bb_0th2_0603490C(cpu, mem); return 1u;
        case 0x0603490Eu: bb_0th2_0603490E(cpu, mem); return 1u;
        case 0x06034910u: bb_0th2_06034910(cpu, mem); return 1u;
        case 0x06034912u: bb_0th2_06034912(cpu, mem); return 1u;
        case 0x06034914u: bb_0th2_06034914(cpu, mem); return 2u;
        case 0x06034916u: bb_0th2_06034916(cpu, mem); return 1u;
        case 0x06034918u: bb_0th2_06034918(cpu, mem); return 1u;
        case 0x0603491Au: bb_0th2_0603491A(cpu, mem); return 1u;
        case 0x0603491Cu: bb_0th2_0603491C(cpu, mem); return 1u;
        case 0x0603491Eu: bb_0th2_0603491E(cpu, mem); return 1u;
        case 0x06034920u: bb_0th2_06034920(cpu, mem); return 1u;
        case 0x06034922u: bb_0th2_06034922(cpu, mem); return 1u;
        case 0x06034924u: bb_0th2_06034924(cpu, mem); return 2u;
        case 0x06034926u: bb_0th2_06034926(cpu, mem); return 1u;
        case 0x06034928u: bb_0th2_06034928(cpu, mem); return 1u;
        case 0x0603492Au: bb_0th2_0603492A(cpu, mem); return 1u;
        case 0x0603492Cu: bb_0th2_0603492C(cpu, mem); return 2u;
        case 0x0603492Eu: bb_0th2_0603492E(cpu, mem); return 1u;
        case 0x06034930u: bb_0th2_06034930(cpu, mem); return 2u;
        case 0x06034932u: bb_0th2_06034932(cpu, mem); return 1u;
        case 0x06034934u: bb_0th2_06034934(cpu, mem); return 1u;
        case 0x06034936u: bb_0th2_06034936(cpu, mem); return 1u;
        case 0x06034938u: bb_0th2_06034938(cpu, mem); return 1u;
        case 0x0603493Au: bb_0th2_0603493A(cpu, mem); return 1u;
        case 0x0603493Cu: bb_0th2_0603493C(cpu, mem); return 1u;
        case 0x0603493Eu: bb_0th2_0603493E(cpu, mem); return 1u;
        case 0x06034940u: bb_0th2_06034940(cpu, mem); return 1u;
        case 0x06034942u: bb_0th2_06034942(cpu, mem); return 1u;
        case 0x06034944u: bb_0th2_06034944(cpu, mem); return 7u;
        case 0x06034952u: bb_0th2_06034952(cpu, mem); return 1u;
        case 0x06034954u: bb_0th2_06034954(cpu, mem); return 1u;
        case 0x06034956u: bb_0th2_06034956(cpu, mem); return 1u;
        case 0x06034958u: bb_0th2_06034958(cpu, mem); return 1u;
        case 0x0603495Au: bb_0th2_0603495A(cpu, mem); return 1u;
        case 0x0603495Cu: bb_0th2_0603495C(cpu, mem); return 7u;
        case 0x0603496Au: bb_0th2_0603496A(cpu, mem); return 2u;
        case 0x0603496Cu: bb_0th2_0603496C(cpu, mem); return 1u;
        case 0x0603496Eu: bb_0th2_0603496E(cpu, mem); return 1u;
        case 0x06034970u: bb_0th2_06034970(cpu, mem); return 1u;
        case 0x06034972u: bb_0th2_06034972(cpu, mem); return 2u;
        case 0x06034974u: bb_0th2_06034974(cpu, mem); return 1u;
        case 0x06034976u: bb_0th2_06034976(cpu, mem); return 2u;
        case 0x06034978u: bb_0th2_06034978(cpu, mem); return 1u;
        case 0x0603497Au: bb_0th2_0603497A(cpu, mem); return 1u;
        case 0x0603497Cu: bb_0th2_0603497C(cpu, mem); return 1u;
        case 0x0603497Eu: bb_0th2_0603497E(cpu, mem); return 1u;
        case 0x06034980u: bb_0th2_06034980(cpu, mem); return 1u;
        case 0x06034982u: bb_0th2_06034982(cpu, mem); return 1u;
        case 0x06034984u: bb_0th2_06034984(cpu, mem); return 1u;
        case 0x06034986u: bb_0th2_06034986(cpu, mem); return 1u;
        case 0x06034988u: bb_0th2_06034988(cpu, mem); return 1u;
        case 0x0603498Au: bb_0th2_0603498A(cpu, mem); return 1u;
        case 0x0603498Cu: bb_0th2_0603498C(cpu, mem); return 1u;
        case 0x0603498Eu: bb_0th2_0603498E(cpu, mem); return 1u;
        case 0x06034990u: bb_0th2_06034990(cpu, mem); return 1u;
        case 0x06034992u: bb_0th2_06034992(cpu, mem); return 1u;
        case 0x06034994u: bb_0th2_06034994(cpu, mem); return 1u;
        case 0x06034996u: bb_0th2_06034996(cpu, mem); return 1u;
        case 0x06034998u: bb_0th2_06034998(cpu, mem); return 1u;
        case 0x0603499Au: bb_0th2_0603499A(cpu, mem); return 1u;
        case 0x0603499Cu: bb_0th2_0603499C(cpu, mem); return 1u;
        case 0x0603499Eu: bb_0th2_0603499E(cpu, mem); return 1u;
        case 0x060349A0u: bb_0th2_060349A0(cpu, mem); return 1u;
        case 0x060349A2u: bb_0th2_060349A2(cpu, mem); return 1u;
        case 0x060349A4u: bb_0th2_060349A4(cpu, mem); return 1u;
        case 0x060349A6u: bb_0th2_060349A6(cpu, mem); return 1u;
        case 0x060349A8u: bb_0th2_060349A8(cpu, mem); return 1u;
        case 0x060349AAu: bb_0th2_060349AA(cpu, mem); return 1u;
        case 0x060349ACu: bb_0th2_060349AC(cpu, mem); return 2u;
        case 0x060349AEu: bb_0th2_060349AE(cpu, mem); return 1u;
        case 0x060349B0u: bb_0th2_060349B0(cpu, mem); return 1u;
        case 0x060349B2u: bb_0th2_060349B2(cpu, mem); return 1u;
        case 0x060349B4u: bb_0th2_060349B4(cpu, mem); return 2u;
        case 0x060349B6u: bb_0th2_060349B6(cpu, mem); return 8u;
        case 0x06034A70u: bb_0th2_06034A70(cpu, mem); return 9u;
        case 0x06034A82u: bb_0th2_06034A82(cpu, mem); return 4u;
        case 0x06034A8Au: bb_0th2_06034A8A(cpu, mem); return 1u;
        case 0x06034A8Cu: bb_0th2_06034A8C(cpu, mem); return 1u;
        case 0x06034A8Eu: bb_0th2_06034A8E(cpu, mem); return 1u;
        case 0x06034A90u: bb_0th2_06034A90(cpu, mem); return 1u;
        case 0x06034A92u: bb_0th2_06034A92(cpu, mem); return 1u;
        case 0x06034A94u: bb_0th2_06034A94(cpu, mem); return 1u;
        case 0x06034A96u: bb_0th2_06034A96(cpu, mem); return 1u;
        case 0x06034A98u: bb_0th2_06034A98(cpu, mem); return 1u;
        case 0x06034A9Au: bb_0th2_06034A9A(cpu, mem); return 1u;
        case 0x06034A9Cu: bb_0th2_06034A9C(cpu, mem); return 1u;
        case 0x06034A9Eu: bb_0th2_06034A9E(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
