// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06006048(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006314u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600604C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060060DEu))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06006056u : 0x06006052u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006052(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006318u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006056(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060060E0u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06006060u : 0x0600605Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600605C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600631Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006060(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060060E2u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x0600606Au : 0x06006066u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006066(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006320u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600606A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060060E4u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06006074u : 0x06006070u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006070(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006324u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006074(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006078(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pr = 0x0600607Cu;
    state.pc = 0x06006DBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600607C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006080(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06006084u;
    state.pc = 0x06006ED0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006084(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006088(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pr = 0x0600608Cu;
    state.pc = 0x06006DBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600608C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060060E8u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060060D4u))));
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = state.get_t() ? 0x060060FEu : 0x06006096u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006096(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060060E8u);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060060E6u))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x060060A2u : 0x060060A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[10]));
    state.pc = 0x060060A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060060A6u;
    state.pc = 0x06006ED0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060060ECu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060060A6u : 0x060060AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 3;
    state.pc = 0x060060B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[12]));
    state.pc = 0x060060B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x060060B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x060060BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x060060BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[3])));
    state.pc = 0x060060BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x060060C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060060C6u : 0x060060C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060060C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060060CAu;
    state.pc = 0x06006F60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060060CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060060CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pr = 0x060060F4u;
    state.pc = 0x06006DBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x060060F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060061E8u);
    state.pc = 0x060060F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x060060F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060061E2u))));
    state.pc = 0x060060FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x060060FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006104u : 0x060060FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060060FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060061ECu);
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[10]));
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006104(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060061E8u);
    state.pc = 0x06006106u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006106(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06006108u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006108(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060061E4u))));
    state.pc = 0x0600610Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600610A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600610Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600610C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006110u : 0x0600610Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600610E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[10]));
    state.pc = 0x06006110u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006110(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[12]));
    state.pc = 0x06006112u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006112(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 3;
    state.pc = 0x06006114u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006114(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x06006116u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006116(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x06006118u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006118(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0600611Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600611A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[3])));
    state.pc = 0x0600611Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600611C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600611Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600611E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006124u : 0x06006120u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006120(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06006124u;
    state.pc = 0x06006F60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006122(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006124u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006124(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060061F0u);
    state.pc = 0x06006126u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006126(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06006128u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006128(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600612Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600612A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006124u : 0x0600612Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600612C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600612E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006130u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006130(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06006134u;
    state.pc = 0x0600695Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006134(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006138(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06006144u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600613E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.r[4] += state.r[9];
    state.pc = 0x06006144u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006144(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060061F4u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600614Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600614A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600614E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060061F8u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.pr = 0x06006154u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006154(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006158(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06006164u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600615E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.r[4] += state.r[9];
    state.pc = 0x06006164u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006164(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060061FCu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600616Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600616A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600616E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006200u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.pr = 0x06006174u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006174(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006178(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06006184u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600617E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.r[4] += state.r[9];
    state.pc = 0x06006184u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006184(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006204u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600618Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600618A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600618E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006208u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.pr = 0x06006194u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006194(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006198(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[3] <<= 8;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.r[3] += state.r[1];
    state.r[14] += state.r[3];
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060061AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[14];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 8))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    mem.write8(state.r[15] + 8, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.r[0] <<= 2;
    mem.write32(state.r[0] + state.r[4], state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[2] <<= 8;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.r[2] += state.r[1];
    state.pc = 0x06006228u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060061CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 8))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060061D4u : 0x060061D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060061D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005EB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060061D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 8))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write8(state.r[15] + 8, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.r[0] <<= 2;
    state.r[14] = mem.read32(state.r[0] + state.r[4]);
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600620C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.pc = 0x0600620Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600620E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006330u);
    state.pc = 0x06006210u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006210(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pr = 0x06006214u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006212(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06006214u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006214(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06006216u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006216(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06006226u : 0x06006218u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006218(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[3] <<= 8;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 1))));
    state.r[2] = state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.r[2] += state.r[0];
    state.pc = 0x06006228u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006226(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.pc = 0x06006228u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006228(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[2];
    state.pc = 0x0600622Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600622A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600622C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600622Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600622E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.r[3] = mem.read32(0x06006330u);
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    const uint32_t branch_reg = state.r[3];
    state.r[4] += state.r[9];
    state.pr = 0x06006238u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006238(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06006248u : 0x0600623Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600623C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[3] <<= 8;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 1))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.r[3] += state.r[0];
    state.pc = 0x0600624Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006248(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x0600624Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600624A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[3];
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006250(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006334u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.pr = 0x06006256u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006256(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06006268u : 0x0600625Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600625A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 1))));
    state.r[3] <<= 8;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.r[2] = state.r[3];
    state.r[2] += state.r[0];
    state.pc = 0x0600626Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006268(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.pc = 0x0600626Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600626A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[2];
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006270(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.r[3] = mem.read32(0x06006330u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pr = 0x06006278u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006278(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06006280u : 0x0600627Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600627C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x0600628Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006280(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[2] <<= 8;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 1))));
    state.r[3] = state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.r[3] += state.r[0];
    state.pc = 0x0600628Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600628C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[3];
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006292(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.r[3] = mem.read32(0x06006330u);
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    const uint32_t branch_reg = state.r[3];
    state.r[4] += state.r[9];
    state.pr = 0x0600629Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600629C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060062A4u : 0x060062A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060062A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.pc = 0x060062B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060062A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[3] <<= 8;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 1))));
    state.r[2] = state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.r[2] += state.r[0];
    state.pc = 0x060062B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060062B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[2];
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060062B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006334u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.pr = 0x060062BCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060062BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060062C4u : 0x060062C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060062C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x060062D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060062C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[2] <<= 8;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 1))));
    state.r[3] = state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.r[3] += state.r[0];
    state.pc = 0x060062D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060062D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[3];
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060062D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 64;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[6] = 127;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.r[5] = 50;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[4] <<= 8;
    state.r[3] = mem.read32(0x06006338u);
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    const uint32_t branch_reg = state.r[3];
    state.r[4] += state.r[2];
    state.pr = 0x060062ECu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060062EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (2));
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060062F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600633Cu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060062F6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060062F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060062FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006340u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.pr = 0x06006300u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006300(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006304(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.r[14] += 1;
    state.pc = 0x06006326u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006308(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 2;
    state.pc = 0x06006326u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600630C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 4;
    state.pc = 0x06006326u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006310(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 6;
    state.pc = 0x06006326u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006314(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 8;
    state.pc = 0x06006326u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006318(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 10;
    state.pc = 0x06006326u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600631C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 20;
    state.pc = 0x06006326u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006320(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 30;
    state.pc = 0x06006326u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006324(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 60;
    state.pc = 0x06006326u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006326(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0600632Au;
    state.pc = 0x06006CA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600632A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06005D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006344(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600642Cu);
    state.pc = 0x06006346u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006346(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06006348u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006348(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600634Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600634A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006344u : 0x0600634Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600634C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06006430u);
    state.pc = 0x0600634Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600634E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 56;
    state.pc = 0x06006350u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006350(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 80;
    state.pc = 0x06006352u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006352(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[6];
    state.pc = 0x06006354u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006354(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (104));
    state.pc = 0x06006356u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006356(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 0;
    state.pr = 0x0600635Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006358(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x0600635Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600635A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x0600635Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600635C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06006434u);
    state.pc = 0x0600635Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600635E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06006360u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006360(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006424u))));
    state.pc = 0x06006362u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006362(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] += state.r[1];
    state.pc = 0x06006364u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006364(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06006366u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006366(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06006368u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006368(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600636Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600636A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600636Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600636C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600636Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600636E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06006370u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006370(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06006372u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006372(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006374(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06006376u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006376(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 4;
    state.r[2] = mem.read32(0x06006434u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[14] = 1;
    state.r[4] = mem.read32(0x06006448u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.r[10] = 0;
    state.r[11] = mem.read32(0x06006438u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006426u))));
    state.r[9] = mem.read32(0x0600643Cu);
    state.r[15] += state.r[0];
    state.r[8] = mem.read32(0x06006440u);
    state.r[0] = state.r[10];
    state.r[13] = mem.read32(0x06006444u);
    mem.write8(state.r[15] + 8, static_cast<uint8_t>(state.r[0]));
    mem.write16(state.r[11], static_cast<uint16_t>(state.r[10]));
    mem.write8(state.r[9], static_cast<uint8_t>(state.r[10]));
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[10]));
    mem.write8(state.r[13], static_cast<uint8_t>(state.r[14]));
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060063C6u : 0x060063B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600644Cu);
    state.r[3] = mem.read32(state.r[1]);
    state.r[0] = mem.read32(0x06006450u);
    mem.write32(state.r[0], state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[3] = mem.read32(0x06006454u);
    state.r[1] = mem.read32(0x06006458u);
    const uint32_t branch_reg = state.r[1];
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pr = 0x060063C2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600645Cu);
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060063C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006460u);
    state.r[5] = mem.read32(0x06006464u);
    state.r[12] = mem.read32(state.r[3]);
    mem.write32(state.r[15], state.r[5]);
    state.r[4] = mem.read32(0x06006468u);
    state.r[2] = mem.read32(0x0600646Cu);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x060063D6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 56;
    state.pc = 0x060063D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06006470u);
    state.pc = 0x060063DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 80;
    state.pc = 0x060063DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x060063DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[7];
    state.pc = 0x060063E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 4);
    state.pc = 0x060063E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (104));
    state.pc = 0x060063E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 0;
    state.pr = 0x060063E8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x060063E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x060063EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006460u);
    state.pc = 0x060063ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x060063EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x060063F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060063EAu : 0x060063F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600642Cu);
    state.pc = 0x060063F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x060063F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x70u) == 0);
    state.pc = 0x060063F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060063F2u : 0x060063FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 20;
    state.pc = 0x060063FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06006474u);
    state.pc = 0x060063FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060063FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x06006400u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006400(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[10]));
    state.pc = 0x06006402u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006402(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[12]));
    state.pc = 0x06006404u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006404(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] += state.r[4];
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006406(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600642Cu);
    state.pc = 0x06006408u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006408(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006428u))));
    state.pc = 0x0600640Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600640A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600640Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600640C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600640Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600640E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006416u : 0x06006410u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006410(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06006478u);
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06006930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006416(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600642Cu);
    state.pc = 0x06006418u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006418(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600642Au))));
    state.pc = 0x0600641Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600641A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600641Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600641C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600641Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600641E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600647Cu : 0x06006420u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006420(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06006488u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600647C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06006530u);
    state.pc = 0x0600647Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600647E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06006480u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006480(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x80u) == 0);
    state.pc = 0x06006482u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006482(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06006488u : 0x06006484u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006484(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006488(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06006534u);
    state.pc = 0x0600648Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600648A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 1;
    state.pr = 0x0600648Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600648C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x0600648Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600648E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 32;
    state.pc = 0x06006490u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006490(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.r[12] += 1;
    state.pc = 0x06006492u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006492(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15] + 4, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06006494u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006494(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.pc = 0x06006496u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006496(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06006498u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006498(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[0]);
    state.pc = 0x0600649Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600649A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600649Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600649C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006540u : 0x0600649Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600649E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 126;
    state.pc = 0x060064A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x060064A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[1]));
    state.pc = 0x060064A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06006540u : 0x060064A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[11]))));
    state.pc = 0x060064A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600652Cu))));
    state.pc = 0x060064AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x060064ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060064C2u : 0x060064AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 3;
    mem.write16(state.r[11], static_cast<uint16_t>(state.r[10]));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[9]))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (1));
    mem.write8(state.r[9], static_cast<uint8_t>(state.r[1]));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[1])));
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x060064C2u : 0x060064BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060064C2u;
    state.pc = 0x06006F60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x060064C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 32);
    state.pc = 0x060064C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06006524u : 0x060064C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.pc = 0x060064CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[15];
    state.pc = 0x060064CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (16));
    state.pc = 0x060064CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[15];
    state.pc = 0x060064D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (12));
    state.pc = 0x060064D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x060064D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060064D8u;
    state.pc = 0x060070F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060064D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600652Eu))));
    state.pc = 0x060064DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.pc = 0x060064DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[0]);
    state.pc = 0x060064DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 16;
    state.pc = 0x060064E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x060064E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 16;
    state.pc = 0x060064E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x060064E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x060064E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[9]))));
    state.pc = 0x060064EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[6];
    state.pc = 0x060064ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[11]))));
    state.pc = 0x060064EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x060064F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 8))));
    state.pc = 0x060064F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x060064F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x060064F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[2];
    state.pc = 0x060064F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x060064FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (32));
    state.pr = 0x060064FEu;
    state.pc = 0x06007030u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (32));
    state.pc = 0x060064FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060064FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006538u);
    state.pc = 0x06006500u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006500(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06006502u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006502(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x70u) == 0);
    state.pc = 0x06006504u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006504(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = branch_taken ? 0x0600651Au : 0x06006508u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006506(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x06006508u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006508(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.pc = 0x0600650Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600650A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x0600650Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600650C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600651Au : 0x0600650Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600650E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600653Cu);
    state.pc = 0x06006510u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006510(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[1]);
    state.pc = 0x06006512u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006512(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600653Cu);
    state.pc = 0x06006514u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006514(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2]);
    state.pc = 0x06006516u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006516(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x06006518u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006518(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06006512u : 0x0600651Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600651A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x0600651Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600651C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[11]))));
    state.pc = 0x0600651Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600651E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[3];
    state.pc = 0x06006520u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006520(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[11], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006522(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[11], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06006524u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006524(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[11]))));
    state.pc = 0x06006526u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006526(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (6));
    state.pc = 0x06006528u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006528(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[11], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600652A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[11], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600652Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006540(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x06006542u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006542(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06006544u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006544(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006560u : 0x06006546u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006546(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 20;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = state.get_t() ? 0x06006552u : 0x0600654Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600654E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006928u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006552(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06006650u);
    state.r[0] = mem.read32(0x06006654u);
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.r[12] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[12]));
    state.r[12] += state.r[4];
    state.r[0] = 20;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06006560u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006560(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[15];
    state.pc = 0x06006562u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006562(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (24));
    state.pc = 0x06006564u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006564(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x06006566u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006566(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.pc = 0x06006568u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006568(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[0]);
    state.pc = 0x0600656Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600656A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x0600656Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600656C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x0600656Eu;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s2(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06006048u: bb_0th2_06006048(cpu, mem); return 2u;
        case 0x0600604Cu: bb_0th2_0600604C(cpu, mem); return 3u;
        case 0x06006052u: bb_0th2_06006052(cpu, mem); return 2u;
        case 0x06006056u: bb_0th2_06006056(cpu, mem); return 3u;
        case 0x0600605Cu: bb_0th2_0600605C(cpu, mem); return 2u;
        case 0x06006060u: bb_0th2_06006060(cpu, mem); return 3u;
        case 0x06006066u: bb_0th2_06006066(cpu, mem); return 2u;
        case 0x0600606Au: bb_0th2_0600606A(cpu, mem); return 3u;
        case 0x06006070u: bb_0th2_06006070(cpu, mem); return 2u;
        case 0x06006074u: bb_0th2_06006074(cpu, mem); return 2u;
        case 0x06006078u: bb_0th2_06006078(cpu, mem); return 2u;
        case 0x0600607Cu: bb_0th2_0600607C(cpu, mem); return 2u;
        case 0x06006080u: bb_0th2_06006080(cpu, mem); return 2u;
        case 0x06006084u: bb_0th2_06006084(cpu, mem); return 2u;
        case 0x06006088u: bb_0th2_06006088(cpu, mem); return 2u;
        case 0x0600608Cu: bb_0th2_0600608C(cpu, mem); return 5u;
        case 0x06006096u: bb_0th2_06006096(cpu, mem); return 5u;
        case 0x060060A0u: bb_0th2_060060A0(cpu, mem); return 1u;
        case 0x060060A2u: bb_0th2_060060A2(cpu, mem); return 2u;
        case 0x060060A6u: bb_0th2_060060A6(cpu, mem); return 4u;
        case 0x060060AEu: bb_0th2_060060AE(cpu, mem); return 2u;
        case 0x060060B2u: bb_0th2_060060B2(cpu, mem); return 1u;
        case 0x060060B4u: bb_0th2_060060B4(cpu, mem); return 1u;
        case 0x060060B6u: bb_0th2_060060B6(cpu, mem); return 1u;
        case 0x060060B8u: bb_0th2_060060B8(cpu, mem); return 1u;
        case 0x060060BAu: bb_0th2_060060BA(cpu, mem); return 1u;
        case 0x060060BCu: bb_0th2_060060BC(cpu, mem); return 1u;
        case 0x060060BEu: bb_0th2_060060BE(cpu, mem); return 1u;
        case 0x060060C0u: bb_0th2_060060C0(cpu, mem); return 1u;
        case 0x060060C2u: bb_0th2_060060C2(cpu, mem); return 2u;
        case 0x060060C4u: bb_0th2_060060C4(cpu, mem); return 1u;
        case 0x060060C6u: bb_0th2_060060C6(cpu, mem); return 2u;
        case 0x060060C8u: bb_0th2_060060C8(cpu, mem); return 1u;
        case 0x060060CAu: bb_0th2_060060CA(cpu, mem); return 2u;
        case 0x060060CCu: bb_0th2_060060CC(cpu, mem); return 1u;
        case 0x060060F0u: bb_0th2_060060F0(cpu, mem); return 2u;
        case 0x060060F2u: bb_0th2_060060F2(cpu, mem); return 1u;
        case 0x060060F4u: bb_0th2_060060F4(cpu, mem); return 1u;
        case 0x060060F6u: bb_0th2_060060F6(cpu, mem); return 1u;
        case 0x060060F8u: bb_0th2_060060F8(cpu, mem); return 1u;
        case 0x060060FAu: bb_0th2_060060FA(cpu, mem); return 1u;
        case 0x060060FCu: bb_0th2_060060FC(cpu, mem); return 1u;
        case 0x060060FEu: bb_0th2_060060FE(cpu, mem); return 3u;
        case 0x06006104u: bb_0th2_06006104(cpu, mem); return 1u;
        case 0x06006106u: bb_0th2_06006106(cpu, mem); return 1u;
        case 0x06006108u: bb_0th2_06006108(cpu, mem); return 1u;
        case 0x0600610Au: bb_0th2_0600610A(cpu, mem); return 1u;
        case 0x0600610Cu: bb_0th2_0600610C(cpu, mem); return 1u;
        case 0x0600610Eu: bb_0th2_0600610E(cpu, mem); return 1u;
        case 0x06006110u: bb_0th2_06006110(cpu, mem); return 1u;
        case 0x06006112u: bb_0th2_06006112(cpu, mem); return 1u;
        case 0x06006114u: bb_0th2_06006114(cpu, mem); return 1u;
        case 0x06006116u: bb_0th2_06006116(cpu, mem); return 1u;
        case 0x06006118u: bb_0th2_06006118(cpu, mem); return 1u;
        case 0x0600611Au: bb_0th2_0600611A(cpu, mem); return 1u;
        case 0x0600611Cu: bb_0th2_0600611C(cpu, mem); return 1u;
        case 0x0600611Eu: bb_0th2_0600611E(cpu, mem); return 1u;
        case 0x06006120u: bb_0th2_06006120(cpu, mem); return 2u;
        case 0x06006122u: bb_0th2_06006122(cpu, mem); return 1u;
        case 0x06006124u: bb_0th2_06006124(cpu, mem); return 1u;
        case 0x06006126u: bb_0th2_06006126(cpu, mem); return 1u;
        case 0x06006128u: bb_0th2_06006128(cpu, mem); return 1u;
        case 0x0600612Au: bb_0th2_0600612A(cpu, mem); return 1u;
        case 0x0600612Cu: bb_0th2_0600612C(cpu, mem); return 2u;
        case 0x0600612Eu: bb_0th2_0600612E(cpu, mem); return 1u;
        case 0x06006130u: bb_0th2_06006130(cpu, mem); return 2u;
        case 0x06006134u: bb_0th2_06006134(cpu, mem); return 2u;
        case 0x06006138u: bb_0th2_06006138(cpu, mem); return 3u;
        case 0x0600613Eu: bb_0th2_0600613E(cpu, mem); return 3u;
        case 0x06006144u: bb_0th2_06006144(cpu, mem); return 3u;
        case 0x0600614Au: bb_0th2_0600614A(cpu, mem); return 2u;
        case 0x0600614Eu: bb_0th2_0600614E(cpu, mem); return 3u;
        case 0x06006154u: bb_0th2_06006154(cpu, mem); return 2u;
        case 0x06006158u: bb_0th2_06006158(cpu, mem); return 3u;
        case 0x0600615Eu: bb_0th2_0600615E(cpu, mem); return 3u;
        case 0x06006164u: bb_0th2_06006164(cpu, mem); return 3u;
        case 0x0600616Au: bb_0th2_0600616A(cpu, mem); return 2u;
        case 0x0600616Eu: bb_0th2_0600616E(cpu, mem); return 3u;
        case 0x06006174u: bb_0th2_06006174(cpu, mem); return 2u;
        case 0x06006178u: bb_0th2_06006178(cpu, mem); return 3u;
        case 0x0600617Eu: bb_0th2_0600617E(cpu, mem); return 3u;
        case 0x06006184u: bb_0th2_06006184(cpu, mem); return 3u;
        case 0x0600618Au: bb_0th2_0600618A(cpu, mem); return 2u;
        case 0x0600618Eu: bb_0th2_0600618E(cpu, mem); return 3u;
        case 0x06006194u: bb_0th2_06006194(cpu, mem); return 2u;
        case 0x06006198u: bb_0th2_06006198(cpu, mem); return 9u;
        case 0x060061AAu: bb_0th2_060061AA(cpu, mem); return 16u;
        case 0x060061CAu: bb_0th2_060061CA(cpu, mem); return 3u;
        case 0x060061D0u: bb_0th2_060061D0(cpu, mem); return 2u;
        case 0x060061D4u: bb_0th2_060061D4(cpu, mem); return 7u;
        case 0x0600620Cu: bb_0th2_0600620C(cpu, mem); return 1u;
        case 0x0600620Eu: bb_0th2_0600620E(cpu, mem); return 1u;
        case 0x06006210u: bb_0th2_06006210(cpu, mem); return 2u;
        case 0x06006212u: bb_0th2_06006212(cpu, mem); return 1u;
        case 0x06006214u: bb_0th2_06006214(cpu, mem); return 1u;
        case 0x06006216u: bb_0th2_06006216(cpu, mem); return 1u;
        case 0x06006218u: bb_0th2_06006218(cpu, mem); return 7u;
        case 0x06006226u: bb_0th2_06006226(cpu, mem); return 1u;
        case 0x06006228u: bb_0th2_06006228(cpu, mem); return 1u;
        case 0x0600622Au: bb_0th2_0600622A(cpu, mem); return 2u;
        case 0x0600622Cu: bb_0th2_0600622C(cpu, mem); return 1u;
        case 0x0600622Eu: bb_0th2_0600622E(cpu, mem); return 5u;
        case 0x06006238u: bb_0th2_06006238(cpu, mem); return 2u;
        case 0x0600623Cu: bb_0th2_0600623C(cpu, mem); return 6u;
        case 0x06006248u: bb_0th2_06006248(cpu, mem); return 1u;
        case 0x0600624Au: bb_0th2_0600624A(cpu, mem); return 3u;
        case 0x06006250u: bb_0th2_06006250(cpu, mem); return 3u;
        case 0x06006256u: bb_0th2_06006256(cpu, mem); return 2u;
        case 0x0600625Au: bb_0th2_0600625A(cpu, mem); return 7u;
        case 0x06006268u: bb_0th2_06006268(cpu, mem); return 1u;
        case 0x0600626Au: bb_0th2_0600626A(cpu, mem); return 3u;
        case 0x06006270u: bb_0th2_06006270(cpu, mem); return 4u;
        case 0x06006278u: bb_0th2_06006278(cpu, mem); return 2u;
        case 0x0600627Cu: bb_0th2_0600627C(cpu, mem); return 2u;
        case 0x06006280u: bb_0th2_06006280(cpu, mem); return 6u;
        case 0x0600628Cu: bb_0th2_0600628C(cpu, mem); return 3u;
        case 0x06006292u: bb_0th2_06006292(cpu, mem); return 5u;
        case 0x0600629Cu: bb_0th2_0600629C(cpu, mem); return 2u;
        case 0x060062A0u: bb_0th2_060062A0(cpu, mem); return 2u;
        case 0x060062A4u: bb_0th2_060062A4(cpu, mem); return 6u;
        case 0x060062B0u: bb_0th2_060062B0(cpu, mem); return 3u;
        case 0x060062B6u: bb_0th2_060062B6(cpu, mem); return 3u;
        case 0x060062BCu: bb_0th2_060062BC(cpu, mem); return 2u;
        case 0x060062C0u: bb_0th2_060062C0(cpu, mem); return 2u;
        case 0x060062C4u: bb_0th2_060062C4(cpu, mem); return 6u;
        case 0x060062D0u: bb_0th2_060062D0(cpu, mem); return 3u;
        case 0x060062D6u: bb_0th2_060062D6(cpu, mem); return 11u;
        case 0x060062ECu: bb_0th2_060062EC(cpu, mem); return 2u;
        case 0x060062F0u: bb_0th2_060062F0(cpu, mem); return 3u;
        case 0x060062F6u: bb_0th2_060062F6(cpu, mem); return 2u;
        case 0x060062FAu: bb_0th2_060062FA(cpu, mem); return 3u;
        case 0x06006300u: bb_0th2_06006300(cpu, mem); return 2u;
        case 0x06006304u: bb_0th2_06006304(cpu, mem); return 2u;
        case 0x06006308u: bb_0th2_06006308(cpu, mem); return 2u;
        case 0x0600630Cu: bb_0th2_0600630C(cpu, mem); return 2u;
        case 0x06006310u: bb_0th2_06006310(cpu, mem); return 2u;
        case 0x06006314u: bb_0th2_06006314(cpu, mem); return 2u;
        case 0x06006318u: bb_0th2_06006318(cpu, mem); return 2u;
        case 0x0600631Cu: bb_0th2_0600631C(cpu, mem); return 2u;
        case 0x06006320u: bb_0th2_06006320(cpu, mem); return 2u;
        case 0x06006324u: bb_0th2_06006324(cpu, mem); return 1u;
        case 0x06006326u: bb_0th2_06006326(cpu, mem); return 2u;
        case 0x0600632Au: bb_0th2_0600632A(cpu, mem); return 2u;
        case 0x06006344u: bb_0th2_06006344(cpu, mem); return 1u;
        case 0x06006346u: bb_0th2_06006346(cpu, mem); return 1u;
        case 0x06006348u: bb_0th2_06006348(cpu, mem); return 1u;
        case 0x0600634Au: bb_0th2_0600634A(cpu, mem); return 1u;
        case 0x0600634Cu: bb_0th2_0600634C(cpu, mem); return 1u;
        case 0x0600634Eu: bb_0th2_0600634E(cpu, mem); return 1u;
        case 0x06006350u: bb_0th2_06006350(cpu, mem); return 1u;
        case 0x06006352u: bb_0th2_06006352(cpu, mem); return 1u;
        case 0x06006354u: bb_0th2_06006354(cpu, mem); return 1u;
        case 0x06006356u: bb_0th2_06006356(cpu, mem); return 2u;
        case 0x06006358u: bb_0th2_06006358(cpu, mem); return 1u;
        case 0x0600635Au: bb_0th2_0600635A(cpu, mem); return 1u;
        case 0x0600635Cu: bb_0th2_0600635C(cpu, mem); return 1u;
        case 0x0600635Eu: bb_0th2_0600635E(cpu, mem); return 1u;
        case 0x06006360u: bb_0th2_06006360(cpu, mem); return 1u;
        case 0x06006362u: bb_0th2_06006362(cpu, mem); return 1u;
        case 0x06006364u: bb_0th2_06006364(cpu, mem); return 1u;
        case 0x06006366u: bb_0th2_06006366(cpu, mem); return 1u;
        case 0x06006368u: bb_0th2_06006368(cpu, mem); return 1u;
        case 0x0600636Au: bb_0th2_0600636A(cpu, mem); return 1u;
        case 0x0600636Cu: bb_0th2_0600636C(cpu, mem); return 1u;
        case 0x0600636Eu: bb_0th2_0600636E(cpu, mem); return 1u;
        case 0x06006370u: bb_0th2_06006370(cpu, mem); return 1u;
        case 0x06006372u: bb_0th2_06006372(cpu, mem); return 2u;
        case 0x06006374u: bb_0th2_06006374(cpu, mem); return 1u;
        case 0x06006376u: bb_0th2_06006376(cpu, mem); return 29u;
        case 0x060063B0u: bb_0th2_060063B0(cpu, mem); return 9u;
        case 0x060063C2u: bb_0th2_060063C2(cpu, mem); return 2u;
        case 0x060063C6u: bb_0th2_060063C6(cpu, mem); return 8u;
        case 0x060063D6u: bb_0th2_060063D6(cpu, mem); return 1u;
        case 0x060063D8u: bb_0th2_060063D8(cpu, mem); return 1u;
        case 0x060063DAu: bb_0th2_060063DA(cpu, mem); return 1u;
        case 0x060063DCu: bb_0th2_060063DC(cpu, mem); return 1u;
        case 0x060063DEu: bb_0th2_060063DE(cpu, mem); return 1u;
        case 0x060063E0u: bb_0th2_060063E0(cpu, mem); return 1u;
        case 0x060063E2u: bb_0th2_060063E2(cpu, mem); return 1u;
        case 0x060063E4u: bb_0th2_060063E4(cpu, mem); return 2u;
        case 0x060063E6u: bb_0th2_060063E6(cpu, mem); return 1u;
        case 0x060063E8u: bb_0th2_060063E8(cpu, mem); return 1u;
        case 0x060063EAu: bb_0th2_060063EA(cpu, mem); return 1u;
        case 0x060063ECu: bb_0th2_060063EC(cpu, mem); return 1u;
        case 0x060063EEu: bb_0th2_060063EE(cpu, mem); return 1u;
        case 0x060063F0u: bb_0th2_060063F0(cpu, mem); return 1u;
        case 0x060063F2u: bb_0th2_060063F2(cpu, mem); return 1u;
        case 0x060063F4u: bb_0th2_060063F4(cpu, mem); return 1u;
        case 0x060063F6u: bb_0th2_060063F6(cpu, mem); return 1u;
        case 0x060063F8u: bb_0th2_060063F8(cpu, mem); return 1u;
        case 0x060063FAu: bb_0th2_060063FA(cpu, mem); return 1u;
        case 0x060063FCu: bb_0th2_060063FC(cpu, mem); return 1u;
        case 0x060063FEu: bb_0th2_060063FE(cpu, mem); return 1u;
        case 0x06006400u: bb_0th2_06006400(cpu, mem); return 1u;
        case 0x06006402u: bb_0th2_06006402(cpu, mem); return 1u;
        case 0x06006404u: bb_0th2_06006404(cpu, mem); return 1u;
        case 0x06006406u: bb_0th2_06006406(cpu, mem); return 1u;
        case 0x06006408u: bb_0th2_06006408(cpu, mem); return 1u;
        case 0x0600640Au: bb_0th2_0600640A(cpu, mem); return 1u;
        case 0x0600640Cu: bb_0th2_0600640C(cpu, mem); return 1u;
        case 0x0600640Eu: bb_0th2_0600640E(cpu, mem); return 1u;
        case 0x06006410u: bb_0th2_06006410(cpu, mem); return 3u;
        case 0x06006416u: bb_0th2_06006416(cpu, mem); return 1u;
        case 0x06006418u: bb_0th2_06006418(cpu, mem); return 1u;
        case 0x0600641Au: bb_0th2_0600641A(cpu, mem); return 1u;
        case 0x0600641Cu: bb_0th2_0600641C(cpu, mem); return 1u;
        case 0x0600641Eu: bb_0th2_0600641E(cpu, mem); return 1u;
        case 0x06006420u: bb_0th2_06006420(cpu, mem); return 2u;
        case 0x0600647Cu: bb_0th2_0600647C(cpu, mem); return 1u;
        case 0x0600647Eu: bb_0th2_0600647E(cpu, mem); return 1u;
        case 0x06006480u: bb_0th2_06006480(cpu, mem); return 1u;
        case 0x06006482u: bb_0th2_06006482(cpu, mem); return 1u;
        case 0x06006484u: bb_0th2_06006484(cpu, mem); return 2u;
        case 0x06006488u: bb_0th2_06006488(cpu, mem); return 1u;
        case 0x0600648Au: bb_0th2_0600648A(cpu, mem); return 2u;
        case 0x0600648Cu: bb_0th2_0600648C(cpu, mem); return 1u;
        case 0x0600648Eu: bb_0th2_0600648E(cpu, mem); return 1u;
        case 0x06006490u: bb_0th2_06006490(cpu, mem); return 1u;
        case 0x06006492u: bb_0th2_06006492(cpu, mem); return 1u;
        case 0x06006494u: bb_0th2_06006494(cpu, mem); return 1u;
        case 0x06006496u: bb_0th2_06006496(cpu, mem); return 1u;
        case 0x06006498u: bb_0th2_06006498(cpu, mem); return 1u;
        case 0x0600649Au: bb_0th2_0600649A(cpu, mem); return 1u;
        case 0x0600649Cu: bb_0th2_0600649C(cpu, mem); return 1u;
        case 0x0600649Eu: bb_0th2_0600649E(cpu, mem); return 1u;
        case 0x060064A0u: bb_0th2_060064A0(cpu, mem); return 1u;
        case 0x060064A2u: bb_0th2_060064A2(cpu, mem); return 1u;
        case 0x060064A4u: bb_0th2_060064A4(cpu, mem); return 1u;
        case 0x060064A6u: bb_0th2_060064A6(cpu, mem); return 1u;
        case 0x060064A8u: bb_0th2_060064A8(cpu, mem); return 1u;
        case 0x060064AAu: bb_0th2_060064AA(cpu, mem); return 1u;
        case 0x060064ACu: bb_0th2_060064AC(cpu, mem); return 1u;
        case 0x060064AEu: bb_0th2_060064AE(cpu, mem); return 8u;
        case 0x060064BEu: bb_0th2_060064BE(cpu, mem); return 2u;
        case 0x060064C2u: bb_0th2_060064C2(cpu, mem); return 1u;
        case 0x060064C4u: bb_0th2_060064C4(cpu, mem); return 1u;
        case 0x060064C6u: bb_0th2_060064C6(cpu, mem); return 1u;
        case 0x060064C8u: bb_0th2_060064C8(cpu, mem); return 1u;
        case 0x060064CAu: bb_0th2_060064CA(cpu, mem); return 1u;
        case 0x060064CCu: bb_0th2_060064CC(cpu, mem); return 1u;
        case 0x060064CEu: bb_0th2_060064CE(cpu, mem); return 1u;
        case 0x060064D0u: bb_0th2_060064D0(cpu, mem); return 1u;
        case 0x060064D2u: bb_0th2_060064D2(cpu, mem); return 1u;
        case 0x060064D4u: bb_0th2_060064D4(cpu, mem); return 2u;
        case 0x060064D6u: bb_0th2_060064D6(cpu, mem); return 1u;
        case 0x060064D8u: bb_0th2_060064D8(cpu, mem); return 1u;
        case 0x060064DAu: bb_0th2_060064DA(cpu, mem); return 1u;
        case 0x060064DCu: bb_0th2_060064DC(cpu, mem); return 1u;
        case 0x060064DEu: bb_0th2_060064DE(cpu, mem); return 1u;
        case 0x060064E0u: bb_0th2_060064E0(cpu, mem); return 1u;
        case 0x060064E2u: bb_0th2_060064E2(cpu, mem); return 1u;
        case 0x060064E4u: bb_0th2_060064E4(cpu, mem); return 1u;
        case 0x060064E6u: bb_0th2_060064E6(cpu, mem); return 1u;
        case 0x060064E8u: bb_0th2_060064E8(cpu, mem); return 1u;
        case 0x060064EAu: bb_0th2_060064EA(cpu, mem); return 1u;
        case 0x060064ECu: bb_0th2_060064EC(cpu, mem); return 1u;
        case 0x060064EEu: bb_0th2_060064EE(cpu, mem); return 1u;
        case 0x060064F0u: bb_0th2_060064F0(cpu, mem); return 1u;
        case 0x060064F2u: bb_0th2_060064F2(cpu, mem); return 1u;
        case 0x060064F4u: bb_0th2_060064F4(cpu, mem); return 1u;
        case 0x060064F6u: bb_0th2_060064F6(cpu, mem); return 1u;
        case 0x060064F8u: bb_0th2_060064F8(cpu, mem); return 1u;
        case 0x060064FAu: bb_0th2_060064FA(cpu, mem); return 2u;
        case 0x060064FCu: bb_0th2_060064FC(cpu, mem); return 1u;
        case 0x060064FEu: bb_0th2_060064FE(cpu, mem); return 1u;
        case 0x06006500u: bb_0th2_06006500(cpu, mem); return 1u;
        case 0x06006502u: bb_0th2_06006502(cpu, mem); return 1u;
        case 0x06006504u: bb_0th2_06006504(cpu, mem); return 2u;
        case 0x06006506u: bb_0th2_06006506(cpu, mem); return 1u;
        case 0x06006508u: bb_0th2_06006508(cpu, mem); return 1u;
        case 0x0600650Au: bb_0th2_0600650A(cpu, mem); return 1u;
        case 0x0600650Cu: bb_0th2_0600650C(cpu, mem); return 1u;
        case 0x0600650Eu: bb_0th2_0600650E(cpu, mem); return 1u;
        case 0x06006510u: bb_0th2_06006510(cpu, mem); return 1u;
        case 0x06006512u: bb_0th2_06006512(cpu, mem); return 1u;
        case 0x06006514u: bb_0th2_06006514(cpu, mem); return 1u;
        case 0x06006516u: bb_0th2_06006516(cpu, mem); return 1u;
        case 0x06006518u: bb_0th2_06006518(cpu, mem); return 1u;
        case 0x0600651Au: bb_0th2_0600651A(cpu, mem); return 1u;
        case 0x0600651Cu: bb_0th2_0600651C(cpu, mem); return 1u;
        case 0x0600651Eu: bb_0th2_0600651E(cpu, mem); return 1u;
        case 0x06006520u: bb_0th2_06006520(cpu, mem); return 2u;
        case 0x06006522u: bb_0th2_06006522(cpu, mem); return 1u;
        case 0x06006524u: bb_0th2_06006524(cpu, mem); return 1u;
        case 0x06006526u: bb_0th2_06006526(cpu, mem); return 1u;
        case 0x06006528u: bb_0th2_06006528(cpu, mem); return 2u;
        case 0x0600652Au: bb_0th2_0600652A(cpu, mem); return 1u;
        case 0x06006540u: bb_0th2_06006540(cpu, mem); return 1u;
        case 0x06006542u: bb_0th2_06006542(cpu, mem); return 1u;
        case 0x06006544u: bb_0th2_06006544(cpu, mem); return 1u;
        case 0x06006546u: bb_0th2_06006546(cpu, mem); return 4u;
        case 0x0600654Eu: bb_0th2_0600654E(cpu, mem); return 2u;
        case 0x06006552u: bb_0th2_06006552(cpu, mem); return 7u;
        case 0x06006560u: bb_0th2_06006560(cpu, mem); return 1u;
        case 0x06006562u: bb_0th2_06006562(cpu, mem); return 1u;
        case 0x06006564u: bb_0th2_06006564(cpu, mem); return 1u;
        case 0x06006566u: bb_0th2_06006566(cpu, mem); return 1u;
        case 0x06006568u: bb_0th2_06006568(cpu, mem); return 1u;
        case 0x0600656Au: bb_0th2_0600656A(cpu, mem); return 1u;
        case 0x0600656Cu: bb_0th2_0600656C(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
