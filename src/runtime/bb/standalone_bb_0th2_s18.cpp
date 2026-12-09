// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0600CADA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 24, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CADCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[9]);
    state.pc = 0x0600CAFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= 0);
    state.pc = 0x0600CAFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CB5Au : 0x0600CAFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0600CB00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x0600CBCCu);
    state.pc = 0x0600CB02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x0600CB04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CB5Au : 0x0600CB06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[5]));
    state.pc = 0x0600CB08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[8];
    state.pc = 0x0600CB0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0600CB0Eu;
    state.pc = 0x0600D65Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600CB0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 15;
    state.pc = 0x0600CB10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CB12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] &= state.r[8];
    state.pc = 0x0600CB14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x0600CB16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0600CB18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600CB1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CB46u : 0x0600CB1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x0600CB1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] -= state.r[4];
    state.pc = 0x0600CB20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CBD0u);
    state.pc = 0x0600CB22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[4];
    state.pc = 0x0600CB24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CB26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[8];
    state.pc = 0x0600CB28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0600CB2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-1));
    state.pc = 0x0600CB2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0600CB30u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600CB30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600CB32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CB42u : 0x0600CB34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x0600CBD4u);
    state.pc = 0x0600CB36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x0600CB38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 26, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CB3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 48, state.r[0]);
    state.pc = 0x0600CB3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600CBCAu))));
    state.pc = 0x0600CB3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[14], state.r[12]);
    state.pc = 0x0600CB56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[14], state.r[12]);
    state.pc = 0x0600CB42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 16;
    state.pc = 0x0600CB14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 16;
    state.pc = 0x0600CB46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x0600CB48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600CB4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CB56u : 0x0600CB4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x0600CB4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] -= state.r[0];
    state.pc = 0x0600CB50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0600CB52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CB56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CB56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[8];
    state.pc = 0x0600CB58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 24, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CB5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15]);
    state.pc = 0x0600CB5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0600CB5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CBA0u : 0x0600CB60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 12);
    state.pc = 0x0600CB62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 32, state.r[3]);
    state.pc = 0x0600CB64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CBD8u);
    state.pc = 0x0600CB66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0600CB6Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600CB6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 12, state.r[0]);
    state.pc = 0x0600CB6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.pc = 0x0600CB6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[0];
    state.pc = 0x0600CB70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.pc = 0x0600CB72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x0600CB74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CBDCu);
    state.pc = 0x0600CB76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0600CB7Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600CB7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 44;
    state.pc = 0x0600CB7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 44, state.r[0]);
    state.pc = 0x0600CB7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x0600CB80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 12))));
    state.pc = 0x0600CB82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600CB84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-16));
    state.pc = 0x0600CB86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600CB88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CBA0u : 0x0600CB8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 12);
    state.pc = 0x0600CB8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600CB8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CBA0u : 0x0600CB90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.pc = 0x0600CB92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x40u) == 0);
    state.pc = 0x0600CB94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CBA0u : 0x0600CB96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[14] + 12);
    state.pc = 0x0600CB98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CBE0u);
    state.pc = 0x0600CB9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0600CB9Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600CB9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CB9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[0];
    state.pc = 0x0600CBA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.pc = 0x0600CBA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x8u) == 0);
    state.pc = 0x0600CBA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CBF4u : 0x0600CBA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 24);
    state.pc = 0x0600CBA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14] + 48);
    state.pc = 0x0600CBAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0600CBACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CBBAu : 0x0600CBAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x0600CBB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[11] |= state.r[13];
    state.pc = branch_taken ? 0x0600CC08u : 0x0600CBB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[13];
    state.pc = 0x0600CBB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x0600CBB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[3];
    state.pc = 0x0600CC08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[3];
    state.pc = 0x0600CBBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14] + 48);
    state.pc = 0x0600CBBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= 0);
    state.pc = 0x0600CBBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CBE4u : 0x0600CBC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= 0);
    state.pc = 0x0600CBC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CC08u : 0x0600CBC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 8;
    state.pc = 0x0600CBC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[3];
    state.pc = 0x0600CC08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[3];
    state.pc = 0x0600CBCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14] + 48);
    state.pc = 0x0600CBE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) > 0);
    state.pc = 0x0600CBE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CC08u : 0x0600CBEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) > 0);
    state.pc = 0x0600CBECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CC08u : 0x0600CBEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 4;
    state.r[11] |= state.r[3];
    state.pc = 0x0600CC08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 12);
    state.pc = 0x0600CBF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600CBF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CBFEu : 0x0600CBFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[13];
    state.pc = 0x0600CC08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[13];
    state.pc = 0x0600CBFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CBFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600CCFAu))));
    state.pc = 0x0600CC00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x0600CC02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600CC04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CC08u : 0x0600CC06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[13];
    state.pc = 0x0600CC08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CD00u);
    state.pc = 0x0600CC0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0600CC0Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600CC0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 12, state.r[0]);
    state.pc = 0x0600CC10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600CCFCu))));
    state.pc = 0x0600CC12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.pc = 0x0600CC14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(0x0600CD04u);
    state.pc = 0x0600CC16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 16, state.r[0]);
    state.pc = 0x0600CC18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[12]);
    state.pc = 0x0600CC1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 16);
    state.pc = 0x0600CC1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 32, state.r[3]);
    state.pc = 0x0600CC1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 56);
    state.pc = 0x0600CC20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[9], state.r[2]);
    state.pc = 0x0600CC22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 56, state.r[12]);
    state.pc = 0x0600CC24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 16);
    state.pc = 0x0600CC26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[9]);
    state.pc = 0x0600CC28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x0600CC2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[9], state.r[2]);
    state.pc = 0x0600CC2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9] + 2))));
    state.pc = 0x0600CC2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 18, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CC30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9]))));
    state.pc = 0x0600CC32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x0600CC34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600CC36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x0600CC38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[3];
    state.pc = 0x0600CC3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[9], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600CC3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600CC3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x0600CC40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x0600CC42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9]))));
    state.pc = 0x0600CC44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[9] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CC46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[9]);
    state.pc = 0x0600CC48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[12]));
    state.pc = 0x0600CC4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CC50u : 0x0600CC4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CD78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CC50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600CCFEu))));
    state.pc = 0x0600CC52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0600CC54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0600CC56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[11] |= state.r[1];
    state.pc = branch_taken ? 0x0600CC5Eu : 0x0600CC5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[1];
    state.pc = 0x0600CC5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CE92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 38;
    state.pc = 0x0600CC60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CC62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600CD08u);
    state.pc = 0x0600CC64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600CC66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] -= state.r[3];
    state.pc = 0x0600CC68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600CC6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] -= state.r[3];
    state.pc = 0x0600CC6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = 0x0600CC6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0600CC70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0600CC72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600CC74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CC7Eu : 0x0600CC76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[10];
    mem.write16(state.r[14] + 18, static_cast<uint16_t>(state.r[0]));
    state.r[11] |= state.r[4];
    state.r[5] = state.r[6];
    state.pc = 0x0600CC7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CC80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0600CC84u;
    state.pc = 0x0600D7FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600CC84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 8, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CC86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 7;
    state.pc = 0x0600CC88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CC8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 38;
    state.pc = 0x0600CC8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600CC8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[1];
    state.pc = 0x0600CC90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x0600CC92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600CC94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] &= state.r[1];
    state.pc = 0x0600CC96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] -= state.r[2];
    state.pc = 0x0600CC98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x0600CC9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0600CC9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600CC9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CC9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CD4Eu : 0x0600CCA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x0600CCA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[4];
    state.pc = 0x0600CCA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 8, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CCA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CCA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600CD0Cu);
    state.pc = 0x0600CCAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[4];
    state.pc = 0x0600CCACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600CCAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[3];
    state.pc = 0x0600CCB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[13]);
    state.pc = 0x0600CCB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x0600CCB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x0600CCB8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600CCB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 12);
    state.pc = 0x0600CCBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0600CCBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[4]) == 0);
    state.pc = 0x0600CCBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CD4Au : 0x0600CCC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[14] + 8);
    state.pc = 0x0600CCC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x0600CCC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[8]) == 0);
    state.pc = 0x0600CCC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CCCEu : 0x0600CCC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14] + 12);
    state.pc = 0x0600CCCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0600CCCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CD40u : 0x0600CCCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 16);
    state.pc = 0x0600CCD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[2]) == 0);
    state.pc = 0x0600CCD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CD40u : 0x0600CCD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CD10u);
    state.set_t((state.r[3] & state.r[5]) == 0);
    state.pc = (!state.get_t()) ? 0x0600CD40u : 0x0600CCDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CD14u);
    state.r[2] = mem.read32(state.r[14] + 12);
    state.r[2] += state.r[3];
    state.r[1] = mem.read32(0x0600CD10u);
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x0600CD1Cu : 0x0600CCE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CCE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 12);
    state.r[2] = mem.read32(state.r[14] + 48);
    state.r[0] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14] + 52);
    state.r[0] -= state.r[2];
    state.r[2] = mem.read32(0x0600CD18u);
    state.r[0] += state.r[2];
    state.r[3] += state.r[0];
    mem.write32(state.r[14] + 52, state.r[3]);
    state.pc = 0x0600CD24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600CD74u);
    state.r[0] = mem.read32(state.r[14] + 52);
    state.r[0] += state.r[2];
    mem.write32(state.r[14] + 52, state.r[0]);
    state.pc = 0x0600CD24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14] + 48);
    state.set_t((state.r[1] & state.r[1]) == 0);
    const bool branch_taken = state.get_t();
    state.r[11] |= state.r[8];
    state.pc = branch_taken ? 0x0600CD34u : 0x0600CD2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 48);
    state.r[3] >>= 16;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    mem.write32(state.r[14] + 48, state.r[3]);
    state.pc = 0x0600CD34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[10];
    mem.write16(state.r[14] + 18, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 20;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[13]));
    // nop
    state.pc = 0x0600CD62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600CD72u))));
    state.pc = 0x0600CD42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[10];
    state.pc = 0x0600CD44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 18, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CD46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[3];
    state.pc = 0x0600CD62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[3];
    state.pc = 0x0600CD4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 8;
    state.pc = 0x0600CC98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 8;
    state.pc = 0x0600CD4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x0600CD50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600CD52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CD62u : 0x0600CD54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x0600CD56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CD58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[0];
    state.pc = 0x0600CD5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600CD5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[13]);
    state.pc = 0x0600CD5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CD62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CD62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 38;
    state.pc = 0x0600CD64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CD66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600CD68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[3];
    state.pc = 0x0600CD6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600CD6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CD6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 16, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CE92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 16, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CD72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[9]);
    state.pc = 0x0600CD7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= 0);
    state.pc = 0x0600CD7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CD82u : 0x0600CD7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CE92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CD82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0600CD84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600CE6Cu))));
    state.pc = 0x0600CD86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0600CD88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[11] |= state.r[1];
    state.pc = branch_taken ? 0x0600CD90u : 0x0600CD8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[1];
    state.pc = 0x0600CD8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CE92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CD92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[5]));
    state.pc = 0x0600CD94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 38;
    state.pc = 0x0600CD96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0600CD98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600CD9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] -= state.r[3];
    state.pc = 0x0600CD9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CE70u);
    state.pc = 0x0600CD9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CD9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600CDA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] -= state.r[2];
    state.pc = 0x0600CDA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0600CDA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) > static_cast<int32_t>(state.r[0]));
    state.pc = 0x0600CDA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CDB0u : 0x0600CDA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.r[11] |= state.r[4];
    mem.write16(state.r[14] + 18, static_cast<uint16_t>(state.r[0]));
    state.r[5] = state.r[6];
    state.pc = 0x0600CDB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CDB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0600CDB6u;
    state.pc = 0x0600D91Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600CDB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 7;
    state.pc = 0x0600CDB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 8, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CDBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 38;
    state.pc = 0x0600CDBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CDBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600CDC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[3];
    state.pc = 0x0600CDC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] &= state.r[2];
    state.pc = 0x0600CDC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600CDC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0600CDC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x0600CDCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600CDCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CE58u : 0x0600CDCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x0600CDD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[4];
    state.pc = 0x0600CDD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 8, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CDD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CDD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] -= state.r[4];
    state.pc = 0x0600CDD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600CDDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[3];
    state.pc = 0x0600CDDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[13]);
    state.pc = 0x0600CDDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-1));
    state.pc = 0x0600CDE0u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s18(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0600CADAu: bb_0th2_0600CADA(cpu, mem); return 1u;
        case 0x0600CAF8u: bb_0th2_0600CAF8(cpu, mem); return 1u;
        case 0x0600CAFAu: bb_0th2_0600CAFA(cpu, mem); return 1u;
        case 0x0600CAFCu: bb_0th2_0600CAFC(cpu, mem); return 1u;
        case 0x0600CAFEu: bb_0th2_0600CAFE(cpu, mem); return 1u;
        case 0x0600CB00u: bb_0th2_0600CB00(cpu, mem); return 1u;
        case 0x0600CB02u: bb_0th2_0600CB02(cpu, mem); return 1u;
        case 0x0600CB04u: bb_0th2_0600CB04(cpu, mem); return 1u;
        case 0x0600CB06u: bb_0th2_0600CB06(cpu, mem); return 1u;
        case 0x0600CB08u: bb_0th2_0600CB08(cpu, mem); return 1u;
        case 0x0600CB0Au: bb_0th2_0600CB0A(cpu, mem); return 2u;
        case 0x0600CB0Cu: bb_0th2_0600CB0C(cpu, mem); return 1u;
        case 0x0600CB0Eu: bb_0th2_0600CB0E(cpu, mem); return 1u;
        case 0x0600CB10u: bb_0th2_0600CB10(cpu, mem); return 1u;
        case 0x0600CB12u: bb_0th2_0600CB12(cpu, mem); return 1u;
        case 0x0600CB14u: bb_0th2_0600CB14(cpu, mem); return 1u;
        case 0x0600CB16u: bb_0th2_0600CB16(cpu, mem); return 1u;
        case 0x0600CB18u: bb_0th2_0600CB18(cpu, mem); return 1u;
        case 0x0600CB1Au: bb_0th2_0600CB1A(cpu, mem); return 1u;
        case 0x0600CB1Cu: bb_0th2_0600CB1C(cpu, mem); return 1u;
        case 0x0600CB1Eu: bb_0th2_0600CB1E(cpu, mem); return 1u;
        case 0x0600CB20u: bb_0th2_0600CB20(cpu, mem); return 1u;
        case 0x0600CB22u: bb_0th2_0600CB22(cpu, mem); return 1u;
        case 0x0600CB24u: bb_0th2_0600CB24(cpu, mem); return 1u;
        case 0x0600CB26u: bb_0th2_0600CB26(cpu, mem); return 1u;
        case 0x0600CB28u: bb_0th2_0600CB28(cpu, mem); return 1u;
        case 0x0600CB2Au: bb_0th2_0600CB2A(cpu, mem); return 1u;
        case 0x0600CB2Cu: bb_0th2_0600CB2C(cpu, mem); return 2u;
        case 0x0600CB2Eu: bb_0th2_0600CB2E(cpu, mem); return 1u;
        case 0x0600CB30u: bb_0th2_0600CB30(cpu, mem); return 1u;
        case 0x0600CB32u: bb_0th2_0600CB32(cpu, mem); return 1u;
        case 0x0600CB34u: bb_0th2_0600CB34(cpu, mem); return 1u;
        case 0x0600CB36u: bb_0th2_0600CB36(cpu, mem); return 1u;
        case 0x0600CB38u: bb_0th2_0600CB38(cpu, mem); return 1u;
        case 0x0600CB3Au: bb_0th2_0600CB3A(cpu, mem); return 1u;
        case 0x0600CB3Cu: bb_0th2_0600CB3C(cpu, mem); return 1u;
        case 0x0600CB3Eu: bb_0th2_0600CB3E(cpu, mem); return 2u;
        case 0x0600CB40u: bb_0th2_0600CB40(cpu, mem); return 1u;
        case 0x0600CB42u: bb_0th2_0600CB42(cpu, mem); return 2u;
        case 0x0600CB44u: bb_0th2_0600CB44(cpu, mem); return 1u;
        case 0x0600CB46u: bb_0th2_0600CB46(cpu, mem); return 1u;
        case 0x0600CB48u: bb_0th2_0600CB48(cpu, mem); return 1u;
        case 0x0600CB4Au: bb_0th2_0600CB4A(cpu, mem); return 1u;
        case 0x0600CB4Cu: bb_0th2_0600CB4C(cpu, mem); return 1u;
        case 0x0600CB4Eu: bb_0th2_0600CB4E(cpu, mem); return 1u;
        case 0x0600CB50u: bb_0th2_0600CB50(cpu, mem); return 1u;
        case 0x0600CB52u: bb_0th2_0600CB52(cpu, mem); return 2u;
        case 0x0600CB54u: bb_0th2_0600CB54(cpu, mem); return 1u;
        case 0x0600CB56u: bb_0th2_0600CB56(cpu, mem); return 1u;
        case 0x0600CB58u: bb_0th2_0600CB58(cpu, mem); return 1u;
        case 0x0600CB5Au: bb_0th2_0600CB5A(cpu, mem); return 1u;
        case 0x0600CB5Cu: bb_0th2_0600CB5C(cpu, mem); return 1u;
        case 0x0600CB5Eu: bb_0th2_0600CB5E(cpu, mem); return 1u;
        case 0x0600CB60u: bb_0th2_0600CB60(cpu, mem); return 1u;
        case 0x0600CB62u: bb_0th2_0600CB62(cpu, mem); return 1u;
        case 0x0600CB64u: bb_0th2_0600CB64(cpu, mem); return 1u;
        case 0x0600CB66u: bb_0th2_0600CB66(cpu, mem); return 2u;
        case 0x0600CB68u: bb_0th2_0600CB68(cpu, mem); return 1u;
        case 0x0600CB6Au: bb_0th2_0600CB6A(cpu, mem); return 1u;
        case 0x0600CB6Cu: bb_0th2_0600CB6C(cpu, mem); return 1u;
        case 0x0600CB6Eu: bb_0th2_0600CB6E(cpu, mem); return 1u;
        case 0x0600CB70u: bb_0th2_0600CB70(cpu, mem); return 1u;
        case 0x0600CB72u: bb_0th2_0600CB72(cpu, mem); return 1u;
        case 0x0600CB74u: bb_0th2_0600CB74(cpu, mem); return 1u;
        case 0x0600CB76u: bb_0th2_0600CB76(cpu, mem); return 2u;
        case 0x0600CB78u: bb_0th2_0600CB78(cpu, mem); return 1u;
        case 0x0600CB7Au: bb_0th2_0600CB7A(cpu, mem); return 1u;
        case 0x0600CB7Cu: bb_0th2_0600CB7C(cpu, mem); return 1u;
        case 0x0600CB7Eu: bb_0th2_0600CB7E(cpu, mem); return 1u;
        case 0x0600CB80u: bb_0th2_0600CB80(cpu, mem); return 1u;
        case 0x0600CB82u: bb_0th2_0600CB82(cpu, mem); return 1u;
        case 0x0600CB84u: bb_0th2_0600CB84(cpu, mem); return 1u;
        case 0x0600CB86u: bb_0th2_0600CB86(cpu, mem); return 1u;
        case 0x0600CB88u: bb_0th2_0600CB88(cpu, mem); return 1u;
        case 0x0600CB8Au: bb_0th2_0600CB8A(cpu, mem); return 1u;
        case 0x0600CB8Cu: bb_0th2_0600CB8C(cpu, mem); return 1u;
        case 0x0600CB8Eu: bb_0th2_0600CB8E(cpu, mem); return 1u;
        case 0x0600CB90u: bb_0th2_0600CB90(cpu, mem); return 1u;
        case 0x0600CB92u: bb_0th2_0600CB92(cpu, mem); return 1u;
        case 0x0600CB94u: bb_0th2_0600CB94(cpu, mem); return 1u;
        case 0x0600CB96u: bb_0th2_0600CB96(cpu, mem); return 1u;
        case 0x0600CB98u: bb_0th2_0600CB98(cpu, mem); return 1u;
        case 0x0600CB9Au: bb_0th2_0600CB9A(cpu, mem); return 2u;
        case 0x0600CB9Cu: bb_0th2_0600CB9C(cpu, mem); return 1u;
        case 0x0600CB9Eu: bb_0th2_0600CB9E(cpu, mem); return 1u;
        case 0x0600CBA0u: bb_0th2_0600CBA0(cpu, mem); return 1u;
        case 0x0600CBA2u: bb_0th2_0600CBA2(cpu, mem); return 1u;
        case 0x0600CBA4u: bb_0th2_0600CBA4(cpu, mem); return 1u;
        case 0x0600CBA6u: bb_0th2_0600CBA6(cpu, mem); return 1u;
        case 0x0600CBA8u: bb_0th2_0600CBA8(cpu, mem); return 1u;
        case 0x0600CBAAu: bb_0th2_0600CBAA(cpu, mem); return 1u;
        case 0x0600CBACu: bb_0th2_0600CBAC(cpu, mem); return 1u;
        case 0x0600CBAEu: bb_0th2_0600CBAE(cpu, mem); return 1u;
        case 0x0600CBB0u: bb_0th2_0600CBB0(cpu, mem); return 2u;
        case 0x0600CBB2u: bb_0th2_0600CBB2(cpu, mem); return 1u;
        case 0x0600CBB4u: bb_0th2_0600CBB4(cpu, mem); return 1u;
        case 0x0600CBB6u: bb_0th2_0600CBB6(cpu, mem); return 2u;
        case 0x0600CBB8u: bb_0th2_0600CBB8(cpu, mem); return 1u;
        case 0x0600CBBAu: bb_0th2_0600CBBA(cpu, mem); return 1u;
        case 0x0600CBBCu: bb_0th2_0600CBBC(cpu, mem); return 1u;
        case 0x0600CBBEu: bb_0th2_0600CBBE(cpu, mem); return 1u;
        case 0x0600CBC0u: bb_0th2_0600CBC0(cpu, mem); return 1u;
        case 0x0600CBC2u: bb_0th2_0600CBC2(cpu, mem); return 1u;
        case 0x0600CBC4u: bb_0th2_0600CBC4(cpu, mem); return 1u;
        case 0x0600CBC6u: bb_0th2_0600CBC6(cpu, mem); return 2u;
        case 0x0600CBC8u: bb_0th2_0600CBC8(cpu, mem); return 1u;
        case 0x0600CBE4u: bb_0th2_0600CBE4(cpu, mem); return 1u;
        case 0x0600CBE6u: bb_0th2_0600CBE6(cpu, mem); return 1u;
        case 0x0600CBE8u: bb_0th2_0600CBE8(cpu, mem); return 1u;
        case 0x0600CBEAu: bb_0th2_0600CBEA(cpu, mem); return 1u;
        case 0x0600CBECu: bb_0th2_0600CBEC(cpu, mem); return 1u;
        case 0x0600CBEEu: bb_0th2_0600CBEE(cpu, mem); return 3u;
        case 0x0600CBF4u: bb_0th2_0600CBF4(cpu, mem); return 1u;
        case 0x0600CBF6u: bb_0th2_0600CBF6(cpu, mem); return 1u;
        case 0x0600CBF8u: bb_0th2_0600CBF8(cpu, mem); return 1u;
        case 0x0600CBFAu: bb_0th2_0600CBFA(cpu, mem); return 2u;
        case 0x0600CBFCu: bb_0th2_0600CBFC(cpu, mem); return 1u;
        case 0x0600CBFEu: bb_0th2_0600CBFE(cpu, mem); return 1u;
        case 0x0600CC00u: bb_0th2_0600CC00(cpu, mem); return 1u;
        case 0x0600CC02u: bb_0th2_0600CC02(cpu, mem); return 1u;
        case 0x0600CC04u: bb_0th2_0600CC04(cpu, mem); return 1u;
        case 0x0600CC06u: bb_0th2_0600CC06(cpu, mem); return 1u;
        case 0x0600CC08u: bb_0th2_0600CC08(cpu, mem); return 1u;
        case 0x0600CC0Au: bb_0th2_0600CC0A(cpu, mem); return 2u;
        case 0x0600CC0Cu: bb_0th2_0600CC0C(cpu, mem); return 1u;
        case 0x0600CC0Eu: bb_0th2_0600CC0E(cpu, mem); return 1u;
        case 0x0600CC10u: bb_0th2_0600CC10(cpu, mem); return 1u;
        case 0x0600CC12u: bb_0th2_0600CC12(cpu, mem); return 1u;
        case 0x0600CC14u: bb_0th2_0600CC14(cpu, mem); return 1u;
        case 0x0600CC16u: bb_0th2_0600CC16(cpu, mem); return 1u;
        case 0x0600CC18u: bb_0th2_0600CC18(cpu, mem); return 1u;
        case 0x0600CC1Au: bb_0th2_0600CC1A(cpu, mem); return 1u;
        case 0x0600CC1Cu: bb_0th2_0600CC1C(cpu, mem); return 1u;
        case 0x0600CC1Eu: bb_0th2_0600CC1E(cpu, mem); return 1u;
        case 0x0600CC20u: bb_0th2_0600CC20(cpu, mem); return 1u;
        case 0x0600CC22u: bb_0th2_0600CC22(cpu, mem); return 1u;
        case 0x0600CC24u: bb_0th2_0600CC24(cpu, mem); return 1u;
        case 0x0600CC26u: bb_0th2_0600CC26(cpu, mem); return 1u;
        case 0x0600CC28u: bb_0th2_0600CC28(cpu, mem); return 1u;
        case 0x0600CC2Au: bb_0th2_0600CC2A(cpu, mem); return 1u;
        case 0x0600CC2Cu: bb_0th2_0600CC2C(cpu, mem); return 1u;
        case 0x0600CC2Eu: bb_0th2_0600CC2E(cpu, mem); return 1u;
        case 0x0600CC30u: bb_0th2_0600CC30(cpu, mem); return 1u;
        case 0x0600CC32u: bb_0th2_0600CC32(cpu, mem); return 1u;
        case 0x0600CC34u: bb_0th2_0600CC34(cpu, mem); return 1u;
        case 0x0600CC36u: bb_0th2_0600CC36(cpu, mem); return 1u;
        case 0x0600CC38u: bb_0th2_0600CC38(cpu, mem); return 1u;
        case 0x0600CC3Au: bb_0th2_0600CC3A(cpu, mem); return 1u;
        case 0x0600CC3Cu: bb_0th2_0600CC3C(cpu, mem); return 1u;
        case 0x0600CC3Eu: bb_0th2_0600CC3E(cpu, mem); return 1u;
        case 0x0600CC40u: bb_0th2_0600CC40(cpu, mem); return 1u;
        case 0x0600CC42u: bb_0th2_0600CC42(cpu, mem); return 1u;
        case 0x0600CC44u: bb_0th2_0600CC44(cpu, mem); return 1u;
        case 0x0600CC46u: bb_0th2_0600CC46(cpu, mem); return 1u;
        case 0x0600CC48u: bb_0th2_0600CC48(cpu, mem); return 1u;
        case 0x0600CC4Au: bb_0th2_0600CC4A(cpu, mem); return 1u;
        case 0x0600CC4Cu: bb_0th2_0600CC4C(cpu, mem); return 2u;
        case 0x0600CC4Eu: bb_0th2_0600CC4E(cpu, mem); return 1u;
        case 0x0600CC50u: bb_0th2_0600CC50(cpu, mem); return 1u;
        case 0x0600CC52u: bb_0th2_0600CC52(cpu, mem); return 1u;
        case 0x0600CC54u: bb_0th2_0600CC54(cpu, mem); return 1u;
        case 0x0600CC56u: bb_0th2_0600CC56(cpu, mem); return 2u;
        case 0x0600CC58u: bb_0th2_0600CC58(cpu, mem); return 1u;
        case 0x0600CC5Au: bb_0th2_0600CC5A(cpu, mem); return 2u;
        case 0x0600CC5Eu: bb_0th2_0600CC5E(cpu, mem); return 1u;
        case 0x0600CC60u: bb_0th2_0600CC60(cpu, mem); return 1u;
        case 0x0600CC62u: bb_0th2_0600CC62(cpu, mem); return 1u;
        case 0x0600CC64u: bb_0th2_0600CC64(cpu, mem); return 1u;
        case 0x0600CC66u: bb_0th2_0600CC66(cpu, mem); return 1u;
        case 0x0600CC68u: bb_0th2_0600CC68(cpu, mem); return 1u;
        case 0x0600CC6Au: bb_0th2_0600CC6A(cpu, mem); return 1u;
        case 0x0600CC6Cu: bb_0th2_0600CC6C(cpu, mem); return 1u;
        case 0x0600CC6Eu: bb_0th2_0600CC6E(cpu, mem); return 1u;
        case 0x0600CC70u: bb_0th2_0600CC70(cpu, mem); return 1u;
        case 0x0600CC72u: bb_0th2_0600CC72(cpu, mem); return 1u;
        case 0x0600CC74u: bb_0th2_0600CC74(cpu, mem); return 1u;
        case 0x0600CC76u: bb_0th2_0600CC76(cpu, mem); return 4u;
        case 0x0600CC7Eu: bb_0th2_0600CC7E(cpu, mem); return 1u;
        case 0x0600CC80u: bb_0th2_0600CC80(cpu, mem); return 2u;
        case 0x0600CC82u: bb_0th2_0600CC82(cpu, mem); return 1u;
        case 0x0600CC84u: bb_0th2_0600CC84(cpu, mem); return 1u;
        case 0x0600CC86u: bb_0th2_0600CC86(cpu, mem); return 1u;
        case 0x0600CC88u: bb_0th2_0600CC88(cpu, mem); return 1u;
        case 0x0600CC8Au: bb_0th2_0600CC8A(cpu, mem); return 1u;
        case 0x0600CC8Cu: bb_0th2_0600CC8C(cpu, mem); return 1u;
        case 0x0600CC8Eu: bb_0th2_0600CC8E(cpu, mem); return 1u;
        case 0x0600CC90u: bb_0th2_0600CC90(cpu, mem); return 1u;
        case 0x0600CC92u: bb_0th2_0600CC92(cpu, mem); return 1u;
        case 0x0600CC94u: bb_0th2_0600CC94(cpu, mem); return 1u;
        case 0x0600CC96u: bb_0th2_0600CC96(cpu, mem); return 1u;
        case 0x0600CC98u: bb_0th2_0600CC98(cpu, mem); return 1u;
        case 0x0600CC9Au: bb_0th2_0600CC9A(cpu, mem); return 1u;
        case 0x0600CC9Cu: bb_0th2_0600CC9C(cpu, mem); return 1u;
        case 0x0600CC9Eu: bb_0th2_0600CC9E(cpu, mem); return 1u;
        case 0x0600CCA0u: bb_0th2_0600CCA0(cpu, mem); return 1u;
        case 0x0600CCA2u: bb_0th2_0600CCA2(cpu, mem); return 1u;
        case 0x0600CCA4u: bb_0th2_0600CCA4(cpu, mem); return 1u;
        case 0x0600CCA6u: bb_0th2_0600CCA6(cpu, mem); return 1u;
        case 0x0600CCA8u: bb_0th2_0600CCA8(cpu, mem); return 1u;
        case 0x0600CCAAu: bb_0th2_0600CCAA(cpu, mem); return 1u;
        case 0x0600CCACu: bb_0th2_0600CCAC(cpu, mem); return 1u;
        case 0x0600CCAEu: bb_0th2_0600CCAE(cpu, mem); return 1u;
        case 0x0600CCB0u: bb_0th2_0600CCB0(cpu, mem); return 1u;
        case 0x0600CCB2u: bb_0th2_0600CCB2(cpu, mem); return 1u;
        case 0x0600CCB4u: bb_0th2_0600CCB4(cpu, mem); return 2u;
        case 0x0600CCB6u: bb_0th2_0600CCB6(cpu, mem); return 1u;
        case 0x0600CCB8u: bb_0th2_0600CCB8(cpu, mem); return 1u;
        case 0x0600CCBAu: bb_0th2_0600CCBA(cpu, mem); return 1u;
        case 0x0600CCBCu: bb_0th2_0600CCBC(cpu, mem); return 1u;
        case 0x0600CCBEu: bb_0th2_0600CCBE(cpu, mem); return 1u;
        case 0x0600CCC0u: bb_0th2_0600CCC0(cpu, mem); return 1u;
        case 0x0600CCC2u: bb_0th2_0600CCC2(cpu, mem); return 1u;
        case 0x0600CCC4u: bb_0th2_0600CCC4(cpu, mem); return 1u;
        case 0x0600CCC6u: bb_0th2_0600CCC6(cpu, mem); return 1u;
        case 0x0600CCC8u: bb_0th2_0600CCC8(cpu, mem); return 1u;
        case 0x0600CCCAu: bb_0th2_0600CCCA(cpu, mem); return 1u;
        case 0x0600CCCCu: bb_0th2_0600CCCC(cpu, mem); return 1u;
        case 0x0600CCCEu: bb_0th2_0600CCCE(cpu, mem); return 1u;
        case 0x0600CCD0u: bb_0th2_0600CCD0(cpu, mem); return 1u;
        case 0x0600CCD2u: bb_0th2_0600CCD2(cpu, mem); return 1u;
        case 0x0600CCD4u: bb_0th2_0600CCD4(cpu, mem); return 3u;
        case 0x0600CCDAu: bb_0th2_0600CCDA(cpu, mem); return 6u;
        case 0x0600CCE6u: bb_0th2_0600CCE6(cpu, mem); return 10u;
        case 0x0600CD1Cu: bb_0th2_0600CD1C(cpu, mem); return 4u;
        case 0x0600CD24u: bb_0th2_0600CD24(cpu, mem); return 4u;
        case 0x0600CD2Cu: bb_0th2_0600CD2C(cpu, mem); return 4u;
        case 0x0600CD34u: bb_0th2_0600CD34(cpu, mem); return 6u;
        case 0x0600CD40u: bb_0th2_0600CD40(cpu, mem); return 1u;
        case 0x0600CD42u: bb_0th2_0600CD42(cpu, mem); return 1u;
        case 0x0600CD44u: bb_0th2_0600CD44(cpu, mem); return 1u;
        case 0x0600CD46u: bb_0th2_0600CD46(cpu, mem); return 2u;
        case 0x0600CD48u: bb_0th2_0600CD48(cpu, mem); return 1u;
        case 0x0600CD4Au: bb_0th2_0600CD4A(cpu, mem); return 2u;
        case 0x0600CD4Cu: bb_0th2_0600CD4C(cpu, mem); return 1u;
        case 0x0600CD4Eu: bb_0th2_0600CD4E(cpu, mem); return 1u;
        case 0x0600CD50u: bb_0th2_0600CD50(cpu, mem); return 1u;
        case 0x0600CD52u: bb_0th2_0600CD52(cpu, mem); return 1u;
        case 0x0600CD54u: bb_0th2_0600CD54(cpu, mem); return 1u;
        case 0x0600CD56u: bb_0th2_0600CD56(cpu, mem); return 1u;
        case 0x0600CD58u: bb_0th2_0600CD58(cpu, mem); return 1u;
        case 0x0600CD5Au: bb_0th2_0600CD5A(cpu, mem); return 1u;
        case 0x0600CD5Cu: bb_0th2_0600CD5C(cpu, mem); return 1u;
        case 0x0600CD5Eu: bb_0th2_0600CD5E(cpu, mem); return 2u;
        case 0x0600CD60u: bb_0th2_0600CD60(cpu, mem); return 1u;
        case 0x0600CD62u: bb_0th2_0600CD62(cpu, mem); return 1u;
        case 0x0600CD64u: bb_0th2_0600CD64(cpu, mem); return 1u;
        case 0x0600CD66u: bb_0th2_0600CD66(cpu, mem); return 1u;
        case 0x0600CD68u: bb_0th2_0600CD68(cpu, mem); return 1u;
        case 0x0600CD6Au: bb_0th2_0600CD6A(cpu, mem); return 1u;
        case 0x0600CD6Cu: bb_0th2_0600CD6C(cpu, mem); return 1u;
        case 0x0600CD6Eu: bb_0th2_0600CD6E(cpu, mem); return 2u;
        case 0x0600CD70u: bb_0th2_0600CD70(cpu, mem); return 1u;
        case 0x0600CD78u: bb_0th2_0600CD78(cpu, mem); return 1u;
        case 0x0600CD7Au: bb_0th2_0600CD7A(cpu, mem); return 1u;
        case 0x0600CD7Cu: bb_0th2_0600CD7C(cpu, mem); return 1u;
        case 0x0600CD7Eu: bb_0th2_0600CD7E(cpu, mem); return 2u;
        case 0x0600CD80u: bb_0th2_0600CD80(cpu, mem); return 1u;
        case 0x0600CD82u: bb_0th2_0600CD82(cpu, mem); return 1u;
        case 0x0600CD84u: bb_0th2_0600CD84(cpu, mem); return 1u;
        case 0x0600CD86u: bb_0th2_0600CD86(cpu, mem); return 1u;
        case 0x0600CD88u: bb_0th2_0600CD88(cpu, mem); return 2u;
        case 0x0600CD8Au: bb_0th2_0600CD8A(cpu, mem); return 1u;
        case 0x0600CD8Cu: bb_0th2_0600CD8C(cpu, mem); return 2u;
        case 0x0600CD90u: bb_0th2_0600CD90(cpu, mem); return 1u;
        case 0x0600CD92u: bb_0th2_0600CD92(cpu, mem); return 1u;
        case 0x0600CD94u: bb_0th2_0600CD94(cpu, mem); return 1u;
        case 0x0600CD96u: bb_0th2_0600CD96(cpu, mem); return 1u;
        case 0x0600CD98u: bb_0th2_0600CD98(cpu, mem); return 1u;
        case 0x0600CD9Au: bb_0th2_0600CD9A(cpu, mem); return 1u;
        case 0x0600CD9Cu: bb_0th2_0600CD9C(cpu, mem); return 1u;
        case 0x0600CD9Eu: bb_0th2_0600CD9E(cpu, mem); return 1u;
        case 0x0600CDA0u: bb_0th2_0600CDA0(cpu, mem); return 1u;
        case 0x0600CDA2u: bb_0th2_0600CDA2(cpu, mem); return 1u;
        case 0x0600CDA4u: bb_0th2_0600CDA4(cpu, mem); return 1u;
        case 0x0600CDA6u: bb_0th2_0600CDA6(cpu, mem); return 1u;
        case 0x0600CDA8u: bb_0th2_0600CDA8(cpu, mem); return 4u;
        case 0x0600CDB0u: bb_0th2_0600CDB0(cpu, mem); return 1u;
        case 0x0600CDB2u: bb_0th2_0600CDB2(cpu, mem); return 2u;
        case 0x0600CDB4u: bb_0th2_0600CDB4(cpu, mem); return 1u;
        case 0x0600CDB6u: bb_0th2_0600CDB6(cpu, mem); return 1u;
        case 0x0600CDB8u: bb_0th2_0600CDB8(cpu, mem); return 1u;
        case 0x0600CDBAu: bb_0th2_0600CDBA(cpu, mem); return 1u;
        case 0x0600CDBCu: bb_0th2_0600CDBC(cpu, mem); return 1u;
        case 0x0600CDBEu: bb_0th2_0600CDBE(cpu, mem); return 1u;
        case 0x0600CDC0u: bb_0th2_0600CDC0(cpu, mem); return 1u;
        case 0x0600CDC2u: bb_0th2_0600CDC2(cpu, mem); return 1u;
        case 0x0600CDC4u: bb_0th2_0600CDC4(cpu, mem); return 1u;
        case 0x0600CDC6u: bb_0th2_0600CDC6(cpu, mem); return 1u;
        case 0x0600CDC8u: bb_0th2_0600CDC8(cpu, mem); return 1u;
        case 0x0600CDCAu: bb_0th2_0600CDCA(cpu, mem); return 1u;
        case 0x0600CDCCu: bb_0th2_0600CDCC(cpu, mem); return 1u;
        case 0x0600CDCEu: bb_0th2_0600CDCE(cpu, mem); return 1u;
        case 0x0600CDD0u: bb_0th2_0600CDD0(cpu, mem); return 1u;
        case 0x0600CDD2u: bb_0th2_0600CDD2(cpu, mem); return 1u;
        case 0x0600CDD4u: bb_0th2_0600CDD4(cpu, mem); return 1u;
        case 0x0600CDD6u: bb_0th2_0600CDD6(cpu, mem); return 1u;
        case 0x0600CDD8u: bb_0th2_0600CDD8(cpu, mem); return 1u;
        case 0x0600CDDAu: bb_0th2_0600CDDA(cpu, mem); return 1u;
        case 0x0600CDDCu: bb_0th2_0600CDDC(cpu, mem); return 1u;
        case 0x0600CDDEu: bb_0th2_0600CDDE(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
