// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06078078(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = -1;
    state.pc = 0x060780ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607807C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = (!state.get_t()) ? 0x06078088u : 0x06078084u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078084(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = -2;
    state.pc = 0x060780ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078088(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.r[4] |= state.r[12];
    state.r[4] = ~state.r[4];
    state.r[4] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.pr = 0x06078092u;
    state.pc = 0x06077F5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078092(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = -2;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.r[3] &= state.r[2];
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[4] = mem.read32(state.r[15] + 12);
    state.pr = 0x0607809Eu;
    state.pc = 0x0607812Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607809E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[15];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (8));
    state.r[4] = 1;
    state.pr = 0x060780A6u;
    state.pc = 0x060780F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060780A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[0];
    state.set_t((state.r[13] & state.r[13]) == 0);
    state.pc = state.get_t() ? 0x060780B0u : 0x060780ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060780AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x060780ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060780B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 4);
    state.pr = 0x060780B4u;
    state.pc = 0x06078158u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060780B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060780C8u))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x060780D4u : 0x060780C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060780C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = -5;
    state.pc = 0x060780DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060780D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t((state.r[0] & 0x80u) == 0);
    state.pc = state.get_t() ? 0x060780DEu : 0x060780DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060780DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = -6;
    state.pc = 0x060780DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060780DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[13] & state.r[13]) == 0);
    state.pc = (!state.get_t()) ? 0x060780EAu : 0x060780E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060780E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = ~state.r[12];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.r[3] &= state.r[12];
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060780EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060780EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x060780ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060780EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (16));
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
void bb_0th2_06078AB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.set_t((state.r[14] & state.r[14]) == 0);
    const bool branch_taken = !state.get_t();
    state.r[13] = state.r[6];
    state.pc = branch_taken ? 0x06078AC8u : 0x06078AC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078AC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = -11;
    state.pr = 0x06078AC4u;
    state.pc = 0x0607907Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078AC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06078B06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078AC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[14];
    state.r[7] = 0;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (108));
    state.r[6] = state.r[7];
    mem.write32(state.r[15] + 4, state.r[2]);
    state.r[2] = state.r[15];
    state.r[3] = mem.read32(state.r[14] + 4);
    mem.write32(state.r[5], state.r[3]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.r[5] = state.r[7];
    state.r[4] = state.r[14];
    state.pr = 0x06078AE0u;
    state.pc = 0x06078690u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078AE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.r[0] = mem.read32(state.r[15]);
    state.set_t((state.r[0] & 0x40u) == 0);
    state.pc = state.get_t() ? 0x06078AF0u : 0x06078AE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078AE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    mem.write32(state.r[13], state.r[3]);
    // nop
    state.pc = 0x06078B06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078AF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 4);
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = (!state.get_t()) ? 0x06078B00u : 0x06078AF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078AF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06078B14u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06078AFCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078AFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13], state.r[0]);
    state.pc = 0x06078B06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078B00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.r[3] = mem.read32(state.r[2] + 8);
    mem.write32(state.r[13], state.r[3]);
    state.pc = 0x06078B06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078B06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pr = 0x06078B0Au;
    state.pc = 0x0607907Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06078B0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
void bb_0th2_06078DE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06078E00u);
    state.r[3] = mem.read32(state.r[6]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06078DF6u))));
    mem.write32(state.r[0] + state.r[3], state.r[4]);
    state.r[3] = mem.read32(state.r[6]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    mem.write32(state.r[0] + state.r[3], state.r[5]);
    state.r[4] = 0;
    state.pc = 0x0607907Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079002(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[12] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[11] = 0;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[13] = mem.read32(0x060790B4u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060790ACu))));
    state.r[4] = mem.read32(state.r[13]);
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[12]));
    const bool branch_taken = state.get_t();
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (12));
    state.pc = branch_taken ? 0x06079026u : 0x06079022u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079022(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = (!state.get_t()) ? 0x0607904Cu : 0x06079026u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079026(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 1;
    state.r[3] = mem.read32(state.r[13]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060790ACu))));
    mem.write32(state.r[0] + state.r[3], state.r[11]);
    state.r[3] = mem.read32(state.r[13]);
    state.r[2] = mem.read32(state.r[14] + 28);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    state.r[2] <<= 2;
    state.r[2] <<= 2;
    state.r[2] += state.r[3];
    state.r[3] = state.r[2];
    mem.write32(state.r[15], state.r[2]);
    state.r[3] = mem.read32(state.r[3] + 4);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06079044u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079044(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 80;
    mem.write32(state.r[0] + state.r[14], state.r[11]);
    state.r[0] = 88;
    mem.write32(state.r[0] + state.r[14], state.r[11]);
    state.pc = 0x0607904Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607904C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[13]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060790AEu))));
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[12]));
    state.pc = (!state.get_t()) ? 0x06079070u : 0x06079056u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079056(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[13]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060790AEu))));
    mem.write32(state.r[0] + state.r[2], state.r[11]);
    state.r[5] = -1;
    state.r[4] = state.r[12];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[3] = mem.read32(0x060790B8u);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079070(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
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
void bb_0th2_0607907E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[13] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[14] = mem.read32(0x060790B4u);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060790B0u))));
    state.r[14] = mem.read32(state.r[14]);
    state.r[14] += state.r[3];
    state.set_t((state.r[13] & state.r[13]) == 0);
    const bool branch_taken = state.get_t();
    mem.write32(state.r[14] + 8, state.r[4]);
    state.pc = branch_taken ? 0x060790A2u : 0x06079094u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079094(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060790A2u : 0x0607909Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607909A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[5] = state.r[13];
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[14] + 4);
    state.pr = 0x060790A2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060790A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079128(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = (!state.get_t()) ? 0x06079134u : 0x0607912Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607912E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079134(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06079138u;
    state.pc = 0x060790BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079138(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == -1);
    const bool branch_taken = state.get_t();
    state.r[4] = state.r[0];
    state.pc = branch_taken ? 0x06079176u : 0x0607913Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607913E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 96;
    state.r[5] = mem.read32(0x06079198u);
    state.r[5] = mem.read32(state.r[5]);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (52));
    state.r[3] = mem.read32(state.r[0] + state.r[5]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.r[6] = state.r[3];
    mem.write32(state.r[0] + state.r[5], state.r[3]);
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[6]));
    state.pc = state.get_t() ? 0x0607916Cu : 0x06079152u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079152(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[5];
    state.r[0] = state.r[4];
    state.r[3] = state.r[4];
    state.r[0] <<= 2;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.r[2] = state.r[3];
    state.r[2] <<= 2;
    state.r[2] += state.r[7];
    state.r[3] = mem.read32(state.r[2]);
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[6]));
    const bool branch_taken = !state.get_t();
    mem.write32(state.r[0] + state.r[7], state.r[3]);
    state.pc = branch_taken ? 0x06079152u : 0x0607916Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607916C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.r[3] = state.r[5];
    state.r[4] += state.r[3];
    state.r[2] = 0;
    mem.write32(state.r[4], state.r[2]);
    state.pc = 0x06079176u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079176(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079C86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.r[14] = mem.read32(0x06079CA4u);
    mem.write8(state.r[15] + 4, static_cast<uint8_t>(state.r[0]));
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[5]));
    state.r[0] = mem.read32(state.r[14]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[13] = 0;
    state.pc = branch_taken ? 0x06079CB0u : 0x06079C9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079C9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x06079CE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079CB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    mem.write32(state.r[14], state.r[3]);
    // nop
    state.pr = 0x06079CB8u;
    state.pc = 0x0607A70Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079CB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06079CC4u : 0x06079CBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079CBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[13]);
    state.r[0] = 1;
    state.pc = 0x06079CE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079CC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06079D24u);
    state.r[3] = mem.read32(state.r[4]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.r[2] = state.r[0];
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.r[3] = mem.read32(state.r[4]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (3));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.r[3] = mem.read32(state.r[4]);
    state.r[2] = mem.read32(0x06079D28u);
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    mem.write32(state.r[14], state.r[13]);
    state.r[0] = 0;
    state.pc = 0x06079CE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06079CE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
void bb_0th2_0607A002(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-12));
    state.r[13] = mem.read32(0x0607A024u);
    mem.write8(state.r[15] + 8, static_cast<uint8_t>(state.r[0]));
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[5]));
    state.r[0] = state.r[6];
    mem.write8(state.r[15] + 4, static_cast<uint8_t>(state.r[0]));
    state.r[0] = mem.read32(state.r[13]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[14] = 0;
    state.pc = branch_taken ? 0x0607A02Cu : 0x0607A01Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A01E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x0607A068u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A02C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    mem.write32(state.r[13], state.r[3]);
    // nop
    state.pr = 0x0607A034u;
    state.pc = 0x0607A70Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A034(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0607A040u : 0x0607A03Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A03A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13], state.r[14]);
    state.r[0] = 1;
    state.pc = 0x0607A068u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A040(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0607A0A4u);
    state.r[3] = mem.read32(state.r[4]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 8))));
    state.r[2] = state.r[0];
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.r[3] = mem.read32(state.r[4]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (3));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.r[3] = mem.read32(state.r[4]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.r[2] = state.r[0];
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.r[3] = mem.read32(state.r[4]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607A0A2u))));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    mem.write32(state.r[13], state.r[14]);
    state.r[0] = 0;
    state.pc = 0x0607A068u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A068(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (12));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A072(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.r[13] = mem.read32(0x0607A0A8u);
    mem.write8(state.r[15] + 4, static_cast<uint8_t>(state.r[0]));
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[5]));
    state.r[0] = mem.read32(state.r[13]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[14] = 0;
    state.pc = branch_taken ? 0x0607A08Eu : 0x0607A08Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A08A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x0607A0DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A08E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    mem.write32(state.r[13], state.r[3]);
    // nop
    state.pr = 0x0607A096u;
    state.pc = 0x0607A70Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A096(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0607A0ACu : 0x0607A09Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A09C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13], state.r[14]);
    state.r[0] = 1;
    state.pc = 0x0607A0DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A0AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0607A120u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.r[3] = mem.read32(state.r[4]);
    state.r[2] = state.r[0];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.r[3] = mem.read32(state.r[4]);
    state.r[2] = mem.read32(0x0607A124u);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    const uint32_t branch_reg = state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pr = 0x0607A0C2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A0C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[4]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (5));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.r[3] = mem.read32(state.r[4]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607A11Cu))));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    mem.write32(state.r[13], state.r[14]);
    state.r[0] = 0;
    state.pc = 0x0607A0DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A0DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
void bb_0th2_0607A186(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-12));
    state.r[13] = mem.read32(0x0607A1C0u);
    mem.write8(state.r[15] + 8, static_cast<uint8_t>(state.r[0]));
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[5]));
    state.r[0] = state.r[6];
    mem.write8(state.r[15] + 4, static_cast<uint8_t>(state.r[0]));
    state.r[0] = mem.read32(state.r[13]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[14] = 0;
    state.pc = branch_taken ? 0x0607A1A6u : 0x0607A1A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A1A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x0607A1EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A1A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    mem.write32(state.r[13], state.r[3]);
    // nop
    state.pr = 0x0607A1AEu;
    state.pc = 0x0607A70Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A1AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0607A1C4u : 0x0607A1B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A1B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13], state.r[14]);
    state.r[0] = 1;
    state.pc = 0x0607A1EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A1C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0607A230u);
    state.r[3] = mem.read32(state.r[4]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 8))));
    state.r[2] = state.r[0];
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.r[3] = mem.read32(state.r[4]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (3));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.r[1] = state.r[0];
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.r[2] |= state.r[1];
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.r[3] = mem.read32(state.r[4]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607A22Eu))));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    mem.write32(state.r[13], state.r[14]);
    state.r[0] = 0;
    state.pc = 0x0607A1EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A1EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (12));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A52A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.r[14] = mem.read32(0x0607A5A0u);
    mem.write8(state.r[15] + 4, static_cast<uint8_t>(state.r[0]));
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[5]));
    state.r[0] = mem.read32(state.r[14]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[13] = 0;
    state.pc = branch_taken ? 0x0607A54Au : 0x0607A546u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A546(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x0607A588u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A54A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    mem.write32(state.r[14], state.r[3]);
    // nop
    state.pr = 0x0607A552u;
    state.pc = 0x0607A70Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A552(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0607A55Eu : 0x0607A558u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A558(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[13]);
    state.r[0] = 1;
    state.pc = 0x0607A588u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A55E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x0607A598u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.r[3] = mem.read32(state.r[12]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.r[8] = state.r[3];
    state.r[4] = state.r[0];
    state.pr = 0x0607A56Cu;
    state.pc = 0x0607A6D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A56C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[12]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (3));
    state.r[8] = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pr = 0x0607A57Au;
    state.pc = 0x0607A6D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A57A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[12]);
    state.r[2] = mem.read32(0x0607A5A4u);
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    mem.write32(state.r[14], state.r[13]);
    state.r[0] = 0;
    state.pc = 0x0607A588u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A588(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[8] = mem.read32(state.r[15]);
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
void bb_0th2_0607A8A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0607A8AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 0;
    state.pc = 0x0607A8ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607A95Cu);
    state.pc = 0x0607A8AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[14];
    state.pc = 0x0607A8B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0607A8B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0607A8B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x0607A8B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0607A8B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607A960u);
    state.pc = 0x0607A8BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x0607A8BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607A964u);
    state.pc = 0x0607A8BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0607A8C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0607A8C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1], state.r[14]);
    state.pc = 0x0607A8C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x0607A968u);
    state.pc = 0x0607A8C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[13], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0607A8C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[13] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607A8CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607A956u))));
    state.pc = 0x0607A8CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607A96Cu);
    state.pc = 0x0607A8CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x0607A8D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607A970u);
    state.pc = 0x0607A8D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[13] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607A8D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0607A8D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    state.pc = 0x0607A8D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0607A8DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607A974u);
    state.pc = 0x0607A8DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607A978u);
    state.pc = 0x0607A8DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0607A8E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0607A8E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0607A8E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x0607A8E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607A8E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x0607A8EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] = 1;
    state.pc = branch_taken ? 0x0607A8FAu : 0x0607A8EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x0607A8EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0607A8F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607A94Eu : 0x0607A8F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0607A8F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607A990u : 0x0607A8F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607A99Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[14];
    state.pc = 0x0607A8FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607A97Cu);
    state.pc = 0x0607A8FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A8FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[13], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0607A900u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A900(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[13] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607A902u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A902(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607A904u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A904(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607A958u))));
    state.pc = 0x0607A906u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A906(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.sr;
    state.pc = 0x0607A908u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A908(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x0607A90Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A90A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x0607A90Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A90C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfu;
    state.pc = 0x0607A90Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A90E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[0]);
    state.pc = 0x0607A910u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A910(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.sr;
    state.pc = 0x0607A912u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A912(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[2];
    state.pc = 0x0607A914u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A914(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= 0xf0u;
    state.pc = 0x0607A916u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A916(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.sr = state.r[0] & 0x000003F3u;
    state.pc = 0x0607A918u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A918(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0607A980u);
    state.pc = 0x0607A91Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A91A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607A984u);
    state.pc = 0x0607A91Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A91C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 71;
    state.pr = 0x0607A920u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A91E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 71;
    state.pc = 0x0607A920u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A920(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607A988u);
    state.pc = 0x0607A922u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A922(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x0607A924u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A924(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607A95Au))));
    state.pc = 0x0607A926u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A926(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 0;
    state.pr = 0x0607A92Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A928(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x0607A92Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A92A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.sr;
    state.pc = 0x0607A92Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A92C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607A958u))));
    state.pc = 0x0607A92Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A92E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607A98Cu);
    state.pc = 0x0607A930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A930(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0607A932u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A932(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] &= state.r[1];
    state.pc = 0x0607A934u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A934(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x0607A936u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A936(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfu;
    state.pc = 0x0607A938u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A938(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x0607A93Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A93A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x0607A93Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A93C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= state.r[3];
    state.pc = 0x0607A93Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A93E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.sr = state.r[0] & 0x000003F3u;
    state.pc = 0x0607A940u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A940(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x0607A942u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A942(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607A944u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A944(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607A946u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A946(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607A948u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A948(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607A94Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A94A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607B36Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A94C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607A94Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A94E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 8;
    state.pc = 0x0607A950u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A950(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[13], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0607A952u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A952(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[13] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607A99Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A954(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[13] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607A956u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A990(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[13], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0607A992u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A992(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 8;
    state.pc = 0x0607A994u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A994(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607AA9Cu);
    state.pc = 0x0607A996u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A996(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[13] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607A998u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A998(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0607A99Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A99A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 27;
    state.pc = 0x0607A99Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A99C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607AAA8u);
    state.pc = 0x0607A99Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A99E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x0607AAA0u);
    state.pc = 0x0607A9A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607AAA4u);
    state.pc = 0x0607A9A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[6]));
    state.pc = 0x0607A9A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x0607A9A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x0607A9A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0607AAACu);
    state.pc = 0x0607A9AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 15;
    state.pc = 0x0607A9ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0607A9AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5], state.r[7]);
    state.pc = 0x0607A9B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607AAB0u);
    state.pc = 0x0607A9B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[14]);
    state.pc = 0x0607A9B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x0607A9B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0607A9B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[0]));
    state.pc = 0x0607A9BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607A9C2u : 0x0607A9BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 1))));
    state.r[0] |= 0x50u;
    mem.write8(state.r[13] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607A9C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0607AAB4u);
    state.pc = 0x0607A9C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607AAB8u);
    state.pc = 0x0607A9C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x0607A9C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607AABCu);
    state.pc = 0x0607A9CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[4]);
    state.pc = 0x0607A9CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0607AAC0u);
    state.pc = 0x0607A9CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (7));
    state.pc = 0x0607A9D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607AAC4u);
    state.pc = 0x0607A9D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[6];
    state.pc = 0x0607A9D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1], state.r[4]);
    state.pc = 0x0607A9D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0], state.r[6]);
    state.pc = 0x0607A9D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0607AAC8u);
    state.pc = 0x0607A9DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (4));
    state.pc = 0x0607A9DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4], state.r[6]);
    state.pc = 0x0607A9DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[6];
    state.pc = 0x0607A9E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x0607A9E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[14];
    state.pc = 0x0607A9E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[4]);
    state.pc = 0x0607A9E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607A9E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[4]);
    state.pc = 0x0607A9EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.pc = 0x0607A9ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x0607A9EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[4]);
    state.pc = 0x0607A9F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (2));
    state.pc = 0x0607A9F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607A9F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[5]);
    state.pc = 0x0607A9F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607AACCu);
    state.pc = 0x0607A9F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[3]);
    state.pc = 0x0607A9FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x0607A9FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0607A9FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607A9FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (2));
    state.pc = 0x0607AA00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607AAA4u);
    state.pc = 0x0607AA02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x0607AA04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607AAD0u);
    state.pc = 0x0607AA06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0607AA08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607AAD4u);
    state.pc = 0x0607AA0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = state.r[4] * state.r[3];
    state.pc = 0x0607AA0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[5]);
    state.pc = 0x0607AA0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.macl;
    state.pc = 0x0607AA10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[4];
    state.pc = 0x0607AA12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x0607AA14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0], state.r[3]);
    state.pc = 0x0607AA16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[5]);
    state.pc = 0x0607AA18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607AAD8u);
    state.pc = 0x0607AA1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[2];
    state.pc = 0x0607AA1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1], state.r[4]);
    state.pc = 0x0607AA1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pr = 0x0607AA22u;
    state.pc = 0x0607B31Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0607AA22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.sr;
    state.pc = 0x0607AA24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607AA98u))));
    state.pc = 0x0607AA26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x0607AA28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x0607AA2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfu;
    state.pc = 0x0607AA2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[0]);
    state.pc = 0x0607AA2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.sr;
    state.pc = 0x0607AA30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[3];
    state.pc = 0x0607AA32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= 0xf0u;
    state.pc = 0x0607AA34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.sr = state.r[0] & 0x000003F3u;
    state.pc = 0x0607AA36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0607AADCu);
    state.pc = 0x0607AA38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607AAE0u);
    state.pc = 0x0607AA3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 71;
    state.pr = 0x0607AA3Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 71;
    state.pc = 0x0607AA3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607AAE4u);
    state.pc = 0x0607AA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607AA9Au))));
    state.pc = 0x0607AA42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2]);
    state.pc = 0x0607AA44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[5] = 0;
    state.pr = 0x0607AA48u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x0607AA48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607AAE8u);
    state.pc = 0x0607AA4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.sr;
    state.pc = 0x0607AA4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607AA98u))));
    state.pc = 0x0607AA4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0607AA50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x0607AA52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] &= state.r[1];
    state.pc = 0x0607AA54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfu;
    state.pc = 0x0607AA56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x0607AA58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x0607AA5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= state.r[2];
    state.pc = 0x0607AA5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.sr = state.r[0] & 0x000003F3u;
    state.pc = 0x0607AA5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x0607AA60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607AA62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607AA64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607AA66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607AA68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607B36Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AA6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[13] = 0;
    state.r[3] = mem.read32(0x0607AAECu);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    mem.write32(state.r[15], state.r[4]);
    mem.write32(state.r[15] + 4, state.r[5]);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    const bool branch_taken = state.get_t();
    state.r[4] = state.r[0];
    state.pc = branch_taken ? 0x0607AAF0u : 0x0607AA8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AC86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0607AC88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AC88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0607AC8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AC8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0607AC8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AC8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x0607AC8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AC8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x0607AC90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AC90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x0607AC92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AC92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x0607AC94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AC94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0607AC96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AC96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x0607AD58u);
    state.pc = 0x0607AC98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AC98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x0607AC9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AC9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0607AC9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AC9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = 0x0607AC9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AC9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[14] = state.r[0];
    state.pc = branch_taken ? 0x0607ACA6u : 0x0607ACA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[0];
    state.pc = 0x0607ACA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B1F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607ACA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[14];
    state.pc = 0x0607ACA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0607ACAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607ACB6u : 0x0607ACACu;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s42(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06078078u: bb_0th2_06078078(cpu, mem); return 2u;
        case 0x0607807Cu: bb_0th2_0607807C(cpu, mem); return 4u;
        case 0x06078084u: bb_0th2_06078084(cpu, mem); return 2u;
        case 0x06078088u: bb_0th2_06078088(cpu, mem); return 5u;
        case 0x06078092u: bb_0th2_06078092(cpu, mem); return 6u;
        case 0x0607809Eu: bb_0th2_0607809E(cpu, mem); return 4u;
        case 0x060780A6u: bb_0th2_060780A6(cpu, mem); return 3u;
        case 0x060780ACu: bb_0th2_060780AC(cpu, mem); return 2u;
        case 0x060780B0u: bb_0th2_060780B0(cpu, mem); return 2u;
        case 0x060780B4u: bb_0th2_060780B4(cpu, mem); return 8u;
        case 0x060780C4u: bb_0th2_060780C4(cpu, mem); return 2u;
        case 0x060780D4u: bb_0th2_060780D4(cpu, mem); return 4u;
        case 0x060780DCu: bb_0th2_060780DC(cpu, mem); return 1u;
        case 0x060780DEu: bb_0th2_060780DE(cpu, mem); return 2u;
        case 0x060780E2u: bb_0th2_060780E2(cpu, mem); return 4u;
        case 0x060780EAu: bb_0th2_060780EA(cpu, mem); return 1u;
        case 0x060780ECu: bb_0th2_060780EC(cpu, mem); return 6u;
        case 0x06078AB0u: bb_0th2_06078AB0(cpu, mem); return 8u;
        case 0x06078AC0u: bb_0th2_06078AC0(cpu, mem); return 2u;
        case 0x06078AC4u: bb_0th2_06078AC4(cpu, mem); return 2u;
        case 0x06078AC8u: bb_0th2_06078AC8(cpu, mem); return 12u;
        case 0x06078AE0u: bb_0th2_06078AE0(cpu, mem); return 4u;
        case 0x06078AE8u: bb_0th2_06078AE8(cpu, mem); return 4u;
        case 0x06078AF0u: bb_0th2_06078AF0(cpu, mem); return 3u;
        case 0x06078AF6u: bb_0th2_06078AF6(cpu, mem); return 3u;
        case 0x06078AFCu: bb_0th2_06078AFC(cpu, mem); return 2u;
        case 0x06078B00u: bb_0th2_06078B00(cpu, mem); return 3u;
        case 0x06078B06u: bb_0th2_06078B06(cpu, mem); return 2u;
        case 0x06078B0Au: bb_0th2_06078B0A(cpu, mem); return 5u;
        case 0x06078DE2u: bb_0th2_06078DE2(cpu, mem); return 9u;
        case 0x06079002u: bb_0th2_06079002(cpu, mem); return 16u;
        case 0x06079022u: bb_0th2_06079022(cpu, mem); return 2u;
        case 0x06079026u: bb_0th2_06079026(cpu, mem); return 15u;
        case 0x06079044u: bb_0th2_06079044(cpu, mem); return 4u;
        case 0x0607904Cu: bb_0th2_0607904C(cpu, mem); return 5u;
        case 0x06079056u: bb_0th2_06079056(cpu, mem); return 13u;
        case 0x06079070u: bb_0th2_06079070(cpu, mem); return 7u;
        case 0x0607907Eu: bb_0th2_0607907E(cpu, mem); return 11u;
        case 0x06079094u: bb_0th2_06079094(cpu, mem); return 3u;
        case 0x0607909Au: bb_0th2_0607909A(cpu, mem); return 4u;
        case 0x060790A2u: bb_0th2_060790A2(cpu, mem); return 5u;
        case 0x06079128u: bb_0th2_06079128(cpu, mem); return 3u;
        case 0x0607912Eu: bb_0th2_0607912E(cpu, mem); return 3u;
        case 0x06079134u: bb_0th2_06079134(cpu, mem); return 2u;
        case 0x06079138u: bb_0th2_06079138(cpu, mem); return 3u;
        case 0x0607913Eu: bb_0th2_0607913E(cpu, mem); return 10u;
        case 0x06079152u: bb_0th2_06079152(cpu, mem); return 13u;
        case 0x0607916Cu: bb_0th2_0607916C(cpu, mem); return 5u;
        case 0x06079176u: bb_0th2_06079176(cpu, mem); return 3u;
        case 0x06079C86u: bb_0th2_06079C86(cpu, mem); return 12u;
        case 0x06079C9Eu: bb_0th2_06079C9E(cpu, mem); return 2u;
        case 0x06079CB0u: bb_0th2_06079CB0(cpu, mem); return 4u;
        case 0x06079CB8u: bb_0th2_06079CB8(cpu, mem); return 3u;
        case 0x06079CBEu: bb_0th2_06079CBE(cpu, mem); return 3u;
        case 0x06079CC4u: bb_0th2_06079CC4(cpu, mem); return 15u;
        case 0x06079CE2u: bb_0th2_06079CE2(cpu, mem); return 5u;
        case 0x0607A002u: bb_0th2_0607A002(cpu, mem); return 14u;
        case 0x0607A01Eu: bb_0th2_0607A01E(cpu, mem); return 2u;
        case 0x0607A02Cu: bb_0th2_0607A02C(cpu, mem); return 4u;
        case 0x0607A034u: bb_0th2_0607A034(cpu, mem); return 3u;
        case 0x0607A03Au: bb_0th2_0607A03A(cpu, mem); return 3u;
        case 0x0607A040u: bb_0th2_0607A040(cpu, mem); return 20u;
        case 0x0607A068u: bb_0th2_0607A068(cpu, mem); return 5u;
        case 0x0607A072u: bb_0th2_0607A072(cpu, mem); return 12u;
        case 0x0607A08Au: bb_0th2_0607A08A(cpu, mem); return 2u;
        case 0x0607A08Eu: bb_0th2_0607A08E(cpu, mem); return 4u;
        case 0x0607A096u: bb_0th2_0607A096(cpu, mem); return 3u;
        case 0x0607A09Cu: bb_0th2_0607A09C(cpu, mem); return 3u;
        case 0x0607A0ACu: bb_0th2_0607A0AC(cpu, mem); return 11u;
        case 0x0607A0C2u: bb_0th2_0607A0C2(cpu, mem); return 12u;
        case 0x0607A0DAu: bb_0th2_0607A0DA(cpu, mem); return 5u;
        case 0x0607A186u: bb_0th2_0607A186(cpu, mem); return 14u;
        case 0x0607A1A2u: bb_0th2_0607A1A2(cpu, mem); return 2u;
        case 0x0607A1A6u: bb_0th2_0607A1A6(cpu, mem); return 4u;
        case 0x0607A1AEu: bb_0th2_0607A1AE(cpu, mem); return 3u;
        case 0x0607A1B4u: bb_0th2_0607A1B4(cpu, mem); return 3u;
        case 0x0607A1C4u: bb_0th2_0607A1C4(cpu, mem); return 21u;
        case 0x0607A1EEu: bb_0th2_0607A1EE(cpu, mem); return 5u;
        case 0x0607A52Au: bb_0th2_0607A52A(cpu, mem); return 14u;
        case 0x0607A546u: bb_0th2_0607A546(cpu, mem); return 2u;
        case 0x0607A54Au: bb_0th2_0607A54A(cpu, mem); return 4u;
        case 0x0607A552u: bb_0th2_0607A552(cpu, mem); return 3u;
        case 0x0607A558u: bb_0th2_0607A558(cpu, mem); return 3u;
        case 0x0607A55Eu: bb_0th2_0607A55E(cpu, mem); return 7u;
        case 0x0607A56Cu: bb_0th2_0607A56C(cpu, mem); return 7u;
        case 0x0607A57Au: bb_0th2_0607A57A(cpu, mem); return 7u;
        case 0x0607A588u: bb_0th2_0607A588(cpu, mem); return 7u;
        case 0x0607A8A8u: bb_0th2_0607A8A8(cpu, mem); return 1u;
        case 0x0607A8AAu: bb_0th2_0607A8AA(cpu, mem); return 1u;
        case 0x0607A8ACu: bb_0th2_0607A8AC(cpu, mem); return 1u;
        case 0x0607A8AEu: bb_0th2_0607A8AE(cpu, mem); return 1u;
        case 0x0607A8B0u: bb_0th2_0607A8B0(cpu, mem); return 1u;
        case 0x0607A8B2u: bb_0th2_0607A8B2(cpu, mem); return 1u;
        case 0x0607A8B4u: bb_0th2_0607A8B4(cpu, mem); return 1u;
        case 0x0607A8B6u: bb_0th2_0607A8B6(cpu, mem); return 1u;
        case 0x0607A8B8u: bb_0th2_0607A8B8(cpu, mem); return 1u;
        case 0x0607A8BAu: bb_0th2_0607A8BA(cpu, mem); return 1u;
        case 0x0607A8BCu: bb_0th2_0607A8BC(cpu, mem); return 1u;
        case 0x0607A8BEu: bb_0th2_0607A8BE(cpu, mem); return 1u;
        case 0x0607A8C0u: bb_0th2_0607A8C0(cpu, mem); return 1u;
        case 0x0607A8C2u: bb_0th2_0607A8C2(cpu, mem); return 1u;
        case 0x0607A8C4u: bb_0th2_0607A8C4(cpu, mem); return 1u;
        case 0x0607A8C6u: bb_0th2_0607A8C6(cpu, mem); return 1u;
        case 0x0607A8C8u: bb_0th2_0607A8C8(cpu, mem); return 1u;
        case 0x0607A8CAu: bb_0th2_0607A8CA(cpu, mem); return 1u;
        case 0x0607A8CCu: bb_0th2_0607A8CC(cpu, mem); return 1u;
        case 0x0607A8CEu: bb_0th2_0607A8CE(cpu, mem); return 1u;
        case 0x0607A8D0u: bb_0th2_0607A8D0(cpu, mem); return 1u;
        case 0x0607A8D2u: bb_0th2_0607A8D2(cpu, mem); return 1u;
        case 0x0607A8D4u: bb_0th2_0607A8D4(cpu, mem); return 1u;
        case 0x0607A8D6u: bb_0th2_0607A8D6(cpu, mem); return 1u;
        case 0x0607A8D8u: bb_0th2_0607A8D8(cpu, mem); return 1u;
        case 0x0607A8DAu: bb_0th2_0607A8DA(cpu, mem); return 1u;
        case 0x0607A8DCu: bb_0th2_0607A8DC(cpu, mem); return 1u;
        case 0x0607A8DEu: bb_0th2_0607A8DE(cpu, mem); return 1u;
        case 0x0607A8E0u: bb_0th2_0607A8E0(cpu, mem); return 1u;
        case 0x0607A8E2u: bb_0th2_0607A8E2(cpu, mem); return 1u;
        case 0x0607A8E4u: bb_0th2_0607A8E4(cpu, mem); return 1u;
        case 0x0607A8E6u: bb_0th2_0607A8E6(cpu, mem); return 1u;
        case 0x0607A8E8u: bb_0th2_0607A8E8(cpu, mem); return 1u;
        case 0x0607A8EAu: bb_0th2_0607A8EA(cpu, mem); return 2u;
        case 0x0607A8ECu: bb_0th2_0607A8EC(cpu, mem); return 1u;
        case 0x0607A8EEu: bb_0th2_0607A8EE(cpu, mem); return 1u;
        case 0x0607A8F0u: bb_0th2_0607A8F0(cpu, mem); return 1u;
        case 0x0607A8F2u: bb_0th2_0607A8F2(cpu, mem); return 1u;
        case 0x0607A8F4u: bb_0th2_0607A8F4(cpu, mem); return 1u;
        case 0x0607A8F6u: bb_0th2_0607A8F6(cpu, mem); return 2u;
        case 0x0607A8FAu: bb_0th2_0607A8FA(cpu, mem); return 1u;
        case 0x0607A8FCu: bb_0th2_0607A8FC(cpu, mem); return 1u;
        case 0x0607A8FEu: bb_0th2_0607A8FE(cpu, mem); return 1u;
        case 0x0607A900u: bb_0th2_0607A900(cpu, mem); return 1u;
        case 0x0607A902u: bb_0th2_0607A902(cpu, mem); return 1u;
        case 0x0607A904u: bb_0th2_0607A904(cpu, mem); return 1u;
        case 0x0607A906u: bb_0th2_0607A906(cpu, mem); return 1u;
        case 0x0607A908u: bb_0th2_0607A908(cpu, mem); return 1u;
        case 0x0607A90Au: bb_0th2_0607A90A(cpu, mem); return 1u;
        case 0x0607A90Cu: bb_0th2_0607A90C(cpu, mem); return 1u;
        case 0x0607A90Eu: bb_0th2_0607A90E(cpu, mem); return 1u;
        case 0x0607A910u: bb_0th2_0607A910(cpu, mem); return 1u;
        case 0x0607A912u: bb_0th2_0607A912(cpu, mem); return 1u;
        case 0x0607A914u: bb_0th2_0607A914(cpu, mem); return 1u;
        case 0x0607A916u: bb_0th2_0607A916(cpu, mem); return 1u;
        case 0x0607A918u: bb_0th2_0607A918(cpu, mem); return 1u;
        case 0x0607A91Au: bb_0th2_0607A91A(cpu, mem); return 1u;
        case 0x0607A91Cu: bb_0th2_0607A91C(cpu, mem); return 2u;
        case 0x0607A91Eu: bb_0th2_0607A91E(cpu, mem); return 1u;
        case 0x0607A920u: bb_0th2_0607A920(cpu, mem); return 1u;
        case 0x0607A922u: bb_0th2_0607A922(cpu, mem); return 1u;
        case 0x0607A924u: bb_0th2_0607A924(cpu, mem); return 1u;
        case 0x0607A926u: bb_0th2_0607A926(cpu, mem); return 2u;
        case 0x0607A928u: bb_0th2_0607A928(cpu, mem); return 1u;
        case 0x0607A92Au: bb_0th2_0607A92A(cpu, mem); return 1u;
        case 0x0607A92Cu: bb_0th2_0607A92C(cpu, mem); return 1u;
        case 0x0607A92Eu: bb_0th2_0607A92E(cpu, mem); return 1u;
        case 0x0607A930u: bb_0th2_0607A930(cpu, mem); return 1u;
        case 0x0607A932u: bb_0th2_0607A932(cpu, mem); return 1u;
        case 0x0607A934u: bb_0th2_0607A934(cpu, mem); return 1u;
        case 0x0607A936u: bb_0th2_0607A936(cpu, mem); return 1u;
        case 0x0607A938u: bb_0th2_0607A938(cpu, mem); return 1u;
        case 0x0607A93Au: bb_0th2_0607A93A(cpu, mem); return 1u;
        case 0x0607A93Cu: bb_0th2_0607A93C(cpu, mem); return 1u;
        case 0x0607A93Eu: bb_0th2_0607A93E(cpu, mem); return 1u;
        case 0x0607A940u: bb_0th2_0607A940(cpu, mem); return 1u;
        case 0x0607A942u: bb_0th2_0607A942(cpu, mem); return 1u;
        case 0x0607A944u: bb_0th2_0607A944(cpu, mem); return 1u;
        case 0x0607A946u: bb_0th2_0607A946(cpu, mem); return 1u;
        case 0x0607A948u: bb_0th2_0607A948(cpu, mem); return 1u;
        case 0x0607A94Au: bb_0th2_0607A94A(cpu, mem); return 2u;
        case 0x0607A94Cu: bb_0th2_0607A94C(cpu, mem); return 1u;
        case 0x0607A94Eu: bb_0th2_0607A94E(cpu, mem); return 1u;
        case 0x0607A950u: bb_0th2_0607A950(cpu, mem); return 1u;
        case 0x0607A952u: bb_0th2_0607A952(cpu, mem); return 2u;
        case 0x0607A954u: bb_0th2_0607A954(cpu, mem); return 1u;
        case 0x0607A990u: bb_0th2_0607A990(cpu, mem); return 1u;
        case 0x0607A992u: bb_0th2_0607A992(cpu, mem); return 1u;
        case 0x0607A994u: bb_0th2_0607A994(cpu, mem); return 1u;
        case 0x0607A996u: bb_0th2_0607A996(cpu, mem); return 1u;
        case 0x0607A998u: bb_0th2_0607A998(cpu, mem); return 1u;
        case 0x0607A99Au: bb_0th2_0607A99A(cpu, mem); return 1u;
        case 0x0607A99Cu: bb_0th2_0607A99C(cpu, mem); return 1u;
        case 0x0607A99Eu: bb_0th2_0607A99E(cpu, mem); return 1u;
        case 0x0607A9A0u: bb_0th2_0607A9A0(cpu, mem); return 1u;
        case 0x0607A9A2u: bb_0th2_0607A9A2(cpu, mem); return 1u;
        case 0x0607A9A4u: bb_0th2_0607A9A4(cpu, mem); return 1u;
        case 0x0607A9A6u: bb_0th2_0607A9A6(cpu, mem); return 1u;
        case 0x0607A9A8u: bb_0th2_0607A9A8(cpu, mem); return 1u;
        case 0x0607A9AAu: bb_0th2_0607A9AA(cpu, mem); return 1u;
        case 0x0607A9ACu: bb_0th2_0607A9AC(cpu, mem); return 1u;
        case 0x0607A9AEu: bb_0th2_0607A9AE(cpu, mem); return 1u;
        case 0x0607A9B0u: bb_0th2_0607A9B0(cpu, mem); return 1u;
        case 0x0607A9B2u: bb_0th2_0607A9B2(cpu, mem); return 1u;
        case 0x0607A9B4u: bb_0th2_0607A9B4(cpu, mem); return 1u;
        case 0x0607A9B6u: bb_0th2_0607A9B6(cpu, mem); return 1u;
        case 0x0607A9B8u: bb_0th2_0607A9B8(cpu, mem); return 1u;
        case 0x0607A9BAu: bb_0th2_0607A9BA(cpu, mem); return 1u;
        case 0x0607A9BCu: bb_0th2_0607A9BC(cpu, mem); return 3u;
        case 0x0607A9C2u: bb_0th2_0607A9C2(cpu, mem); return 1u;
        case 0x0607A9C4u: bb_0th2_0607A9C4(cpu, mem); return 1u;
        case 0x0607A9C6u: bb_0th2_0607A9C6(cpu, mem); return 1u;
        case 0x0607A9C8u: bb_0th2_0607A9C8(cpu, mem); return 1u;
        case 0x0607A9CAu: bb_0th2_0607A9CA(cpu, mem); return 1u;
        case 0x0607A9CCu: bb_0th2_0607A9CC(cpu, mem); return 1u;
        case 0x0607A9CEu: bb_0th2_0607A9CE(cpu, mem); return 1u;
        case 0x0607A9D0u: bb_0th2_0607A9D0(cpu, mem); return 1u;
        case 0x0607A9D2u: bb_0th2_0607A9D2(cpu, mem); return 1u;
        case 0x0607A9D4u: bb_0th2_0607A9D4(cpu, mem); return 1u;
        case 0x0607A9D6u: bb_0th2_0607A9D6(cpu, mem); return 1u;
        case 0x0607A9D8u: bb_0th2_0607A9D8(cpu, mem); return 1u;
        case 0x0607A9DAu: bb_0th2_0607A9DA(cpu, mem); return 1u;
        case 0x0607A9DCu: bb_0th2_0607A9DC(cpu, mem); return 1u;
        case 0x0607A9DEu: bb_0th2_0607A9DE(cpu, mem); return 1u;
        case 0x0607A9E0u: bb_0th2_0607A9E0(cpu, mem); return 1u;
        case 0x0607A9E2u: bb_0th2_0607A9E2(cpu, mem); return 1u;
        case 0x0607A9E4u: bb_0th2_0607A9E4(cpu, mem); return 1u;
        case 0x0607A9E6u: bb_0th2_0607A9E6(cpu, mem); return 1u;
        case 0x0607A9E8u: bb_0th2_0607A9E8(cpu, mem); return 1u;
        case 0x0607A9EAu: bb_0th2_0607A9EA(cpu, mem); return 1u;
        case 0x0607A9ECu: bb_0th2_0607A9EC(cpu, mem); return 1u;
        case 0x0607A9EEu: bb_0th2_0607A9EE(cpu, mem); return 1u;
        case 0x0607A9F0u: bb_0th2_0607A9F0(cpu, mem); return 1u;
        case 0x0607A9F2u: bb_0th2_0607A9F2(cpu, mem); return 1u;
        case 0x0607A9F4u: bb_0th2_0607A9F4(cpu, mem); return 1u;
        case 0x0607A9F6u: bb_0th2_0607A9F6(cpu, mem); return 1u;
        case 0x0607A9F8u: bb_0th2_0607A9F8(cpu, mem); return 1u;
        case 0x0607A9FAu: bb_0th2_0607A9FA(cpu, mem); return 1u;
        case 0x0607A9FCu: bb_0th2_0607A9FC(cpu, mem); return 1u;
        case 0x0607A9FEu: bb_0th2_0607A9FE(cpu, mem); return 1u;
        case 0x0607AA00u: bb_0th2_0607AA00(cpu, mem); return 1u;
        case 0x0607AA02u: bb_0th2_0607AA02(cpu, mem); return 1u;
        case 0x0607AA04u: bb_0th2_0607AA04(cpu, mem); return 1u;
        case 0x0607AA06u: bb_0th2_0607AA06(cpu, mem); return 1u;
        case 0x0607AA08u: bb_0th2_0607AA08(cpu, mem); return 1u;
        case 0x0607AA0Au: bb_0th2_0607AA0A(cpu, mem); return 1u;
        case 0x0607AA0Cu: bb_0th2_0607AA0C(cpu, mem); return 1u;
        case 0x0607AA0Eu: bb_0th2_0607AA0E(cpu, mem); return 1u;
        case 0x0607AA10u: bb_0th2_0607AA10(cpu, mem); return 1u;
        case 0x0607AA12u: bb_0th2_0607AA12(cpu, mem); return 1u;
        case 0x0607AA14u: bb_0th2_0607AA14(cpu, mem); return 1u;
        case 0x0607AA16u: bb_0th2_0607AA16(cpu, mem); return 1u;
        case 0x0607AA18u: bb_0th2_0607AA18(cpu, mem); return 1u;
        case 0x0607AA1Au: bb_0th2_0607AA1A(cpu, mem); return 1u;
        case 0x0607AA1Cu: bb_0th2_0607AA1C(cpu, mem); return 1u;
        case 0x0607AA1Eu: bb_0th2_0607AA1E(cpu, mem); return 2u;
        case 0x0607AA20u: bb_0th2_0607AA20(cpu, mem); return 1u;
        case 0x0607AA22u: bb_0th2_0607AA22(cpu, mem); return 1u;
        case 0x0607AA24u: bb_0th2_0607AA24(cpu, mem); return 1u;
        case 0x0607AA26u: bb_0th2_0607AA26(cpu, mem); return 1u;
        case 0x0607AA28u: bb_0th2_0607AA28(cpu, mem); return 1u;
        case 0x0607AA2Au: bb_0th2_0607AA2A(cpu, mem); return 1u;
        case 0x0607AA2Cu: bb_0th2_0607AA2C(cpu, mem); return 1u;
        case 0x0607AA2Eu: bb_0th2_0607AA2E(cpu, mem); return 1u;
        case 0x0607AA30u: bb_0th2_0607AA30(cpu, mem); return 1u;
        case 0x0607AA32u: bb_0th2_0607AA32(cpu, mem); return 1u;
        case 0x0607AA34u: bb_0th2_0607AA34(cpu, mem); return 1u;
        case 0x0607AA36u: bb_0th2_0607AA36(cpu, mem); return 1u;
        case 0x0607AA38u: bb_0th2_0607AA38(cpu, mem); return 1u;
        case 0x0607AA3Au: bb_0th2_0607AA3A(cpu, mem); return 2u;
        case 0x0607AA3Cu: bb_0th2_0607AA3C(cpu, mem); return 1u;
        case 0x0607AA3Eu: bb_0th2_0607AA3E(cpu, mem); return 1u;
        case 0x0607AA40u: bb_0th2_0607AA40(cpu, mem); return 1u;
        case 0x0607AA42u: bb_0th2_0607AA42(cpu, mem); return 1u;
        case 0x0607AA44u: bb_0th2_0607AA44(cpu, mem); return 2u;
        case 0x0607AA46u: bb_0th2_0607AA46(cpu, mem); return 1u;
        case 0x0607AA48u: bb_0th2_0607AA48(cpu, mem); return 1u;
        case 0x0607AA4Au: bb_0th2_0607AA4A(cpu, mem); return 1u;
        case 0x0607AA4Cu: bb_0th2_0607AA4C(cpu, mem); return 1u;
        case 0x0607AA4Eu: bb_0th2_0607AA4E(cpu, mem); return 1u;
        case 0x0607AA50u: bb_0th2_0607AA50(cpu, mem); return 1u;
        case 0x0607AA52u: bb_0th2_0607AA52(cpu, mem); return 1u;
        case 0x0607AA54u: bb_0th2_0607AA54(cpu, mem); return 1u;
        case 0x0607AA56u: bb_0th2_0607AA56(cpu, mem); return 1u;
        case 0x0607AA58u: bb_0th2_0607AA58(cpu, mem); return 1u;
        case 0x0607AA5Au: bb_0th2_0607AA5A(cpu, mem); return 1u;
        case 0x0607AA5Cu: bb_0th2_0607AA5C(cpu, mem); return 1u;
        case 0x0607AA5Eu: bb_0th2_0607AA5E(cpu, mem); return 1u;
        case 0x0607AA60u: bb_0th2_0607AA60(cpu, mem); return 1u;
        case 0x0607AA62u: bb_0th2_0607AA62(cpu, mem); return 1u;
        case 0x0607AA64u: bb_0th2_0607AA64(cpu, mem); return 1u;
        case 0x0607AA66u: bb_0th2_0607AA66(cpu, mem); return 1u;
        case 0x0607AA68u: bb_0th2_0607AA68(cpu, mem); return 2u;
        case 0x0607AA6Au: bb_0th2_0607AA6A(cpu, mem); return 16u;
        case 0x0607AC86u: bb_0th2_0607AC86(cpu, mem); return 1u;
        case 0x0607AC88u: bb_0th2_0607AC88(cpu, mem); return 1u;
        case 0x0607AC8Au: bb_0th2_0607AC8A(cpu, mem); return 1u;
        case 0x0607AC8Cu: bb_0th2_0607AC8C(cpu, mem); return 1u;
        case 0x0607AC8Eu: bb_0th2_0607AC8E(cpu, mem); return 1u;
        case 0x0607AC90u: bb_0th2_0607AC90(cpu, mem); return 1u;
        case 0x0607AC92u: bb_0th2_0607AC92(cpu, mem); return 1u;
        case 0x0607AC94u: bb_0th2_0607AC94(cpu, mem); return 1u;
        case 0x0607AC96u: bb_0th2_0607AC96(cpu, mem); return 1u;
        case 0x0607AC98u: bb_0th2_0607AC98(cpu, mem); return 1u;
        case 0x0607AC9Au: bb_0th2_0607AC9A(cpu, mem); return 1u;
        case 0x0607AC9Cu: bb_0th2_0607AC9C(cpu, mem); return 1u;
        case 0x0607AC9Eu: bb_0th2_0607AC9E(cpu, mem); return 2u;
        case 0x0607ACA0u: bb_0th2_0607ACA0(cpu, mem); return 1u;
        case 0x0607ACA2u: bb_0th2_0607ACA2(cpu, mem); return 2u;
        case 0x0607ACA4u: bb_0th2_0607ACA4(cpu, mem); return 1u;
        case 0x0607ACA6u: bb_0th2_0607ACA6(cpu, mem); return 1u;
        case 0x0607ACA8u: bb_0th2_0607ACA8(cpu, mem); return 1u;
        case 0x0607ACAAu: bb_0th2_0607ACAA(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
