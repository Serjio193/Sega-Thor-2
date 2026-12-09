// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_th2low_002E3C30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E3DAAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E3C9Cu);
    state.pc = 0x002E3C36u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E3C38u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 96);
    state.pc = 0x002E3C3Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E3C6Au : 0x002E3C3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[5];
    state.pc = 0x002E3C3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 6);
    state.pc = 0x002E3C40u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E3C6Au : 0x002E3C42u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x002E3C44u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 15);
    state.pc = 0x002E3C46u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E3C6Au : 0x002E3C48u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E3CCCu);
    state.pc = 0x002E3C4Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E3C4Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E3C4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E3CD0u);
    state.pc = 0x002E3C50u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E3C54u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E3C54u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E3CD4u);
    state.pc = 0x002E3C56u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E3C5Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E3C5Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x002E3CD8u);
    state.pc = 0x002E3C5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E3CDCu);
    state.pc = 0x002E3C5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E3CE0u);
    state.pc = 0x002E3C60u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E3C64u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E3C64u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E3CD8u);
    state.pc = 0x002E3C66u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E3C6Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E3C6Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E3C92u))));
    state.pc = 0x002E3C6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x002E3C70u;
    state.pc = 0x002E3668u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E3C70u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.pc = 0x002E3C72u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E3C74u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E3C7Au : 0x002E3C76u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E3D9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E3C7Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E3CE4u);
    state.pc = 0x002E3C7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E3C94u))));
    state.pc = 0x002E3C7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x002E3C80u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[1]) == 0);
    state.pc = 0x002E3C82u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E3CF4u : 0x002E3C84u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E3C86u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 6);
    state.pc = 0x002E3C88u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x002E3C8Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E3CE8u : 0x002E3C8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x002E3CECu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3CE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x002E3CEAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3CEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x002E3CECu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3CEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[3]));
    state.pr = 0x002E3CF0u;
    state.pc = 0x002E36FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3CF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E3D0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3CF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x002E3CF6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3CF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E3DC2u))));
    state.pc = 0x002E3CF8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3CF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[3]) == 0);
    state.pc = 0x002E3CFAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3CFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E3D0Eu : 0x002E3CFCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3CFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E3CFEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3CFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x002E3D00u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E3D06u : 0x002E3D02u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 6;
    state.pc = 0x002E3D0Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x002E3D08u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x002E3D0Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[3]));
    state.pr = 0x002E3D0Eu;
    state.pc = 0x002E36FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 5;
    state.pc = 0x002E3D10u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x002E3D12u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x002E3D14u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E3DC4u);
    state.pc = 0x002E3D16u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xcu;
    state.pc = 0x002E3D18u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x002E3D1Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E3D1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x8u) == 0);
    state.pc = 0x002E3D1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = branch_taken ? 0x002E3D32u : 0x002E3D22u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x002E3D22u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E3D24u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[4]));
    state.pc = 0x002E3D26u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E3D6Au : 0x002E3D28u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 3;
    state.pc = 0x002E3D2Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] &= state.r[3];
    state.pc = 0x002E3D2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] |= state.r[5];
    state.pc = 0x002E3D2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[7]));
    state.pc = 0x002E3D8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x002E3D34u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E3D36u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x4u) == 0);
    state.pc = 0x002E3D38u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = branch_taken ? 0x002E3D4Cu : 0x002E3D3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = 0x002E3D3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E3D3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[4]));
    state.pc = 0x002E3D40u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E3D94u : 0x002E3D42u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 3;
    state.pc = 0x002E3D44u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] &= state.r[3];
    state.pc = 0x002E3D46u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] |= state.r[5];
    state.pc = 0x002E3D48u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[6]));
    state.pc = 0x002E3D8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x002E3D4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0x3u;
    state.pc = 0x002E3D50u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E3D52u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x002E3D54u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[12]) == 0);
    state.pc = 0x002E3D56u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E3D76u : 0x002E3D58u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E3D5Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[4]));
    state.pc = 0x002E3D5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E3D6Au : 0x002E3D5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x002E3D60u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.pc = 0x002E3D62u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xcu;
    state.pc = 0x002E3D64u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= state.r[5];
    state.pc = 0x002E3D66u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x002E3D8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 15;
    state.pc = 0x002E3D6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] &= state.r[2];
    state.pc = 0x002E3D6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[7]));
    state.pr = 0x002E3D72u;
    state.pc = 0x002E36FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E3D9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E3D78u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = 0x002E3D7Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E3D9Cu : 0x002E3D7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E3D7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[4]));
    state.pc = 0x002E3D80u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E3D94u : 0x002E3D82u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x002E3D84u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-4));
    state.pc = 0x002E3D86u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xcu;
    state.pc = 0x002E3D88u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= state.r[5];
    state.pc = 0x002E3D8Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x002E3D8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x002E3D90u;
    state.pc = 0x002E36FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E3D9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 15;
    state.pc = 0x002E3D96u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] &= state.r[2];
    state.pc = 0x002E3D98u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[6]));
    state.pr = 0x002E3D9Cu;
    state.pc = 0x002E36FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[6]));
    state.pc = 0x002E3D9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E3DC8u);
    state.pc = 0x002E3D9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3D9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[1]);
    state.pc = 0x002E3DA0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x002E3DA2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x002E3DA4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E3D9Cu : 0x002E3DA6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = 2;
    state.pc = 0x002E3BA0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = 2;
    state.pc = 0x002E3DAAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E3DC4u);
    state.pc = 0x002E3DACu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E3DAEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E3DB0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E3DAAu : 0x002E3DB2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E3DCCu);
    state.pc = 0x002E3DB4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x002E3DB6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x002E3DB8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E3DBAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E3DBCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E3DBEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3DBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7EF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x002E7EF6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7EF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x002E7EF8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7EF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x002E7EFAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7EFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x002E7EFCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7EFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x002E7EFEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7EFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x002E7F00u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x002E7F02u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x002E7F04u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8000u);
    state.pc = 0x002E7F06u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x002E7F08u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E7F0Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E7F0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8004u);
    state.pc = 0x002E7F0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E7F12u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E7F12u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8008u);
    state.pc = 0x002E7F14u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E7F18u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E7F18u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8000u);
    state.pc = 0x002E7F1Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E7F1Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E7F1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E800Cu);
    state.pc = 0x002E7F20u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E7F24u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E7F24u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8010u);
    state.pc = 0x002E7F26u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E7F2Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E7F2Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8014u);
    state.pc = 0x002E7F2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x002E7F2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x002E7F30u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E7F3Cu : 0x002E7F32u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E8018u);
    state.pc = 0x002E7F34u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x002E7F38u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E7F38u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E7F42u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E7F3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E801Cu);
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x002E7F42u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = 0;
    state.pc = 0x002E7F44u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8020u);
    state.pc = 0x002E7F46u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x002E7F48u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(0x002E8024u);
    state.pc = 0x002E7F4Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(0x002E8028u);
    state.pc = 0x002E7F4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(0x002E802Cu);
    state.pc = 0x002E7F4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E7FFAu))));
    state.pc = 0x002E7F50u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.pc = 0x002E7F52u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E7F54u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[14] = 1;
    state.pc = branch_taken ? 0x002E7F5Cu : 0x002E7F58u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 1;
    state.pc = 0x002E7F58u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E80B2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8030u);
    state.pc = 0x002E7F5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002E7F60u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E7F62u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E7F68u : 0x002E7F64u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[11];
    state.pc = 0x002E8096u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[14];
    state.pc = 0x002E8096u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[14];
    state.pc = 0x002E7F6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E8034u);
    state.pc = 0x002E7F6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8038u);
    state.pc = 0x002E7F70u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E7F74u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E7F74u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[0]);
    state.pc = 0x002E7F76u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 44;
    state.pc = 0x002E7F78u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E803Cu);
    state.pc = 0x002E7F7Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[12];
    state.pc = 0x002E7F7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002E8040u);
    state.pc = 0x002E7F7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x002E7F80u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x002E7F82u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[0] + state.r[5]);
    state.pc = 0x002E7F84u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x002E7F86u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8044u);
    state.pc = 0x002E7F88u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[6] = state.r[9];
    state.pr = 0x002E7F8Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[9];
    state.pc = 0x002E7F8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E803Cu);
    state.pc = 0x002E7F8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 99;
    state.pc = 0x002E7F90u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x002E7F92u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x002E7F94u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8048u);
    state.pc = 0x002E7F96u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E7F9Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E7F9Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8020u);
    state.pc = 0x002E7F9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002E7F9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7F9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x002E7FA0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E7F9Au : 0x002E7FA2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x002E804Cu);
    state.pc = 0x002E7FA4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8050u);
    state.pc = 0x002E7FA6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[5]);
    state.pc = 0x002E7FA8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[9];
    state.pr = 0x002E7FACu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[9];
    state.pc = 0x002E7FACu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15]);
    state.pc = 0x002E7FAEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x002E8054u);
    state.pc = 0x002E7FB0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E7FFCu))));
    state.pc = 0x002E7FB2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-2));
    state.pc = 0x002E7FB4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.r[5] += 2;
    state.pc = 0x002E7FB6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x002E7FB8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E7FBAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = 0x002E7FBCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.r[5] += 2;
    state.pc = 0x002E7FBEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E7FC0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = branch_taken ? 0x002E7FB2u : 0x002E7FC4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = 0x002E7FC4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x002E804Cu);
    state.pc = 0x002E7FC6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[5]);
    state.pc = 0x002E7FC8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8058u);
    state.pc = 0x002E7FCAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8050u);
    state.pc = 0x002E7FCCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x002E7FD0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[3]);
    state.pc = 0x002E7FD0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x002E7FD2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 80;
    state.pc = 0x002E7FD4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E805Cu);
    state.pc = 0x002E7FD6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.pc = 0x002E7FD8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 4);
    state.pc = 0x002E7FDAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[5] = 0;
    state.pr = 0x002E7FDEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x002E7FDEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x002E7FE0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8060u);
    state.pc = 0x002E7FE2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 10;
    state.pc = 0x002E7FE4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 1;
    state.pr = 0x002E7FE8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x002E7FE8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8064u);
    state.pc = 0x002E7FEAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[12] & state.r[12]) == 0);
    state.pc = 0x002E7FECu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 120;
    state.pc = 0x002E7FEEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.get_t();
    state.pc = 0x002E7FF0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[3]);
    state.pc = 0x002E7FF2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] ^= 0x1u;
    state.pc = 0x002E7FF4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[0]);
    state.pc = 0x002E7FF6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E8086u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E7FF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E7FFAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8068(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8170u);
    state.pc = 0x002E806Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E806A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E806Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E806C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[13]));
    state.pc = 0x002E806Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E806E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E8086u : 0x002E8070u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8070(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x002E8080u : 0x002E8076u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8076(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 90;
    state.r[0] = mem.read32(0x002E8174u);
    state.r[1] = mem.read32(state.r[0]);
    state.set_t(state.r[1] >= state.r[2]);
    state.pc = state.get_t() ? 0x002E8086u : 0x002E8080u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8080(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[10]);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E8086u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8086(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8174u);
    state.pc = 0x002E8088u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8088(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[2]);
    state.pc = 0x002E808Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E808A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E808Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E808C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E8068u : 0x002E808Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E808E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8178u);
    state.pc = 0x002E8090u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8090(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 10;
    state.pr = 0x002E8094u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8092(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 10;
    state.pc = 0x002E8094u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8094(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = 0x002E8096u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8096(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.pc = 0x002E8098u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E8098(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x002E809Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E809A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E80A0u : 0x002E809Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E809C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E7F6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E809E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E80A0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E817Cu);
    state.pc = 0x002E80A2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x002E80A4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E8170u);
    state.pc = 0x002E80A6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x002E80A8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[13]));
    state.pc = 0x002E80AAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E80B2u : 0x002E80ACu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[10]);
    const uint32_t branch_reg = state.r[0];
    // nop
    state.pr = 0x002E80B2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E8180u);
    state.pc = 0x002E80B4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E8184u);
    state.pc = 0x002E80B6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E80B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E80BAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_th2low_s2(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x002E3C30u: bb_th2low_002E3C30(cpu, mem); return 2u;
        case 0x002E3C34u: bb_th2low_002E3C34(cpu, mem); return 1u;
        case 0x002E3C36u: bb_th2low_002E3C36(cpu, mem); return 1u;
        case 0x002E3C38u: bb_th2low_002E3C38(cpu, mem); return 1u;
        case 0x002E3C3Au: bb_th2low_002E3C3A(cpu, mem); return 1u;
        case 0x002E3C3Cu: bb_th2low_002E3C3C(cpu, mem); return 1u;
        case 0x002E3C3Eu: bb_th2low_002E3C3E(cpu, mem); return 1u;
        case 0x002E3C40u: bb_th2low_002E3C40(cpu, mem); return 1u;
        case 0x002E3C42u: bb_th2low_002E3C42(cpu, mem); return 1u;
        case 0x002E3C44u: bb_th2low_002E3C44(cpu, mem); return 1u;
        case 0x002E3C46u: bb_th2low_002E3C46(cpu, mem); return 1u;
        case 0x002E3C48u: bb_th2low_002E3C48(cpu, mem); return 1u;
        case 0x002E3C4Au: bb_th2low_002E3C4A(cpu, mem); return 2u;
        case 0x002E3C4Cu: bb_th2low_002E3C4C(cpu, mem); return 1u;
        case 0x002E3C4Eu: bb_th2low_002E3C4E(cpu, mem); return 1u;
        case 0x002E3C50u: bb_th2low_002E3C50(cpu, mem); return 2u;
        case 0x002E3C52u: bb_th2low_002E3C52(cpu, mem); return 1u;
        case 0x002E3C54u: bb_th2low_002E3C54(cpu, mem); return 1u;
        case 0x002E3C56u: bb_th2low_002E3C56(cpu, mem); return 2u;
        case 0x002E3C58u: bb_th2low_002E3C58(cpu, mem); return 1u;
        case 0x002E3C5Au: bb_th2low_002E3C5A(cpu, mem); return 1u;
        case 0x002E3C5Cu: bb_th2low_002E3C5C(cpu, mem); return 1u;
        case 0x002E3C5Eu: bb_th2low_002E3C5E(cpu, mem); return 1u;
        case 0x002E3C60u: bb_th2low_002E3C60(cpu, mem); return 2u;
        case 0x002E3C62u: bb_th2low_002E3C62(cpu, mem); return 1u;
        case 0x002E3C64u: bb_th2low_002E3C64(cpu, mem); return 1u;
        case 0x002E3C66u: bb_th2low_002E3C66(cpu, mem); return 2u;
        case 0x002E3C68u: bb_th2low_002E3C68(cpu, mem); return 1u;
        case 0x002E3C6Au: bb_th2low_002E3C6A(cpu, mem); return 1u;
        case 0x002E3C6Cu: bb_th2low_002E3C6C(cpu, mem); return 2u;
        case 0x002E3C6Eu: bb_th2low_002E3C6E(cpu, mem); return 1u;
        case 0x002E3C70u: bb_th2low_002E3C70(cpu, mem); return 1u;
        case 0x002E3C72u: bb_th2low_002E3C72(cpu, mem); return 1u;
        case 0x002E3C74u: bb_th2low_002E3C74(cpu, mem); return 1u;
        case 0x002E3C76u: bb_th2low_002E3C76(cpu, mem); return 2u;
        case 0x002E3C78u: bb_th2low_002E3C78(cpu, mem); return 1u;
        case 0x002E3C7Au: bb_th2low_002E3C7A(cpu, mem); return 1u;
        case 0x002E3C7Cu: bb_th2low_002E3C7C(cpu, mem); return 1u;
        case 0x002E3C7Eu: bb_th2low_002E3C7E(cpu, mem); return 1u;
        case 0x002E3C80u: bb_th2low_002E3C80(cpu, mem); return 1u;
        case 0x002E3C82u: bb_th2low_002E3C82(cpu, mem); return 1u;
        case 0x002E3C84u: bb_th2low_002E3C84(cpu, mem); return 1u;
        case 0x002E3C86u: bb_th2low_002E3C86(cpu, mem); return 1u;
        case 0x002E3C88u: bb_th2low_002E3C88(cpu, mem); return 1u;
        case 0x002E3C8Au: bb_th2low_002E3C8A(cpu, mem); return 1u;
        case 0x002E3C8Cu: bb_th2low_002E3C8C(cpu, mem); return 2u;
        case 0x002E3CE8u: bb_th2low_002E3CE8(cpu, mem); return 1u;
        case 0x002E3CEAu: bb_th2low_002E3CEA(cpu, mem); return 1u;
        case 0x002E3CECu: bb_th2low_002E3CEC(cpu, mem); return 2u;
        case 0x002E3CF0u: bb_th2low_002E3CF0(cpu, mem); return 2u;
        case 0x002E3CF4u: bb_th2low_002E3CF4(cpu, mem); return 1u;
        case 0x002E3CF6u: bb_th2low_002E3CF6(cpu, mem); return 1u;
        case 0x002E3CF8u: bb_th2low_002E3CF8(cpu, mem); return 1u;
        case 0x002E3CFAu: bb_th2low_002E3CFA(cpu, mem); return 1u;
        case 0x002E3CFCu: bb_th2low_002E3CFC(cpu, mem); return 1u;
        case 0x002E3CFEu: bb_th2low_002E3CFE(cpu, mem); return 1u;
        case 0x002E3D00u: bb_th2low_002E3D00(cpu, mem); return 1u;
        case 0x002E3D02u: bb_th2low_002E3D02(cpu, mem); return 2u;
        case 0x002E3D06u: bb_th2low_002E3D06(cpu, mem); return 1u;
        case 0x002E3D08u: bb_th2low_002E3D08(cpu, mem); return 1u;
        case 0x002E3D0Au: bb_th2low_002E3D0A(cpu, mem); return 2u;
        case 0x002E3D0Eu: bb_th2low_002E3D0E(cpu, mem); return 1u;
        case 0x002E3D10u: bb_th2low_002E3D10(cpu, mem); return 1u;
        case 0x002E3D12u: bb_th2low_002E3D12(cpu, mem); return 1u;
        case 0x002E3D14u: bb_th2low_002E3D14(cpu, mem); return 1u;
        case 0x002E3D16u: bb_th2low_002E3D16(cpu, mem); return 1u;
        case 0x002E3D18u: bb_th2low_002E3D18(cpu, mem); return 1u;
        case 0x002E3D1Au: bb_th2low_002E3D1A(cpu, mem); return 1u;
        case 0x002E3D1Cu: bb_th2low_002E3D1C(cpu, mem); return 1u;
        case 0x002E3D1Eu: bb_th2low_002E3D1E(cpu, mem); return 2u;
        case 0x002E3D20u: bb_th2low_002E3D20(cpu, mem); return 1u;
        case 0x002E3D22u: bb_th2low_002E3D22(cpu, mem); return 1u;
        case 0x002E3D24u: bb_th2low_002E3D24(cpu, mem); return 1u;
        case 0x002E3D26u: bb_th2low_002E3D26(cpu, mem); return 1u;
        case 0x002E3D28u: bb_th2low_002E3D28(cpu, mem); return 1u;
        case 0x002E3D2Au: bb_th2low_002E3D2A(cpu, mem); return 1u;
        case 0x002E3D2Cu: bb_th2low_002E3D2C(cpu, mem); return 1u;
        case 0x002E3D2Eu: bb_th2low_002E3D2E(cpu, mem); return 2u;
        case 0x002E3D32u: bb_th2low_002E3D32(cpu, mem); return 1u;
        case 0x002E3D34u: bb_th2low_002E3D34(cpu, mem); return 1u;
        case 0x002E3D36u: bb_th2low_002E3D36(cpu, mem); return 1u;
        case 0x002E3D38u: bb_th2low_002E3D38(cpu, mem); return 2u;
        case 0x002E3D3Au: bb_th2low_002E3D3A(cpu, mem); return 1u;
        case 0x002E3D3Cu: bb_th2low_002E3D3C(cpu, mem); return 1u;
        case 0x002E3D3Eu: bb_th2low_002E3D3E(cpu, mem); return 1u;
        case 0x002E3D40u: bb_th2low_002E3D40(cpu, mem); return 1u;
        case 0x002E3D42u: bb_th2low_002E3D42(cpu, mem); return 1u;
        case 0x002E3D44u: bb_th2low_002E3D44(cpu, mem); return 1u;
        case 0x002E3D46u: bb_th2low_002E3D46(cpu, mem); return 1u;
        case 0x002E3D48u: bb_th2low_002E3D48(cpu, mem); return 2u;
        case 0x002E3D4Cu: bb_th2low_002E3D4C(cpu, mem); return 1u;
        case 0x002E3D4Eu: bb_th2low_002E3D4E(cpu, mem); return 1u;
        case 0x002E3D50u: bb_th2low_002E3D50(cpu, mem); return 1u;
        case 0x002E3D52u: bb_th2low_002E3D52(cpu, mem); return 1u;
        case 0x002E3D54u: bb_th2low_002E3D54(cpu, mem); return 1u;
        case 0x002E3D56u: bb_th2low_002E3D56(cpu, mem); return 1u;
        case 0x002E3D58u: bb_th2low_002E3D58(cpu, mem); return 1u;
        case 0x002E3D5Au: bb_th2low_002E3D5A(cpu, mem); return 1u;
        case 0x002E3D5Cu: bb_th2low_002E3D5C(cpu, mem); return 1u;
        case 0x002E3D5Eu: bb_th2low_002E3D5E(cpu, mem); return 1u;
        case 0x002E3D60u: bb_th2low_002E3D60(cpu, mem); return 1u;
        case 0x002E3D62u: bb_th2low_002E3D62(cpu, mem); return 1u;
        case 0x002E3D64u: bb_th2low_002E3D64(cpu, mem); return 1u;
        case 0x002E3D66u: bb_th2low_002E3D66(cpu, mem); return 2u;
        case 0x002E3D6Au: bb_th2low_002E3D6A(cpu, mem); return 1u;
        case 0x002E3D6Cu: bb_th2low_002E3D6C(cpu, mem); return 1u;
        case 0x002E3D6Eu: bb_th2low_002E3D6E(cpu, mem); return 2u;
        case 0x002E3D72u: bb_th2low_002E3D72(cpu, mem); return 2u;
        case 0x002E3D76u: bb_th2low_002E3D76(cpu, mem); return 1u;
        case 0x002E3D78u: bb_th2low_002E3D78(cpu, mem); return 1u;
        case 0x002E3D7Au: bb_th2low_002E3D7A(cpu, mem); return 1u;
        case 0x002E3D7Cu: bb_th2low_002E3D7C(cpu, mem); return 1u;
        case 0x002E3D7Eu: bb_th2low_002E3D7E(cpu, mem); return 1u;
        case 0x002E3D80u: bb_th2low_002E3D80(cpu, mem); return 1u;
        case 0x002E3D82u: bb_th2low_002E3D82(cpu, mem); return 1u;
        case 0x002E3D84u: bb_th2low_002E3D84(cpu, mem); return 1u;
        case 0x002E3D86u: bb_th2low_002E3D86(cpu, mem); return 1u;
        case 0x002E3D88u: bb_th2low_002E3D88(cpu, mem); return 1u;
        case 0x002E3D8Au: bb_th2low_002E3D8A(cpu, mem); return 1u;
        case 0x002E3D8Cu: bb_th2low_002E3D8C(cpu, mem); return 2u;
        case 0x002E3D90u: bb_th2low_002E3D90(cpu, mem); return 2u;
        case 0x002E3D94u: bb_th2low_002E3D94(cpu, mem); return 1u;
        case 0x002E3D96u: bb_th2low_002E3D96(cpu, mem); return 1u;
        case 0x002E3D98u: bb_th2low_002E3D98(cpu, mem); return 2u;
        case 0x002E3D9Au: bb_th2low_002E3D9A(cpu, mem); return 1u;
        case 0x002E3D9Cu: bb_th2low_002E3D9C(cpu, mem); return 1u;
        case 0x002E3D9Eu: bb_th2low_002E3D9E(cpu, mem); return 1u;
        case 0x002E3DA0u: bb_th2low_002E3DA0(cpu, mem); return 1u;
        case 0x002E3DA2u: bb_th2low_002E3DA2(cpu, mem); return 1u;
        case 0x002E3DA4u: bb_th2low_002E3DA4(cpu, mem); return 1u;
        case 0x002E3DA6u: bb_th2low_002E3DA6(cpu, mem); return 2u;
        case 0x002E3DA8u: bb_th2low_002E3DA8(cpu, mem); return 1u;
        case 0x002E3DAAu: bb_th2low_002E3DAA(cpu, mem); return 1u;
        case 0x002E3DACu: bb_th2low_002E3DAC(cpu, mem); return 1u;
        case 0x002E3DAEu: bb_th2low_002E3DAE(cpu, mem); return 1u;
        case 0x002E3DB0u: bb_th2low_002E3DB0(cpu, mem); return 1u;
        case 0x002E3DB2u: bb_th2low_002E3DB2(cpu, mem); return 1u;
        case 0x002E3DB4u: bb_th2low_002E3DB4(cpu, mem); return 1u;
        case 0x002E3DB6u: bb_th2low_002E3DB6(cpu, mem); return 1u;
        case 0x002E3DB8u: bb_th2low_002E3DB8(cpu, mem); return 1u;
        case 0x002E3DBAu: bb_th2low_002E3DBA(cpu, mem); return 1u;
        case 0x002E3DBCu: bb_th2low_002E3DBC(cpu, mem); return 1u;
        case 0x002E3DBEu: bb_th2low_002E3DBE(cpu, mem); return 2u;
        case 0x002E7EF4u: bb_th2low_002E7EF4(cpu, mem); return 1u;
        case 0x002E7EF6u: bb_th2low_002E7EF6(cpu, mem); return 1u;
        case 0x002E7EF8u: bb_th2low_002E7EF8(cpu, mem); return 1u;
        case 0x002E7EFAu: bb_th2low_002E7EFA(cpu, mem); return 1u;
        case 0x002E7EFCu: bb_th2low_002E7EFC(cpu, mem); return 1u;
        case 0x002E7EFEu: bb_th2low_002E7EFE(cpu, mem); return 1u;
        case 0x002E7F00u: bb_th2low_002E7F00(cpu, mem); return 1u;
        case 0x002E7F02u: bb_th2low_002E7F02(cpu, mem); return 1u;
        case 0x002E7F04u: bb_th2low_002E7F04(cpu, mem); return 1u;
        case 0x002E7F06u: bb_th2low_002E7F06(cpu, mem); return 1u;
        case 0x002E7F08u: bb_th2low_002E7F08(cpu, mem); return 2u;
        case 0x002E7F0Au: bb_th2low_002E7F0A(cpu, mem); return 1u;
        case 0x002E7F0Cu: bb_th2low_002E7F0C(cpu, mem); return 1u;
        case 0x002E7F0Eu: bb_th2low_002E7F0E(cpu, mem); return 2u;
        case 0x002E7F10u: bb_th2low_002E7F10(cpu, mem); return 1u;
        case 0x002E7F12u: bb_th2low_002E7F12(cpu, mem); return 1u;
        case 0x002E7F14u: bb_th2low_002E7F14(cpu, mem); return 2u;
        case 0x002E7F16u: bb_th2low_002E7F16(cpu, mem); return 1u;
        case 0x002E7F18u: bb_th2low_002E7F18(cpu, mem); return 1u;
        case 0x002E7F1Au: bb_th2low_002E7F1A(cpu, mem); return 2u;
        case 0x002E7F1Cu: bb_th2low_002E7F1C(cpu, mem); return 1u;
        case 0x002E7F1Eu: bb_th2low_002E7F1E(cpu, mem); return 1u;
        case 0x002E7F20u: bb_th2low_002E7F20(cpu, mem); return 2u;
        case 0x002E7F22u: bb_th2low_002E7F22(cpu, mem); return 1u;
        case 0x002E7F24u: bb_th2low_002E7F24(cpu, mem); return 1u;
        case 0x002E7F26u: bb_th2low_002E7F26(cpu, mem); return 2u;
        case 0x002E7F28u: bb_th2low_002E7F28(cpu, mem); return 1u;
        case 0x002E7F2Au: bb_th2low_002E7F2A(cpu, mem); return 1u;
        case 0x002E7F2Cu: bb_th2low_002E7F2C(cpu, mem); return 1u;
        case 0x002E7F2Eu: bb_th2low_002E7F2E(cpu, mem); return 1u;
        case 0x002E7F30u: bb_th2low_002E7F30(cpu, mem); return 1u;
        case 0x002E7F32u: bb_th2low_002E7F32(cpu, mem); return 1u;
        case 0x002E7F34u: bb_th2low_002E7F34(cpu, mem); return 2u;
        case 0x002E7F36u: bb_th2low_002E7F36(cpu, mem); return 1u;
        case 0x002E7F38u: bb_th2low_002E7F38(cpu, mem); return 2u;
        case 0x002E7F3Au: bb_th2low_002E7F3A(cpu, mem); return 1u;
        case 0x002E7F3Cu: bb_th2low_002E7F3C(cpu, mem); return 3u;
        case 0x002E7F42u: bb_th2low_002E7F42(cpu, mem); return 1u;
        case 0x002E7F44u: bb_th2low_002E7F44(cpu, mem); return 1u;
        case 0x002E7F46u: bb_th2low_002E7F46(cpu, mem); return 1u;
        case 0x002E7F48u: bb_th2low_002E7F48(cpu, mem); return 1u;
        case 0x002E7F4Au: bb_th2low_002E7F4A(cpu, mem); return 1u;
        case 0x002E7F4Cu: bb_th2low_002E7F4C(cpu, mem); return 1u;
        case 0x002E7F4Eu: bb_th2low_002E7F4E(cpu, mem); return 1u;
        case 0x002E7F50u: bb_th2low_002E7F50(cpu, mem); return 1u;
        case 0x002E7F52u: bb_th2low_002E7F52(cpu, mem); return 1u;
        case 0x002E7F54u: bb_th2low_002E7F54(cpu, mem); return 2u;
        case 0x002E7F56u: bb_th2low_002E7F56(cpu, mem); return 1u;
        case 0x002E7F58u: bb_th2low_002E7F58(cpu, mem); return 2u;
        case 0x002E7F5Cu: bb_th2low_002E7F5C(cpu, mem); return 1u;
        case 0x002E7F5Eu: bb_th2low_002E7F5E(cpu, mem); return 1u;
        case 0x002E7F60u: bb_th2low_002E7F60(cpu, mem); return 1u;
        case 0x002E7F62u: bb_th2low_002E7F62(cpu, mem); return 1u;
        case 0x002E7F64u: bb_th2low_002E7F64(cpu, mem); return 2u;
        case 0x002E7F68u: bb_th2low_002E7F68(cpu, mem); return 2u;
        case 0x002E7F6Au: bb_th2low_002E7F6A(cpu, mem); return 1u;
        case 0x002E7F6Cu: bb_th2low_002E7F6C(cpu, mem); return 1u;
        case 0x002E7F6Eu: bb_th2low_002E7F6E(cpu, mem); return 1u;
        case 0x002E7F70u: bb_th2low_002E7F70(cpu, mem); return 2u;
        case 0x002E7F72u: bb_th2low_002E7F72(cpu, mem); return 1u;
        case 0x002E7F74u: bb_th2low_002E7F74(cpu, mem); return 1u;
        case 0x002E7F76u: bb_th2low_002E7F76(cpu, mem); return 1u;
        case 0x002E7F78u: bb_th2low_002E7F78(cpu, mem); return 1u;
        case 0x002E7F7Au: bb_th2low_002E7F7A(cpu, mem); return 1u;
        case 0x002E7F7Cu: bb_th2low_002E7F7C(cpu, mem); return 1u;
        case 0x002E7F7Eu: bb_th2low_002E7F7E(cpu, mem); return 1u;
        case 0x002E7F80u: bb_th2low_002E7F80(cpu, mem); return 1u;
        case 0x002E7F82u: bb_th2low_002E7F82(cpu, mem); return 1u;
        case 0x002E7F84u: bb_th2low_002E7F84(cpu, mem); return 1u;
        case 0x002E7F86u: bb_th2low_002E7F86(cpu, mem); return 1u;
        case 0x002E7F88u: bb_th2low_002E7F88(cpu, mem); return 2u;
        case 0x002E7F8Au: bb_th2low_002E7F8A(cpu, mem); return 1u;
        case 0x002E7F8Cu: bb_th2low_002E7F8C(cpu, mem); return 1u;
        case 0x002E7F8Eu: bb_th2low_002E7F8E(cpu, mem); return 1u;
        case 0x002E7F90u: bb_th2low_002E7F90(cpu, mem); return 1u;
        case 0x002E7F92u: bb_th2low_002E7F92(cpu, mem); return 1u;
        case 0x002E7F94u: bb_th2low_002E7F94(cpu, mem); return 1u;
        case 0x002E7F96u: bb_th2low_002E7F96(cpu, mem); return 2u;
        case 0x002E7F98u: bb_th2low_002E7F98(cpu, mem); return 1u;
        case 0x002E7F9Au: bb_th2low_002E7F9A(cpu, mem); return 1u;
        case 0x002E7F9Cu: bb_th2low_002E7F9C(cpu, mem); return 1u;
        case 0x002E7F9Eu: bb_th2low_002E7F9E(cpu, mem); return 1u;
        case 0x002E7FA0u: bb_th2low_002E7FA0(cpu, mem); return 1u;
        case 0x002E7FA2u: bb_th2low_002E7FA2(cpu, mem); return 1u;
        case 0x002E7FA4u: bb_th2low_002E7FA4(cpu, mem); return 1u;
        case 0x002E7FA6u: bb_th2low_002E7FA6(cpu, mem); return 1u;
        case 0x002E7FA8u: bb_th2low_002E7FA8(cpu, mem); return 2u;
        case 0x002E7FAAu: bb_th2low_002E7FAA(cpu, mem); return 1u;
        case 0x002E7FACu: bb_th2low_002E7FAC(cpu, mem); return 1u;
        case 0x002E7FAEu: bb_th2low_002E7FAE(cpu, mem); return 1u;
        case 0x002E7FB0u: bb_th2low_002E7FB0(cpu, mem); return 1u;
        case 0x002E7FB2u: bb_th2low_002E7FB2(cpu, mem); return 1u;
        case 0x002E7FB4u: bb_th2low_002E7FB4(cpu, mem); return 1u;
        case 0x002E7FB6u: bb_th2low_002E7FB6(cpu, mem); return 1u;
        case 0x002E7FB8u: bb_th2low_002E7FB8(cpu, mem); return 1u;
        case 0x002E7FBAu: bb_th2low_002E7FBA(cpu, mem); return 1u;
        case 0x002E7FBCu: bb_th2low_002E7FBC(cpu, mem); return 1u;
        case 0x002E7FBEu: bb_th2low_002E7FBE(cpu, mem); return 1u;
        case 0x002E7FC0u: bb_th2low_002E7FC0(cpu, mem); return 2u;
        case 0x002E7FC2u: bb_th2low_002E7FC2(cpu, mem); return 1u;
        case 0x002E7FC4u: bb_th2low_002E7FC4(cpu, mem); return 1u;
        case 0x002E7FC6u: bb_th2low_002E7FC6(cpu, mem); return 1u;
        case 0x002E7FC8u: bb_th2low_002E7FC8(cpu, mem); return 1u;
        case 0x002E7FCAu: bb_th2low_002E7FCA(cpu, mem); return 1u;
        case 0x002E7FCCu: bb_th2low_002E7FCC(cpu, mem); return 2u;
        case 0x002E7FCEu: bb_th2low_002E7FCE(cpu, mem); return 1u;
        case 0x002E7FD0u: bb_th2low_002E7FD0(cpu, mem); return 1u;
        case 0x002E7FD2u: bb_th2low_002E7FD2(cpu, mem); return 1u;
        case 0x002E7FD4u: bb_th2low_002E7FD4(cpu, mem); return 1u;
        case 0x002E7FD6u: bb_th2low_002E7FD6(cpu, mem); return 1u;
        case 0x002E7FD8u: bb_th2low_002E7FD8(cpu, mem); return 1u;
        case 0x002E7FDAu: bb_th2low_002E7FDA(cpu, mem); return 2u;
        case 0x002E7FDCu: bb_th2low_002E7FDC(cpu, mem); return 1u;
        case 0x002E7FDEu: bb_th2low_002E7FDE(cpu, mem); return 1u;
        case 0x002E7FE0u: bb_th2low_002E7FE0(cpu, mem); return 1u;
        case 0x002E7FE2u: bb_th2low_002E7FE2(cpu, mem); return 1u;
        case 0x002E7FE4u: bb_th2low_002E7FE4(cpu, mem); return 2u;
        case 0x002E7FE6u: bb_th2low_002E7FE6(cpu, mem); return 1u;
        case 0x002E7FE8u: bb_th2low_002E7FE8(cpu, mem); return 1u;
        case 0x002E7FEAu: bb_th2low_002E7FEA(cpu, mem); return 1u;
        case 0x002E7FECu: bb_th2low_002E7FEC(cpu, mem); return 1u;
        case 0x002E7FEEu: bb_th2low_002E7FEE(cpu, mem); return 1u;
        case 0x002E7FF0u: bb_th2low_002E7FF0(cpu, mem); return 1u;
        case 0x002E7FF2u: bb_th2low_002E7FF2(cpu, mem); return 1u;
        case 0x002E7FF4u: bb_th2low_002E7FF4(cpu, mem); return 1u;
        case 0x002E7FF6u: bb_th2low_002E7FF6(cpu, mem); return 2u;
        case 0x002E7FF8u: bb_th2low_002E7FF8(cpu, mem); return 1u;
        case 0x002E8068u: bb_th2low_002E8068(cpu, mem); return 1u;
        case 0x002E806Au: bb_th2low_002E806A(cpu, mem); return 1u;
        case 0x002E806Cu: bb_th2low_002E806C(cpu, mem); return 1u;
        case 0x002E806Eu: bb_th2low_002E806E(cpu, mem); return 1u;
        case 0x002E8070u: bb_th2low_002E8070(cpu, mem); return 3u;
        case 0x002E8076u: bb_th2low_002E8076(cpu, mem); return 5u;
        case 0x002E8080u: bb_th2low_002E8080(cpu, mem); return 3u;
        case 0x002E8086u: bb_th2low_002E8086(cpu, mem); return 1u;
        case 0x002E8088u: bb_th2low_002E8088(cpu, mem); return 1u;
        case 0x002E808Au: bb_th2low_002E808A(cpu, mem); return 1u;
        case 0x002E808Cu: bb_th2low_002E808C(cpu, mem); return 1u;
        case 0x002E808Eu: bb_th2low_002E808E(cpu, mem); return 1u;
        case 0x002E8090u: bb_th2low_002E8090(cpu, mem); return 2u;
        case 0x002E8092u: bb_th2low_002E8092(cpu, mem); return 1u;
        case 0x002E8094u: bb_th2low_002E8094(cpu, mem); return 1u;
        case 0x002E8096u: bb_th2low_002E8096(cpu, mem); return 1u;
        case 0x002E8098u: bb_th2low_002E8098(cpu, mem); return 1u;
        case 0x002E809Au: bb_th2low_002E809A(cpu, mem); return 1u;
        case 0x002E809Cu: bb_th2low_002E809C(cpu, mem); return 2u;
        case 0x002E809Eu: bb_th2low_002E809E(cpu, mem); return 1u;
        case 0x002E80A0u: bb_th2low_002E80A0(cpu, mem); return 1u;
        case 0x002E80A2u: bb_th2low_002E80A2(cpu, mem); return 1u;
        case 0x002E80A4u: bb_th2low_002E80A4(cpu, mem); return 1u;
        case 0x002E80A6u: bb_th2low_002E80A6(cpu, mem); return 1u;
        case 0x002E80A8u: bb_th2low_002E80A8(cpu, mem); return 1u;
        case 0x002E80AAu: bb_th2low_002E80AA(cpu, mem); return 1u;
        case 0x002E80ACu: bb_th2low_002E80AC(cpu, mem); return 3u;
        case 0x002E80B2u: bb_th2low_002E80B2(cpu, mem); return 1u;
        case 0x002E80B4u: bb_th2low_002E80B4(cpu, mem); return 1u;
        case 0x002E80B6u: bb_th2low_002E80B6(cpu, mem); return 2u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
