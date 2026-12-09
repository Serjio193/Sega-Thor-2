// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_th2low_002EAF26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x002EAF28u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[0];
    state.pc = 0x002EAF2Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 34;
    state.pc = 0x002EAF2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 20))));
    state.pc = 0x002EAF2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[5];
    state.pc = 0x002EAF30u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002EAF32u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x002EAF34u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) > static_cast<int32_t>(state.r[0]));
    state.pc = 0x002EAF36u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002EAF96u : 0x002EAF38u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 20))));
    state.r[3] = 34;
    state.r[3] += state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] += state.r[3];
    state.r[1] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 20))));
    state.r[3] = 33;
    state.r[3] += state.r[5];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x002EAF96u : 0x002EAF52u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 35;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.r[3] += state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] += state.r[3];
    state.r[1] = state.r[0];
    state.r[3] = 36;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.r[3] += state.r[5];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[1]) > static_cast<int32_t>(state.r[0]));
    state.pc = state.get_t() ? 0x002EAF96u : 0x002EAF6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.r[3] = 36;
    state.r[3] += state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[0] += state.r[3];
    state.r[1] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.r[3] = 35;
    state.r[3] += state.r[5];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x002EAF96u : 0x002EAF86u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 77;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002EAF9Eu))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    mem.write8(state.r[6] + 8, static_cast<uint8_t>(state.r[0]));
    state.r[0] = state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-112));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002EAF96u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAF98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x002EAF9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x002EAFAAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EAFACu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002EB06Au))));
    state.pc = 0x002EAFAEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x002EAFB0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x002EAFB2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x002EAFB4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[6] += state.r[14];
    state.pc = branch_taken ? 0x002EB03Cu : 0x002EAFB8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[14];
    state.pc = 0x002EAFB8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 1;
    state.pc = 0x002EAFBAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EAFBCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x002EAFBEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x002EAFC0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] = 0;
    state.pc = branch_taken ? 0x002EAFDCu : 0x002EAFC4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x002EAFC4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x002EAFC6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002EAFEEu : 0x002EAFC8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = 0x002EAFCAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002EB000u : 0x002EAFCCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = 0x002EAFCEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002EB014u : 0x002EAFD0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = state.get_t() ? 0x002EB01Eu : 0x002EAFD4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 6);
    state.pc = state.get_t() ? 0x002EB028u : 0x002EAFD8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002EAFDCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[3] = mem.read32(state.r[6]);
    state.r[0] = 118;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (10));
    state.pc = 0x002EB030u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x002EAFF0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x002EAFF2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x002EAFF4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x002EAFF6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 118;
    state.pc = 0x002EAFF8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[6]);
    state.pc = 0x002EAFFAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002EAFFCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (10));
    state.pc = 0x002EB030u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EAFFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (10));
    state.pc = 0x002EB000u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB000(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 2;
    state.pc = 0x002EB002u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB002(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x002EB004u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB004(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[7]));
    state.pc = 0x002EB006u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB006(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x002EB008u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB008(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[7]));
    state.pc = 0x002EB00Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB00A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 118;
    state.pc = 0x002EB00Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB00C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[6]);
    state.pc = 0x002EB00Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB00E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002EB010u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB010(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (10));
    state.pc = 0x002EB030u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB012(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (10));
    state.pc = 0x002EB014u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB014(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 3;
    state.pc = 0x002EB016u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB016(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x002EB018u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB018(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x002EB01Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB01A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x002EB030u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB01C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x002EB01Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB01E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 4;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.r[0] = 76;
    state.pc = 0x002EB030u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB028(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 5;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.r[0] = 76;
    state.pc = 0x002EB030u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB030(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x002EB032u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB032(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EB034u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB034(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x002EB036u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB036(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x002EB038u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB038(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x002EB04Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB03A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x002EB03Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB03C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x002EB03Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB03E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x002EB040u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB040(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x002EB042u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB042(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x002EB044u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB044(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002EB06Cu);
    state.pc = 0x002EB046u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB046(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    state.pc = 0x002EB048u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB048(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB04A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB04Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB04C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB04E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[5] = mem.read32(0x002EB070u);
    state.r[3] = mem.read32(0x002EB074u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x002EB066u : 0x002EB05Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB302(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EB304u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB304(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x002EB306u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB306(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x002EB308u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB308(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x002EB30Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB30A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x002EB30Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB30C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x002EB30Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB30E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002EB358u))));
    state.pc = 0x002EB310u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB310(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x002EB312u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB312(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x002EB314u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB314(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[13] += state.r[14];
    state.pc = branch_taken ? 0x002EB3C4u : 0x002EB318u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB316(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[14];
    state.pc = 0x002EB318u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB318(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 2;
    state.pc = 0x002EB31Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB31A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x002EB31Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB31C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EB31Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB31E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x002EB320u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB320(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x002EB322u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB322(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[12] = 0;
    state.pc = branch_taken ? 0x002EB336u : 0x002EB326u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB324(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = 0;
    state.pc = 0x002EB326u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB326(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x002EB328u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB328(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002EB340u : 0x002EB32Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB32A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = 0x002EB32Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB32C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002EB34Cu : 0x002EB32Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB32E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = 0x002EB330u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB330(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002EB384u : 0x002EB332u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB332(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002EB392u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB336(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x002EB338u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB338(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[12]));
    state.pc = 0x002EB33Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB33A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x002EB33Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB33C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[12]));
    state.pc = 0x002EB354u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB33E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[12]));
    state.pc = 0x002EB340u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB340(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x002EB342u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB342(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[12]));
    state.pc = 0x002EB344u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB344(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x002EB346u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB346(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x002EB348u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB348(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.pc = 0x002EB390u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB34A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.pc = 0x002EB34Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB34C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x002EB34Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB34E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x002EB350u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB350(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x002EB352u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB352(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x002EB354u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB354(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x002EB390u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB356(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x002EB35Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB384(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x002EB386u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB386(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 3;
    state.pc = 0x002EB388u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB388(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x002EB38Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB38A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x002EB38Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB38C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002EB38Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB38E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.pc = 0x002EB390u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB390(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13] + 10, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x002EB392u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB392(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 8))));
    state.pc = 0x002EB394u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB394(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002EB448u);
    state.pc = 0x002EB396u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB396(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[0];
    state.pr = 0x002EB39Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB398(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x002EB39Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB39A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002EB39Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB39C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002EB3ACu : 0x002EB39Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB39E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 2))));
    state.pc = 0x002EB3A0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002EB3A2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[0];
    state.pc = 0x002EB3A4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x002EB3A8u;
    state.pc = 0x002EB3E4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x002EB3A8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002EB3BEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002EB3ACu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 6;
    state.pc = 0x002EB3AEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x002EB3B0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002EB3B2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x002EB3B4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x002EB3B6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x002EB3B8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002EB3BAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x002EB3BEu;
    state.pc = 0x002EB42Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x002EB3BEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EB3C0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x002EB3DAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x002EB3C4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB3C6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x002EB3C8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB3CAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x002EB3CCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x002EB3CEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x002EB3D0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002EB44Cu);
    state.pc = 0x002EB3D2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    state.pc = 0x002EB3D4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB3D6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB3DAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB3DCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB3DEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB3E0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB3E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB3E4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB670(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x002EB672u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB672(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EB674u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB674(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x002EB676u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB676(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x002EB678u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB678(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x002EB67Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB67A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x002EB67Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB67C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x002EB67Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB67E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002EB6A2u))));
    state.pc = 0x002EB680u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB680(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x002EB682u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB682(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] += state.r[14];
    state.pc = 0x002EB684u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB684(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x002EB686u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB686(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[13] = 2;
    state.pc = branch_taken ? 0x002EB6C6u : 0x002EB68Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB688(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 2;
    state.pc = 0x002EB68Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB68A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = 0;
    state.pc = 0x002EB68Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB68C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 4))));
    state.pc = 0x002EB68Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB68E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002EB6A4u);
    state.pc = 0x002EB690u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB690(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[0];
    state.pr = 0x002EB694u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB692(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x002EB694u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB694(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002EB696u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB696(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002EB6B4u : 0x002EB698u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB698(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x002EB69Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB69A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x002EB69Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB69C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x002EB69Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB69E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x002EB6BCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[11]));
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x002EB6A4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x002EB6BCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EB6BEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x002EB6C0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 118;
    state.pc = 0x002EB6C2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x002EB712u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x002EB6C6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x002EB6C8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x002EB6CAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x002EB6CCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] = 1;
    state.pc = branch_taken ? 0x002EB6D8u : 0x002EB6D0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x002EB6D0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x002EB704u : 0x002EB6D4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002EB712u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 118;
    state.pc = 0x002EB6DAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x002EB6DCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x002EB6DEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002EB712u : 0x002EB6E0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002EB780u);
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 4))));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[0];
    state.pr = 0x002EB6F0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB6F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[6] = 32;
    state.r[2] = mem.read32(0x002EB784u);
    state.r[5] = 76;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[14];
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB704(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.set_t((state.r[0] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x002EB712u : 0x002EB70Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB70A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x002EB712u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB712(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB714u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB714(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB716u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB716(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB718u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB718(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB71Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB71A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB71C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB71Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB71E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EB720u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB720(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x002EB722u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB722(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x002EB724u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB724(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x002EB726u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB726(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x002EB728u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB728(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002EB77Au))));
    state.pc = 0x002EB72Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB72A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x002EB72Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB72C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x002EB72Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB72E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] += state.r[14];
    state.pc = branch_taken ? 0x002EB754u : 0x002EB732u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB730(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[14];
    state.pc = 0x002EB732u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB732(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EB734u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB734(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x002EB736u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB736(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 0;
    state.pc = 0x002EB738u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB738(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.pc = 0x002EB73Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB73A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002EB73Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB73C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x002EB73Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB73E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x002EB740u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB740(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[4]);
    state.pc = 0x002EB742u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB742(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 118;
    state.pc = 0x002EB744u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB744(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002EB746u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB746(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x002EB74Au;
    state.pc = 0x002EB788u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB748(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x002EB74Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB74A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EB74Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB74C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x002EB74Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB74E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x002EB750u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB750(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x002EB772u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB752(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x002EB754u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB754(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.pc = 0x002EB756u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB756(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = 0x002EB758u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB758(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002EB772u : 0x002EB75Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB75A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002EB77Cu))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = (!state.get_t()) ? 0x002EB772u : 0x002EB768u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB768(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[14];
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB788u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB772(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB774u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB774(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EB776u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB776(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB778(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x002EB77Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB788(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[6] = 0;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[14] = 6;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[13] = 2;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[7] = state.r[14];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[11] = 8;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.r[10] = 16;
    state.r[9] = 32;
    state.r[12] = 4;
    state.r[5] = 1;
    state.pc = 0x002EB7A6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[3]));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[14]));
    state.pc = (!state.get_t()) ? 0x002EB7B8u : 0x002EB7B4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x002EB7B8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x002EB7D8u : 0x002EB7C0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x002EB7E4u : 0x002EB7C4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x002EB7F0u : 0x002EB7C8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x002EB7FCu : 0x002EB7CCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = state.get_t() ? 0x002EB808u : 0x002EB7D0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 6);
    state.pc = state.get_t() ? 0x002EB814u : 0x002EB7D4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002EB81Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t((state.r[3] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x002EB81Eu : 0x002EB7E0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[5];
    state.pc = 0x002EB81Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t((state.r[2] & state.r[13]) == 0);
    state.pc = state.get_t() ? 0x002EB81Eu : 0x002EB7ECu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[5];
    state.pc = 0x002EB81Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t((state.r[2] & state.r[12]) == 0);
    state.pc = state.get_t() ? 0x002EB81Eu : 0x002EB7F8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[5];
    state.pc = 0x002EB81Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB7FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t((state.r[2] & state.r[11]) == 0);
    state.pc = state.get_t() ? 0x002EB81Eu : 0x002EB804u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB804(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[5];
    state.pc = 0x002EB81Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB808(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t((state.r[2] & state.r[10]) == 0);
    state.pc = state.get_t() ? 0x002EB81Eu : 0x002EB810u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB810(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[5];
    state.pc = 0x002EB81Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB814(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t((state.r[2] & state.r[9]) == 0);
    state.pc = state.get_t() ? 0x002EB81Eu : 0x002EB81Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB81C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[5];
    state.pc = 0x002EB81Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB81E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] & state.r[6]) == 0);
    state.pc = state.get_t() ? 0x002EB83Eu : 0x002EB822u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB822(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 127;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.r[0] = 95;
    mem.write8(state.r[0] + state.r[4], static_cast<uint8_t>(state.r[3]));
    state.r[0] = 126;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.r[0] = 76;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 118;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (10));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002EB844u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB83E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-1));
    state.set_t(static_cast<int32_t>(state.r[7]) > 0);
    state.pc = state.get_t() ? 0x002EB7A6u : 0x002EB844u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB844(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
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
void bb_th2low_002EB854(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = 103;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002EB94Eu))));
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[3] += state.r[14];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    mem.write32(state.r[15], state.r[3]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = (!state.get_t()) ? 0x002EB888u : 0x002EB86Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB86A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 102;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[5] = 16;
    state.set_t((state.r[5] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[6] = 32;
    state.pc = branch_taken ? 0x002EB87Au : 0x002EB876u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB876(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 30;
    state.pc = 0x002EB87Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB87A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002EB950u))));
    state.pc = 0x002EB87Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB87C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002EB954u);
    state.r[4] = state.r[14];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB888(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = state.get_t() ? 0x002EB8C4u : 0x002EB890u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB890(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.r[0] = 92;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.r[4] = mem.read32(state.r[15]);
    state.r[3] = mem.read32(0x002EB958u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 4))));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[0];
    state.pr = 0x002EB8A0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB8A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x002EB8A8u : 0x002EB8A4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB8A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    state.pc = 0x002EB8AAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB8A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    state.pc = 0x002EB8AAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB8AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[2];
    state.r[3] = mem.read32(0x002EB960u);
    mem.write32(state.r[15], state.r[2]);
    state.r[6] = mem.read32(0x002EB95Cu);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x002EB8B6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB8B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    state.r[0] = 103;
    state.r[3] = 0;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.r[0] = 30;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x002EB8DEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB8C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002EB964u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x002EB8CAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB8CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[4] = state.r[14];
    state.r[0] = mem.read32(0x002EB95Cu);
    state.r[2] <<= 2;
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EB8DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_th2low_s5(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x002EAF26u: bb_th2low_002EAF26(cpu, mem); return 1u;
        case 0x002EAF28u: bb_th2low_002EAF28(cpu, mem); return 1u;
        case 0x002EAF2Au: bb_th2low_002EAF2A(cpu, mem); return 1u;
        case 0x002EAF2Cu: bb_th2low_002EAF2C(cpu, mem); return 1u;
        case 0x002EAF2Eu: bb_th2low_002EAF2E(cpu, mem); return 1u;
        case 0x002EAF30u: bb_th2low_002EAF30(cpu, mem); return 1u;
        case 0x002EAF32u: bb_th2low_002EAF32(cpu, mem); return 1u;
        case 0x002EAF34u: bb_th2low_002EAF34(cpu, mem); return 1u;
        case 0x002EAF36u: bb_th2low_002EAF36(cpu, mem); return 1u;
        case 0x002EAF38u: bb_th2low_002EAF38(cpu, mem); return 13u;
        case 0x002EAF52u: bb_th2low_002EAF52(cpu, mem); return 13u;
        case 0x002EAF6Cu: bb_th2low_002EAF6C(cpu, mem); return 13u;
        case 0x002EAF86u: bb_th2low_002EAF86(cpu, mem); return 8u;
        case 0x002EAF96u: bb_th2low_002EAF96(cpu, mem); return 2u;
        case 0x002EAF98u: bb_th2low_002EAF98(cpu, mem); return 2u;
        case 0x002EAFA8u: bb_th2low_002EAFA8(cpu, mem); return 1u;
        case 0x002EAFAAu: bb_th2low_002EAFAA(cpu, mem); return 1u;
        case 0x002EAFACu: bb_th2low_002EAFAC(cpu, mem); return 1u;
        case 0x002EAFAEu: bb_th2low_002EAFAE(cpu, mem); return 1u;
        case 0x002EAFB0u: bb_th2low_002EAFB0(cpu, mem); return 1u;
        case 0x002EAFB2u: bb_th2low_002EAFB2(cpu, mem); return 1u;
        case 0x002EAFB4u: bb_th2low_002EAFB4(cpu, mem); return 2u;
        case 0x002EAFB6u: bb_th2low_002EAFB6(cpu, mem); return 1u;
        case 0x002EAFB8u: bb_th2low_002EAFB8(cpu, mem); return 1u;
        case 0x002EAFBAu: bb_th2low_002EAFBA(cpu, mem); return 1u;
        case 0x002EAFBCu: bb_th2low_002EAFBC(cpu, mem); return 1u;
        case 0x002EAFBEu: bb_th2low_002EAFBE(cpu, mem); return 1u;
        case 0x002EAFC0u: bb_th2low_002EAFC0(cpu, mem); return 2u;
        case 0x002EAFC2u: bb_th2low_002EAFC2(cpu, mem); return 1u;
        case 0x002EAFC4u: bb_th2low_002EAFC4(cpu, mem); return 1u;
        case 0x002EAFC6u: bb_th2low_002EAFC6(cpu, mem); return 1u;
        case 0x002EAFC8u: bb_th2low_002EAFC8(cpu, mem); return 1u;
        case 0x002EAFCAu: bb_th2low_002EAFCA(cpu, mem); return 1u;
        case 0x002EAFCCu: bb_th2low_002EAFCC(cpu, mem); return 1u;
        case 0x002EAFCEu: bb_th2low_002EAFCE(cpu, mem); return 1u;
        case 0x002EAFD0u: bb_th2low_002EAFD0(cpu, mem); return 2u;
        case 0x002EAFD4u: bb_th2low_002EAFD4(cpu, mem); return 2u;
        case 0x002EAFD8u: bb_th2low_002EAFD8(cpu, mem); return 2u;
        case 0x002EAFDCu: bb_th2low_002EAFDC(cpu, mem); return 9u;
        case 0x002EAFEEu: bb_th2low_002EAFEE(cpu, mem); return 1u;
        case 0x002EAFF0u: bb_th2low_002EAFF0(cpu, mem); return 1u;
        case 0x002EAFF2u: bb_th2low_002EAFF2(cpu, mem); return 1u;
        case 0x002EAFF4u: bb_th2low_002EAFF4(cpu, mem); return 1u;
        case 0x002EAFF6u: bb_th2low_002EAFF6(cpu, mem); return 1u;
        case 0x002EAFF8u: bb_th2low_002EAFF8(cpu, mem); return 1u;
        case 0x002EAFFAu: bb_th2low_002EAFFA(cpu, mem); return 1u;
        case 0x002EAFFCu: bb_th2low_002EAFFC(cpu, mem); return 2u;
        case 0x002EAFFEu: bb_th2low_002EAFFE(cpu, mem); return 1u;
        case 0x002EB000u: bb_th2low_002EB000(cpu, mem); return 1u;
        case 0x002EB002u: bb_th2low_002EB002(cpu, mem); return 1u;
        case 0x002EB004u: bb_th2low_002EB004(cpu, mem); return 1u;
        case 0x002EB006u: bb_th2low_002EB006(cpu, mem); return 1u;
        case 0x002EB008u: bb_th2low_002EB008(cpu, mem); return 1u;
        case 0x002EB00Au: bb_th2low_002EB00A(cpu, mem); return 1u;
        case 0x002EB00Cu: bb_th2low_002EB00C(cpu, mem); return 1u;
        case 0x002EB00Eu: bb_th2low_002EB00E(cpu, mem); return 1u;
        case 0x002EB010u: bb_th2low_002EB010(cpu, mem); return 2u;
        case 0x002EB012u: bb_th2low_002EB012(cpu, mem); return 1u;
        case 0x002EB014u: bb_th2low_002EB014(cpu, mem); return 1u;
        case 0x002EB016u: bb_th2low_002EB016(cpu, mem); return 1u;
        case 0x002EB018u: bb_th2low_002EB018(cpu, mem); return 1u;
        case 0x002EB01Au: bb_th2low_002EB01A(cpu, mem); return 2u;
        case 0x002EB01Cu: bb_th2low_002EB01C(cpu, mem); return 1u;
        case 0x002EB01Eu: bb_th2low_002EB01E(cpu, mem); return 5u;
        case 0x002EB028u: bb_th2low_002EB028(cpu, mem); return 4u;
        case 0x002EB030u: bb_th2low_002EB030(cpu, mem); return 1u;
        case 0x002EB032u: bb_th2low_002EB032(cpu, mem); return 1u;
        case 0x002EB034u: bb_th2low_002EB034(cpu, mem); return 1u;
        case 0x002EB036u: bb_th2low_002EB036(cpu, mem); return 1u;
        case 0x002EB038u: bb_th2low_002EB038(cpu, mem); return 2u;
        case 0x002EB03Au: bb_th2low_002EB03A(cpu, mem); return 1u;
        case 0x002EB03Cu: bb_th2low_002EB03C(cpu, mem); return 1u;
        case 0x002EB03Eu: bb_th2low_002EB03E(cpu, mem); return 1u;
        case 0x002EB040u: bb_th2low_002EB040(cpu, mem); return 1u;
        case 0x002EB042u: bb_th2low_002EB042(cpu, mem); return 1u;
        case 0x002EB044u: bb_th2low_002EB044(cpu, mem); return 1u;
        case 0x002EB046u: bb_th2low_002EB046(cpu, mem); return 1u;
        case 0x002EB048u: bb_th2low_002EB048(cpu, mem); return 2u;
        case 0x002EB04Au: bb_th2low_002EB04A(cpu, mem); return 1u;
        case 0x002EB04Cu: bb_th2low_002EB04C(cpu, mem); return 2u;
        case 0x002EB04Eu: bb_th2low_002EB04E(cpu, mem); return 8u;
        case 0x002EB302u: bb_th2low_002EB302(cpu, mem); return 1u;
        case 0x002EB304u: bb_th2low_002EB304(cpu, mem); return 1u;
        case 0x002EB306u: bb_th2low_002EB306(cpu, mem); return 1u;
        case 0x002EB308u: bb_th2low_002EB308(cpu, mem); return 1u;
        case 0x002EB30Au: bb_th2low_002EB30A(cpu, mem); return 1u;
        case 0x002EB30Cu: bb_th2low_002EB30C(cpu, mem); return 1u;
        case 0x002EB30Eu: bb_th2low_002EB30E(cpu, mem); return 1u;
        case 0x002EB310u: bb_th2low_002EB310(cpu, mem); return 1u;
        case 0x002EB312u: bb_th2low_002EB312(cpu, mem); return 1u;
        case 0x002EB314u: bb_th2low_002EB314(cpu, mem); return 2u;
        case 0x002EB316u: bb_th2low_002EB316(cpu, mem); return 1u;
        case 0x002EB318u: bb_th2low_002EB318(cpu, mem); return 1u;
        case 0x002EB31Au: bb_th2low_002EB31A(cpu, mem); return 1u;
        case 0x002EB31Cu: bb_th2low_002EB31C(cpu, mem); return 1u;
        case 0x002EB31Eu: bb_th2low_002EB31E(cpu, mem); return 1u;
        case 0x002EB320u: bb_th2low_002EB320(cpu, mem); return 1u;
        case 0x002EB322u: bb_th2low_002EB322(cpu, mem); return 2u;
        case 0x002EB324u: bb_th2low_002EB324(cpu, mem); return 1u;
        case 0x002EB326u: bb_th2low_002EB326(cpu, mem); return 1u;
        case 0x002EB328u: bb_th2low_002EB328(cpu, mem); return 1u;
        case 0x002EB32Au: bb_th2low_002EB32A(cpu, mem); return 1u;
        case 0x002EB32Cu: bb_th2low_002EB32C(cpu, mem); return 1u;
        case 0x002EB32Eu: bb_th2low_002EB32E(cpu, mem); return 1u;
        case 0x002EB330u: bb_th2low_002EB330(cpu, mem); return 1u;
        case 0x002EB332u: bb_th2low_002EB332(cpu, mem); return 2u;
        case 0x002EB336u: bb_th2low_002EB336(cpu, mem); return 1u;
        case 0x002EB338u: bb_th2low_002EB338(cpu, mem); return 1u;
        case 0x002EB33Au: bb_th2low_002EB33A(cpu, mem); return 1u;
        case 0x002EB33Cu: bb_th2low_002EB33C(cpu, mem); return 2u;
        case 0x002EB33Eu: bb_th2low_002EB33E(cpu, mem); return 1u;
        case 0x002EB340u: bb_th2low_002EB340(cpu, mem); return 1u;
        case 0x002EB342u: bb_th2low_002EB342(cpu, mem); return 1u;
        case 0x002EB344u: bb_th2low_002EB344(cpu, mem); return 1u;
        case 0x002EB346u: bb_th2low_002EB346(cpu, mem); return 1u;
        case 0x002EB348u: bb_th2low_002EB348(cpu, mem); return 2u;
        case 0x002EB34Au: bb_th2low_002EB34A(cpu, mem); return 1u;
        case 0x002EB34Cu: bb_th2low_002EB34C(cpu, mem); return 1u;
        case 0x002EB34Eu: bb_th2low_002EB34E(cpu, mem); return 1u;
        case 0x002EB350u: bb_th2low_002EB350(cpu, mem); return 1u;
        case 0x002EB352u: bb_th2low_002EB352(cpu, mem); return 1u;
        case 0x002EB354u: bb_th2low_002EB354(cpu, mem); return 2u;
        case 0x002EB356u: bb_th2low_002EB356(cpu, mem); return 2u;
        case 0x002EB384u: bb_th2low_002EB384(cpu, mem); return 1u;
        case 0x002EB386u: bb_th2low_002EB386(cpu, mem); return 1u;
        case 0x002EB388u: bb_th2low_002EB388(cpu, mem); return 1u;
        case 0x002EB38Au: bb_th2low_002EB38A(cpu, mem); return 1u;
        case 0x002EB38Cu: bb_th2low_002EB38C(cpu, mem); return 1u;
        case 0x002EB38Eu: bb_th2low_002EB38E(cpu, mem); return 1u;
        case 0x002EB390u: bb_th2low_002EB390(cpu, mem); return 1u;
        case 0x002EB392u: bb_th2low_002EB392(cpu, mem); return 1u;
        case 0x002EB394u: bb_th2low_002EB394(cpu, mem); return 1u;
        case 0x002EB396u: bb_th2low_002EB396(cpu, mem); return 2u;
        case 0x002EB398u: bb_th2low_002EB398(cpu, mem); return 1u;
        case 0x002EB39Au: bb_th2low_002EB39A(cpu, mem); return 1u;
        case 0x002EB39Cu: bb_th2low_002EB39C(cpu, mem); return 1u;
        case 0x002EB39Eu: bb_th2low_002EB39E(cpu, mem); return 1u;
        case 0x002EB3A0u: bb_th2low_002EB3A0(cpu, mem); return 1u;
        case 0x002EB3A2u: bb_th2low_002EB3A2(cpu, mem); return 1u;
        case 0x002EB3A4u: bb_th2low_002EB3A4(cpu, mem); return 2u;
        case 0x002EB3A6u: bb_th2low_002EB3A6(cpu, mem); return 1u;
        case 0x002EB3A8u: bb_th2low_002EB3A8(cpu, mem); return 2u;
        case 0x002EB3AAu: bb_th2low_002EB3AA(cpu, mem); return 1u;
        case 0x002EB3ACu: bb_th2low_002EB3AC(cpu, mem); return 1u;
        case 0x002EB3AEu: bb_th2low_002EB3AE(cpu, mem); return 1u;
        case 0x002EB3B0u: bb_th2low_002EB3B0(cpu, mem); return 1u;
        case 0x002EB3B2u: bb_th2low_002EB3B2(cpu, mem); return 1u;
        case 0x002EB3B4u: bb_th2low_002EB3B4(cpu, mem); return 1u;
        case 0x002EB3B6u: bb_th2low_002EB3B6(cpu, mem); return 1u;
        case 0x002EB3B8u: bb_th2low_002EB3B8(cpu, mem); return 1u;
        case 0x002EB3BAu: bb_th2low_002EB3BA(cpu, mem); return 2u;
        case 0x002EB3BCu: bb_th2low_002EB3BC(cpu, mem); return 1u;
        case 0x002EB3BEu: bb_th2low_002EB3BE(cpu, mem); return 1u;
        case 0x002EB3C0u: bb_th2low_002EB3C0(cpu, mem); return 2u;
        case 0x002EB3C2u: bb_th2low_002EB3C2(cpu, mem); return 1u;
        case 0x002EB3C4u: bb_th2low_002EB3C4(cpu, mem); return 1u;
        case 0x002EB3C6u: bb_th2low_002EB3C6(cpu, mem); return 1u;
        case 0x002EB3C8u: bb_th2low_002EB3C8(cpu, mem); return 1u;
        case 0x002EB3CAu: bb_th2low_002EB3CA(cpu, mem); return 1u;
        case 0x002EB3CCu: bb_th2low_002EB3CC(cpu, mem); return 1u;
        case 0x002EB3CEu: bb_th2low_002EB3CE(cpu, mem); return 1u;
        case 0x002EB3D0u: bb_th2low_002EB3D0(cpu, mem); return 1u;
        case 0x002EB3D2u: bb_th2low_002EB3D2(cpu, mem); return 1u;
        case 0x002EB3D4u: bb_th2low_002EB3D4(cpu, mem); return 1u;
        case 0x002EB3D6u: bb_th2low_002EB3D6(cpu, mem); return 2u;
        case 0x002EB3D8u: bb_th2low_002EB3D8(cpu, mem); return 1u;
        case 0x002EB3DAu: bb_th2low_002EB3DA(cpu, mem); return 1u;
        case 0x002EB3DCu: bb_th2low_002EB3DC(cpu, mem); return 1u;
        case 0x002EB3DEu: bb_th2low_002EB3DE(cpu, mem); return 1u;
        case 0x002EB3E0u: bb_th2low_002EB3E0(cpu, mem); return 2u;
        case 0x002EB3E2u: bb_th2low_002EB3E2(cpu, mem); return 1u;
        case 0x002EB670u: bb_th2low_002EB670(cpu, mem); return 1u;
        case 0x002EB672u: bb_th2low_002EB672(cpu, mem); return 1u;
        case 0x002EB674u: bb_th2low_002EB674(cpu, mem); return 1u;
        case 0x002EB676u: bb_th2low_002EB676(cpu, mem); return 1u;
        case 0x002EB678u: bb_th2low_002EB678(cpu, mem); return 1u;
        case 0x002EB67Au: bb_th2low_002EB67A(cpu, mem); return 1u;
        case 0x002EB67Cu: bb_th2low_002EB67C(cpu, mem); return 1u;
        case 0x002EB67Eu: bb_th2low_002EB67E(cpu, mem); return 1u;
        case 0x002EB680u: bb_th2low_002EB680(cpu, mem); return 1u;
        case 0x002EB682u: bb_th2low_002EB682(cpu, mem); return 1u;
        case 0x002EB684u: bb_th2low_002EB684(cpu, mem); return 1u;
        case 0x002EB686u: bb_th2low_002EB686(cpu, mem); return 2u;
        case 0x002EB688u: bb_th2low_002EB688(cpu, mem); return 1u;
        case 0x002EB68Au: bb_th2low_002EB68A(cpu, mem); return 1u;
        case 0x002EB68Cu: bb_th2low_002EB68C(cpu, mem); return 1u;
        case 0x002EB68Eu: bb_th2low_002EB68E(cpu, mem); return 1u;
        case 0x002EB690u: bb_th2low_002EB690(cpu, mem); return 2u;
        case 0x002EB692u: bb_th2low_002EB692(cpu, mem); return 1u;
        case 0x002EB694u: bb_th2low_002EB694(cpu, mem); return 1u;
        case 0x002EB696u: bb_th2low_002EB696(cpu, mem); return 1u;
        case 0x002EB698u: bb_th2low_002EB698(cpu, mem); return 1u;
        case 0x002EB69Au: bb_th2low_002EB69A(cpu, mem); return 1u;
        case 0x002EB69Cu: bb_th2low_002EB69C(cpu, mem); return 1u;
        case 0x002EB69Eu: bb_th2low_002EB69E(cpu, mem); return 2u;
        case 0x002EB6A0u: bb_th2low_002EB6A0(cpu, mem); return 2u;
        case 0x002EB6B4u: bb_th2low_002EB6B4(cpu, mem); return 4u;
        case 0x002EB6BCu: bb_th2low_002EB6BC(cpu, mem); return 1u;
        case 0x002EB6BEu: bb_th2low_002EB6BE(cpu, mem); return 1u;
        case 0x002EB6C0u: bb_th2low_002EB6C0(cpu, mem); return 1u;
        case 0x002EB6C2u: bb_th2low_002EB6C2(cpu, mem); return 2u;
        case 0x002EB6C4u: bb_th2low_002EB6C4(cpu, mem); return 1u;
        case 0x002EB6C6u: bb_th2low_002EB6C6(cpu, mem); return 1u;
        case 0x002EB6C8u: bb_th2low_002EB6C8(cpu, mem); return 1u;
        case 0x002EB6CAu: bb_th2low_002EB6CA(cpu, mem); return 1u;
        case 0x002EB6CCu: bb_th2low_002EB6CC(cpu, mem); return 2u;
        case 0x002EB6CEu: bb_th2low_002EB6CE(cpu, mem); return 1u;
        case 0x002EB6D0u: bb_th2low_002EB6D0(cpu, mem); return 2u;
        case 0x002EB6D4u: bb_th2low_002EB6D4(cpu, mem); return 2u;
        case 0x002EB6D8u: bb_th2low_002EB6D8(cpu, mem); return 1u;
        case 0x002EB6DAu: bb_th2low_002EB6DA(cpu, mem); return 1u;
        case 0x002EB6DCu: bb_th2low_002EB6DC(cpu, mem); return 1u;
        case 0x002EB6DEu: bb_th2low_002EB6DE(cpu, mem); return 1u;
        case 0x002EB6E0u: bb_th2low_002EB6E0(cpu, mem); return 8u;
        case 0x002EB6F0u: bb_th2low_002EB6F0(cpu, mem); return 10u;
        case 0x002EB704u: bb_th2low_002EB704(cpu, mem); return 3u;
        case 0x002EB70Au: bb_th2low_002EB70A(cpu, mem); return 4u;
        case 0x002EB712u: bb_th2low_002EB712(cpu, mem); return 1u;
        case 0x002EB714u: bb_th2low_002EB714(cpu, mem); return 1u;
        case 0x002EB716u: bb_th2low_002EB716(cpu, mem); return 1u;
        case 0x002EB718u: bb_th2low_002EB718(cpu, mem); return 1u;
        case 0x002EB71Au: bb_th2low_002EB71A(cpu, mem); return 2u;
        case 0x002EB71Cu: bb_th2low_002EB71C(cpu, mem); return 1u;
        case 0x002EB71Eu: bb_th2low_002EB71E(cpu, mem); return 1u;
        case 0x002EB720u: bb_th2low_002EB720(cpu, mem); return 1u;
        case 0x002EB722u: bb_th2low_002EB722(cpu, mem); return 1u;
        case 0x002EB724u: bb_th2low_002EB724(cpu, mem); return 1u;
        case 0x002EB726u: bb_th2low_002EB726(cpu, mem); return 1u;
        case 0x002EB728u: bb_th2low_002EB728(cpu, mem); return 1u;
        case 0x002EB72Au: bb_th2low_002EB72A(cpu, mem); return 1u;
        case 0x002EB72Cu: bb_th2low_002EB72C(cpu, mem); return 1u;
        case 0x002EB72Eu: bb_th2low_002EB72E(cpu, mem); return 2u;
        case 0x002EB730u: bb_th2low_002EB730(cpu, mem); return 1u;
        case 0x002EB732u: bb_th2low_002EB732(cpu, mem); return 1u;
        case 0x002EB734u: bb_th2low_002EB734(cpu, mem); return 1u;
        case 0x002EB736u: bb_th2low_002EB736(cpu, mem); return 1u;
        case 0x002EB738u: bb_th2low_002EB738(cpu, mem); return 1u;
        case 0x002EB73Au: bb_th2low_002EB73A(cpu, mem); return 1u;
        case 0x002EB73Cu: bb_th2low_002EB73C(cpu, mem); return 1u;
        case 0x002EB73Eu: bb_th2low_002EB73E(cpu, mem); return 1u;
        case 0x002EB740u: bb_th2low_002EB740(cpu, mem); return 1u;
        case 0x002EB742u: bb_th2low_002EB742(cpu, mem); return 1u;
        case 0x002EB744u: bb_th2low_002EB744(cpu, mem); return 1u;
        case 0x002EB746u: bb_th2low_002EB746(cpu, mem); return 2u;
        case 0x002EB748u: bb_th2low_002EB748(cpu, mem); return 1u;
        case 0x002EB74Au: bb_th2low_002EB74A(cpu, mem); return 1u;
        case 0x002EB74Cu: bb_th2low_002EB74C(cpu, mem); return 1u;
        case 0x002EB74Eu: bb_th2low_002EB74E(cpu, mem); return 1u;
        case 0x002EB750u: bb_th2low_002EB750(cpu, mem); return 2u;
        case 0x002EB752u: bb_th2low_002EB752(cpu, mem); return 1u;
        case 0x002EB754u: bb_th2low_002EB754(cpu, mem); return 1u;
        case 0x002EB756u: bb_th2low_002EB756(cpu, mem); return 1u;
        case 0x002EB758u: bb_th2low_002EB758(cpu, mem); return 1u;
        case 0x002EB75Au: bb_th2low_002EB75A(cpu, mem); return 7u;
        case 0x002EB768u: bb_th2low_002EB768(cpu, mem); return 5u;
        case 0x002EB772u: bb_th2low_002EB772(cpu, mem); return 1u;
        case 0x002EB774u: bb_th2low_002EB774(cpu, mem); return 1u;
        case 0x002EB776u: bb_th2low_002EB776(cpu, mem); return 2u;
        case 0x002EB778u: bb_th2low_002EB778(cpu, mem); return 2u;
        case 0x002EB788u: bb_th2low_002EB788(cpu, mem); return 15u;
        case 0x002EB7A6u: bb_th2low_002EB7A6(cpu, mem); return 7u;
        case 0x002EB7B4u: bb_th2low_002EB7B4(cpu, mem); return 2u;
        case 0x002EB7B8u: bb_th2low_002EB7B8(cpu, mem); return 4u;
        case 0x002EB7C0u: bb_th2low_002EB7C0(cpu, mem); return 2u;
        case 0x002EB7C4u: bb_th2low_002EB7C4(cpu, mem); return 2u;
        case 0x002EB7C8u: bb_th2low_002EB7C8(cpu, mem); return 2u;
        case 0x002EB7CCu: bb_th2low_002EB7CC(cpu, mem); return 2u;
        case 0x002EB7D0u: bb_th2low_002EB7D0(cpu, mem); return 2u;
        case 0x002EB7D4u: bb_th2low_002EB7D4(cpu, mem); return 2u;
        case 0x002EB7D8u: bb_th2low_002EB7D8(cpu, mem); return 4u;
        case 0x002EB7E0u: bb_th2low_002EB7E0(cpu, mem); return 2u;
        case 0x002EB7E4u: bb_th2low_002EB7E4(cpu, mem); return 4u;
        case 0x002EB7ECu: bb_th2low_002EB7EC(cpu, mem); return 2u;
        case 0x002EB7F0u: bb_th2low_002EB7F0(cpu, mem); return 4u;
        case 0x002EB7F8u: bb_th2low_002EB7F8(cpu, mem); return 2u;
        case 0x002EB7FCu: bb_th2low_002EB7FC(cpu, mem); return 4u;
        case 0x002EB804u: bb_th2low_002EB804(cpu, mem); return 2u;
        case 0x002EB808u: bb_th2low_002EB808(cpu, mem); return 4u;
        case 0x002EB810u: bb_th2low_002EB810(cpu, mem); return 2u;
        case 0x002EB814u: bb_th2low_002EB814(cpu, mem); return 4u;
        case 0x002EB81Cu: bb_th2low_002EB81C(cpu, mem); return 1u;
        case 0x002EB81Eu: bb_th2low_002EB81E(cpu, mem); return 2u;
        case 0x002EB822u: bb_th2low_002EB822(cpu, mem); return 14u;
        case 0x002EB83Eu: bb_th2low_002EB83E(cpu, mem); return 3u;
        case 0x002EB844u: bb_th2low_002EB844(cpu, mem); return 7u;
        case 0x002EB854u: bb_th2low_002EB854(cpu, mem); return 11u;
        case 0x002EB86Au: bb_th2low_002EB86A(cpu, mem); return 6u;
        case 0x002EB876u: bb_th2low_002EB876(cpu, mem); return 2u;
        case 0x002EB87Au: bb_th2low_002EB87A(cpu, mem); return 1u;
        case 0x002EB87Cu: bb_th2low_002EB87C(cpu, mem); return 6u;
        case 0x002EB888u: bb_th2low_002EB888(cpu, mem); return 4u;
        case 0x002EB890u: bb_th2low_002EB890(cpu, mem); return 8u;
        case 0x002EB8A0u: bb_th2low_002EB8A0(cpu, mem); return 2u;
        case 0x002EB8A4u: bb_th2low_002EB8A4(cpu, mem); return 2u;
        case 0x002EB8A8u: bb_th2low_002EB8A8(cpu, mem); return 1u;
        case 0x002EB8AAu: bb_th2low_002EB8AA(cpu, mem); return 6u;
        case 0x002EB8B6u: bb_th2low_002EB8B6(cpu, mem); return 7u;
        case 0x002EB8C4u: bb_th2low_002EB8C4(cpu, mem); return 3u;
        case 0x002EB8CAu: bb_th2low_002EB8CA(cpu, mem); return 10u;
        case 0x002EB8DEu: bb_th2low_002EB8DE(cpu, mem); return 4u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
