// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_set06_060F87CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.pc = 0x060F87CCu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x060F87CEu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x060F87D0u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x060F87D2u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x060F87D4u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x060F87D6u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x060F87D8u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x060F87DAu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x060F8880u);
    state.pc = 0x060F87DCu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x060F887Cu);
    state.pc = 0x060F87DEu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x060F8884u);
    state.pc = 0x060F87E0u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060F87F2u : 0x060F87E2u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x060F87E4u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060F880Eu : 0x060F87E6u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x060F87E8u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060F87EEu : 0x060F87EAu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F8948u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F87EEu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F8A36u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060F8888u);
    state.pc = 0x060F87F4u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060F888Cu);
    state.pc = 0x060F87F6u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060F87FAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F87FAu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x060F8890u);
    state.pc = 0x060F87FCu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060F8894u);
    state.pc = 0x060F87FEu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F87FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060F8800u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8800(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060F8898u);
    state.pc = 0x060F8802u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8802(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060F8804u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8804(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060F8806u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8806(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060F8808u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8808(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060F880Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F880A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F880C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060F880Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F880E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F886Eu))));
    state.pc = 0x060F8810u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8810(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x060F8814u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8812(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F8814u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8814(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060F8816u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8816(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060F8828u : 0x060F8818u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8818(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8870u))));
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x060F881Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F881E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060F8828u : 0x060F8822u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8822(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8872u))));
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060F8828u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8828(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x060F889Cu);
    state.pc = 0x060F882Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F882A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x060F88A0u);
    state.pc = 0x060F882Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F882C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8874u))));
    state.pc = 0x060F882Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F882E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x060F8832u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8830(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F8832u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8832(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060F8834u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8834(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060F8848u : 0x060F8836u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8836(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060F88A4u);
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060F883Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F883C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060F8840u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8840(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > 0);
    state.pc = (!state.get_t()) ? 0x060F883Cu : 0x060F8844u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8844(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F891Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8848(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F886Eu))));
    state.pc = 0x060F884Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F884A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x060F884Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F884C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F884Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F884E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060F8850u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8850(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060F88A8u : 0x060F8852u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8852(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8870u))));
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x060F8858u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8858(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060F891Au : 0x060F885Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F885C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060F88A4u);
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060F8862u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8862(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060F8866u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8866(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > 0);
    state.pc = (!state.get_t()) ? 0x060F8862u : 0x060F886Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F886A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F891Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8972u))));
    state.pc = 0x060F88AAu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x060F88AEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F88AEu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060F88B0u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060F88C4u : 0x060F88B2u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060F8980u);
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060F88B8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060F88BCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > 0);
    state.pc = (!state.get_t()) ? 0x060F88B8u : 0x060F88C0u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F891Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8974u))));
    state.pc = 0x060F88C6u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x060F88CAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F88CAu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060F88CCu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060F88E0u : 0x060F88CEu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060F8984u);
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060F88D4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060F88D8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > 0);
    state.pc = (!state.get_t()) ? 0x060F88D4u : 0x060F88DCu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F891Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8976u))));
    state.pc = 0x060F88E2u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x060F88E6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F88E6u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060F88E8u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060F890Cu : 0x060F88EAu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060F8984u);
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060F88F0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060F88F4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > 0);
    state.pc = (!state.get_t()) ? 0x060F88F0u : 0x060F88F8u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = 10;
    state.pr = 0x060F88FCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F88FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = 12;
    state.pr = 0x060F8900u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8900(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060F8988u);
    state.r[5] = 90;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 0;
    state.pr = 0x060F8908u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8908(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F891Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F890C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060F898Cu);
    state.pc = 0x060F890Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F890E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060F8912u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8910(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F8912u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8912(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060F8916u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8914(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F8916u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8916(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > 0);
    state.pc = 0x060F8918u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8918(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060F8912u : 0x060F891Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F891A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8978u))));
    state.pc = 0x060F891Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F891C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x060F8920u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F891E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F8920u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8920(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060F8922u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8922(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060F8928u : 0x060F8924u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8924(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F8A36u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8928(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F897Au))));
    state.pc = 0x060F892Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F892A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x060F892Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F892C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F892Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F892E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060F8930u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8930(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060F8936u : 0x060F8932u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8932(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F8A36u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8934(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F8936u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8936(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060F8990u);
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[3] = mem.read32(0x060F8994u);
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
void bb_set06_060F8948(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F897Cu))));
    state.pc = 0x060F894Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F894A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x060F894Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F894C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F894Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F894E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060F8950u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8950(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060F895Eu : 0x060F8952u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8952(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060F8998u);
    state.pc = 0x060F8954u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8954(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 1;
    state.pr = 0x060F8958u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8956(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x060F8958u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8958(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F897Cu))));
    state.pc = 0x060F895Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F895A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060F895Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F895C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F895Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F895E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(0x060F899Cu);
    state.pc = 0x060F8960u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8960(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060F89A0u);
    state.pc = 0x060F8962u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8962(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x060F8966u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8964(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F8966u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8966(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x060F8968u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8968(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060F89A4u : 0x060F896Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F896A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = 90;
    state.pr = 0x060F896Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F896E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F89A8u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[10];
    state.r[4] = 90;
    state.pr = 0x060F89A8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 90;
    state.pc = 0x060F89A8u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x060F8A80u);
    state.pc = 0x060F89AAu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    state.r[4] = 13;
    state.pr = 0x060F89AEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 13;
    state.pc = 0x060F89AEu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060F89B0u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060F89CCu : 0x060F89B2u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8A7Au))));
    state.pc = 0x060F89B4u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x060F89B8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F89B8u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060F89BAu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060F89DAu : 0x060F89BCu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = 13;
    state.pr = 0x060F89C0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060F8A84u);
    state.r[5] = 20;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 1;
    state.pr = 0x060F89C8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F89DAu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060F8A88u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 1;
    state.pr = 0x060F89D2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060F89DAu : 0x060F89D6u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = 14;
    state.pr = 0x060F89DAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    state.r[4] = 10;
    state.pr = 0x060F89DEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 10;
    state.pc = 0x060F89DEu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060F89E0u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060F8A06u : 0x060F89E2u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    state.r[4] = 14;
    state.pr = 0x060F89E6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060F8A06u : 0x060F89EAu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 11;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[7] = 1;
    state.r[6] = 10;
    state.r[5] = 15;
    state.r[4] = state.r[6];
    state.pr = 0x060F89F8u;
    state.pc = 0x060F80E4u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    const uint32_t branch_reg = state.r[14];
    state.r[4] = 11;
    state.pr = 0x060F89FEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F89FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060F8A06u : 0x060F8A02u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[10];
    state.r[4] = 10;
    state.pr = 0x060F8A06u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    state.r[4] = 12;
    state.pr = 0x060F8A0Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 12;
    state.pc = 0x060F8A0Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060F8A0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060F8A36u : 0x060F8A0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    state.r[4] = 14;
    state.pr = 0x060F8A12u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060F8A36u : 0x060F8A16u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060F8A88u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 0;
    state.pr = 0x060F8A1Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060F8A36u : 0x060F8A20u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8A7Cu))));
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060F8A26u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060F8A8Cu);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 17;
    state.pr = 0x060F8A2Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[10];
    state.r[4] = 12;
    state.pr = 0x060F8A30u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8A7Eu))));
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060F8A36u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060F8A38u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060F8A3Au;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060F8A3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060F8A3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060F8A40u;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_set06_060F8A42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = state.get_t() ? 0x060F8A62u : 0x060F8A52u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_set06_s0(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x060F87CAu: bb_set06_060F87CA(cpu, mem); return 1u;
        case 0x060F87CCu: bb_set06_060F87CC(cpu, mem); return 1u;
        case 0x060F87CEu: bb_set06_060F87CE(cpu, mem); return 1u;
        case 0x060F87D0u: bb_set06_060F87D0(cpu, mem); return 1u;
        case 0x060F87D2u: bb_set06_060F87D2(cpu, mem); return 1u;
        case 0x060F87D4u: bb_set06_060F87D4(cpu, mem); return 1u;
        case 0x060F87D6u: bb_set06_060F87D6(cpu, mem); return 1u;
        case 0x060F87D8u: bb_set06_060F87D8(cpu, mem); return 1u;
        case 0x060F87DAu: bb_set06_060F87DA(cpu, mem); return 1u;
        case 0x060F87DCu: bb_set06_060F87DC(cpu, mem); return 1u;
        case 0x060F87DEu: bb_set06_060F87DE(cpu, mem); return 1u;
        case 0x060F87E0u: bb_set06_060F87E0(cpu, mem); return 1u;
        case 0x060F87E2u: bb_set06_060F87E2(cpu, mem); return 1u;
        case 0x060F87E4u: bb_set06_060F87E4(cpu, mem); return 1u;
        case 0x060F87E6u: bb_set06_060F87E6(cpu, mem); return 1u;
        case 0x060F87E8u: bb_set06_060F87E8(cpu, mem); return 1u;
        case 0x060F87EAu: bb_set06_060F87EA(cpu, mem); return 2u;
        case 0x060F87ECu: bb_set06_060F87EC(cpu, mem); return 1u;
        case 0x060F87EEu: bb_set06_060F87EE(cpu, mem); return 2u;
        case 0x060F87F2u: bb_set06_060F87F2(cpu, mem); return 1u;
        case 0x060F87F4u: bb_set06_060F87F4(cpu, mem); return 1u;
        case 0x060F87F6u: bb_set06_060F87F6(cpu, mem); return 2u;
        case 0x060F87F8u: bb_set06_060F87F8(cpu, mem); return 1u;
        case 0x060F87FAu: bb_set06_060F87FA(cpu, mem); return 1u;
        case 0x060F87FCu: bb_set06_060F87FC(cpu, mem); return 1u;
        case 0x060F87FEu: bb_set06_060F87FE(cpu, mem); return 1u;
        case 0x060F8800u: bb_set06_060F8800(cpu, mem); return 1u;
        case 0x060F8802u: bb_set06_060F8802(cpu, mem); return 1u;
        case 0x060F8804u: bb_set06_060F8804(cpu, mem); return 1u;
        case 0x060F8806u: bb_set06_060F8806(cpu, mem); return 1u;
        case 0x060F8808u: bb_set06_060F8808(cpu, mem); return 1u;
        case 0x060F880Au: bb_set06_060F880A(cpu, mem); return 2u;
        case 0x060F880Cu: bb_set06_060F880C(cpu, mem); return 1u;
        case 0x060F880Eu: bb_set06_060F880E(cpu, mem); return 1u;
        case 0x060F8810u: bb_set06_060F8810(cpu, mem); return 2u;
        case 0x060F8812u: bb_set06_060F8812(cpu, mem); return 1u;
        case 0x060F8814u: bb_set06_060F8814(cpu, mem); return 1u;
        case 0x060F8816u: bb_set06_060F8816(cpu, mem); return 1u;
        case 0x060F8818u: bb_set06_060F8818(cpu, mem); return 3u;
        case 0x060F881Eu: bb_set06_060F881E(cpu, mem); return 2u;
        case 0x060F8822u: bb_set06_060F8822(cpu, mem); return 3u;
        case 0x060F8828u: bb_set06_060F8828(cpu, mem); return 1u;
        case 0x060F882Au: bb_set06_060F882A(cpu, mem); return 1u;
        case 0x060F882Cu: bb_set06_060F882C(cpu, mem); return 1u;
        case 0x060F882Eu: bb_set06_060F882E(cpu, mem); return 2u;
        case 0x060F8830u: bb_set06_060F8830(cpu, mem); return 1u;
        case 0x060F8832u: bb_set06_060F8832(cpu, mem); return 1u;
        case 0x060F8834u: bb_set06_060F8834(cpu, mem); return 1u;
        case 0x060F8836u: bb_set06_060F8836(cpu, mem); return 3u;
        case 0x060F883Cu: bb_set06_060F883C(cpu, mem); return 2u;
        case 0x060F8840u: bb_set06_060F8840(cpu, mem); return 2u;
        case 0x060F8844u: bb_set06_060F8844(cpu, mem); return 2u;
        case 0x060F8848u: bb_set06_060F8848(cpu, mem); return 1u;
        case 0x060F884Au: bb_set06_060F884A(cpu, mem); return 2u;
        case 0x060F884Cu: bb_set06_060F884C(cpu, mem); return 1u;
        case 0x060F884Eu: bb_set06_060F884E(cpu, mem); return 1u;
        case 0x060F8850u: bb_set06_060F8850(cpu, mem); return 1u;
        case 0x060F8852u: bb_set06_060F8852(cpu, mem); return 3u;
        case 0x060F8858u: bb_set06_060F8858(cpu, mem); return 2u;
        case 0x060F885Cu: bb_set06_060F885C(cpu, mem); return 3u;
        case 0x060F8862u: bb_set06_060F8862(cpu, mem); return 2u;
        case 0x060F8866u: bb_set06_060F8866(cpu, mem); return 2u;
        case 0x060F886Au: bb_set06_060F886A(cpu, mem); return 2u;
        case 0x060F88A8u: bb_set06_060F88A8(cpu, mem); return 1u;
        case 0x060F88AAu: bb_set06_060F88AA(cpu, mem); return 2u;
        case 0x060F88ACu: bb_set06_060F88AC(cpu, mem); return 1u;
        case 0x060F88AEu: bb_set06_060F88AE(cpu, mem); return 1u;
        case 0x060F88B0u: bb_set06_060F88B0(cpu, mem); return 1u;
        case 0x060F88B2u: bb_set06_060F88B2(cpu, mem); return 3u;
        case 0x060F88B8u: bb_set06_060F88B8(cpu, mem); return 2u;
        case 0x060F88BCu: bb_set06_060F88BC(cpu, mem); return 2u;
        case 0x060F88C0u: bb_set06_060F88C0(cpu, mem); return 2u;
        case 0x060F88C4u: bb_set06_060F88C4(cpu, mem); return 1u;
        case 0x060F88C6u: bb_set06_060F88C6(cpu, mem); return 2u;
        case 0x060F88C8u: bb_set06_060F88C8(cpu, mem); return 1u;
        case 0x060F88CAu: bb_set06_060F88CA(cpu, mem); return 1u;
        case 0x060F88CCu: bb_set06_060F88CC(cpu, mem); return 1u;
        case 0x060F88CEu: bb_set06_060F88CE(cpu, mem); return 3u;
        case 0x060F88D4u: bb_set06_060F88D4(cpu, mem); return 2u;
        case 0x060F88D8u: bb_set06_060F88D8(cpu, mem); return 2u;
        case 0x060F88DCu: bb_set06_060F88DC(cpu, mem); return 2u;
        case 0x060F88E0u: bb_set06_060F88E0(cpu, mem); return 1u;
        case 0x060F88E2u: bb_set06_060F88E2(cpu, mem); return 2u;
        case 0x060F88E4u: bb_set06_060F88E4(cpu, mem); return 1u;
        case 0x060F88E6u: bb_set06_060F88E6(cpu, mem); return 1u;
        case 0x060F88E8u: bb_set06_060F88E8(cpu, mem); return 1u;
        case 0x060F88EAu: bb_set06_060F88EA(cpu, mem); return 3u;
        case 0x060F88F0u: bb_set06_060F88F0(cpu, mem); return 2u;
        case 0x060F88F4u: bb_set06_060F88F4(cpu, mem); return 2u;
        case 0x060F88F8u: bb_set06_060F88F8(cpu, mem); return 2u;
        case 0x060F88FCu: bb_set06_060F88FC(cpu, mem); return 2u;
        case 0x060F8900u: bb_set06_060F8900(cpu, mem); return 4u;
        case 0x060F8908u: bb_set06_060F8908(cpu, mem); return 2u;
        case 0x060F890Cu: bb_set06_060F890C(cpu, mem); return 1u;
        case 0x060F890Eu: bb_set06_060F890E(cpu, mem); return 2u;
        case 0x060F8910u: bb_set06_060F8910(cpu, mem); return 1u;
        case 0x060F8912u: bb_set06_060F8912(cpu, mem); return 2u;
        case 0x060F8914u: bb_set06_060F8914(cpu, mem); return 1u;
        case 0x060F8916u: bb_set06_060F8916(cpu, mem); return 1u;
        case 0x060F8918u: bb_set06_060F8918(cpu, mem); return 1u;
        case 0x060F891Au: bb_set06_060F891A(cpu, mem); return 1u;
        case 0x060F891Cu: bb_set06_060F891C(cpu, mem); return 2u;
        case 0x060F891Eu: bb_set06_060F891E(cpu, mem); return 1u;
        case 0x060F8920u: bb_set06_060F8920(cpu, mem); return 1u;
        case 0x060F8922u: bb_set06_060F8922(cpu, mem); return 1u;
        case 0x060F8924u: bb_set06_060F8924(cpu, mem); return 2u;
        case 0x060F8928u: bb_set06_060F8928(cpu, mem); return 1u;
        case 0x060F892Au: bb_set06_060F892A(cpu, mem); return 2u;
        case 0x060F892Cu: bb_set06_060F892C(cpu, mem); return 1u;
        case 0x060F892Eu: bb_set06_060F892E(cpu, mem); return 1u;
        case 0x060F8930u: bb_set06_060F8930(cpu, mem); return 1u;
        case 0x060F8932u: bb_set06_060F8932(cpu, mem); return 2u;
        case 0x060F8934u: bb_set06_060F8934(cpu, mem); return 1u;
        case 0x060F8936u: bb_set06_060F8936(cpu, mem); return 9u;
        case 0x060F8948u: bb_set06_060F8948(cpu, mem); return 1u;
        case 0x060F894Au: bb_set06_060F894A(cpu, mem); return 2u;
        case 0x060F894Cu: bb_set06_060F894C(cpu, mem); return 1u;
        case 0x060F894Eu: bb_set06_060F894E(cpu, mem); return 1u;
        case 0x060F8950u: bb_set06_060F8950(cpu, mem); return 1u;
        case 0x060F8952u: bb_set06_060F8952(cpu, mem); return 1u;
        case 0x060F8954u: bb_set06_060F8954(cpu, mem); return 2u;
        case 0x060F8956u: bb_set06_060F8956(cpu, mem); return 1u;
        case 0x060F8958u: bb_set06_060F8958(cpu, mem); return 1u;
        case 0x060F895Au: bb_set06_060F895A(cpu, mem); return 2u;
        case 0x060F895Cu: bb_set06_060F895C(cpu, mem); return 1u;
        case 0x060F895Eu: bb_set06_060F895E(cpu, mem); return 1u;
        case 0x060F8960u: bb_set06_060F8960(cpu, mem); return 1u;
        case 0x060F8962u: bb_set06_060F8962(cpu, mem); return 2u;
        case 0x060F8964u: bb_set06_060F8964(cpu, mem); return 1u;
        case 0x060F8966u: bb_set06_060F8966(cpu, mem); return 1u;
        case 0x060F8968u: bb_set06_060F8968(cpu, mem); return 1u;
        case 0x060F896Au: bb_set06_060F896A(cpu, mem); return 2u;
        case 0x060F896Eu: bb_set06_060F896E(cpu, mem); return 2u;
        case 0x060F89A4u: bb_set06_060F89A4(cpu, mem); return 2u;
        case 0x060F89A6u: bb_set06_060F89A6(cpu, mem); return 1u;
        case 0x060F89A8u: bb_set06_060F89A8(cpu, mem); return 1u;
        case 0x060F89AAu: bb_set06_060F89AA(cpu, mem); return 2u;
        case 0x060F89ACu: bb_set06_060F89AC(cpu, mem); return 1u;
        case 0x060F89AEu: bb_set06_060F89AE(cpu, mem); return 1u;
        case 0x060F89B0u: bb_set06_060F89B0(cpu, mem); return 1u;
        case 0x060F89B2u: bb_set06_060F89B2(cpu, mem); return 1u;
        case 0x060F89B4u: bb_set06_060F89B4(cpu, mem); return 2u;
        case 0x060F89B6u: bb_set06_060F89B6(cpu, mem); return 1u;
        case 0x060F89B8u: bb_set06_060F89B8(cpu, mem); return 1u;
        case 0x060F89BAu: bb_set06_060F89BA(cpu, mem); return 1u;
        case 0x060F89BCu: bb_set06_060F89BC(cpu, mem); return 2u;
        case 0x060F89C0u: bb_set06_060F89C0(cpu, mem); return 4u;
        case 0x060F89C8u: bb_set06_060F89C8(cpu, mem); return 2u;
        case 0x060F89CCu: bb_set06_060F89CC(cpu, mem); return 3u;
        case 0x060F89D2u: bb_set06_060F89D2(cpu, mem); return 2u;
        case 0x060F89D6u: bb_set06_060F89D6(cpu, mem); return 2u;
        case 0x060F89DAu: bb_set06_060F89DA(cpu, mem); return 2u;
        case 0x060F89DCu: bb_set06_060F89DC(cpu, mem); return 1u;
        case 0x060F89DEu: bb_set06_060F89DE(cpu, mem); return 1u;
        case 0x060F89E0u: bb_set06_060F89E0(cpu, mem); return 1u;
        case 0x060F89E2u: bb_set06_060F89E2(cpu, mem); return 2u;
        case 0x060F89E6u: bb_set06_060F89E6(cpu, mem); return 2u;
        case 0x060F89EAu: bb_set06_060F89EA(cpu, mem); return 7u;
        case 0x060F89F8u: bb_set06_060F89F8(cpu, mem); return 3u;
        case 0x060F89FEu: bb_set06_060F89FE(cpu, mem); return 2u;
        case 0x060F8A02u: bb_set06_060F8A02(cpu, mem); return 2u;
        case 0x060F8A06u: bb_set06_060F8A06(cpu, mem); return 2u;
        case 0x060F8A08u: bb_set06_060F8A08(cpu, mem); return 1u;
        case 0x060F8A0Au: bb_set06_060F8A0A(cpu, mem); return 1u;
        case 0x060F8A0Cu: bb_set06_060F8A0C(cpu, mem); return 1u;
        case 0x060F8A0Eu: bb_set06_060F8A0E(cpu, mem); return 2u;
        case 0x060F8A12u: bb_set06_060F8A12(cpu, mem); return 2u;
        case 0x060F8A16u: bb_set06_060F8A16(cpu, mem); return 3u;
        case 0x060F8A1Cu: bb_set06_060F8A1C(cpu, mem); return 2u;
        case 0x060F8A20u: bb_set06_060F8A20(cpu, mem); return 3u;
        case 0x060F8A26u: bb_set06_060F8A26(cpu, mem); return 3u;
        case 0x060F8A2Cu: bb_set06_060F8A2C(cpu, mem); return 2u;
        case 0x060F8A30u: bb_set06_060F8A30(cpu, mem); return 3u;
        case 0x060F8A36u: bb_set06_060F8A36(cpu, mem); return 1u;
        case 0x060F8A38u: bb_set06_060F8A38(cpu, mem); return 1u;
        case 0x060F8A3Au: bb_set06_060F8A3A(cpu, mem); return 1u;
        case 0x060F8A3Cu: bb_set06_060F8A3C(cpu, mem); return 1u;
        case 0x060F8A3Eu: bb_set06_060F8A3E(cpu, mem); return 1u;
        case 0x060F8A40u: bb_set06_060F8A40(cpu, mem); return 2u;
        case 0x060F8A42u: bb_set06_060F8A42(cpu, mem); return 8u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
