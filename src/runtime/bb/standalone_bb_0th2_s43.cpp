// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0607ACAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[14] & state.r[14]) == 0);
    state.pc = 0x0607ACAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607ACB6u : 0x0607ACB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[14];
    state.pc = 0x0607ACB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = 0x0607ACB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607ACBAu : 0x0607ACB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 3;
    state.pc = 0x0607ADB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = 0;
    state.pc = 0x0607ACBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x0607AD5Cu);
    state.pc = 0x0607ACBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607AD60u);
    state.pc = 0x0607ACC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x0607ACC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607ACC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x0607ACC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[13] = 1;
    state.pc = branch_taken ? 0x0607ACD6u : 0x0607ACCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 1;
    state.pc = 0x0607ACCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0607ACCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607ADB8u : 0x0607ACCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0607ACD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607AD7Cu : 0x0607ACD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B1F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607AD64u);
    state.pc = 0x0607ACD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607AD68u);
    state.pc = 0x0607ACDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[3];
    state.pc = 0x0607ACDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.pc = 0x0607ACDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0607ACE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607AD6Cu);
    state.pc = 0x0607ACE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0607ACE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607AD64u);
    state.pc = 0x0607ACE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.pc = 0x0607ACE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607ACEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0607ACECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607ACEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 8;
    state.pc = 0x0607ACF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.pc = 0x0607ACF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0607ACF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0607ACF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= state.r[2];
    state.pc = 0x0607ACF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0607ACFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[1];
    state.pc = 0x0607ACFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607AD70u);
    state.pc = 0x0607ACFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ACFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.pc = 0x0607AD00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0607AD02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 16;
    state.pc = 0x0607AD04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 8;
    state.pc = 0x0607AD06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (2));
    state.pc = 0x0607AD08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.pc = 0x0607AD0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (2));
    state.pc = 0x0607AD0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0607AD0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 16;
    state.pc = 0x0607AD10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] |= state.r[1];
    state.pc = 0x0607AD12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.pc = 0x0607AD14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0607AD16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 8;
    state.pc = 0x0607AD18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] |= state.r[1];
    state.pc = 0x0607AD1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (2));
    state.pc = 0x0607AD1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.pc = 0x0607AD1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0607AD20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] |= state.r[1];
    state.pc = 0x0607AD22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2] + 4, state.r[3]);
    state.pc = 0x0607AD24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607AD64u);
    state.pc = 0x0607AD26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607AD74u);
    state.pc = 0x0607AD28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607AD78u);
    state.pc = 0x0607AD2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0607AD2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1] + 8, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607AD2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0607B226u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0607AD32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = mem.read32(0x0607AE74u);
    state.pc = 0x0607AD7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[7]))));
    state.pc = 0x0607AD80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0607AD82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607ADB8u : 0x0607AD84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607AE6Eu))));
    state.pc = 0x0607AD86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.pc = 0x0607AD88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0607AD8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] &= state.r[4];
    state.pc = 0x0607AD8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[4]));
    state.pc = 0x0607AD8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607AD94u : 0x0607AD90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B1EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0607AE78u);
    state.pc = 0x0607AD96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 7;
    state.pc = 0x0607AD98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x0607AD9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x0607AD9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607AE7Cu);
    state.pc = 0x0607AD9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AD9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[5];
    state.pc = 0x0607ADA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[6]);
    state.pc = 0x0607ADA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.pc = 0x0607ADA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[2]))));
    state.pc = 0x0607ADA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[5];
    state.pc = 0x0607ADA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0607ADAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x0607ADACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] >= state.r[4]);
    state.pc = 0x0607ADAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607AD9Au : 0x0607ADB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[7], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0607ADB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.pc = 0x0607ADB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0607B1F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0607ADB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607AE70u))));
    state.pc = 0x0607ADBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.pc = 0x0607ADBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0607ADBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] &= state.r[4];
    state.pc = 0x0607ADC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[4]));
    state.pc = 0x0607ADC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607ADCCu : 0x0607ADC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607AE80u);
    state.pc = 0x0607ADC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[3]);
    state.pc = 0x0607ADC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0607ADCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607ADE8u : 0x0607ADCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607AE6Eu))));
    state.r[2] &= state.r[4];
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x0607ADDCu : 0x0607ADD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B1EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607AE80u);
    state.r[0] = mem.read32(state.r[2]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0607ADE8u : 0x0607ADE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B1EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[9]));
    state.pc = 0x0607ADEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x0607AE84u);
    state.pc = 0x0607ADECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607AE7Cu);
    state.pc = 0x0607ADEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(0x0607AE88u);
    state.pc = 0x0607ADF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(0x0607AE8Cu);
    state.pc = 0x0607ADF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[3]);
    state.pc = 0x0607B1DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[3]);
    state.pc = 0x0607ADF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[10]);
    state.pc = 0x0607ADF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x0607ADFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607AE68u : 0x0607ADFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.pc = 0x0607ADFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607ADFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.pc = 0x0607AE00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607AE90u);
    state.pc = 0x0607AE02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607AE04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfu;
    state.pc = 0x0607AE06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[10], state.r[0]);
    state.pc = 0x0607AE08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2]);
    state.pc = 0x0607AE0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x0607AE0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607AE94u);
    state.pc = 0x0607AE0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[0]);
    state.pc = 0x0607AE10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.pc = 0x0607AE12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[1];
    state.pc = 0x0607AE14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.pc = 0x0607AE16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xf0u;
    state.pc = 0x0607AE18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607AE1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2]);
    state.pc = 0x0607AE1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607AE94u);
    state.pc = 0x0607AE1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x0607AE20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[0]);
    state.pc = 0x0607AE22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[1];
    state.pc = 0x0607AE24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.pc = 0x0607AE26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.pc = 0x0607AE28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfu;
    state.pc = 0x0607AE2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607AE2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607AE80u);
    state.pc = 0x0607AE2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x0607AE30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x0607AE32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[2]);
    state.pc = 0x0607AE34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[10]);
    state.pc = 0x0607AE36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0607AE38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607AE40u : 0x0607AE3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607AE98u);
    state.pc = 0x0607AE3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0607AE54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0607AE40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14]);
    state.pc = 0x0607AE42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x0607AE44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607AE72u))));
    state.pc = 0x0607AE46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0607AE48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x0607AE4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607AE54u : 0x0607AE4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607AE9Cu);
    state.pc = 0x0607AE4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[0]);
    state.pc = 0x0607AE50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (1));
    state.pc = 0x0607AE52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0], state.r[1]);
    state.pc = 0x0607AE54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0607AE56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.pc = 0x0607AE58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[3]);
    state.pr = 0x0607AE5Cu;
    state.pc = 0x0607B250u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[3]);
    state.pc = 0x0607AE5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x0607AE5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607AE60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0607AE62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607AE68u : 0x0607AE64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B1F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607AEA0u);
    state.pc = 0x0607AE6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[9]);
    state.pc = 0x0607B1BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AE6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[9]);
    state.pc = 0x0607AE6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607AF4Cu);
    state.pc = 0x0607AEA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[0]);
    state.pc = 0x0607AEA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[10]);
    state.pc = 0x0607AEAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x0607AEACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607AEB4u : 0x0607AEAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 3;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0607B1C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[10]);
    state.pc = 0x0607AEB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607AF4Cu);
    state.pc = 0x0607AEB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607AF50u);
    state.pc = 0x0607AEBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[1]);
    state.pc = 0x0607AEBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0607AEBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607AEC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0607AEC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607AF7Cu : 0x0607AEC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607AF50u);
    state.pc = 0x0607AEC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[9]));
    state.pc = 0x0607AEC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.pc = 0x0607AECAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AECA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.pc = 0x0607AECCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AECC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607AF46u))));
    state.pc = 0x0607AECEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AECE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607AED0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AED0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xf0u;
    state.pc = 0x0607AED2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AED2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x0607AED4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AED4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607AF0Cu : 0x0607AED6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AED6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.r[4] &= state.r[2];
    state.pr = 0x0607AEDEu;
    state.pc = 0x0607B45Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.r[0] &= 0xfu;
    state.r[4] = state.r[0];
    state.pr = 0x0607AEE8u;
    state.pc = 0x0607B474u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607AF54u);
    state.r[3] = mem.read32(state.r[2]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write32(state.r[2], state.r[3]);
    // nop
    state.pr = 0x0607AEF4u;
    state.pc = 0x0607B238u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x0607AF00u : 0x0607AEFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AEFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B1C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607AF50u);
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[13]));
    state.r[2] = mem.read32(state.r[10]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    mem.write32(state.r[10], state.r[2]);
    state.pc = 0x0607AF68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.pc = 0x0607AF0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.pc = 0x0607AF10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607AF48u))));
    state.pc = 0x0607AF12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607AF14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[2];
    state.pc = 0x0607AF16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x0607AF18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607AF2Au : 0x0607AF1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607AF4Au))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x0607AF2Au : 0x0607AF26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 32;
    state.pc = 0x0607AF32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.pc = 0x0607AF2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.pc = 0x0607AF2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xf0u;
    state.pc = 0x0607AF30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0607AF32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0607AF36u;
    state.pc = 0x0607B45Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607AF36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.pc = 0x0607AF38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.pc = 0x0607AF3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607AF3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0xfu) == 0);
    state.pc = 0x0607AF3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607AF5Cu : 0x0607AF40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607AF58u);
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0607AF64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.pc = 0x0607AF5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.pc = 0x0607AF60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfu;
    state.pc = 0x0607AF62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607AF64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607B15Cu);
    state.pc = 0x0607AF66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0607AF68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x0607AF6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (2));
    state.pc = 0x0607AF6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[2]);
    state.pr = 0x0607AF70u;
    state.pc = 0x0607B250u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[2]);
    state.pc = 0x0607AF70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x0607AF72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607AF74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0607AF76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607AF7Cu : 0x0607AF78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B1C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607B160u);
    state.pc = 0x0607AF7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0607AF80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607AF82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0607AF84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607AFA6u : 0x0607AF86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607B160u);
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[9]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[0]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (2));
    mem.write32(state.r[14], state.r[2]);
    // nop
    state.pr = 0x0607AF9Au;
    state.pc = 0x0607B250u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AF9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = (!state.get_t()) ? 0x0607AFA6u : 0x0607AFA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B1C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607B15Cu);
    state.pc = 0x0607AFA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0607AFAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607AFACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0607AFAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607B070u : 0x0607AFB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607B15Cu);
    state.pc = 0x0607AFB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[9]));
    state.pc = 0x0607AFB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.pr = 0x0607AFB8u;
    state.pc = 0x0607B474u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.pc = 0x0607AFB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607B164u);
    state.pc = 0x0607AFBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0607AFBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.pc = 0x0607AFBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0607AFC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0607AFC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[1]));
    state.pc = 0x0607AFC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607AFCEu : 0x0607AFC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.r[2] = mem.read32(0x0607B168u);
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0607AFD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607B168u);
    state.pc = 0x0607AFD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0607AFD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.pc = 0x0607AFD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607B168u);
    state.pc = 0x0607AFD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pc = 0x0607AFD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] >= state.r[2]);
    state.pc = 0x0607AFDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607B070u : 0x0607AFDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.pc = 0x0607AFDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0607AFE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0607AFE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.pc = 0x0607AFE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x0607AFE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] > state.r[12]);
    state.pc = 0x0607AFE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607B054u : 0x0607AFEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607B16Cu);
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[13]));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.r[0] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.r[2] += state.r[0];
    state.set_t(state.r[2] > state.r[12]);
    state.pc = (!state.get_t()) ? 0x0607B02Au : 0x0607AFFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607AFFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607B170u);
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[13]));
    state.r[1] = mem.read32(0x0607B168u);
    state.r[0] = state.r[12];
    state.r[3] = mem.read32(0x0607B174u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.r[1] -= state.r[2];
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[1]));
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] -= state.r[3];
    state.r[3] = 0;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[0]));
    { uint64_t res = static_cast<uint64_t>(state.r[0]) + static_cast<uint64_t>(state.r[3]) + (state.get_t() ? 1u : 0u); state.r[0] = static_cast<uint32_t>(res); state.set_t((res >> 32) != 0); }
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.r[2] -= state.r[0];
    state.r[0] = mem.read32(0x0607B178u);
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[2]));
    state.r[4] = state.r[12];
    state.pr = 0x0607B024u;
    state.pc = 0x0607B29Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B024(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0607B1C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B02A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[12];
    state.r[0] = mem.read32(0x0607B17Cu);
    state.r[3] = 2;
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[13]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = mem.read32(0x0607B180u);
    state.r[1] -= state.r[2];
    state.r[2] = 0;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[1]));
    { uint64_t res = static_cast<uint64_t>(state.r[1]) + static_cast<uint64_t>(state.r[2]) + (state.get_t() ? 1u : 0u); state.r[1] = static_cast<uint32_t>(res); state.set_t((res >> 32) != 0); }
    state.set_t(state.r[1] & 1);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) >> 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.r[2] -= state.r[1];
    state.r[1] = mem.read32(0x0607B174u);
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[2]));
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[3]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[3] = mem.read32(0x0607B184u);
    mem.write32(state.r[3], state.r[2]);
    mem.write32(state.r[14], state.r[12]);
    state.pc = 0x0607B070u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B054(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607B180u);
    state.pc = 0x0607B056u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B056(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x0607B058u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B058(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0607B05Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B05A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.pc = 0x0607B05Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B05C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607B184u);
    state.pc = 0x0607B05Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B05E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[0]);
    state.pc = 0x0607B060u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B060(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.pc = 0x0607B062u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B062(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0607B064u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B064(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.pc = 0x0607B066u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B066(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] >> 31) & 1);
    state.r[1] <<= 1;
    state.pc = 0x0607B068u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B068(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[1];
    state.pc = 0x0607B06Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B06A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[0]);
    state.pc = 0x0607B06Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B06C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607B17Cu);
    state.pc = 0x0607B06Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B06E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0607B070u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B070(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607B170u);
    state.pc = 0x0607B072u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B072(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0607B074u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B074(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607B076u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B076(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0607B078u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s43(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0607ACACu: bb_0th2_0607ACAC(cpu, mem); return 1u;
        case 0x0607ACAEu: bb_0th2_0607ACAE(cpu, mem); return 1u;
        case 0x0607ACB0u: bb_0th2_0607ACB0(cpu, mem); return 1u;
        case 0x0607ACB2u: bb_0th2_0607ACB2(cpu, mem); return 1u;
        case 0x0607ACB4u: bb_0th2_0607ACB4(cpu, mem); return 1u;
        case 0x0607ACB6u: bb_0th2_0607ACB6(cpu, mem); return 2u;
        case 0x0607ACBAu: bb_0th2_0607ACBA(cpu, mem); return 1u;
        case 0x0607ACBCu: bb_0th2_0607ACBC(cpu, mem); return 1u;
        case 0x0607ACBEu: bb_0th2_0607ACBE(cpu, mem); return 1u;
        case 0x0607ACC0u: bb_0th2_0607ACC0(cpu, mem); return 1u;
        case 0x0607ACC2u: bb_0th2_0607ACC2(cpu, mem); return 1u;
        case 0x0607ACC4u: bb_0th2_0607ACC4(cpu, mem); return 1u;
        case 0x0607ACC6u: bb_0th2_0607ACC6(cpu, mem); return 2u;
        case 0x0607ACC8u: bb_0th2_0607ACC8(cpu, mem); return 1u;
        case 0x0607ACCAu: bb_0th2_0607ACCA(cpu, mem); return 1u;
        case 0x0607ACCCu: bb_0th2_0607ACCC(cpu, mem); return 1u;
        case 0x0607ACCEu: bb_0th2_0607ACCE(cpu, mem); return 1u;
        case 0x0607ACD0u: bb_0th2_0607ACD0(cpu, mem); return 1u;
        case 0x0607ACD2u: bb_0th2_0607ACD2(cpu, mem); return 2u;
        case 0x0607ACD6u: bb_0th2_0607ACD6(cpu, mem); return 1u;
        case 0x0607ACD8u: bb_0th2_0607ACD8(cpu, mem); return 1u;
        case 0x0607ACDAu: bb_0th2_0607ACDA(cpu, mem); return 1u;
        case 0x0607ACDCu: bb_0th2_0607ACDC(cpu, mem); return 1u;
        case 0x0607ACDEu: bb_0th2_0607ACDE(cpu, mem); return 1u;
        case 0x0607ACE0u: bb_0th2_0607ACE0(cpu, mem); return 1u;
        case 0x0607ACE2u: bb_0th2_0607ACE2(cpu, mem); return 1u;
        case 0x0607ACE4u: bb_0th2_0607ACE4(cpu, mem); return 1u;
        case 0x0607ACE6u: bb_0th2_0607ACE6(cpu, mem); return 1u;
        case 0x0607ACE8u: bb_0th2_0607ACE8(cpu, mem); return 1u;
        case 0x0607ACEAu: bb_0th2_0607ACEA(cpu, mem); return 1u;
        case 0x0607ACECu: bb_0th2_0607ACEC(cpu, mem); return 1u;
        case 0x0607ACEEu: bb_0th2_0607ACEE(cpu, mem); return 1u;
        case 0x0607ACF0u: bb_0th2_0607ACF0(cpu, mem); return 1u;
        case 0x0607ACF2u: bb_0th2_0607ACF2(cpu, mem); return 1u;
        case 0x0607ACF4u: bb_0th2_0607ACF4(cpu, mem); return 1u;
        case 0x0607ACF6u: bb_0th2_0607ACF6(cpu, mem); return 1u;
        case 0x0607ACF8u: bb_0th2_0607ACF8(cpu, mem); return 1u;
        case 0x0607ACFAu: bb_0th2_0607ACFA(cpu, mem); return 1u;
        case 0x0607ACFCu: bb_0th2_0607ACFC(cpu, mem); return 1u;
        case 0x0607ACFEu: bb_0th2_0607ACFE(cpu, mem); return 1u;
        case 0x0607AD00u: bb_0th2_0607AD00(cpu, mem); return 1u;
        case 0x0607AD02u: bb_0th2_0607AD02(cpu, mem); return 1u;
        case 0x0607AD04u: bb_0th2_0607AD04(cpu, mem); return 1u;
        case 0x0607AD06u: bb_0th2_0607AD06(cpu, mem); return 1u;
        case 0x0607AD08u: bb_0th2_0607AD08(cpu, mem); return 1u;
        case 0x0607AD0Au: bb_0th2_0607AD0A(cpu, mem); return 1u;
        case 0x0607AD0Cu: bb_0th2_0607AD0C(cpu, mem); return 1u;
        case 0x0607AD0Eu: bb_0th2_0607AD0E(cpu, mem); return 1u;
        case 0x0607AD10u: bb_0th2_0607AD10(cpu, mem); return 1u;
        case 0x0607AD12u: bb_0th2_0607AD12(cpu, mem); return 1u;
        case 0x0607AD14u: bb_0th2_0607AD14(cpu, mem); return 1u;
        case 0x0607AD16u: bb_0th2_0607AD16(cpu, mem); return 1u;
        case 0x0607AD18u: bb_0th2_0607AD18(cpu, mem); return 1u;
        case 0x0607AD1Au: bb_0th2_0607AD1A(cpu, mem); return 1u;
        case 0x0607AD1Cu: bb_0th2_0607AD1C(cpu, mem); return 1u;
        case 0x0607AD1Eu: bb_0th2_0607AD1E(cpu, mem); return 1u;
        case 0x0607AD20u: bb_0th2_0607AD20(cpu, mem); return 1u;
        case 0x0607AD22u: bb_0th2_0607AD22(cpu, mem); return 1u;
        case 0x0607AD24u: bb_0th2_0607AD24(cpu, mem); return 1u;
        case 0x0607AD26u: bb_0th2_0607AD26(cpu, mem); return 1u;
        case 0x0607AD28u: bb_0th2_0607AD28(cpu, mem); return 1u;
        case 0x0607AD2Au: bb_0th2_0607AD2A(cpu, mem); return 1u;
        case 0x0607AD2Cu: bb_0th2_0607AD2C(cpu, mem); return 1u;
        case 0x0607AD2Eu: bb_0th2_0607AD2E(cpu, mem); return 2u;
        case 0x0607AD30u: bb_0th2_0607AD30(cpu, mem); return 1u;
        case 0x0607AD7Cu: bb_0th2_0607AD7C(cpu, mem); return 1u;
        case 0x0607AD7Eu: bb_0th2_0607AD7E(cpu, mem); return 1u;
        case 0x0607AD80u: bb_0th2_0607AD80(cpu, mem); return 1u;
        case 0x0607AD82u: bb_0th2_0607AD82(cpu, mem); return 1u;
        case 0x0607AD84u: bb_0th2_0607AD84(cpu, mem); return 1u;
        case 0x0607AD86u: bb_0th2_0607AD86(cpu, mem); return 1u;
        case 0x0607AD88u: bb_0th2_0607AD88(cpu, mem); return 1u;
        case 0x0607AD8Au: bb_0th2_0607AD8A(cpu, mem); return 1u;
        case 0x0607AD8Cu: bb_0th2_0607AD8C(cpu, mem); return 1u;
        case 0x0607AD8Eu: bb_0th2_0607AD8E(cpu, mem); return 1u;
        case 0x0607AD90u: bb_0th2_0607AD90(cpu, mem); return 2u;
        case 0x0607AD94u: bb_0th2_0607AD94(cpu, mem); return 1u;
        case 0x0607AD96u: bb_0th2_0607AD96(cpu, mem); return 1u;
        case 0x0607AD98u: bb_0th2_0607AD98(cpu, mem); return 1u;
        case 0x0607AD9Au: bb_0th2_0607AD9A(cpu, mem); return 1u;
        case 0x0607AD9Cu: bb_0th2_0607AD9C(cpu, mem); return 1u;
        case 0x0607AD9Eu: bb_0th2_0607AD9E(cpu, mem); return 1u;
        case 0x0607ADA0u: bb_0th2_0607ADA0(cpu, mem); return 1u;
        case 0x0607ADA2u: bb_0th2_0607ADA2(cpu, mem); return 1u;
        case 0x0607ADA4u: bb_0th2_0607ADA4(cpu, mem); return 1u;
        case 0x0607ADA6u: bb_0th2_0607ADA6(cpu, mem); return 1u;
        case 0x0607ADA8u: bb_0th2_0607ADA8(cpu, mem); return 1u;
        case 0x0607ADAAu: bb_0th2_0607ADAA(cpu, mem); return 1u;
        case 0x0607ADACu: bb_0th2_0607ADAC(cpu, mem); return 1u;
        case 0x0607ADAEu: bb_0th2_0607ADAE(cpu, mem); return 1u;
        case 0x0607ADB0u: bb_0th2_0607ADB0(cpu, mem); return 1u;
        case 0x0607ADB2u: bb_0th2_0607ADB2(cpu, mem); return 1u;
        case 0x0607ADB4u: bb_0th2_0607ADB4(cpu, mem); return 2u;
        case 0x0607ADB6u: bb_0th2_0607ADB6(cpu, mem); return 1u;
        case 0x0607ADB8u: bb_0th2_0607ADB8(cpu, mem); return 1u;
        case 0x0607ADBAu: bb_0th2_0607ADBA(cpu, mem); return 1u;
        case 0x0607ADBCu: bb_0th2_0607ADBC(cpu, mem); return 1u;
        case 0x0607ADBEu: bb_0th2_0607ADBE(cpu, mem); return 1u;
        case 0x0607ADC0u: bb_0th2_0607ADC0(cpu, mem); return 1u;
        case 0x0607ADC2u: bb_0th2_0607ADC2(cpu, mem); return 1u;
        case 0x0607ADC4u: bb_0th2_0607ADC4(cpu, mem); return 1u;
        case 0x0607ADC6u: bb_0th2_0607ADC6(cpu, mem); return 1u;
        case 0x0607ADC8u: bb_0th2_0607ADC8(cpu, mem); return 1u;
        case 0x0607ADCAu: bb_0th2_0607ADCA(cpu, mem); return 1u;
        case 0x0607ADCCu: bb_0th2_0607ADCC(cpu, mem); return 6u;
        case 0x0607ADD8u: bb_0th2_0607ADD8(cpu, mem); return 2u;
        case 0x0607ADDCu: bb_0th2_0607ADDC(cpu, mem); return 4u;
        case 0x0607ADE4u: bb_0th2_0607ADE4(cpu, mem); return 2u;
        case 0x0607ADE8u: bb_0th2_0607ADE8(cpu, mem); return 1u;
        case 0x0607ADEAu: bb_0th2_0607ADEA(cpu, mem); return 1u;
        case 0x0607ADECu: bb_0th2_0607ADEC(cpu, mem); return 1u;
        case 0x0607ADEEu: bb_0th2_0607ADEE(cpu, mem); return 1u;
        case 0x0607ADF0u: bb_0th2_0607ADF0(cpu, mem); return 1u;
        case 0x0607ADF2u: bb_0th2_0607ADF2(cpu, mem); return 2u;
        case 0x0607ADF4u: bb_0th2_0607ADF4(cpu, mem); return 1u;
        case 0x0607ADF6u: bb_0th2_0607ADF6(cpu, mem); return 1u;
        case 0x0607ADF8u: bb_0th2_0607ADF8(cpu, mem); return 1u;
        case 0x0607ADFAu: bb_0th2_0607ADFA(cpu, mem); return 1u;
        case 0x0607ADFCu: bb_0th2_0607ADFC(cpu, mem); return 1u;
        case 0x0607ADFEu: bb_0th2_0607ADFE(cpu, mem); return 1u;
        case 0x0607AE00u: bb_0th2_0607AE00(cpu, mem); return 1u;
        case 0x0607AE02u: bb_0th2_0607AE02(cpu, mem); return 1u;
        case 0x0607AE04u: bb_0th2_0607AE04(cpu, mem); return 1u;
        case 0x0607AE06u: bb_0th2_0607AE06(cpu, mem); return 1u;
        case 0x0607AE08u: bb_0th2_0607AE08(cpu, mem); return 1u;
        case 0x0607AE0Au: bb_0th2_0607AE0A(cpu, mem); return 1u;
        case 0x0607AE0Cu: bb_0th2_0607AE0C(cpu, mem); return 1u;
        case 0x0607AE0Eu: bb_0th2_0607AE0E(cpu, mem); return 1u;
        case 0x0607AE10u: bb_0th2_0607AE10(cpu, mem); return 1u;
        case 0x0607AE12u: bb_0th2_0607AE12(cpu, mem); return 1u;
        case 0x0607AE14u: bb_0th2_0607AE14(cpu, mem); return 1u;
        case 0x0607AE16u: bb_0th2_0607AE16(cpu, mem); return 1u;
        case 0x0607AE18u: bb_0th2_0607AE18(cpu, mem); return 1u;
        case 0x0607AE1Au: bb_0th2_0607AE1A(cpu, mem); return 1u;
        case 0x0607AE1Cu: bb_0th2_0607AE1C(cpu, mem); return 1u;
        case 0x0607AE1Eu: bb_0th2_0607AE1E(cpu, mem); return 1u;
        case 0x0607AE20u: bb_0th2_0607AE20(cpu, mem); return 1u;
        case 0x0607AE22u: bb_0th2_0607AE22(cpu, mem); return 1u;
        case 0x0607AE24u: bb_0th2_0607AE24(cpu, mem); return 1u;
        case 0x0607AE26u: bb_0th2_0607AE26(cpu, mem); return 1u;
        case 0x0607AE28u: bb_0th2_0607AE28(cpu, mem); return 1u;
        case 0x0607AE2Au: bb_0th2_0607AE2A(cpu, mem); return 1u;
        case 0x0607AE2Cu: bb_0th2_0607AE2C(cpu, mem); return 1u;
        case 0x0607AE2Eu: bb_0th2_0607AE2E(cpu, mem); return 1u;
        case 0x0607AE30u: bb_0th2_0607AE30(cpu, mem); return 1u;
        case 0x0607AE32u: bb_0th2_0607AE32(cpu, mem); return 1u;
        case 0x0607AE34u: bb_0th2_0607AE34(cpu, mem); return 1u;
        case 0x0607AE36u: bb_0th2_0607AE36(cpu, mem); return 1u;
        case 0x0607AE38u: bb_0th2_0607AE38(cpu, mem); return 1u;
        case 0x0607AE3Au: bb_0th2_0607AE3A(cpu, mem); return 1u;
        case 0x0607AE3Cu: bb_0th2_0607AE3C(cpu, mem); return 2u;
        case 0x0607AE3Eu: bb_0th2_0607AE3E(cpu, mem); return 1u;
        case 0x0607AE40u: bb_0th2_0607AE40(cpu, mem); return 1u;
        case 0x0607AE42u: bb_0th2_0607AE42(cpu, mem); return 1u;
        case 0x0607AE44u: bb_0th2_0607AE44(cpu, mem); return 1u;
        case 0x0607AE46u: bb_0th2_0607AE46(cpu, mem); return 1u;
        case 0x0607AE48u: bb_0th2_0607AE48(cpu, mem); return 1u;
        case 0x0607AE4Au: bb_0th2_0607AE4A(cpu, mem); return 1u;
        case 0x0607AE4Cu: bb_0th2_0607AE4C(cpu, mem); return 1u;
        case 0x0607AE4Eu: bb_0th2_0607AE4E(cpu, mem); return 1u;
        case 0x0607AE50u: bb_0th2_0607AE50(cpu, mem); return 1u;
        case 0x0607AE52u: bb_0th2_0607AE52(cpu, mem); return 1u;
        case 0x0607AE54u: bb_0th2_0607AE54(cpu, mem); return 1u;
        case 0x0607AE56u: bb_0th2_0607AE56(cpu, mem); return 1u;
        case 0x0607AE58u: bb_0th2_0607AE58(cpu, mem); return 2u;
        case 0x0607AE5Au: bb_0th2_0607AE5A(cpu, mem); return 1u;
        case 0x0607AE5Cu: bb_0th2_0607AE5C(cpu, mem); return 1u;
        case 0x0607AE5Eu: bb_0th2_0607AE5E(cpu, mem); return 1u;
        case 0x0607AE60u: bb_0th2_0607AE60(cpu, mem); return 1u;
        case 0x0607AE62u: bb_0th2_0607AE62(cpu, mem); return 1u;
        case 0x0607AE64u: bb_0th2_0607AE64(cpu, mem); return 2u;
        case 0x0607AE68u: bb_0th2_0607AE68(cpu, mem); return 1u;
        case 0x0607AE6Au: bb_0th2_0607AE6A(cpu, mem); return 2u;
        case 0x0607AE6Cu: bb_0th2_0607AE6C(cpu, mem); return 1u;
        case 0x0607AEA4u: bb_0th2_0607AEA4(cpu, mem); return 1u;
        case 0x0607AEA6u: bb_0th2_0607AEA6(cpu, mem); return 1u;
        case 0x0607AEA8u: bb_0th2_0607AEA8(cpu, mem); return 1u;
        case 0x0607AEAAu: bb_0th2_0607AEAA(cpu, mem); return 1u;
        case 0x0607AEACu: bb_0th2_0607AEAC(cpu, mem); return 1u;
        case 0x0607AEAEu: bb_0th2_0607AEAE(cpu, mem); return 3u;
        case 0x0607AEB4u: bb_0th2_0607AEB4(cpu, mem); return 1u;
        case 0x0607AEB6u: bb_0th2_0607AEB6(cpu, mem); return 1u;
        case 0x0607AEB8u: bb_0th2_0607AEB8(cpu, mem); return 1u;
        case 0x0607AEBAu: bb_0th2_0607AEBA(cpu, mem); return 1u;
        case 0x0607AEBCu: bb_0th2_0607AEBC(cpu, mem); return 1u;
        case 0x0607AEBEu: bb_0th2_0607AEBE(cpu, mem); return 1u;
        case 0x0607AEC0u: bb_0th2_0607AEC0(cpu, mem); return 1u;
        case 0x0607AEC2u: bb_0th2_0607AEC2(cpu, mem); return 1u;
        case 0x0607AEC4u: bb_0th2_0607AEC4(cpu, mem); return 1u;
        case 0x0607AEC6u: bb_0th2_0607AEC6(cpu, mem); return 1u;
        case 0x0607AEC8u: bb_0th2_0607AEC8(cpu, mem); return 1u;
        case 0x0607AECAu: bb_0th2_0607AECA(cpu, mem); return 1u;
        case 0x0607AECCu: bb_0th2_0607AECC(cpu, mem); return 1u;
        case 0x0607AECEu: bb_0th2_0607AECE(cpu, mem); return 1u;
        case 0x0607AED0u: bb_0th2_0607AED0(cpu, mem); return 1u;
        case 0x0607AED2u: bb_0th2_0607AED2(cpu, mem); return 1u;
        case 0x0607AED4u: bb_0th2_0607AED4(cpu, mem); return 1u;
        case 0x0607AED6u: bb_0th2_0607AED6(cpu, mem); return 4u;
        case 0x0607AEDEu: bb_0th2_0607AEDE(cpu, mem); return 5u;
        case 0x0607AEE8u: bb_0th2_0607AEE8(cpu, mem); return 6u;
        case 0x0607AEF4u: bb_0th2_0607AEF4(cpu, mem); return 4u;
        case 0x0607AEFCu: bb_0th2_0607AEFC(cpu, mem); return 2u;
        case 0x0607AF00u: bb_0th2_0607AF00(cpu, mem); return 6u;
        case 0x0607AF0Cu: bb_0th2_0607AF0C(cpu, mem); return 1u;
        case 0x0607AF0Eu: bb_0th2_0607AF0E(cpu, mem); return 1u;
        case 0x0607AF10u: bb_0th2_0607AF10(cpu, mem); return 1u;
        case 0x0607AF12u: bb_0th2_0607AF12(cpu, mem); return 1u;
        case 0x0607AF14u: bb_0th2_0607AF14(cpu, mem); return 1u;
        case 0x0607AF16u: bb_0th2_0607AF16(cpu, mem); return 1u;
        case 0x0607AF18u: bb_0th2_0607AF18(cpu, mem); return 1u;
        case 0x0607AF1Au: bb_0th2_0607AF1A(cpu, mem); return 6u;
        case 0x0607AF26u: bb_0th2_0607AF26(cpu, mem); return 2u;
        case 0x0607AF2Au: bb_0th2_0607AF2A(cpu, mem); return 1u;
        case 0x0607AF2Cu: bb_0th2_0607AF2C(cpu, mem); return 1u;
        case 0x0607AF2Eu: bb_0th2_0607AF2E(cpu, mem); return 1u;
        case 0x0607AF30u: bb_0th2_0607AF30(cpu, mem); return 1u;
        case 0x0607AF32u: bb_0th2_0607AF32(cpu, mem); return 2u;
        case 0x0607AF34u: bb_0th2_0607AF34(cpu, mem); return 1u;
        case 0x0607AF36u: bb_0th2_0607AF36(cpu, mem); return 1u;
        case 0x0607AF38u: bb_0th2_0607AF38(cpu, mem); return 1u;
        case 0x0607AF3Au: bb_0th2_0607AF3A(cpu, mem); return 1u;
        case 0x0607AF3Cu: bb_0th2_0607AF3C(cpu, mem); return 1u;
        case 0x0607AF3Eu: bb_0th2_0607AF3E(cpu, mem); return 1u;
        case 0x0607AF40u: bb_0th2_0607AF40(cpu, mem); return 3u;
        case 0x0607AF5Cu: bb_0th2_0607AF5C(cpu, mem); return 1u;
        case 0x0607AF5Eu: bb_0th2_0607AF5E(cpu, mem); return 1u;
        case 0x0607AF60u: bb_0th2_0607AF60(cpu, mem); return 1u;
        case 0x0607AF62u: bb_0th2_0607AF62(cpu, mem); return 1u;
        case 0x0607AF64u: bb_0th2_0607AF64(cpu, mem); return 1u;
        case 0x0607AF66u: bb_0th2_0607AF66(cpu, mem); return 1u;
        case 0x0607AF68u: bb_0th2_0607AF68(cpu, mem); return 1u;
        case 0x0607AF6Au: bb_0th2_0607AF6A(cpu, mem); return 1u;
        case 0x0607AF6Cu: bb_0th2_0607AF6C(cpu, mem); return 2u;
        case 0x0607AF6Eu: bb_0th2_0607AF6E(cpu, mem); return 1u;
        case 0x0607AF70u: bb_0th2_0607AF70(cpu, mem); return 1u;
        case 0x0607AF72u: bb_0th2_0607AF72(cpu, mem); return 1u;
        case 0x0607AF74u: bb_0th2_0607AF74(cpu, mem); return 1u;
        case 0x0607AF76u: bb_0th2_0607AF76(cpu, mem); return 1u;
        case 0x0607AF78u: bb_0th2_0607AF78(cpu, mem); return 2u;
        case 0x0607AF7Cu: bb_0th2_0607AF7C(cpu, mem); return 1u;
        case 0x0607AF7Eu: bb_0th2_0607AF7E(cpu, mem); return 1u;
        case 0x0607AF80u: bb_0th2_0607AF80(cpu, mem); return 1u;
        case 0x0607AF82u: bb_0th2_0607AF82(cpu, mem); return 1u;
        case 0x0607AF84u: bb_0th2_0607AF84(cpu, mem); return 1u;
        case 0x0607AF86u: bb_0th2_0607AF86(cpu, mem); return 10u;
        case 0x0607AF9Au: bb_0th2_0607AF9A(cpu, mem); return 4u;
        case 0x0607AFA2u: bb_0th2_0607AFA2(cpu, mem); return 2u;
        case 0x0607AFA6u: bb_0th2_0607AFA6(cpu, mem); return 1u;
        case 0x0607AFA8u: bb_0th2_0607AFA8(cpu, mem); return 1u;
        case 0x0607AFAAu: bb_0th2_0607AFAA(cpu, mem); return 1u;
        case 0x0607AFACu: bb_0th2_0607AFAC(cpu, mem); return 1u;
        case 0x0607AFAEu: bb_0th2_0607AFAE(cpu, mem); return 1u;
        case 0x0607AFB0u: bb_0th2_0607AFB0(cpu, mem); return 1u;
        case 0x0607AFB2u: bb_0th2_0607AFB2(cpu, mem); return 1u;
        case 0x0607AFB4u: bb_0th2_0607AFB4(cpu, mem); return 2u;
        case 0x0607AFB6u: bb_0th2_0607AFB6(cpu, mem); return 1u;
        case 0x0607AFB8u: bb_0th2_0607AFB8(cpu, mem); return 1u;
        case 0x0607AFBAu: bb_0th2_0607AFBA(cpu, mem); return 1u;
        case 0x0607AFBCu: bb_0th2_0607AFBC(cpu, mem); return 1u;
        case 0x0607AFBEu: bb_0th2_0607AFBE(cpu, mem); return 1u;
        case 0x0607AFC0u: bb_0th2_0607AFC0(cpu, mem); return 1u;
        case 0x0607AFC2u: bb_0th2_0607AFC2(cpu, mem); return 1u;
        case 0x0607AFC4u: bb_0th2_0607AFC4(cpu, mem); return 1u;
        case 0x0607AFC6u: bb_0th2_0607AFC6(cpu, mem); return 4u;
        case 0x0607AFCEu: bb_0th2_0607AFCE(cpu, mem); return 1u;
        case 0x0607AFD0u: bb_0th2_0607AFD0(cpu, mem); return 1u;
        case 0x0607AFD2u: bb_0th2_0607AFD2(cpu, mem); return 1u;
        case 0x0607AFD4u: bb_0th2_0607AFD4(cpu, mem); return 1u;
        case 0x0607AFD6u: bb_0th2_0607AFD6(cpu, mem); return 1u;
        case 0x0607AFD8u: bb_0th2_0607AFD8(cpu, mem); return 1u;
        case 0x0607AFDAu: bb_0th2_0607AFDA(cpu, mem); return 1u;
        case 0x0607AFDCu: bb_0th2_0607AFDC(cpu, mem); return 1u;
        case 0x0607AFDEu: bb_0th2_0607AFDE(cpu, mem); return 1u;
        case 0x0607AFE0u: bb_0th2_0607AFE0(cpu, mem); return 1u;
        case 0x0607AFE2u: bb_0th2_0607AFE2(cpu, mem); return 1u;
        case 0x0607AFE4u: bb_0th2_0607AFE4(cpu, mem); return 1u;
        case 0x0607AFE6u: bb_0th2_0607AFE6(cpu, mem); return 1u;
        case 0x0607AFE8u: bb_0th2_0607AFE8(cpu, mem); return 1u;
        case 0x0607AFEAu: bb_0th2_0607AFEA(cpu, mem); return 9u;
        case 0x0607AFFCu: bb_0th2_0607AFFC(cpu, mem); return 20u;
        case 0x0607B024u: bb_0th2_0607B024(cpu, mem); return 3u;
        case 0x0607B02Au: bb_0th2_0607B02A(cpu, mem); return 21u;
        case 0x0607B054u: bb_0th2_0607B054(cpu, mem); return 1u;
        case 0x0607B056u: bb_0th2_0607B056(cpu, mem); return 1u;
        case 0x0607B058u: bb_0th2_0607B058(cpu, mem); return 1u;
        case 0x0607B05Au: bb_0th2_0607B05A(cpu, mem); return 1u;
        case 0x0607B05Cu: bb_0th2_0607B05C(cpu, mem); return 1u;
        case 0x0607B05Eu: bb_0th2_0607B05E(cpu, mem); return 1u;
        case 0x0607B060u: bb_0th2_0607B060(cpu, mem); return 1u;
        case 0x0607B062u: bb_0th2_0607B062(cpu, mem); return 1u;
        case 0x0607B064u: bb_0th2_0607B064(cpu, mem); return 1u;
        case 0x0607B066u: bb_0th2_0607B066(cpu, mem); return 1u;
        case 0x0607B068u: bb_0th2_0607B068(cpu, mem); return 1u;
        case 0x0607B06Au: bb_0th2_0607B06A(cpu, mem); return 1u;
        case 0x0607B06Cu: bb_0th2_0607B06C(cpu, mem); return 1u;
        case 0x0607B06Eu: bb_0th2_0607B06E(cpu, mem); return 1u;
        case 0x0607B070u: bb_0th2_0607B070(cpu, mem); return 1u;
        case 0x0607B072u: bb_0th2_0607B072(cpu, mem); return 1u;
        case 0x0607B074u: bb_0th2_0607B074(cpu, mem); return 1u;
        case 0x0607B076u: bb_0th2_0607B076(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
