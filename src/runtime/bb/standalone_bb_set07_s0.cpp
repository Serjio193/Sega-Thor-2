// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_set07_060D8000(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060D8048u);
    state.pc = 0x060D8002u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8002(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = state.r[0];
    state.pc = 0x060D8004u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8004(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060D8064u);
    state.pc = 0x060D8006u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8006(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[4]);
    state.pc = 0x060D8008u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8008(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060D8012u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D800A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060D800Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D800C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    state.pc = 0x060D800Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D800E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x060D8010u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8010(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x060D8012u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8012(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060D8068u);
    state.pc = 0x060D8014u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8014(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[3]);
    state.pc = 0x060D8016u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8016(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[3]);
    state.pc = 0x060D8018u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8018(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060D800Cu : 0x060D801Au;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D801A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060D801Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D801C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060D805Cu);
    state.pc = 0x060D801Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D801E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x060D8058u);
    state.pc = 0x060D8020u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8020(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060D802Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8022(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060D8024u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8024(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.pc = 0x060D8026u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8026(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x060D8028u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8028(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x060D802Au;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D802A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x060D802Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D802C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060D8060u);
    state.pc = 0x060D802Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D802E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[3]);
    state.pc = 0x060D8030u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8030(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060D8024u : 0x060D8032u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8032(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060D8034u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8034(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060D8050u);
    state.pc = 0x060D8036u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8036(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x060D8054u);
    state.pc = 0x060D8038u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8038(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060D803Au;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D803A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060D804Cu);
    state.pc = 0x060D803Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D803C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060D8040u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D803E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060D8040u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8040(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    // nop
    state.pc = 0x060D803Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8084(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x060D8086u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8086(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x060D8088u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8088(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060D81A0u);
    state.pc = 0x060D808Au;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D808A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 1;
    state.pc = 0x060D808Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D808C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060D819Cu))));
    state.pc = 0x060D808Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D808E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x060D8090u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8090(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x060D8092u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8092(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x060D8094u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8094(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x060D8096u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8096(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x060D8098u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8098(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x060D809Au;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D809A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x060D809Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D809C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x060D809Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D809E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060D819Au))));
    state.pc = 0x060D80A0u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060D80A2u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pr = 0x060D80A6u;
    state.pc = 0x060D8368u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060D80A6u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060D80AAu;
    state.pc = 0x060D8252u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060D80AAu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060D81A4u);
    state.pc = 0x060D80ACu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060D80AEu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060D81A4u);
    state.pc = 0x060D80B0u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x060D80B2u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x060D80B4u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060D80AEu : 0x060D80B6u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x060D80B8u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x060D81A8u);
    state.pc = 0x060D80BAu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[11];
    state.r[4] = state.r[5];
    state.pr = 0x060D80BEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[5];
    state.pc = 0x060D80BEu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060D81ACu);
    state.pc = 0x060D80C0u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060D81B0u);
    state.pc = 0x060D80C2u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] >= state.r[3]);
    state.pc = 0x060D80C4u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060D80CCu : 0x060D80C6u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060D81B4u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 4;
    state.pr = 0x060D80CCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x060D81B8u);
    state.pc = 0x060D80CEu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x060D80D0u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060D81BCu);
    state.pc = 0x060D80D2u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 7;
    state.pc = 0x060D80D4u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x060D80D6u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 40;
    state.pc = 0x060D80D8u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    state.r[5] = 16;
    state.pr = 0x060D80DCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 16;
    state.pc = 0x060D80DCu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060D81C0u);
    state.pc = 0x060D80DEu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    state.pc = 0x060D80E0u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x060D80E2u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 7;
    state.pc = 0x060D80E4u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 60;
    state.pc = 0x060D80E6u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    state.r[5] = 16;
    state.pr = 0x060D80EAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 16;
    state.pc = 0x060D80EAu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pr = 0x060D80EEu;
    state.pc = 0x060D879Au;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x060D80EEu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 32;
    state.pc = 0x060D80F0u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x060D81C4u);
    state.pc = 0x060D80F2u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    // nop
    state.pr = 0x060D80F6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060D80F6u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060D80F8u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[13]) == 0);
    state.pc = 0x060D80FAu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060D80F2u : 0x060D80FCu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D80FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060D81C8u);
    state.r[3] = mem.read32(0x060D81CCu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060D8104u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8104(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060D81D0u);
    state.r[2] = 0;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.r[7] = 7;
    state.r[6] = 70;
    const uint32_t branch_reg = state.r[14];
    state.r[5] = 16;
    state.pr = 0x060D8112u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8112(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.r[4] = mem.read32(0x060D81D4u);
    state.r[7] = 7;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[6] = 80;
    const uint32_t branch_reg = state.r[14];
    state.r[5] = 16;
    state.pr = 0x060D8120u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8120(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060D81C0u);
    state.r[2] = 0;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.r[7] = 7;
    state.r[6] = 90;
    const uint32_t branch_reg = state.r[14];
    state.r[5] = 16;
    state.pr = 0x060D812Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D812E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (12));
    state.pc = 0x060D8130u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8130(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060D81D8u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = state.get_t() ? 0x060D8130u : 0x060D8138u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8138(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x060D81D8u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060D8138u : 0x060D8140u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8140(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x060D81DCu);
    state.r[7] = 0;
    state.r[3] = mem.read32(0x060D81E0u);
    state.r[6] = state.r[7];
    state.r[5] = state.r[7];
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 1;
    state.pr = 0x060D814Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D814E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = 64;
    mem.write32(state.r[13], state.r[0]);
    state.pc = 0x060D8152u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8152(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    // nop
    state.pr = 0x060D8156u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8156(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.set_t((state.r[0] & state.r[10]) == 0);
    state.pc = state.get_t() ? 0x060D8152u : 0x060D815Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D815C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060D81E4u);
    state.r[3] = 0;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[7] = 7;
    state.r[6] = 100;
    const uint32_t branch_reg = state.r[14];
    state.r[5] = 16;
    state.pr = 0x060D816Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D816A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.r[8] = mem.read32(0x060D81E8u);
    state.r[9] = 30;
    state.r[10] = state.r[9];
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(state.r[10]) + (114));
    state.r[12] = 2;
    state.pc = 0x060D8176u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8176(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060D81ECu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060D817Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D817C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[12]));
    const bool branch_taken = state.get_t();
    mem.write32(state.r[13], state.r[0]);
    state.pc = branch_taken ? 0x060D81FEu : 0x060D8182u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8182(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 100;
    const uint32_t branch_reg = state.r[11];
    state.r[4] = state.r[10];
    state.pr = 0x060D8188u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8188(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[13]);
    state.r[4] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[4]));
    const uint32_t branch_reg = state.r[8];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pr = 0x060D8190u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8190(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060D81F0u);
    mem.write32(state.r[3], state.r[9]);
    state.pc = 0x060D8194u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8194(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060D81F0u);
    // nop
    state.pc = 0x060D81F4u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D81F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[2]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060D8194u : 0x060D81FAu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D81FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060D8176u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D81FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    state.r[4] = mem.read32(0x060D8328u);
    state.r[7] = 7;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.r[6] = 100;
    const uint32_t branch_reg = state.r[14];
    state.r[5] = 16;
    state.pr = 0x060D820Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D820C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060D832Cu);
    state.r[3] = 0;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[7] = 7;
    state.r[6] = 110;
    const uint32_t branch_reg = state.r[14];
    state.r[5] = 16;
    state.pr = 0x060D821Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D821A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.r[5] = mem.read32(0x060D8330u);
    state.r[2] = mem.read32(0x060D8334u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 2;
    state.pr = 0x060D8224u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8224(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060D8228u;
    state.pc = 0x060D87B8u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8228(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060D8338u);
    mem.write32(state.r[2], state.r[12]);
    state.pc = 0x060D822Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D822C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060D8338u);
    state.r[0] = mem.read32(state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060D822Cu : 0x060D8234u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D8234(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060D831Cu))));
    state.r[0] = state.sr;
    state.r[0] &= state.r[1];
    state.r[0] |= 0xf0u;
    state.sr = state.r[0] & 0x000003F3u;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[3] = mem.read32(0x060D833Cu);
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
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D9594(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D9596(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.pc = 0x060D95A6u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D95A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 8;
    state.pc = 0x060D95A8u;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D95A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_set07_060D95AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[0] <<= 16;
    state.r[2] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_set07_s0(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x060D8000u: bb_set07_060D8000(cpu, mem); return 1u;
        case 0x060D8002u: bb_set07_060D8002(cpu, mem); return 1u;
        case 0x060D8004u: bb_set07_060D8004(cpu, mem); return 1u;
        case 0x060D8006u: bb_set07_060D8006(cpu, mem); return 1u;
        case 0x060D8008u: bb_set07_060D8008(cpu, mem); return 2u;
        case 0x060D800Au: bb_set07_060D800A(cpu, mem); return 1u;
        case 0x060D800Cu: bb_set07_060D800C(cpu, mem); return 1u;
        case 0x060D800Eu: bb_set07_060D800E(cpu, mem); return 1u;
        case 0x060D8010u: bb_set07_060D8010(cpu, mem); return 1u;
        case 0x060D8012u: bb_set07_060D8012(cpu, mem); return 1u;
        case 0x060D8014u: bb_set07_060D8014(cpu, mem); return 1u;
        case 0x060D8016u: bb_set07_060D8016(cpu, mem); return 1u;
        case 0x060D8018u: bb_set07_060D8018(cpu, mem); return 1u;
        case 0x060D801Au: bb_set07_060D801A(cpu, mem); return 1u;
        case 0x060D801Cu: bb_set07_060D801C(cpu, mem); return 1u;
        case 0x060D801Eu: bb_set07_060D801E(cpu, mem); return 1u;
        case 0x060D8020u: bb_set07_060D8020(cpu, mem); return 2u;
        case 0x060D8022u: bb_set07_060D8022(cpu, mem); return 1u;
        case 0x060D8024u: bb_set07_060D8024(cpu, mem); return 1u;
        case 0x060D8026u: bb_set07_060D8026(cpu, mem); return 1u;
        case 0x060D8028u: bb_set07_060D8028(cpu, mem); return 1u;
        case 0x060D802Au: bb_set07_060D802A(cpu, mem); return 1u;
        case 0x060D802Cu: bb_set07_060D802C(cpu, mem); return 1u;
        case 0x060D802Eu: bb_set07_060D802E(cpu, mem); return 1u;
        case 0x060D8030u: bb_set07_060D8030(cpu, mem); return 1u;
        case 0x060D8032u: bb_set07_060D8032(cpu, mem); return 1u;
        case 0x060D8034u: bb_set07_060D8034(cpu, mem); return 1u;
        case 0x060D8036u: bb_set07_060D8036(cpu, mem); return 1u;
        case 0x060D8038u: bb_set07_060D8038(cpu, mem); return 1u;
        case 0x060D803Au: bb_set07_060D803A(cpu, mem); return 1u;
        case 0x060D803Cu: bb_set07_060D803C(cpu, mem); return 2u;
        case 0x060D803Eu: bb_set07_060D803E(cpu, mem); return 1u;
        case 0x060D8040u: bb_set07_060D8040(cpu, mem); return 3u;
        case 0x060D8084u: bb_set07_060D8084(cpu, mem); return 1u;
        case 0x060D8086u: bb_set07_060D8086(cpu, mem); return 1u;
        case 0x060D8088u: bb_set07_060D8088(cpu, mem); return 1u;
        case 0x060D808Au: bb_set07_060D808A(cpu, mem); return 1u;
        case 0x060D808Cu: bb_set07_060D808C(cpu, mem); return 1u;
        case 0x060D808Eu: bb_set07_060D808E(cpu, mem); return 1u;
        case 0x060D8090u: bb_set07_060D8090(cpu, mem); return 1u;
        case 0x060D8092u: bb_set07_060D8092(cpu, mem); return 1u;
        case 0x060D8094u: bb_set07_060D8094(cpu, mem); return 1u;
        case 0x060D8096u: bb_set07_060D8096(cpu, mem); return 1u;
        case 0x060D8098u: bb_set07_060D8098(cpu, mem); return 1u;
        case 0x060D809Au: bb_set07_060D809A(cpu, mem); return 1u;
        case 0x060D809Cu: bb_set07_060D809C(cpu, mem); return 1u;
        case 0x060D809Eu: bb_set07_060D809E(cpu, mem); return 1u;
        case 0x060D80A0u: bb_set07_060D80A0(cpu, mem); return 1u;
        case 0x060D80A2u: bb_set07_060D80A2(cpu, mem); return 2u;
        case 0x060D80A4u: bb_set07_060D80A4(cpu, mem); return 1u;
        case 0x060D80A6u: bb_set07_060D80A6(cpu, mem); return 2u;
        case 0x060D80A8u: bb_set07_060D80A8(cpu, mem); return 1u;
        case 0x060D80AAu: bb_set07_060D80AA(cpu, mem); return 1u;
        case 0x060D80ACu: bb_set07_060D80AC(cpu, mem); return 1u;
        case 0x060D80AEu: bb_set07_060D80AE(cpu, mem); return 1u;
        case 0x060D80B0u: bb_set07_060D80B0(cpu, mem); return 1u;
        case 0x060D80B2u: bb_set07_060D80B2(cpu, mem); return 1u;
        case 0x060D80B4u: bb_set07_060D80B4(cpu, mem); return 1u;
        case 0x060D80B6u: bb_set07_060D80B6(cpu, mem); return 1u;
        case 0x060D80B8u: bb_set07_060D80B8(cpu, mem); return 1u;
        case 0x060D80BAu: bb_set07_060D80BA(cpu, mem); return 2u;
        case 0x060D80BCu: bb_set07_060D80BC(cpu, mem); return 1u;
        case 0x060D80BEu: bb_set07_060D80BE(cpu, mem); return 1u;
        case 0x060D80C0u: bb_set07_060D80C0(cpu, mem); return 1u;
        case 0x060D80C2u: bb_set07_060D80C2(cpu, mem); return 1u;
        case 0x060D80C4u: bb_set07_060D80C4(cpu, mem); return 1u;
        case 0x060D80C6u: bb_set07_060D80C6(cpu, mem); return 3u;
        case 0x060D80CCu: bb_set07_060D80CC(cpu, mem); return 1u;
        case 0x060D80CEu: bb_set07_060D80CE(cpu, mem); return 1u;
        case 0x060D80D0u: bb_set07_060D80D0(cpu, mem); return 1u;
        case 0x060D80D2u: bb_set07_060D80D2(cpu, mem); return 1u;
        case 0x060D80D4u: bb_set07_060D80D4(cpu, mem); return 1u;
        case 0x060D80D6u: bb_set07_060D80D6(cpu, mem); return 1u;
        case 0x060D80D8u: bb_set07_060D80D8(cpu, mem); return 2u;
        case 0x060D80DAu: bb_set07_060D80DA(cpu, mem); return 1u;
        case 0x060D80DCu: bb_set07_060D80DC(cpu, mem); return 1u;
        case 0x060D80DEu: bb_set07_060D80DE(cpu, mem); return 1u;
        case 0x060D80E0u: bb_set07_060D80E0(cpu, mem); return 1u;
        case 0x060D80E2u: bb_set07_060D80E2(cpu, mem); return 1u;
        case 0x060D80E4u: bb_set07_060D80E4(cpu, mem); return 1u;
        case 0x060D80E6u: bb_set07_060D80E6(cpu, mem); return 2u;
        case 0x060D80E8u: bb_set07_060D80E8(cpu, mem); return 1u;
        case 0x060D80EAu: bb_set07_060D80EA(cpu, mem); return 2u;
        case 0x060D80ECu: bb_set07_060D80EC(cpu, mem); return 1u;
        case 0x060D80EEu: bb_set07_060D80EE(cpu, mem); return 1u;
        case 0x060D80F0u: bb_set07_060D80F0(cpu, mem); return 1u;
        case 0x060D80F2u: bb_set07_060D80F2(cpu, mem); return 2u;
        case 0x060D80F4u: bb_set07_060D80F4(cpu, mem); return 1u;
        case 0x060D80F6u: bb_set07_060D80F6(cpu, mem); return 1u;
        case 0x060D80F8u: bb_set07_060D80F8(cpu, mem); return 1u;
        case 0x060D80FAu: bb_set07_060D80FA(cpu, mem); return 1u;
        case 0x060D80FCu: bb_set07_060D80FC(cpu, mem); return 4u;
        case 0x060D8104u: bb_set07_060D8104(cpu, mem); return 7u;
        case 0x060D8112u: bb_set07_060D8112(cpu, mem); return 7u;
        case 0x060D8120u: bb_set07_060D8120(cpu, mem); return 7u;
        case 0x060D812Eu: bb_set07_060D812E(cpu, mem); return 1u;
        case 0x060D8130u: bb_set07_060D8130(cpu, mem); return 4u;
        case 0x060D8138u: bb_set07_060D8138(cpu, mem); return 4u;
        case 0x060D8140u: bb_set07_060D8140(cpu, mem); return 7u;
        case 0x060D814Eu: bb_set07_060D814E(cpu, mem); return 2u;
        case 0x060D8152u: bb_set07_060D8152(cpu, mem); return 2u;
        case 0x060D8156u: bb_set07_060D8156(cpu, mem); return 3u;
        case 0x060D815Cu: bb_set07_060D815C(cpu, mem); return 7u;
        case 0x060D816Au: bb_set07_060D816A(cpu, mem); return 6u;
        case 0x060D8176u: bb_set07_060D8176(cpu, mem); return 3u;
        case 0x060D817Cu: bb_set07_060D817C(cpu, mem); return 3u;
        case 0x060D8182u: bb_set07_060D8182(cpu, mem); return 3u;
        case 0x060D8188u: bb_set07_060D8188(cpu, mem); return 4u;
        case 0x060D8190u: bb_set07_060D8190(cpu, mem); return 2u;
        case 0x060D8194u: bb_set07_060D8194(cpu, mem); return 3u;
        case 0x060D81F4u: bb_set07_060D81F4(cpu, mem); return 3u;
        case 0x060D81FAu: bb_set07_060D81FA(cpu, mem); return 2u;
        case 0x060D81FEu: bb_set07_060D81FE(cpu, mem); return 7u;
        case 0x060D820Cu: bb_set07_060D820C(cpu, mem); return 7u;
        case 0x060D821Au: bb_set07_060D821A(cpu, mem); return 5u;
        case 0x060D8224u: bb_set07_060D8224(cpu, mem); return 2u;
        case 0x060D8228u: bb_set07_060D8228(cpu, mem); return 2u;
        case 0x060D822Cu: bb_set07_060D822C(cpu, mem); return 4u;
        case 0x060D8234u: bb_set07_060D8234(cpu, mem); return 15u;
        case 0x060D9594u: bb_set07_060D9594(cpu, mem); return 2u;
        case 0x060D9596u: bb_set07_060D9596(cpu, mem); return 8u;
        case 0x060D95A6u: bb_set07_060D95A6(cpu, mem); return 1u;
        case 0x060D95A8u: bb_set07_060D95A8(cpu, mem); return 2u;
        case 0x060D95AAu: bb_set07_060D95AA(cpu, mem); return 11u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
