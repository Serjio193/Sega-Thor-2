// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_set00_060F90A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = 33;
    state.r[2] = mem.read32(0x060F9170u);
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
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA67C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060FA682u : 0x060FA67Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA67E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = 40;
    state.pr = 0x060FA682u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA682(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060FA754u))));
    const uint32_t branch_reg = state.r[12];
    // nop
    state.pr = 0x060FA688u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA688(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060FA690u : 0x060FA68Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA68C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = 45;
    state.pr = 0x060FA690u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA690(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = 30;
    state.pr = 0x060FA694u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA694(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060FA760u);
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060FA69Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA69A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060FA756u))));
    const uint32_t branch_reg = state.r[12];
    // nop
    state.pr = 0x060FA6A0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060FA6AEu : 0x060FA6A4u;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = 20;
    state.pr = 0x060FA6A8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060FA764u);
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060FA6AEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060FA758u))));
    const uint32_t branch_reg = state.r[12];
    // nop
    state.pr = 0x060FA6B4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060FA6C2u : 0x060FA6B8u;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = 21;
    state.pr = 0x060FA6BCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060FA768u);
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060FA6C2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060FA75Au))));
    const uint32_t branch_reg = state.r[12];
    // nop
    state.pr = 0x060FA6C8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060FA6D6u : 0x060FA6CCu;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = 22;
    state.pr = 0x060FA6D0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060FA76Cu);
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060FA6D6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060FA75Cu))));
    const uint32_t branch_reg = state.r[12];
    // nop
    state.pr = 0x060FA6DCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060FA6EAu : 0x060FA6E0u;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = 23;
    state.pr = 0x060FA6E4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060FA770u);
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060FA6EAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060FA75Eu))));
    const uint32_t branch_reg = state.r[12];
    // nop
    state.pr = 0x060FA6F0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060FA6FEu : 0x060FA6F4u;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = 24;
    state.pr = 0x060FA6F8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060FA774u);
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x060FA6FEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA6FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    state.r[4] = 20;
    state.pr = 0x060FA702u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA702(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060FA72Au : 0x060FA706u;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA706(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    state.r[4] = 21;
    state.pr = 0x060FA70Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA70A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060FA72Au : 0x060FA70Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA70E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    state.r[4] = 22;
    state.pr = 0x060FA712u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA712(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060FA72Au : 0x060FA716u;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA716(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    state.r[4] = 23;
    state.pr = 0x060FA71Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA71A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060FA72Au : 0x060FA71Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA71E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    state.r[4] = 24;
    state.pr = 0x060FA722u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA722(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060FA72Au : 0x060FA726u;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA726(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = 25;
    state.pr = 0x060FA72Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA72A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[10];
    // nop
    state.pr = 0x060FA72Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA72E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > 0);
    state.pc = (!state.get_t()) ? 0x060FA72Au : 0x060FA732u;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA732(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060FA778u);
    state.r[3] = mem.read32(0x060FA77Cu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060FA73Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA73A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = 50;
    state.pr = 0x060FA73Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA73E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060FA746u : 0x060FA742u;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA742(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060FAABAu;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA746(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = 34;
    state.pr = 0x060FA74Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA74A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = 35;
    state.pr = 0x060FA74Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FA74E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060FAABAu;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FAABA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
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
void bb_set00_060FAB4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060FABC8u))));
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060FABCAu))));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060FABCCu))));
    state.r[2] = mem.read32(0x060FABFCu);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 0;
    state.pr = 0x060FAB58u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FAB58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = branch_taken ? 0x060FAB6Eu : 0x060FAB5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FAB5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060FABCEu))));
    state.r[3] = mem.read32(0x060FAC00u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060FAB66u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FAB66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 10;
    state.r[2] = mem.read32(0x060FAC04u);
    const uint32_t branch_reg = state.r[2];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FAB6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FAECC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060FAEF6u))));
    mem.write32(state.r[14], state.r[3]);
    state.pc = 0x060FAEDCu;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FAED2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = mem.read32(state.r[14]);
    state.pr = 0x060FAED6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FAED6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write32(state.r[14], state.r[3]);
    state.pc = 0x060FAEDCu;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FAEDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[13]));
    state.pc = state.get_t() ? 0x060FAED2u : 0x060FAEE2u;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FAEE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060FB0C8u;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FB0C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
void bb_set00_060FB1C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[1] = state.r[15];
    state.r[3] = mem.read32(0x060FB388u);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (6));
    state.r[0] = mem.read32(state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    const uint32_t branch_reg = state.r[0];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.pr = 0x060FB1D8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set00_060FB1D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_set00_s0(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x060F90A4u: bb_set00_060F90A4(cpu, mem); return 10u;
        case 0x060FA67Cu: bb_set00_060FA67C(cpu, mem); return 1u;
        case 0x060FA67Eu: bb_set00_060FA67E(cpu, mem); return 2u;
        case 0x060FA682u: bb_set00_060FA682(cpu, mem); return 3u;
        case 0x060FA688u: bb_set00_060FA688(cpu, mem); return 2u;
        case 0x060FA68Cu: bb_set00_060FA68C(cpu, mem); return 2u;
        case 0x060FA690u: bb_set00_060FA690(cpu, mem); return 2u;
        case 0x060FA694u: bb_set00_060FA694(cpu, mem); return 3u;
        case 0x060FA69Au: bb_set00_060FA69A(cpu, mem); return 3u;
        case 0x060FA6A0u: bb_set00_060FA6A0(cpu, mem); return 2u;
        case 0x060FA6A4u: bb_set00_060FA6A4(cpu, mem); return 2u;
        case 0x060FA6A8u: bb_set00_060FA6A8(cpu, mem); return 3u;
        case 0x060FA6AEu: bb_set00_060FA6AE(cpu, mem); return 3u;
        case 0x060FA6B4u: bb_set00_060FA6B4(cpu, mem); return 2u;
        case 0x060FA6B8u: bb_set00_060FA6B8(cpu, mem); return 2u;
        case 0x060FA6BCu: bb_set00_060FA6BC(cpu, mem); return 3u;
        case 0x060FA6C2u: bb_set00_060FA6C2(cpu, mem); return 3u;
        case 0x060FA6C8u: bb_set00_060FA6C8(cpu, mem); return 2u;
        case 0x060FA6CCu: bb_set00_060FA6CC(cpu, mem); return 2u;
        case 0x060FA6D0u: bb_set00_060FA6D0(cpu, mem); return 3u;
        case 0x060FA6D6u: bb_set00_060FA6D6(cpu, mem); return 3u;
        case 0x060FA6DCu: bb_set00_060FA6DC(cpu, mem); return 2u;
        case 0x060FA6E0u: bb_set00_060FA6E0(cpu, mem); return 2u;
        case 0x060FA6E4u: bb_set00_060FA6E4(cpu, mem); return 3u;
        case 0x060FA6EAu: bb_set00_060FA6EA(cpu, mem); return 3u;
        case 0x060FA6F0u: bb_set00_060FA6F0(cpu, mem); return 2u;
        case 0x060FA6F4u: bb_set00_060FA6F4(cpu, mem); return 2u;
        case 0x060FA6F8u: bb_set00_060FA6F8(cpu, mem); return 3u;
        case 0x060FA6FEu: bb_set00_060FA6FE(cpu, mem); return 2u;
        case 0x060FA702u: bb_set00_060FA702(cpu, mem); return 2u;
        case 0x060FA706u: bb_set00_060FA706(cpu, mem); return 2u;
        case 0x060FA70Au: bb_set00_060FA70A(cpu, mem); return 2u;
        case 0x060FA70Eu: bb_set00_060FA70E(cpu, mem); return 2u;
        case 0x060FA712u: bb_set00_060FA712(cpu, mem); return 2u;
        case 0x060FA716u: bb_set00_060FA716(cpu, mem); return 2u;
        case 0x060FA71Au: bb_set00_060FA71A(cpu, mem); return 2u;
        case 0x060FA71Eu: bb_set00_060FA71E(cpu, mem); return 2u;
        case 0x060FA722u: bb_set00_060FA722(cpu, mem); return 2u;
        case 0x060FA726u: bb_set00_060FA726(cpu, mem); return 2u;
        case 0x060FA72Au: bb_set00_060FA72A(cpu, mem); return 2u;
        case 0x060FA72Eu: bb_set00_060FA72E(cpu, mem); return 2u;
        case 0x060FA732u: bb_set00_060FA732(cpu, mem); return 4u;
        case 0x060FA73Au: bb_set00_060FA73A(cpu, mem); return 2u;
        case 0x060FA73Eu: bb_set00_060FA73E(cpu, mem); return 2u;
        case 0x060FA742u: bb_set00_060FA742(cpu, mem); return 2u;
        case 0x060FA746u: bb_set00_060FA746(cpu, mem); return 2u;
        case 0x060FA74Au: bb_set00_060FA74A(cpu, mem); return 2u;
        case 0x060FA74Eu: bb_set00_060FA74E(cpu, mem); return 2u;
        case 0x060FAABAu: bb_set00_060FAABA(cpu, mem); return 10u;
        case 0x060FAB4Cu: bb_set00_060FAB4C(cpu, mem); return 6u;
        case 0x060FAB58u: bb_set00_060FAB58(cpu, mem); return 3u;
        case 0x060FAB5Eu: bb_set00_060FAB5E(cpu, mem); return 4u;
        case 0x060FAB66u: bb_set00_060FAB66(cpu, mem); return 4u;
        case 0x060FAB6Eu: bb_set00_060FAB6E(cpu, mem); return 3u;
        case 0x060FAECCu: bb_set00_060FAECC(cpu, mem); return 3u;
        case 0x060FAED2u: bb_set00_060FAED2(cpu, mem); return 2u;
        case 0x060FAED6u: bb_set00_060FAED6(cpu, mem); return 3u;
        case 0x060FAEDCu: bb_set00_060FAEDC(cpu, mem); return 3u;
        case 0x060FAEE2u: bb_set00_060FAEE2(cpu, mem); return 2u;
        case 0x060FB0C8u: bb_set00_060FB0C8(cpu, mem); return 9u;
        case 0x060FB1C8u: bb_set00_060FB1C8(cpu, mem); return 8u;
        case 0x060FB1D8u: bb_set00_060FB1D8(cpu, mem); return 4u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
