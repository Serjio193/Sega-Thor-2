// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06007E20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06007E22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (8));
    state.pc = 0x06007E24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 16))));
    state.pc = 0x06007E26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007E28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007E44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007E2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06007E36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.pc = 0x06007E38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 16))));
    state.pc = 0x06007E3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (8));
    state.pc = 0x06007E3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (60));
    state.pc = 0x06007E3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x06007E40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x06007E42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007E44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06007E46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 20;
    state.pc = 0x06007E48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007E4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[6]));
    state.pc = 0x06007E4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (10));
    state.pc = 0x06007E4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06007E50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x06007E52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 8;
    state.pc = 0x06007E54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x06007E56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06007E58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007E5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x06007E5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06007E5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[1];
    state.pc = 0x06007E60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06007E62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 84;
    state.pc = 0x06007E64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 12, state.r[4]);
    state.pc = 0x06007E66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 28, state.r[6]);
    state.pc = 0x06007E68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007E6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06007E6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007F48u : 0x06007E6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 48;
    state.pc = 0x06007E70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 12);
    state.pc = 0x06007E72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x06007E74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x06007E76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06007FA4u);
    state.pc = 0x06007E78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] += state.r[3];
    state.pr = 0x06007E7Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x06007E7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06007FA4u);
    state.pc = 0x06007E7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    state.pc = 0x06007E80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 12, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007E82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 44;
    state.pc = 0x06007E84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x06007E86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x06007E88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007E8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06007E8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] += state.r[11];
    state.pr = 0x06007E90u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[11];
    state.pc = 0x06007E90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06007FA4u);
    state.pc = 0x06007E92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    state.pc = 0x06007E94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 24, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007E96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 48;
    state.pc = 0x06007E98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x06007E9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x06007E9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06007EA0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007EA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007EA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 44;
    state.pc = 0x06007EA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06007FA4u);
    state.pc = 0x06007EA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x06007EA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[11];
    state.pr = 0x06007EACu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[11];
    state.pc = 0x06007EACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[0];
    state.pc = 0x06007EAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.pc = 0x06007EB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007EB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06007EB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007EE2u : 0x06007EB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06007EB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15] + 28);
    state.pc = 0x06007EBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] ^= 0x40u;
    state.pc = 0x06007EBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06007EBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06007EC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.pc = 0x06007EC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007EC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06007EC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (12));
    state.pc = 0x06007EC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 12))));
    state.pc = 0x06007ECAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007ECA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.pc = 0x06007ECCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007ECC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x06007ECEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007ECE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[2];
    state.pc = 0x06007ED0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007ED0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007ED2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007ED2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06007ED4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007ED4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x06007ED6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007ED6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (20));
    state.pc = 0x06007ED8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007ED8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x06007EDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[2];
    state.pc = 0x06007EDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007EDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007F08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007EE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06007EE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 28);
    state.pc = 0x06007EE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.pc = 0x06007EE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.pc = 0x06007EEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x06007EECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06007EEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06007EF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x06007EF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (12));
    state.pc = 0x06007EF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x06007EF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x06007EF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007EFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06007EFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 12))));
    state.pc = 0x06007EFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007EFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (20));
    state.pc = 0x06007F00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.pc = 0x06007F02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x06007F04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[2];
    state.pc = 0x06007F06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007F08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x06007F0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007F0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06007F0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007F32u : 0x06007F10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06007F12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[10];
    state.pc = 0x06007F14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x06007F16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (14));
    state.pc = 0x06007F18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x06007F1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[2];
    state.pc = 0x06007F1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007F1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06007F20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 24))));
    state.pc = 0x06007F22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (22));
    state.pc = 0x06007F24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[10];
    state.pc = 0x06007F26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.pc = 0x06007F28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x06007F2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[2];
    state.pc = 0x06007F2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007F2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007FB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007F32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[10];
    state.pc = 0x06007F34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06007F36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[11];
    state.pc = 0x06007F38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (14));
    state.pc = 0x06007F3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06007F3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06007F3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (22));
    state.pc = 0x06007F40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 24))));
    state.pc = 0x06007F42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[10];
    state.pc = 0x06007F44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007FB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007F48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.pc = 0x06007F4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007F4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06007F4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007F72u : 0x06007F50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06007F52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15] + 28);
    state.pc = 0x06007F54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] ^= 0x40u;
    state.pc = 0x06007F56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06007F58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06007F5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007F5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06007F5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (12));
    state.pc = 0x06007F60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 12);
    state.pc = 0x06007F62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x06007F64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[2];
    state.pc = 0x06007F66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x06007F68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[2];
    state.pc = 0x06007F6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.pc = 0x06007F6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007F6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007F88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007F72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06007F74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 28);
    state.pc = 0x06007F76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.pc = 0x06007F78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.pc = 0x06007F7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06007F7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06007F7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (12));
    state.pc = 0x06007F80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x06007F82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x06007F84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x06007F86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007F88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x06007F8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007F8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06007F8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007FA8u : 0x06007F90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06007F92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[10];
    state.pc = 0x06007F94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x06007F96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (14));
    state.pc = 0x06007F98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x06007F9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[2];
    state.pc = 0x06007F9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007F9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007F9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007FB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007FA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06007FAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[10];
    state.pc = 0x06007FACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (14));
    state.pc = 0x06007FAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[11];
    state.pc = 0x06007FB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06007FB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 52;
    state.pc = 0x06007FB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007FB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06007FB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600801Eu : 0x06007FBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 20;
    state.pc = 0x06007FBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007FBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x06007FC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007FC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[5]));
    state.pc = 0x06007FC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06007FC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 80;
    state.pc = 0x06007FC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]) * static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06007FCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007FCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.macl;
    state.pc = 0x06007FCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06007FD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[4] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    state.pc = branch_taken ? 0x06008016u : 0x06007FD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    state.pc = 0x06007FD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06008088u);
    state.pc = 0x06007FD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06007FD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008082u))));
    state.pc = 0x06007FDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[1]));
    state.pc = 0x06007FDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008016u : 0x06007FDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 60;
    state.pc = 0x06007FE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[8]);
    state.pc = 0x06007FE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x06007FE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008084u))));
    state.pc = 0x06007FE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06007FE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[0] + state.r[13]);
    state.pc = 0x06007FEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06007FECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.pc = 0x06007FEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[1];
    state.pc = 0x06007FF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[2]);
    state.pc = 0x06007FF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x06007FF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[8]);
    state.pc = 0x06007FF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06007FF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 16))));
    state.pc = 0x06007FFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    state.pc = 0x06007FFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007FFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007FFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06008000u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008000(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[8]);
    state.pc = 0x06008002u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008002(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06008004u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008004(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (6));
    state.pc = 0x06008006u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008006(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008008u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008008(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06008088u);
    state.pc = 0x0600800Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600800A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600800Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600800C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (1));
    state.pc = 0x0600800Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600800E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06008010u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008010(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[8]);
    state.pc = 0x06008012u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008012(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (8));
    state.pc = 0x06008014u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008014(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[8], state.r[3]);
    state.pc = 0x06008016u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008016(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.pc = 0x06008018u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008018(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 16))));
    state.pc = 0x0600801Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600801A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[4];
    state.pc = 0x0600801Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600801C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 16, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600801Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600801E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x06008020u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008020(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06008022u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008022(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x06008024u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008024(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060080C2u : 0x06008026u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008026(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x06008028u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008028(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600802Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600802A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060080C2u : 0x0600802Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600802C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600808Cu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008086u))));
    state.r[2] = mem.read32(state.r[0] + state.r[13]);
    state.set_t((state.r[2] & state.r[3]) == 0);
    state.pc = (!state.get_t()) ? 0x060080C2u : 0x06008036u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008036(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 8;
    state.r[4] = mem.read32(state.r[14]);
    state.pc = 0x0600803Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600803A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-2));
    state.r[3] = mem.read32(state.r[4]);
    state.set_t((state.r[5] & state.r[5]) == 0);
    mem.write32(state.r[4] + 32, state.r[3]);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (4));
    state.r[2] = mem.read32(state.r[4]);
    mem.write32(state.r[4] + 32, state.r[2]);
    const bool branch_taken = !state.get_t();
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (4));
    state.pc = branch_taken ? 0x0600803Au : 0x0600804Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600804C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = state.r[10];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (14));
    state.r[2] += state.r[11];
    state.r[0] += state.r[2];
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 24))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (22));
    state.r[0] += state.r[10];
    state.r[2] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.r[0] += state.r[2];
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.r[0] = 40;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = state.get_t() ? 0x06008094u : 0x06008072u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008072(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = mem.read32(0x06008090u);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[1] |= state.r[2];
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[1]));
    // nop
    state.pc = 0x060080AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008094(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.r[3] = mem.read32(0x06008188u);
    state.r[2] = state.r[0];
    state.r[0] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + 4))));
    state.r[0] &= state.r[3];
    state.r[0] |= 0x8u;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.r[1] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008180u))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (6));
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x060080AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008182u))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x060080C2u : 0x060080B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (32));
    mem.write32(state.r[14], state.r[1]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060080C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x060080C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x060080C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060080C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060080CEu : 0x060080CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060081E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060080CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 8;
    state.pc = 0x060080D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14]);
    state.pc = 0x060080D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-2));
    state.pc = 0x060080D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[4]);
    state.pc = 0x060080D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = 0x060080D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4] + 32, state.r[3]);
    state.pc = 0x060080DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (4));
    state.pc = 0x060080DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[4]);
    state.pc = 0x060080DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4] + 32, state.r[2]);
    state.pc = 0x060080E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (4));
    state.pc = branch_taken ? 0x060080D2u : 0x060080E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (4));
    state.pc = 0x060080E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 40;
    state.pc = 0x060080E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x060080E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x060080EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008140u : 0x060080ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 40;
    state.pc = 0x060080EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x060080F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x060080F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600810Eu : 0x060080F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060080F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008184u))));
    state.pc = 0x060080F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x060080FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] |= state.r[2];
    state.pc = 0x060080FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060080FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060080FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008100u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008100(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600818Cu);
    state.pc = 0x06008102u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008102(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    state.pc = 0x06008104u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008104(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06008106u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008106(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= state.r[1];
    state.pc = 0x06008108u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008108(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600810Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600810A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06008118u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s7(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06007E20u: bb_0th2_06007E20(cpu, mem); return 1u;
        case 0x06007E22u: bb_0th2_06007E22(cpu, mem); return 1u;
        case 0x06007E24u: bb_0th2_06007E24(cpu, mem); return 1u;
        case 0x06007E26u: bb_0th2_06007E26(cpu, mem); return 1u;
        case 0x06007E28u: bb_0th2_06007E28(cpu, mem); return 2u;
        case 0x06007E2Au: bb_0th2_06007E2A(cpu, mem); return 1u;
        case 0x06007E34u: bb_0th2_06007E34(cpu, mem); return 1u;
        case 0x06007E36u: bb_0th2_06007E36(cpu, mem); return 1u;
        case 0x06007E38u: bb_0th2_06007E38(cpu, mem); return 1u;
        case 0x06007E3Au: bb_0th2_06007E3A(cpu, mem); return 1u;
        case 0x06007E3Cu: bb_0th2_06007E3C(cpu, mem); return 1u;
        case 0x06007E3Eu: bb_0th2_06007E3E(cpu, mem); return 1u;
        case 0x06007E40u: bb_0th2_06007E40(cpu, mem); return 1u;
        case 0x06007E42u: bb_0th2_06007E42(cpu, mem); return 1u;
        case 0x06007E44u: bb_0th2_06007E44(cpu, mem); return 1u;
        case 0x06007E46u: bb_0th2_06007E46(cpu, mem); return 1u;
        case 0x06007E48u: bb_0th2_06007E48(cpu, mem); return 1u;
        case 0x06007E4Au: bb_0th2_06007E4A(cpu, mem); return 1u;
        case 0x06007E4Cu: bb_0th2_06007E4C(cpu, mem); return 1u;
        case 0x06007E4Eu: bb_0th2_06007E4E(cpu, mem); return 1u;
        case 0x06007E50u: bb_0th2_06007E50(cpu, mem); return 1u;
        case 0x06007E52u: bb_0th2_06007E52(cpu, mem); return 1u;
        case 0x06007E54u: bb_0th2_06007E54(cpu, mem); return 1u;
        case 0x06007E56u: bb_0th2_06007E56(cpu, mem); return 1u;
        case 0x06007E58u: bb_0th2_06007E58(cpu, mem); return 1u;
        case 0x06007E5Au: bb_0th2_06007E5A(cpu, mem); return 1u;
        case 0x06007E5Cu: bb_0th2_06007E5C(cpu, mem); return 1u;
        case 0x06007E5Eu: bb_0th2_06007E5E(cpu, mem); return 1u;
        case 0x06007E60u: bb_0th2_06007E60(cpu, mem); return 1u;
        case 0x06007E62u: bb_0th2_06007E62(cpu, mem); return 1u;
        case 0x06007E64u: bb_0th2_06007E64(cpu, mem); return 1u;
        case 0x06007E66u: bb_0th2_06007E66(cpu, mem); return 1u;
        case 0x06007E68u: bb_0th2_06007E68(cpu, mem); return 1u;
        case 0x06007E6Au: bb_0th2_06007E6A(cpu, mem); return 1u;
        case 0x06007E6Cu: bb_0th2_06007E6C(cpu, mem); return 1u;
        case 0x06007E6Eu: bb_0th2_06007E6E(cpu, mem); return 1u;
        case 0x06007E70u: bb_0th2_06007E70(cpu, mem); return 1u;
        case 0x06007E72u: bb_0th2_06007E72(cpu, mem); return 1u;
        case 0x06007E74u: bb_0th2_06007E74(cpu, mem); return 1u;
        case 0x06007E76u: bb_0th2_06007E76(cpu, mem); return 1u;
        case 0x06007E78u: bb_0th2_06007E78(cpu, mem); return 2u;
        case 0x06007E7Au: bb_0th2_06007E7A(cpu, mem); return 1u;
        case 0x06007E7Cu: bb_0th2_06007E7C(cpu, mem); return 1u;
        case 0x06007E7Eu: bb_0th2_06007E7E(cpu, mem); return 1u;
        case 0x06007E80u: bb_0th2_06007E80(cpu, mem); return 1u;
        case 0x06007E82u: bb_0th2_06007E82(cpu, mem); return 1u;
        case 0x06007E84u: bb_0th2_06007E84(cpu, mem); return 1u;
        case 0x06007E86u: bb_0th2_06007E86(cpu, mem); return 1u;
        case 0x06007E88u: bb_0th2_06007E88(cpu, mem); return 1u;
        case 0x06007E8Au: bb_0th2_06007E8A(cpu, mem); return 1u;
        case 0x06007E8Cu: bb_0th2_06007E8C(cpu, mem); return 2u;
        case 0x06007E8Eu: bb_0th2_06007E8E(cpu, mem); return 1u;
        case 0x06007E90u: bb_0th2_06007E90(cpu, mem); return 1u;
        case 0x06007E92u: bb_0th2_06007E92(cpu, mem); return 1u;
        case 0x06007E94u: bb_0th2_06007E94(cpu, mem); return 1u;
        case 0x06007E96u: bb_0th2_06007E96(cpu, mem); return 1u;
        case 0x06007E98u: bb_0th2_06007E98(cpu, mem); return 1u;
        case 0x06007E9Au: bb_0th2_06007E9A(cpu, mem); return 1u;
        case 0x06007E9Cu: bb_0th2_06007E9C(cpu, mem); return 2u;
        case 0x06007E9Eu: bb_0th2_06007E9E(cpu, mem); return 1u;
        case 0x06007EA0u: bb_0th2_06007EA0(cpu, mem); return 1u;
        case 0x06007EA2u: bb_0th2_06007EA2(cpu, mem); return 1u;
        case 0x06007EA4u: bb_0th2_06007EA4(cpu, mem); return 1u;
        case 0x06007EA6u: bb_0th2_06007EA6(cpu, mem); return 1u;
        case 0x06007EA8u: bb_0th2_06007EA8(cpu, mem); return 2u;
        case 0x06007EAAu: bb_0th2_06007EAA(cpu, mem); return 1u;
        case 0x06007EACu: bb_0th2_06007EAC(cpu, mem); return 1u;
        case 0x06007EAEu: bb_0th2_06007EAE(cpu, mem); return 1u;
        case 0x06007EB0u: bb_0th2_06007EB0(cpu, mem); return 1u;
        case 0x06007EB2u: bb_0th2_06007EB2(cpu, mem); return 1u;
        case 0x06007EB4u: bb_0th2_06007EB4(cpu, mem); return 1u;
        case 0x06007EB6u: bb_0th2_06007EB6(cpu, mem); return 1u;
        case 0x06007EB8u: bb_0th2_06007EB8(cpu, mem); return 1u;
        case 0x06007EBAu: bb_0th2_06007EBA(cpu, mem); return 1u;
        case 0x06007EBCu: bb_0th2_06007EBC(cpu, mem); return 1u;
        case 0x06007EBEu: bb_0th2_06007EBE(cpu, mem); return 1u;
        case 0x06007EC0u: bb_0th2_06007EC0(cpu, mem); return 1u;
        case 0x06007EC2u: bb_0th2_06007EC2(cpu, mem); return 1u;
        case 0x06007EC4u: bb_0th2_06007EC4(cpu, mem); return 1u;
        case 0x06007EC6u: bb_0th2_06007EC6(cpu, mem); return 1u;
        case 0x06007EC8u: bb_0th2_06007EC8(cpu, mem); return 1u;
        case 0x06007ECAu: bb_0th2_06007ECA(cpu, mem); return 1u;
        case 0x06007ECCu: bb_0th2_06007ECC(cpu, mem); return 1u;
        case 0x06007ECEu: bb_0th2_06007ECE(cpu, mem); return 1u;
        case 0x06007ED0u: bb_0th2_06007ED0(cpu, mem); return 1u;
        case 0x06007ED2u: bb_0th2_06007ED2(cpu, mem); return 1u;
        case 0x06007ED4u: bb_0th2_06007ED4(cpu, mem); return 1u;
        case 0x06007ED6u: bb_0th2_06007ED6(cpu, mem); return 1u;
        case 0x06007ED8u: bb_0th2_06007ED8(cpu, mem); return 1u;
        case 0x06007EDAu: bb_0th2_06007EDA(cpu, mem); return 1u;
        case 0x06007EDCu: bb_0th2_06007EDC(cpu, mem); return 1u;
        case 0x06007EDEu: bb_0th2_06007EDE(cpu, mem); return 2u;
        case 0x06007EE0u: bb_0th2_06007EE0(cpu, mem); return 1u;
        case 0x06007EE2u: bb_0th2_06007EE2(cpu, mem); return 1u;
        case 0x06007EE4u: bb_0th2_06007EE4(cpu, mem); return 1u;
        case 0x06007EE6u: bb_0th2_06007EE6(cpu, mem); return 1u;
        case 0x06007EE8u: bb_0th2_06007EE8(cpu, mem); return 1u;
        case 0x06007EEAu: bb_0th2_06007EEA(cpu, mem); return 1u;
        case 0x06007EECu: bb_0th2_06007EEC(cpu, mem); return 1u;
        case 0x06007EEEu: bb_0th2_06007EEE(cpu, mem); return 1u;
        case 0x06007EF0u: bb_0th2_06007EF0(cpu, mem); return 1u;
        case 0x06007EF2u: bb_0th2_06007EF2(cpu, mem); return 1u;
        case 0x06007EF4u: bb_0th2_06007EF4(cpu, mem); return 1u;
        case 0x06007EF6u: bb_0th2_06007EF6(cpu, mem); return 1u;
        case 0x06007EF8u: bb_0th2_06007EF8(cpu, mem); return 1u;
        case 0x06007EFAu: bb_0th2_06007EFA(cpu, mem); return 1u;
        case 0x06007EFCu: bb_0th2_06007EFC(cpu, mem); return 1u;
        case 0x06007EFEu: bb_0th2_06007EFE(cpu, mem); return 1u;
        case 0x06007F00u: bb_0th2_06007F00(cpu, mem); return 1u;
        case 0x06007F02u: bb_0th2_06007F02(cpu, mem); return 1u;
        case 0x06007F04u: bb_0th2_06007F04(cpu, mem); return 1u;
        case 0x06007F06u: bb_0th2_06007F06(cpu, mem); return 1u;
        case 0x06007F08u: bb_0th2_06007F08(cpu, mem); return 1u;
        case 0x06007F0Au: bb_0th2_06007F0A(cpu, mem); return 1u;
        case 0x06007F0Cu: bb_0th2_06007F0C(cpu, mem); return 1u;
        case 0x06007F0Eu: bb_0th2_06007F0E(cpu, mem); return 1u;
        case 0x06007F10u: bb_0th2_06007F10(cpu, mem); return 1u;
        case 0x06007F12u: bb_0th2_06007F12(cpu, mem); return 1u;
        case 0x06007F14u: bb_0th2_06007F14(cpu, mem); return 1u;
        case 0x06007F16u: bb_0th2_06007F16(cpu, mem); return 1u;
        case 0x06007F18u: bb_0th2_06007F18(cpu, mem); return 1u;
        case 0x06007F1Au: bb_0th2_06007F1A(cpu, mem); return 1u;
        case 0x06007F1Cu: bb_0th2_06007F1C(cpu, mem); return 1u;
        case 0x06007F1Eu: bb_0th2_06007F1E(cpu, mem); return 1u;
        case 0x06007F20u: bb_0th2_06007F20(cpu, mem); return 1u;
        case 0x06007F22u: bb_0th2_06007F22(cpu, mem); return 1u;
        case 0x06007F24u: bb_0th2_06007F24(cpu, mem); return 1u;
        case 0x06007F26u: bb_0th2_06007F26(cpu, mem); return 1u;
        case 0x06007F28u: bb_0th2_06007F28(cpu, mem); return 1u;
        case 0x06007F2Au: bb_0th2_06007F2A(cpu, mem); return 1u;
        case 0x06007F2Cu: bb_0th2_06007F2C(cpu, mem); return 1u;
        case 0x06007F2Eu: bb_0th2_06007F2E(cpu, mem); return 2u;
        case 0x06007F30u: bb_0th2_06007F30(cpu, mem); return 1u;
        case 0x06007F32u: bb_0th2_06007F32(cpu, mem); return 1u;
        case 0x06007F34u: bb_0th2_06007F34(cpu, mem); return 1u;
        case 0x06007F36u: bb_0th2_06007F36(cpu, mem); return 1u;
        case 0x06007F38u: bb_0th2_06007F38(cpu, mem); return 1u;
        case 0x06007F3Au: bb_0th2_06007F3A(cpu, mem); return 1u;
        case 0x06007F3Cu: bb_0th2_06007F3C(cpu, mem); return 1u;
        case 0x06007F3Eu: bb_0th2_06007F3E(cpu, mem); return 1u;
        case 0x06007F40u: bb_0th2_06007F40(cpu, mem); return 1u;
        case 0x06007F42u: bb_0th2_06007F42(cpu, mem); return 1u;
        case 0x06007F44u: bb_0th2_06007F44(cpu, mem); return 2u;
        case 0x06007F46u: bb_0th2_06007F46(cpu, mem); return 1u;
        case 0x06007F48u: bb_0th2_06007F48(cpu, mem); return 1u;
        case 0x06007F4Au: bb_0th2_06007F4A(cpu, mem); return 1u;
        case 0x06007F4Cu: bb_0th2_06007F4C(cpu, mem); return 1u;
        case 0x06007F4Eu: bb_0th2_06007F4E(cpu, mem); return 1u;
        case 0x06007F50u: bb_0th2_06007F50(cpu, mem); return 1u;
        case 0x06007F52u: bb_0th2_06007F52(cpu, mem); return 1u;
        case 0x06007F54u: bb_0th2_06007F54(cpu, mem); return 1u;
        case 0x06007F56u: bb_0th2_06007F56(cpu, mem); return 1u;
        case 0x06007F58u: bb_0th2_06007F58(cpu, mem); return 1u;
        case 0x06007F5Au: bb_0th2_06007F5A(cpu, mem); return 1u;
        case 0x06007F5Cu: bb_0th2_06007F5C(cpu, mem); return 1u;
        case 0x06007F5Eu: bb_0th2_06007F5E(cpu, mem); return 1u;
        case 0x06007F60u: bb_0th2_06007F60(cpu, mem); return 1u;
        case 0x06007F62u: bb_0th2_06007F62(cpu, mem); return 1u;
        case 0x06007F64u: bb_0th2_06007F64(cpu, mem); return 1u;
        case 0x06007F66u: bb_0th2_06007F66(cpu, mem); return 1u;
        case 0x06007F68u: bb_0th2_06007F68(cpu, mem); return 1u;
        case 0x06007F6Au: bb_0th2_06007F6A(cpu, mem); return 1u;
        case 0x06007F6Cu: bb_0th2_06007F6C(cpu, mem); return 1u;
        case 0x06007F6Eu: bb_0th2_06007F6E(cpu, mem); return 2u;
        case 0x06007F70u: bb_0th2_06007F70(cpu, mem); return 1u;
        case 0x06007F72u: bb_0th2_06007F72(cpu, mem); return 1u;
        case 0x06007F74u: bb_0th2_06007F74(cpu, mem); return 1u;
        case 0x06007F76u: bb_0th2_06007F76(cpu, mem); return 1u;
        case 0x06007F78u: bb_0th2_06007F78(cpu, mem); return 1u;
        case 0x06007F7Au: bb_0th2_06007F7A(cpu, mem); return 1u;
        case 0x06007F7Cu: bb_0th2_06007F7C(cpu, mem); return 1u;
        case 0x06007F7Eu: bb_0th2_06007F7E(cpu, mem); return 1u;
        case 0x06007F80u: bb_0th2_06007F80(cpu, mem); return 1u;
        case 0x06007F82u: bb_0th2_06007F82(cpu, mem); return 1u;
        case 0x06007F84u: bb_0th2_06007F84(cpu, mem); return 1u;
        case 0x06007F86u: bb_0th2_06007F86(cpu, mem); return 1u;
        case 0x06007F88u: bb_0th2_06007F88(cpu, mem); return 1u;
        case 0x06007F8Au: bb_0th2_06007F8A(cpu, mem); return 1u;
        case 0x06007F8Cu: bb_0th2_06007F8C(cpu, mem); return 1u;
        case 0x06007F8Eu: bb_0th2_06007F8E(cpu, mem); return 1u;
        case 0x06007F90u: bb_0th2_06007F90(cpu, mem); return 1u;
        case 0x06007F92u: bb_0th2_06007F92(cpu, mem); return 1u;
        case 0x06007F94u: bb_0th2_06007F94(cpu, mem); return 1u;
        case 0x06007F96u: bb_0th2_06007F96(cpu, mem); return 1u;
        case 0x06007F98u: bb_0th2_06007F98(cpu, mem); return 1u;
        case 0x06007F9Au: bb_0th2_06007F9A(cpu, mem); return 1u;
        case 0x06007F9Cu: bb_0th2_06007F9C(cpu, mem); return 1u;
        case 0x06007F9Eu: bb_0th2_06007F9E(cpu, mem); return 2u;
        case 0x06007FA0u: bb_0th2_06007FA0(cpu, mem); return 1u;
        case 0x06007FA8u: bb_0th2_06007FA8(cpu, mem); return 1u;
        case 0x06007FAAu: bb_0th2_06007FAA(cpu, mem); return 1u;
        case 0x06007FACu: bb_0th2_06007FAC(cpu, mem); return 1u;
        case 0x06007FAEu: bb_0th2_06007FAE(cpu, mem); return 1u;
        case 0x06007FB0u: bb_0th2_06007FB0(cpu, mem); return 1u;
        case 0x06007FB2u: bb_0th2_06007FB2(cpu, mem); return 1u;
        case 0x06007FB4u: bb_0th2_06007FB4(cpu, mem); return 1u;
        case 0x06007FB6u: bb_0th2_06007FB6(cpu, mem); return 1u;
        case 0x06007FB8u: bb_0th2_06007FB8(cpu, mem); return 1u;
        case 0x06007FBAu: bb_0th2_06007FBA(cpu, mem); return 1u;
        case 0x06007FBCu: bb_0th2_06007FBC(cpu, mem); return 1u;
        case 0x06007FBEu: bb_0th2_06007FBE(cpu, mem); return 1u;
        case 0x06007FC0u: bb_0th2_06007FC0(cpu, mem); return 1u;
        case 0x06007FC2u: bb_0th2_06007FC2(cpu, mem); return 1u;
        case 0x06007FC4u: bb_0th2_06007FC4(cpu, mem); return 1u;
        case 0x06007FC6u: bb_0th2_06007FC6(cpu, mem); return 1u;
        case 0x06007FC8u: bb_0th2_06007FC8(cpu, mem); return 1u;
        case 0x06007FCAu: bb_0th2_06007FCA(cpu, mem); return 1u;
        case 0x06007FCCu: bb_0th2_06007FCC(cpu, mem); return 1u;
        case 0x06007FCEu: bb_0th2_06007FCE(cpu, mem); return 1u;
        case 0x06007FD0u: bb_0th2_06007FD0(cpu, mem); return 2u;
        case 0x06007FD2u: bb_0th2_06007FD2(cpu, mem); return 1u;
        case 0x06007FD4u: bb_0th2_06007FD4(cpu, mem); return 1u;
        case 0x06007FD6u: bb_0th2_06007FD6(cpu, mem); return 1u;
        case 0x06007FD8u: bb_0th2_06007FD8(cpu, mem); return 1u;
        case 0x06007FDAu: bb_0th2_06007FDA(cpu, mem); return 1u;
        case 0x06007FDCu: bb_0th2_06007FDC(cpu, mem); return 1u;
        case 0x06007FDEu: bb_0th2_06007FDE(cpu, mem); return 1u;
        case 0x06007FE0u: bb_0th2_06007FE0(cpu, mem); return 1u;
        case 0x06007FE2u: bb_0th2_06007FE2(cpu, mem); return 1u;
        case 0x06007FE4u: bb_0th2_06007FE4(cpu, mem); return 1u;
        case 0x06007FE6u: bb_0th2_06007FE6(cpu, mem); return 1u;
        case 0x06007FE8u: bb_0th2_06007FE8(cpu, mem); return 1u;
        case 0x06007FEAu: bb_0th2_06007FEA(cpu, mem); return 1u;
        case 0x06007FECu: bb_0th2_06007FEC(cpu, mem); return 1u;
        case 0x06007FEEu: bb_0th2_06007FEE(cpu, mem); return 1u;
        case 0x06007FF0u: bb_0th2_06007FF0(cpu, mem); return 1u;
        case 0x06007FF2u: bb_0th2_06007FF2(cpu, mem); return 1u;
        case 0x06007FF4u: bb_0th2_06007FF4(cpu, mem); return 1u;
        case 0x06007FF6u: bb_0th2_06007FF6(cpu, mem); return 1u;
        case 0x06007FF8u: bb_0th2_06007FF8(cpu, mem); return 1u;
        case 0x06007FFAu: bb_0th2_06007FFA(cpu, mem); return 1u;
        case 0x06007FFCu: bb_0th2_06007FFC(cpu, mem); return 1u;
        case 0x06007FFEu: bb_0th2_06007FFE(cpu, mem); return 1u;
        case 0x06008000u: bb_0th2_06008000(cpu, mem); return 1u;
        case 0x06008002u: bb_0th2_06008002(cpu, mem); return 1u;
        case 0x06008004u: bb_0th2_06008004(cpu, mem); return 1u;
        case 0x06008006u: bb_0th2_06008006(cpu, mem); return 1u;
        case 0x06008008u: bb_0th2_06008008(cpu, mem); return 1u;
        case 0x0600800Au: bb_0th2_0600800A(cpu, mem); return 1u;
        case 0x0600800Cu: bb_0th2_0600800C(cpu, mem); return 1u;
        case 0x0600800Eu: bb_0th2_0600800E(cpu, mem); return 1u;
        case 0x06008010u: bb_0th2_06008010(cpu, mem); return 1u;
        case 0x06008012u: bb_0th2_06008012(cpu, mem); return 1u;
        case 0x06008014u: bb_0th2_06008014(cpu, mem); return 1u;
        case 0x06008016u: bb_0th2_06008016(cpu, mem); return 1u;
        case 0x06008018u: bb_0th2_06008018(cpu, mem); return 1u;
        case 0x0600801Au: bb_0th2_0600801A(cpu, mem); return 1u;
        case 0x0600801Cu: bb_0th2_0600801C(cpu, mem); return 1u;
        case 0x0600801Eu: bb_0th2_0600801E(cpu, mem); return 1u;
        case 0x06008020u: bb_0th2_06008020(cpu, mem); return 1u;
        case 0x06008022u: bb_0th2_06008022(cpu, mem); return 1u;
        case 0x06008024u: bb_0th2_06008024(cpu, mem); return 1u;
        case 0x06008026u: bb_0th2_06008026(cpu, mem); return 1u;
        case 0x06008028u: bb_0th2_06008028(cpu, mem); return 1u;
        case 0x0600802Au: bb_0th2_0600802A(cpu, mem); return 1u;
        case 0x0600802Cu: bb_0th2_0600802C(cpu, mem); return 5u;
        case 0x06008036u: bb_0th2_06008036(cpu, mem); return 2u;
        case 0x0600803Au: bb_0th2_0600803A(cpu, mem); return 9u;
        case 0x0600804Cu: bb_0th2_0600804C(cpu, mem); return 19u;
        case 0x06008072u: bb_0th2_06008072(cpu, mem); return 8u;
        case 0x06008094u: bb_0th2_06008094(cpu, mem); return 13u;
        case 0x060080AEu: bb_0th2_060080AE(cpu, mem); return 4u;
        case 0x060080B6u: bb_0th2_060080B6(cpu, mem); return 6u;
        case 0x060080C2u: bb_0th2_060080C2(cpu, mem); return 1u;
        case 0x060080C4u: bb_0th2_060080C4(cpu, mem); return 1u;
        case 0x060080C6u: bb_0th2_060080C6(cpu, mem); return 1u;
        case 0x060080C8u: bb_0th2_060080C8(cpu, mem); return 1u;
        case 0x060080CAu: bb_0th2_060080CA(cpu, mem); return 2u;
        case 0x060080CCu: bb_0th2_060080CC(cpu, mem); return 1u;
        case 0x060080CEu: bb_0th2_060080CE(cpu, mem); return 1u;
        case 0x060080D0u: bb_0th2_060080D0(cpu, mem); return 1u;
        case 0x060080D2u: bb_0th2_060080D2(cpu, mem); return 1u;
        case 0x060080D4u: bb_0th2_060080D4(cpu, mem); return 1u;
        case 0x060080D6u: bb_0th2_060080D6(cpu, mem); return 1u;
        case 0x060080D8u: bb_0th2_060080D8(cpu, mem); return 1u;
        case 0x060080DAu: bb_0th2_060080DA(cpu, mem); return 1u;
        case 0x060080DCu: bb_0th2_060080DC(cpu, mem); return 1u;
        case 0x060080DEu: bb_0th2_060080DE(cpu, mem); return 1u;
        case 0x060080E0u: bb_0th2_060080E0(cpu, mem); return 2u;
        case 0x060080E2u: bb_0th2_060080E2(cpu, mem); return 1u;
        case 0x060080E4u: bb_0th2_060080E4(cpu, mem); return 1u;
        case 0x060080E6u: bb_0th2_060080E6(cpu, mem); return 1u;
        case 0x060080E8u: bb_0th2_060080E8(cpu, mem); return 1u;
        case 0x060080EAu: bb_0th2_060080EA(cpu, mem); return 1u;
        case 0x060080ECu: bb_0th2_060080EC(cpu, mem); return 1u;
        case 0x060080EEu: bb_0th2_060080EE(cpu, mem); return 1u;
        case 0x060080F0u: bb_0th2_060080F0(cpu, mem); return 1u;
        case 0x060080F2u: bb_0th2_060080F2(cpu, mem); return 1u;
        case 0x060080F4u: bb_0th2_060080F4(cpu, mem); return 1u;
        case 0x060080F6u: bb_0th2_060080F6(cpu, mem); return 1u;
        case 0x060080F8u: bb_0th2_060080F8(cpu, mem); return 1u;
        case 0x060080FAu: bb_0th2_060080FA(cpu, mem); return 1u;
        case 0x060080FCu: bb_0th2_060080FC(cpu, mem); return 1u;
        case 0x060080FEu: bb_0th2_060080FE(cpu, mem); return 1u;
        case 0x06008100u: bb_0th2_06008100(cpu, mem); return 1u;
        case 0x06008102u: bb_0th2_06008102(cpu, mem); return 1u;
        case 0x06008104u: bb_0th2_06008104(cpu, mem); return 1u;
        case 0x06008106u: bb_0th2_06008106(cpu, mem); return 1u;
        case 0x06008108u: bb_0th2_06008108(cpu, mem); return 1u;
        case 0x0600810Au: bb_0th2_0600810A(cpu, mem); return 2u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
