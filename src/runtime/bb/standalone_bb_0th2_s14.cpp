// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0600ADE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0600ADECu;
    state.pc = 0x0600B22Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600ADECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[11];
    state.r[4] = 0;
    state.pr = 0x0600ADF0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x0600ADF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[10]))));
    state.pc = 0x0600ADF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600ADF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AE48u : 0x0600ADF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600AE42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600AECCu))));
    state.r[3] = mem.read32(0x0600AED0u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[2] &= state.r[5];
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[5]));
    state.pc = state.get_t() ? 0x0600AE48u : 0x0600AE40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x0600AE42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AED4u);
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x0600AE34u : 0x0600AE48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600AED8u);
    state.pc = 0x0600AE4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x0600AE4Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AE4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AEDCu);
    state.pc = 0x0600AE50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600AE54u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AE54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600AEE0u);
    state.pc = 0x0600AE56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x0600AE5Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AE5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AEE4u);
    state.pc = 0x0600AE5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600AE60u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AE60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600AEE8u);
    state.pc = 0x0600AE62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x0600AE66u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AE66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AEECu);
    state.pc = 0x0600AE68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600AEF0u);
    state.pc = 0x0600AE6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[8]));
    state.pc = 0x0600AE6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9]))));
    state.pc = 0x0600AE6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x0600AE70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[9], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600AE72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[4]);
    state.pc = 0x0600AE74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (1));
    state.pc = 0x0600AE76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4], state.r[1]);
    state.pc = 0x0600AE78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[11];
    state.r[4] = 1;
    state.pr = 0x0600AE7Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x0600AE7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AE80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AE80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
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
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0600B4B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0600B4B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0600B4B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x0600B4B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0600B4BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600B580u);
    state.pc = 0x0600B4BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6]))));
    state.pc = 0x0600B4BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0600B4C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600B4C6u : 0x0600B4C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B65Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B4C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600B584u);
    state.pc = 0x0600B4C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.pc = 0x0600B4CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[4])));
    state.pc = 0x0600B4CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0600B4CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600B4D6u : 0x0600B4D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0600B4E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[4])));
    state.pc = 0x0600B4D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x0600B4DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B4E0u : 0x0600B4DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B65Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600B588u);
    state.pc = 0x0600B4E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 0;
    state.pc = 0x0600B4E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[6], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600B4E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x0600B4E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0600B4EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[11] = 2;
    state.pc = branch_taken ? 0x0600B4F2u : 0x0600B4EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = 2;
    state.pc = 0x0600B4EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x0600B4F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600B4F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B58Cu);
    state.pc = 0x0600B4F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pr = 0x0600B4FAu;
    state.pc = 0x0600B668u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600B4FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0600B4FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x0600B590u);
    state.pc = 0x0600B4FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B4FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0600B500u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B500(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600B594u);
    state.pc = 0x0600B502u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B502(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x0600B504u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B504(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x0600B59Cu);
    state.pc = 0x0600B506u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B506(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x0600B508u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B508(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x0600B50Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B50A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0] + state.r[1]);
    state.pc = 0x0600B50Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B50C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0600B50Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B50E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfu;
    state.pc = 0x0600B510u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B510(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x0600B512u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B512(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    state.pc = 0x0600B514u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B514(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13], state.r[2]);
    state.pc = 0x0600B516u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B516(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[2];
    state.pc = 0x0600B518u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B518(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 42;
    state.pc = 0x0600B51Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B51A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[3]))));
    state.pc = 0x0600B51Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B51C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B598u);
    state.pc = 0x0600B51Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B51E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[2]);
    state.pc = 0x0600B520u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B520(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[13]);
    state.pc = 0x0600B522u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B522(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[1]))));
    state.pc = 0x0600B524u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B524(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[12]);
    state.pc = 0x0600B526u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B526(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600B528u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B528(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B530u : 0x0600B52Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B52A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B5A0u);
    state.pc = 0x0600B52Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B52C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 4;
    state.pr = 0x0600B530u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B52E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 4;
    state.pc = 0x0600B530u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B530(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B5A4u);
    state.pc = 0x0600B532u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B532(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600B534u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B534(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600B5A8u);
    state.pc = 0x0600B536u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B536(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600B538u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B538(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[1]) == 0);
    state.pc = 0x0600B53Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B53A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B546u : 0x0600B53Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B53C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B5ACu);
    state.pc = 0x0600B53Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B53E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 10;
    state.pr = 0x0600B542u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B540(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 10;
    state.pc = 0x0600B542u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B542(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B54Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B544(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B546u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B546(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600B57Cu))));
    state.pc = 0x0600B548u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B548(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B5B0u);
    state.pc = 0x0600B54Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B54A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 0;
    state.pr = 0x0600B54Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B54C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x0600B54Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B54E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B5B4u);
    state.pc = 0x0600B550u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B550(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600B554u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B552(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B554u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B554(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B5B8u);
    state.pc = 0x0600B556u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B556(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600B558u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B558(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B5BCu);
    state.pc = 0x0600B55Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B55A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600B55Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B55C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600B5C0u);
    state.pc = 0x0600B55Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B55E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x0600B560u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B560(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[13]);
    state.pc = 0x0600B562u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B562(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[3]);
    state.pc = 0x0600B564u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B564(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[0];
    state.r[4] = 0;
    state.pr = 0x0600B568u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B566(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x0600B568u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B568(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B598u);
    state.pc = 0x0600B56Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B56A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[3]);
    state.pc = 0x0600B56Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B56C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[12]);
    state.pc = 0x0600B56Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B56E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600B570u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B570(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B5C8u : 0x0600B572u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B572(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B5C4u);
    state.pc = 0x0600B574u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B574(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    mem.write32(state.r[12], state.r[4]);
    state.pr = 0x0600B578u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B576(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[12], state.r[4]);
    state.pc = 0x0600B578u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B578(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B5CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B57A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    { const int64_t v1 = static_cast<int64_t>(static_cast<int32_t>(mem.read32(state.r[15]))); state.r[15] += 4u;
      const int64_t v2 = static_cast<int64_t>(static_cast<int32_t>(mem.read32(state.r[0]))); state.r[0] += 4u;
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
    state.pc = 0x0600B57Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B6B4u);
    state.pc = 0x0600B5CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600B5CEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B5CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B6B8u);
    state.pc = 0x0600B5D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600B5D4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B5D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B6BCu);
    state.pc = 0x0600B5D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B6C0u);
    state.pc = 0x0600B5D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[14]));
    state.pr = 0x0600B5DCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x0600B5DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600B6C4u);
    state.pc = 0x0600B5DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x0600B5E2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B5E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B6C8u);
    state.pc = 0x0600B5E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600B5E8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B5E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600B6CCu);
    state.pc = 0x0600B5EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x0600B5EEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B5EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B6D0u);
    state.pc = 0x0600B5F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600B5F4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B5F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B6D4u);
    state.pc = 0x0600B5F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 1;
    state.pc = 0x0600B5F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0600B5FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B6D4u);
    state.pc = 0x0600B5FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x0600B5FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B5FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > 0);
    state.pc = 0x0600B600u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B600(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B5FAu : 0x0600B602u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B602(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600B6D8u);
    state.pc = 0x0600B604u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B604(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B6DCu);
    state.pc = 0x0600B606u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B606(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600B60Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B608(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B60Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B60A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B6E0u);
    state.pc = 0x0600B60Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B60C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600B610u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B60E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B610u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B610(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B6E4u);
    state.pc = 0x0600B612u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B612(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B6E8u);
    state.pc = 0x0600B614u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B614(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0600B616u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B616(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600B618u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B618(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[14] = mem.read32(state.r[2]);
    state.pc = branch_taken ? 0x0600B626u : 0x0600B61Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B61A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[2]);
    state.pc = 0x0600B61Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B61C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600B6AEu))));
    state.pc = 0x0600B61Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B61E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600B6ECu);
    state.pc = 0x0600B620u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B620(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600B6F0u);
    state.pc = 0x0600B622u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B622(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[6] = 22;
    state.pr = 0x0600B626u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B624(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 22;
    state.pc = 0x0600B626u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B626(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B6E4u);
    state.pc = 0x0600B628u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B628(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x0600B62Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B62A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600B62Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B62C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B626u : 0x0600B62Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B62E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B6F4u);
    state.pc = 0x0600B630u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B630(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 16;
    state.pr = 0x0600B634u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B632(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 16;
    state.pc = 0x0600B634u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B634(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B6F8u);
    state.pc = 0x0600B636u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B636(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[11]);
    state.pc = 0x0600B638u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B638(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B6F8u);
    state.pc = 0x0600B63Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B63A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[3]);
    state.pc = 0x0600B63Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B63C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600B63Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B63E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600B638u : 0x0600B640u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B640(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B6FCu);
    state.pc = 0x0600B642u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B642(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[3]);
    state.pc = 0x0600B644u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B644(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1] + 1))));
    state.pc = 0x0600B646u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B646(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600B648u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B648(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600B650u : 0x0600B64Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B64A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B700u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600B650u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B650(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B6F8u);
    state.pc = 0x0600B652u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B652(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[11]);
    state.pc = 0x0600B654u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B654(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B6F8u);
    state.pc = 0x0600B656u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B656(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[2]);
    state.pc = 0x0600B658u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B658(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600B65Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B65A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600B654u : 0x0600B65Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B65C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600B65Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B65E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600B660u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B660(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600B662u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B662(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600B664u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B664(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B666(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600B668u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B68E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B708(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B70C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0600B70Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B70E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 0;
    state.pc = 0x0600B710u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B710(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B8D0u);
    state.pc = 0x0600B712u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B712(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0600B714u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B714(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0600B716u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B716(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x0600B718u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B718(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x0600B71Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B71A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x0600B71Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B71C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x0600B71Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B71E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0600B720u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B720(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.pc = 0x0600B722u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B722(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600B724u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B724(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pr = 0x0600B728u;
    state.pc = 0x0600B668u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B726(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600B728u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B728(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B8D0u);
    state.pc = 0x0600B72Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B72A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0600B72Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B72C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600B8D4u);
    state.pc = 0x0600B72Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B72E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0600B730u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B730(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(0x0600B8E0u);
    state.pc = 0x0600B732u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B732(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x0600B734u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B734(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(0x0600B8E4u);
    state.pc = 0x0600B736u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B736(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x0600B738u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B738(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(0x0600B8E8u);
    state.pc = 0x0600B73Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B73A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600B73Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B73C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x0600B8ECu);
    state.pc = 0x0600B73Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B73E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 15;
    state.pc = 0x0600B740u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B740(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x0600B8F0u);
    state.pc = 0x0600B742u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B742(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] &= state.r[2];
    state.pc = 0x0600B744u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B744(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600B746u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B746(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B8D8u);
    state.pc = 0x0600B748u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B748(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600B74Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B74A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B8DCu);
    state.pc = 0x0600B74Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B74C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0600B74Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B74E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[12]);
    state.pc = 0x0600B750u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B750(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[8]);
    state.pc = 0x0600B752u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B752(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[4] + 24);
    state.pc = 0x0600B754u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B754(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600B756u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B756(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[11] = 1;
    state.pc = branch_taken ? 0x0600B7B0u : 0x0600B75Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B758(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = 1;
    state.pc = 0x0600B75Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B75A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[4] + 24);
    state.pc = 0x0600B75Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B75C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600B8F4u);
    state.pc = 0x0600B75Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B75E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[8], state.r[1]);
    state.pc = 0x0600B760u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B760(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[9], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x0600B762u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B762(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[8]);
    state.pc = 0x0600B764u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B764(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600B8F8u);
    state.pc = 0x0600B766u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B766(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B8FCu);
    state.pc = 0x0600B768u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B768(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[0]);
    state.pr = 0x0600B76Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B76A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[0]);
    state.pc = 0x0600B76Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B76C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 99;
    state.pc = 0x0600B76Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B76E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[9], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0600B770u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B770(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x0600B774u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B772(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B774u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B774(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0600B776u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B776(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B770u : 0x0600B778u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B778(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x0600B77Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B77A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600B8F4u);
    state.pc = 0x0600B77Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B77C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B900u);
    state.pc = 0x0600B77Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B77E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[4]);
    state.pc = 0x0600B780u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B780(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[5] = state.r[10];
    state.pr = 0x0600B784u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B782(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[10];
    state.pc = 0x0600B784u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B784(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B904u);
    state.pc = 0x0600B786u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B786(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x0600B788u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B788(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 4);
    state.pc = 0x0600B78Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B78A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B908u);
    state.pc = 0x0600B78Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B78C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15]);
    state.pc = 0x0600B78Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B78E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x0600B790u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B790(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600B90Cu);
    state.pc = 0x0600B792u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B792(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B910u);
    state.pc = 0x0600B794u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B794(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[2]);
    state.pc = 0x0600B796u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B796(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[1];
    state.pc = 0x0600B798u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B798(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] >>= 2;
    state.pc = 0x0600B79Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B79A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) > 0);
    state.pc = 0x0600B79Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B79C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600B7AAu : 0x0600B79Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B79E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-1));
    state.pc = 0x0600B7A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[6]);
    state.r[6] += 4;
    state.pc = 0x0600B7A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) > 0);
    state.pc = 0x0600B7A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5], state.r[3]);
    state.pc = 0x0600B7A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    state.pc = branch_taken ? 0x0600B79Eu : 0x0600B7AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    state.pc = 0x0600B7AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x0600B7ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B914u);
    state.pc = 0x0600B7AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x0600B7B0u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s14(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0600ADE8u: bb_0th2_0600ADE8(cpu, mem); return 2u;
        case 0x0600ADEAu: bb_0th2_0600ADEA(cpu, mem); return 1u;
        case 0x0600ADECu: bb_0th2_0600ADEC(cpu, mem); return 2u;
        case 0x0600ADEEu: bb_0th2_0600ADEE(cpu, mem); return 1u;
        case 0x0600ADF0u: bb_0th2_0600ADF0(cpu, mem); return 1u;
        case 0x0600ADF2u: bb_0th2_0600ADF2(cpu, mem); return 1u;
        case 0x0600ADF4u: bb_0th2_0600ADF4(cpu, mem); return 1u;
        case 0x0600ADF6u: bb_0th2_0600ADF6(cpu, mem); return 2u;
        case 0x0600AE34u: bb_0th2_0600AE34(cpu, mem); return 6u;
        case 0x0600AE40u: bb_0th2_0600AE40(cpu, mem); return 1u;
        case 0x0600AE42u: bb_0th2_0600AE42(cpu, mem); return 3u;
        case 0x0600AE48u: bb_0th2_0600AE48(cpu, mem); return 1u;
        case 0x0600AE4Au: bb_0th2_0600AE4A(cpu, mem); return 2u;
        case 0x0600AE4Cu: bb_0th2_0600AE4C(cpu, mem); return 1u;
        case 0x0600AE4Eu: bb_0th2_0600AE4E(cpu, mem); return 1u;
        case 0x0600AE50u: bb_0th2_0600AE50(cpu, mem); return 2u;
        case 0x0600AE52u: bb_0th2_0600AE52(cpu, mem); return 1u;
        case 0x0600AE54u: bb_0th2_0600AE54(cpu, mem); return 1u;
        case 0x0600AE56u: bb_0th2_0600AE56(cpu, mem); return 2u;
        case 0x0600AE58u: bb_0th2_0600AE58(cpu, mem); return 1u;
        case 0x0600AE5Au: bb_0th2_0600AE5A(cpu, mem); return 1u;
        case 0x0600AE5Cu: bb_0th2_0600AE5C(cpu, mem); return 2u;
        case 0x0600AE5Eu: bb_0th2_0600AE5E(cpu, mem); return 1u;
        case 0x0600AE60u: bb_0th2_0600AE60(cpu, mem); return 1u;
        case 0x0600AE62u: bb_0th2_0600AE62(cpu, mem); return 2u;
        case 0x0600AE64u: bb_0th2_0600AE64(cpu, mem); return 1u;
        case 0x0600AE66u: bb_0th2_0600AE66(cpu, mem); return 1u;
        case 0x0600AE68u: bb_0th2_0600AE68(cpu, mem); return 1u;
        case 0x0600AE6Au: bb_0th2_0600AE6A(cpu, mem); return 1u;
        case 0x0600AE6Cu: bb_0th2_0600AE6C(cpu, mem); return 1u;
        case 0x0600AE6Eu: bb_0th2_0600AE6E(cpu, mem); return 1u;
        case 0x0600AE70u: bb_0th2_0600AE70(cpu, mem); return 1u;
        case 0x0600AE72u: bb_0th2_0600AE72(cpu, mem); return 1u;
        case 0x0600AE74u: bb_0th2_0600AE74(cpu, mem); return 1u;
        case 0x0600AE76u: bb_0th2_0600AE76(cpu, mem); return 1u;
        case 0x0600AE78u: bb_0th2_0600AE78(cpu, mem); return 2u;
        case 0x0600AE7Au: bb_0th2_0600AE7A(cpu, mem); return 1u;
        case 0x0600AE7Cu: bb_0th2_0600AE7C(cpu, mem); return 2u;
        case 0x0600AE7Eu: bb_0th2_0600AE7E(cpu, mem); return 1u;
        case 0x0600AE80u: bb_0th2_0600AE80(cpu, mem); return 9u;
        case 0x0600B4B0u: bb_0th2_0600B4B0(cpu, mem); return 1u;
        case 0x0600B4B2u: bb_0th2_0600B4B2(cpu, mem); return 1u;
        case 0x0600B4B4u: bb_0th2_0600B4B4(cpu, mem); return 1u;
        case 0x0600B4B6u: bb_0th2_0600B4B6(cpu, mem); return 1u;
        case 0x0600B4B8u: bb_0th2_0600B4B8(cpu, mem); return 1u;
        case 0x0600B4BAu: bb_0th2_0600B4BA(cpu, mem); return 1u;
        case 0x0600B4BCu: bb_0th2_0600B4BC(cpu, mem); return 1u;
        case 0x0600B4BEu: bb_0th2_0600B4BE(cpu, mem); return 1u;
        case 0x0600B4C0u: bb_0th2_0600B4C0(cpu, mem); return 1u;
        case 0x0600B4C2u: bb_0th2_0600B4C2(cpu, mem); return 2u;
        case 0x0600B4C4u: bb_0th2_0600B4C4(cpu, mem); return 1u;
        case 0x0600B4C6u: bb_0th2_0600B4C6(cpu, mem); return 1u;
        case 0x0600B4C8u: bb_0th2_0600B4C8(cpu, mem); return 1u;
        case 0x0600B4CAu: bb_0th2_0600B4CA(cpu, mem); return 1u;
        case 0x0600B4CCu: bb_0th2_0600B4CC(cpu, mem); return 1u;
        case 0x0600B4CEu: bb_0th2_0600B4CE(cpu, mem); return 1u;
        case 0x0600B4D0u: bb_0th2_0600B4D0(cpu, mem); return 3u;
        case 0x0600B4D6u: bb_0th2_0600B4D6(cpu, mem); return 1u;
        case 0x0600B4D8u: bb_0th2_0600B4D8(cpu, mem); return 1u;
        case 0x0600B4DAu: bb_0th2_0600B4DA(cpu, mem); return 1u;
        case 0x0600B4DCu: bb_0th2_0600B4DC(cpu, mem); return 2u;
        case 0x0600B4E0u: bb_0th2_0600B4E0(cpu, mem); return 1u;
        case 0x0600B4E2u: bb_0th2_0600B4E2(cpu, mem); return 1u;
        case 0x0600B4E4u: bb_0th2_0600B4E4(cpu, mem); return 1u;
        case 0x0600B4E6u: bb_0th2_0600B4E6(cpu, mem); return 1u;
        case 0x0600B4E8u: bb_0th2_0600B4E8(cpu, mem); return 1u;
        case 0x0600B4EAu: bb_0th2_0600B4EA(cpu, mem); return 2u;
        case 0x0600B4ECu: bb_0th2_0600B4EC(cpu, mem); return 1u;
        case 0x0600B4EEu: bb_0th2_0600B4EE(cpu, mem); return 2u;
        case 0x0600B4F2u: bb_0th2_0600B4F2(cpu, mem); return 1u;
        case 0x0600B4F4u: bb_0th2_0600B4F4(cpu, mem); return 1u;
        case 0x0600B4F6u: bb_0th2_0600B4F6(cpu, mem); return 2u;
        case 0x0600B4F8u: bb_0th2_0600B4F8(cpu, mem); return 1u;
        case 0x0600B4FAu: bb_0th2_0600B4FA(cpu, mem); return 1u;
        case 0x0600B4FCu: bb_0th2_0600B4FC(cpu, mem); return 1u;
        case 0x0600B4FEu: bb_0th2_0600B4FE(cpu, mem); return 1u;
        case 0x0600B500u: bb_0th2_0600B500(cpu, mem); return 1u;
        case 0x0600B502u: bb_0th2_0600B502(cpu, mem); return 1u;
        case 0x0600B504u: bb_0th2_0600B504(cpu, mem); return 1u;
        case 0x0600B506u: bb_0th2_0600B506(cpu, mem); return 1u;
        case 0x0600B508u: bb_0th2_0600B508(cpu, mem); return 1u;
        case 0x0600B50Au: bb_0th2_0600B50A(cpu, mem); return 1u;
        case 0x0600B50Cu: bb_0th2_0600B50C(cpu, mem); return 1u;
        case 0x0600B50Eu: bb_0th2_0600B50E(cpu, mem); return 1u;
        case 0x0600B510u: bb_0th2_0600B510(cpu, mem); return 1u;
        case 0x0600B512u: bb_0th2_0600B512(cpu, mem); return 1u;
        case 0x0600B514u: bb_0th2_0600B514(cpu, mem); return 1u;
        case 0x0600B516u: bb_0th2_0600B516(cpu, mem); return 1u;
        case 0x0600B518u: bb_0th2_0600B518(cpu, mem); return 1u;
        case 0x0600B51Au: bb_0th2_0600B51A(cpu, mem); return 1u;
        case 0x0600B51Cu: bb_0th2_0600B51C(cpu, mem); return 1u;
        case 0x0600B51Eu: bb_0th2_0600B51E(cpu, mem); return 1u;
        case 0x0600B520u: bb_0th2_0600B520(cpu, mem); return 1u;
        case 0x0600B522u: bb_0th2_0600B522(cpu, mem); return 1u;
        case 0x0600B524u: bb_0th2_0600B524(cpu, mem); return 1u;
        case 0x0600B526u: bb_0th2_0600B526(cpu, mem); return 1u;
        case 0x0600B528u: bb_0th2_0600B528(cpu, mem); return 1u;
        case 0x0600B52Au: bb_0th2_0600B52A(cpu, mem); return 1u;
        case 0x0600B52Cu: bb_0th2_0600B52C(cpu, mem); return 2u;
        case 0x0600B52Eu: bb_0th2_0600B52E(cpu, mem); return 1u;
        case 0x0600B530u: bb_0th2_0600B530(cpu, mem); return 1u;
        case 0x0600B532u: bb_0th2_0600B532(cpu, mem); return 1u;
        case 0x0600B534u: bb_0th2_0600B534(cpu, mem); return 1u;
        case 0x0600B536u: bb_0th2_0600B536(cpu, mem); return 1u;
        case 0x0600B538u: bb_0th2_0600B538(cpu, mem); return 1u;
        case 0x0600B53Au: bb_0th2_0600B53A(cpu, mem); return 1u;
        case 0x0600B53Cu: bb_0th2_0600B53C(cpu, mem); return 1u;
        case 0x0600B53Eu: bb_0th2_0600B53E(cpu, mem); return 2u;
        case 0x0600B540u: bb_0th2_0600B540(cpu, mem); return 1u;
        case 0x0600B542u: bb_0th2_0600B542(cpu, mem); return 2u;
        case 0x0600B544u: bb_0th2_0600B544(cpu, mem); return 1u;
        case 0x0600B546u: bb_0th2_0600B546(cpu, mem); return 1u;
        case 0x0600B548u: bb_0th2_0600B548(cpu, mem); return 1u;
        case 0x0600B54Au: bb_0th2_0600B54A(cpu, mem); return 2u;
        case 0x0600B54Cu: bb_0th2_0600B54C(cpu, mem); return 1u;
        case 0x0600B54Eu: bb_0th2_0600B54E(cpu, mem); return 1u;
        case 0x0600B550u: bb_0th2_0600B550(cpu, mem); return 2u;
        case 0x0600B552u: bb_0th2_0600B552(cpu, mem); return 1u;
        case 0x0600B554u: bb_0th2_0600B554(cpu, mem); return 1u;
        case 0x0600B556u: bb_0th2_0600B556(cpu, mem); return 1u;
        case 0x0600B558u: bb_0th2_0600B558(cpu, mem); return 1u;
        case 0x0600B55Au: bb_0th2_0600B55A(cpu, mem); return 1u;
        case 0x0600B55Cu: bb_0th2_0600B55C(cpu, mem); return 1u;
        case 0x0600B55Eu: bb_0th2_0600B55E(cpu, mem); return 1u;
        case 0x0600B560u: bb_0th2_0600B560(cpu, mem); return 1u;
        case 0x0600B562u: bb_0th2_0600B562(cpu, mem); return 1u;
        case 0x0600B564u: bb_0th2_0600B564(cpu, mem); return 2u;
        case 0x0600B566u: bb_0th2_0600B566(cpu, mem); return 1u;
        case 0x0600B568u: bb_0th2_0600B568(cpu, mem); return 1u;
        case 0x0600B56Au: bb_0th2_0600B56A(cpu, mem); return 1u;
        case 0x0600B56Cu: bb_0th2_0600B56C(cpu, mem); return 1u;
        case 0x0600B56Eu: bb_0th2_0600B56E(cpu, mem); return 1u;
        case 0x0600B570u: bb_0th2_0600B570(cpu, mem); return 1u;
        case 0x0600B572u: bb_0th2_0600B572(cpu, mem); return 1u;
        case 0x0600B574u: bb_0th2_0600B574(cpu, mem); return 2u;
        case 0x0600B576u: bb_0th2_0600B576(cpu, mem); return 1u;
        case 0x0600B578u: bb_0th2_0600B578(cpu, mem); return 2u;
        case 0x0600B57Au: bb_0th2_0600B57A(cpu, mem); return 2u;
        case 0x0600B5C8u: bb_0th2_0600B5C8(cpu, mem); return 1u;
        case 0x0600B5CAu: bb_0th2_0600B5CA(cpu, mem); return 2u;
        case 0x0600B5CCu: bb_0th2_0600B5CC(cpu, mem); return 1u;
        case 0x0600B5CEu: bb_0th2_0600B5CE(cpu, mem); return 1u;
        case 0x0600B5D0u: bb_0th2_0600B5D0(cpu, mem); return 2u;
        case 0x0600B5D2u: bb_0th2_0600B5D2(cpu, mem); return 1u;
        case 0x0600B5D4u: bb_0th2_0600B5D4(cpu, mem); return 1u;
        case 0x0600B5D6u: bb_0th2_0600B5D6(cpu, mem); return 1u;
        case 0x0600B5D8u: bb_0th2_0600B5D8(cpu, mem); return 2u;
        case 0x0600B5DAu: bb_0th2_0600B5DA(cpu, mem); return 1u;
        case 0x0600B5DCu: bb_0th2_0600B5DC(cpu, mem); return 1u;
        case 0x0600B5DEu: bb_0th2_0600B5DE(cpu, mem); return 2u;
        case 0x0600B5E0u: bb_0th2_0600B5E0(cpu, mem); return 1u;
        case 0x0600B5E2u: bb_0th2_0600B5E2(cpu, mem); return 1u;
        case 0x0600B5E4u: bb_0th2_0600B5E4(cpu, mem); return 2u;
        case 0x0600B5E6u: bb_0th2_0600B5E6(cpu, mem); return 1u;
        case 0x0600B5E8u: bb_0th2_0600B5E8(cpu, mem); return 1u;
        case 0x0600B5EAu: bb_0th2_0600B5EA(cpu, mem); return 2u;
        case 0x0600B5ECu: bb_0th2_0600B5EC(cpu, mem); return 1u;
        case 0x0600B5EEu: bb_0th2_0600B5EE(cpu, mem); return 1u;
        case 0x0600B5F0u: bb_0th2_0600B5F0(cpu, mem); return 2u;
        case 0x0600B5F2u: bb_0th2_0600B5F2(cpu, mem); return 1u;
        case 0x0600B5F4u: bb_0th2_0600B5F4(cpu, mem); return 1u;
        case 0x0600B5F6u: bb_0th2_0600B5F6(cpu, mem); return 1u;
        case 0x0600B5F8u: bb_0th2_0600B5F8(cpu, mem); return 1u;
        case 0x0600B5FAu: bb_0th2_0600B5FA(cpu, mem); return 1u;
        case 0x0600B5FCu: bb_0th2_0600B5FC(cpu, mem); return 1u;
        case 0x0600B5FEu: bb_0th2_0600B5FE(cpu, mem); return 1u;
        case 0x0600B600u: bb_0th2_0600B600(cpu, mem); return 1u;
        case 0x0600B602u: bb_0th2_0600B602(cpu, mem); return 1u;
        case 0x0600B604u: bb_0th2_0600B604(cpu, mem); return 1u;
        case 0x0600B606u: bb_0th2_0600B606(cpu, mem); return 2u;
        case 0x0600B608u: bb_0th2_0600B608(cpu, mem); return 1u;
        case 0x0600B60Au: bb_0th2_0600B60A(cpu, mem); return 1u;
        case 0x0600B60Cu: bb_0th2_0600B60C(cpu, mem); return 2u;
        case 0x0600B60Eu: bb_0th2_0600B60E(cpu, mem); return 1u;
        case 0x0600B610u: bb_0th2_0600B610(cpu, mem); return 1u;
        case 0x0600B612u: bb_0th2_0600B612(cpu, mem); return 1u;
        case 0x0600B614u: bb_0th2_0600B614(cpu, mem); return 1u;
        case 0x0600B616u: bb_0th2_0600B616(cpu, mem); return 1u;
        case 0x0600B618u: bb_0th2_0600B618(cpu, mem); return 2u;
        case 0x0600B61Au: bb_0th2_0600B61A(cpu, mem); return 1u;
        case 0x0600B61Cu: bb_0th2_0600B61C(cpu, mem); return 1u;
        case 0x0600B61Eu: bb_0th2_0600B61E(cpu, mem); return 1u;
        case 0x0600B620u: bb_0th2_0600B620(cpu, mem); return 1u;
        case 0x0600B622u: bb_0th2_0600B622(cpu, mem); return 2u;
        case 0x0600B624u: bb_0th2_0600B624(cpu, mem); return 1u;
        case 0x0600B626u: bb_0th2_0600B626(cpu, mem); return 1u;
        case 0x0600B628u: bb_0th2_0600B628(cpu, mem); return 1u;
        case 0x0600B62Au: bb_0th2_0600B62A(cpu, mem); return 1u;
        case 0x0600B62Cu: bb_0th2_0600B62C(cpu, mem); return 1u;
        case 0x0600B62Eu: bb_0th2_0600B62E(cpu, mem); return 1u;
        case 0x0600B630u: bb_0th2_0600B630(cpu, mem); return 2u;
        case 0x0600B632u: bb_0th2_0600B632(cpu, mem); return 1u;
        case 0x0600B634u: bb_0th2_0600B634(cpu, mem); return 1u;
        case 0x0600B636u: bb_0th2_0600B636(cpu, mem); return 1u;
        case 0x0600B638u: bb_0th2_0600B638(cpu, mem); return 1u;
        case 0x0600B63Au: bb_0th2_0600B63A(cpu, mem); return 1u;
        case 0x0600B63Cu: bb_0th2_0600B63C(cpu, mem); return 1u;
        case 0x0600B63Eu: bb_0th2_0600B63E(cpu, mem); return 1u;
        case 0x0600B640u: bb_0th2_0600B640(cpu, mem); return 1u;
        case 0x0600B642u: bb_0th2_0600B642(cpu, mem); return 1u;
        case 0x0600B644u: bb_0th2_0600B644(cpu, mem); return 1u;
        case 0x0600B646u: bb_0th2_0600B646(cpu, mem); return 1u;
        case 0x0600B648u: bb_0th2_0600B648(cpu, mem); return 1u;
        case 0x0600B64Au: bb_0th2_0600B64A(cpu, mem); return 3u;
        case 0x0600B650u: bb_0th2_0600B650(cpu, mem); return 1u;
        case 0x0600B652u: bb_0th2_0600B652(cpu, mem); return 1u;
        case 0x0600B654u: bb_0th2_0600B654(cpu, mem); return 1u;
        case 0x0600B656u: bb_0th2_0600B656(cpu, mem); return 1u;
        case 0x0600B658u: bb_0th2_0600B658(cpu, mem); return 1u;
        case 0x0600B65Au: bb_0th2_0600B65A(cpu, mem); return 1u;
        case 0x0600B65Cu: bb_0th2_0600B65C(cpu, mem); return 1u;
        case 0x0600B65Eu: bb_0th2_0600B65E(cpu, mem); return 1u;
        case 0x0600B660u: bb_0th2_0600B660(cpu, mem); return 1u;
        case 0x0600B662u: bb_0th2_0600B662(cpu, mem); return 1u;
        case 0x0600B664u: bb_0th2_0600B664(cpu, mem); return 2u;
        case 0x0600B666u: bb_0th2_0600B666(cpu, mem); return 1u;
        case 0x0600B68Eu: bb_0th2_0600B68E(cpu, mem); return 2u;
        case 0x0600B708u: bb_0th2_0600B708(cpu, mem); return 2u;
        case 0x0600B70Cu: bb_0th2_0600B70C(cpu, mem); return 1u;
        case 0x0600B70Eu: bb_0th2_0600B70E(cpu, mem); return 1u;
        case 0x0600B710u: bb_0th2_0600B710(cpu, mem); return 1u;
        case 0x0600B712u: bb_0th2_0600B712(cpu, mem); return 1u;
        case 0x0600B714u: bb_0th2_0600B714(cpu, mem); return 1u;
        case 0x0600B716u: bb_0th2_0600B716(cpu, mem); return 1u;
        case 0x0600B718u: bb_0th2_0600B718(cpu, mem); return 1u;
        case 0x0600B71Au: bb_0th2_0600B71A(cpu, mem); return 1u;
        case 0x0600B71Cu: bb_0th2_0600B71C(cpu, mem); return 1u;
        case 0x0600B71Eu: bb_0th2_0600B71E(cpu, mem); return 1u;
        case 0x0600B720u: bb_0th2_0600B720(cpu, mem); return 1u;
        case 0x0600B722u: bb_0th2_0600B722(cpu, mem); return 1u;
        case 0x0600B724u: bb_0th2_0600B724(cpu, mem); return 2u;
        case 0x0600B726u: bb_0th2_0600B726(cpu, mem); return 1u;
        case 0x0600B728u: bb_0th2_0600B728(cpu, mem); return 1u;
        case 0x0600B72Au: bb_0th2_0600B72A(cpu, mem); return 1u;
        case 0x0600B72Cu: bb_0th2_0600B72C(cpu, mem); return 1u;
        case 0x0600B72Eu: bb_0th2_0600B72E(cpu, mem); return 1u;
        case 0x0600B730u: bb_0th2_0600B730(cpu, mem); return 1u;
        case 0x0600B732u: bb_0th2_0600B732(cpu, mem); return 1u;
        case 0x0600B734u: bb_0th2_0600B734(cpu, mem); return 1u;
        case 0x0600B736u: bb_0th2_0600B736(cpu, mem); return 1u;
        case 0x0600B738u: bb_0th2_0600B738(cpu, mem); return 1u;
        case 0x0600B73Au: bb_0th2_0600B73A(cpu, mem); return 1u;
        case 0x0600B73Cu: bb_0th2_0600B73C(cpu, mem); return 1u;
        case 0x0600B73Eu: bb_0th2_0600B73E(cpu, mem); return 1u;
        case 0x0600B740u: bb_0th2_0600B740(cpu, mem); return 1u;
        case 0x0600B742u: bb_0th2_0600B742(cpu, mem); return 1u;
        case 0x0600B744u: bb_0th2_0600B744(cpu, mem); return 1u;
        case 0x0600B746u: bb_0th2_0600B746(cpu, mem); return 1u;
        case 0x0600B748u: bb_0th2_0600B748(cpu, mem); return 1u;
        case 0x0600B74Au: bb_0th2_0600B74A(cpu, mem); return 1u;
        case 0x0600B74Cu: bb_0th2_0600B74C(cpu, mem); return 1u;
        case 0x0600B74Eu: bb_0th2_0600B74E(cpu, mem); return 1u;
        case 0x0600B750u: bb_0th2_0600B750(cpu, mem); return 1u;
        case 0x0600B752u: bb_0th2_0600B752(cpu, mem); return 1u;
        case 0x0600B754u: bb_0th2_0600B754(cpu, mem); return 1u;
        case 0x0600B756u: bb_0th2_0600B756(cpu, mem); return 2u;
        case 0x0600B758u: bb_0th2_0600B758(cpu, mem); return 1u;
        case 0x0600B75Au: bb_0th2_0600B75A(cpu, mem); return 1u;
        case 0x0600B75Cu: bb_0th2_0600B75C(cpu, mem); return 1u;
        case 0x0600B75Eu: bb_0th2_0600B75E(cpu, mem); return 1u;
        case 0x0600B760u: bb_0th2_0600B760(cpu, mem); return 1u;
        case 0x0600B762u: bb_0th2_0600B762(cpu, mem); return 1u;
        case 0x0600B764u: bb_0th2_0600B764(cpu, mem); return 1u;
        case 0x0600B766u: bb_0th2_0600B766(cpu, mem); return 1u;
        case 0x0600B768u: bb_0th2_0600B768(cpu, mem); return 2u;
        case 0x0600B76Au: bb_0th2_0600B76A(cpu, mem); return 1u;
        case 0x0600B76Cu: bb_0th2_0600B76C(cpu, mem); return 1u;
        case 0x0600B76Eu: bb_0th2_0600B76E(cpu, mem); return 1u;
        case 0x0600B770u: bb_0th2_0600B770(cpu, mem); return 2u;
        case 0x0600B772u: bb_0th2_0600B772(cpu, mem); return 1u;
        case 0x0600B774u: bb_0th2_0600B774(cpu, mem); return 1u;
        case 0x0600B776u: bb_0th2_0600B776(cpu, mem); return 1u;
        case 0x0600B778u: bb_0th2_0600B778(cpu, mem); return 1u;
        case 0x0600B77Au: bb_0th2_0600B77A(cpu, mem); return 1u;
        case 0x0600B77Cu: bb_0th2_0600B77C(cpu, mem); return 1u;
        case 0x0600B77Eu: bb_0th2_0600B77E(cpu, mem); return 1u;
        case 0x0600B780u: bb_0th2_0600B780(cpu, mem); return 2u;
        case 0x0600B782u: bb_0th2_0600B782(cpu, mem); return 1u;
        case 0x0600B784u: bb_0th2_0600B784(cpu, mem); return 1u;
        case 0x0600B786u: bb_0th2_0600B786(cpu, mem); return 1u;
        case 0x0600B788u: bb_0th2_0600B788(cpu, mem); return 1u;
        case 0x0600B78Au: bb_0th2_0600B78A(cpu, mem); return 1u;
        case 0x0600B78Cu: bb_0th2_0600B78C(cpu, mem); return 1u;
        case 0x0600B78Eu: bb_0th2_0600B78E(cpu, mem); return 1u;
        case 0x0600B790u: bb_0th2_0600B790(cpu, mem); return 1u;
        case 0x0600B792u: bb_0th2_0600B792(cpu, mem); return 1u;
        case 0x0600B794u: bb_0th2_0600B794(cpu, mem); return 1u;
        case 0x0600B796u: bb_0th2_0600B796(cpu, mem); return 1u;
        case 0x0600B798u: bb_0th2_0600B798(cpu, mem); return 1u;
        case 0x0600B79Au: bb_0th2_0600B79A(cpu, mem); return 1u;
        case 0x0600B79Cu: bb_0th2_0600B79C(cpu, mem); return 1u;
        case 0x0600B79Eu: bb_0th2_0600B79E(cpu, mem); return 1u;
        case 0x0600B7A0u: bb_0th2_0600B7A0(cpu, mem); return 1u;
        case 0x0600B7A2u: bb_0th2_0600B7A2(cpu, mem); return 1u;
        case 0x0600B7A4u: bb_0th2_0600B7A4(cpu, mem); return 1u;
        case 0x0600B7A6u: bb_0th2_0600B7A6(cpu, mem); return 2u;
        case 0x0600B7A8u: bb_0th2_0600B7A8(cpu, mem); return 1u;
        case 0x0600B7AAu: bb_0th2_0600B7AA(cpu, mem); return 1u;
        case 0x0600B7ACu: bb_0th2_0600B7AC(cpu, mem); return 1u;
        case 0x0600B7AEu: bb_0th2_0600B7AE(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
