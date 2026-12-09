// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0600B7B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(0x0600B918u);
    state.pc = 0x0600B7B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[12]);
    state.pc = 0x0600B7B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[2] + 20);
    state.pc = 0x0600B7B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600B7B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B838u : 0x0600B7BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[12]);
    state.pc = 0x0600B7BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600B91Cu);
    state.pc = 0x0600B7BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0]);
    state.pc = 0x0600B7C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[3] + 20);
    state.pc = 0x0600B7C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600B7C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B838u : 0x0600B7C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[12]);
    state.pc = 0x0600B7C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600B91Cu);
    state.pc = 0x0600B7CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3] + 20);
    state.pc = 0x0600B7CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600B908u);
    state.pc = 0x0600B7CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x0600B7D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1], state.r[2]);
    state.pc = 0x0600B7D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[10];
    state.pc = 0x0600B7D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[9], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0600B7D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[6]);
    state.pc = 0x0600B7D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[1]);
    state.pc = 0x0600B7DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B8F8u);
    state.pc = 0x0600B7DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B8FCu);
    state.pc = 0x0600B7DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x0600B7E2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[3]);
    state.pc = 0x0600B7E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 99;
    state.pc = 0x0600B7E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600B920u);
    state.pc = 0x0600B7E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[9], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0600B7E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 4);
    state.pc = 0x0600B7EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B924u);
    state.pc = 0x0600B7ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600B7F0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B7F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x0600B7F4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B7F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0600B7F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B7F0u : 0x0600B7F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B928u);
    state.pc = 0x0600B7FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0600B7FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600B7FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B7FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600B7F8u : 0x0600B800u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B800(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x0600B802u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B802(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600B804u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B804(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B818u : 0x0600B806u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B806(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600B808u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B808(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x0600B80Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B80A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B80Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B80C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0600B80Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B80E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B808u : 0x0600B810u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B810(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600B908u);
    state.pc = 0x0600B812u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B812(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600B92Cu);
    state.pc = 0x0600B814u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B814(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[8];
    state.r[5] = state.r[10];
    state.pr = 0x0600B818u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B816(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[10];
    state.pc = 0x0600B818u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B818(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B930u);
    state.pc = 0x0600B81Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B81A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[10];
    state.pc = 0x0600B81Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B81C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B924u);
    state.pc = 0x0600B81Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B81E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x0600B822u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B820(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[3]);
    state.pc = 0x0600B822u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B822(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x0600B826u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B824(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B826u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B826(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0600B828u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B828(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B822u : 0x0600B82Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B82A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B910u);
    state.pc = 0x0600B82Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B82C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600B934u);
    state.pc = 0x0600B82Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B82E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[2]);
    state.pc = 0x0600B830u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B830(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[8];
    state.r[5] = state.r[10];
    state.pr = 0x0600B834u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B832(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[10];
    state.pc = 0x0600B834u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B834(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B914u);
    state.pc = 0x0600B836u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B836(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x0600B838u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B838(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B928u);
    state.pc = 0x0600B83Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B83A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x0600B83Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B83C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600B83Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B83E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600B838u : 0x0600B840u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B840(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x0600B842u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B842(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600B844u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B844(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B856u : 0x0600B846u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B846(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x0600B84Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B84A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0600B846u : 0x0600B84Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B84E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600B908u);
    state.r[4] = mem.read32(0x0600B92Cu);
    const uint32_t branch_reg = state.r[8];
    state.r[5] = state.r[10];
    state.pr = 0x0600B856u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B856(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600B938u);
    state.pc = 0x0600B858u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B858(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[12]);
    state.pc = 0x0600B85Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B85A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[2] + 28);
    state.pc = 0x0600B85Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B85C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600B85Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B85E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B950u : 0x0600B860u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B860(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B93Cu);
    state.pc = 0x0600B862u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B862(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x0600B864u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B864(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x0600B866u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B866(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[12]);
    state.pc = 0x0600B868u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B868(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600B940u);
    state.pc = 0x0600B86Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B86A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[0]);
    state.pc = 0x0600B86Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B86C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[2] + 28);
    state.pc = 0x0600B86Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B86E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600B870u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B870(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600B876u : 0x0600B872u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B872(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B976u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B876(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[10];
    state.pc = 0x0600B878u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B878(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[12]);
    state.pc = 0x0600B87Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B87A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[2] + 28);
    state.pc = 0x0600B87Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B87C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600B940u);
    state.pc = 0x0600B87Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B87E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 3;
    state.pc = 0x0600B880u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B880(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0], state.r[1]);
    state.pc = 0x0600B882u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B882(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[9], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0600B884u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B884(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[0]);
    state.pc = 0x0600B886u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B886(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600B8F8u);
    state.pc = 0x0600B888u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B888(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B8FCu);
    state.pc = 0x0600B88Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B88A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[1]);
    state.pr = 0x0600B88Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B88C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[1]);
    state.pc = 0x0600B88Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B88E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 99;
    state.pc = 0x0600B890u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B890(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[9], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0600B892u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B892(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x0600B896u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B894(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B896u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B896(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0600B898u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B898(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B892u : 0x0600B89Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B89A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(0x0600B944u);
    state.pc = 0x0600B89Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B89C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B924u);
    state.pc = 0x0600B89Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B89E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x0600B8A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[10];
    state.pr = 0x0600B8A4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[10];
    state.pc = 0x0600B8A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B910u);
    state.pc = 0x0600B8A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[3]);
    state.pc = 0x0600B8A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600B948u);
    state.pc = 0x0600B8AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[8];
    state.r[5] = state.r[9];
    state.pr = 0x0600B8AEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x0600B8AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    // nop
    state.pr = 0x0600B8B2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600B8B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0600B8B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B8AEu : 0x0600B8B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x0600B8B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600B930u);
    state.pc = 0x0600B8BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B924u);
    state.pc = 0x0600B8BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[2]);
    state.pr = 0x0600B8C0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[2]);
    state.pc = 0x0600B8C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600B910u);
    state.pc = 0x0600B8C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[1]);
    state.pc = 0x0600B8C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600B94Cu);
    state.pc = 0x0600B8C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[8];
    state.r[5] = state.r[9];
    state.pr = 0x0600B8CAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x0600B8CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600B914u);
    state.pc = 0x0600B8CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x0600B976u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B8CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x0600B8D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B950(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600BA54u);
    state.pc = 0x0600B952u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B952(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600B954u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B954(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600B956u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B956(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BA58u);
    state.pc = 0x0600B958u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B958(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[3]);
    state.pc = 0x0600B95Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B95A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600B95Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B95C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B976u : 0x0600B95Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B95E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BA58u);
    state.pc = 0x0600B960u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B960(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600BA48u))));
    state.pc = 0x0600B962u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B962(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[14]);
    state.pc = 0x0600B964u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B964(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600BA5Cu);
    state.pc = 0x0600B966u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B966(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600BA60u);
    state.pc = 0x0600B968u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B968(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[6] = state.r[14];
    state.pr = 0x0600B96Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B96A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[14];
    state.pc = 0x0600B96Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B96C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600BA64u);
    state.pc = 0x0600B96Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B96E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[14];
    state.pc = 0x0600B970u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B970(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BA60u);
    state.pc = 0x0600B972u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B972(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[5] = 8;
    state.pr = 0x0600B976u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B974(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 8;
    state.pc = 0x0600B976u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B976(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600BA68u);
    state.pc = 0x0600B978u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B978(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600BA6Cu);
    state.pc = 0x0600B97Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B97A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[12]);
    state.pc = 0x0600B97Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B97C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[4] + 4);
    state.pr = 0x0600B980u;
    state.pc = 0x0600BD82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B97E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[4] + 4);
    state.pc = 0x0600B980u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B980(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600BA70u);
    state.pc = 0x0600B982u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B982(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600BA74u);
    state.pc = 0x0600B984u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B984(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[12]);
    state.pc = 0x0600B986u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B986(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[4] + 8);
    state.pr = 0x0600B98Au;
    state.pc = 0x0600BD82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B988(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[4] + 8);
    state.pc = 0x0600B98Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B98A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600BA78u);
    state.pc = 0x0600B98Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B98C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600BA7Cu);
    state.pc = 0x0600B98Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B98E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[12]);
    state.pc = 0x0600B990u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B990(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[4] + 12);
    state.pr = 0x0600B994u;
    state.pc = 0x0600BD82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B992(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[4] + 12);
    state.pc = 0x0600B994u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B994(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600BA80u);
    state.pc = 0x0600B996u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B996(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600BA84u);
    state.pc = 0x0600B998u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B998(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[12]);
    state.pc = 0x0600B99Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B99A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[4] + 16);
    state.pr = 0x0600B99Eu;
    state.pc = 0x0600BD82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B99C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[4] + 16);
    state.pc = 0x0600B99Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B99E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x0600BA88u);
    state.pc = 0x0600B9A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(0x0600BA8Cu);
    state.pc = 0x0600B9A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BA90u);
    state.pc = 0x0600B9A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[13]);
    state.pc = 0x0600B9A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600B9A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600B9AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600B9C2u : 0x0600B9ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13], state.r[4]);
    state.pc = 0x0600B9AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x0600B9B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600BA94u);
    state.pc = 0x0600B9B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x0600B9B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x0600B9B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x0600B9B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BA98u);
    state.pc = 0x0600B9BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x0600B9BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[4])));
    state.pc = 0x0600B9BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] += state.r[1];
    state.pr = 0x0600B9C2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[1];
    state.pc = 0x0600B9C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BA9Cu);
    state.pc = 0x0600B9C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600B9C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0600B9C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[9];
    state.pc = 0x0600B9CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[2]);
    state.pc = 0x0600B9CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[4] = 0;
    state.pr = 0x0600B9D0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x0600B9D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600BAA0u);
    state.pc = 0x0600B9D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600BAA4u);
    state.pc = 0x0600B9D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600BA4Au))));
    state.pc = 0x0600B9D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-2));
    state.pc = 0x0600B9D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.r[5] += 2;
    state.pc = 0x0600B9DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x0600B9DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600B9DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = 0x0600B9E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.r[5] += 2;
    state.pc = 0x0600B9E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[6], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600B9E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = branch_taken ? 0x0600B9D6u : 0x0600B9E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (2));
    state.pc = 0x0600B9E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600BAA8u);
    state.pc = 0x0600B9EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4], state.r[14]);
    state.pc = 0x0600B9ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4] + 4, state.r[14]);
    state.pc = 0x0600B9EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4] + 8, state.r[14]);
    state.pc = 0x0600B9F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4] + 12, state.r[14]);
    state.pr = 0x0600B9F4u;
    state.pc = 0x0600C944u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4] + 12, state.r[14]);
    state.pc = 0x0600B9F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(0x0600BAACu);
    state.pc = 0x0600B9F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 125;
    state.pc = 0x0600B9F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600BA4Cu))));
    state.pc = 0x0600B9FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[10];
    state.pc = 0x0600B9FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x0600B9FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600B9FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] -= 1;
    state.set_t(state.r[4] == 0);
    state.pc = 0x0600BA00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600BA4Eu))));
    state.pc = 0x0600BA02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[5] += state.r[2];
    state.pc = branch_taken ? 0x0600B9FCu : 0x0600BA06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[2];
    state.pc = 0x0600BA06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 8;
    state.pc = 0x0600BA08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600BAB0u);
    state.pc = 0x0600BA0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-2));
    state.pc = 0x0600BA0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x0600BA0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = 0x0600BA10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (12));
    state.pc = 0x0600BA12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x0600BA14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (12));
    state.pc = branch_taken ? 0x0600BA0Au : 0x0600BA18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (12));
    state.pc = 0x0600BA18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0600BA1Cu;
    state.pc = 0x0600BE20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600BA1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BAB4u);
    state.pc = 0x0600BA1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[10];
    state.pc = 0x0600BA20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600BAB8u);
    state.pc = 0x0600BA22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600BA24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(0x0600BABCu);
    state.pc = 0x0600BA26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 16;
    state.pc = 0x0600BA28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13] + 16, state.r[2]);
    state.pc = 0x0600BA2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.pc = 0x0600BA2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600BA50u))));
    state.pc = 0x0600BA2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x0600BA30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 16;
    state.pc = 0x0600BA32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[2];
    state.pc = 0x0600BA34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13] + 20, state.r[1]);
    state.pc = 0x0600BA36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.pc = 0x0600BA38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[13], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0600BA3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pr = 0x0600BA3Eu;
    state.pc = 0x0600BCE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x0600BA3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BAC0u);
    state.pc = 0x0600BA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0600BA42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600BA44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600BAC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BA46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0600BA4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BAC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600BACAu : 0x0600BAC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BAC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BB60u);
    mem.write32(state.r[13] + 24, state.r[2]);
    state.pc = 0x0600BACAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BACA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BB64u);
    state.pc = 0x0600BACCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BACC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0600BACEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BACE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600BAD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BAD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600BAF2u : 0x0600BAD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BAD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600BB56u))));
    state.r[6] = 22;
    mem.write32(state.r[0] + state.r[13], state.r[14]);
    state.r[5] = 18;
    state.r[0] = 68;
    mem.write32(state.r[0] + state.r[13], state.r[14]);
    mem.write32(state.r[13] + 48, state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600BB58u))));
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 7))));
    state.r[2] = mem.read32(0x0600BB68u);
    state.r[0] |= 0x10u;
    mem.write8(state.r[13] + 7, static_cast<uint8_t>(state.r[0]));
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[13];
    state.pr = 0x0600BAF2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BAF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600BB5Au))));
    state.pc = 0x0600BAF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BAF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[10];
    state.pc = 0x0600BAF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BAF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x0600BAF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BAF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600BAFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BAFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600BB8Au : 0x0600BAFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BAFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BB6Cu);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.r[0] = mem.read32(0x0600BB70u);
    state.r[3] <<= 16;
    mem.write32(state.r[13] + 16, state.r[3]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.r[1] <<= 16;
    state.r[0] = 92;
    mem.write32(state.r[13] + 20, state.r[1]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600BB5Cu))));
    mem.write8(state.r[0] + state.r[13], static_cast<uint8_t>(state.r[3]));
    state.r[0] = 88;
    state.r[3] = state.r[1];
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[1]));
    state.r[0] = 90;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[3]));
    state.r[4] = state.r[13];
    state.pr = 0x0600BB22u;
    state.pc = 0x0600BCE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600BB74u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[5] = 24;
    state.pc = branch_taken ? 0x0600BB30u : 0x0600BB2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BB78u);
    mem.write32(state.r[13] + 24, state.r[2]);
    state.pc = 0x0600BB30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[4] = -24;
    state.pc = branch_taken ? 0x0600BB48u : 0x0600BB38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x0600BB4Cu : 0x0600BB3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0600BB52u : 0x0600BB40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0600BB7Cu : 0x0600BB44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600BB80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 56;
    state.pc = 0x0600BB4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 60;
    state.pc = 0x0600BB4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x0600BB80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 56;
    state.pc = 0x0600BB7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 60;
    state.pc = 0x0600BB7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0600BB80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600BC88u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = (!state.get_t()) ? 0x0600BB8Au : 0x0600BB88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[11]));
    state.pc = 0x0600BB8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x0600BB8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600BC8Cu);
    state.pc = 0x0600BB8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[12]);
    state.pc = 0x0600BB90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[2]))));
    state.pc = 0x0600BB92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.pc = 0x0600BB94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600BB96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[12]);
    state.pc = 0x0600BB98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[2]))));
    state.pc = 0x0600BB9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x0600BB9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600BB9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600BC90u);
    state.pc = 0x0600BB9Eu;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s15(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0600B7B0u: bb_0th2_0600B7B0(cpu, mem); return 1u;
        case 0x0600B7B2u: bb_0th2_0600B7B2(cpu, mem); return 1u;
        case 0x0600B7B4u: bb_0th2_0600B7B4(cpu, mem); return 1u;
        case 0x0600B7B6u: bb_0th2_0600B7B6(cpu, mem); return 1u;
        case 0x0600B7B8u: bb_0th2_0600B7B8(cpu, mem); return 1u;
        case 0x0600B7BAu: bb_0th2_0600B7BA(cpu, mem); return 1u;
        case 0x0600B7BCu: bb_0th2_0600B7BC(cpu, mem); return 1u;
        case 0x0600B7BEu: bb_0th2_0600B7BE(cpu, mem); return 1u;
        case 0x0600B7C0u: bb_0th2_0600B7C0(cpu, mem); return 1u;
        case 0x0600B7C2u: bb_0th2_0600B7C2(cpu, mem); return 1u;
        case 0x0600B7C4u: bb_0th2_0600B7C4(cpu, mem); return 1u;
        case 0x0600B7C6u: bb_0th2_0600B7C6(cpu, mem); return 1u;
        case 0x0600B7C8u: bb_0th2_0600B7C8(cpu, mem); return 1u;
        case 0x0600B7CAu: bb_0th2_0600B7CA(cpu, mem); return 1u;
        case 0x0600B7CCu: bb_0th2_0600B7CC(cpu, mem); return 1u;
        case 0x0600B7CEu: bb_0th2_0600B7CE(cpu, mem); return 1u;
        case 0x0600B7D0u: bb_0th2_0600B7D0(cpu, mem); return 1u;
        case 0x0600B7D2u: bb_0th2_0600B7D2(cpu, mem); return 1u;
        case 0x0600B7D4u: bb_0th2_0600B7D4(cpu, mem); return 1u;
        case 0x0600B7D6u: bb_0th2_0600B7D6(cpu, mem); return 1u;
        case 0x0600B7D8u: bb_0th2_0600B7D8(cpu, mem); return 1u;
        case 0x0600B7DAu: bb_0th2_0600B7DA(cpu, mem); return 1u;
        case 0x0600B7DCu: bb_0th2_0600B7DC(cpu, mem); return 1u;
        case 0x0600B7DEu: bb_0th2_0600B7DE(cpu, mem); return 2u;
        case 0x0600B7E0u: bb_0th2_0600B7E0(cpu, mem); return 1u;
        case 0x0600B7E2u: bb_0th2_0600B7E2(cpu, mem); return 1u;
        case 0x0600B7E4u: bb_0th2_0600B7E4(cpu, mem); return 1u;
        case 0x0600B7E6u: bb_0th2_0600B7E6(cpu, mem); return 1u;
        case 0x0600B7E8u: bb_0th2_0600B7E8(cpu, mem); return 1u;
        case 0x0600B7EAu: bb_0th2_0600B7EA(cpu, mem); return 1u;
        case 0x0600B7ECu: bb_0th2_0600B7EC(cpu, mem); return 2u;
        case 0x0600B7EEu: bb_0th2_0600B7EE(cpu, mem); return 1u;
        case 0x0600B7F0u: bb_0th2_0600B7F0(cpu, mem); return 2u;
        case 0x0600B7F2u: bb_0th2_0600B7F2(cpu, mem); return 1u;
        case 0x0600B7F4u: bb_0th2_0600B7F4(cpu, mem); return 1u;
        case 0x0600B7F6u: bb_0th2_0600B7F6(cpu, mem); return 1u;
        case 0x0600B7F8u: bb_0th2_0600B7F8(cpu, mem); return 1u;
        case 0x0600B7FAu: bb_0th2_0600B7FA(cpu, mem); return 1u;
        case 0x0600B7FCu: bb_0th2_0600B7FC(cpu, mem); return 1u;
        case 0x0600B7FEu: bb_0th2_0600B7FE(cpu, mem); return 1u;
        case 0x0600B800u: bb_0th2_0600B800(cpu, mem); return 1u;
        case 0x0600B802u: bb_0th2_0600B802(cpu, mem); return 1u;
        case 0x0600B804u: bb_0th2_0600B804(cpu, mem); return 1u;
        case 0x0600B806u: bb_0th2_0600B806(cpu, mem); return 1u;
        case 0x0600B808u: bb_0th2_0600B808(cpu, mem); return 2u;
        case 0x0600B80Au: bb_0th2_0600B80A(cpu, mem); return 1u;
        case 0x0600B80Cu: bb_0th2_0600B80C(cpu, mem); return 1u;
        case 0x0600B80Eu: bb_0th2_0600B80E(cpu, mem); return 1u;
        case 0x0600B810u: bb_0th2_0600B810(cpu, mem); return 1u;
        case 0x0600B812u: bb_0th2_0600B812(cpu, mem); return 1u;
        case 0x0600B814u: bb_0th2_0600B814(cpu, mem); return 2u;
        case 0x0600B816u: bb_0th2_0600B816(cpu, mem); return 1u;
        case 0x0600B818u: bb_0th2_0600B818(cpu, mem); return 1u;
        case 0x0600B81Au: bb_0th2_0600B81A(cpu, mem); return 1u;
        case 0x0600B81Cu: bb_0th2_0600B81C(cpu, mem); return 1u;
        case 0x0600B81Eu: bb_0th2_0600B81E(cpu, mem); return 2u;
        case 0x0600B820u: bb_0th2_0600B820(cpu, mem); return 1u;
        case 0x0600B822u: bb_0th2_0600B822(cpu, mem); return 2u;
        case 0x0600B824u: bb_0th2_0600B824(cpu, mem); return 1u;
        case 0x0600B826u: bb_0th2_0600B826(cpu, mem); return 1u;
        case 0x0600B828u: bb_0th2_0600B828(cpu, mem); return 1u;
        case 0x0600B82Au: bb_0th2_0600B82A(cpu, mem); return 1u;
        case 0x0600B82Cu: bb_0th2_0600B82C(cpu, mem); return 1u;
        case 0x0600B82Eu: bb_0th2_0600B82E(cpu, mem); return 1u;
        case 0x0600B830u: bb_0th2_0600B830(cpu, mem); return 2u;
        case 0x0600B832u: bb_0th2_0600B832(cpu, mem); return 1u;
        case 0x0600B834u: bb_0th2_0600B834(cpu, mem); return 1u;
        case 0x0600B836u: bb_0th2_0600B836(cpu, mem); return 1u;
        case 0x0600B838u: bb_0th2_0600B838(cpu, mem); return 1u;
        case 0x0600B83Au: bb_0th2_0600B83A(cpu, mem); return 1u;
        case 0x0600B83Cu: bb_0th2_0600B83C(cpu, mem); return 1u;
        case 0x0600B83Eu: bb_0th2_0600B83E(cpu, mem); return 1u;
        case 0x0600B840u: bb_0th2_0600B840(cpu, mem); return 1u;
        case 0x0600B842u: bb_0th2_0600B842(cpu, mem); return 1u;
        case 0x0600B844u: bb_0th2_0600B844(cpu, mem); return 1u;
        case 0x0600B846u: bb_0th2_0600B846(cpu, mem); return 2u;
        case 0x0600B84Au: bb_0th2_0600B84A(cpu, mem); return 2u;
        case 0x0600B84Eu: bb_0th2_0600B84E(cpu, mem); return 4u;
        case 0x0600B856u: bb_0th2_0600B856(cpu, mem); return 1u;
        case 0x0600B858u: bb_0th2_0600B858(cpu, mem); return 1u;
        case 0x0600B85Au: bb_0th2_0600B85A(cpu, mem); return 1u;
        case 0x0600B85Cu: bb_0th2_0600B85C(cpu, mem); return 1u;
        case 0x0600B85Eu: bb_0th2_0600B85E(cpu, mem); return 1u;
        case 0x0600B860u: bb_0th2_0600B860(cpu, mem); return 1u;
        case 0x0600B862u: bb_0th2_0600B862(cpu, mem); return 1u;
        case 0x0600B864u: bb_0th2_0600B864(cpu, mem); return 1u;
        case 0x0600B866u: bb_0th2_0600B866(cpu, mem); return 1u;
        case 0x0600B868u: bb_0th2_0600B868(cpu, mem); return 1u;
        case 0x0600B86Au: bb_0th2_0600B86A(cpu, mem); return 1u;
        case 0x0600B86Cu: bb_0th2_0600B86C(cpu, mem); return 1u;
        case 0x0600B86Eu: bb_0th2_0600B86E(cpu, mem); return 1u;
        case 0x0600B870u: bb_0th2_0600B870(cpu, mem); return 1u;
        case 0x0600B872u: bb_0th2_0600B872(cpu, mem); return 2u;
        case 0x0600B876u: bb_0th2_0600B876(cpu, mem); return 1u;
        case 0x0600B878u: bb_0th2_0600B878(cpu, mem); return 1u;
        case 0x0600B87Au: bb_0th2_0600B87A(cpu, mem); return 1u;
        case 0x0600B87Cu: bb_0th2_0600B87C(cpu, mem); return 1u;
        case 0x0600B87Eu: bb_0th2_0600B87E(cpu, mem); return 1u;
        case 0x0600B880u: bb_0th2_0600B880(cpu, mem); return 1u;
        case 0x0600B882u: bb_0th2_0600B882(cpu, mem); return 1u;
        case 0x0600B884u: bb_0th2_0600B884(cpu, mem); return 1u;
        case 0x0600B886u: bb_0th2_0600B886(cpu, mem); return 1u;
        case 0x0600B888u: bb_0th2_0600B888(cpu, mem); return 1u;
        case 0x0600B88Au: bb_0th2_0600B88A(cpu, mem); return 2u;
        case 0x0600B88Cu: bb_0th2_0600B88C(cpu, mem); return 1u;
        case 0x0600B88Eu: bb_0th2_0600B88E(cpu, mem); return 1u;
        case 0x0600B890u: bb_0th2_0600B890(cpu, mem); return 1u;
        case 0x0600B892u: bb_0th2_0600B892(cpu, mem); return 2u;
        case 0x0600B894u: bb_0th2_0600B894(cpu, mem); return 1u;
        case 0x0600B896u: bb_0th2_0600B896(cpu, mem); return 1u;
        case 0x0600B898u: bb_0th2_0600B898(cpu, mem); return 1u;
        case 0x0600B89Au: bb_0th2_0600B89A(cpu, mem); return 1u;
        case 0x0600B89Cu: bb_0th2_0600B89C(cpu, mem); return 1u;
        case 0x0600B89Eu: bb_0th2_0600B89E(cpu, mem); return 1u;
        case 0x0600B8A0u: bb_0th2_0600B8A0(cpu, mem); return 2u;
        case 0x0600B8A2u: bb_0th2_0600B8A2(cpu, mem); return 1u;
        case 0x0600B8A4u: bb_0th2_0600B8A4(cpu, mem); return 1u;
        case 0x0600B8A6u: bb_0th2_0600B8A6(cpu, mem); return 1u;
        case 0x0600B8A8u: bb_0th2_0600B8A8(cpu, mem); return 1u;
        case 0x0600B8AAu: bb_0th2_0600B8AA(cpu, mem); return 2u;
        case 0x0600B8ACu: bb_0th2_0600B8AC(cpu, mem); return 1u;
        case 0x0600B8AEu: bb_0th2_0600B8AE(cpu, mem); return 2u;
        case 0x0600B8B0u: bb_0th2_0600B8B0(cpu, mem); return 1u;
        case 0x0600B8B2u: bb_0th2_0600B8B2(cpu, mem); return 1u;
        case 0x0600B8B4u: bb_0th2_0600B8B4(cpu, mem); return 1u;
        case 0x0600B8B6u: bb_0th2_0600B8B6(cpu, mem); return 1u;
        case 0x0600B8B8u: bb_0th2_0600B8B8(cpu, mem); return 1u;
        case 0x0600B8BAu: bb_0th2_0600B8BA(cpu, mem); return 1u;
        case 0x0600B8BCu: bb_0th2_0600B8BC(cpu, mem); return 2u;
        case 0x0600B8BEu: bb_0th2_0600B8BE(cpu, mem); return 1u;
        case 0x0600B8C0u: bb_0th2_0600B8C0(cpu, mem); return 1u;
        case 0x0600B8C2u: bb_0th2_0600B8C2(cpu, mem); return 1u;
        case 0x0600B8C4u: bb_0th2_0600B8C4(cpu, mem); return 1u;
        case 0x0600B8C6u: bb_0th2_0600B8C6(cpu, mem); return 2u;
        case 0x0600B8C8u: bb_0th2_0600B8C8(cpu, mem); return 1u;
        case 0x0600B8CAu: bb_0th2_0600B8CA(cpu, mem); return 1u;
        case 0x0600B8CCu: bb_0th2_0600B8CC(cpu, mem); return 2u;
        case 0x0600B8CEu: bb_0th2_0600B8CE(cpu, mem); return 1u;
        case 0x0600B950u: bb_0th2_0600B950(cpu, mem); return 1u;
        case 0x0600B952u: bb_0th2_0600B952(cpu, mem); return 1u;
        case 0x0600B954u: bb_0th2_0600B954(cpu, mem); return 1u;
        case 0x0600B956u: bb_0th2_0600B956(cpu, mem); return 1u;
        case 0x0600B958u: bb_0th2_0600B958(cpu, mem); return 1u;
        case 0x0600B95Au: bb_0th2_0600B95A(cpu, mem); return 1u;
        case 0x0600B95Cu: bb_0th2_0600B95C(cpu, mem); return 1u;
        case 0x0600B95Eu: bb_0th2_0600B95E(cpu, mem); return 1u;
        case 0x0600B960u: bb_0th2_0600B960(cpu, mem); return 1u;
        case 0x0600B962u: bb_0th2_0600B962(cpu, mem); return 1u;
        case 0x0600B964u: bb_0th2_0600B964(cpu, mem); return 1u;
        case 0x0600B966u: bb_0th2_0600B966(cpu, mem); return 1u;
        case 0x0600B968u: bb_0th2_0600B968(cpu, mem); return 2u;
        case 0x0600B96Au: bb_0th2_0600B96A(cpu, mem); return 1u;
        case 0x0600B96Cu: bb_0th2_0600B96C(cpu, mem); return 1u;
        case 0x0600B96Eu: bb_0th2_0600B96E(cpu, mem); return 1u;
        case 0x0600B970u: bb_0th2_0600B970(cpu, mem); return 1u;
        case 0x0600B972u: bb_0th2_0600B972(cpu, mem); return 2u;
        case 0x0600B974u: bb_0th2_0600B974(cpu, mem); return 1u;
        case 0x0600B976u: bb_0th2_0600B976(cpu, mem); return 1u;
        case 0x0600B978u: bb_0th2_0600B978(cpu, mem); return 1u;
        case 0x0600B97Au: bb_0th2_0600B97A(cpu, mem); return 1u;
        case 0x0600B97Cu: bb_0th2_0600B97C(cpu, mem); return 2u;
        case 0x0600B97Eu: bb_0th2_0600B97E(cpu, mem); return 1u;
        case 0x0600B980u: bb_0th2_0600B980(cpu, mem); return 1u;
        case 0x0600B982u: bb_0th2_0600B982(cpu, mem); return 1u;
        case 0x0600B984u: bb_0th2_0600B984(cpu, mem); return 1u;
        case 0x0600B986u: bb_0th2_0600B986(cpu, mem); return 2u;
        case 0x0600B988u: bb_0th2_0600B988(cpu, mem); return 1u;
        case 0x0600B98Au: bb_0th2_0600B98A(cpu, mem); return 1u;
        case 0x0600B98Cu: bb_0th2_0600B98C(cpu, mem); return 1u;
        case 0x0600B98Eu: bb_0th2_0600B98E(cpu, mem); return 1u;
        case 0x0600B990u: bb_0th2_0600B990(cpu, mem); return 2u;
        case 0x0600B992u: bb_0th2_0600B992(cpu, mem); return 1u;
        case 0x0600B994u: bb_0th2_0600B994(cpu, mem); return 1u;
        case 0x0600B996u: bb_0th2_0600B996(cpu, mem); return 1u;
        case 0x0600B998u: bb_0th2_0600B998(cpu, mem); return 1u;
        case 0x0600B99Au: bb_0th2_0600B99A(cpu, mem); return 2u;
        case 0x0600B99Cu: bb_0th2_0600B99C(cpu, mem); return 1u;
        case 0x0600B99Eu: bb_0th2_0600B99E(cpu, mem); return 1u;
        case 0x0600B9A0u: bb_0th2_0600B9A0(cpu, mem); return 1u;
        case 0x0600B9A2u: bb_0th2_0600B9A2(cpu, mem); return 1u;
        case 0x0600B9A4u: bb_0th2_0600B9A4(cpu, mem); return 1u;
        case 0x0600B9A6u: bb_0th2_0600B9A6(cpu, mem); return 1u;
        case 0x0600B9A8u: bb_0th2_0600B9A8(cpu, mem); return 1u;
        case 0x0600B9AAu: bb_0th2_0600B9AA(cpu, mem); return 1u;
        case 0x0600B9ACu: bb_0th2_0600B9AC(cpu, mem); return 1u;
        case 0x0600B9AEu: bb_0th2_0600B9AE(cpu, mem); return 1u;
        case 0x0600B9B0u: bb_0th2_0600B9B0(cpu, mem); return 1u;
        case 0x0600B9B2u: bb_0th2_0600B9B2(cpu, mem); return 1u;
        case 0x0600B9B4u: bb_0th2_0600B9B4(cpu, mem); return 1u;
        case 0x0600B9B6u: bb_0th2_0600B9B6(cpu, mem); return 1u;
        case 0x0600B9B8u: bb_0th2_0600B9B8(cpu, mem); return 1u;
        case 0x0600B9BAu: bb_0th2_0600B9BA(cpu, mem); return 1u;
        case 0x0600B9BCu: bb_0th2_0600B9BC(cpu, mem); return 1u;
        case 0x0600B9BEu: bb_0th2_0600B9BE(cpu, mem); return 2u;
        case 0x0600B9C0u: bb_0th2_0600B9C0(cpu, mem); return 1u;
        case 0x0600B9C2u: bb_0th2_0600B9C2(cpu, mem); return 1u;
        case 0x0600B9C4u: bb_0th2_0600B9C4(cpu, mem); return 1u;
        case 0x0600B9C6u: bb_0th2_0600B9C6(cpu, mem); return 1u;
        case 0x0600B9C8u: bb_0th2_0600B9C8(cpu, mem); return 1u;
        case 0x0600B9CAu: bb_0th2_0600B9CA(cpu, mem); return 1u;
        case 0x0600B9CCu: bb_0th2_0600B9CC(cpu, mem); return 2u;
        case 0x0600B9CEu: bb_0th2_0600B9CE(cpu, mem); return 1u;
        case 0x0600B9D0u: bb_0th2_0600B9D0(cpu, mem); return 1u;
        case 0x0600B9D2u: bb_0th2_0600B9D2(cpu, mem); return 1u;
        case 0x0600B9D4u: bb_0th2_0600B9D4(cpu, mem); return 1u;
        case 0x0600B9D6u: bb_0th2_0600B9D6(cpu, mem); return 1u;
        case 0x0600B9D8u: bb_0th2_0600B9D8(cpu, mem); return 1u;
        case 0x0600B9DAu: bb_0th2_0600B9DA(cpu, mem); return 1u;
        case 0x0600B9DCu: bb_0th2_0600B9DC(cpu, mem); return 1u;
        case 0x0600B9DEu: bb_0th2_0600B9DE(cpu, mem); return 1u;
        case 0x0600B9E0u: bb_0th2_0600B9E0(cpu, mem); return 1u;
        case 0x0600B9E2u: bb_0th2_0600B9E2(cpu, mem); return 1u;
        case 0x0600B9E4u: bb_0th2_0600B9E4(cpu, mem); return 2u;
        case 0x0600B9E6u: bb_0th2_0600B9E6(cpu, mem); return 1u;
        case 0x0600B9E8u: bb_0th2_0600B9E8(cpu, mem); return 1u;
        case 0x0600B9EAu: bb_0th2_0600B9EA(cpu, mem); return 1u;
        case 0x0600B9ECu: bb_0th2_0600B9EC(cpu, mem); return 1u;
        case 0x0600B9EEu: bb_0th2_0600B9EE(cpu, mem); return 1u;
        case 0x0600B9F0u: bb_0th2_0600B9F0(cpu, mem); return 2u;
        case 0x0600B9F2u: bb_0th2_0600B9F2(cpu, mem); return 1u;
        case 0x0600B9F4u: bb_0th2_0600B9F4(cpu, mem); return 1u;
        case 0x0600B9F6u: bb_0th2_0600B9F6(cpu, mem); return 1u;
        case 0x0600B9F8u: bb_0th2_0600B9F8(cpu, mem); return 1u;
        case 0x0600B9FAu: bb_0th2_0600B9FA(cpu, mem); return 1u;
        case 0x0600B9FCu: bb_0th2_0600B9FC(cpu, mem); return 1u;
        case 0x0600B9FEu: bb_0th2_0600B9FE(cpu, mem); return 1u;
        case 0x0600BA00u: bb_0th2_0600BA00(cpu, mem); return 1u;
        case 0x0600BA02u: bb_0th2_0600BA02(cpu, mem); return 2u;
        case 0x0600BA04u: bb_0th2_0600BA04(cpu, mem); return 1u;
        case 0x0600BA06u: bb_0th2_0600BA06(cpu, mem); return 1u;
        case 0x0600BA08u: bb_0th2_0600BA08(cpu, mem); return 1u;
        case 0x0600BA0Au: bb_0th2_0600BA0A(cpu, mem); return 1u;
        case 0x0600BA0Cu: bb_0th2_0600BA0C(cpu, mem); return 1u;
        case 0x0600BA0Eu: bb_0th2_0600BA0E(cpu, mem); return 1u;
        case 0x0600BA10u: bb_0th2_0600BA10(cpu, mem); return 1u;
        case 0x0600BA12u: bb_0th2_0600BA12(cpu, mem); return 1u;
        case 0x0600BA14u: bb_0th2_0600BA14(cpu, mem); return 2u;
        case 0x0600BA16u: bb_0th2_0600BA16(cpu, mem); return 1u;
        case 0x0600BA18u: bb_0th2_0600BA18(cpu, mem); return 2u;
        case 0x0600BA1Au: bb_0th2_0600BA1A(cpu, mem); return 1u;
        case 0x0600BA1Cu: bb_0th2_0600BA1C(cpu, mem); return 1u;
        case 0x0600BA1Eu: bb_0th2_0600BA1E(cpu, mem); return 1u;
        case 0x0600BA20u: bb_0th2_0600BA20(cpu, mem); return 1u;
        case 0x0600BA22u: bb_0th2_0600BA22(cpu, mem); return 1u;
        case 0x0600BA24u: bb_0th2_0600BA24(cpu, mem); return 1u;
        case 0x0600BA26u: bb_0th2_0600BA26(cpu, mem); return 1u;
        case 0x0600BA28u: bb_0th2_0600BA28(cpu, mem); return 1u;
        case 0x0600BA2Au: bb_0th2_0600BA2A(cpu, mem); return 1u;
        case 0x0600BA2Cu: bb_0th2_0600BA2C(cpu, mem); return 1u;
        case 0x0600BA2Eu: bb_0th2_0600BA2E(cpu, mem); return 1u;
        case 0x0600BA30u: bb_0th2_0600BA30(cpu, mem); return 1u;
        case 0x0600BA32u: bb_0th2_0600BA32(cpu, mem); return 1u;
        case 0x0600BA34u: bb_0th2_0600BA34(cpu, mem); return 1u;
        case 0x0600BA36u: bb_0th2_0600BA36(cpu, mem); return 1u;
        case 0x0600BA38u: bb_0th2_0600BA38(cpu, mem); return 1u;
        case 0x0600BA3Au: bb_0th2_0600BA3A(cpu, mem); return 2u;
        case 0x0600BA3Cu: bb_0th2_0600BA3C(cpu, mem); return 1u;
        case 0x0600BA3Eu: bb_0th2_0600BA3E(cpu, mem); return 1u;
        case 0x0600BA40u: bb_0th2_0600BA40(cpu, mem); return 1u;
        case 0x0600BA42u: bb_0th2_0600BA42(cpu, mem); return 1u;
        case 0x0600BA44u: bb_0th2_0600BA44(cpu, mem); return 2u;
        case 0x0600BA46u: bb_0th2_0600BA46(cpu, mem); return 2u;
        case 0x0600BAC4u: bb_0th2_0600BAC4(cpu, mem); return 1u;
        case 0x0600BAC6u: bb_0th2_0600BAC6(cpu, mem); return 2u;
        case 0x0600BACAu: bb_0th2_0600BACA(cpu, mem); return 1u;
        case 0x0600BACCu: bb_0th2_0600BACC(cpu, mem); return 1u;
        case 0x0600BACEu: bb_0th2_0600BACE(cpu, mem); return 1u;
        case 0x0600BAD0u: bb_0th2_0600BAD0(cpu, mem); return 1u;
        case 0x0600BAD2u: bb_0th2_0600BAD2(cpu, mem); return 16u;
        case 0x0600BAF2u: bb_0th2_0600BAF2(cpu, mem); return 1u;
        case 0x0600BAF4u: bb_0th2_0600BAF4(cpu, mem); return 1u;
        case 0x0600BAF6u: bb_0th2_0600BAF6(cpu, mem); return 1u;
        case 0x0600BAF8u: bb_0th2_0600BAF8(cpu, mem); return 1u;
        case 0x0600BAFAu: bb_0th2_0600BAFA(cpu, mem); return 1u;
        case 0x0600BAFCu: bb_0th2_0600BAFC(cpu, mem); return 19u;
        case 0x0600BB22u: bb_0th2_0600BB22(cpu, mem); return 5u;
        case 0x0600BB2Cu: bb_0th2_0600BB2C(cpu, mem); return 2u;
        case 0x0600BB30u: bb_0th2_0600BB30(cpu, mem); return 4u;
        case 0x0600BB38u: bb_0th2_0600BB38(cpu, mem); return 2u;
        case 0x0600BB3Cu: bb_0th2_0600BB3C(cpu, mem); return 2u;
        case 0x0600BB40u: bb_0th2_0600BB40(cpu, mem); return 2u;
        case 0x0600BB44u: bb_0th2_0600BB44(cpu, mem); return 2u;
        case 0x0600BB48u: bb_0th2_0600BB48(cpu, mem); return 2u;
        case 0x0600BB4Cu: bb_0th2_0600BB4C(cpu, mem); return 1u;
        case 0x0600BB4Eu: bb_0th2_0600BB4E(cpu, mem); return 2u;
        case 0x0600BB52u: bb_0th2_0600BB52(cpu, mem); return 2u;
        case 0x0600BB7Cu: bb_0th2_0600BB7C(cpu, mem); return 1u;
        case 0x0600BB7Eu: bb_0th2_0600BB7E(cpu, mem); return 1u;
        case 0x0600BB80u: bb_0th2_0600BB80(cpu, mem); return 4u;
        case 0x0600BB88u: bb_0th2_0600BB88(cpu, mem); return 1u;
        case 0x0600BB8Au: bb_0th2_0600BB8A(cpu, mem); return 1u;
        case 0x0600BB8Cu: bb_0th2_0600BB8C(cpu, mem); return 1u;
        case 0x0600BB8Eu: bb_0th2_0600BB8E(cpu, mem); return 1u;
        case 0x0600BB90u: bb_0th2_0600BB90(cpu, mem); return 1u;
        case 0x0600BB92u: bb_0th2_0600BB92(cpu, mem); return 1u;
        case 0x0600BB94u: bb_0th2_0600BB94(cpu, mem); return 1u;
        case 0x0600BB96u: bb_0th2_0600BB96(cpu, mem); return 1u;
        case 0x0600BB98u: bb_0th2_0600BB98(cpu, mem); return 1u;
        case 0x0600BB9Au: bb_0th2_0600BB9A(cpu, mem); return 1u;
        case 0x0600BB9Cu: bb_0th2_0600BB9C(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
