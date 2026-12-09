// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06015E10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06015E12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x06015E14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015E1Au : 0x06015E16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601601Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06015E1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015ED8u);
    state.pc = 0x06015E1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x06015E20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x06015E22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[4]);
    state.pc = 0x06015E24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015EB8u);
    state.pc = 0x06015E26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06015E2Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015E2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x06015E2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015E24u : 0x06015E2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015E30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06015EBCu);
    state.pc = 0x06015E32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 12, state.r[5]);
    state.pc = 0x06015E34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015E36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015EDCu);
    state.pc = 0x06015E38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[6] <<= 2;
    state.pr = 0x06015E3Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x06015E3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x06015E3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[9];
    state.pc = 0x06015E40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06015EE0u);
    state.pc = 0x06015E42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015E44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x06015E46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06015E48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06015E4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-46));
    state.pc = 0x06015E4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015E4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015E50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    state.pc = 0x06015E52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 16;
    state.pc = 0x06015E54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[2]);
    state.pc = 0x06015E56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06015E58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015E5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015EC4u);
    state.pc = 0x06015E5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06015EC8u);
    state.pc = 0x06015E5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x06015E62u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[3]);
    state.pc = 0x06015E62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 99;
    state.pc = 0x06015E64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015ECCu);
    state.pc = 0x06015E66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06015E68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 12);
    state.pc = 0x06015E6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[9];
    state.pr = 0x06015E6Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[9];
    state.pc = 0x06015E6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015EE4u);
    state.pc = 0x06015E70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015E72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[3];
    state.pc = 0x06015E74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[2]);
    state.pc = 0x06015E76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015EB8u);
    state.pc = 0x06015E78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06015E7Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015E7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x06015E7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015E76u : 0x06015E80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06015EE4u);
    state.pc = 0x06015E82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06015EBCu);
    state.pc = 0x06015E84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015E86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015EDCu);
    state.pc = 0x06015E88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06015E8Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015E8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015EE8u);
    state.pc = 0x06015E8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x06015E90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    state.pc = 0x06015E92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06015E94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15]);
    state.pc = 0x06015E96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 2;
    state.pc = 0x06015E98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[11];
    state.pc = 0x06015E9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015E9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06015E9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015EA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[11];
    state.pc = 0x06015EA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3] + 3))));
    state.pc = 0x06015EA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06015EA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015EACu : 0x06015EA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06016002u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015EACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[13]);
    state.pc = 0x06015EAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015EF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    { const int64_t v1 = static_cast<int64_t>(static_cast<int32_t>(mem.read32(state.r[15]))); state.r[15] += 4u;
      const int64_t v2 = static_cast<int64_t>(static_cast<int32_t>(mem.read32(state.r[3]))); state.r[3] += 4u;
      const int64_t prod = v1 * v2;
      const int64_t mac = (static_cast<int64_t>(static_cast<int32_t>(state.mach)) << 32) | static_cast<uint64_t>(state.macl);
      if ((state.sr & 2u) != 0) {
        constexpr int64_t kMax = 0x00007FFFFFFFFFFFLL; constexpr int64_t kMin = -0x0000800000000000LL;
        int64_t res = mac + prod;
        if (res > kMax) res = kMax; else if (res < kMin) res = kMin;
        state.macl = static_cast<uint32_t>(res); state.mach = static_cast<uint32_t>(res >> 32);
      } else {
        const int64_t res = mac + prod;
        state.macl = static_cast<uint32_t>(res); state.mach = static_cast<uint32_t>(res >> 32);
      } }
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x06015EB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015EEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x06015EF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[2]);
    state.pc = 0x06015EF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015EF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[3];
    state.pc = 0x06015EF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x06015EF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x06015EFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015EFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x06015EFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015EFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x06015F00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06015F02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06015F04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015EECu : 0x06015F06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 64;
    state.pc = 0x06015F08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015F0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x06015F0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015F22u : 0x06015F0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06015F12u;
    state.pc = 0x0601602Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06015F1Cu : 0x06015F18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601601Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write32(state.r[15] + 4, state.r[3]);
    state.pc = 0x06015F22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 17;
    state.pc = 0x06015F24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0601618Cu);
    state.pc = 0x06015F26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[9];
    state.pc = 0x06015F28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15]);
    state.pc = 0x06015F2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015F2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06016188u);
    state.pc = 0x06015F2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[11];
    state.pc = 0x06015F30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x06015F32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    state.pc = 0x06015F34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-46));
    state.pc = 0x06015F36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015F38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015F3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[0] + state.r[5]);
    state.pc = 0x06015F3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06015F3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06016190u);
    state.pc = 0x06015F40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[2]);
    state.pr = 0x06015F44u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[2]);
    state.pc = 0x06015F44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06016194u);
    state.pc = 0x06015F46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 99;
    state.pc = 0x06015F48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06016198u);
    state.pc = 0x06015F4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06015F4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[9];
    state.pr = 0x06015F50u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[9];
    state.pc = 0x06015F50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0601619Cu);
    state.pc = 0x06015F52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x06015F54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (3));
    state.pc = 0x06015F56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] >>= 2;
    state.pc = 0x06015F58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 12, state.r[2]);
    state.pc = 0x06015F5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015F72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015F5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06015F62u;
    state.pc = 0x0601602Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015F62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.pc = 0x06015F64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06015F66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015F6Cu : 0x06015F68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601601Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015F6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x06015F70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[3]);
    state.pc = 0x06015F72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015F74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 12);
    state.pc = 0x06015F76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[2];
    state.pc = 0x06015F78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.pc = 0x06015F7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x06015F7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015F7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.pc = 0x06015F80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[14];
    state.pc = 0x06015F82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2] + 8);
    state.pc = 0x06015F84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] >= state.r[1]);
    state.pc = 0x06015F86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015F5Eu : 0x06015F88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060161A0u);
    state.pc = 0x06015F8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x06015F8Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015F8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x06015F90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015F88u : 0x06015F92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15] + 12);
    state.pc = 0x06015F94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06016194u);
    state.pc = 0x06015F96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x06015F98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 16, state.r[6]);
    state.pc = 0x06015F9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015F9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06015F9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015F9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x06015FA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x06015FA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06015FA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060161A4u);
    state.pc = 0x06015FA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x06015FA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[14];
    state.pc = 0x06015FAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[4]);
    state.pc = 0x06015FACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[4] + 4);
    state.pr = 0x06015FB0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[4] + 4);
    state.pc = 0x06015FB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060161A8u);
    state.pc = 0x06015FB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    state.pc = 0x06015FB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06015FB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015FB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x06015FBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x06015FBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x06015FBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[2];
    state.pc = 0x06015FC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06015FC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x06015FC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[14];
    state.pc = 0x06015FC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06015FC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015FCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 16);
    state.pc = 0x06015FCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[1] + 4);
    state.pc = 0x06015FCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[2];
    state.pc = 0x06015FD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4] + 4, state.r[1]);
    state.pc = 0x06015FD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015FD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 12);
    state.pc = 0x06015FD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[2] + 8);
    state.pc = 0x06015FD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[1];
    state.pc = 0x06015FDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4] + 8, state.r[2]);
    state.pc = 0x06015FDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015FDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x06015FE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06015FE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x06015FE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x06015FE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06015FE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06015FEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x06015FECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015FEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015FF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015FF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x06015FF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015FF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[10];
    state.pc = 0x06015FF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015FFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x06015FFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 12);
    state.pc = 0x06015FFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015FFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2] + 8, state.r[1]);
    state.pc = 0x06016000u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016000(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06016002u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016002(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06016004u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016004(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x06016006u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016006(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x06016008u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016008(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x0601600Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601600A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0601600Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601600C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x0601600Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601600E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06016010u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016010(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06016012u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016012(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06016018u : 0x06016014u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016014(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015CEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016016(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06016018u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016018(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x0601601Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601601A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (20));
    state.pc = 0x0601601Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601601C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601601Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601601E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06016020u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016020(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06016022u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016022(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06016024u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016024(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06016026u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016026(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06016028u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016028(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601602Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601602A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601602C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601602Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06016280u);
    state.pc = 0x060161B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x060161B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x060161B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 0;
    state.pc = 0x060161B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x060161BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[7];
    state.pc = 0x060161BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x060161BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    state.pc = 0x060161C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-46));
    state.pc = 0x060161C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x060161C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x060161C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x060161C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x06016258u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.r[6] = 0;
    state.pc = 0x060164F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 2;
    state.r[6] = 0;
    state.pc = 0x06016258u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060161D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 2;
    state.r[5] = 0;
    state.pc = 0x060164F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016258(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0601625Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601625A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0601625Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601625C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0601625Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601625E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06016260u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016260(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x06016262u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016262(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x06016264u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016264(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x06016266u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016266(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = 0;
    state.pc = 0x06016268u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016268(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0601626Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601626A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[5];
    state.pc = 0x0601626Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601626C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-12));
    state.pc = 0x0601626Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601626E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[6]);
    state.pc = 0x06016270u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016270(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[7]));
    state.pc = 0x06016272u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016272(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[9];
    state.pr = 0x06016276u;
    state.pc = 0x060161DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016274(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[9];
    state.pc = 0x06016276u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016276(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06016284u);
    state.pc = 0x06016278u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016278(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0601628Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601627A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0601627Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601628C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (1));
    state.pc = 0x0601628Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601628E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x06016290u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016290(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06016292u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016292(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[4];
    state.pc = 0x06016294u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016294(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x06016296u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016296(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == -1);
    state.pc = 0x06016298u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06016298(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060162A2u : 0x0601629Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601629A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[8])));
    state.pc = 0x0601629Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601629C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 2))));
    state.pc = 0x0601629Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601629E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x060162A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601628Cu : 0x060162A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x060162A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(0x060164B4u);
    state.pc = 0x060162A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x060162A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x060164B8u);
    state.pc = 0x060162AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[10];
    state.pc = 0x060162ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x060164BCu);
    state.pc = 0x060162AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (1));
    state.pc = 0x060162B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x060162B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[3]);
    state.pc = 0x060162B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.pc = 0x060162B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == -1);
    state.pc = 0x060162B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[8])));
    state.pc = branch_taken ? 0x060163B2u : 0x060162BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[8])));
    state.pc = 0x060162BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060164C0u);
    state.r[7] = state.r[13];
    state.r[7] <<= 2;
    state.r[7] += state.r[4];
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[7]))));
    state.r[7] <<= 8;
    state.r[7] <<= 2;
    state.r[7] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[7]) >= 0);
    state.pc = state.get_t() ? 0x060162D2u : 0x060162D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (7));
    state.pc = 0x060162D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[7] & 1);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) >> 1);
    state.r[0] = mem.read32(state.r[15] + 4);
    state.set_t(state.r[7] & 1);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) >> 1);
    state.set_t(state.r[7] & 1);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) >> 1);
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060162EAu : 0x060162DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x0601630Eu : 0x060162E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0601638Eu : 0x060162E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060163B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[13];
    state.r[12] <<= 2;
    state.r[12] += state.r[4];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x06016302u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060162F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[4];
    state.r[13] <<= 2;
    state.r[13] += state.r[5];
    state.r[0] = state.r[7];
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[14]));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    mem.write16(state.r[13] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06016302u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s30(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06015E10u: bb_0th2_06015E10(cpu, mem); return 1u;
        case 0x06015E12u: bb_0th2_06015E12(cpu, mem); return 1u;
        case 0x06015E14u: bb_0th2_06015E14(cpu, mem); return 1u;
        case 0x06015E16u: bb_0th2_06015E16(cpu, mem); return 2u;
        case 0x06015E1Au: bb_0th2_06015E1A(cpu, mem); return 1u;
        case 0x06015E1Cu: bb_0th2_06015E1C(cpu, mem); return 1u;
        case 0x06015E1Eu: bb_0th2_06015E1E(cpu, mem); return 1u;
        case 0x06015E20u: bb_0th2_06015E20(cpu, mem); return 1u;
        case 0x06015E22u: bb_0th2_06015E22(cpu, mem); return 1u;
        case 0x06015E24u: bb_0th2_06015E24(cpu, mem); return 1u;
        case 0x06015E26u: bb_0th2_06015E26(cpu, mem); return 2u;
        case 0x06015E28u: bb_0th2_06015E28(cpu, mem); return 1u;
        case 0x06015E2Au: bb_0th2_06015E2A(cpu, mem); return 1u;
        case 0x06015E2Cu: bb_0th2_06015E2C(cpu, mem); return 1u;
        case 0x06015E2Eu: bb_0th2_06015E2E(cpu, mem); return 1u;
        case 0x06015E30u: bb_0th2_06015E30(cpu, mem); return 1u;
        case 0x06015E32u: bb_0th2_06015E32(cpu, mem); return 1u;
        case 0x06015E34u: bb_0th2_06015E34(cpu, mem); return 1u;
        case 0x06015E36u: bb_0th2_06015E36(cpu, mem); return 1u;
        case 0x06015E38u: bb_0th2_06015E38(cpu, mem); return 2u;
        case 0x06015E3Au: bb_0th2_06015E3A(cpu, mem); return 1u;
        case 0x06015E3Cu: bb_0th2_06015E3C(cpu, mem); return 1u;
        case 0x06015E3Eu: bb_0th2_06015E3E(cpu, mem); return 1u;
        case 0x06015E40u: bb_0th2_06015E40(cpu, mem); return 1u;
        case 0x06015E42u: bb_0th2_06015E42(cpu, mem); return 1u;
        case 0x06015E44u: bb_0th2_06015E44(cpu, mem); return 1u;
        case 0x06015E46u: bb_0th2_06015E46(cpu, mem); return 1u;
        case 0x06015E48u: bb_0th2_06015E48(cpu, mem); return 1u;
        case 0x06015E4Au: bb_0th2_06015E4A(cpu, mem); return 1u;
        case 0x06015E4Cu: bb_0th2_06015E4C(cpu, mem); return 1u;
        case 0x06015E4Eu: bb_0th2_06015E4E(cpu, mem); return 1u;
        case 0x06015E50u: bb_0th2_06015E50(cpu, mem); return 1u;
        case 0x06015E52u: bb_0th2_06015E52(cpu, mem); return 1u;
        case 0x06015E54u: bb_0th2_06015E54(cpu, mem); return 1u;
        case 0x06015E56u: bb_0th2_06015E56(cpu, mem); return 1u;
        case 0x06015E58u: bb_0th2_06015E58(cpu, mem); return 1u;
        case 0x06015E5Au: bb_0th2_06015E5A(cpu, mem); return 1u;
        case 0x06015E5Cu: bb_0th2_06015E5C(cpu, mem); return 1u;
        case 0x06015E5Eu: bb_0th2_06015E5E(cpu, mem); return 2u;
        case 0x06015E60u: bb_0th2_06015E60(cpu, mem); return 1u;
        case 0x06015E62u: bb_0th2_06015E62(cpu, mem); return 1u;
        case 0x06015E64u: bb_0th2_06015E64(cpu, mem); return 1u;
        case 0x06015E66u: bb_0th2_06015E66(cpu, mem); return 1u;
        case 0x06015E68u: bb_0th2_06015E68(cpu, mem); return 1u;
        case 0x06015E6Au: bb_0th2_06015E6A(cpu, mem); return 2u;
        case 0x06015E6Cu: bb_0th2_06015E6C(cpu, mem); return 1u;
        case 0x06015E6Eu: bb_0th2_06015E6E(cpu, mem); return 1u;
        case 0x06015E70u: bb_0th2_06015E70(cpu, mem); return 1u;
        case 0x06015E72u: bb_0th2_06015E72(cpu, mem); return 1u;
        case 0x06015E74u: bb_0th2_06015E74(cpu, mem); return 1u;
        case 0x06015E76u: bb_0th2_06015E76(cpu, mem); return 1u;
        case 0x06015E78u: bb_0th2_06015E78(cpu, mem); return 2u;
        case 0x06015E7Au: bb_0th2_06015E7A(cpu, mem); return 1u;
        case 0x06015E7Cu: bb_0th2_06015E7C(cpu, mem); return 1u;
        case 0x06015E7Eu: bb_0th2_06015E7E(cpu, mem); return 1u;
        case 0x06015E80u: bb_0th2_06015E80(cpu, mem); return 1u;
        case 0x06015E82u: bb_0th2_06015E82(cpu, mem); return 1u;
        case 0x06015E84u: bb_0th2_06015E84(cpu, mem); return 1u;
        case 0x06015E86u: bb_0th2_06015E86(cpu, mem); return 1u;
        case 0x06015E88u: bb_0th2_06015E88(cpu, mem); return 2u;
        case 0x06015E8Au: bb_0th2_06015E8A(cpu, mem); return 1u;
        case 0x06015E8Cu: bb_0th2_06015E8C(cpu, mem); return 1u;
        case 0x06015E8Eu: bb_0th2_06015E8E(cpu, mem); return 1u;
        case 0x06015E90u: bb_0th2_06015E90(cpu, mem); return 1u;
        case 0x06015E92u: bb_0th2_06015E92(cpu, mem); return 1u;
        case 0x06015E94u: bb_0th2_06015E94(cpu, mem); return 1u;
        case 0x06015E96u: bb_0th2_06015E96(cpu, mem); return 1u;
        case 0x06015E98u: bb_0th2_06015E98(cpu, mem); return 1u;
        case 0x06015E9Au: bb_0th2_06015E9A(cpu, mem); return 1u;
        case 0x06015E9Cu: bb_0th2_06015E9C(cpu, mem); return 1u;
        case 0x06015E9Eu: bb_0th2_06015E9E(cpu, mem); return 1u;
        case 0x06015EA0u: bb_0th2_06015EA0(cpu, mem); return 1u;
        case 0x06015EA2u: bb_0th2_06015EA2(cpu, mem); return 1u;
        case 0x06015EA4u: bb_0th2_06015EA4(cpu, mem); return 1u;
        case 0x06015EA6u: bb_0th2_06015EA6(cpu, mem); return 1u;
        case 0x06015EA8u: bb_0th2_06015EA8(cpu, mem); return 2u;
        case 0x06015EAAu: bb_0th2_06015EAA(cpu, mem); return 1u;
        case 0x06015EACu: bb_0th2_06015EAC(cpu, mem); return 1u;
        case 0x06015EAEu: bb_0th2_06015EAE(cpu, mem); return 2u;
        case 0x06015EB0u: bb_0th2_06015EB0(cpu, mem); return 3u;
        case 0x06015EECu: bb_0th2_06015EEC(cpu, mem); return 1u;
        case 0x06015EEEu: bb_0th2_06015EEE(cpu, mem); return 1u;
        case 0x06015EF0u: bb_0th2_06015EF0(cpu, mem); return 1u;
        case 0x06015EF2u: bb_0th2_06015EF2(cpu, mem); return 1u;
        case 0x06015EF4u: bb_0th2_06015EF4(cpu, mem); return 1u;
        case 0x06015EF6u: bb_0th2_06015EF6(cpu, mem); return 1u;
        case 0x06015EF8u: bb_0th2_06015EF8(cpu, mem); return 1u;
        case 0x06015EFAu: bb_0th2_06015EFA(cpu, mem); return 1u;
        case 0x06015EFCu: bb_0th2_06015EFC(cpu, mem); return 1u;
        case 0x06015EFEu: bb_0th2_06015EFE(cpu, mem); return 1u;
        case 0x06015F00u: bb_0th2_06015F00(cpu, mem); return 1u;
        case 0x06015F02u: bb_0th2_06015F02(cpu, mem); return 1u;
        case 0x06015F04u: bb_0th2_06015F04(cpu, mem); return 1u;
        case 0x06015F06u: bb_0th2_06015F06(cpu, mem); return 1u;
        case 0x06015F08u: bb_0th2_06015F08(cpu, mem); return 1u;
        case 0x06015F0Au: bb_0th2_06015F0A(cpu, mem); return 1u;
        case 0x06015F0Cu: bb_0th2_06015F0C(cpu, mem); return 1u;
        case 0x06015F0Eu: bb_0th2_06015F0E(cpu, mem); return 2u;
        case 0x06015F12u: bb_0th2_06015F12(cpu, mem); return 3u;
        case 0x06015F18u: bb_0th2_06015F18(cpu, mem); return 2u;
        case 0x06015F1Cu: bb_0th2_06015F1C(cpu, mem); return 3u;
        case 0x06015F22u: bb_0th2_06015F22(cpu, mem); return 1u;
        case 0x06015F24u: bb_0th2_06015F24(cpu, mem); return 1u;
        case 0x06015F26u: bb_0th2_06015F26(cpu, mem); return 1u;
        case 0x06015F28u: bb_0th2_06015F28(cpu, mem); return 1u;
        case 0x06015F2Au: bb_0th2_06015F2A(cpu, mem); return 1u;
        case 0x06015F2Cu: bb_0th2_06015F2C(cpu, mem); return 1u;
        case 0x06015F2Eu: bb_0th2_06015F2E(cpu, mem); return 1u;
        case 0x06015F30u: bb_0th2_06015F30(cpu, mem); return 1u;
        case 0x06015F32u: bb_0th2_06015F32(cpu, mem); return 1u;
        case 0x06015F34u: bb_0th2_06015F34(cpu, mem); return 1u;
        case 0x06015F36u: bb_0th2_06015F36(cpu, mem); return 1u;
        case 0x06015F38u: bb_0th2_06015F38(cpu, mem); return 1u;
        case 0x06015F3Au: bb_0th2_06015F3A(cpu, mem); return 1u;
        case 0x06015F3Cu: bb_0th2_06015F3C(cpu, mem); return 1u;
        case 0x06015F3Eu: bb_0th2_06015F3E(cpu, mem); return 1u;
        case 0x06015F40u: bb_0th2_06015F40(cpu, mem); return 2u;
        case 0x06015F42u: bb_0th2_06015F42(cpu, mem); return 1u;
        case 0x06015F44u: bb_0th2_06015F44(cpu, mem); return 1u;
        case 0x06015F46u: bb_0th2_06015F46(cpu, mem); return 1u;
        case 0x06015F48u: bb_0th2_06015F48(cpu, mem); return 1u;
        case 0x06015F4Au: bb_0th2_06015F4A(cpu, mem); return 1u;
        case 0x06015F4Cu: bb_0th2_06015F4C(cpu, mem); return 2u;
        case 0x06015F4Eu: bb_0th2_06015F4E(cpu, mem); return 1u;
        case 0x06015F50u: bb_0th2_06015F50(cpu, mem); return 1u;
        case 0x06015F52u: bb_0th2_06015F52(cpu, mem); return 1u;
        case 0x06015F54u: bb_0th2_06015F54(cpu, mem); return 1u;
        case 0x06015F56u: bb_0th2_06015F56(cpu, mem); return 1u;
        case 0x06015F58u: bb_0th2_06015F58(cpu, mem); return 1u;
        case 0x06015F5Au: bb_0th2_06015F5A(cpu, mem); return 2u;
        case 0x06015F5Cu: bb_0th2_06015F5C(cpu, mem); return 1u;
        case 0x06015F5Eu: bb_0th2_06015F5E(cpu, mem); return 2u;
        case 0x06015F60u: bb_0th2_06015F60(cpu, mem); return 1u;
        case 0x06015F62u: bb_0th2_06015F62(cpu, mem); return 1u;
        case 0x06015F64u: bb_0th2_06015F64(cpu, mem); return 1u;
        case 0x06015F66u: bb_0th2_06015F66(cpu, mem); return 1u;
        case 0x06015F68u: bb_0th2_06015F68(cpu, mem); return 2u;
        case 0x06015F6Cu: bb_0th2_06015F6C(cpu, mem); return 1u;
        case 0x06015F6Eu: bb_0th2_06015F6E(cpu, mem); return 1u;
        case 0x06015F70u: bb_0th2_06015F70(cpu, mem); return 1u;
        case 0x06015F72u: bb_0th2_06015F72(cpu, mem); return 1u;
        case 0x06015F74u: bb_0th2_06015F74(cpu, mem); return 1u;
        case 0x06015F76u: bb_0th2_06015F76(cpu, mem); return 1u;
        case 0x06015F78u: bb_0th2_06015F78(cpu, mem); return 1u;
        case 0x06015F7Au: bb_0th2_06015F7A(cpu, mem); return 1u;
        case 0x06015F7Cu: bb_0th2_06015F7C(cpu, mem); return 1u;
        case 0x06015F7Eu: bb_0th2_06015F7E(cpu, mem); return 1u;
        case 0x06015F80u: bb_0th2_06015F80(cpu, mem); return 1u;
        case 0x06015F82u: bb_0th2_06015F82(cpu, mem); return 1u;
        case 0x06015F84u: bb_0th2_06015F84(cpu, mem); return 1u;
        case 0x06015F86u: bb_0th2_06015F86(cpu, mem); return 1u;
        case 0x06015F88u: bb_0th2_06015F88(cpu, mem); return 1u;
        case 0x06015F8Au: bb_0th2_06015F8A(cpu, mem); return 2u;
        case 0x06015F8Cu: bb_0th2_06015F8C(cpu, mem); return 1u;
        case 0x06015F8Eu: bb_0th2_06015F8E(cpu, mem); return 1u;
        case 0x06015F90u: bb_0th2_06015F90(cpu, mem); return 1u;
        case 0x06015F92u: bb_0th2_06015F92(cpu, mem); return 1u;
        case 0x06015F94u: bb_0th2_06015F94(cpu, mem); return 1u;
        case 0x06015F96u: bb_0th2_06015F96(cpu, mem); return 1u;
        case 0x06015F98u: bb_0th2_06015F98(cpu, mem); return 1u;
        case 0x06015F9Au: bb_0th2_06015F9A(cpu, mem); return 1u;
        case 0x06015F9Cu: bb_0th2_06015F9C(cpu, mem); return 1u;
        case 0x06015F9Eu: bb_0th2_06015F9E(cpu, mem); return 1u;
        case 0x06015FA0u: bb_0th2_06015FA0(cpu, mem); return 1u;
        case 0x06015FA2u: bb_0th2_06015FA2(cpu, mem); return 1u;
        case 0x06015FA4u: bb_0th2_06015FA4(cpu, mem); return 1u;
        case 0x06015FA6u: bb_0th2_06015FA6(cpu, mem); return 1u;
        case 0x06015FA8u: bb_0th2_06015FA8(cpu, mem); return 1u;
        case 0x06015FAAu: bb_0th2_06015FAA(cpu, mem); return 1u;
        case 0x06015FACu: bb_0th2_06015FAC(cpu, mem); return 2u;
        case 0x06015FAEu: bb_0th2_06015FAE(cpu, mem); return 1u;
        case 0x06015FB0u: bb_0th2_06015FB0(cpu, mem); return 1u;
        case 0x06015FB2u: bb_0th2_06015FB2(cpu, mem); return 1u;
        case 0x06015FB4u: bb_0th2_06015FB4(cpu, mem); return 1u;
        case 0x06015FB6u: bb_0th2_06015FB6(cpu, mem); return 1u;
        case 0x06015FB8u: bb_0th2_06015FB8(cpu, mem); return 1u;
        case 0x06015FBAu: bb_0th2_06015FBA(cpu, mem); return 1u;
        case 0x06015FBCu: bb_0th2_06015FBC(cpu, mem); return 1u;
        case 0x06015FBEu: bb_0th2_06015FBE(cpu, mem); return 1u;
        case 0x06015FC0u: bb_0th2_06015FC0(cpu, mem); return 1u;
        case 0x06015FC2u: bb_0th2_06015FC2(cpu, mem); return 1u;
        case 0x06015FC4u: bb_0th2_06015FC4(cpu, mem); return 1u;
        case 0x06015FC6u: bb_0th2_06015FC6(cpu, mem); return 1u;
        case 0x06015FC8u: bb_0th2_06015FC8(cpu, mem); return 1u;
        case 0x06015FCAu: bb_0th2_06015FCA(cpu, mem); return 1u;
        case 0x06015FCCu: bb_0th2_06015FCC(cpu, mem); return 1u;
        case 0x06015FCEu: bb_0th2_06015FCE(cpu, mem); return 1u;
        case 0x06015FD0u: bb_0th2_06015FD0(cpu, mem); return 1u;
        case 0x06015FD2u: bb_0th2_06015FD2(cpu, mem); return 1u;
        case 0x06015FD4u: bb_0th2_06015FD4(cpu, mem); return 1u;
        case 0x06015FD6u: bb_0th2_06015FD6(cpu, mem); return 1u;
        case 0x06015FD8u: bb_0th2_06015FD8(cpu, mem); return 1u;
        case 0x06015FDAu: bb_0th2_06015FDA(cpu, mem); return 1u;
        case 0x06015FDCu: bb_0th2_06015FDC(cpu, mem); return 1u;
        case 0x06015FDEu: bb_0th2_06015FDE(cpu, mem); return 1u;
        case 0x06015FE0u: bb_0th2_06015FE0(cpu, mem); return 1u;
        case 0x06015FE2u: bb_0th2_06015FE2(cpu, mem); return 1u;
        case 0x06015FE4u: bb_0th2_06015FE4(cpu, mem); return 1u;
        case 0x06015FE6u: bb_0th2_06015FE6(cpu, mem); return 1u;
        case 0x06015FE8u: bb_0th2_06015FE8(cpu, mem); return 1u;
        case 0x06015FEAu: bb_0th2_06015FEA(cpu, mem); return 1u;
        case 0x06015FECu: bb_0th2_06015FEC(cpu, mem); return 1u;
        case 0x06015FEEu: bb_0th2_06015FEE(cpu, mem); return 1u;
        case 0x06015FF0u: bb_0th2_06015FF0(cpu, mem); return 1u;
        case 0x06015FF2u: bb_0th2_06015FF2(cpu, mem); return 1u;
        case 0x06015FF4u: bb_0th2_06015FF4(cpu, mem); return 1u;
        case 0x06015FF6u: bb_0th2_06015FF6(cpu, mem); return 1u;
        case 0x06015FF8u: bb_0th2_06015FF8(cpu, mem); return 1u;
        case 0x06015FFAu: bb_0th2_06015FFA(cpu, mem); return 1u;
        case 0x06015FFCu: bb_0th2_06015FFC(cpu, mem); return 1u;
        case 0x06015FFEu: bb_0th2_06015FFE(cpu, mem); return 1u;
        case 0x06016000u: bb_0th2_06016000(cpu, mem); return 1u;
        case 0x06016002u: bb_0th2_06016002(cpu, mem); return 1u;
        case 0x06016004u: bb_0th2_06016004(cpu, mem); return 1u;
        case 0x06016006u: bb_0th2_06016006(cpu, mem); return 1u;
        case 0x06016008u: bb_0th2_06016008(cpu, mem); return 1u;
        case 0x0601600Au: bb_0th2_0601600A(cpu, mem); return 1u;
        case 0x0601600Cu: bb_0th2_0601600C(cpu, mem); return 1u;
        case 0x0601600Eu: bb_0th2_0601600E(cpu, mem); return 1u;
        case 0x06016010u: bb_0th2_06016010(cpu, mem); return 1u;
        case 0x06016012u: bb_0th2_06016012(cpu, mem); return 1u;
        case 0x06016014u: bb_0th2_06016014(cpu, mem); return 2u;
        case 0x06016016u: bb_0th2_06016016(cpu, mem); return 1u;
        case 0x06016018u: bb_0th2_06016018(cpu, mem); return 1u;
        case 0x0601601Au: bb_0th2_0601601A(cpu, mem); return 1u;
        case 0x0601601Cu: bb_0th2_0601601C(cpu, mem); return 1u;
        case 0x0601601Eu: bb_0th2_0601601E(cpu, mem); return 1u;
        case 0x06016020u: bb_0th2_06016020(cpu, mem); return 1u;
        case 0x06016022u: bb_0th2_06016022(cpu, mem); return 1u;
        case 0x06016024u: bb_0th2_06016024(cpu, mem); return 1u;
        case 0x06016026u: bb_0th2_06016026(cpu, mem); return 1u;
        case 0x06016028u: bb_0th2_06016028(cpu, mem); return 1u;
        case 0x0601602Au: bb_0th2_0601602A(cpu, mem); return 2u;
        case 0x0601602Cu: bb_0th2_0601602C(cpu, mem); return 1u;
        case 0x060161B0u: bb_0th2_060161B0(cpu, mem); return 1u;
        case 0x060161B2u: bb_0th2_060161B2(cpu, mem); return 1u;
        case 0x060161B4u: bb_0th2_060161B4(cpu, mem); return 1u;
        case 0x060161B6u: bb_0th2_060161B6(cpu, mem); return 1u;
        case 0x060161B8u: bb_0th2_060161B8(cpu, mem); return 1u;
        case 0x060161BAu: bb_0th2_060161BA(cpu, mem); return 1u;
        case 0x060161BCu: bb_0th2_060161BC(cpu, mem); return 1u;
        case 0x060161BEu: bb_0th2_060161BE(cpu, mem); return 1u;
        case 0x060161C0u: bb_0th2_060161C0(cpu, mem); return 1u;
        case 0x060161C2u: bb_0th2_060161C2(cpu, mem); return 1u;
        case 0x060161C4u: bb_0th2_060161C4(cpu, mem); return 1u;
        case 0x060161C6u: bb_0th2_060161C6(cpu, mem); return 1u;
        case 0x060161C8u: bb_0th2_060161C8(cpu, mem); return 2u;
        case 0x060161CAu: bb_0th2_060161CA(cpu, mem); return 3u;
        case 0x060161D0u: bb_0th2_060161D0(cpu, mem); return 3u;
        case 0x060161D6u: bb_0th2_060161D6(cpu, mem); return 3u;
        case 0x06016258u: bb_0th2_06016258(cpu, mem); return 1u;
        case 0x0601625Au: bb_0th2_0601625A(cpu, mem); return 1u;
        case 0x0601625Cu: bb_0th2_0601625C(cpu, mem); return 1u;
        case 0x0601625Eu: bb_0th2_0601625E(cpu, mem); return 1u;
        case 0x06016260u: bb_0th2_06016260(cpu, mem); return 1u;
        case 0x06016262u: bb_0th2_06016262(cpu, mem); return 1u;
        case 0x06016264u: bb_0th2_06016264(cpu, mem); return 1u;
        case 0x06016266u: bb_0th2_06016266(cpu, mem); return 1u;
        case 0x06016268u: bb_0th2_06016268(cpu, mem); return 1u;
        case 0x0601626Au: bb_0th2_0601626A(cpu, mem); return 1u;
        case 0x0601626Cu: bb_0th2_0601626C(cpu, mem); return 1u;
        case 0x0601626Eu: bb_0th2_0601626E(cpu, mem); return 1u;
        case 0x06016270u: bb_0th2_06016270(cpu, mem); return 1u;
        case 0x06016272u: bb_0th2_06016272(cpu, mem); return 2u;
        case 0x06016274u: bb_0th2_06016274(cpu, mem); return 1u;
        case 0x06016276u: bb_0th2_06016276(cpu, mem); return 1u;
        case 0x06016278u: bb_0th2_06016278(cpu, mem); return 2u;
        case 0x0601627Au: bb_0th2_0601627A(cpu, mem); return 1u;
        case 0x0601628Cu: bb_0th2_0601628C(cpu, mem); return 1u;
        case 0x0601628Eu: bb_0th2_0601628E(cpu, mem); return 1u;
        case 0x06016290u: bb_0th2_06016290(cpu, mem); return 1u;
        case 0x06016292u: bb_0th2_06016292(cpu, mem); return 1u;
        case 0x06016294u: bb_0th2_06016294(cpu, mem); return 1u;
        case 0x06016296u: bb_0th2_06016296(cpu, mem); return 1u;
        case 0x06016298u: bb_0th2_06016298(cpu, mem); return 1u;
        case 0x0601629Au: bb_0th2_0601629A(cpu, mem); return 1u;
        case 0x0601629Cu: bb_0th2_0601629C(cpu, mem); return 1u;
        case 0x0601629Eu: bb_0th2_0601629E(cpu, mem); return 1u;
        case 0x060162A0u: bb_0th2_060162A0(cpu, mem); return 1u;
        case 0x060162A2u: bb_0th2_060162A2(cpu, mem); return 1u;
        case 0x060162A4u: bb_0th2_060162A4(cpu, mem); return 1u;
        case 0x060162A6u: bb_0th2_060162A6(cpu, mem); return 1u;
        case 0x060162A8u: bb_0th2_060162A8(cpu, mem); return 1u;
        case 0x060162AAu: bb_0th2_060162AA(cpu, mem); return 1u;
        case 0x060162ACu: bb_0th2_060162AC(cpu, mem); return 1u;
        case 0x060162AEu: bb_0th2_060162AE(cpu, mem); return 1u;
        case 0x060162B0u: bb_0th2_060162B0(cpu, mem); return 1u;
        case 0x060162B2u: bb_0th2_060162B2(cpu, mem); return 1u;
        case 0x060162B4u: bb_0th2_060162B4(cpu, mem); return 1u;
        case 0x060162B6u: bb_0th2_060162B6(cpu, mem); return 1u;
        case 0x060162B8u: bb_0th2_060162B8(cpu, mem); return 2u;
        case 0x060162BAu: bb_0th2_060162BA(cpu, mem); return 1u;
        case 0x060162BCu: bb_0th2_060162BC(cpu, mem); return 10u;
        case 0x060162D0u: bb_0th2_060162D0(cpu, mem); return 1u;
        case 0x060162D2u: bb_0th2_060162D2(cpu, mem); return 6u;
        case 0x060162DEu: bb_0th2_060162DE(cpu, mem); return 2u;
        case 0x060162E2u: bb_0th2_060162E2(cpu, mem); return 2u;
        case 0x060162E6u: bb_0th2_060162E6(cpu, mem); return 2u;
        case 0x060162EAu: bb_0th2_060162EA(cpu, mem); return 5u;
        case 0x060162F4u: bb_0th2_060162F4(cpu, mem); return 7u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
