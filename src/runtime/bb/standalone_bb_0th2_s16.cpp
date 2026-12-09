// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0600BB9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600BBA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[12]);
    state.pc = 0x0600BBA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[1]))));
    state.pc = 0x0600BBA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600BC94u);
    state.pc = 0x0600BBA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 38;
    state.pc = 0x0600BBA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600BBAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[12]);
    state.pc = 0x0600BBACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[2]))));
    state.pc = 0x0600BBAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 40;
    state.pc = 0x0600BBB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BC98u);
    state.pc = 0x0600BBB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600BBB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[12]);
    state.pc = 0x0600BBB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[1]))));
    state.pc = 0x0600BBB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600BC9Cu);
    state.pc = 0x0600BBBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600BBBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BCA0u);
    state.pc = 0x0600BBBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600BBC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BCA4u);
    state.pc = 0x0600BBC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[11]));
    state.pr = 0x0600BBC6u;
    state.pc = 0x0600C11Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x0600BBC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BCA8u);
    state.pc = 0x0600BBC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 16;
    state.pr = 0x0600BBCCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 16;
    state.pc = 0x0600BBCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BCACu);
    state.pc = 0x0600BBCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.pc = 0x0600BBD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BCB0u);
    state.pc = 0x0600BBD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[2]);
    state.pc = 0x0600BBD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600BCB4u);
    state.pc = 0x0600BBD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x0600BBDAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[3]);
    state.pc = 0x0600BBDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BCB8u);
    state.pc = 0x0600BBDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600BBE0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600BBE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BCBCu);
    state.pc = 0x0600BBE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x0600BBE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600BBE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600BC0Au : 0x0600BBE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600BCC0u);
    state.pc = 0x0600BBEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pc = 0x0600BBECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600BBEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600BC0Au : 0x0600BBF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BCA8u);
    state.pc = 0x0600BBF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 8;
    state.pr = 0x0600BBF6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 8;
    state.pc = 0x0600BBF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.pc = 0x0600BBF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BCACu);
    state.pc = 0x0600BBFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[2]);
    state.pc = 0x0600BBFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BCB0u);
    state.pc = 0x0600BBFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BBFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600BCB4u);
    state.pc = 0x0600BC00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x0600BC04u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[3]);
    state.pc = 0x0600BC04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BCB8u);
    state.pc = 0x0600BC06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600BC0Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600BC0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600BC84u))));
    state.pc = 0x0600BC0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[10];
    state.pc = 0x0600BC0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x0600BC10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 15);
    state.pc = 0x0600BC12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600BC16u : 0x0600BC14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x0600BC16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x0600BC18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x0600BC1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600BC64u : 0x0600BC1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BCC4u);
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[11]));
    state.r[1] = mem.read32(0x0600BCC8u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.r[2] <<= 16;
    mem.write32(state.r[13] + 16, state.r[2]);
    state.r[2] = mem.read32(0x0600BCCCu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.r[0] <<= 16;
    mem.write32(state.r[13] + 20, state.r[0]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.r[0] = 92;
    mem.write8(state.r[0] + state.r[13], static_cast<uint8_t>(state.r[3]));
    state.r[4] = state.r[13];
    state.pr = 0x0600BC3Au;
    state.pc = 0x0600BCE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    state.pc = state.get_t() ? 0x0600BC58u : 0x0600BC40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BCD0u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[13];
    state.pr = 0x0600BC46u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (48));
    state.r[0] <<= 16;
    mem.write32(state.r[13] + 24, state.r[0]);
    state.r[1] = 42;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 24))));
    state.r[1] += state.r[13];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-48));
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600BC58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BCD4u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[13];
    state.pr = 0x0600BC5Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BCD8u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[13];
    state.pr = 0x0600BC64u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BCDCu);
    state.pc = 0x0600BC66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x0600BC68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600BC6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x0600BC6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[9];
    state.pc = 0x0600BC6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[3]);
    state.pc = 0x0600BC70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x0600BC72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600BC74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600BC76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600BC78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600BC7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600BC7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600BC7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600BC80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BC82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600BC84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0600BCE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 29;
    state.pc = 0x0600BCE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0600BCE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0600BCE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0600BCEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 0;
    state.pc = 0x0600BCECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0600BCEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = -127;
    state.pc = 0x0600BCF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600BDDEu))));
    state.pc = 0x0600BCF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] += state.r[14];
    state.pc = 0x0600BCF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 12, state.r[13]);
    state.pc = 0x0600BCF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 44, state.r[13]);
    state.pc = 0x0600BCF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 48, state.r[13]);
    state.pc = 0x0600BCFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 56, state.r[13]);
    state.pc = 0x0600BCFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 60, state.r[13]);
    state.pc = 0x0600BCFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BCFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0600BD00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 98;
    state.pc = 0x0600BD02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0600BD04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 104;
    state.pc = 0x0600BD06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x0600BD08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 102;
    state.pc = 0x0600BD0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0600BD0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 106;
    state.pc = 0x0600BD0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x0600BD10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (32));
    state.pc = 0x0600BD12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600BD14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] &= state.r[3];
    state.pc = 0x0600BD16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600BD18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (66));
    state.pc = 0x0600BD1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[14], state.r[13]);
    state.pc = 0x0600BD1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-4));
    state.pc = 0x0600BD1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = -1;
    state.pc = 0x0600BD20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[14], state.r[13]);
    state.pc = 0x0600BD22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 86;
    state.pc = 0x0600BD24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600BD26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BDE0u);
    state.pc = 0x0600BD28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x0600BD2Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600BD2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BDE4u);
    state.pc = 0x0600BD2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0600BD32u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600BD32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.pc = 0x0600BD34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BDE8u);
    state.pc = 0x0600BD36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 42;
    state.pc = 0x0600BD38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 16;
    state.pc = 0x0600BD3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[14];
    state.pc = 0x0600BD3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 24, state.r[0]);
    state.pc = 0x0600BD3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.pc = 0x0600BD40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600BD42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0600BD46u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600BD46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[13];
    state.pc = 0x0600BD48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BDECu);
    state.pc = 0x0600BD4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x0600BD4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x0600BD50u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600BD50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x0600BD52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0600BD54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600BD6Au : 0x0600BD56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x0600BD58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[12] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0600BD5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12] + 16, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600BD5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[12] + 10, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0600BD5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.pc = 0x0600BD60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12] + 24, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600BD62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.pc = 0x0600BD64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12] + 26, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600BD66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 24);
    state.pc = 0x0600BD68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[12] + 28, state.r[3]);
    state.pc = 0x0600BD6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600BD6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600BD6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600BD70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[1] = mem.read32(0x0600BDF0u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.r[0] = mem.read32(0x0600BDF4u);
    state.r[2] <<= 2;
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0600BD84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0600BD86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0600BD88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x0600BD8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[14] & state.r[14]) == 0);
    state.pc = 0x0600BD8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[6]);
    state.pc = 0x0600BD8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600BDD6u : 0x0600BD90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[5]);
    state.pc = 0x0600BD92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600BD94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600BDD6u : 0x0600BD96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 4;
    state.pc = 0x0600BD98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BDF8u);
    state.pc = 0x0600BD9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5], state.r[14]);
    state.pc = 0x0600BD9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0600BD9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BD9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    state.pc = 0x0600BDA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600BE04u);
    state.pc = 0x0600BDA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600BDFCu);
    state.pc = 0x0600BDA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BE00u);
    state.pc = 0x0600BDA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x0600BDAAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[3]);
    state.pc = 0x0600BDAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 99;
    state.pc = 0x0600BDACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600BDF8u);
    state.pc = 0x0600BDAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0600BDB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x0600BE08u);
    state.pc = 0x0600BDB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x0600BDB6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600BDB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0600BDB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600BDB2u : 0x0600BDBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600BE0Cu);
    state.pc = 0x0600BDBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600BDFCu);
    state.pc = 0x0600BDBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BE10u);
    state.pc = 0x0600BDC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600BDC4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600BDC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BE14u);
    state.pc = 0x0600BDC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600BE0Cu);
    state.pc = 0x0600BDC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x0600BDCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BE18u);
    state.pc = 0x0600BDCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[6] = mem.read32(state.r[2]);
    state.pr = 0x0600BDD0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[2]);
    state.pc = 0x0600BDD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BE1Cu);
    state.pc = 0x0600BDD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    state.pc = 0x0600BDD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0600BDD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x0600BDD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600BDDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BDDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0600BDE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C11E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0600C120u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C120(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0600C122u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C122(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0600C124u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C124(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x0600C126u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C126(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x0600C128u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C128(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x0600C12Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C12A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x0600C12Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C12C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = mem.read32(0x0600C164u);
    state.pc = 0x0600C12Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C12E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-12));
    state.pc = 0x0600C130u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C130(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600C168u);
    state.pc = 0x0600C132u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C132(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[7]);
    state.pc = 0x0600C134u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C134(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600C16Cu);
    state.pc = 0x0600C136u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C136(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[3]);
    state.pc = 0x0600C138u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C138(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[4]);
    state.pc = 0x0600C13Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C13A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[3]);
    state.pc = 0x0600C13Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C13C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600C170u);
    state.pc = 0x0600C13Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C13E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0600C140u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C140(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0600C142u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C142(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C174u : 0x0600C144u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C144(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 42;
    state.r[2] = 0;
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[10]));
    { uint64_t res = static_cast<uint64_t>(state.r[10]) + static_cast<uint64_t>(state.r[2]) + (state.get_t() ? 1u : 0u); state.r[10] = static_cast<uint32_t>(res); state.set_t((res >> 32) != 0); }
    state.set_t(state.r[10] & 1);
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(state.r[10]) >> 1);
    state.pc = 0x0600C180u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C174(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.pc = 0x0600C176u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C176(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    state.pc = 0x0600C178u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C178(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[0]));
    state.pc = 0x0600C17Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C17A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    { uint64_t res = static_cast<uint64_t>(state.r[0]) + static_cast<uint64_t>(state.r[2]) + (state.get_t() ? 1u : 0u); state.r[0] = static_cast<uint32_t>(res); state.set_t((res >> 32) != 0); }
    state.pc = 0x0600C17Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C17C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x0600C17Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C17E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = state.r[0];
    state.pc = 0x0600C180u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C180(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 16))));
    state.pc = 0x0600C182u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C182(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[0];
    state.pc = 0x0600C184u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C184(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 20))));
    state.pc = 0x0600C186u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C186(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600C188u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C188(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600C23Cu))));
    state.pc = 0x0600C18Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C18A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x0600C18Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C18C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600C18Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C18E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[10];
    state.pc = 0x0600C190u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C190(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600C240u);
    state.pc = 0x0600C192u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C192(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-120));
    state.pc = 0x0600C194u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C194(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600C196u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C196(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x0600C198u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C198(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[14] & state.r[14]) == 0);
    state.pc = 0x0600C19Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C19A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[11] = 0;
    state.pc = branch_taken ? 0x0600C1A2u : 0x0600C19Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C19C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = 0;
    state.pc = 0x0600C19Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C19E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[11];
    state.pc = 0x0600C1C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x0600C1A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600C1A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x0600C1A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C1BAu : 0x0600C1AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0600C1ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C1C2u : 0x0600C1AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0600C1B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C1BEu : 0x0600C1B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0600C1C2u : 0x0600C1B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600C1C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 20;
    state.pc = 0x0600C1C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 20;
    state.pc = 0x0600C1BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = -4;
    state.pc = 0x0600C1C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = -4;
    state.pc = 0x0600C1C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 8;
    state.pc = 0x0600C1C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[7]))));
    state.pc = 0x0600C1C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] -= state.r[3];
    state.pc = 0x0600C1C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x0600C1CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600C1CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(0x0600C244u);
    state.pc = 0x0600C1CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[3];
    state.pc = 0x0600C1D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[14];
    state.pc = 0x0600C1D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[2];
    state.pc = 0x0600C1D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.pc = 0x0600C1D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] -= state.r[5];
    state.pc = 0x0600C1D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x0600C1DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[2];
    state.pc = 0x0600C1DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[3];
    state.pc = 0x0600C1DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0600C1E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[13] = 1;
    state.pc = branch_taken ? 0x0600C1E8u : 0x0600C1E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 1;
    state.pc = 0x0600C1E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x0600C28Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x0600C1E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x0600C1EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = -1;
    state.pc = 0x0600C1ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0600C1EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0600C1F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = branch_taken ? 0x0600C210u : 0x0600C1F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0600C1F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) > 0);
    state.pc = 0x0600C1F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[11]));
    state.pc = branch_taken ? 0x0600C1FEu : 0x0600C1FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x0600C1FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[13];
    state.pc = 0x0600C204u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C1FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) >= 0);
    state.pc = 0x0600C200u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C200(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C204u : 0x0600C202u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C202(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[9];
    state.pc = 0x0600C204u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C204(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) > 0);
    state.pc = 0x0600C206u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C206(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C25Au : 0x0600C208u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C208(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) >= 0);
    state.pc = 0x0600C20Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C20A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C28Au : 0x0600C20Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C20C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x0600C28Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C210(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) >= 0);
    state.pc = 0x0600C212u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C212(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600C228u : 0x0600C214u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s16(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0600BB9Eu: bb_0th2_0600BB9E(cpu, mem); return 1u;
        case 0x0600BBA0u: bb_0th2_0600BBA0(cpu, mem); return 1u;
        case 0x0600BBA2u: bb_0th2_0600BBA2(cpu, mem); return 1u;
        case 0x0600BBA4u: bb_0th2_0600BBA4(cpu, mem); return 1u;
        case 0x0600BBA6u: bb_0th2_0600BBA6(cpu, mem); return 1u;
        case 0x0600BBA8u: bb_0th2_0600BBA8(cpu, mem); return 1u;
        case 0x0600BBAAu: bb_0th2_0600BBAA(cpu, mem); return 1u;
        case 0x0600BBACu: bb_0th2_0600BBAC(cpu, mem); return 1u;
        case 0x0600BBAEu: bb_0th2_0600BBAE(cpu, mem); return 1u;
        case 0x0600BBB0u: bb_0th2_0600BBB0(cpu, mem); return 1u;
        case 0x0600BBB2u: bb_0th2_0600BBB2(cpu, mem); return 1u;
        case 0x0600BBB4u: bb_0th2_0600BBB4(cpu, mem); return 1u;
        case 0x0600BBB6u: bb_0th2_0600BBB6(cpu, mem); return 1u;
        case 0x0600BBB8u: bb_0th2_0600BBB8(cpu, mem); return 1u;
        case 0x0600BBBAu: bb_0th2_0600BBBA(cpu, mem); return 1u;
        case 0x0600BBBCu: bb_0th2_0600BBBC(cpu, mem); return 1u;
        case 0x0600BBBEu: bb_0th2_0600BBBE(cpu, mem); return 1u;
        case 0x0600BBC0u: bb_0th2_0600BBC0(cpu, mem); return 1u;
        case 0x0600BBC2u: bb_0th2_0600BBC2(cpu, mem); return 2u;
        case 0x0600BBC4u: bb_0th2_0600BBC4(cpu, mem); return 1u;
        case 0x0600BBC6u: bb_0th2_0600BBC6(cpu, mem); return 1u;
        case 0x0600BBC8u: bb_0th2_0600BBC8(cpu, mem); return 2u;
        case 0x0600BBCAu: bb_0th2_0600BBCA(cpu, mem); return 1u;
        case 0x0600BBCCu: bb_0th2_0600BBCC(cpu, mem); return 1u;
        case 0x0600BBCEu: bb_0th2_0600BBCE(cpu, mem); return 1u;
        case 0x0600BBD0u: bb_0th2_0600BBD0(cpu, mem); return 1u;
        case 0x0600BBD2u: bb_0th2_0600BBD2(cpu, mem); return 1u;
        case 0x0600BBD4u: bb_0th2_0600BBD4(cpu, mem); return 1u;
        case 0x0600BBD6u: bb_0th2_0600BBD6(cpu, mem); return 2u;
        case 0x0600BBD8u: bb_0th2_0600BBD8(cpu, mem); return 1u;
        case 0x0600BBDAu: bb_0th2_0600BBDA(cpu, mem); return 1u;
        case 0x0600BBDCu: bb_0th2_0600BBDC(cpu, mem); return 2u;
        case 0x0600BBDEu: bb_0th2_0600BBDE(cpu, mem); return 1u;
        case 0x0600BBE0u: bb_0th2_0600BBE0(cpu, mem); return 1u;
        case 0x0600BBE2u: bb_0th2_0600BBE2(cpu, mem); return 1u;
        case 0x0600BBE4u: bb_0th2_0600BBE4(cpu, mem); return 1u;
        case 0x0600BBE6u: bb_0th2_0600BBE6(cpu, mem); return 1u;
        case 0x0600BBE8u: bb_0th2_0600BBE8(cpu, mem); return 1u;
        case 0x0600BBEAu: bb_0th2_0600BBEA(cpu, mem); return 1u;
        case 0x0600BBECu: bb_0th2_0600BBEC(cpu, mem); return 1u;
        case 0x0600BBEEu: bb_0th2_0600BBEE(cpu, mem); return 1u;
        case 0x0600BBF0u: bb_0th2_0600BBF0(cpu, mem); return 1u;
        case 0x0600BBF2u: bb_0th2_0600BBF2(cpu, mem); return 2u;
        case 0x0600BBF4u: bb_0th2_0600BBF4(cpu, mem); return 1u;
        case 0x0600BBF6u: bb_0th2_0600BBF6(cpu, mem); return 1u;
        case 0x0600BBF8u: bb_0th2_0600BBF8(cpu, mem); return 1u;
        case 0x0600BBFAu: bb_0th2_0600BBFA(cpu, mem); return 1u;
        case 0x0600BBFCu: bb_0th2_0600BBFC(cpu, mem); return 1u;
        case 0x0600BBFEu: bb_0th2_0600BBFE(cpu, mem); return 1u;
        case 0x0600BC00u: bb_0th2_0600BC00(cpu, mem); return 2u;
        case 0x0600BC02u: bb_0th2_0600BC02(cpu, mem); return 1u;
        case 0x0600BC04u: bb_0th2_0600BC04(cpu, mem); return 1u;
        case 0x0600BC06u: bb_0th2_0600BC06(cpu, mem); return 2u;
        case 0x0600BC08u: bb_0th2_0600BC08(cpu, mem); return 1u;
        case 0x0600BC0Au: bb_0th2_0600BC0A(cpu, mem); return 1u;
        case 0x0600BC0Cu: bb_0th2_0600BC0C(cpu, mem); return 1u;
        case 0x0600BC0Eu: bb_0th2_0600BC0E(cpu, mem); return 1u;
        case 0x0600BC10u: bb_0th2_0600BC10(cpu, mem); return 1u;
        case 0x0600BC12u: bb_0th2_0600BC12(cpu, mem); return 1u;
        case 0x0600BC14u: bb_0th2_0600BC14(cpu, mem); return 1u;
        case 0x0600BC16u: bb_0th2_0600BC16(cpu, mem); return 1u;
        case 0x0600BC18u: bb_0th2_0600BC18(cpu, mem); return 1u;
        case 0x0600BC1Au: bb_0th2_0600BC1A(cpu, mem); return 1u;
        case 0x0600BC1Cu: bb_0th2_0600BC1C(cpu, mem); return 15u;
        case 0x0600BC3Au: bb_0th2_0600BC3A(cpu, mem); return 3u;
        case 0x0600BC40u: bb_0th2_0600BC40(cpu, mem); return 3u;
        case 0x0600BC46u: bb_0th2_0600BC46(cpu, mem); return 9u;
        case 0x0600BC58u: bb_0th2_0600BC58(cpu, mem); return 3u;
        case 0x0600BC5Eu: bb_0th2_0600BC5E(cpu, mem); return 3u;
        case 0x0600BC64u: bb_0th2_0600BC64(cpu, mem); return 1u;
        case 0x0600BC66u: bb_0th2_0600BC66(cpu, mem); return 1u;
        case 0x0600BC68u: bb_0th2_0600BC68(cpu, mem); return 1u;
        case 0x0600BC6Au: bb_0th2_0600BC6A(cpu, mem); return 1u;
        case 0x0600BC6Cu: bb_0th2_0600BC6C(cpu, mem); return 1u;
        case 0x0600BC6Eu: bb_0th2_0600BC6E(cpu, mem); return 1u;
        case 0x0600BC70u: bb_0th2_0600BC70(cpu, mem); return 1u;
        case 0x0600BC72u: bb_0th2_0600BC72(cpu, mem); return 1u;
        case 0x0600BC74u: bb_0th2_0600BC74(cpu, mem); return 1u;
        case 0x0600BC76u: bb_0th2_0600BC76(cpu, mem); return 1u;
        case 0x0600BC78u: bb_0th2_0600BC78(cpu, mem); return 1u;
        case 0x0600BC7Au: bb_0th2_0600BC7A(cpu, mem); return 1u;
        case 0x0600BC7Cu: bb_0th2_0600BC7C(cpu, mem); return 1u;
        case 0x0600BC7Eu: bb_0th2_0600BC7E(cpu, mem); return 1u;
        case 0x0600BC80u: bb_0th2_0600BC80(cpu, mem); return 2u;
        case 0x0600BC82u: bb_0th2_0600BC82(cpu, mem); return 1u;
        case 0x0600BCE0u: bb_0th2_0600BCE0(cpu, mem); return 1u;
        case 0x0600BCE2u: bb_0th2_0600BCE2(cpu, mem); return 1u;
        case 0x0600BCE4u: bb_0th2_0600BCE4(cpu, mem); return 1u;
        case 0x0600BCE6u: bb_0th2_0600BCE6(cpu, mem); return 1u;
        case 0x0600BCE8u: bb_0th2_0600BCE8(cpu, mem); return 1u;
        case 0x0600BCEAu: bb_0th2_0600BCEA(cpu, mem); return 1u;
        case 0x0600BCECu: bb_0th2_0600BCEC(cpu, mem); return 1u;
        case 0x0600BCEEu: bb_0th2_0600BCEE(cpu, mem); return 1u;
        case 0x0600BCF0u: bb_0th2_0600BCF0(cpu, mem); return 1u;
        case 0x0600BCF2u: bb_0th2_0600BCF2(cpu, mem); return 1u;
        case 0x0600BCF4u: bb_0th2_0600BCF4(cpu, mem); return 1u;
        case 0x0600BCF6u: bb_0th2_0600BCF6(cpu, mem); return 1u;
        case 0x0600BCF8u: bb_0th2_0600BCF8(cpu, mem); return 1u;
        case 0x0600BCFAu: bb_0th2_0600BCFA(cpu, mem); return 1u;
        case 0x0600BCFCu: bb_0th2_0600BCFC(cpu, mem); return 1u;
        case 0x0600BCFEu: bb_0th2_0600BCFE(cpu, mem); return 1u;
        case 0x0600BD00u: bb_0th2_0600BD00(cpu, mem); return 1u;
        case 0x0600BD02u: bb_0th2_0600BD02(cpu, mem); return 1u;
        case 0x0600BD04u: bb_0th2_0600BD04(cpu, mem); return 1u;
        case 0x0600BD06u: bb_0th2_0600BD06(cpu, mem); return 1u;
        case 0x0600BD08u: bb_0th2_0600BD08(cpu, mem); return 1u;
        case 0x0600BD0Au: bb_0th2_0600BD0A(cpu, mem); return 1u;
        case 0x0600BD0Cu: bb_0th2_0600BD0C(cpu, mem); return 1u;
        case 0x0600BD0Eu: bb_0th2_0600BD0E(cpu, mem); return 1u;
        case 0x0600BD10u: bb_0th2_0600BD10(cpu, mem); return 1u;
        case 0x0600BD12u: bb_0th2_0600BD12(cpu, mem); return 1u;
        case 0x0600BD14u: bb_0th2_0600BD14(cpu, mem); return 1u;
        case 0x0600BD16u: bb_0th2_0600BD16(cpu, mem); return 1u;
        case 0x0600BD18u: bb_0th2_0600BD18(cpu, mem); return 1u;
        case 0x0600BD1Au: bb_0th2_0600BD1A(cpu, mem); return 1u;
        case 0x0600BD1Cu: bb_0th2_0600BD1C(cpu, mem); return 1u;
        case 0x0600BD1Eu: bb_0th2_0600BD1E(cpu, mem); return 1u;
        case 0x0600BD20u: bb_0th2_0600BD20(cpu, mem); return 1u;
        case 0x0600BD22u: bb_0th2_0600BD22(cpu, mem); return 1u;
        case 0x0600BD24u: bb_0th2_0600BD24(cpu, mem); return 1u;
        case 0x0600BD26u: bb_0th2_0600BD26(cpu, mem); return 1u;
        case 0x0600BD28u: bb_0th2_0600BD28(cpu, mem); return 2u;
        case 0x0600BD2Au: bb_0th2_0600BD2A(cpu, mem); return 1u;
        case 0x0600BD2Cu: bb_0th2_0600BD2C(cpu, mem); return 1u;
        case 0x0600BD2Eu: bb_0th2_0600BD2E(cpu, mem); return 2u;
        case 0x0600BD30u: bb_0th2_0600BD30(cpu, mem); return 1u;
        case 0x0600BD32u: bb_0th2_0600BD32(cpu, mem); return 1u;
        case 0x0600BD34u: bb_0th2_0600BD34(cpu, mem); return 1u;
        case 0x0600BD36u: bb_0th2_0600BD36(cpu, mem); return 1u;
        case 0x0600BD38u: bb_0th2_0600BD38(cpu, mem); return 1u;
        case 0x0600BD3Au: bb_0th2_0600BD3A(cpu, mem); return 1u;
        case 0x0600BD3Cu: bb_0th2_0600BD3C(cpu, mem); return 1u;
        case 0x0600BD3Eu: bb_0th2_0600BD3E(cpu, mem); return 1u;
        case 0x0600BD40u: bb_0th2_0600BD40(cpu, mem); return 1u;
        case 0x0600BD42u: bb_0th2_0600BD42(cpu, mem); return 2u;
        case 0x0600BD44u: bb_0th2_0600BD44(cpu, mem); return 1u;
        case 0x0600BD46u: bb_0th2_0600BD46(cpu, mem); return 1u;
        case 0x0600BD48u: bb_0th2_0600BD48(cpu, mem); return 1u;
        case 0x0600BD4Au: bb_0th2_0600BD4A(cpu, mem); return 1u;
        case 0x0600BD4Cu: bb_0th2_0600BD4C(cpu, mem); return 2u;
        case 0x0600BD4Eu: bb_0th2_0600BD4E(cpu, mem); return 1u;
        case 0x0600BD50u: bb_0th2_0600BD50(cpu, mem); return 1u;
        case 0x0600BD52u: bb_0th2_0600BD52(cpu, mem); return 1u;
        case 0x0600BD54u: bb_0th2_0600BD54(cpu, mem); return 1u;
        case 0x0600BD56u: bb_0th2_0600BD56(cpu, mem); return 1u;
        case 0x0600BD58u: bb_0th2_0600BD58(cpu, mem); return 1u;
        case 0x0600BD5Au: bb_0th2_0600BD5A(cpu, mem); return 1u;
        case 0x0600BD5Cu: bb_0th2_0600BD5C(cpu, mem); return 1u;
        case 0x0600BD5Eu: bb_0th2_0600BD5E(cpu, mem); return 1u;
        case 0x0600BD60u: bb_0th2_0600BD60(cpu, mem); return 1u;
        case 0x0600BD62u: bb_0th2_0600BD62(cpu, mem); return 1u;
        case 0x0600BD64u: bb_0th2_0600BD64(cpu, mem); return 1u;
        case 0x0600BD66u: bb_0th2_0600BD66(cpu, mem); return 1u;
        case 0x0600BD68u: bb_0th2_0600BD68(cpu, mem); return 1u;
        case 0x0600BD6Au: bb_0th2_0600BD6A(cpu, mem); return 1u;
        case 0x0600BD6Cu: bb_0th2_0600BD6C(cpu, mem); return 1u;
        case 0x0600BD6Eu: bb_0th2_0600BD6E(cpu, mem); return 1u;
        case 0x0600BD70u: bb_0th2_0600BD70(cpu, mem); return 2u;
        case 0x0600BD72u: bb_0th2_0600BD72(cpu, mem); return 8u;
        case 0x0600BD82u: bb_0th2_0600BD82(cpu, mem); return 1u;
        case 0x0600BD84u: bb_0th2_0600BD84(cpu, mem); return 1u;
        case 0x0600BD86u: bb_0th2_0600BD86(cpu, mem); return 1u;
        case 0x0600BD88u: bb_0th2_0600BD88(cpu, mem); return 1u;
        case 0x0600BD8Au: bb_0th2_0600BD8A(cpu, mem); return 1u;
        case 0x0600BD8Cu: bb_0th2_0600BD8C(cpu, mem); return 1u;
        case 0x0600BD8Eu: bb_0th2_0600BD8E(cpu, mem); return 1u;
        case 0x0600BD90u: bb_0th2_0600BD90(cpu, mem); return 1u;
        case 0x0600BD92u: bb_0th2_0600BD92(cpu, mem); return 1u;
        case 0x0600BD94u: bb_0th2_0600BD94(cpu, mem); return 1u;
        case 0x0600BD96u: bb_0th2_0600BD96(cpu, mem); return 1u;
        case 0x0600BD98u: bb_0th2_0600BD98(cpu, mem); return 1u;
        case 0x0600BD9Au: bb_0th2_0600BD9A(cpu, mem); return 1u;
        case 0x0600BD9Cu: bb_0th2_0600BD9C(cpu, mem); return 1u;
        case 0x0600BD9Eu: bb_0th2_0600BD9E(cpu, mem); return 1u;
        case 0x0600BDA0u: bb_0th2_0600BDA0(cpu, mem); return 1u;
        case 0x0600BDA2u: bb_0th2_0600BDA2(cpu, mem); return 1u;
        case 0x0600BDA4u: bb_0th2_0600BDA4(cpu, mem); return 1u;
        case 0x0600BDA6u: bb_0th2_0600BDA6(cpu, mem); return 2u;
        case 0x0600BDA8u: bb_0th2_0600BDA8(cpu, mem); return 1u;
        case 0x0600BDAAu: bb_0th2_0600BDAA(cpu, mem); return 1u;
        case 0x0600BDACu: bb_0th2_0600BDAC(cpu, mem); return 1u;
        case 0x0600BDAEu: bb_0th2_0600BDAE(cpu, mem); return 1u;
        case 0x0600BDB0u: bb_0th2_0600BDB0(cpu, mem); return 1u;
        case 0x0600BDB2u: bb_0th2_0600BDB2(cpu, mem); return 2u;
        case 0x0600BDB4u: bb_0th2_0600BDB4(cpu, mem); return 1u;
        case 0x0600BDB6u: bb_0th2_0600BDB6(cpu, mem); return 1u;
        case 0x0600BDB8u: bb_0th2_0600BDB8(cpu, mem); return 1u;
        case 0x0600BDBAu: bb_0th2_0600BDBA(cpu, mem); return 1u;
        case 0x0600BDBCu: bb_0th2_0600BDBC(cpu, mem); return 1u;
        case 0x0600BDBEu: bb_0th2_0600BDBE(cpu, mem); return 1u;
        case 0x0600BDC0u: bb_0th2_0600BDC0(cpu, mem); return 2u;
        case 0x0600BDC2u: bb_0th2_0600BDC2(cpu, mem); return 1u;
        case 0x0600BDC4u: bb_0th2_0600BDC4(cpu, mem); return 1u;
        case 0x0600BDC6u: bb_0th2_0600BDC6(cpu, mem); return 1u;
        case 0x0600BDC8u: bb_0th2_0600BDC8(cpu, mem); return 1u;
        case 0x0600BDCAu: bb_0th2_0600BDCA(cpu, mem); return 1u;
        case 0x0600BDCCu: bb_0th2_0600BDCC(cpu, mem); return 2u;
        case 0x0600BDCEu: bb_0th2_0600BDCE(cpu, mem); return 1u;
        case 0x0600BDD0u: bb_0th2_0600BDD0(cpu, mem); return 1u;
        case 0x0600BDD2u: bb_0th2_0600BDD2(cpu, mem); return 1u;
        case 0x0600BDD4u: bb_0th2_0600BDD4(cpu, mem); return 1u;
        case 0x0600BDD6u: bb_0th2_0600BDD6(cpu, mem); return 1u;
        case 0x0600BDD8u: bb_0th2_0600BDD8(cpu, mem); return 1u;
        case 0x0600BDDAu: bb_0th2_0600BDDA(cpu, mem); return 2u;
        case 0x0600BDDCu: bb_0th2_0600BDDC(cpu, mem); return 2u;
        case 0x0600C11Eu: bb_0th2_0600C11E(cpu, mem); return 1u;
        case 0x0600C120u: bb_0th2_0600C120(cpu, mem); return 1u;
        case 0x0600C122u: bb_0th2_0600C122(cpu, mem); return 1u;
        case 0x0600C124u: bb_0th2_0600C124(cpu, mem); return 1u;
        case 0x0600C126u: bb_0th2_0600C126(cpu, mem); return 1u;
        case 0x0600C128u: bb_0th2_0600C128(cpu, mem); return 1u;
        case 0x0600C12Au: bb_0th2_0600C12A(cpu, mem); return 1u;
        case 0x0600C12Cu: bb_0th2_0600C12C(cpu, mem); return 1u;
        case 0x0600C12Eu: bb_0th2_0600C12E(cpu, mem); return 1u;
        case 0x0600C130u: bb_0th2_0600C130(cpu, mem); return 1u;
        case 0x0600C132u: bb_0th2_0600C132(cpu, mem); return 1u;
        case 0x0600C134u: bb_0th2_0600C134(cpu, mem); return 1u;
        case 0x0600C136u: bb_0th2_0600C136(cpu, mem); return 1u;
        case 0x0600C138u: bb_0th2_0600C138(cpu, mem); return 1u;
        case 0x0600C13Au: bb_0th2_0600C13A(cpu, mem); return 1u;
        case 0x0600C13Cu: bb_0th2_0600C13C(cpu, mem); return 1u;
        case 0x0600C13Eu: bb_0th2_0600C13E(cpu, mem); return 1u;
        case 0x0600C140u: bb_0th2_0600C140(cpu, mem); return 1u;
        case 0x0600C142u: bb_0th2_0600C142(cpu, mem); return 1u;
        case 0x0600C144u: bb_0th2_0600C144(cpu, mem); return 7u;
        case 0x0600C174u: bb_0th2_0600C174(cpu, mem); return 1u;
        case 0x0600C176u: bb_0th2_0600C176(cpu, mem); return 1u;
        case 0x0600C178u: bb_0th2_0600C178(cpu, mem); return 1u;
        case 0x0600C17Au: bb_0th2_0600C17A(cpu, mem); return 1u;
        case 0x0600C17Cu: bb_0th2_0600C17C(cpu, mem); return 1u;
        case 0x0600C17Eu: bb_0th2_0600C17E(cpu, mem); return 1u;
        case 0x0600C180u: bb_0th2_0600C180(cpu, mem); return 1u;
        case 0x0600C182u: bb_0th2_0600C182(cpu, mem); return 1u;
        case 0x0600C184u: bb_0th2_0600C184(cpu, mem); return 1u;
        case 0x0600C186u: bb_0th2_0600C186(cpu, mem); return 1u;
        case 0x0600C188u: bb_0th2_0600C188(cpu, mem); return 1u;
        case 0x0600C18Au: bb_0th2_0600C18A(cpu, mem); return 1u;
        case 0x0600C18Cu: bb_0th2_0600C18C(cpu, mem); return 1u;
        case 0x0600C18Eu: bb_0th2_0600C18E(cpu, mem); return 1u;
        case 0x0600C190u: bb_0th2_0600C190(cpu, mem); return 1u;
        case 0x0600C192u: bb_0th2_0600C192(cpu, mem); return 1u;
        case 0x0600C194u: bb_0th2_0600C194(cpu, mem); return 1u;
        case 0x0600C196u: bb_0th2_0600C196(cpu, mem); return 1u;
        case 0x0600C198u: bb_0th2_0600C198(cpu, mem); return 1u;
        case 0x0600C19Au: bb_0th2_0600C19A(cpu, mem); return 2u;
        case 0x0600C19Cu: bb_0th2_0600C19C(cpu, mem); return 1u;
        case 0x0600C19Eu: bb_0th2_0600C19E(cpu, mem); return 2u;
        case 0x0600C1A2u: bb_0th2_0600C1A2(cpu, mem); return 1u;
        case 0x0600C1A4u: bb_0th2_0600C1A4(cpu, mem); return 1u;
        case 0x0600C1A6u: bb_0th2_0600C1A6(cpu, mem); return 1u;
        case 0x0600C1A8u: bb_0th2_0600C1A8(cpu, mem); return 1u;
        case 0x0600C1AAu: bb_0th2_0600C1AA(cpu, mem); return 1u;
        case 0x0600C1ACu: bb_0th2_0600C1AC(cpu, mem); return 1u;
        case 0x0600C1AEu: bb_0th2_0600C1AE(cpu, mem); return 1u;
        case 0x0600C1B0u: bb_0th2_0600C1B0(cpu, mem); return 1u;
        case 0x0600C1B2u: bb_0th2_0600C1B2(cpu, mem); return 2u;
        case 0x0600C1B6u: bb_0th2_0600C1B6(cpu, mem); return 2u;
        case 0x0600C1BAu: bb_0th2_0600C1BA(cpu, mem); return 2u;
        case 0x0600C1BCu: bb_0th2_0600C1BC(cpu, mem); return 1u;
        case 0x0600C1BEu: bb_0th2_0600C1BE(cpu, mem); return 2u;
        case 0x0600C1C0u: bb_0th2_0600C1C0(cpu, mem); return 1u;
        case 0x0600C1C2u: bb_0th2_0600C1C2(cpu, mem); return 1u;
        case 0x0600C1C4u: bb_0th2_0600C1C4(cpu, mem); return 1u;
        case 0x0600C1C6u: bb_0th2_0600C1C6(cpu, mem); return 1u;
        case 0x0600C1C8u: bb_0th2_0600C1C8(cpu, mem); return 1u;
        case 0x0600C1CAu: bb_0th2_0600C1CA(cpu, mem); return 1u;
        case 0x0600C1CCu: bb_0th2_0600C1CC(cpu, mem); return 1u;
        case 0x0600C1CEu: bb_0th2_0600C1CE(cpu, mem); return 1u;
        case 0x0600C1D0u: bb_0th2_0600C1D0(cpu, mem); return 1u;
        case 0x0600C1D2u: bb_0th2_0600C1D2(cpu, mem); return 1u;
        case 0x0600C1D4u: bb_0th2_0600C1D4(cpu, mem); return 1u;
        case 0x0600C1D6u: bb_0th2_0600C1D6(cpu, mem); return 1u;
        case 0x0600C1D8u: bb_0th2_0600C1D8(cpu, mem); return 1u;
        case 0x0600C1DAu: bb_0th2_0600C1DA(cpu, mem); return 1u;
        case 0x0600C1DCu: bb_0th2_0600C1DC(cpu, mem); return 1u;
        case 0x0600C1DEu: bb_0th2_0600C1DE(cpu, mem); return 1u;
        case 0x0600C1E0u: bb_0th2_0600C1E0(cpu, mem); return 2u;
        case 0x0600C1E2u: bb_0th2_0600C1E2(cpu, mem); return 1u;
        case 0x0600C1E4u: bb_0th2_0600C1E4(cpu, mem); return 2u;
        case 0x0600C1E6u: bb_0th2_0600C1E6(cpu, mem); return 1u;
        case 0x0600C1E8u: bb_0th2_0600C1E8(cpu, mem); return 1u;
        case 0x0600C1EAu: bb_0th2_0600C1EA(cpu, mem); return 1u;
        case 0x0600C1ECu: bb_0th2_0600C1EC(cpu, mem); return 1u;
        case 0x0600C1EEu: bb_0th2_0600C1EE(cpu, mem); return 1u;
        case 0x0600C1F0u: bb_0th2_0600C1F0(cpu, mem); return 2u;
        case 0x0600C1F2u: bb_0th2_0600C1F2(cpu, mem); return 1u;
        case 0x0600C1F4u: bb_0th2_0600C1F4(cpu, mem); return 1u;
        case 0x0600C1F6u: bb_0th2_0600C1F6(cpu, mem); return 2u;
        case 0x0600C1F8u: bb_0th2_0600C1F8(cpu, mem); return 1u;
        case 0x0600C1FAu: bb_0th2_0600C1FA(cpu, mem); return 2u;
        case 0x0600C1FEu: bb_0th2_0600C1FE(cpu, mem); return 1u;
        case 0x0600C200u: bb_0th2_0600C200(cpu, mem); return 1u;
        case 0x0600C202u: bb_0th2_0600C202(cpu, mem); return 1u;
        case 0x0600C204u: bb_0th2_0600C204(cpu, mem); return 1u;
        case 0x0600C206u: bb_0th2_0600C206(cpu, mem); return 1u;
        case 0x0600C208u: bb_0th2_0600C208(cpu, mem); return 1u;
        case 0x0600C20Au: bb_0th2_0600C20A(cpu, mem); return 1u;
        case 0x0600C20Cu: bb_0th2_0600C20C(cpu, mem); return 2u;
        case 0x0600C210u: bb_0th2_0600C210(cpu, mem); return 1u;
        case 0x0600C212u: bb_0th2_0600C212(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
