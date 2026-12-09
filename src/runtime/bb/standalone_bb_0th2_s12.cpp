// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06009CB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06009D7Au))));
    state.pc = 0x06009CB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06009CB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06009D50u : 0x06009CB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 1;
    state.pc = 0x06009CB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06009D84u);
    state.pc = 0x06009CBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 63;
    state.pc = 0x06009CBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x06009D80u);
    state.pc = 0x06009CBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 99;
    state.pc = 0x06009CC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009D88u);
    state.pc = 0x06009CC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[5]));
    state.pc = 0x06009CC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009D8Cu);
    state.pc = 0x06009CC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x06009CC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[3]);
    state.pc = 0x06009CCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009D90u);
    state.pc = 0x06009CCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009D98u);
    state.pc = 0x06009CCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06009CD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06009D94u);
    state.pc = 0x06009CD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06009CD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06009CD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009D9Cu);
    state.pc = 0x06009CD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06009DA0u);
    state.pc = 0x06009CDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06009CDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[5]));
    state.pc = 0x06009CDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 3;
    state.pc = 0x06009CE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009DA4u);
    state.pc = 0x06009CE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06009CE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009DA8u);
    state.pc = 0x06009CE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06009CE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06009DACu);
    state.pc = 0x06009CEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06009CECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009DB0u);
    state.pc = 0x06009CEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06009CF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009DB4u);
    state.pc = 0x06009CF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06009CF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06009DB8u);
    state.pc = 0x06009CF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 10;
    state.pc = 0x06009CF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06009DBCu);
    state.pc = 0x06009CFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[6];
    state.pc = 0x06009CFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[6];
    state.pc = 0x06009CFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009CFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (6));
    state.pc = 0x06009D00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[0]);
    state.pc = 0x06009D02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[6] = 7;
    state.pc = branch_taken ? 0x06009D22u : 0x06009D06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 7;
    state.pc = 0x06009D06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[7]));
    state.pc = 0x06009D08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[6]));
    state.pc = 0x06009D0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x06009D0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[7]));
    state.pc = 0x06009D0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x06009D10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[6]));
    state.pc = 0x06009D12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x06009D14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[7]));
    state.pc = 0x06009D16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x06009D18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[6]));
    state.pc = 0x06009D1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x06009D1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[0]);
    state.pc = 0x06009D1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = branch_taken ? 0x06009D06u : 0x06009D22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x06009D22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 100;
    state.pc = 0x06009D24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009DC0u);
    state.pc = 0x06009D26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.pc = 0x06009D28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.pr = 0x06009D2Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06009D2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009DC4u);
    state.pc = 0x06009D2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 116;
    state.pc = 0x06009D30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x06009D32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.pc = 0x06009D34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.pr = 0x06009D38u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06009D38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06009DC8u);
    state.pc = 0x06009D3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 120;
    state.pc = 0x06009D3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x06009D3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 118;
    state.pc = 0x06009D40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06009D42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 0;
    state.pr = 0x06009D46u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x06009D46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06009D48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06009D4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009DCCu);
    state.pc = 0x06009D4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06009D50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x06009D58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = mem.read32(0x06009DD0u);
    state.pc = 0x06009D5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06009D5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06009D5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[7];
    state.pc = 0x06009D60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x06009DD4u);
    state.pc = 0x06009D62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[5];
    state.pc = 0x06009D64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06009DD8u);
    state.pc = 0x06009D66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06009D68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x06009D6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[5];
    state.pc = 0x06009D6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06009D6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[7];
    state.pc = 0x06009D70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.macl);
    state.pc = 0x06009D72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(state.r[8]) + (64));
    state.pc = 0x06009D74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.pc = 0x06009D76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 32;
    state.pc = 0x06009E04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009D78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 32;
    state.pc = 0x06009D7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[2];
    state.pc = 0x06009DDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[12] & 1);
    state.r[12] >>= 1;
    state.pc = 0x06009DE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = state.r[4] * state.r[14];
    state.pc = 0x06009DE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-2));
    state.pc = 0x06009DE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.macl;
    state.pc = 0x06009DE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (1));
    state.pc = 0x06009DE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = state.r[1] * state.r[14];
    state.pc = 0x06009DEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[1];
    state.pc = 0x06009DECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[6];
    state.pc = 0x06009DEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= state.r[12];
    state.pc = 0x06009DF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.macl;
    state.pc = 0x06009DF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x06009DF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] >>= 1;
    state.pc = 0x06009DF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[4];
    state.pc = 0x06009DF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] &= state.r[6];
    state.pc = 0x06009DFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] |= state.r[0];
    state.pc = 0x06009DFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = 0x06009DFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009DFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06009DDEu : 0x06009E00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13], state.r[12]);
    state.pc = 0x06009E02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (4));
    state.pc = 0x06009E04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[13] > state.r[8]);
    state.pc = 0x06009E06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06009DDCu : 0x06009E08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06009F34u))));
    state.pc = 0x06009E0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[7];
    state.pc = 0x06009E0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (64));
    state.pc = 0x06009E0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[7];
    state.pc = 0x06009E10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x06009E12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 17;
    state.pc = 0x06009E14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x06009E16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[3];
    state.pc = 0x06009E18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[3]);
    state.pc = 0x06009E1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (4));
    state.pc = 0x06009E1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[3]);
    state.pc = 0x06009E1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] >>= 8;
    state.pc = 0x06009E20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[2]);
    state.pc = 0x06009E22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[1] & 1);
    state.r[1] >>= 1;
    state.pc = 0x06009E24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 16;
    state.pc = 0x06009E26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x06009E28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x06009E2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x06009E2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.pc = 0x06009E2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] ^= state.r[0];
    state.pc = 0x06009E30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[7] + 60);
    state.pc = 0x06009E32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] ^= state.r[0];
    state.pc = 0x06009E34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06009E36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0], state.r[1]);
    state.pc = 0x06009E38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x06009E3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 4);
    state.pc = 0x06009E3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[5]);
    state.pc = 0x06009E3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[14];
    state.pc = 0x06009E40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[6]);
    state.pc = 0x06009E42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 16;
    state.pc = 0x06009E44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[4]);
    state.pc = 0x06009E46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    state.pc = 0x06009E48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x06009E4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06009E4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06009E4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06009E50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x06009E52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] >>= 8;
    state.pc = 0x06009E54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] >>= 1;
    state.pc = 0x06009E56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] ^= state.r[2];
    state.pc = 0x06009E58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] ^= state.r[1];
    state.pc = 0x06009E5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (1));
    state.pc = 0x06009E5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[7], state.r[3]);
    state.pc = 0x06009E5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (4));
    state.pc = 0x06009E60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[5]);
    state.pc = 0x06009E62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (4));
    state.pc = 0x06009E64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[6]);
    state.pc = 0x06009E66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[14];
    state.pc = 0x06009E68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x06009E6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 16;
    state.pc = 0x06009E6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06009E6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06009E70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06009E72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x06009E74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] >>= 8;
    state.pc = 0x06009E76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] >>= 1;
    state.pc = 0x06009E78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] ^= state.r[2];
    state.pc = 0x06009E7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (1));
    state.pc = 0x06009E7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[4]);
    state.pc = 0x06009E7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (4));
    state.pc = 0x06009E80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] ^= state.r[1];
    state.pc = 0x06009E82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (4));
    state.pc = 0x06009E84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[7], state.r[3]);
    state.pc = 0x06009E86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    state.pc = 0x06009E88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[6]);
    state.pc = 0x06009E8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[14];
    state.pc = 0x06009E8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[4]);
    state.pc = 0x06009E8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] >>= 8;
    state.pc = 0x06009E90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[5]);
    state.pc = 0x06009E92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (4));
    state.pc = 0x06009E94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x06009E96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 16;
    state.pc = 0x06009E98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06009E9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06009E9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06009E9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009E9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x06009EA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] >>= 1;
    state.pc = 0x06009EA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] ^= state.r[2];
    state.pc = 0x06009EA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] ^= state.r[1];
    state.pc = 0x06009EA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (1));
    state.pc = 0x06009EA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[7], state.r[3]);
    state.pc = 0x06009EAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (4));
    state.pc = 0x06009EACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) > static_cast<int32_t>(state.r[13]));
    state.pc = 0x06009EAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    state.pc = branch_taken ? 0x06009E3Cu : 0x06009EB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    state.pc = 0x06009EB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06009EB6u;
    state.pc = 0x06009ECEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06009EB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06009EBAu;
    state.pc = 0x06009ECEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06009EBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009F3Cu);
    state.pc = 0x06009EBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[13]);
    state.pc = 0x06009EBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x06009EC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06009EC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06009EC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06009EC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06009EC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009EC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06009ECAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009ECA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009ECC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06009ECEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A1AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600A1E8u);
    state.pc = 0x0600A1AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A1AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A1B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600A1B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600A978u);
    state.pc = 0x0600A8A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[3]);
    state.pc = 0x0600A8AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[7] = 1;
    state.pc = branch_taken ? 0x0600A8B4u : 0x0600A8AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 1;
    state.pc = 0x0600A8AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600A97Cu);
    state.pc = 0x0600A8B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[1]);
    state.pc = 0x0600A8B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600A8D8u : 0x0600A8B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600A980u);
    state.pc = 0x0600A8B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[3]);
    state.pc = 0x0600A8B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600A8C0u : 0x0600A8BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600A984u);
    state.pc = 0x0600A8BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[1]);
    state.pc = 0x0600A8BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600A8D8u : 0x0600A8C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600A978u);
    state.pc = 0x0600A8C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] >= state.r[3]);
    state.pc = 0x0600A8C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600A8CCu : 0x0600A8C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600A97Cu);
    state.set_t(state.r[5] >= state.r[1]);
    state.pc = (!state.get_t()) ? 0x0600A8D8u : 0x0600A8CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600A980u);
    state.pc = 0x0600A8CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] >= state.r[3]);
    state.pc = 0x0600A8D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600A956u : 0x0600A8D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600A984u);
    state.pc = 0x0600A8D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] >= state.r[1]);
    state.pc = 0x0600A8D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600A956u : 0x0600A8D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600A988u);
    state.pc = 0x0600A8DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x0600A8DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0600A8DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 3;
    state.pc = 0x0600A8E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x0600A8E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[2]) == 0);
    state.pc = 0x0600A8E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600A90Eu : 0x0600A8E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[4];
    state.pc = 0x0600A8E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[2]) == 0);
    state.pc = 0x0600A8EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600A90Eu : 0x0600A8ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[6];
    state.pc = 0x0600A8EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[2]) == 0);
    state.pc = 0x0600A8F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600A90Eu : 0x0600A8F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[5];
    state.pc = 0x0600A8F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x0600A8F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[6] > state.r[3]);
    state.pc = 0x0600A8F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[5] = state.r[4];
    state.pc = branch_taken ? 0x0600A95Eu : 0x0600A8FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[4];
    state.pc = 0x0600A8FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[7]);
    state.r[7] += 4;
    state.pc = 0x0600A8FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A8FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-4));
    state.pc = 0x0600A900u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A900(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5], state.r[3]);
    state.pc = 0x0600A902u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A902(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    state.pc = 0x0600A904u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A904(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[6] > state.r[2]);
    state.pc = 0x0600A906u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A906(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    state.pc = branch_taken ? 0x0600A8FCu : 0x0600A90Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A908(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    state.pc = 0x0600A90Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A90A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600A95Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A90C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600A90Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A90E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.set_t((state.r[3] & state.r[7]) == 0);
    state.pc = (!state.get_t()) ? 0x0600A93Au : 0x0600A914u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A914(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.set_t((state.r[2] & state.r[7]) == 0);
    state.pc = (!state.get_t()) ? 0x0600A93Au : 0x0600A91Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A91A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[6];
    state.set_t((state.r[3] & state.r[7]) == 0);
    state.pc = (!state.get_t()) ? 0x0600A93Au : 0x0600A920u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A920(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.set_t(state.r[6] > state.r[3]);
    const bool branch_taken = !state.get_t();
    state.r[7] = state.r[4];
    state.pc = branch_taken ? 0x0600A95Eu : 0x0600A928u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A928(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.r[5] += 2;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-2));
    mem.write16(state.r[7], static_cast<uint16_t>(state.r[3]));
    state.r[2] = 0;
    state.set_t(state.r[6] > state.r[2]);
    const bool branch_taken = state.get_t();
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (2));
    state.pc = branch_taken ? 0x0600A928u : 0x0600A936u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A936(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600A95Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A93A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[5];
    state.r[3] = 0;
    state.set_t(state.r[6] > state.r[3]);
    const bool branch_taken = !state.get_t();
    state.r[5] = state.r[4];
    state.pc = branch_taken ? 0x0600A95Eu : 0x0600A944u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A944(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[7]))));
    state.r[7] += 1;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[3]));
    state.r[2] = 0;
    state.set_t(state.r[6] > state.r[2]);
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = branch_taken ? 0x0600A944u : 0x0600A952u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A952(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600A95Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A956(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600A988u);
    state.pc = 0x0600A958u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A958(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600A98Cu);
    state.pc = 0x0600A95Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A95A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[7]));
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A95C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[7]));
    state.pc = 0x0600A95Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A95E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A960(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.r[3] = mem.read32(0x0600A988u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0600A970u : 0x0600A96Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A994(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0600A996u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A996(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 101;
    state.pc = 0x0600A998u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A998(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AA7Cu);
    state.pc = 0x0600A99Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A99A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = -1;
    state.pc = 0x0600A99Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A99C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600AA80u);
    state.pc = 0x0600A99Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A99E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 0;
    state.pc = 0x0600A9A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0600A9A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0600A9A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x0600A9A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x0600A9A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x0600A9AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x0600A9ACu;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s12(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06009CB0u: bb_0th2_06009CB0(cpu, mem); return 1u;
        case 0x06009CB2u: bb_0th2_06009CB2(cpu, mem); return 1u;
        case 0x06009CB4u: bb_0th2_06009CB4(cpu, mem); return 1u;
        case 0x06009CB6u: bb_0th2_06009CB6(cpu, mem); return 1u;
        case 0x06009CB8u: bb_0th2_06009CB8(cpu, mem); return 1u;
        case 0x06009CBAu: bb_0th2_06009CBA(cpu, mem); return 1u;
        case 0x06009CBCu: bb_0th2_06009CBC(cpu, mem); return 1u;
        case 0x06009CBEu: bb_0th2_06009CBE(cpu, mem); return 1u;
        case 0x06009CC0u: bb_0th2_06009CC0(cpu, mem); return 1u;
        case 0x06009CC2u: bb_0th2_06009CC2(cpu, mem); return 1u;
        case 0x06009CC4u: bb_0th2_06009CC4(cpu, mem); return 1u;
        case 0x06009CC6u: bb_0th2_06009CC6(cpu, mem); return 1u;
        case 0x06009CC8u: bb_0th2_06009CC8(cpu, mem); return 1u;
        case 0x06009CCAu: bb_0th2_06009CCA(cpu, mem); return 1u;
        case 0x06009CCCu: bb_0th2_06009CCC(cpu, mem); return 1u;
        case 0x06009CCEu: bb_0th2_06009CCE(cpu, mem); return 1u;
        case 0x06009CD0u: bb_0th2_06009CD0(cpu, mem); return 1u;
        case 0x06009CD2u: bb_0th2_06009CD2(cpu, mem); return 1u;
        case 0x06009CD4u: bb_0th2_06009CD4(cpu, mem); return 1u;
        case 0x06009CD6u: bb_0th2_06009CD6(cpu, mem); return 1u;
        case 0x06009CD8u: bb_0th2_06009CD8(cpu, mem); return 1u;
        case 0x06009CDAu: bb_0th2_06009CDA(cpu, mem); return 1u;
        case 0x06009CDCu: bb_0th2_06009CDC(cpu, mem); return 1u;
        case 0x06009CDEu: bb_0th2_06009CDE(cpu, mem); return 1u;
        case 0x06009CE0u: bb_0th2_06009CE0(cpu, mem); return 1u;
        case 0x06009CE2u: bb_0th2_06009CE2(cpu, mem); return 1u;
        case 0x06009CE4u: bb_0th2_06009CE4(cpu, mem); return 1u;
        case 0x06009CE6u: bb_0th2_06009CE6(cpu, mem); return 1u;
        case 0x06009CE8u: bb_0th2_06009CE8(cpu, mem); return 1u;
        case 0x06009CEAu: bb_0th2_06009CEA(cpu, mem); return 1u;
        case 0x06009CECu: bb_0th2_06009CEC(cpu, mem); return 1u;
        case 0x06009CEEu: bb_0th2_06009CEE(cpu, mem); return 1u;
        case 0x06009CF0u: bb_0th2_06009CF0(cpu, mem); return 1u;
        case 0x06009CF2u: bb_0th2_06009CF2(cpu, mem); return 1u;
        case 0x06009CF4u: bb_0th2_06009CF4(cpu, mem); return 1u;
        case 0x06009CF6u: bb_0th2_06009CF6(cpu, mem); return 1u;
        case 0x06009CF8u: bb_0th2_06009CF8(cpu, mem); return 1u;
        case 0x06009CFAu: bb_0th2_06009CFA(cpu, mem); return 1u;
        case 0x06009CFCu: bb_0th2_06009CFC(cpu, mem); return 1u;
        case 0x06009CFEu: bb_0th2_06009CFE(cpu, mem); return 1u;
        case 0x06009D00u: bb_0th2_06009D00(cpu, mem); return 1u;
        case 0x06009D02u: bb_0th2_06009D02(cpu, mem); return 2u;
        case 0x06009D04u: bb_0th2_06009D04(cpu, mem); return 1u;
        case 0x06009D06u: bb_0th2_06009D06(cpu, mem); return 1u;
        case 0x06009D08u: bb_0th2_06009D08(cpu, mem); return 1u;
        case 0x06009D0Au: bb_0th2_06009D0A(cpu, mem); return 1u;
        case 0x06009D0Cu: bb_0th2_06009D0C(cpu, mem); return 1u;
        case 0x06009D0Eu: bb_0th2_06009D0E(cpu, mem); return 1u;
        case 0x06009D10u: bb_0th2_06009D10(cpu, mem); return 1u;
        case 0x06009D12u: bb_0th2_06009D12(cpu, mem); return 1u;
        case 0x06009D14u: bb_0th2_06009D14(cpu, mem); return 1u;
        case 0x06009D16u: bb_0th2_06009D16(cpu, mem); return 1u;
        case 0x06009D18u: bb_0th2_06009D18(cpu, mem); return 1u;
        case 0x06009D1Au: bb_0th2_06009D1A(cpu, mem); return 1u;
        case 0x06009D1Cu: bb_0th2_06009D1C(cpu, mem); return 1u;
        case 0x06009D1Eu: bb_0th2_06009D1E(cpu, mem); return 2u;
        case 0x06009D20u: bb_0th2_06009D20(cpu, mem); return 1u;
        case 0x06009D22u: bb_0th2_06009D22(cpu, mem); return 1u;
        case 0x06009D24u: bb_0th2_06009D24(cpu, mem); return 1u;
        case 0x06009D26u: bb_0th2_06009D26(cpu, mem); return 1u;
        case 0x06009D28u: bb_0th2_06009D28(cpu, mem); return 2u;
        case 0x06009D2Au: bb_0th2_06009D2A(cpu, mem); return 1u;
        case 0x06009D2Cu: bb_0th2_06009D2C(cpu, mem); return 1u;
        case 0x06009D2Eu: bb_0th2_06009D2E(cpu, mem); return 1u;
        case 0x06009D30u: bb_0th2_06009D30(cpu, mem); return 1u;
        case 0x06009D32u: bb_0th2_06009D32(cpu, mem); return 1u;
        case 0x06009D34u: bb_0th2_06009D34(cpu, mem); return 2u;
        case 0x06009D36u: bb_0th2_06009D36(cpu, mem); return 1u;
        case 0x06009D38u: bb_0th2_06009D38(cpu, mem); return 1u;
        case 0x06009D3Au: bb_0th2_06009D3A(cpu, mem); return 1u;
        case 0x06009D3Cu: bb_0th2_06009D3C(cpu, mem); return 1u;
        case 0x06009D3Eu: bb_0th2_06009D3E(cpu, mem); return 1u;
        case 0x06009D40u: bb_0th2_06009D40(cpu, mem); return 1u;
        case 0x06009D42u: bb_0th2_06009D42(cpu, mem); return 2u;
        case 0x06009D44u: bb_0th2_06009D44(cpu, mem); return 1u;
        case 0x06009D46u: bb_0th2_06009D46(cpu, mem); return 1u;
        case 0x06009D48u: bb_0th2_06009D48(cpu, mem); return 1u;
        case 0x06009D4Au: bb_0th2_06009D4A(cpu, mem); return 1u;
        case 0x06009D4Cu: bb_0th2_06009D4C(cpu, mem); return 2u;
        case 0x06009D4Eu: bb_0th2_06009D4E(cpu, mem); return 1u;
        case 0x06009D50u: bb_0th2_06009D50(cpu, mem); return 3u;
        case 0x06009D56u: bb_0th2_06009D56(cpu, mem); return 1u;
        case 0x06009D58u: bb_0th2_06009D58(cpu, mem); return 1u;
        case 0x06009D5Au: bb_0th2_06009D5A(cpu, mem); return 1u;
        case 0x06009D5Cu: bb_0th2_06009D5C(cpu, mem); return 1u;
        case 0x06009D5Eu: bb_0th2_06009D5E(cpu, mem); return 1u;
        case 0x06009D60u: bb_0th2_06009D60(cpu, mem); return 1u;
        case 0x06009D62u: bb_0th2_06009D62(cpu, mem); return 1u;
        case 0x06009D64u: bb_0th2_06009D64(cpu, mem); return 1u;
        case 0x06009D66u: bb_0th2_06009D66(cpu, mem); return 1u;
        case 0x06009D68u: bb_0th2_06009D68(cpu, mem); return 1u;
        case 0x06009D6Au: bb_0th2_06009D6A(cpu, mem); return 1u;
        case 0x06009D6Cu: bb_0th2_06009D6C(cpu, mem); return 1u;
        case 0x06009D6Eu: bb_0th2_06009D6E(cpu, mem); return 1u;
        case 0x06009D70u: bb_0th2_06009D70(cpu, mem); return 1u;
        case 0x06009D72u: bb_0th2_06009D72(cpu, mem); return 1u;
        case 0x06009D74u: bb_0th2_06009D74(cpu, mem); return 1u;
        case 0x06009D76u: bb_0th2_06009D76(cpu, mem); return 2u;
        case 0x06009D78u: bb_0th2_06009D78(cpu, mem); return 1u;
        case 0x06009DDCu: bb_0th2_06009DDC(cpu, mem); return 1u;
        case 0x06009DDEu: bb_0th2_06009DDE(cpu, mem); return 1u;
        case 0x06009DE0u: bb_0th2_06009DE0(cpu, mem); return 1u;
        case 0x06009DE2u: bb_0th2_06009DE2(cpu, mem); return 1u;
        case 0x06009DE4u: bb_0th2_06009DE4(cpu, mem); return 1u;
        case 0x06009DE6u: bb_0th2_06009DE6(cpu, mem); return 1u;
        case 0x06009DE8u: bb_0th2_06009DE8(cpu, mem); return 1u;
        case 0x06009DEAu: bb_0th2_06009DEA(cpu, mem); return 1u;
        case 0x06009DECu: bb_0th2_06009DEC(cpu, mem); return 1u;
        case 0x06009DEEu: bb_0th2_06009DEE(cpu, mem); return 1u;
        case 0x06009DF0u: bb_0th2_06009DF0(cpu, mem); return 1u;
        case 0x06009DF2u: bb_0th2_06009DF2(cpu, mem); return 1u;
        case 0x06009DF4u: bb_0th2_06009DF4(cpu, mem); return 1u;
        case 0x06009DF6u: bb_0th2_06009DF6(cpu, mem); return 1u;
        case 0x06009DF8u: bb_0th2_06009DF8(cpu, mem); return 1u;
        case 0x06009DFAu: bb_0th2_06009DFA(cpu, mem); return 1u;
        case 0x06009DFCu: bb_0th2_06009DFC(cpu, mem); return 1u;
        case 0x06009DFEu: bb_0th2_06009DFE(cpu, mem); return 1u;
        case 0x06009E00u: bb_0th2_06009E00(cpu, mem); return 1u;
        case 0x06009E02u: bb_0th2_06009E02(cpu, mem); return 1u;
        case 0x06009E04u: bb_0th2_06009E04(cpu, mem); return 1u;
        case 0x06009E06u: bb_0th2_06009E06(cpu, mem); return 1u;
        case 0x06009E08u: bb_0th2_06009E08(cpu, mem); return 1u;
        case 0x06009E0Au: bb_0th2_06009E0A(cpu, mem); return 1u;
        case 0x06009E0Cu: bb_0th2_06009E0C(cpu, mem); return 1u;
        case 0x06009E0Eu: bb_0th2_06009E0E(cpu, mem); return 1u;
        case 0x06009E10u: bb_0th2_06009E10(cpu, mem); return 1u;
        case 0x06009E12u: bb_0th2_06009E12(cpu, mem); return 1u;
        case 0x06009E14u: bb_0th2_06009E14(cpu, mem); return 1u;
        case 0x06009E16u: bb_0th2_06009E16(cpu, mem); return 1u;
        case 0x06009E18u: bb_0th2_06009E18(cpu, mem); return 1u;
        case 0x06009E1Au: bb_0th2_06009E1A(cpu, mem); return 1u;
        case 0x06009E1Cu: bb_0th2_06009E1C(cpu, mem); return 1u;
        case 0x06009E1Eu: bb_0th2_06009E1E(cpu, mem); return 1u;
        case 0x06009E20u: bb_0th2_06009E20(cpu, mem); return 1u;
        case 0x06009E22u: bb_0th2_06009E22(cpu, mem); return 1u;
        case 0x06009E24u: bb_0th2_06009E24(cpu, mem); return 1u;
        case 0x06009E26u: bb_0th2_06009E26(cpu, mem); return 1u;
        case 0x06009E28u: bb_0th2_06009E28(cpu, mem); return 1u;
        case 0x06009E2Au: bb_0th2_06009E2A(cpu, mem); return 1u;
        case 0x06009E2Cu: bb_0th2_06009E2C(cpu, mem); return 1u;
        case 0x06009E2Eu: bb_0th2_06009E2E(cpu, mem); return 1u;
        case 0x06009E30u: bb_0th2_06009E30(cpu, mem); return 1u;
        case 0x06009E32u: bb_0th2_06009E32(cpu, mem); return 1u;
        case 0x06009E34u: bb_0th2_06009E34(cpu, mem); return 1u;
        case 0x06009E36u: bb_0th2_06009E36(cpu, mem); return 1u;
        case 0x06009E38u: bb_0th2_06009E38(cpu, mem); return 1u;
        case 0x06009E3Au: bb_0th2_06009E3A(cpu, mem); return 1u;
        case 0x06009E3Cu: bb_0th2_06009E3C(cpu, mem); return 1u;
        case 0x06009E3Eu: bb_0th2_06009E3E(cpu, mem); return 1u;
        case 0x06009E40u: bb_0th2_06009E40(cpu, mem); return 1u;
        case 0x06009E42u: bb_0th2_06009E42(cpu, mem); return 1u;
        case 0x06009E44u: bb_0th2_06009E44(cpu, mem); return 1u;
        case 0x06009E46u: bb_0th2_06009E46(cpu, mem); return 1u;
        case 0x06009E48u: bb_0th2_06009E48(cpu, mem); return 1u;
        case 0x06009E4Au: bb_0th2_06009E4A(cpu, mem); return 1u;
        case 0x06009E4Cu: bb_0th2_06009E4C(cpu, mem); return 1u;
        case 0x06009E4Eu: bb_0th2_06009E4E(cpu, mem); return 1u;
        case 0x06009E50u: bb_0th2_06009E50(cpu, mem); return 1u;
        case 0x06009E52u: bb_0th2_06009E52(cpu, mem); return 1u;
        case 0x06009E54u: bb_0th2_06009E54(cpu, mem); return 1u;
        case 0x06009E56u: bb_0th2_06009E56(cpu, mem); return 1u;
        case 0x06009E58u: bb_0th2_06009E58(cpu, mem); return 1u;
        case 0x06009E5Au: bb_0th2_06009E5A(cpu, mem); return 1u;
        case 0x06009E5Cu: bb_0th2_06009E5C(cpu, mem); return 1u;
        case 0x06009E5Eu: bb_0th2_06009E5E(cpu, mem); return 1u;
        case 0x06009E60u: bb_0th2_06009E60(cpu, mem); return 1u;
        case 0x06009E62u: bb_0th2_06009E62(cpu, mem); return 1u;
        case 0x06009E64u: bb_0th2_06009E64(cpu, mem); return 1u;
        case 0x06009E66u: bb_0th2_06009E66(cpu, mem); return 1u;
        case 0x06009E68u: bb_0th2_06009E68(cpu, mem); return 1u;
        case 0x06009E6Au: bb_0th2_06009E6A(cpu, mem); return 1u;
        case 0x06009E6Cu: bb_0th2_06009E6C(cpu, mem); return 1u;
        case 0x06009E6Eu: bb_0th2_06009E6E(cpu, mem); return 1u;
        case 0x06009E70u: bb_0th2_06009E70(cpu, mem); return 1u;
        case 0x06009E72u: bb_0th2_06009E72(cpu, mem); return 1u;
        case 0x06009E74u: bb_0th2_06009E74(cpu, mem); return 1u;
        case 0x06009E76u: bb_0th2_06009E76(cpu, mem); return 1u;
        case 0x06009E78u: bb_0th2_06009E78(cpu, mem); return 1u;
        case 0x06009E7Au: bb_0th2_06009E7A(cpu, mem); return 1u;
        case 0x06009E7Cu: bb_0th2_06009E7C(cpu, mem); return 1u;
        case 0x06009E7Eu: bb_0th2_06009E7E(cpu, mem); return 1u;
        case 0x06009E80u: bb_0th2_06009E80(cpu, mem); return 1u;
        case 0x06009E82u: bb_0th2_06009E82(cpu, mem); return 1u;
        case 0x06009E84u: bb_0th2_06009E84(cpu, mem); return 1u;
        case 0x06009E86u: bb_0th2_06009E86(cpu, mem); return 1u;
        case 0x06009E88u: bb_0th2_06009E88(cpu, mem); return 1u;
        case 0x06009E8Au: bb_0th2_06009E8A(cpu, mem); return 1u;
        case 0x06009E8Cu: bb_0th2_06009E8C(cpu, mem); return 1u;
        case 0x06009E8Eu: bb_0th2_06009E8E(cpu, mem); return 1u;
        case 0x06009E90u: bb_0th2_06009E90(cpu, mem); return 1u;
        case 0x06009E92u: bb_0th2_06009E92(cpu, mem); return 1u;
        case 0x06009E94u: bb_0th2_06009E94(cpu, mem); return 1u;
        case 0x06009E96u: bb_0th2_06009E96(cpu, mem); return 1u;
        case 0x06009E98u: bb_0th2_06009E98(cpu, mem); return 1u;
        case 0x06009E9Au: bb_0th2_06009E9A(cpu, mem); return 1u;
        case 0x06009E9Cu: bb_0th2_06009E9C(cpu, mem); return 1u;
        case 0x06009E9Eu: bb_0th2_06009E9E(cpu, mem); return 1u;
        case 0x06009EA0u: bb_0th2_06009EA0(cpu, mem); return 1u;
        case 0x06009EA2u: bb_0th2_06009EA2(cpu, mem); return 1u;
        case 0x06009EA4u: bb_0th2_06009EA4(cpu, mem); return 1u;
        case 0x06009EA6u: bb_0th2_06009EA6(cpu, mem); return 1u;
        case 0x06009EA8u: bb_0th2_06009EA8(cpu, mem); return 1u;
        case 0x06009EAAu: bb_0th2_06009EAA(cpu, mem); return 1u;
        case 0x06009EACu: bb_0th2_06009EAC(cpu, mem); return 1u;
        case 0x06009EAEu: bb_0th2_06009EAE(cpu, mem); return 2u;
        case 0x06009EB0u: bb_0th2_06009EB0(cpu, mem); return 1u;
        case 0x06009EB2u: bb_0th2_06009EB2(cpu, mem); return 2u;
        case 0x06009EB4u: bb_0th2_06009EB4(cpu, mem); return 1u;
        case 0x06009EB6u: bb_0th2_06009EB6(cpu, mem); return 2u;
        case 0x06009EB8u: bb_0th2_06009EB8(cpu, mem); return 1u;
        case 0x06009EBAu: bb_0th2_06009EBA(cpu, mem); return 1u;
        case 0x06009EBCu: bb_0th2_06009EBC(cpu, mem); return 1u;
        case 0x06009EBEu: bb_0th2_06009EBE(cpu, mem); return 1u;
        case 0x06009EC0u: bb_0th2_06009EC0(cpu, mem); return 1u;
        case 0x06009EC2u: bb_0th2_06009EC2(cpu, mem); return 1u;
        case 0x06009EC4u: bb_0th2_06009EC4(cpu, mem); return 1u;
        case 0x06009EC6u: bb_0th2_06009EC6(cpu, mem); return 1u;
        case 0x06009EC8u: bb_0th2_06009EC8(cpu, mem); return 1u;
        case 0x06009ECAu: bb_0th2_06009ECA(cpu, mem); return 2u;
        case 0x06009ECCu: bb_0th2_06009ECC(cpu, mem); return 1u;
        case 0x0600A1ACu: bb_0th2_0600A1AC(cpu, mem); return 1u;
        case 0x0600A1AEu: bb_0th2_0600A1AE(cpu, mem); return 2u;
        case 0x0600A1B0u: bb_0th2_0600A1B0(cpu, mem); return 1u;
        case 0x0600A8A6u: bb_0th2_0600A8A6(cpu, mem); return 1u;
        case 0x0600A8A8u: bb_0th2_0600A8A8(cpu, mem); return 1u;
        case 0x0600A8AAu: bb_0th2_0600A8AA(cpu, mem); return 2u;
        case 0x0600A8ACu: bb_0th2_0600A8AC(cpu, mem); return 1u;
        case 0x0600A8AEu: bb_0th2_0600A8AE(cpu, mem); return 1u;
        case 0x0600A8B0u: bb_0th2_0600A8B0(cpu, mem); return 1u;
        case 0x0600A8B2u: bb_0th2_0600A8B2(cpu, mem); return 1u;
        case 0x0600A8B4u: bb_0th2_0600A8B4(cpu, mem); return 1u;
        case 0x0600A8B6u: bb_0th2_0600A8B6(cpu, mem); return 1u;
        case 0x0600A8B8u: bb_0th2_0600A8B8(cpu, mem); return 1u;
        case 0x0600A8BAu: bb_0th2_0600A8BA(cpu, mem); return 1u;
        case 0x0600A8BCu: bb_0th2_0600A8BC(cpu, mem); return 1u;
        case 0x0600A8BEu: bb_0th2_0600A8BE(cpu, mem); return 1u;
        case 0x0600A8C0u: bb_0th2_0600A8C0(cpu, mem); return 1u;
        case 0x0600A8C2u: bb_0th2_0600A8C2(cpu, mem); return 1u;
        case 0x0600A8C4u: bb_0th2_0600A8C4(cpu, mem); return 1u;
        case 0x0600A8C6u: bb_0th2_0600A8C6(cpu, mem); return 3u;
        case 0x0600A8CCu: bb_0th2_0600A8CC(cpu, mem); return 1u;
        case 0x0600A8CEu: bb_0th2_0600A8CE(cpu, mem); return 1u;
        case 0x0600A8D0u: bb_0th2_0600A8D0(cpu, mem); return 1u;
        case 0x0600A8D2u: bb_0th2_0600A8D2(cpu, mem); return 1u;
        case 0x0600A8D4u: bb_0th2_0600A8D4(cpu, mem); return 1u;
        case 0x0600A8D6u: bb_0th2_0600A8D6(cpu, mem); return 1u;
        case 0x0600A8D8u: bb_0th2_0600A8D8(cpu, mem); return 1u;
        case 0x0600A8DAu: bb_0th2_0600A8DA(cpu, mem); return 1u;
        case 0x0600A8DCu: bb_0th2_0600A8DC(cpu, mem); return 1u;
        case 0x0600A8DEu: bb_0th2_0600A8DE(cpu, mem); return 1u;
        case 0x0600A8E0u: bb_0th2_0600A8E0(cpu, mem); return 1u;
        case 0x0600A8E2u: bb_0th2_0600A8E2(cpu, mem); return 1u;
        case 0x0600A8E4u: bb_0th2_0600A8E4(cpu, mem); return 1u;
        case 0x0600A8E6u: bb_0th2_0600A8E6(cpu, mem); return 1u;
        case 0x0600A8E8u: bb_0th2_0600A8E8(cpu, mem); return 1u;
        case 0x0600A8EAu: bb_0th2_0600A8EA(cpu, mem); return 1u;
        case 0x0600A8ECu: bb_0th2_0600A8EC(cpu, mem); return 1u;
        case 0x0600A8EEu: bb_0th2_0600A8EE(cpu, mem); return 1u;
        case 0x0600A8F0u: bb_0th2_0600A8F0(cpu, mem); return 1u;
        case 0x0600A8F2u: bb_0th2_0600A8F2(cpu, mem); return 1u;
        case 0x0600A8F4u: bb_0th2_0600A8F4(cpu, mem); return 1u;
        case 0x0600A8F6u: bb_0th2_0600A8F6(cpu, mem); return 1u;
        case 0x0600A8F8u: bb_0th2_0600A8F8(cpu, mem); return 2u;
        case 0x0600A8FAu: bb_0th2_0600A8FA(cpu, mem); return 1u;
        case 0x0600A8FCu: bb_0th2_0600A8FC(cpu, mem); return 1u;
        case 0x0600A8FEu: bb_0th2_0600A8FE(cpu, mem); return 1u;
        case 0x0600A900u: bb_0th2_0600A900(cpu, mem); return 1u;
        case 0x0600A902u: bb_0th2_0600A902(cpu, mem); return 1u;
        case 0x0600A904u: bb_0th2_0600A904(cpu, mem); return 1u;
        case 0x0600A906u: bb_0th2_0600A906(cpu, mem); return 2u;
        case 0x0600A908u: bb_0th2_0600A908(cpu, mem); return 1u;
        case 0x0600A90Au: bb_0th2_0600A90A(cpu, mem); return 2u;
        case 0x0600A90Cu: bb_0th2_0600A90C(cpu, mem); return 1u;
        case 0x0600A90Eu: bb_0th2_0600A90E(cpu, mem); return 3u;
        case 0x0600A914u: bb_0th2_0600A914(cpu, mem); return 3u;
        case 0x0600A91Au: bb_0th2_0600A91A(cpu, mem); return 3u;
        case 0x0600A920u: bb_0th2_0600A920(cpu, mem); return 4u;
        case 0x0600A928u: bb_0th2_0600A928(cpu, mem); return 7u;
        case 0x0600A936u: bb_0th2_0600A936(cpu, mem); return 2u;
        case 0x0600A93Au: bb_0th2_0600A93A(cpu, mem); return 5u;
        case 0x0600A944u: bb_0th2_0600A944(cpu, mem); return 7u;
        case 0x0600A952u: bb_0th2_0600A952(cpu, mem); return 2u;
        case 0x0600A956u: bb_0th2_0600A956(cpu, mem); return 1u;
        case 0x0600A958u: bb_0th2_0600A958(cpu, mem); return 1u;
        case 0x0600A95Au: bb_0th2_0600A95A(cpu, mem); return 2u;
        case 0x0600A95Cu: bb_0th2_0600A95C(cpu, mem); return 1u;
        case 0x0600A95Eu: bb_0th2_0600A95E(cpu, mem); return 2u;
        case 0x0600A960u: bb_0th2_0600A960(cpu, mem); return 5u;
        case 0x0600A994u: bb_0th2_0600A994(cpu, mem); return 1u;
        case 0x0600A996u: bb_0th2_0600A996(cpu, mem); return 1u;
        case 0x0600A998u: bb_0th2_0600A998(cpu, mem); return 1u;
        case 0x0600A99Au: bb_0th2_0600A99A(cpu, mem); return 1u;
        case 0x0600A99Cu: bb_0th2_0600A99C(cpu, mem); return 1u;
        case 0x0600A99Eu: bb_0th2_0600A99E(cpu, mem); return 1u;
        case 0x0600A9A0u: bb_0th2_0600A9A0(cpu, mem); return 1u;
        case 0x0600A9A2u: bb_0th2_0600A9A2(cpu, mem); return 1u;
        case 0x0600A9A4u: bb_0th2_0600A9A4(cpu, mem); return 1u;
        case 0x0600A9A6u: bb_0th2_0600A9A6(cpu, mem); return 1u;
        case 0x0600A9A8u: bb_0th2_0600A9A8(cpu, mem); return 1u;
        case 0x0600A9AAu: bb_0th2_0600A9AA(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
