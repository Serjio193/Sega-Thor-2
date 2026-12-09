// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_th2low_002E8420(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x002E8422u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8422(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E8352u : 0x002E8424u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8424(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8498u);
    state.pc = 0x002E8426u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8426(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[3]);
    state.pc = 0x002E8428u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8428(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E842Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E842A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E8460u : 0x002E842Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E842C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E84B4u);
    state.r[5] = 10;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 1;
    state.pr = 0x002E8434u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8434(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = (!state.get_t()) ? 0x002E844Au : 0x002E843Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E843A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E84B8u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 12;
    state.pr = 0x002E8440u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8440(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E84BCu);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 0;
    state.pr = 0x002E8446u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8446(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E8456u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E844A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E84B8u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 8;
    state.pr = 0x002E8450u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8450(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E84BCu);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 1;
    state.pr = 0x002E8456u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8456(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x002E8458u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8458(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.r[0] ^= 0x1u;
    mem.write8(state.r[12], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x002E7F42u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8460(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E84C0u);
    state.pc = 0x002E8462u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8462(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E8464u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8464(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x002E8466u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8466(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E8468u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8468(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x002E846Cu;
    state.pc = 0x002E85D0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E846A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E846Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E846C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E84C4u);
    state.pc = 0x002E846Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E846E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 1;
    state.pr = 0x002E8472u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8470(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x002E8472u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8472(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E84A4u);
    state.pc = 0x002E8474u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8474(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x002E83F2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8476(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x002E8478u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8478(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E84C8u);
    state.pc = 0x002E847Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E847A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[11]);
    state.pc = 0x002E847Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E847C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E84CCu);
    state.pc = 0x002E847Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E847E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 2;
    state.pr = 0x002E8482u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8480(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 2;
    state.pc = 0x002E8482u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8482(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E84D0u);
    state.pc = 0x002E8484u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8484(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 20;
    state.pr = 0x002E8488u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8486(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 20;
    state.pc = 0x002E8488u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8488(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E84E2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E848A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x002E848Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E85C0u);
    state.pc = 0x002E84D6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E84D8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[13]));
    state.pc = 0x002E84DAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E84E2u : 0x002E84DCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[10]);
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x002E84E2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E85C4u);
    state.pc = 0x002E84E4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002E84E6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E84E8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E84D4u : 0x002E84EAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E85C8u);
    state.pc = 0x002E84ECu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E84F0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E84F0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x002E84F2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x002E84F4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E84F6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E84F8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E84FAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E84FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E84FEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E84FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E8500u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8500(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E8502u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8502(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8504(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E8506u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8506(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[6];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[11] = state.r[5];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[7]));
    state.r[13] = state.r[14];
    state.pr = 0x002E8520u;
    state.pc = 0x002E7740u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8520(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[12] = state.r[0];
    state.pc = branch_taken ? 0x002E8554u : 0x002E8526u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8526(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[14]));
    state.r[14] >>= 2;
    state.r[14] >>= 2;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[14]));
    state.r[2] = 9;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x002E853Au : 0x002E8534u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8534(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (55));
    state.pc = 0x002E853Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E853A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (48));
    state.pc = 0x002E853Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E853E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 2))));
    state.r[4] = state.r[0];
    state.pr = 0x002E8546u;
    state.pc = 0x002E776Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8546(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 30))));
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[0]));
    state.r[0] = state.r[11];
    mem.write16(state.r[12] + 4, static_cast<uint16_t>(state.r[0]));
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) + (8));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    mem.write16(state.r[12] + 6, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x002E8554u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8554(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x002E8558u;
    state.pc = 0x002E7740u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8558(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[14] = state.r[0];
    state.pc = branch_taken ? 0x002E8588u : 0x002E855Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E855E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 15;
    state.r[13] &= state.r[3];
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[13]));
    state.r[1] = 9;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x002E8570u : 0x002E856Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E856A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (55));
    state.pc = 0x002E8574u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8570(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (48));
    state.pc = 0x002E8574u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8574(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 2))));
    state.r[4] = state.r[0];
    state.pr = 0x002E857Cu;
    state.pc = 0x002E776Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E857C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 30))));
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[0]));
    state.r[0] = state.r[11];
    mem.write16(state.r[14] + 4, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    mem.write16(state.r[14] + 6, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x002E8588u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8588(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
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
void bb_th2low_002E9910(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x002E9912u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9912(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x002E9914u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9914(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x002E9916u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9916(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x002E9918u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9918(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x002E991Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E991A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x002E991Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E991C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x002E991Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E991E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x002E9920u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9920(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E9A0Cu);
    state.pc = 0x002E9922u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9922(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x002E9924u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9924(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E9928u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9926(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E9928u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9928(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[0]);
    state.pc = 0x002E992Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E992A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E992Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E992C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E9932u : 0x002E992Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E992E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E9C40u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9930(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E9932u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9932(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = 1;
    state.pc = 0x002E9934u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9934(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E9A10u);
    state.pc = 0x002E9936u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9936(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E9A14u);
    state.pc = 0x002E9938u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9938(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[12]));
    state.pr = 0x002E993Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E993A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x002E993Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E993C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E9A18u);
    state.pc = 0x002E993Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E993E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x002E9942u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9940(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E9942u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9942(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E9A1Cu);
    state.pc = 0x002E9944u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9944(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E9948u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9946(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E9948u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9948(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E9A14u);
    state.pc = 0x002E994Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E994A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x002E994Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E994C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E994Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E994E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x002E9A20u);
    state.pc = 0x002E9950u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9950(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x002E9A24u);
    state.pc = 0x002E9952u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9952(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E9A0Au))));
    state.pc = 0x002E9954u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9954(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.r[6] += 2;
    state.pc = 0x002E9956u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9956(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-2));
    state.pc = 0x002E9958u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9958(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E995Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E995A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x002E995Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E995C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.r[6] += 2;
    state.pc = 0x002E995Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E995E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = 0x002E9960u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9960(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E9962u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9962(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = branch_taken ? 0x002E9954u : 0x002E9966u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9964(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = 0x002E9966u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9966(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E9A28u);
    state.pc = 0x002E9968u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9968(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E996Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E996A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E996Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E996C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x002E9A2Cu);
    state.pc = 0x002E996Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E996E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x002E9970u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9970(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x002E9972u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9972(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[8] = 0;
    state.pc = branch_taken ? 0x002E9982u : 0x002E9976u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9974(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = 0;
    state.pc = 0x002E9976u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9976(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x002E99C6u : 0x002E997Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E997A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x002E9A54u : 0x002E997Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E997E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E9B2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9982(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x002E9984u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9984(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E9A30u);
    state.pc = 0x002E9986u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9986(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 7;
    state.pc = 0x002E9988u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9988(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E9A34u);
    state.pc = 0x002E998Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E998A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 98;
    state.pc = 0x002E998Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E998C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x002E998Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E998E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 32;
    state.pr = 0x002E9992u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9990(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 32;
    state.pc = 0x002E9992u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9992(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x002E9994u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9994(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E9A38u);
    state.pc = 0x002E9996u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9996(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 7;
    state.pc = 0x002E9998u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9998(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E9A34u);
    state.pc = 0x002E999Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E999A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 107;
    state.pc = 0x002E999Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E999C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x002E999Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E999E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 32;
    state.pr = 0x002E99A2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 32;
    state.pc = 0x002E99A2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x002E99A4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E9A3Cu);
    state.pc = 0x002E99A6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 7;
    state.pc = 0x002E99A8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E9A34u);
    state.pc = 0x002E99AAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 116;
    state.pc = 0x002E99ACu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x002E99AEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 32;
    state.pr = 0x002E99B2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 32;
    state.pc = 0x002E99B2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x002E99B4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E9A40u);
    state.pc = 0x002E99B6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 7;
    state.pc = 0x002E99B8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E9A34u);
    state.pc = 0x002E99BAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 125;
    state.pc = 0x002E99BCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x002E99BEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 32;
    state.pr = 0x002E99C2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 32;
    state.pc = 0x002E99C2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (16));
    state.pc = 0x002E9B2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (16));
    state.pc = 0x002E99C6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.r[4] = mem.read32(0x002E9A44u);
    state.r[7] = 7;
    state.r[3] = mem.read32(0x002E9A34u);
    state.r[6] = 98;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    const uint32_t branch_reg = state.r[3];
    state.r[5] = 32;
    state.pr = 0x002E99D6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.r[4] = mem.read32(0x002E9A48u);
    state.r[7] = 7;
    state.r[3] = mem.read32(0x002E9A34u);
    state.r[6] = 107;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    const uint32_t branch_reg = state.r[3];
    state.r[5] = 32;
    state.pr = 0x002E99E6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.r[4] = mem.read32(0x002E9A4Cu);
    state.r[7] = 7;
    state.r[3] = mem.read32(0x002E9A34u);
    state.r[6] = 116;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    const uint32_t branch_reg = state.r[3];
    state.r[5] = 32;
    state.pr = 0x002E99F6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E99F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.r[4] = mem.read32(0x002E9A50u);
    state.r[7] = 7;
    state.r[3] = mem.read32(0x002E9A34u);
    state.r[6] = 125;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    const uint32_t branch_reg = state.r[3];
    state.r[5] = 32;
    state.pr = 0x002E9A06u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9A06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (16));
    state.pc = 0x002E9B2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9A54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E9B90u);
    state.r[3] = 1;
    state.r[2] = mem.read32(0x002E9B94u);
    state.r[7] = 7;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[6] = state.r[7];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (127));
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 38;
    state.pr = 0x002E9A66u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9A66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.r[4] = mem.read32(0x002E9B98u);
    state.r[7] = 7;
    state.r[2] = mem.read32(0x002E9B94u);
    state.r[6] = 26;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 48;
    state.pr = 0x002E9A76u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9A76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.r[4] = mem.read32(0x002E9B9Cu);
    state.r[7] = 7;
    state.r[2] = mem.read32(0x002E9B94u);
    state.r[6] = 35;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 48;
    state.pr = 0x002E9A86u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9A86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.r[4] = mem.read32(0x002E9BA0u);
    state.r[7] = 7;
    state.r[2] = mem.read32(0x002E9B94u);
    state.r[6] = 44;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 48;
    state.pr = 0x002E9A96u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9A96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.r[4] = mem.read32(0x002E9BA4u);
    state.r[7] = 7;
    state.r[2] = mem.read32(0x002E9B94u);
    state.r[6] = 53;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 48;
    state.pr = 0x002E9AA6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9AA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.r[4] = mem.read32(0x002E9BA8u);
    state.r[7] = 7;
    state.r[2] = mem.read32(0x002E9B94u);
    state.r[6] = 62;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 48;
    state.pr = 0x002E9AB6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9AB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.r[4] = mem.read32(0x002E9BACu);
    state.r[7] = 7;
    state.r[2] = mem.read32(0x002E9B94u);
    state.r[6] = 71;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 48;
    state.pr = 0x002E9AC6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9AC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.r[4] = mem.read32(0x002E9BB0u);
    state.r[7] = 7;
    state.r[2] = mem.read32(0x002E9B94u);
    state.r[6] = 80;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 48;
    state.pr = 0x002E9AD6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9AD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.r[4] = mem.read32(0x002E9BB4u);
    state.r[7] = 7;
    state.r[2] = mem.read32(0x002E9B94u);
    state.r[6] = 89;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 48;
    state.pr = 0x002E9AE6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9AE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.r[4] = mem.read32(0x002E9BB8u);
    state.r[7] = 7;
    state.r[2] = mem.read32(0x002E9B94u);
    state.r[6] = 98;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 48;
    state.pr = 0x002E9AF6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9AF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.r[4] = mem.read32(0x002E9BBCu);
    state.r[7] = 7;
    state.r[2] = mem.read32(0x002E9B94u);
    state.r[6] = state.r[7];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (127));
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 48;
    state.pr = 0x002E9B08u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E9B8Au))));
    state.r[3] = 2;
    state.r[4] = mem.read32(0x002E9BC0u);
    state.r[7] = 7;
    state.r[2] = mem.read32(0x002E9B94u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 48;
    state.pr = 0x002E9B18u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E9B8Cu))));
    state.r[3] = 2;
    state.r[4] = mem.read32(0x002E9BC4u);
    state.r[7] = 7;
    state.r[2] = mem.read32(0x002E9B94u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 48;
    state.pr = 0x002E9B28u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (52));
    mem.write8(state.r[14], static_cast<uint8_t>(state.r[8]));
    state.pc = 0x002E9B2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x002E9BC8u);
    state.pc = 0x002E9B2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E9BCCu);
    state.pc = 0x002E9B30u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[8]));
    state.pr = 0x002E9B34u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[8]));
    state.pc = 0x002E9B34u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E9BD0u);
    state.pc = 0x002E9B36u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 10;
    state.pc = 0x002E9B38u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E9BD4u);
    state.pc = 0x002E9B3Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x002E9B3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 1;
    state.pr = 0x002E9B40u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x002E9B40u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(0x002E9BD8u);
    state.pc = 0x002E9B42u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = 16;
    state.pc = 0x002E9B44u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E9B8Eu))));
    state.pc = 0x002E9B46u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E9BD0u);
    state.pc = 0x002E9B48u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002E9B4Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E9B4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E9B46u : 0x002E9B4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E9BDCu);
    state.pc = 0x002E9B50u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[8]));
    state.pc = 0x002E9B52u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x002E9B54u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = 0x002E9B56u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E9C22u : 0x002E9B58u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E9BE0u);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t((state.r[1] & state.r[10]) == 0);
    state.pc = state.get_t() ? 0x002E9BE8u : 0x002E9B60u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = (!state.get_t()) ? 0x002E9B70u : 0x002E9B66u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[9]);
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x002E9B6Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E9C06u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9B70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E9BE4u);
    state.r[5] = 10;
    state.r[4] = 1;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[1];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9BE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t((state.r[1] & state.r[12]) == 0);
    state.pc = state.get_t() ? 0x002E9BF8u : 0x002E9BEEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9BEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[11]));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (-1));
    mem.write8(state.r[14], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x002E9C06u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9BF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t((state.r[0] & 0x2u) == 0);
    state.pc = state.get_t() ? 0x002E9C06u : 0x002E9BFEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9BFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[11]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    mem.write8(state.r[14], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x002E9C06u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[4] = mem.read32(0x002E9D04u);
    state.r[0] &= 0x1u;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E9D00u))));
    mem.write8(state.r[14], static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[3] = state.r[0];
    state.r[0] <<= 2;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[0] += state.r[3];
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[0] += state.r[2];
    mem.write16(state.r[4] + 6, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x002E9C30u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E9D08u);
    state.pc = 0x002E9C24u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E9C26u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[10]) == 0);
    state.pc = 0x002E9C28u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E9C30u : 0x002E9C2Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[9]);
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x002E9C30u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E9C32u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x002E9C34u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E9D0Cu);
    state.pc = 0x002E9C36u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[3]));
    state.pr = 0x002E9C3Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002E9C3Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E9D10u);
    state.pc = 0x002E9C3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x002E9B46u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x002E9C40u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x002E9C42u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E9C44u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E9C46u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E9C48u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E9C4Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E9C4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E9C4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E9C50u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E9C52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[4] = 0;
    state.r[3] = mem.read32(0x002E9D14u);
    state.r[7] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[14] = state.r[4];
    state.r[2] = mem.read32(0x002E9D18u);
    state.r[13] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[4]));
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[0]));
    state.r[3] = 1;
    state.r[0] = mem.read32(0x002E9D20u);
    state.r[2] = 30;
    state.r[8] = mem.read32(0x002E9D38u);
    state.r[1] = mem.read32(0x002E9D1Cu);
    state.r[9] = mem.read32(0x002E9D3Cu);
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[4]));
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[3]));
    state.r[3] = mem.read32(0x002E9D24u);
    state.r[1] = mem.read32(0x002E9D28u);
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[4]));
    state.r[2] = mem.read32(0x002E9D2Cu);
    state.r[3] = mem.read32(0x002E9D30u);
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[4]));
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[4]));
    state.r[1] = mem.read32(0x002E9D34u);
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[4]));
    state.r[2] = -1;
    state.r[5] = mem.read32(0x002E9D44u);
    state.r[1] = 5;
    state.r[4] = mem.read32(0x002E9D48u);
    state.r[10] = mem.read32(0x002E9D40u);
    state.r[6] = state.r[14];
    state.r[0] = state.r[10];
    mem.write32(state.r[0] + state.r[14], state.r[4]);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (1));
    state.r[0] = mem.read32(0x002E9D4Cu);
    state.set_t(static_cast<int32_t>(state.r[13]) >= static_cast<int32_t>(state.r[1]));
    mem.write32(state.r[0] + state.r[6], state.r[4]);
    state.r[0] = mem.read32(0x002E9D50u);
    mem.write32(state.r[0] + state.r[6], state.r[4]);
    state.r[0] = state.r[9];
    mem.write32(state.r[0] + state.r[6], state.r[4]);
    state.r[6] += state.r[8];
    state.r[0] = mem.read32(0x002E9D54u);
    mem.write32(state.r[6], state.r[2]);
    mem.write16(state.r[0] + state.r[7], static_cast<uint16_t>(state.r[5]));
    state.r[6] = state.r[7];
    state.r[0] = mem.read32(0x002E9D58u);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (2));
    mem.write16(state.r[0] + state.r[6], static_cast<uint16_t>(state.r[5]));
    state.r[0] = mem.read32(0x002E9D5Cu);
    mem.write16(state.r[0] + state.r[6], static_cast<uint16_t>(state.r[5]));
    const bool branch_taken = !state.get_t();
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (4));
    state.pc = branch_taken ? 0x002E9C9Cu : 0x002E9CCAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x002EAFA0u);
    state.pc = 0x002EAEA2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EAEA4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002EAF9Au))));
    state.pc = 0x002EAEA6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.pc = 0x002EAEA8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x002EAEAAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[6] += state.r[5];
    state.pc = branch_taken ? 0x002EAED0u : 0x002EAEAEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[5];
    state.pc = 0x002EAEAEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EAEB0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.pc = 0x002EAEB2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x002EAEB4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 95;
    state.pc = 0x002EAEB6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[4], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x002EAEB8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EAEBAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.pc = 0x002EAEBCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x002EAEBEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x002EAEC0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002EAEC2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EAEC4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[4], static_cast<uint8_t>(state.r[5]));
    state.pc = 0x002EAEC6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (98));
    state.pc = 0x002EAEC8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x002EAECAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAECA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x002EAECCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAECC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[4], static_cast<uint8_t>(state.r[5]));
    state.pc = 0x002EAF96u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAECE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[4], static_cast<uint8_t>(state.r[5]));
    state.pc = 0x002EAED0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAED0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002EAF9Cu))));
    state.pc = 0x002EAED2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAED2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.pc = 0x002EAED4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAED4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x002EAED6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAED6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002EAEE2u : 0x002EAED8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAED8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002EAF9Cu))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002EAF96u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002EAFA4u);
    state.pc = 0x002EAEE4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x002EAEE6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x002EAEE8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002EAF96u : 0x002EAEEAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 31;
    state.pc = 0x002EAEECu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 16))));
    state.pc = 0x002EAEEEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[4];
    state.pc = 0x002EAEF0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002EAEF2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x002EAEF4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[0];
    state.pc = 0x002EAEF6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 32;
    state.pc = 0x002EAEF8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 16))));
    state.pc = 0x002EAEFAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[5];
    state.pc = 0x002EAEFCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002EAEFEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAEFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x002EAF00u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) > static_cast<int32_t>(state.r[0]));
    state.pc = 0x002EAF02u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002EAF96u : 0x002EAF04u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 16))));
    state.pc = 0x002EAF06u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 32;
    state.pc = 0x002EAF08u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[4];
    state.pc = 0x002EAF0Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002EAF0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x002EAF0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[0];
    state.pc = 0x002EAF10u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 16))));
    state.pc = 0x002EAF12u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 31;
    state.pc = 0x002EAF14u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[5];
    state.pc = 0x002EAF16u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002EAF18u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x002EAF1Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[0]));
    state.pc = 0x002EAF1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002EAF96u : 0x002EAF1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 33;
    state.pc = 0x002EAF20u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 20))));
    state.pc = 0x002EAF22u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[4];
    state.pc = 0x002EAF24u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002EAF26u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_th2low_s4(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x002E8420u: bb_th2low_002E8420(cpu, mem); return 1u;
        case 0x002E8422u: bb_th2low_002E8422(cpu, mem); return 1u;
        case 0x002E8424u: bb_th2low_002E8424(cpu, mem); return 1u;
        case 0x002E8426u: bb_th2low_002E8426(cpu, mem); return 1u;
        case 0x002E8428u: bb_th2low_002E8428(cpu, mem); return 1u;
        case 0x002E842Au: bb_th2low_002E842A(cpu, mem); return 1u;
        case 0x002E842Cu: bb_th2low_002E842C(cpu, mem); return 4u;
        case 0x002E8434u: bb_th2low_002E8434(cpu, mem); return 3u;
        case 0x002E843Au: bb_th2low_002E843A(cpu, mem); return 3u;
        case 0x002E8440u: bb_th2low_002E8440(cpu, mem); return 3u;
        case 0x002E8446u: bb_th2low_002E8446(cpu, mem); return 2u;
        case 0x002E844Au: bb_th2low_002E844A(cpu, mem); return 3u;
        case 0x002E8450u: bb_th2low_002E8450(cpu, mem); return 3u;
        case 0x002E8456u: bb_th2low_002E8456(cpu, mem); return 1u;
        case 0x002E8458u: bb_th2low_002E8458(cpu, mem); return 4u;
        case 0x002E8460u: bb_th2low_002E8460(cpu, mem); return 1u;
        case 0x002E8462u: bb_th2low_002E8462(cpu, mem); return 1u;
        case 0x002E8464u: bb_th2low_002E8464(cpu, mem); return 1u;
        case 0x002E8466u: bb_th2low_002E8466(cpu, mem); return 1u;
        case 0x002E8468u: bb_th2low_002E8468(cpu, mem); return 2u;
        case 0x002E846Au: bb_th2low_002E846A(cpu, mem); return 1u;
        case 0x002E846Cu: bb_th2low_002E846C(cpu, mem); return 1u;
        case 0x002E846Eu: bb_th2low_002E846E(cpu, mem); return 2u;
        case 0x002E8470u: bb_th2low_002E8470(cpu, mem); return 1u;
        case 0x002E8472u: bb_th2low_002E8472(cpu, mem); return 1u;
        case 0x002E8474u: bb_th2low_002E8474(cpu, mem); return 2u;
        case 0x002E8476u: bb_th2low_002E8476(cpu, mem); return 1u;
        case 0x002E8478u: bb_th2low_002E8478(cpu, mem); return 1u;
        case 0x002E847Au: bb_th2low_002E847A(cpu, mem); return 1u;
        case 0x002E847Cu: bb_th2low_002E847C(cpu, mem); return 1u;
        case 0x002E847Eu: bb_th2low_002E847E(cpu, mem); return 2u;
        case 0x002E8480u: bb_th2low_002E8480(cpu, mem); return 1u;
        case 0x002E8482u: bb_th2low_002E8482(cpu, mem); return 1u;
        case 0x002E8484u: bb_th2low_002E8484(cpu, mem); return 2u;
        case 0x002E8486u: bb_th2low_002E8486(cpu, mem); return 1u;
        case 0x002E8488u: bb_th2low_002E8488(cpu, mem); return 2u;
        case 0x002E848Au: bb_th2low_002E848A(cpu, mem); return 2u;
        case 0x002E84D4u: bb_th2low_002E84D4(cpu, mem); return 1u;
        case 0x002E84D6u: bb_th2low_002E84D6(cpu, mem); return 1u;
        case 0x002E84D8u: bb_th2low_002E84D8(cpu, mem); return 1u;
        case 0x002E84DAu: bb_th2low_002E84DA(cpu, mem); return 1u;
        case 0x002E84DCu: bb_th2low_002E84DC(cpu, mem); return 3u;
        case 0x002E84E2u: bb_th2low_002E84E2(cpu, mem); return 1u;
        case 0x002E84E4u: bb_th2low_002E84E4(cpu, mem); return 1u;
        case 0x002E84E6u: bb_th2low_002E84E6(cpu, mem); return 1u;
        case 0x002E84E8u: bb_th2low_002E84E8(cpu, mem); return 1u;
        case 0x002E84EAu: bb_th2low_002E84EA(cpu, mem); return 1u;
        case 0x002E84ECu: bb_th2low_002E84EC(cpu, mem); return 2u;
        case 0x002E84EEu: bb_th2low_002E84EE(cpu, mem); return 1u;
        case 0x002E84F0u: bb_th2low_002E84F0(cpu, mem); return 1u;
        case 0x002E84F2u: bb_th2low_002E84F2(cpu, mem); return 1u;
        case 0x002E84F4u: bb_th2low_002E84F4(cpu, mem); return 1u;
        case 0x002E84F6u: bb_th2low_002E84F6(cpu, mem); return 1u;
        case 0x002E84F8u: bb_th2low_002E84F8(cpu, mem); return 1u;
        case 0x002E84FAu: bb_th2low_002E84FA(cpu, mem); return 1u;
        case 0x002E84FCu: bb_th2low_002E84FC(cpu, mem); return 1u;
        case 0x002E84FEu: bb_th2low_002E84FE(cpu, mem); return 1u;
        case 0x002E8500u: bb_th2low_002E8500(cpu, mem); return 1u;
        case 0x002E8502u: bb_th2low_002E8502(cpu, mem); return 2u;
        case 0x002E8504u: bb_th2low_002E8504(cpu, mem); return 1u;
        case 0x002E8506u: bb_th2low_002E8506(cpu, mem); return 13u;
        case 0x002E8520u: bb_th2low_002E8520(cpu, mem); return 3u;
        case 0x002E8526u: bb_th2low_002E8526(cpu, mem); return 7u;
        case 0x002E8534u: bb_th2low_002E8534(cpu, mem); return 3u;
        case 0x002E853Au: bb_th2low_002E853A(cpu, mem); return 2u;
        case 0x002E853Eu: bb_th2low_002E853E(cpu, mem); return 4u;
        case 0x002E8546u: bb_th2low_002E8546(cpu, mem); return 7u;
        case 0x002E8554u: bb_th2low_002E8554(cpu, mem); return 2u;
        case 0x002E8558u: bb_th2low_002E8558(cpu, mem); return 3u;
        case 0x002E855Eu: bb_th2low_002E855E(cpu, mem); return 6u;
        case 0x002E856Au: bb_th2low_002E856A(cpu, mem); return 3u;
        case 0x002E8570u: bb_th2low_002E8570(cpu, mem); return 2u;
        case 0x002E8574u: bb_th2low_002E8574(cpu, mem); return 4u;
        case 0x002E857Cu: bb_th2low_002E857C(cpu, mem); return 6u;
        case 0x002E8588u: bb_th2low_002E8588(cpu, mem); return 7u;
        case 0x002E9910u: bb_th2low_002E9910(cpu, mem); return 1u;
        case 0x002E9912u: bb_th2low_002E9912(cpu, mem); return 1u;
        case 0x002E9914u: bb_th2low_002E9914(cpu, mem); return 1u;
        case 0x002E9916u: bb_th2low_002E9916(cpu, mem); return 1u;
        case 0x002E9918u: bb_th2low_002E9918(cpu, mem); return 1u;
        case 0x002E991Au: bb_th2low_002E991A(cpu, mem); return 1u;
        case 0x002E991Cu: bb_th2low_002E991C(cpu, mem); return 1u;
        case 0x002E991Eu: bb_th2low_002E991E(cpu, mem); return 1u;
        case 0x002E9920u: bb_th2low_002E9920(cpu, mem); return 1u;
        case 0x002E9922u: bb_th2low_002E9922(cpu, mem); return 1u;
        case 0x002E9924u: bb_th2low_002E9924(cpu, mem); return 2u;
        case 0x002E9926u: bb_th2low_002E9926(cpu, mem); return 1u;
        case 0x002E9928u: bb_th2low_002E9928(cpu, mem); return 1u;
        case 0x002E992Au: bb_th2low_002E992A(cpu, mem); return 1u;
        case 0x002E992Cu: bb_th2low_002E992C(cpu, mem); return 1u;
        case 0x002E992Eu: bb_th2low_002E992E(cpu, mem); return 2u;
        case 0x002E9930u: bb_th2low_002E9930(cpu, mem); return 1u;
        case 0x002E9932u: bb_th2low_002E9932(cpu, mem); return 1u;
        case 0x002E9934u: bb_th2low_002E9934(cpu, mem); return 1u;
        case 0x002E9936u: bb_th2low_002E9936(cpu, mem); return 1u;
        case 0x002E9938u: bb_th2low_002E9938(cpu, mem); return 2u;
        case 0x002E993Au: bb_th2low_002E993A(cpu, mem); return 1u;
        case 0x002E993Cu: bb_th2low_002E993C(cpu, mem); return 1u;
        case 0x002E993Eu: bb_th2low_002E993E(cpu, mem); return 2u;
        case 0x002E9940u: bb_th2low_002E9940(cpu, mem); return 1u;
        case 0x002E9942u: bb_th2low_002E9942(cpu, mem); return 1u;
        case 0x002E9944u: bb_th2low_002E9944(cpu, mem); return 2u;
        case 0x002E9946u: bb_th2low_002E9946(cpu, mem); return 1u;
        case 0x002E9948u: bb_th2low_002E9948(cpu, mem); return 1u;
        case 0x002E994Au: bb_th2low_002E994A(cpu, mem); return 2u;
        case 0x002E994Cu: bb_th2low_002E994C(cpu, mem); return 1u;
        case 0x002E994Eu: bb_th2low_002E994E(cpu, mem); return 1u;
        case 0x002E9950u: bb_th2low_002E9950(cpu, mem); return 1u;
        case 0x002E9952u: bb_th2low_002E9952(cpu, mem); return 1u;
        case 0x002E9954u: bb_th2low_002E9954(cpu, mem); return 1u;
        case 0x002E9956u: bb_th2low_002E9956(cpu, mem); return 1u;
        case 0x002E9958u: bb_th2low_002E9958(cpu, mem); return 1u;
        case 0x002E995Au: bb_th2low_002E995A(cpu, mem); return 1u;
        case 0x002E995Cu: bb_th2low_002E995C(cpu, mem); return 1u;
        case 0x002E995Eu: bb_th2low_002E995E(cpu, mem); return 1u;
        case 0x002E9960u: bb_th2low_002E9960(cpu, mem); return 1u;
        case 0x002E9962u: bb_th2low_002E9962(cpu, mem); return 2u;
        case 0x002E9964u: bb_th2low_002E9964(cpu, mem); return 1u;
        case 0x002E9966u: bb_th2low_002E9966(cpu, mem); return 1u;
        case 0x002E9968u: bb_th2low_002E9968(cpu, mem); return 2u;
        case 0x002E996Au: bb_th2low_002E996A(cpu, mem); return 1u;
        case 0x002E996Cu: bb_th2low_002E996C(cpu, mem); return 1u;
        case 0x002E996Eu: bb_th2low_002E996E(cpu, mem); return 1u;
        case 0x002E9970u: bb_th2low_002E9970(cpu, mem); return 1u;
        case 0x002E9972u: bb_th2low_002E9972(cpu, mem); return 2u;
        case 0x002E9974u: bb_th2low_002E9974(cpu, mem); return 1u;
        case 0x002E9976u: bb_th2low_002E9976(cpu, mem); return 2u;
        case 0x002E997Au: bb_th2low_002E997A(cpu, mem); return 2u;
        case 0x002E997Eu: bb_th2low_002E997E(cpu, mem); return 2u;
        case 0x002E9982u: bb_th2low_002E9982(cpu, mem); return 1u;
        case 0x002E9984u: bb_th2low_002E9984(cpu, mem); return 1u;
        case 0x002E9986u: bb_th2low_002E9986(cpu, mem); return 1u;
        case 0x002E9988u: bb_th2low_002E9988(cpu, mem); return 1u;
        case 0x002E998Au: bb_th2low_002E998A(cpu, mem); return 1u;
        case 0x002E998Cu: bb_th2low_002E998C(cpu, mem); return 1u;
        case 0x002E998Eu: bb_th2low_002E998E(cpu, mem); return 2u;
        case 0x002E9990u: bb_th2low_002E9990(cpu, mem); return 1u;
        case 0x002E9992u: bb_th2low_002E9992(cpu, mem); return 1u;
        case 0x002E9994u: bb_th2low_002E9994(cpu, mem); return 1u;
        case 0x002E9996u: bb_th2low_002E9996(cpu, mem); return 1u;
        case 0x002E9998u: bb_th2low_002E9998(cpu, mem); return 1u;
        case 0x002E999Au: bb_th2low_002E999A(cpu, mem); return 1u;
        case 0x002E999Cu: bb_th2low_002E999C(cpu, mem); return 1u;
        case 0x002E999Eu: bb_th2low_002E999E(cpu, mem); return 2u;
        case 0x002E99A0u: bb_th2low_002E99A0(cpu, mem); return 1u;
        case 0x002E99A2u: bb_th2low_002E99A2(cpu, mem); return 1u;
        case 0x002E99A4u: bb_th2low_002E99A4(cpu, mem); return 1u;
        case 0x002E99A6u: bb_th2low_002E99A6(cpu, mem); return 1u;
        case 0x002E99A8u: bb_th2low_002E99A8(cpu, mem); return 1u;
        case 0x002E99AAu: bb_th2low_002E99AA(cpu, mem); return 1u;
        case 0x002E99ACu: bb_th2low_002E99AC(cpu, mem); return 1u;
        case 0x002E99AEu: bb_th2low_002E99AE(cpu, mem); return 2u;
        case 0x002E99B0u: bb_th2low_002E99B0(cpu, mem); return 1u;
        case 0x002E99B2u: bb_th2low_002E99B2(cpu, mem); return 1u;
        case 0x002E99B4u: bb_th2low_002E99B4(cpu, mem); return 1u;
        case 0x002E99B6u: bb_th2low_002E99B6(cpu, mem); return 1u;
        case 0x002E99B8u: bb_th2low_002E99B8(cpu, mem); return 1u;
        case 0x002E99BAu: bb_th2low_002E99BA(cpu, mem); return 1u;
        case 0x002E99BCu: bb_th2low_002E99BC(cpu, mem); return 1u;
        case 0x002E99BEu: bb_th2low_002E99BE(cpu, mem); return 2u;
        case 0x002E99C0u: bb_th2low_002E99C0(cpu, mem); return 1u;
        case 0x002E99C2u: bb_th2low_002E99C2(cpu, mem); return 2u;
        case 0x002E99C4u: bb_th2low_002E99C4(cpu, mem); return 1u;
        case 0x002E99C6u: bb_th2low_002E99C6(cpu, mem); return 8u;
        case 0x002E99D6u: bb_th2low_002E99D6(cpu, mem); return 8u;
        case 0x002E99E6u: bb_th2low_002E99E6(cpu, mem); return 8u;
        case 0x002E99F6u: bb_th2low_002E99F6(cpu, mem); return 8u;
        case 0x002E9A06u: bb_th2low_002E9A06(cpu, mem); return 2u;
        case 0x002E9A54u: bb_th2low_002E9A54(cpu, mem); return 9u;
        case 0x002E9A66u: bb_th2low_002E9A66(cpu, mem); return 8u;
        case 0x002E9A76u: bb_th2low_002E9A76(cpu, mem); return 8u;
        case 0x002E9A86u: bb_th2low_002E9A86(cpu, mem); return 8u;
        case 0x002E9A96u: bb_th2low_002E9A96(cpu, mem); return 8u;
        case 0x002E9AA6u: bb_th2low_002E9AA6(cpu, mem); return 8u;
        case 0x002E9AB6u: bb_th2low_002E9AB6(cpu, mem); return 8u;
        case 0x002E9AC6u: bb_th2low_002E9AC6(cpu, mem); return 8u;
        case 0x002E9AD6u: bb_th2low_002E9AD6(cpu, mem); return 8u;
        case 0x002E9AE6u: bb_th2low_002E9AE6(cpu, mem); return 8u;
        case 0x002E9AF6u: bb_th2low_002E9AF6(cpu, mem); return 9u;
        case 0x002E9B08u: bb_th2low_002E9B08(cpu, mem); return 8u;
        case 0x002E9B18u: bb_th2low_002E9B18(cpu, mem); return 8u;
        case 0x002E9B28u: bb_th2low_002E9B28(cpu, mem); return 2u;
        case 0x002E9B2Cu: bb_th2low_002E9B2C(cpu, mem); return 1u;
        case 0x002E9B2Eu: bb_th2low_002E9B2E(cpu, mem); return 1u;
        case 0x002E9B30u: bb_th2low_002E9B30(cpu, mem); return 2u;
        case 0x002E9B32u: bb_th2low_002E9B32(cpu, mem); return 1u;
        case 0x002E9B34u: bb_th2low_002E9B34(cpu, mem); return 1u;
        case 0x002E9B36u: bb_th2low_002E9B36(cpu, mem); return 1u;
        case 0x002E9B38u: bb_th2low_002E9B38(cpu, mem); return 1u;
        case 0x002E9B3Au: bb_th2low_002E9B3A(cpu, mem); return 1u;
        case 0x002E9B3Cu: bb_th2low_002E9B3C(cpu, mem); return 2u;
        case 0x002E9B3Eu: bb_th2low_002E9B3E(cpu, mem); return 1u;
        case 0x002E9B40u: bb_th2low_002E9B40(cpu, mem); return 1u;
        case 0x002E9B42u: bb_th2low_002E9B42(cpu, mem); return 1u;
        case 0x002E9B44u: bb_th2low_002E9B44(cpu, mem); return 1u;
        case 0x002E9B46u: bb_th2low_002E9B46(cpu, mem); return 1u;
        case 0x002E9B48u: bb_th2low_002E9B48(cpu, mem); return 1u;
        case 0x002E9B4Au: bb_th2low_002E9B4A(cpu, mem); return 1u;
        case 0x002E9B4Cu: bb_th2low_002E9B4C(cpu, mem); return 1u;
        case 0x002E9B4Eu: bb_th2low_002E9B4E(cpu, mem); return 1u;
        case 0x002E9B50u: bb_th2low_002E9B50(cpu, mem); return 1u;
        case 0x002E9B52u: bb_th2low_002E9B52(cpu, mem); return 1u;
        case 0x002E9B54u: bb_th2low_002E9B54(cpu, mem); return 1u;
        case 0x002E9B56u: bb_th2low_002E9B56(cpu, mem); return 1u;
        case 0x002E9B58u: bb_th2low_002E9B58(cpu, mem); return 4u;
        case 0x002E9B60u: bb_th2low_002E9B60(cpu, mem); return 3u;
        case 0x002E9B66u: bb_th2low_002E9B66(cpu, mem); return 3u;
        case 0x002E9B6Cu: bb_th2low_002E9B6C(cpu, mem); return 2u;
        case 0x002E9B70u: bb_th2low_002E9B70(cpu, mem); return 13u;
        case 0x002E9BE8u: bb_th2low_002E9BE8(cpu, mem); return 3u;
        case 0x002E9BEEu: bb_th2low_002E9BEE(cpu, mem); return 5u;
        case 0x002E9BF8u: bb_th2low_002E9BF8(cpu, mem); return 3u;
        case 0x002E9BFEu: bb_th2low_002E9BFE(cpu, mem); return 4u;
        case 0x002E9C06u: bb_th2low_002E9C06(cpu, mem); return 14u;
        case 0x002E9C22u: bb_th2low_002E9C22(cpu, mem); return 1u;
        case 0x002E9C24u: bb_th2low_002E9C24(cpu, mem); return 1u;
        case 0x002E9C26u: bb_th2low_002E9C26(cpu, mem); return 1u;
        case 0x002E9C28u: bb_th2low_002E9C28(cpu, mem); return 1u;
        case 0x002E9C2Au: bb_th2low_002E9C2A(cpu, mem); return 3u;
        case 0x002E9C30u: bb_th2low_002E9C30(cpu, mem); return 1u;
        case 0x002E9C32u: bb_th2low_002E9C32(cpu, mem); return 1u;
        case 0x002E9C34u: bb_th2low_002E9C34(cpu, mem); return 1u;
        case 0x002E9C36u: bb_th2low_002E9C36(cpu, mem); return 2u;
        case 0x002E9C38u: bb_th2low_002E9C38(cpu, mem); return 1u;
        case 0x002E9C3Au: bb_th2low_002E9C3A(cpu, mem); return 1u;
        case 0x002E9C3Cu: bb_th2low_002E9C3C(cpu, mem); return 2u;
        case 0x002E9C3Eu: bb_th2low_002E9C3E(cpu, mem); return 1u;
        case 0x002E9C40u: bb_th2low_002E9C40(cpu, mem); return 1u;
        case 0x002E9C42u: bb_th2low_002E9C42(cpu, mem); return 1u;
        case 0x002E9C44u: bb_th2low_002E9C44(cpu, mem); return 1u;
        case 0x002E9C46u: bb_th2low_002E9C46(cpu, mem); return 1u;
        case 0x002E9C48u: bb_th2low_002E9C48(cpu, mem); return 1u;
        case 0x002E9C4Au: bb_th2low_002E9C4A(cpu, mem); return 1u;
        case 0x002E9C4Cu: bb_th2low_002E9C4C(cpu, mem); return 1u;
        case 0x002E9C4Eu: bb_th2low_002E9C4E(cpu, mem); return 1u;
        case 0x002E9C50u: bb_th2low_002E9C50(cpu, mem); return 2u;
        case 0x002E9C52u: bb_th2low_002E9C52(cpu, mem); return 60u;
        case 0x002EAEA0u: bb_th2low_002EAEA0(cpu, mem); return 1u;
        case 0x002EAEA2u: bb_th2low_002EAEA2(cpu, mem); return 1u;
        case 0x002EAEA4u: bb_th2low_002EAEA4(cpu, mem); return 1u;
        case 0x002EAEA6u: bb_th2low_002EAEA6(cpu, mem); return 1u;
        case 0x002EAEA8u: bb_th2low_002EAEA8(cpu, mem); return 1u;
        case 0x002EAEAAu: bb_th2low_002EAEAA(cpu, mem); return 2u;
        case 0x002EAEACu: bb_th2low_002EAEAC(cpu, mem); return 1u;
        case 0x002EAEAEu: bb_th2low_002EAEAE(cpu, mem); return 1u;
        case 0x002EAEB0u: bb_th2low_002EAEB0(cpu, mem); return 1u;
        case 0x002EAEB2u: bb_th2low_002EAEB2(cpu, mem); return 1u;
        case 0x002EAEB4u: bb_th2low_002EAEB4(cpu, mem); return 1u;
        case 0x002EAEB6u: bb_th2low_002EAEB6(cpu, mem); return 1u;
        case 0x002EAEB8u: bb_th2low_002EAEB8(cpu, mem); return 1u;
        case 0x002EAEBAu: bb_th2low_002EAEBA(cpu, mem); return 1u;
        case 0x002EAEBCu: bb_th2low_002EAEBC(cpu, mem); return 1u;
        case 0x002EAEBEu: bb_th2low_002EAEBE(cpu, mem); return 1u;
        case 0x002EAEC0u: bb_th2low_002EAEC0(cpu, mem); return 1u;
        case 0x002EAEC2u: bb_th2low_002EAEC2(cpu, mem); return 1u;
        case 0x002EAEC4u: bb_th2low_002EAEC4(cpu, mem); return 1u;
        case 0x002EAEC6u: bb_th2low_002EAEC6(cpu, mem); return 1u;
        case 0x002EAEC8u: bb_th2low_002EAEC8(cpu, mem); return 1u;
        case 0x002EAECAu: bb_th2low_002EAECA(cpu, mem); return 1u;
        case 0x002EAECCu: bb_th2low_002EAECC(cpu, mem); return 2u;
        case 0x002EAECEu: bb_th2low_002EAECE(cpu, mem); return 1u;
        case 0x002EAED0u: bb_th2low_002EAED0(cpu, mem); return 1u;
        case 0x002EAED2u: bb_th2low_002EAED2(cpu, mem); return 1u;
        case 0x002EAED4u: bb_th2low_002EAED4(cpu, mem); return 1u;
        case 0x002EAED6u: bb_th2low_002EAED6(cpu, mem); return 1u;
        case 0x002EAED8u: bb_th2low_002EAED8(cpu, mem); return 5u;
        case 0x002EAEE2u: bb_th2low_002EAEE2(cpu, mem); return 1u;
        case 0x002EAEE4u: bb_th2low_002EAEE4(cpu, mem); return 1u;
        case 0x002EAEE6u: bb_th2low_002EAEE6(cpu, mem); return 1u;
        case 0x002EAEE8u: bb_th2low_002EAEE8(cpu, mem); return 1u;
        case 0x002EAEEAu: bb_th2low_002EAEEA(cpu, mem); return 1u;
        case 0x002EAEECu: bb_th2low_002EAEEC(cpu, mem); return 1u;
        case 0x002EAEEEu: bb_th2low_002EAEEE(cpu, mem); return 1u;
        case 0x002EAEF0u: bb_th2low_002EAEF0(cpu, mem); return 1u;
        case 0x002EAEF2u: bb_th2low_002EAEF2(cpu, mem); return 1u;
        case 0x002EAEF4u: bb_th2low_002EAEF4(cpu, mem); return 1u;
        case 0x002EAEF6u: bb_th2low_002EAEF6(cpu, mem); return 1u;
        case 0x002EAEF8u: bb_th2low_002EAEF8(cpu, mem); return 1u;
        case 0x002EAEFAu: bb_th2low_002EAEFA(cpu, mem); return 1u;
        case 0x002EAEFCu: bb_th2low_002EAEFC(cpu, mem); return 1u;
        case 0x002EAEFEu: bb_th2low_002EAEFE(cpu, mem); return 1u;
        case 0x002EAF00u: bb_th2low_002EAF00(cpu, mem); return 1u;
        case 0x002EAF02u: bb_th2low_002EAF02(cpu, mem); return 1u;
        case 0x002EAF04u: bb_th2low_002EAF04(cpu, mem); return 1u;
        case 0x002EAF06u: bb_th2low_002EAF06(cpu, mem); return 1u;
        case 0x002EAF08u: bb_th2low_002EAF08(cpu, mem); return 1u;
        case 0x002EAF0Au: bb_th2low_002EAF0A(cpu, mem); return 1u;
        case 0x002EAF0Cu: bb_th2low_002EAF0C(cpu, mem); return 1u;
        case 0x002EAF0Eu: bb_th2low_002EAF0E(cpu, mem); return 1u;
        case 0x002EAF10u: bb_th2low_002EAF10(cpu, mem); return 1u;
        case 0x002EAF12u: bb_th2low_002EAF12(cpu, mem); return 1u;
        case 0x002EAF14u: bb_th2low_002EAF14(cpu, mem); return 1u;
        case 0x002EAF16u: bb_th2low_002EAF16(cpu, mem); return 1u;
        case 0x002EAF18u: bb_th2low_002EAF18(cpu, mem); return 1u;
        case 0x002EAF1Au: bb_th2low_002EAF1A(cpu, mem); return 1u;
        case 0x002EAF1Cu: bb_th2low_002EAF1C(cpu, mem); return 1u;
        case 0x002EAF1Eu: bb_th2low_002EAF1E(cpu, mem); return 1u;
        case 0x002EAF20u: bb_th2low_002EAF20(cpu, mem); return 1u;
        case 0x002EAF22u: bb_th2low_002EAF22(cpu, mem); return 1u;
        case 0x002EAF24u: bb_th2low_002EAF24(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
