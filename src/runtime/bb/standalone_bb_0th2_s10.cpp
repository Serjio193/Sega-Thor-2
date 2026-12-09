// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_060089E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (14));
    state.pc = 0x060089E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060089EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060089ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x060089EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (20));
    state.pc = 0x060089F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[7];
    state.pc = 0x060089F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060089F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060089F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 22;
    state.pc = 0x060089F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (22));
    state.pc = 0x060089FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x060089FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x060089FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[12]));
    state.pc = 0x06008A00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008A0Eu : 0x06008A02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008A04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (32));
    state.pc = 0x06008A06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[3]);
    state.pc = 0x06008A08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x06008A0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x06008A0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008A0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 118;
    state.pc = 0x06008A10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[9]))));
    state.pc = 0x06008A12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (31));
    state.pc = 0x06008A14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06008A16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06008A18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06008A1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06008A1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06008A1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06008A20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.pc = 0x06008A22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06008A24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008A8Eu : 0x06008A26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008A28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[8]));
    state.pc = 0x06008A2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06008A2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (4));
    state.pc = 0x06008A2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x06008A30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008A32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (6));
    state.pc = 0x06008A34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008A3Au))));
    state.pc = 0x06008A36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06008A4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (16));
    { const uint32_t msb = (state.r[6] >> 31) & 1u; state.r[6] = (state.r[6] << 1) | msb; state.set_t(msb != 0); }
    mem.write16(state.r[0] + state.r[1], static_cast<uint16_t>(state.r[0]));
    const uint32_t branch_reg = state.r[1];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (32));
    state.pr = 0x06008A44u;
    state.pc = 0x06008A44u + branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008A4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008A50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008A9Cu))));
    state.pc = 0x06008A52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (8));
    state.pc = 0x06008A54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008A56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008A58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (10));
    state.pc = 0x06008A5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[6]));
    state.pc = 0x06008A5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06008A5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (12));
    state.pc = 0x06008A60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[7]));
    state.pc = 0x06008A62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 19;
    state.pc = 0x06008A64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008A66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (14));
    state.pc = 0x06008A68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008A6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 21;
    state.pc = 0x06008A6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008A6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (20));
    state.pc = 0x06008A70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x06008A72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (87));
    state.pc = 0x06008A74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06008A76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008A78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (22));
    state.pc = 0x06008A7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008A7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x06008A7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[12]));
    state.pc = 0x06008A80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008A8Eu : 0x06008A82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008A84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (32));
    state.pc = 0x06008A86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[3]);
    state.pc = 0x06008A88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x06008A8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x06008A8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008A8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = mem.read32(0x06008AA0u);
    state.pc = 0x06008A90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[7]))));
    state.pc = 0x06008A92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06008A94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06008AA8u : 0x06008A96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06008AA4u);
    state.pc = 0x06008A98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[10]));
    state.pc = 0x06008BF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008A9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[10]));
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x06008A9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008AA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[1] = mem.read32(0x06008C2Cu);
    state.r[0] = mem.read32(0x06008C30u);
    mem.write32(state.r[1], state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    mem.write16(state.r[0], static_cast<uint16_t>(state.r[2]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[7]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write16(state.r[7], static_cast<uint16_t>(state.r[3]));
    state.r[2] = mem.read32(state.r[14]);
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[10]));
    state.r[3] = mem.read32(state.r[14]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[11]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (6));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008C14u))));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (8));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008C16u))));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (10));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008C18u))));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (12));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[10]));
    state.r[3] = mem.read32(state.r[14]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (14));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008C1Au))));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[12]));
    state.pc = state.get_t() ? 0x06008AFCu : 0x06008AF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008AF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (32));
    mem.write32(state.r[14], state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008AFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008AFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = 116;
    state.r[10] = mem.read32(0x06008C34u);
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[8]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (4));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[11]));
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008C14u))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (6));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.r[3] = mem.read32(state.r[14]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (8));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[5]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (10));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[4]));
    state.r[4] = 90;
    state.r[3] = mem.read32(state.r[14]);
    state.r[5] = mem.read32(state.r[10]);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (12));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[4]));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (31));
    state.r[2] = mem.read32(state.r[14]);
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (90));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (14));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008C1Cu))));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (20));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[5]));
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008C1Eu))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (22));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[12]));
    state.pc = state.get_t() ? 0x06008B60u : 0x06008B54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008B54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (32));
    mem.write32(state.r[14], state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008B60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008B60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[10]);
    state.r[0] = 114;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (31));
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x06008BC8u : 0x06008B78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008B78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (89));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[8]));
    state.r[3] = mem.read32(state.r[14]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[11]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (6));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008C20u))));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (8));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008C22u))));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (10));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[6]));
    state.r[3] = mem.read32(state.r[14]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (12));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[4]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (14));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008C24u))));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (20));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[5]));
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008C26u))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (22));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[12]));
    state.pc = state.get_t() ? 0x06008BC8u : 0x06008BBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008BBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (32));
    mem.write32(state.r[14], state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008BC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008BC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[10]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008C28u))));
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.pr = 0x06008BD0u;
    state.pc = 0x06008C06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008BD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[10]);
    state.r[6] = state.r[0];
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008C2Au))));
    state.r[5] = 8;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008C28u))));
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (18));
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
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
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008C7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008BF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x06008BF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008BF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008BF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008BF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008BF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008BF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008BFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008BFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008BFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008BFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008BFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008BFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008C00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008C00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008C02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008C02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008C04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008C06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008C7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = state.r[7];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[13] = state.r[6];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[12] = state.r[5];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[12])));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.r[10] = mem.read32(0x06008D54u);
    mem.write32(state.r[15], state.r[4]);
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.r[4] = 0;
    const bool branch_taken = !state.get_t();
    state.r[11] = 1;
    state.pc = branch_taken ? 0x06008CE0u : 0x06008CA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008CA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (1));
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (-1));
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[14])));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x06008CE0u : 0x06008CB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008CB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[14])));
    state.set_t(static_cast<int32_t>(state.r[0]) == 32);
    state.pc = state.get_t() ? 0x06008CD0u : 0x06008CB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008CB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.r[6] = state.r[0];
    state.r[4] = state.r[14];
    state.pr = 0x06008CC0u;
    state.pc = 0x06008CF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008CC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.r[5] = state.r[6];
    const uint32_t branch_reg = state.r[10];
    state.r[4] = state.r[14];
    state.pr = 0x06008CC8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008CC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.pc = 0x06008CCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008CCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[0];
    state.pc = 0x06008CCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008CCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[11];
    state.pc = 0x06008CD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008CCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[11];
    state.pc = 0x06008CD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008CD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[4])));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06008CD8u : 0x06008CD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008CD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (8));
    state.pc = 0x06008CD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008CD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (-1));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[12])));
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = state.get_t() ? 0x06008CA0u : 0x06008CE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008CE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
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
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06008E7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x06008E7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06008F3Cu);
    state.pc = 0x06008E7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06008E80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06008E82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06008E84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06008F40u);
    state.pc = 0x06008E86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-12));
    state.pc = 0x06008E88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06008F44u);
    state.pc = 0x06008E8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06008E8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.pc = 0x06008E8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[0];
    state.pc = 0x06008E90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.pc = 0x06008E92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] -= state.r[3];
    state.pc = 0x06008E94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06008E96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x06008E98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.pc = 0x06008E9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[3];
    state.pc = 0x06008E9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x06008E9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008E9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[0];
    state.pc = 0x06008EA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] -= state.r[3];
    state.pc = 0x06008EA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x06008EA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06008EA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 12);
    state.pc = 0x06008EA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06008EAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06008F18u : 0x06008EACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008F36u))));
    state.pc = 0x06008EAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x06008EB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06008EB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06008F18u : 0x06008EB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06008F48u);
    state.pc = 0x06008EB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008F38u))));
    state.pc = 0x06008EB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x06008EBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[3]) == 0);
    state.pc = 0x06008EBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008F18u : 0x06008EBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 28;
    state.pc = 0x06008EC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x06008EC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x4u) == 0);
    state.pc = 0x06008EC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06008F18u : 0x06008EC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    state.pc = 0x06008EC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008F3Au))));
    state.pc = 0x06008ECAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008ECA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[15];
    state.pc = 0x06008ECCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008ECC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06008ECEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008ECE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06008F4Cu);
    state.pc = 0x06008ED0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008ED0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[14];
    state.pr = 0x06008ED4u;
    state.pc = 0x06008DF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008ED2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[14];
    state.pc = 0x06008ED4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008ED4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.pc = 0x06008ED6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008ED6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 33;
    state.pc = 0x06008ED8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008ED8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x06008EDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.pc = 0x06008EDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15] + 8, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06008EDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x06008EE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x06008EE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (4));
    state.pc = 0x06008EE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[13];
    state.pc = 0x06008EE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.pc = 0x06008EE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 8))));
    state.pc = 0x06008EEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06008EECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[3];
    state.pc = 0x06008EEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06008EF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[0];
    state.pc = 0x06008EF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x06008EF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x06008EF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x06008EF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[12];
    state.pc = 0x06008EFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (8));
    state.pc = 0x06008EFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x06008EFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008EFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 12))));
    state.pc = 0x06008F00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[0];
    state.pc = 0x06008F02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] += state.r[13];
    state.pc = 0x06008F04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-4));
    state.pc = 0x06008F06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 31;
    state.pc = 0x06008F08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x06008F0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[12];
    state.pc = 0x06008F0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x06008F0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-8));
    state.pc = 0x06008F10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x06008F12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pr = 0x06008F16u;
    state.pc = 0x06009708u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x06008F16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x06008F18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 8);
    state.pc = 0x06008F1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x2u) == 0);
    state.pc = 0x06008F1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008F5Eu : 0x06008F1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 12);
    state.pc = 0x06008F20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x06008F22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06008F5Eu : 0x06008F24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06008F48u);
    state.pc = 0x06008F26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008F38u))));
    state.pc = 0x06008F28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x06008F2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[3]) == 0);
    state.pc = 0x06008F2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] = -15;
    state.pc = branch_taken ? 0x06008F50u : 0x06008F30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = -15;
    state.pc = 0x06008F30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008F36u))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06008F5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06009078u);
    state.pc = 0x06008F52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06009070u))));
    state.pc = 0x06008F54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x06008F56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[2]) == 0);
    state.pc = 0x06008F58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06008F5Eu : 0x06008F5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06009072u))));
    state.pc = 0x06008F5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06008F5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06009074u))));
    state.pc = 0x06008F60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x06008F62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06008F64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008FD0u : 0x06008F66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[15];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06009074u))));
    state.r[4] = mem.read32(0x0600907Cu);
    state.r[5] += state.r[14];
    state.pr = 0x06008F70u;
    state.pc = 0x06008DF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06008FCAu : 0x06008F76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008F76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[3] = 33;
    mem.write8(state.r[15] + 4, static_cast<uint8_t>(state.r[0]));
    state.r[1] = state.r[15];
    state.r[0] += state.r[13];
    state.r[2] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (8));
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[3]));
    state.r[0] -= state.r[3];
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.r[2] -= state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 12))));
    state.r[7] = state.r[13];
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.r[2] += state.r[0];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.r[0] = 32;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = 16;
    state.r[3] += state.r[12];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (16));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.r[7] += state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 12))));
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.r[7] += state.r[0];
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-10));
    state.r[0] = 31;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[6] += state.r[12];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-16));
    state.r[4] = state.r[0];
    state.r[5] = 0;
    state.pr = 0x06008FC6u;
    state.pc = 0x06009708u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008FC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x06008FD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008FCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06009074u))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06008FD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008FD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (12));
    state.pc = 0x06008FD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008FD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008FD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008FD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008FD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008FD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008FD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008FD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008FDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[2] = mem.read32(0x06009080u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[1] = mem.read32(0x06009084u);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-12));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[12] = state.r[0];
    state.r[12] -= state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[0] -= state.r[3];
    state.r[13] = state.r[0];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.r[13] -= state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06009072u))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[11] = 0;
    state.pc = branch_taken ? 0x06009090u : 0x06009016u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600953A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[5];
    state.pc = 0x0600953Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600953C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060095E8u);
    state.pc = 0x0600953Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600953E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x06009540u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009540(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06009542u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009542(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06009544u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009544(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06009546u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009546(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x06009548u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009548(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x0600954Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600954A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x0600954Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600954C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x0600954Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600954E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06009550u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009550(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-24));
    state.pc = 0x06009552u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009552(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06009554u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009554(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[6];
    state.pc = 0x06009556u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009556(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 8, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06009558u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009558(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600955Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600955A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600955Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600955C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[9] = state.r[7];
    state.pc = branch_taken ? 0x06009564u : 0x06009560u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600955E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[7];
    state.pc = 0x06009560u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009560(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060096EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009562(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06009564u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009564(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060095ECu);
    state.pc = 0x06009566u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009566(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.pc = 0x06009568u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009568(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060095F0u);
    state.pc = 0x0600956Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600956A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    state.pc = 0x0600956Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600956C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(0x060095F4u);
    state.pc = 0x0600956Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600956E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06009570u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009570(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x060095F8u);
    state.pc = 0x06009572u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009572(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[3];
    state.pc = 0x06009574u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009574(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x060095FCu);
    state.pc = 0x06009576u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009576(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 1))));
    state.pc = 0x06009578u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009578(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15] + 12, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0600957Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600957A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 12))));
    state.pc = 0x0600957Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600957C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= 0);
    state.pc = 0x0600957Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600957E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (6));
    state.pc = branch_taken ? 0x06009586u : 0x06009582u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009580(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (6));
    state.pc = 0x06009582u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009582(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060096EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009586(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 63;
    state.pc = 0x06009588u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009588(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x0600958Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600958A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 15;
    state.pc = 0x0600958Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600958C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 2))));
    state.pc = 0x0600958Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600958E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 2;
    state.pc = 0x06009590u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009590(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060095D2u))));
    state.pc = 0x06009592u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009592(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x06009594u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009594(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 3))));
    state.pc = 0x06009596u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009596(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] &= state.r[4];
    state.pc = 0x06009598u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06009598(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0600959Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600959A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] &= state.r[2];
    state.pc = 0x0600959Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600959C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 4))));
    state.pc = 0x0600959Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600959E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[0];
    state.pc = 0x060095A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.pc = 0x060095A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = state.r[0];
    state.pc = 0x060095A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 20;
    state.pc = 0x060095A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] &= state.r[10];
    state.pc = 0x060095A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x060095AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[10])));
    state.pc = 0x060095ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[11])));
    state.pc = 0x060095AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] &= state.r[0];
    state.pc = 0x060095B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x060095B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[11])));
    state.pc = 0x060095B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[11] & 1);
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) >> 1);
    state.pc = 0x060095B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[11] & 1);
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) >> 1);
    state.pc = 0x060095B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[11] & 1);
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) >> 1);
    state.pc = 0x060095BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[11] & 1);
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) >> 1);
    state.pc = 0x060095BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[10] & 1);
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(state.r[10]) >> 1);
    state.pc = 0x060095BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[10] & 1);
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(state.r[10]) >> 1);
    state.pc = 0x060095C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[7])));
    state.pc = 0x060095C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[7] & state.r[7]) == 0);
    state.pc = 0x060095C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] <<= 2;
    state.pc = branch_taken ? 0x06009600u : 0x060095C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x060095C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060095C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060095D4u))));
    state.r[5] += state.r[1];
    state.pc = 0x06009604u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s10(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x060089E6u: bb_0th2_060089E6(cpu, mem); return 1u;
        case 0x060089E8u: bb_0th2_060089E8(cpu, mem); return 1u;
        case 0x060089EAu: bb_0th2_060089EA(cpu, mem); return 1u;
        case 0x060089ECu: bb_0th2_060089EC(cpu, mem); return 1u;
        case 0x060089EEu: bb_0th2_060089EE(cpu, mem); return 1u;
        case 0x060089F0u: bb_0th2_060089F0(cpu, mem); return 1u;
        case 0x060089F2u: bb_0th2_060089F2(cpu, mem); return 1u;
        case 0x060089F4u: bb_0th2_060089F4(cpu, mem); return 1u;
        case 0x060089F6u: bb_0th2_060089F6(cpu, mem); return 1u;
        case 0x060089F8u: bb_0th2_060089F8(cpu, mem); return 1u;
        case 0x060089FAu: bb_0th2_060089FA(cpu, mem); return 1u;
        case 0x060089FCu: bb_0th2_060089FC(cpu, mem); return 1u;
        case 0x060089FEu: bb_0th2_060089FE(cpu, mem); return 1u;
        case 0x06008A00u: bb_0th2_06008A00(cpu, mem); return 1u;
        case 0x06008A02u: bb_0th2_06008A02(cpu, mem); return 1u;
        case 0x06008A04u: bb_0th2_06008A04(cpu, mem); return 1u;
        case 0x06008A06u: bb_0th2_06008A06(cpu, mem); return 1u;
        case 0x06008A08u: bb_0th2_06008A08(cpu, mem); return 1u;
        case 0x06008A0Au: bb_0th2_06008A0A(cpu, mem); return 1u;
        case 0x06008A0Cu: bb_0th2_06008A0C(cpu, mem); return 1u;
        case 0x06008A0Eu: bb_0th2_06008A0E(cpu, mem); return 1u;
        case 0x06008A10u: bb_0th2_06008A10(cpu, mem); return 1u;
        case 0x06008A12u: bb_0th2_06008A12(cpu, mem); return 1u;
        case 0x06008A14u: bb_0th2_06008A14(cpu, mem); return 1u;
        case 0x06008A16u: bb_0th2_06008A16(cpu, mem); return 1u;
        case 0x06008A18u: bb_0th2_06008A18(cpu, mem); return 1u;
        case 0x06008A1Au: bb_0th2_06008A1A(cpu, mem); return 1u;
        case 0x06008A1Cu: bb_0th2_06008A1C(cpu, mem); return 1u;
        case 0x06008A1Eu: bb_0th2_06008A1E(cpu, mem); return 1u;
        case 0x06008A20u: bb_0th2_06008A20(cpu, mem); return 1u;
        case 0x06008A22u: bb_0th2_06008A22(cpu, mem); return 1u;
        case 0x06008A24u: bb_0th2_06008A24(cpu, mem); return 1u;
        case 0x06008A26u: bb_0th2_06008A26(cpu, mem); return 1u;
        case 0x06008A28u: bb_0th2_06008A28(cpu, mem); return 1u;
        case 0x06008A2Au: bb_0th2_06008A2A(cpu, mem); return 1u;
        case 0x06008A2Cu: bb_0th2_06008A2C(cpu, mem); return 1u;
        case 0x06008A2Eu: bb_0th2_06008A2E(cpu, mem); return 1u;
        case 0x06008A30u: bb_0th2_06008A30(cpu, mem); return 1u;
        case 0x06008A32u: bb_0th2_06008A32(cpu, mem); return 1u;
        case 0x06008A34u: bb_0th2_06008A34(cpu, mem); return 1u;
        case 0x06008A36u: bb_0th2_06008A36(cpu, mem); return 2u;
        case 0x06008A38u: bb_0th2_06008A38(cpu, mem); return 6u;
        case 0x06008A4Cu: bb_0th2_06008A4C(cpu, mem); return 1u;
        case 0x06008A4Eu: bb_0th2_06008A4E(cpu, mem); return 1u;
        case 0x06008A50u: bb_0th2_06008A50(cpu, mem); return 1u;
        case 0x06008A52u: bb_0th2_06008A52(cpu, mem); return 1u;
        case 0x06008A54u: bb_0th2_06008A54(cpu, mem); return 1u;
        case 0x06008A56u: bb_0th2_06008A56(cpu, mem); return 1u;
        case 0x06008A58u: bb_0th2_06008A58(cpu, mem); return 1u;
        case 0x06008A5Au: bb_0th2_06008A5A(cpu, mem); return 1u;
        case 0x06008A5Cu: bb_0th2_06008A5C(cpu, mem); return 1u;
        case 0x06008A5Eu: bb_0th2_06008A5E(cpu, mem); return 1u;
        case 0x06008A60u: bb_0th2_06008A60(cpu, mem); return 1u;
        case 0x06008A62u: bb_0th2_06008A62(cpu, mem); return 1u;
        case 0x06008A64u: bb_0th2_06008A64(cpu, mem); return 1u;
        case 0x06008A66u: bb_0th2_06008A66(cpu, mem); return 1u;
        case 0x06008A68u: bb_0th2_06008A68(cpu, mem); return 1u;
        case 0x06008A6Au: bb_0th2_06008A6A(cpu, mem); return 1u;
        case 0x06008A6Cu: bb_0th2_06008A6C(cpu, mem); return 1u;
        case 0x06008A6Eu: bb_0th2_06008A6E(cpu, mem); return 1u;
        case 0x06008A70u: bb_0th2_06008A70(cpu, mem); return 1u;
        case 0x06008A72u: bb_0th2_06008A72(cpu, mem); return 1u;
        case 0x06008A74u: bb_0th2_06008A74(cpu, mem); return 1u;
        case 0x06008A76u: bb_0th2_06008A76(cpu, mem); return 1u;
        case 0x06008A78u: bb_0th2_06008A78(cpu, mem); return 1u;
        case 0x06008A7Au: bb_0th2_06008A7A(cpu, mem); return 1u;
        case 0x06008A7Cu: bb_0th2_06008A7C(cpu, mem); return 1u;
        case 0x06008A7Eu: bb_0th2_06008A7E(cpu, mem); return 1u;
        case 0x06008A80u: bb_0th2_06008A80(cpu, mem); return 1u;
        case 0x06008A82u: bb_0th2_06008A82(cpu, mem); return 1u;
        case 0x06008A84u: bb_0th2_06008A84(cpu, mem); return 1u;
        case 0x06008A86u: bb_0th2_06008A86(cpu, mem); return 1u;
        case 0x06008A88u: bb_0th2_06008A88(cpu, mem); return 1u;
        case 0x06008A8Au: bb_0th2_06008A8A(cpu, mem); return 1u;
        case 0x06008A8Cu: bb_0th2_06008A8C(cpu, mem); return 1u;
        case 0x06008A8Eu: bb_0th2_06008A8E(cpu, mem); return 1u;
        case 0x06008A90u: bb_0th2_06008A90(cpu, mem); return 1u;
        case 0x06008A92u: bb_0th2_06008A92(cpu, mem); return 1u;
        case 0x06008A94u: bb_0th2_06008A94(cpu, mem); return 1u;
        case 0x06008A96u: bb_0th2_06008A96(cpu, mem); return 1u;
        case 0x06008A98u: bb_0th2_06008A98(cpu, mem); return 2u;
        case 0x06008A9Au: bb_0th2_06008A9A(cpu, mem); return 2u;
        case 0x06008AA8u: bb_0th2_06008AA8(cpu, mem); return 36u;
        case 0x06008AF0u: bb_0th2_06008AF0(cpu, mem); return 6u;
        case 0x06008AFCu: bb_0th2_06008AFC(cpu, mem); return 44u;
        case 0x06008B54u: bb_0th2_06008B54(cpu, mem); return 6u;
        case 0x06008B60u: bb_0th2_06008B60(cpu, mem); return 12u;
        case 0x06008B78u: bb_0th2_06008B78(cpu, mem); return 34u;
        case 0x06008BBCu: bb_0th2_06008BBC(cpu, mem); return 6u;
        case 0x06008BC8u: bb_0th2_06008BC8(cpu, mem); return 4u;
        case 0x06008BD0u: bb_0th2_06008BD0(cpu, mem); return 17u;
        case 0x06008BF2u: bb_0th2_06008BF2(cpu, mem); return 1u;
        case 0x06008BF4u: bb_0th2_06008BF4(cpu, mem); return 1u;
        case 0x06008BF6u: bb_0th2_06008BF6(cpu, mem); return 1u;
        case 0x06008BF8u: bb_0th2_06008BF8(cpu, mem); return 1u;
        case 0x06008BFAu: bb_0th2_06008BFA(cpu, mem); return 1u;
        case 0x06008BFCu: bb_0th2_06008BFC(cpu, mem); return 1u;
        case 0x06008BFEu: bb_0th2_06008BFE(cpu, mem); return 1u;
        case 0x06008C00u: bb_0th2_06008C00(cpu, mem); return 1u;
        case 0x06008C02u: bb_0th2_06008C02(cpu, mem); return 2u;
        case 0x06008C04u: bb_0th2_06008C04(cpu, mem); return 1u;
        case 0x06008C7Cu: bb_0th2_06008C7C(cpu, mem); return 18u;
        case 0x06008CA0u: bb_0th2_06008CA0(cpu, mem); return 8u;
        case 0x06008CB0u: bb_0th2_06008CB0(cpu, mem); return 3u;
        case 0x06008CB6u: bb_0th2_06008CB6(cpu, mem); return 5u;
        case 0x06008CC0u: bb_0th2_06008CC0(cpu, mem); return 4u;
        case 0x06008CC8u: bb_0th2_06008CC8(cpu, mem); return 1u;
        case 0x06008CCAu: bb_0th2_06008CCA(cpu, mem); return 1u;
        case 0x06008CCCu: bb_0th2_06008CCC(cpu, mem); return 2u;
        case 0x06008CCEu: bb_0th2_06008CCE(cpu, mem); return 1u;
        case 0x06008CD0u: bb_0th2_06008CD0(cpu, mem); return 3u;
        case 0x06008CD6u: bb_0th2_06008CD6(cpu, mem); return 1u;
        case 0x06008CD8u: bb_0th2_06008CD8(cpu, mem); return 4u;
        case 0x06008CE0u: bb_0th2_06008CE0(cpu, mem); return 8u;
        case 0x06008E78u: bb_0th2_06008E78(cpu, mem); return 1u;
        case 0x06008E7Au: bb_0th2_06008E7A(cpu, mem); return 1u;
        case 0x06008E7Cu: bb_0th2_06008E7C(cpu, mem); return 1u;
        case 0x06008E7Eu: bb_0th2_06008E7E(cpu, mem); return 1u;
        case 0x06008E80u: bb_0th2_06008E80(cpu, mem); return 1u;
        case 0x06008E82u: bb_0th2_06008E82(cpu, mem); return 1u;
        case 0x06008E84u: bb_0th2_06008E84(cpu, mem); return 1u;
        case 0x06008E86u: bb_0th2_06008E86(cpu, mem); return 1u;
        case 0x06008E88u: bb_0th2_06008E88(cpu, mem); return 1u;
        case 0x06008E8Au: bb_0th2_06008E8A(cpu, mem); return 1u;
        case 0x06008E8Cu: bb_0th2_06008E8C(cpu, mem); return 1u;
        case 0x06008E8Eu: bb_0th2_06008E8E(cpu, mem); return 1u;
        case 0x06008E90u: bb_0th2_06008E90(cpu, mem); return 1u;
        case 0x06008E92u: bb_0th2_06008E92(cpu, mem); return 1u;
        case 0x06008E94u: bb_0th2_06008E94(cpu, mem); return 1u;
        case 0x06008E96u: bb_0th2_06008E96(cpu, mem); return 1u;
        case 0x06008E98u: bb_0th2_06008E98(cpu, mem); return 1u;
        case 0x06008E9Au: bb_0th2_06008E9A(cpu, mem); return 1u;
        case 0x06008E9Cu: bb_0th2_06008E9C(cpu, mem); return 1u;
        case 0x06008E9Eu: bb_0th2_06008E9E(cpu, mem); return 1u;
        case 0x06008EA0u: bb_0th2_06008EA0(cpu, mem); return 1u;
        case 0x06008EA2u: bb_0th2_06008EA2(cpu, mem); return 1u;
        case 0x06008EA4u: bb_0th2_06008EA4(cpu, mem); return 1u;
        case 0x06008EA6u: bb_0th2_06008EA6(cpu, mem); return 1u;
        case 0x06008EA8u: bb_0th2_06008EA8(cpu, mem); return 1u;
        case 0x06008EAAu: bb_0th2_06008EAA(cpu, mem); return 1u;
        case 0x06008EACu: bb_0th2_06008EAC(cpu, mem); return 1u;
        case 0x06008EAEu: bb_0th2_06008EAE(cpu, mem); return 1u;
        case 0x06008EB0u: bb_0th2_06008EB0(cpu, mem); return 1u;
        case 0x06008EB2u: bb_0th2_06008EB2(cpu, mem); return 1u;
        case 0x06008EB4u: bb_0th2_06008EB4(cpu, mem); return 1u;
        case 0x06008EB6u: bb_0th2_06008EB6(cpu, mem); return 1u;
        case 0x06008EB8u: bb_0th2_06008EB8(cpu, mem); return 1u;
        case 0x06008EBAu: bb_0th2_06008EBA(cpu, mem); return 1u;
        case 0x06008EBCu: bb_0th2_06008EBC(cpu, mem); return 1u;
        case 0x06008EBEu: bb_0th2_06008EBE(cpu, mem); return 1u;
        case 0x06008EC0u: bb_0th2_06008EC0(cpu, mem); return 1u;
        case 0x06008EC2u: bb_0th2_06008EC2(cpu, mem); return 1u;
        case 0x06008EC4u: bb_0th2_06008EC4(cpu, mem); return 1u;
        case 0x06008EC6u: bb_0th2_06008EC6(cpu, mem); return 1u;
        case 0x06008EC8u: bb_0th2_06008EC8(cpu, mem); return 1u;
        case 0x06008ECAu: bb_0th2_06008ECA(cpu, mem); return 1u;
        case 0x06008ECCu: bb_0th2_06008ECC(cpu, mem); return 1u;
        case 0x06008ECEu: bb_0th2_06008ECE(cpu, mem); return 1u;
        case 0x06008ED0u: bb_0th2_06008ED0(cpu, mem); return 2u;
        case 0x06008ED2u: bb_0th2_06008ED2(cpu, mem); return 1u;
        case 0x06008ED4u: bb_0th2_06008ED4(cpu, mem); return 1u;
        case 0x06008ED6u: bb_0th2_06008ED6(cpu, mem); return 1u;
        case 0x06008ED8u: bb_0th2_06008ED8(cpu, mem); return 1u;
        case 0x06008EDAu: bb_0th2_06008EDA(cpu, mem); return 1u;
        case 0x06008EDCu: bb_0th2_06008EDC(cpu, mem); return 1u;
        case 0x06008EDEu: bb_0th2_06008EDE(cpu, mem); return 1u;
        case 0x06008EE0u: bb_0th2_06008EE0(cpu, mem); return 1u;
        case 0x06008EE2u: bb_0th2_06008EE2(cpu, mem); return 1u;
        case 0x06008EE4u: bb_0th2_06008EE4(cpu, mem); return 1u;
        case 0x06008EE6u: bb_0th2_06008EE6(cpu, mem); return 1u;
        case 0x06008EE8u: bb_0th2_06008EE8(cpu, mem); return 1u;
        case 0x06008EEAu: bb_0th2_06008EEA(cpu, mem); return 1u;
        case 0x06008EECu: bb_0th2_06008EEC(cpu, mem); return 1u;
        case 0x06008EEEu: bb_0th2_06008EEE(cpu, mem); return 1u;
        case 0x06008EF0u: bb_0th2_06008EF0(cpu, mem); return 1u;
        case 0x06008EF2u: bb_0th2_06008EF2(cpu, mem); return 1u;
        case 0x06008EF4u: bb_0th2_06008EF4(cpu, mem); return 1u;
        case 0x06008EF6u: bb_0th2_06008EF6(cpu, mem); return 1u;
        case 0x06008EF8u: bb_0th2_06008EF8(cpu, mem); return 1u;
        case 0x06008EFAu: bb_0th2_06008EFA(cpu, mem); return 1u;
        case 0x06008EFCu: bb_0th2_06008EFC(cpu, mem); return 1u;
        case 0x06008EFEu: bb_0th2_06008EFE(cpu, mem); return 1u;
        case 0x06008F00u: bb_0th2_06008F00(cpu, mem); return 1u;
        case 0x06008F02u: bb_0th2_06008F02(cpu, mem); return 1u;
        case 0x06008F04u: bb_0th2_06008F04(cpu, mem); return 1u;
        case 0x06008F06u: bb_0th2_06008F06(cpu, mem); return 1u;
        case 0x06008F08u: bb_0th2_06008F08(cpu, mem); return 1u;
        case 0x06008F0Au: bb_0th2_06008F0A(cpu, mem); return 1u;
        case 0x06008F0Cu: bb_0th2_06008F0C(cpu, mem); return 1u;
        case 0x06008F0Eu: bb_0th2_06008F0E(cpu, mem); return 1u;
        case 0x06008F10u: bb_0th2_06008F10(cpu, mem); return 1u;
        case 0x06008F12u: bb_0th2_06008F12(cpu, mem); return 2u;
        case 0x06008F14u: bb_0th2_06008F14(cpu, mem); return 1u;
        case 0x06008F16u: bb_0th2_06008F16(cpu, mem); return 1u;
        case 0x06008F18u: bb_0th2_06008F18(cpu, mem); return 1u;
        case 0x06008F1Au: bb_0th2_06008F1A(cpu, mem); return 1u;
        case 0x06008F1Cu: bb_0th2_06008F1C(cpu, mem); return 1u;
        case 0x06008F1Eu: bb_0th2_06008F1E(cpu, mem); return 1u;
        case 0x06008F20u: bb_0th2_06008F20(cpu, mem); return 1u;
        case 0x06008F22u: bb_0th2_06008F22(cpu, mem); return 1u;
        case 0x06008F24u: bb_0th2_06008F24(cpu, mem); return 1u;
        case 0x06008F26u: bb_0th2_06008F26(cpu, mem); return 1u;
        case 0x06008F28u: bb_0th2_06008F28(cpu, mem); return 1u;
        case 0x06008F2Au: bb_0th2_06008F2A(cpu, mem); return 1u;
        case 0x06008F2Cu: bb_0th2_06008F2C(cpu, mem); return 2u;
        case 0x06008F2Eu: bb_0th2_06008F2E(cpu, mem); return 1u;
        case 0x06008F30u: bb_0th2_06008F30(cpu, mem); return 3u;
        case 0x06008F50u: bb_0th2_06008F50(cpu, mem); return 1u;
        case 0x06008F52u: bb_0th2_06008F52(cpu, mem); return 1u;
        case 0x06008F54u: bb_0th2_06008F54(cpu, mem); return 1u;
        case 0x06008F56u: bb_0th2_06008F56(cpu, mem); return 1u;
        case 0x06008F58u: bb_0th2_06008F58(cpu, mem); return 1u;
        case 0x06008F5Au: bb_0th2_06008F5A(cpu, mem); return 1u;
        case 0x06008F5Cu: bb_0th2_06008F5C(cpu, mem); return 1u;
        case 0x06008F5Eu: bb_0th2_06008F5E(cpu, mem); return 1u;
        case 0x06008F60u: bb_0th2_06008F60(cpu, mem); return 1u;
        case 0x06008F62u: bb_0th2_06008F62(cpu, mem); return 1u;
        case 0x06008F64u: bb_0th2_06008F64(cpu, mem); return 1u;
        case 0x06008F66u: bb_0th2_06008F66(cpu, mem); return 5u;
        case 0x06008F70u: bb_0th2_06008F70(cpu, mem); return 3u;
        case 0x06008F76u: bb_0th2_06008F76(cpu, mem); return 40u;
        case 0x06008FC6u: bb_0th2_06008FC6(cpu, mem); return 2u;
        case 0x06008FCAu: bb_0th2_06008FCA(cpu, mem); return 3u;
        case 0x06008FD0u: bb_0th2_06008FD0(cpu, mem); return 1u;
        case 0x06008FD2u: bb_0th2_06008FD2(cpu, mem); return 1u;
        case 0x06008FD4u: bb_0th2_06008FD4(cpu, mem); return 1u;
        case 0x06008FD6u: bb_0th2_06008FD6(cpu, mem); return 1u;
        case 0x06008FD8u: bb_0th2_06008FD8(cpu, mem); return 2u;
        case 0x06008FDAu: bb_0th2_06008FDA(cpu, mem); return 30u;
        case 0x0600953Au: bb_0th2_0600953A(cpu, mem); return 1u;
        case 0x0600953Cu: bb_0th2_0600953C(cpu, mem); return 1u;
        case 0x0600953Eu: bb_0th2_0600953E(cpu, mem); return 1u;
        case 0x06009540u: bb_0th2_06009540(cpu, mem); return 1u;
        case 0x06009542u: bb_0th2_06009542(cpu, mem); return 1u;
        case 0x06009544u: bb_0th2_06009544(cpu, mem); return 1u;
        case 0x06009546u: bb_0th2_06009546(cpu, mem); return 1u;
        case 0x06009548u: bb_0th2_06009548(cpu, mem); return 1u;
        case 0x0600954Au: bb_0th2_0600954A(cpu, mem); return 1u;
        case 0x0600954Cu: bb_0th2_0600954C(cpu, mem); return 1u;
        case 0x0600954Eu: bb_0th2_0600954E(cpu, mem); return 1u;
        case 0x06009550u: bb_0th2_06009550(cpu, mem); return 1u;
        case 0x06009552u: bb_0th2_06009552(cpu, mem); return 1u;
        case 0x06009554u: bb_0th2_06009554(cpu, mem); return 1u;
        case 0x06009556u: bb_0th2_06009556(cpu, mem); return 1u;
        case 0x06009558u: bb_0th2_06009558(cpu, mem); return 1u;
        case 0x0600955Au: bb_0th2_0600955A(cpu, mem); return 1u;
        case 0x0600955Cu: bb_0th2_0600955C(cpu, mem); return 2u;
        case 0x0600955Eu: bb_0th2_0600955E(cpu, mem); return 1u;
        case 0x06009560u: bb_0th2_06009560(cpu, mem); return 2u;
        case 0x06009562u: bb_0th2_06009562(cpu, mem); return 1u;
        case 0x06009564u: bb_0th2_06009564(cpu, mem); return 1u;
        case 0x06009566u: bb_0th2_06009566(cpu, mem); return 1u;
        case 0x06009568u: bb_0th2_06009568(cpu, mem); return 1u;
        case 0x0600956Au: bb_0th2_0600956A(cpu, mem); return 1u;
        case 0x0600956Cu: bb_0th2_0600956C(cpu, mem); return 1u;
        case 0x0600956Eu: bb_0th2_0600956E(cpu, mem); return 1u;
        case 0x06009570u: bb_0th2_06009570(cpu, mem); return 1u;
        case 0x06009572u: bb_0th2_06009572(cpu, mem); return 1u;
        case 0x06009574u: bb_0th2_06009574(cpu, mem); return 1u;
        case 0x06009576u: bb_0th2_06009576(cpu, mem); return 1u;
        case 0x06009578u: bb_0th2_06009578(cpu, mem); return 1u;
        case 0x0600957Au: bb_0th2_0600957A(cpu, mem); return 1u;
        case 0x0600957Cu: bb_0th2_0600957C(cpu, mem); return 1u;
        case 0x0600957Eu: bb_0th2_0600957E(cpu, mem); return 2u;
        case 0x06009580u: bb_0th2_06009580(cpu, mem); return 1u;
        case 0x06009582u: bb_0th2_06009582(cpu, mem); return 2u;
        case 0x06009586u: bb_0th2_06009586(cpu, mem); return 1u;
        case 0x06009588u: bb_0th2_06009588(cpu, mem); return 1u;
        case 0x0600958Au: bb_0th2_0600958A(cpu, mem); return 1u;
        case 0x0600958Cu: bb_0th2_0600958C(cpu, mem); return 1u;
        case 0x0600958Eu: bb_0th2_0600958E(cpu, mem); return 1u;
        case 0x06009590u: bb_0th2_06009590(cpu, mem); return 1u;
        case 0x06009592u: bb_0th2_06009592(cpu, mem); return 1u;
        case 0x06009594u: bb_0th2_06009594(cpu, mem); return 1u;
        case 0x06009596u: bb_0th2_06009596(cpu, mem); return 1u;
        case 0x06009598u: bb_0th2_06009598(cpu, mem); return 1u;
        case 0x0600959Au: bb_0th2_0600959A(cpu, mem); return 1u;
        case 0x0600959Cu: bb_0th2_0600959C(cpu, mem); return 1u;
        case 0x0600959Eu: bb_0th2_0600959E(cpu, mem); return 1u;
        case 0x060095A0u: bb_0th2_060095A0(cpu, mem); return 1u;
        case 0x060095A2u: bb_0th2_060095A2(cpu, mem); return 1u;
        case 0x060095A4u: bb_0th2_060095A4(cpu, mem); return 1u;
        case 0x060095A6u: bb_0th2_060095A6(cpu, mem); return 1u;
        case 0x060095A8u: bb_0th2_060095A8(cpu, mem); return 1u;
        case 0x060095AAu: bb_0th2_060095AA(cpu, mem); return 1u;
        case 0x060095ACu: bb_0th2_060095AC(cpu, mem); return 1u;
        case 0x060095AEu: bb_0th2_060095AE(cpu, mem); return 1u;
        case 0x060095B0u: bb_0th2_060095B0(cpu, mem); return 1u;
        case 0x060095B2u: bb_0th2_060095B2(cpu, mem); return 1u;
        case 0x060095B4u: bb_0th2_060095B4(cpu, mem); return 1u;
        case 0x060095B6u: bb_0th2_060095B6(cpu, mem); return 1u;
        case 0x060095B8u: bb_0th2_060095B8(cpu, mem); return 1u;
        case 0x060095BAu: bb_0th2_060095BA(cpu, mem); return 1u;
        case 0x060095BCu: bb_0th2_060095BC(cpu, mem); return 1u;
        case 0x060095BEu: bb_0th2_060095BE(cpu, mem); return 1u;
        case 0x060095C0u: bb_0th2_060095C0(cpu, mem); return 1u;
        case 0x060095C2u: bb_0th2_060095C2(cpu, mem); return 1u;
        case 0x060095C4u: bb_0th2_060095C4(cpu, mem); return 2u;
        case 0x060095C6u: bb_0th2_060095C6(cpu, mem); return 1u;
        case 0x060095C8u: bb_0th2_060095C8(cpu, mem); return 3u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
