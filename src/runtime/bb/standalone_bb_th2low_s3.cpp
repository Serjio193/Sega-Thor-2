// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_th2low_002E80B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E80BAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[0];
    state.pc = 0x002E80BCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8188u);
    state.pc = 0x002E80BEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[9];
    state.pc = 0x002E80C0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x002E818Cu);
    state.pc = 0x002E80C2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 45;
    state.pc = 0x002E80C4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x002E80C6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8190u);
    state.pc = 0x002E80C8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[12];
    state.pr = 0x002E80CCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[12];
    state.pc = 0x002E80CCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8188u);
    state.pc = 0x002E80CEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 99;
    state.pc = 0x002E80D0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x002E80D2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8194u);
    state.pc = 0x002E80D4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[12];
    state.pr = 0x002E80D8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[12];
    state.pc = 0x002E80D8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8198u);
    state.pc = 0x002E80DAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002E80DCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E80DEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E80D8u : 0x002E80E0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x002E819Cu);
    state.pc = 0x002E80E2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[5]);
    state.pc = 0x002E80E4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E81A0u);
    state.pc = 0x002E80E6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[9];
    state.pr = 0x002E80EAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[9];
    state.pc = 0x002E80EAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15]);
    state.pc = 0x002E80ECu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x002E81A4u);
    state.pc = 0x002E80EEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E816Cu))));
    state.pc = 0x002E80F0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.r[5] += 2;
    state.pc = 0x002E80F2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-2));
    state.pc = 0x002E80F4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E80F6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x002E80F8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.r[5] += 2;
    state.pc = 0x002E80FAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = 0x002E80FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E80FEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = branch_taken ? 0x002E80F0u : 0x002E8102u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8100(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = 0x002E8102u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8102(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x002E819Cu);
    state.pc = 0x002E8104u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8104(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E81A8u);
    state.pc = 0x002E8106u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8106(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[5]);
    state.pc = 0x002E8108u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8108(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E81A0u);
    state.pc = 0x002E810Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E810A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x002E810Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E810C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[3]);
    state.pc = 0x002E810Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E810E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 80;
    state.pc = 0x002E8110u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8110(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E81ACu);
    state.pc = 0x002E8112u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8112(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.pc = 0x002E8114u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8114(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E816Cu))));
    state.pc = 0x002E8116u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8116(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[1]);
    state.pc = 0x002E8118u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8118(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 4);
    state.pc = 0x002E811Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E811A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[5] = state.r[6];
    state.pr = 0x002E811Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E811C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[6];
    state.pc = 0x002E811Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E811E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x002E8120u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8120(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x002E81A4u);
    state.pc = 0x002E8122u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8122(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x002E8124u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8124(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E816Cu))));
    state.pc = 0x002E8126u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8126(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-2));
    state.pc = 0x002E8128u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8128(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.r[6] += 2;
    state.pc = 0x002E812Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E812A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x002E812Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E812C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002E812Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E812E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = 0x002E8130u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8130(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.r[6] += 2;
    state.pc = 0x002E8132u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8132(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002E8134u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8134(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = branch_taken ? 0x002E8126u : 0x002E8138u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8136(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = 0x002E8138u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8138(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x002E81B0u);
    state.pc = 0x002E813Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E813A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x002E81B4u);
    state.pc = 0x002E813Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E813C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E816Cu))));
    state.pc = 0x002E813Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E813E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-2));
    state.pc = 0x002E8140u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8140(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.r[6] += 2;
    state.pc = 0x002E8142u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8142(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x002E8144u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8144(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E8146u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8146(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = 0x002E8148u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8148(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.r[6] += 2;
    state.pc = 0x002E814Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E814A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E814Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E814C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = branch_taken ? 0x002E813Eu : 0x002E8150u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E814E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = 0x002E8150u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8150(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x002E8154u;
    state.pc = 0x002E8596u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8152(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E8154u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8154(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E816Eu))));
    state.pc = 0x002E8156u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8156(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    state.pc = 0x002E8158u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8158(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E81B8u);
    state.pc = 0x002E815Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E815A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 5;
    state.pc = 0x002E815Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E815C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x002E815Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E815E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 104;
    state.pr = 0x002E8162u;
    state.pc = 0x002E73FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8160(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 104;
    state.pc = 0x002E8162u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8162(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x002E8164u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8164(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E81BCu);
    state.pc = 0x002E8166u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8166(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x002E8168u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8168(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E81C0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E816A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E816Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8238u);
    state.pc = 0x002E81C2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x002E81C4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E823Cu);
    state.pc = 0x002E81C6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8240u);
    state.pc = 0x002E81C8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8244u);
    state.pc = 0x002E81CAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    mem.write32(state.r[2], state.r[1]);
    state.pr = 0x002E81CEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[1]);
    state.pc = 0x002E81CEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[11];
    state.pc = 0x002E81D0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[11];
    state.pc = 0x002E820Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[11];
    state.pc = 0x002E81D4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8248u);
    state.pc = 0x002E81D6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[12];
    state.pr = 0x002E81DAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[12];
    state.pc = 0x002E81DAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E81DCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = branch_taken ? 0x002E81E2u : 0x002E81E0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = 0x002E81E0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[14];
    state.pc = 0x002E81E2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8248u);
    state.pc = 0x002E81E4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[12];
    state.pr = 0x002E81E8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[12];
    state.pc = 0x002E81E8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E81EAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = branch_taken ? 0x002E81F0u : 0x002E81EEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = 0x002E81EEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[14];
    state.pc = 0x002E81F0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8248u);
    state.pc = 0x002E81F2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[12];
    state.pr = 0x002E81F6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[12];
    state.pc = 0x002E81F6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E81F8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = branch_taken ? 0x002E81FEu : 0x002E81FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = 0x002E81FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[14];
    state.pc = 0x002E81FEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E81FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8248u);
    state.pc = 0x002E8200u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8200(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[12];
    state.pr = 0x002E8204u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8202(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[12];
    state.pc = 0x002E8204u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8204(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E8206u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8206(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = branch_taken ? 0x002E820Cu : 0x002E820Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8208(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = 0x002E820Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E820A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[14];
    state.pc = 0x002E820Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E820C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x002E820Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E820E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x002E8210u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8210(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E81D4u : 0x002E8212u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8212(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 6;
    state.pc = 0x002E8214u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8214(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) >= static_cast<int32_t>(state.r[1]));
    state.pc = 0x002E8216u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8216(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E822Cu : 0x002E8218u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8218(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8248u);
    state.pc = 0x002E821Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E821A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[12];
    state.pr = 0x002E821Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E821C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[12];
    state.pc = 0x002E821Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E821E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E8220u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8220(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = branch_taken ? 0x002E8226u : 0x002E8224u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8222(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = 0x002E8224u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8224(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[14];
    state.pc = 0x002E8226u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8226(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 6;
    state.pc = 0x002E8228u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8228(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x002E822Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E822A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E8218u : 0x002E822Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E822C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[9] & state.r[9]) == 0);
    state.pc = 0x002E822Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E822E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E8250u : 0x002E8230u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8230(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E824Cu);
    state.pc = 0x002E8232u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8232(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x002E8254u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8234(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x002E8236u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8250(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E82E8u);
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x002E8254u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8254(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E82ECu);
    state.pc = 0x002E8256u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8256(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 10;
    state.pc = 0x002E8258u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8258(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E82F0u);
    state.pc = 0x002E825Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E825A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x002E825Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E825C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 1;
    state.pr = 0x002E8260u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E825E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x002E8260u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8260(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E82E4u))));
    state.pc = 0x002E8262u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8262(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E82F4u);
    state.pc = 0x002E8264u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8264(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x002E82F8u);
    state.pc = 0x002E8266u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8266(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[3]);
    state.pc = 0x002E8268u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8268(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E82FCu);
    state.pc = 0x002E826Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E826A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002E826Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E826C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E826Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E826E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E8268u : 0x002E8270u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8270(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8300u);
    state.pc = 0x002E8272u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8272(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x002E8274u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8274(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E8304u);
    state.pc = 0x002E8276u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8276(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x002E8278u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8278(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[13]));
    state.pc = 0x002E827Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E827A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E8282u : 0x002E827Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E827C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[10]);
    const uint32_t branch_reg = state.r[0];
    // nop
    state.pr = 0x002E8282u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8282(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8308u);
    state.pc = 0x002E8284u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8284(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E8286u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8286(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x80u) == 0);
    state.pc = 0x002E8288u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8288(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E8324u : 0x002E828Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E828A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E830Cu);
    state.pc = 0x002E828Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E828C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x002E828Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E828E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x002E8290u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8290(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E8296u : 0x002E8292u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8292(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x002E8296u;
    state.pc = 0x002E8970u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8296(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E82F4u);
    state.pc = 0x002E8298u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8298(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[1]);
    state.pc = 0x002E829Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E829A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E829Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E829C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E82CCu : 0x002E829Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E829E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 10;
    state.r[3] = mem.read32(0x002E8310u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 1;
    state.pr = 0x002E82A6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = (!state.get_t()) ? 0x002E82BCu : 0x002E82ACu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8314u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 12;
    state.pr = 0x002E82B2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8318u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 0;
    state.pr = 0x002E82B8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E82C8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8314u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 8;
    state.pr = 0x002E82C2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8318u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 1;
    state.pr = 0x002E82C8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x002E8458u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E831Cu);
    state.pc = 0x002E82CEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E82D0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x002E82D2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E82D4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x002E82D8u;
    state.pc = 0x002E85D0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E82D8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8320u);
    state.pc = 0x002E82DAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 1;
    state.pr = 0x002E82DEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x002E82DEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E82FCu);
    state.pc = 0x002E82E0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x002E8268u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E82E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x002E82E4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8324(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E8398u))));
    state.pc = 0x002E8326u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8326(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 64;
    state.pc = 0x002E8328u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8328(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E83A0u);
    state.pc = 0x002E832Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E832A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 127;
    state.pc = 0x002E832Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E832C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[5] = 32;
    state.pr = 0x002E8330u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E832E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 32;
    state.pc = 0x002E8330u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8330(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E83A4u);
    state.pc = 0x002E8332u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8332(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 1;
    state.pr = 0x002E8336u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8334(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x002E8336u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8336(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pr = 0x002E833Au;
    state.pc = 0x002E892Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8338(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x002E833Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E833A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 96;
    state.pc = 0x002E833Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E833C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E83A8u);
    state.pc = 0x002E833Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E833E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E8340u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8340(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E83ACu);
    state.pc = 0x002E8342u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8342(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pr = 0x002E8346u;
    state.pc = 0x002E85D0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8344(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x002E8346u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8346(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E83B0u);
    state.pc = 0x002E8348u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8348(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x002E834Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E834A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E83B0u);
    state.pc = 0x002E834Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E834C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x002E834Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E834E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E8350u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8350(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E834Au : 0x002E8352u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8352(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 1;
    state.pc = 0x002E8354u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8354(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E83B4u);
    state.pc = 0x002E8356u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8356(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 7;
    state.pc = 0x002E8358u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8358(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E839Au))));
    state.pc = 0x002E835Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E835A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[1]);
    state.pc = 0x002E835Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E835C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002E835Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E835E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[6];
    state.pc = 0x002E8360u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8360(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E83B8u);
    state.pc = 0x002E8362u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8362(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x002E8364u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8364(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[2];
    state.pc = 0x002E8366u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8366(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x002E8368u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8368(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[0];
    state.pc = 0x002E836Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E836A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 127;
    state.pr = 0x002E836Eu;
    state.pc = 0x002E73FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E836C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 127;
    state.pc = 0x002E836Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E836E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.pc = 0x002E8370u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8370(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E839Au))));
    state.pc = 0x002E8372u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8372(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 7;
    state.pc = 0x002E8374u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8374(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E83BCu);
    state.pc = 0x002E8376u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8376(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[6];
    state.pc = 0x002E8378u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8378(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x002E837Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E837A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-36));
    state.pr = 0x002E837Eu;
    state.pc = 0x002E73FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E837C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-36));
    state.pc = 0x002E837Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E837E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[9] & state.r[9]) == 0);
    state.pc = 0x002E8380u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8380(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E83C0u);
    state.pc = 0x002E8382u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8382(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = branch_taken ? 0x002E83C4u : 0x002E8386u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8384(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x002E8386u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8386(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x002E8388u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8388(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E839Cu))));
    state.pc = 0x002E838Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E838A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 15;
    state.pc = 0x002E838Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E838C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x002E838Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E838E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[6];
    state.pc = 0x002E8390u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8390(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-48));
    state.pr = 0x002E8394u;
    state.pc = 0x002E73FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8392(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-48));
    state.pc = 0x002E8394u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8394(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E83D2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8396(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.macl = state.r[0] * state.r[9];
    state.pc = 0x002E839Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E848Cu))));
    state.r[2] = 2;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.r[7] = 7;
    state.r[5] = state.r[6];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-48));
    state.pr = 0x002E83D2u;
    state.pc = 0x002E73FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.pc = 0x002E83D4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E848Eu))));
    state.pc = 0x002E83D6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 7;
    state.pc = 0x002E83D8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E8494u);
    state.pc = 0x002E83DAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[6];
    state.pc = 0x002E83DCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x002E83DEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-52));
    state.pr = 0x002E83E2u;
    state.pc = 0x002E73FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-52));
    state.pc = 0x002E83E2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x002E83E4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E8490u))));
    state.pc = 0x002E83E6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8498u);
    state.pc = 0x002E83E8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E849Cu);
    state.pc = 0x002E83EAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[2]);
    state.pc = 0x002E83ECu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x002E83EEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E84A0u);
    state.pc = 0x002E83F0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x002E83F2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E84A4u);
    state.pc = 0x002E83F4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002E83F6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E83F8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E83F2u : 0x002E83FAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E84A8u);
    state.pc = 0x002E83FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x002E83FEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E83FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E84ACu);
    state.pc = 0x002E8400u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8400(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002E8402u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8402(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E8404u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8404(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E83FEu : 0x002E8406u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8406(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E84B0u);
    state.pc = 0x002E8408u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8408(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E840Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E840A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[13]));
    state.pc = 0x002E840Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E840C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E8414u : 0x002E840Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E840E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[10]);
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x002E8414u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8414(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[9];
    state.pr = 0x002E8418u;
    state.pc = 0x002E8AF4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8416(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[9];
    state.pc = 0x002E8418u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8418(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x002E841Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E841A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] = state.r[0];
    state.pc = branch_taken ? 0x002E8478u : 0x002E841Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E841C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x002E841Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E841E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.pc = 0x002E8420u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_th2low_s3(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x002E80B8u: bb_th2low_002E80B8(cpu, mem); return 1u;
        case 0x002E80BAu: bb_th2low_002E80BA(cpu, mem); return 1u;
        case 0x002E80BCu: bb_th2low_002E80BC(cpu, mem); return 1u;
        case 0x002E80BEu: bb_th2low_002E80BE(cpu, mem); return 1u;
        case 0x002E80C0u: bb_th2low_002E80C0(cpu, mem); return 1u;
        case 0x002E80C2u: bb_th2low_002E80C2(cpu, mem); return 1u;
        case 0x002E80C4u: bb_th2low_002E80C4(cpu, mem); return 1u;
        case 0x002E80C6u: bb_th2low_002E80C6(cpu, mem); return 1u;
        case 0x002E80C8u: bb_th2low_002E80C8(cpu, mem); return 2u;
        case 0x002E80CAu: bb_th2low_002E80CA(cpu, mem); return 1u;
        case 0x002E80CCu: bb_th2low_002E80CC(cpu, mem); return 1u;
        case 0x002E80CEu: bb_th2low_002E80CE(cpu, mem); return 1u;
        case 0x002E80D0u: bb_th2low_002E80D0(cpu, mem); return 1u;
        case 0x002E80D2u: bb_th2low_002E80D2(cpu, mem); return 1u;
        case 0x002E80D4u: bb_th2low_002E80D4(cpu, mem); return 2u;
        case 0x002E80D6u: bb_th2low_002E80D6(cpu, mem); return 1u;
        case 0x002E80D8u: bb_th2low_002E80D8(cpu, mem); return 1u;
        case 0x002E80DAu: bb_th2low_002E80DA(cpu, mem); return 1u;
        case 0x002E80DCu: bb_th2low_002E80DC(cpu, mem); return 1u;
        case 0x002E80DEu: bb_th2low_002E80DE(cpu, mem); return 1u;
        case 0x002E80E0u: bb_th2low_002E80E0(cpu, mem); return 1u;
        case 0x002E80E2u: bb_th2low_002E80E2(cpu, mem); return 1u;
        case 0x002E80E4u: bb_th2low_002E80E4(cpu, mem); return 1u;
        case 0x002E80E6u: bb_th2low_002E80E6(cpu, mem); return 2u;
        case 0x002E80E8u: bb_th2low_002E80E8(cpu, mem); return 1u;
        case 0x002E80EAu: bb_th2low_002E80EA(cpu, mem); return 1u;
        case 0x002E80ECu: bb_th2low_002E80EC(cpu, mem); return 1u;
        case 0x002E80EEu: bb_th2low_002E80EE(cpu, mem); return 1u;
        case 0x002E80F0u: bb_th2low_002E80F0(cpu, mem); return 1u;
        case 0x002E80F2u: bb_th2low_002E80F2(cpu, mem); return 1u;
        case 0x002E80F4u: bb_th2low_002E80F4(cpu, mem); return 1u;
        case 0x002E80F6u: bb_th2low_002E80F6(cpu, mem); return 1u;
        case 0x002E80F8u: bb_th2low_002E80F8(cpu, mem); return 1u;
        case 0x002E80FAu: bb_th2low_002E80FA(cpu, mem); return 1u;
        case 0x002E80FCu: bb_th2low_002E80FC(cpu, mem); return 1u;
        case 0x002E80FEu: bb_th2low_002E80FE(cpu, mem); return 2u;
        case 0x002E8100u: bb_th2low_002E8100(cpu, mem); return 1u;
        case 0x002E8102u: bb_th2low_002E8102(cpu, mem); return 1u;
        case 0x002E8104u: bb_th2low_002E8104(cpu, mem); return 1u;
        case 0x002E8106u: bb_th2low_002E8106(cpu, mem); return 1u;
        case 0x002E8108u: bb_th2low_002E8108(cpu, mem); return 1u;
        case 0x002E810Au: bb_th2low_002E810A(cpu, mem); return 2u;
        case 0x002E810Cu: bb_th2low_002E810C(cpu, mem); return 1u;
        case 0x002E810Eu: bb_th2low_002E810E(cpu, mem); return 1u;
        case 0x002E8110u: bb_th2low_002E8110(cpu, mem); return 1u;
        case 0x002E8112u: bb_th2low_002E8112(cpu, mem); return 1u;
        case 0x002E8114u: bb_th2low_002E8114(cpu, mem); return 1u;
        case 0x002E8116u: bb_th2low_002E8116(cpu, mem); return 1u;
        case 0x002E8118u: bb_th2low_002E8118(cpu, mem); return 1u;
        case 0x002E811Au: bb_th2low_002E811A(cpu, mem); return 2u;
        case 0x002E811Cu: bb_th2low_002E811C(cpu, mem); return 1u;
        case 0x002E811Eu: bb_th2low_002E811E(cpu, mem); return 1u;
        case 0x002E8120u: bb_th2low_002E8120(cpu, mem); return 1u;
        case 0x002E8122u: bb_th2low_002E8122(cpu, mem); return 1u;
        case 0x002E8124u: bb_th2low_002E8124(cpu, mem); return 1u;
        case 0x002E8126u: bb_th2low_002E8126(cpu, mem); return 1u;
        case 0x002E8128u: bb_th2low_002E8128(cpu, mem); return 1u;
        case 0x002E812Au: bb_th2low_002E812A(cpu, mem); return 1u;
        case 0x002E812Cu: bb_th2low_002E812C(cpu, mem); return 1u;
        case 0x002E812Eu: bb_th2low_002E812E(cpu, mem); return 1u;
        case 0x002E8130u: bb_th2low_002E8130(cpu, mem); return 1u;
        case 0x002E8132u: bb_th2low_002E8132(cpu, mem); return 1u;
        case 0x002E8134u: bb_th2low_002E8134(cpu, mem); return 2u;
        case 0x002E8136u: bb_th2low_002E8136(cpu, mem); return 1u;
        case 0x002E8138u: bb_th2low_002E8138(cpu, mem); return 1u;
        case 0x002E813Au: bb_th2low_002E813A(cpu, mem); return 1u;
        case 0x002E813Cu: bb_th2low_002E813C(cpu, mem); return 1u;
        case 0x002E813Eu: bb_th2low_002E813E(cpu, mem); return 1u;
        case 0x002E8140u: bb_th2low_002E8140(cpu, mem); return 1u;
        case 0x002E8142u: bb_th2low_002E8142(cpu, mem); return 1u;
        case 0x002E8144u: bb_th2low_002E8144(cpu, mem); return 1u;
        case 0x002E8146u: bb_th2low_002E8146(cpu, mem); return 1u;
        case 0x002E8148u: bb_th2low_002E8148(cpu, mem); return 1u;
        case 0x002E814Au: bb_th2low_002E814A(cpu, mem); return 1u;
        case 0x002E814Cu: bb_th2low_002E814C(cpu, mem); return 2u;
        case 0x002E814Eu: bb_th2low_002E814E(cpu, mem); return 1u;
        case 0x002E8150u: bb_th2low_002E8150(cpu, mem); return 2u;
        case 0x002E8152u: bb_th2low_002E8152(cpu, mem); return 1u;
        case 0x002E8154u: bb_th2low_002E8154(cpu, mem); return 1u;
        case 0x002E8156u: bb_th2low_002E8156(cpu, mem); return 1u;
        case 0x002E8158u: bb_th2low_002E8158(cpu, mem); return 1u;
        case 0x002E815Au: bb_th2low_002E815A(cpu, mem); return 1u;
        case 0x002E815Cu: bb_th2low_002E815C(cpu, mem); return 1u;
        case 0x002E815Eu: bb_th2low_002E815E(cpu, mem); return 2u;
        case 0x002E8160u: bb_th2low_002E8160(cpu, mem); return 1u;
        case 0x002E8162u: bb_th2low_002E8162(cpu, mem); return 1u;
        case 0x002E8164u: bb_th2low_002E8164(cpu, mem); return 1u;
        case 0x002E8166u: bb_th2low_002E8166(cpu, mem); return 1u;
        case 0x002E8168u: bb_th2low_002E8168(cpu, mem); return 2u;
        case 0x002E816Au: bb_th2low_002E816A(cpu, mem); return 1u;
        case 0x002E81C0u: bb_th2low_002E81C0(cpu, mem); return 1u;
        case 0x002E81C2u: bb_th2low_002E81C2(cpu, mem); return 1u;
        case 0x002E81C4u: bb_th2low_002E81C4(cpu, mem); return 1u;
        case 0x002E81C6u: bb_th2low_002E81C6(cpu, mem); return 1u;
        case 0x002E81C8u: bb_th2low_002E81C8(cpu, mem); return 1u;
        case 0x002E81CAu: bb_th2low_002E81CA(cpu, mem); return 2u;
        case 0x002E81CCu: bb_th2low_002E81CC(cpu, mem); return 1u;
        case 0x002E81CEu: bb_th2low_002E81CE(cpu, mem); return 1u;
        case 0x002E81D0u: bb_th2low_002E81D0(cpu, mem); return 2u;
        case 0x002E81D2u: bb_th2low_002E81D2(cpu, mem); return 1u;
        case 0x002E81D4u: bb_th2low_002E81D4(cpu, mem); return 1u;
        case 0x002E81D6u: bb_th2low_002E81D6(cpu, mem); return 2u;
        case 0x002E81D8u: bb_th2low_002E81D8(cpu, mem); return 1u;
        case 0x002E81DAu: bb_th2low_002E81DA(cpu, mem); return 1u;
        case 0x002E81DCu: bb_th2low_002E81DC(cpu, mem); return 2u;
        case 0x002E81DEu: bb_th2low_002E81DE(cpu, mem); return 1u;
        case 0x002E81E0u: bb_th2low_002E81E0(cpu, mem); return 1u;
        case 0x002E81E2u: bb_th2low_002E81E2(cpu, mem); return 1u;
        case 0x002E81E4u: bb_th2low_002E81E4(cpu, mem); return 2u;
        case 0x002E81E6u: bb_th2low_002E81E6(cpu, mem); return 1u;
        case 0x002E81E8u: bb_th2low_002E81E8(cpu, mem); return 1u;
        case 0x002E81EAu: bb_th2low_002E81EA(cpu, mem); return 2u;
        case 0x002E81ECu: bb_th2low_002E81EC(cpu, mem); return 1u;
        case 0x002E81EEu: bb_th2low_002E81EE(cpu, mem); return 1u;
        case 0x002E81F0u: bb_th2low_002E81F0(cpu, mem); return 1u;
        case 0x002E81F2u: bb_th2low_002E81F2(cpu, mem); return 2u;
        case 0x002E81F4u: bb_th2low_002E81F4(cpu, mem); return 1u;
        case 0x002E81F6u: bb_th2low_002E81F6(cpu, mem); return 1u;
        case 0x002E81F8u: bb_th2low_002E81F8(cpu, mem); return 2u;
        case 0x002E81FAu: bb_th2low_002E81FA(cpu, mem); return 1u;
        case 0x002E81FCu: bb_th2low_002E81FC(cpu, mem); return 1u;
        case 0x002E81FEu: bb_th2low_002E81FE(cpu, mem); return 1u;
        case 0x002E8200u: bb_th2low_002E8200(cpu, mem); return 2u;
        case 0x002E8202u: bb_th2low_002E8202(cpu, mem); return 1u;
        case 0x002E8204u: bb_th2low_002E8204(cpu, mem); return 1u;
        case 0x002E8206u: bb_th2low_002E8206(cpu, mem); return 2u;
        case 0x002E8208u: bb_th2low_002E8208(cpu, mem); return 1u;
        case 0x002E820Au: bb_th2low_002E820A(cpu, mem); return 1u;
        case 0x002E820Cu: bb_th2low_002E820C(cpu, mem); return 1u;
        case 0x002E820Eu: bb_th2low_002E820E(cpu, mem); return 1u;
        case 0x002E8210u: bb_th2low_002E8210(cpu, mem); return 1u;
        case 0x002E8212u: bb_th2low_002E8212(cpu, mem); return 1u;
        case 0x002E8214u: bb_th2low_002E8214(cpu, mem); return 1u;
        case 0x002E8216u: bb_th2low_002E8216(cpu, mem); return 1u;
        case 0x002E8218u: bb_th2low_002E8218(cpu, mem); return 1u;
        case 0x002E821Au: bb_th2low_002E821A(cpu, mem); return 2u;
        case 0x002E821Cu: bb_th2low_002E821C(cpu, mem); return 1u;
        case 0x002E821Eu: bb_th2low_002E821E(cpu, mem); return 1u;
        case 0x002E8220u: bb_th2low_002E8220(cpu, mem); return 2u;
        case 0x002E8222u: bb_th2low_002E8222(cpu, mem); return 1u;
        case 0x002E8224u: bb_th2low_002E8224(cpu, mem); return 1u;
        case 0x002E8226u: bb_th2low_002E8226(cpu, mem); return 1u;
        case 0x002E8228u: bb_th2low_002E8228(cpu, mem); return 1u;
        case 0x002E822Au: bb_th2low_002E822A(cpu, mem); return 1u;
        case 0x002E822Cu: bb_th2low_002E822C(cpu, mem); return 1u;
        case 0x002E822Eu: bb_th2low_002E822E(cpu, mem); return 1u;
        case 0x002E8230u: bb_th2low_002E8230(cpu, mem); return 1u;
        case 0x002E8232u: bb_th2low_002E8232(cpu, mem); return 2u;
        case 0x002E8234u: bb_th2low_002E8234(cpu, mem); return 1u;
        case 0x002E8250u: bb_th2low_002E8250(cpu, mem); return 2u;
        case 0x002E8254u: bb_th2low_002E8254(cpu, mem); return 1u;
        case 0x002E8256u: bb_th2low_002E8256(cpu, mem); return 1u;
        case 0x002E8258u: bb_th2low_002E8258(cpu, mem); return 1u;
        case 0x002E825Au: bb_th2low_002E825A(cpu, mem); return 1u;
        case 0x002E825Cu: bb_th2low_002E825C(cpu, mem); return 2u;
        case 0x002E825Eu: bb_th2low_002E825E(cpu, mem); return 1u;
        case 0x002E8260u: bb_th2low_002E8260(cpu, mem); return 1u;
        case 0x002E8262u: bb_th2low_002E8262(cpu, mem); return 1u;
        case 0x002E8264u: bb_th2low_002E8264(cpu, mem); return 1u;
        case 0x002E8266u: bb_th2low_002E8266(cpu, mem); return 1u;
        case 0x002E8268u: bb_th2low_002E8268(cpu, mem); return 1u;
        case 0x002E826Au: bb_th2low_002E826A(cpu, mem); return 1u;
        case 0x002E826Cu: bb_th2low_002E826C(cpu, mem); return 1u;
        case 0x002E826Eu: bb_th2low_002E826E(cpu, mem); return 1u;
        case 0x002E8270u: bb_th2low_002E8270(cpu, mem); return 1u;
        case 0x002E8272u: bb_th2low_002E8272(cpu, mem); return 1u;
        case 0x002E8274u: bb_th2low_002E8274(cpu, mem); return 1u;
        case 0x002E8276u: bb_th2low_002E8276(cpu, mem); return 1u;
        case 0x002E8278u: bb_th2low_002E8278(cpu, mem); return 1u;
        case 0x002E827Au: bb_th2low_002E827A(cpu, mem); return 1u;
        case 0x002E827Cu: bb_th2low_002E827C(cpu, mem); return 3u;
        case 0x002E8282u: bb_th2low_002E8282(cpu, mem); return 1u;
        case 0x002E8284u: bb_th2low_002E8284(cpu, mem); return 1u;
        case 0x002E8286u: bb_th2low_002E8286(cpu, mem); return 1u;
        case 0x002E8288u: bb_th2low_002E8288(cpu, mem); return 1u;
        case 0x002E828Au: bb_th2low_002E828A(cpu, mem); return 1u;
        case 0x002E828Cu: bb_th2low_002E828C(cpu, mem); return 1u;
        case 0x002E828Eu: bb_th2low_002E828E(cpu, mem); return 1u;
        case 0x002E8290u: bb_th2low_002E8290(cpu, mem); return 1u;
        case 0x002E8292u: bb_th2low_002E8292(cpu, mem); return 2u;
        case 0x002E8296u: bb_th2low_002E8296(cpu, mem); return 1u;
        case 0x002E8298u: bb_th2low_002E8298(cpu, mem); return 1u;
        case 0x002E829Au: bb_th2low_002E829A(cpu, mem); return 1u;
        case 0x002E829Cu: bb_th2low_002E829C(cpu, mem); return 1u;
        case 0x002E829Eu: bb_th2low_002E829E(cpu, mem); return 4u;
        case 0x002E82A6u: bb_th2low_002E82A6(cpu, mem); return 3u;
        case 0x002E82ACu: bb_th2low_002E82AC(cpu, mem); return 3u;
        case 0x002E82B2u: bb_th2low_002E82B2(cpu, mem); return 3u;
        case 0x002E82B8u: bb_th2low_002E82B8(cpu, mem); return 2u;
        case 0x002E82BCu: bb_th2low_002E82BC(cpu, mem); return 3u;
        case 0x002E82C2u: bb_th2low_002E82C2(cpu, mem); return 3u;
        case 0x002E82C8u: bb_th2low_002E82C8(cpu, mem); return 2u;
        case 0x002E82CCu: bb_th2low_002E82CC(cpu, mem); return 1u;
        case 0x002E82CEu: bb_th2low_002E82CE(cpu, mem); return 1u;
        case 0x002E82D0u: bb_th2low_002E82D0(cpu, mem); return 1u;
        case 0x002E82D2u: bb_th2low_002E82D2(cpu, mem); return 1u;
        case 0x002E82D4u: bb_th2low_002E82D4(cpu, mem); return 2u;
        case 0x002E82D6u: bb_th2low_002E82D6(cpu, mem); return 1u;
        case 0x002E82D8u: bb_th2low_002E82D8(cpu, mem); return 1u;
        case 0x002E82DAu: bb_th2low_002E82DA(cpu, mem); return 2u;
        case 0x002E82DCu: bb_th2low_002E82DC(cpu, mem); return 1u;
        case 0x002E82DEu: bb_th2low_002E82DE(cpu, mem); return 1u;
        case 0x002E82E0u: bb_th2low_002E82E0(cpu, mem); return 2u;
        case 0x002E82E2u: bb_th2low_002E82E2(cpu, mem); return 1u;
        case 0x002E8324u: bb_th2low_002E8324(cpu, mem); return 1u;
        case 0x002E8326u: bb_th2low_002E8326(cpu, mem); return 1u;
        case 0x002E8328u: bb_th2low_002E8328(cpu, mem); return 1u;
        case 0x002E832Au: bb_th2low_002E832A(cpu, mem); return 1u;
        case 0x002E832Cu: bb_th2low_002E832C(cpu, mem); return 2u;
        case 0x002E832Eu: bb_th2low_002E832E(cpu, mem); return 1u;
        case 0x002E8330u: bb_th2low_002E8330(cpu, mem); return 1u;
        case 0x002E8332u: bb_th2low_002E8332(cpu, mem); return 2u;
        case 0x002E8334u: bb_th2low_002E8334(cpu, mem); return 1u;
        case 0x002E8336u: bb_th2low_002E8336(cpu, mem); return 2u;
        case 0x002E8338u: bb_th2low_002E8338(cpu, mem); return 1u;
        case 0x002E833Au: bb_th2low_002E833A(cpu, mem); return 1u;
        case 0x002E833Cu: bb_th2low_002E833C(cpu, mem); return 1u;
        case 0x002E833Eu: bb_th2low_002E833E(cpu, mem); return 1u;
        case 0x002E8340u: bb_th2low_002E8340(cpu, mem); return 1u;
        case 0x002E8342u: bb_th2low_002E8342(cpu, mem); return 2u;
        case 0x002E8344u: bb_th2low_002E8344(cpu, mem); return 1u;
        case 0x002E8346u: bb_th2low_002E8346(cpu, mem); return 1u;
        case 0x002E8348u: bb_th2low_002E8348(cpu, mem); return 1u;
        case 0x002E834Au: bb_th2low_002E834A(cpu, mem); return 1u;
        case 0x002E834Cu: bb_th2low_002E834C(cpu, mem); return 1u;
        case 0x002E834Eu: bb_th2low_002E834E(cpu, mem); return 1u;
        case 0x002E8350u: bb_th2low_002E8350(cpu, mem); return 1u;
        case 0x002E8352u: bb_th2low_002E8352(cpu, mem); return 1u;
        case 0x002E8354u: bb_th2low_002E8354(cpu, mem); return 1u;
        case 0x002E8356u: bb_th2low_002E8356(cpu, mem); return 1u;
        case 0x002E8358u: bb_th2low_002E8358(cpu, mem); return 1u;
        case 0x002E835Au: bb_th2low_002E835A(cpu, mem); return 1u;
        case 0x002E835Cu: bb_th2low_002E835C(cpu, mem); return 1u;
        case 0x002E835Eu: bb_th2low_002E835E(cpu, mem); return 1u;
        case 0x002E8360u: bb_th2low_002E8360(cpu, mem); return 1u;
        case 0x002E8362u: bb_th2low_002E8362(cpu, mem); return 1u;
        case 0x002E8364u: bb_th2low_002E8364(cpu, mem); return 1u;
        case 0x002E8366u: bb_th2low_002E8366(cpu, mem); return 1u;
        case 0x002E8368u: bb_th2low_002E8368(cpu, mem); return 1u;
        case 0x002E836Au: bb_th2low_002E836A(cpu, mem); return 2u;
        case 0x002E836Cu: bb_th2low_002E836C(cpu, mem); return 1u;
        case 0x002E836Eu: bb_th2low_002E836E(cpu, mem); return 1u;
        case 0x002E8370u: bb_th2low_002E8370(cpu, mem); return 1u;
        case 0x002E8372u: bb_th2low_002E8372(cpu, mem); return 1u;
        case 0x002E8374u: bb_th2low_002E8374(cpu, mem); return 1u;
        case 0x002E8376u: bb_th2low_002E8376(cpu, mem); return 1u;
        case 0x002E8378u: bb_th2low_002E8378(cpu, mem); return 1u;
        case 0x002E837Au: bb_th2low_002E837A(cpu, mem); return 2u;
        case 0x002E837Cu: bb_th2low_002E837C(cpu, mem); return 1u;
        case 0x002E837Eu: bb_th2low_002E837E(cpu, mem); return 1u;
        case 0x002E8380u: bb_th2low_002E8380(cpu, mem); return 1u;
        case 0x002E8382u: bb_th2low_002E8382(cpu, mem); return 2u;
        case 0x002E8384u: bb_th2low_002E8384(cpu, mem); return 1u;
        case 0x002E8386u: bb_th2low_002E8386(cpu, mem); return 1u;
        case 0x002E8388u: bb_th2low_002E8388(cpu, mem); return 1u;
        case 0x002E838Au: bb_th2low_002E838A(cpu, mem); return 1u;
        case 0x002E838Cu: bb_th2low_002E838C(cpu, mem); return 1u;
        case 0x002E838Eu: bb_th2low_002E838E(cpu, mem); return 1u;
        case 0x002E8390u: bb_th2low_002E8390(cpu, mem); return 2u;
        case 0x002E8392u: bb_th2low_002E8392(cpu, mem); return 1u;
        case 0x002E8394u: bb_th2low_002E8394(cpu, mem); return 2u;
        case 0x002E8396u: bb_th2low_002E8396(cpu, mem); return 2u;
        case 0x002E83C4u: bb_th2low_002E83C4(cpu, mem); return 7u;
        case 0x002E83D2u: bb_th2low_002E83D2(cpu, mem); return 1u;
        case 0x002E83D4u: bb_th2low_002E83D4(cpu, mem); return 1u;
        case 0x002E83D6u: bb_th2low_002E83D6(cpu, mem); return 1u;
        case 0x002E83D8u: bb_th2low_002E83D8(cpu, mem); return 1u;
        case 0x002E83DAu: bb_th2low_002E83DA(cpu, mem); return 1u;
        case 0x002E83DCu: bb_th2low_002E83DC(cpu, mem); return 1u;
        case 0x002E83DEu: bb_th2low_002E83DE(cpu, mem); return 2u;
        case 0x002E83E0u: bb_th2low_002E83E0(cpu, mem); return 1u;
        case 0x002E83E2u: bb_th2low_002E83E2(cpu, mem); return 1u;
        case 0x002E83E4u: bb_th2low_002E83E4(cpu, mem); return 1u;
        case 0x002E83E6u: bb_th2low_002E83E6(cpu, mem); return 1u;
        case 0x002E83E8u: bb_th2low_002E83E8(cpu, mem); return 1u;
        case 0x002E83EAu: bb_th2low_002E83EA(cpu, mem); return 1u;
        case 0x002E83ECu: bb_th2low_002E83EC(cpu, mem); return 1u;
        case 0x002E83EEu: bb_th2low_002E83EE(cpu, mem); return 1u;
        case 0x002E83F0u: bb_th2low_002E83F0(cpu, mem); return 1u;
        case 0x002E83F2u: bb_th2low_002E83F2(cpu, mem); return 1u;
        case 0x002E83F4u: bb_th2low_002E83F4(cpu, mem); return 1u;
        case 0x002E83F6u: bb_th2low_002E83F6(cpu, mem); return 1u;
        case 0x002E83F8u: bb_th2low_002E83F8(cpu, mem); return 1u;
        case 0x002E83FAu: bb_th2low_002E83FA(cpu, mem); return 1u;
        case 0x002E83FCu: bb_th2low_002E83FC(cpu, mem); return 1u;
        case 0x002E83FEu: bb_th2low_002E83FE(cpu, mem); return 1u;
        case 0x002E8400u: bb_th2low_002E8400(cpu, mem); return 1u;
        case 0x002E8402u: bb_th2low_002E8402(cpu, mem); return 1u;
        case 0x002E8404u: bb_th2low_002E8404(cpu, mem); return 1u;
        case 0x002E8406u: bb_th2low_002E8406(cpu, mem); return 1u;
        case 0x002E8408u: bb_th2low_002E8408(cpu, mem); return 1u;
        case 0x002E840Au: bb_th2low_002E840A(cpu, mem); return 1u;
        case 0x002E840Cu: bb_th2low_002E840C(cpu, mem); return 1u;
        case 0x002E840Eu: bb_th2low_002E840E(cpu, mem); return 3u;
        case 0x002E8414u: bb_th2low_002E8414(cpu, mem); return 2u;
        case 0x002E8416u: bb_th2low_002E8416(cpu, mem); return 1u;
        case 0x002E8418u: bb_th2low_002E8418(cpu, mem); return 1u;
        case 0x002E841Au: bb_th2low_002E841A(cpu, mem); return 2u;
        case 0x002E841Cu: bb_th2low_002E841C(cpu, mem); return 1u;
        case 0x002E841Eu: bb_th2low_002E841E(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
