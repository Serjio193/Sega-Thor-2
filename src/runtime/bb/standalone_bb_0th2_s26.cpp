// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0601515A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x0601515Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601515C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (-1));
    state.pc = 0x0601515Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601515E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06015160u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015160(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 20);
    state.pc = 0x06015162u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015162(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    state.pc = 0x06015164u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015164(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 20, state.r[2]);
    state.pc = 0x06015166u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015166(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015168u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015168(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 16);
    state.pc = 0x0601516Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601516A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[5];
    state.pc = 0x0601516Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601516C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[3]);
    state.pc = 0x0601516Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601516E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[6] = state.r[5];
    state.pc = branch_taken ? 0x060151F0u : 0x06015172u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015172(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x06015174u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015174(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06015176u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015176(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601518Au : 0x06015178u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015178(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6] + 1))));
    state.pc = 0x0601517Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601517A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x0601517Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601517C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0601517Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601517E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x06015180u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015180(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601518Au : 0x06015182u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015182(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x06015184u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015184(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x06015186u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015186(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x06015188u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015188(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0601518Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601518A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (6));
    state.pc = 0x0601518Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601518C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (6));
    state.pc = 0x0601518Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601518E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x06015190u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015190(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06015192u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015192(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (6));
    state.pc = branch_taken ? 0x060151A8u : 0x06015196u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015196(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x06015198u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015198(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6] + 1))));
    state.pc = 0x0601519Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601519A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0601519Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601519C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0601519Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601519E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060151A8u : 0x060151A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x060151A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x060151A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x060151A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060151A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (6));
    state.pc = 0x060151AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (6));
    state.pc = 0x060151ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x060151AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060151B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (6));
    state.pc = branch_taken ? 0x060151C6u : 0x060151B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6] + 1))));
    state.pc = 0x060151B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x060151B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060151BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x060151BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060151C6u : 0x060151BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x060151C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x060151C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x060151C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060151C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (6));
    state.pc = 0x060151C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (6));
    state.pc = 0x060151CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x060151CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060151CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (6));
    state.pc = branch_taken ? 0x060151E4u : 0x060151D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x060151D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6] + 1))));
    state.pc = 0x060151D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060151D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x060151DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060151E4u : 0x060151DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x060151DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x060151E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x060151E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060151E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 16);
    state.pc = 0x060151E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (6));
    state.pc = 0x060151E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (6));
    state.pc = 0x060151EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[2]);
    state.pc = 0x060151ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (6));
    state.pc = branch_taken ? 0x06015172u : 0x060151F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x060151F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x060151F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015200u : 0x060151F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 20);
    state.pc = 0x060151F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x060151FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015200u : 0x060151FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060151FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06014F50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015200(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06015202u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015202(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x06015204u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015204(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015212u : 0x06015206u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015206(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[11];
    state.pc = 0x06015208u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015208(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14]);
    state.pr = 0x0601520Cu;
    state.pc = 0x06014A34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601520C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0601520Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601520E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015212u : 0x06015210u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015210(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[13]);
    state.pc = 0x06015212u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015212(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (40));
    state.pc = 0x06015214u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015214(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06015216u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015216(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06015218u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015218(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601521Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601521A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601521Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601521C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601521Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601521E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06015220u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015220(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06015222u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015222(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015332(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06015334u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015334(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06015336u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015336(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 0;
    state.pc = 0x06015338u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015338(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x060153B8u);
    state.pc = 0x0601533Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601533A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[14];
    state.pc = 0x0601533Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601533C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x0601533Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601533E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[14];
    state.pc = 0x06015340u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015340(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[7];
    state.pc = 0x06015342u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015342(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 2;
    state.pc = 0x06015344u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015344(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[6];
    state.pc = 0x06015346u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015346(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06015348u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015348(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0601534Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601534A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[7];
    state.pc = 0x0601534Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601534C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x0601534Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601534E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[6];
    state.pc = 0x06015350u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015350(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015352u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015352(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[4] += 2;
    state.pc = 0x06015354u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015354(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06015356u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015356(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = branch_taken ? 0x0601533Cu : 0x0601535Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015358(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x0601535Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601535A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[14];
    state.pc = 0x0601535Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601535C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060153BCu);
    state.pc = 0x0601535Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601535E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[6];
    state.pc = 0x06015360u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015360(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x06015362u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015362(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[14];
    state.pc = 0x06015364u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015364(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] <<= 2;
    state.pc = 0x06015366u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015366(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] += state.r[4];
    state.pc = 0x06015368u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015368(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[7], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0601536Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601536A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[6];
    state.pc = 0x0601536Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601536C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[7] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0601536Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601536E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015370u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015370(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[4];
    state.pc = 0x06015372u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015372(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015374u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015374(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.r[5] += 2;
    state.pc = 0x06015376u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015376(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06015378u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015378(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (1));
    state.pc = branch_taken ? 0x0601535Eu : 0x0601537Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601537A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (1));
    state.pc = 0x0601537Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601537C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06015380u;
    state.pc = 0x060153C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601537E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015380u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015380(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06015384u;
    state.pc = 0x06015440u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015382(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015384u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015384(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.pc = 0x06015386u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015386(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06015388u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015388(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601539Au : 0x0601538Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601538A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 7;
    state.r[4] = mem.read32(0x060153C0u);
    state.r[6] = 100;
    state.r[3] = mem.read32(0x060153C4u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    const uint32_t branch_reg = state.r[3];
    state.r[5] = 80;
    state.pr = 0x06015398u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015398(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x0601539Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601539A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601539Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601539C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601539E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060153A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015440(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06015442u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015442(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06015444u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015444(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06015446u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015446(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 0;
    state.pc = 0x06015448u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015448(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x060154A0u);
    state.pc = 0x0601544Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601544A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x0601544Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601544C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x0601544Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601544E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x06015450u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015450(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x06015452u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015452(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06015454u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015454(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-20));
    state.pc = 0x06015456u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015456(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x0601546Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015458(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x0601545Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601545A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x0601545Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601545C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x0601545Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601545E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.pc = 0x06015460u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015460(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x06015462u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015462(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015464u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015464(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.pc = 0x06015466u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015466(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[14];
    state.pc = 0x06015468u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015468(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x0601546Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601546A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x0601546Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601546C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0601546Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601546E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06015470u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015470(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x06015472u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015472(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x06015474u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015474(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x06015476u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015476(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015478u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015478(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x0601547Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601547A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x0601547Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601547C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0601547Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601547E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06015480u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015480(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601545Au : 0x06015482u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015482(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x06015484u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015484(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x060154A4u);
    state.pc = 0x06015486u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015486(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = -1;
    state.pc = 0x060154F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015488(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = -1;
    state.pc = 0x0601548Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601548A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x0601548Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601548C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = state.r[5];
    state.pc = 0x0601548Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601548E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] <<= 2;
    state.pc = 0x06015490u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015490(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] += state.r[11];
    state.pc = 0x060154DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015492(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] += state.r[11];
    state.pc = 0x06015494u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[10]))));
    state.pc = 0x060154AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[4];
    state.pc = 0x060154ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x060154AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x060154B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x060154B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x060154B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x060154B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[14];
    state.pc = 0x060154B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.pc = 0x060154BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x060154BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060154D8u : 0x060154BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6] + 2))));
    state.pc = 0x060154C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060154C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060154D8u : 0x060154C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x060154C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x060154C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x060154CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x060154CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060154CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x060154D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x060154D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x060154D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060154D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[10] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060154D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x060154DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x060154DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x060154DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x060154E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x060154E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060154E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x060154E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x060154E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x060154EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x060154ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060154A8u : 0x060154EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x060154F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x060154F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060154F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[11];
    state.pc = 0x060154F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x060154F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x060154FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601548Au : 0x060154FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(0x060156E0u);
    state.pc = 0x060154FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060154FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x0601555Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015500(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x06015502u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015502(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x06015504u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015504(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[5];
    state.pc = 0x06015506u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015506(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] <<= 2;
    state.pc = 0x06015508u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015508(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] += state.r[10];
    state.pc = 0x06015546u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601550A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] += state.r[10];
    state.pc = 0x0601550Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601550C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9]))));
    state.pc = 0x0601550Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601550E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06015510u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015510(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[4];
    state.pc = 0x06015512u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015512(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x06015514u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015514(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[1];
    state.pc = 0x06015516u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015516(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015518u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015518(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x0601551Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601551A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x0601551Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601551C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0601551Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601551E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[0]));
    state.pc = 0x06015520u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015520(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015544u : 0x06015522u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015522(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[4];
    state.pc = 0x06015524u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015524(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06015526u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015526(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x06015528u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015528(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x0601552Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601552A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x0601552Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601552C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0601552Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601552E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[14];
    state.pc = 0x06015530u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015530(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x06015532u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015532(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[6] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015534u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015534(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6] + 2))));
    state.pc = 0x06015536u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015536(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06015538u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015538(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015540u : 0x0601553Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601553A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x0601553Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601553C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[9] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015544u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601553E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[9] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015540u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015540(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x06015542u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015542(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[9] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015544u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015544(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x06015546u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015546(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06015548u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015548(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x0601554Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601554A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x0601554Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601554C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x0601554Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601554E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015550u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015550(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x06015552u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015552(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x06015554u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015554(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06015556u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015556(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06015558u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015558(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601550Cu : 0x0601555Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601555A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x0601555Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601555C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x0601555Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601555E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015560u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015560(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[10];
    state.pc = 0x06015562u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015562(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06015564u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015564(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x06015566u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015566(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015502u : 0x06015568u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015568(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[13]);
    state.pc = 0x0601556Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601556A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(0x060156E4u);
    state.pc = 0x0601556Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601556C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060156B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601556E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015570u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015570(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015572u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015572(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015574u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015574(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[10];
    state.pc = 0x06015576u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015576(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2] + 2))));
    state.pc = 0x06015578u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015578(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0601557Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601557A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015580u : 0x0601557Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601557C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060156B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601557E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015580u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015580(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[13]);
    state.pc = 0x06015582u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015582(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015584u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015584(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015586u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015586(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[10];
    state.pc = 0x06015590u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015588(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[10];
    state.pc = 0x0601558Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601558A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 8);
    state.pc = 0x0601558Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601558C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x0601558Eu;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s26(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0601515Au: bb_0th2_0601515A(cpu, mem); return 1u;
        case 0x0601515Cu: bb_0th2_0601515C(cpu, mem); return 1u;
        case 0x0601515Eu: bb_0th2_0601515E(cpu, mem); return 1u;
        case 0x06015160u: bb_0th2_06015160(cpu, mem); return 1u;
        case 0x06015162u: bb_0th2_06015162(cpu, mem); return 1u;
        case 0x06015164u: bb_0th2_06015164(cpu, mem); return 1u;
        case 0x06015166u: bb_0th2_06015166(cpu, mem); return 1u;
        case 0x06015168u: bb_0th2_06015168(cpu, mem); return 1u;
        case 0x0601516Au: bb_0th2_0601516A(cpu, mem); return 1u;
        case 0x0601516Cu: bb_0th2_0601516C(cpu, mem); return 1u;
        case 0x0601516Eu: bb_0th2_0601516E(cpu, mem); return 2u;
        case 0x06015172u: bb_0th2_06015172(cpu, mem); return 1u;
        case 0x06015174u: bb_0th2_06015174(cpu, mem); return 1u;
        case 0x06015176u: bb_0th2_06015176(cpu, mem); return 1u;
        case 0x06015178u: bb_0th2_06015178(cpu, mem); return 1u;
        case 0x0601517Au: bb_0th2_0601517A(cpu, mem); return 1u;
        case 0x0601517Cu: bb_0th2_0601517C(cpu, mem); return 1u;
        case 0x0601517Eu: bb_0th2_0601517E(cpu, mem); return 1u;
        case 0x06015180u: bb_0th2_06015180(cpu, mem); return 1u;
        case 0x06015182u: bb_0th2_06015182(cpu, mem); return 1u;
        case 0x06015184u: bb_0th2_06015184(cpu, mem); return 1u;
        case 0x06015186u: bb_0th2_06015186(cpu, mem); return 1u;
        case 0x06015188u: bb_0th2_06015188(cpu, mem); return 1u;
        case 0x0601518Au: bb_0th2_0601518A(cpu, mem); return 1u;
        case 0x0601518Cu: bb_0th2_0601518C(cpu, mem); return 1u;
        case 0x0601518Eu: bb_0th2_0601518E(cpu, mem); return 1u;
        case 0x06015190u: bb_0th2_06015190(cpu, mem); return 1u;
        case 0x06015192u: bb_0th2_06015192(cpu, mem); return 2u;
        case 0x06015196u: bb_0th2_06015196(cpu, mem); return 1u;
        case 0x06015198u: bb_0th2_06015198(cpu, mem); return 1u;
        case 0x0601519Au: bb_0th2_0601519A(cpu, mem); return 1u;
        case 0x0601519Cu: bb_0th2_0601519C(cpu, mem); return 1u;
        case 0x0601519Eu: bb_0th2_0601519E(cpu, mem); return 1u;
        case 0x060151A0u: bb_0th2_060151A0(cpu, mem); return 1u;
        case 0x060151A2u: bb_0th2_060151A2(cpu, mem); return 1u;
        case 0x060151A4u: bb_0th2_060151A4(cpu, mem); return 1u;
        case 0x060151A6u: bb_0th2_060151A6(cpu, mem); return 1u;
        case 0x060151A8u: bb_0th2_060151A8(cpu, mem); return 1u;
        case 0x060151AAu: bb_0th2_060151AA(cpu, mem); return 1u;
        case 0x060151ACu: bb_0th2_060151AC(cpu, mem); return 1u;
        case 0x060151AEu: bb_0th2_060151AE(cpu, mem); return 1u;
        case 0x060151B0u: bb_0th2_060151B0(cpu, mem); return 2u;
        case 0x060151B4u: bb_0th2_060151B4(cpu, mem); return 1u;
        case 0x060151B6u: bb_0th2_060151B6(cpu, mem); return 1u;
        case 0x060151B8u: bb_0th2_060151B8(cpu, mem); return 1u;
        case 0x060151BAu: bb_0th2_060151BA(cpu, mem); return 1u;
        case 0x060151BCu: bb_0th2_060151BC(cpu, mem); return 1u;
        case 0x060151BEu: bb_0th2_060151BE(cpu, mem); return 1u;
        case 0x060151C0u: bb_0th2_060151C0(cpu, mem); return 1u;
        case 0x060151C2u: bb_0th2_060151C2(cpu, mem); return 1u;
        case 0x060151C4u: bb_0th2_060151C4(cpu, mem); return 1u;
        case 0x060151C6u: bb_0th2_060151C6(cpu, mem); return 1u;
        case 0x060151C8u: bb_0th2_060151C8(cpu, mem); return 1u;
        case 0x060151CAu: bb_0th2_060151CA(cpu, mem); return 1u;
        case 0x060151CCu: bb_0th2_060151CC(cpu, mem); return 1u;
        case 0x060151CEu: bb_0th2_060151CE(cpu, mem); return 2u;
        case 0x060151D2u: bb_0th2_060151D2(cpu, mem); return 1u;
        case 0x060151D4u: bb_0th2_060151D4(cpu, mem); return 1u;
        case 0x060151D6u: bb_0th2_060151D6(cpu, mem); return 1u;
        case 0x060151D8u: bb_0th2_060151D8(cpu, mem); return 1u;
        case 0x060151DAu: bb_0th2_060151DA(cpu, mem); return 1u;
        case 0x060151DCu: bb_0th2_060151DC(cpu, mem); return 1u;
        case 0x060151DEu: bb_0th2_060151DE(cpu, mem); return 1u;
        case 0x060151E0u: bb_0th2_060151E0(cpu, mem); return 1u;
        case 0x060151E2u: bb_0th2_060151E2(cpu, mem); return 1u;
        case 0x060151E4u: bb_0th2_060151E4(cpu, mem); return 1u;
        case 0x060151E6u: bb_0th2_060151E6(cpu, mem); return 1u;
        case 0x060151E8u: bb_0th2_060151E8(cpu, mem); return 1u;
        case 0x060151EAu: bb_0th2_060151EA(cpu, mem); return 1u;
        case 0x060151ECu: bb_0th2_060151EC(cpu, mem); return 2u;
        case 0x060151F0u: bb_0th2_060151F0(cpu, mem); return 1u;
        case 0x060151F2u: bb_0th2_060151F2(cpu, mem); return 1u;
        case 0x060151F4u: bb_0th2_060151F4(cpu, mem); return 1u;
        case 0x060151F6u: bb_0th2_060151F6(cpu, mem); return 1u;
        case 0x060151F8u: bb_0th2_060151F8(cpu, mem); return 1u;
        case 0x060151FAu: bb_0th2_060151FA(cpu, mem); return 1u;
        case 0x060151FCu: bb_0th2_060151FC(cpu, mem); return 2u;
        case 0x06015200u: bb_0th2_06015200(cpu, mem); return 1u;
        case 0x06015202u: bb_0th2_06015202(cpu, mem); return 1u;
        case 0x06015204u: bb_0th2_06015204(cpu, mem); return 1u;
        case 0x06015206u: bb_0th2_06015206(cpu, mem); return 1u;
        case 0x06015208u: bb_0th2_06015208(cpu, mem); return 2u;
        case 0x0601520Cu: bb_0th2_0601520C(cpu, mem); return 1u;
        case 0x0601520Eu: bb_0th2_0601520E(cpu, mem); return 1u;
        case 0x06015210u: bb_0th2_06015210(cpu, mem); return 1u;
        case 0x06015212u: bb_0th2_06015212(cpu, mem); return 1u;
        case 0x06015214u: bb_0th2_06015214(cpu, mem); return 1u;
        case 0x06015216u: bb_0th2_06015216(cpu, mem); return 1u;
        case 0x06015218u: bb_0th2_06015218(cpu, mem); return 1u;
        case 0x0601521Au: bb_0th2_0601521A(cpu, mem); return 1u;
        case 0x0601521Cu: bb_0th2_0601521C(cpu, mem); return 1u;
        case 0x0601521Eu: bb_0th2_0601521E(cpu, mem); return 1u;
        case 0x06015220u: bb_0th2_06015220(cpu, mem); return 1u;
        case 0x06015222u: bb_0th2_06015222(cpu, mem); return 2u;
        case 0x06015332u: bb_0th2_06015332(cpu, mem); return 1u;
        case 0x06015334u: bb_0th2_06015334(cpu, mem); return 1u;
        case 0x06015336u: bb_0th2_06015336(cpu, mem); return 1u;
        case 0x06015338u: bb_0th2_06015338(cpu, mem); return 1u;
        case 0x0601533Au: bb_0th2_0601533A(cpu, mem); return 1u;
        case 0x0601533Cu: bb_0th2_0601533C(cpu, mem); return 1u;
        case 0x0601533Eu: bb_0th2_0601533E(cpu, mem); return 1u;
        case 0x06015340u: bb_0th2_06015340(cpu, mem); return 1u;
        case 0x06015342u: bb_0th2_06015342(cpu, mem); return 1u;
        case 0x06015344u: bb_0th2_06015344(cpu, mem); return 1u;
        case 0x06015346u: bb_0th2_06015346(cpu, mem); return 1u;
        case 0x06015348u: bb_0th2_06015348(cpu, mem); return 1u;
        case 0x0601534Au: bb_0th2_0601534A(cpu, mem); return 1u;
        case 0x0601534Cu: bb_0th2_0601534C(cpu, mem); return 1u;
        case 0x0601534Eu: bb_0th2_0601534E(cpu, mem); return 1u;
        case 0x06015350u: bb_0th2_06015350(cpu, mem); return 1u;
        case 0x06015352u: bb_0th2_06015352(cpu, mem); return 1u;
        case 0x06015354u: bb_0th2_06015354(cpu, mem); return 1u;
        case 0x06015356u: bb_0th2_06015356(cpu, mem); return 2u;
        case 0x06015358u: bb_0th2_06015358(cpu, mem); return 1u;
        case 0x0601535Au: bb_0th2_0601535A(cpu, mem); return 1u;
        case 0x0601535Cu: bb_0th2_0601535C(cpu, mem); return 1u;
        case 0x0601535Eu: bb_0th2_0601535E(cpu, mem); return 1u;
        case 0x06015360u: bb_0th2_06015360(cpu, mem); return 1u;
        case 0x06015362u: bb_0th2_06015362(cpu, mem); return 1u;
        case 0x06015364u: bb_0th2_06015364(cpu, mem); return 1u;
        case 0x06015366u: bb_0th2_06015366(cpu, mem); return 1u;
        case 0x06015368u: bb_0th2_06015368(cpu, mem); return 1u;
        case 0x0601536Au: bb_0th2_0601536A(cpu, mem); return 1u;
        case 0x0601536Cu: bb_0th2_0601536C(cpu, mem); return 1u;
        case 0x0601536Eu: bb_0th2_0601536E(cpu, mem); return 1u;
        case 0x06015370u: bb_0th2_06015370(cpu, mem); return 1u;
        case 0x06015372u: bb_0th2_06015372(cpu, mem); return 1u;
        case 0x06015374u: bb_0th2_06015374(cpu, mem); return 1u;
        case 0x06015376u: bb_0th2_06015376(cpu, mem); return 1u;
        case 0x06015378u: bb_0th2_06015378(cpu, mem); return 2u;
        case 0x0601537Au: bb_0th2_0601537A(cpu, mem); return 1u;
        case 0x0601537Cu: bb_0th2_0601537C(cpu, mem); return 2u;
        case 0x0601537Eu: bb_0th2_0601537E(cpu, mem); return 1u;
        case 0x06015380u: bb_0th2_06015380(cpu, mem); return 2u;
        case 0x06015382u: bb_0th2_06015382(cpu, mem); return 1u;
        case 0x06015384u: bb_0th2_06015384(cpu, mem); return 1u;
        case 0x06015386u: bb_0th2_06015386(cpu, mem); return 1u;
        case 0x06015388u: bb_0th2_06015388(cpu, mem); return 1u;
        case 0x0601538Au: bb_0th2_0601538A(cpu, mem); return 7u;
        case 0x06015398u: bb_0th2_06015398(cpu, mem); return 1u;
        case 0x0601539Au: bb_0th2_0601539A(cpu, mem); return 1u;
        case 0x0601539Cu: bb_0th2_0601539C(cpu, mem); return 2u;
        case 0x0601539Eu: bb_0th2_0601539E(cpu, mem); return 1u;
        case 0x06015440u: bb_0th2_06015440(cpu, mem); return 1u;
        case 0x06015442u: bb_0th2_06015442(cpu, mem); return 1u;
        case 0x06015444u: bb_0th2_06015444(cpu, mem); return 1u;
        case 0x06015446u: bb_0th2_06015446(cpu, mem); return 1u;
        case 0x06015448u: bb_0th2_06015448(cpu, mem); return 1u;
        case 0x0601544Au: bb_0th2_0601544A(cpu, mem); return 1u;
        case 0x0601544Cu: bb_0th2_0601544C(cpu, mem); return 1u;
        case 0x0601544Eu: bb_0th2_0601544E(cpu, mem); return 1u;
        case 0x06015450u: bb_0th2_06015450(cpu, mem); return 1u;
        case 0x06015452u: bb_0th2_06015452(cpu, mem); return 1u;
        case 0x06015454u: bb_0th2_06015454(cpu, mem); return 1u;
        case 0x06015456u: bb_0th2_06015456(cpu, mem); return 2u;
        case 0x06015458u: bb_0th2_06015458(cpu, mem); return 1u;
        case 0x0601545Au: bb_0th2_0601545A(cpu, mem); return 1u;
        case 0x0601545Cu: bb_0th2_0601545C(cpu, mem); return 1u;
        case 0x0601545Eu: bb_0th2_0601545E(cpu, mem); return 1u;
        case 0x06015460u: bb_0th2_06015460(cpu, mem); return 1u;
        case 0x06015462u: bb_0th2_06015462(cpu, mem); return 1u;
        case 0x06015464u: bb_0th2_06015464(cpu, mem); return 1u;
        case 0x06015466u: bb_0th2_06015466(cpu, mem); return 1u;
        case 0x06015468u: bb_0th2_06015468(cpu, mem); return 1u;
        case 0x0601546Au: bb_0th2_0601546A(cpu, mem); return 1u;
        case 0x0601546Cu: bb_0th2_0601546C(cpu, mem); return 1u;
        case 0x0601546Eu: bb_0th2_0601546E(cpu, mem); return 1u;
        case 0x06015470u: bb_0th2_06015470(cpu, mem); return 1u;
        case 0x06015472u: bb_0th2_06015472(cpu, mem); return 1u;
        case 0x06015474u: bb_0th2_06015474(cpu, mem); return 1u;
        case 0x06015476u: bb_0th2_06015476(cpu, mem); return 1u;
        case 0x06015478u: bb_0th2_06015478(cpu, mem); return 1u;
        case 0x0601547Au: bb_0th2_0601547A(cpu, mem); return 1u;
        case 0x0601547Cu: bb_0th2_0601547C(cpu, mem); return 1u;
        case 0x0601547Eu: bb_0th2_0601547E(cpu, mem); return 1u;
        case 0x06015480u: bb_0th2_06015480(cpu, mem); return 1u;
        case 0x06015482u: bb_0th2_06015482(cpu, mem); return 1u;
        case 0x06015484u: bb_0th2_06015484(cpu, mem); return 1u;
        case 0x06015486u: bb_0th2_06015486(cpu, mem); return 2u;
        case 0x06015488u: bb_0th2_06015488(cpu, mem); return 1u;
        case 0x0601548Au: bb_0th2_0601548A(cpu, mem); return 1u;
        case 0x0601548Cu: bb_0th2_0601548C(cpu, mem); return 1u;
        case 0x0601548Eu: bb_0th2_0601548E(cpu, mem); return 1u;
        case 0x06015490u: bb_0th2_06015490(cpu, mem); return 2u;
        case 0x06015492u: bb_0th2_06015492(cpu, mem); return 1u;
        case 0x060154A8u: bb_0th2_060154A8(cpu, mem); return 1u;
        case 0x060154AAu: bb_0th2_060154AA(cpu, mem); return 1u;
        case 0x060154ACu: bb_0th2_060154AC(cpu, mem); return 1u;
        case 0x060154AEu: bb_0th2_060154AE(cpu, mem); return 1u;
        case 0x060154B0u: bb_0th2_060154B0(cpu, mem); return 1u;
        case 0x060154B2u: bb_0th2_060154B2(cpu, mem); return 1u;
        case 0x060154B4u: bb_0th2_060154B4(cpu, mem); return 1u;
        case 0x060154B6u: bb_0th2_060154B6(cpu, mem); return 1u;
        case 0x060154B8u: bb_0th2_060154B8(cpu, mem); return 1u;
        case 0x060154BAu: bb_0th2_060154BA(cpu, mem); return 1u;
        case 0x060154BCu: bb_0th2_060154BC(cpu, mem); return 1u;
        case 0x060154BEu: bb_0th2_060154BE(cpu, mem); return 1u;
        case 0x060154C0u: bb_0th2_060154C0(cpu, mem); return 1u;
        case 0x060154C2u: bb_0th2_060154C2(cpu, mem); return 1u;
        case 0x060154C4u: bb_0th2_060154C4(cpu, mem); return 1u;
        case 0x060154C6u: bb_0th2_060154C6(cpu, mem); return 1u;
        case 0x060154C8u: bb_0th2_060154C8(cpu, mem); return 1u;
        case 0x060154CAu: bb_0th2_060154CA(cpu, mem); return 1u;
        case 0x060154CCu: bb_0th2_060154CC(cpu, mem); return 1u;
        case 0x060154CEu: bb_0th2_060154CE(cpu, mem); return 1u;
        case 0x060154D0u: bb_0th2_060154D0(cpu, mem); return 1u;
        case 0x060154D2u: bb_0th2_060154D2(cpu, mem); return 1u;
        case 0x060154D4u: bb_0th2_060154D4(cpu, mem); return 1u;
        case 0x060154D6u: bb_0th2_060154D6(cpu, mem); return 1u;
        case 0x060154D8u: bb_0th2_060154D8(cpu, mem); return 1u;
        case 0x060154DAu: bb_0th2_060154DA(cpu, mem); return 1u;
        case 0x060154DCu: bb_0th2_060154DC(cpu, mem); return 1u;
        case 0x060154DEu: bb_0th2_060154DE(cpu, mem); return 1u;
        case 0x060154E0u: bb_0th2_060154E0(cpu, mem); return 1u;
        case 0x060154E2u: bb_0th2_060154E2(cpu, mem); return 1u;
        case 0x060154E4u: bb_0th2_060154E4(cpu, mem); return 1u;
        case 0x060154E6u: bb_0th2_060154E6(cpu, mem); return 1u;
        case 0x060154E8u: bb_0th2_060154E8(cpu, mem); return 1u;
        case 0x060154EAu: bb_0th2_060154EA(cpu, mem); return 1u;
        case 0x060154ECu: bb_0th2_060154EC(cpu, mem); return 1u;
        case 0x060154EEu: bb_0th2_060154EE(cpu, mem); return 1u;
        case 0x060154F0u: bb_0th2_060154F0(cpu, mem); return 1u;
        case 0x060154F2u: bb_0th2_060154F2(cpu, mem); return 1u;
        case 0x060154F4u: bb_0th2_060154F4(cpu, mem); return 1u;
        case 0x060154F6u: bb_0th2_060154F6(cpu, mem); return 1u;
        case 0x060154F8u: bb_0th2_060154F8(cpu, mem); return 1u;
        case 0x060154FAu: bb_0th2_060154FA(cpu, mem); return 1u;
        case 0x060154FCu: bb_0th2_060154FC(cpu, mem); return 1u;
        case 0x060154FEu: bb_0th2_060154FE(cpu, mem); return 2u;
        case 0x06015500u: bb_0th2_06015500(cpu, mem); return 1u;
        case 0x06015502u: bb_0th2_06015502(cpu, mem); return 1u;
        case 0x06015504u: bb_0th2_06015504(cpu, mem); return 1u;
        case 0x06015506u: bb_0th2_06015506(cpu, mem); return 1u;
        case 0x06015508u: bb_0th2_06015508(cpu, mem); return 2u;
        case 0x0601550Au: bb_0th2_0601550A(cpu, mem); return 1u;
        case 0x0601550Cu: bb_0th2_0601550C(cpu, mem); return 1u;
        case 0x0601550Eu: bb_0th2_0601550E(cpu, mem); return 1u;
        case 0x06015510u: bb_0th2_06015510(cpu, mem); return 1u;
        case 0x06015512u: bb_0th2_06015512(cpu, mem); return 1u;
        case 0x06015514u: bb_0th2_06015514(cpu, mem); return 1u;
        case 0x06015516u: bb_0th2_06015516(cpu, mem); return 1u;
        case 0x06015518u: bb_0th2_06015518(cpu, mem); return 1u;
        case 0x0601551Au: bb_0th2_0601551A(cpu, mem); return 1u;
        case 0x0601551Cu: bb_0th2_0601551C(cpu, mem); return 1u;
        case 0x0601551Eu: bb_0th2_0601551E(cpu, mem); return 1u;
        case 0x06015520u: bb_0th2_06015520(cpu, mem); return 1u;
        case 0x06015522u: bb_0th2_06015522(cpu, mem); return 1u;
        case 0x06015524u: bb_0th2_06015524(cpu, mem); return 1u;
        case 0x06015526u: bb_0th2_06015526(cpu, mem); return 1u;
        case 0x06015528u: bb_0th2_06015528(cpu, mem); return 1u;
        case 0x0601552Au: bb_0th2_0601552A(cpu, mem); return 1u;
        case 0x0601552Cu: bb_0th2_0601552C(cpu, mem); return 1u;
        case 0x0601552Eu: bb_0th2_0601552E(cpu, mem); return 1u;
        case 0x06015530u: bb_0th2_06015530(cpu, mem); return 1u;
        case 0x06015532u: bb_0th2_06015532(cpu, mem); return 1u;
        case 0x06015534u: bb_0th2_06015534(cpu, mem); return 1u;
        case 0x06015536u: bb_0th2_06015536(cpu, mem); return 1u;
        case 0x06015538u: bb_0th2_06015538(cpu, mem); return 1u;
        case 0x0601553Au: bb_0th2_0601553A(cpu, mem); return 1u;
        case 0x0601553Cu: bb_0th2_0601553C(cpu, mem); return 2u;
        case 0x0601553Eu: bb_0th2_0601553E(cpu, mem); return 1u;
        case 0x06015540u: bb_0th2_06015540(cpu, mem); return 1u;
        case 0x06015542u: bb_0th2_06015542(cpu, mem); return 1u;
        case 0x06015544u: bb_0th2_06015544(cpu, mem); return 1u;
        case 0x06015546u: bb_0th2_06015546(cpu, mem); return 1u;
        case 0x06015548u: bb_0th2_06015548(cpu, mem); return 1u;
        case 0x0601554Au: bb_0th2_0601554A(cpu, mem); return 1u;
        case 0x0601554Cu: bb_0th2_0601554C(cpu, mem); return 1u;
        case 0x0601554Eu: bb_0th2_0601554E(cpu, mem); return 1u;
        case 0x06015550u: bb_0th2_06015550(cpu, mem); return 1u;
        case 0x06015552u: bb_0th2_06015552(cpu, mem); return 1u;
        case 0x06015554u: bb_0th2_06015554(cpu, mem); return 1u;
        case 0x06015556u: bb_0th2_06015556(cpu, mem); return 1u;
        case 0x06015558u: bb_0th2_06015558(cpu, mem); return 1u;
        case 0x0601555Au: bb_0th2_0601555A(cpu, mem); return 1u;
        case 0x0601555Cu: bb_0th2_0601555C(cpu, mem); return 1u;
        case 0x0601555Eu: bb_0th2_0601555E(cpu, mem); return 1u;
        case 0x06015560u: bb_0th2_06015560(cpu, mem); return 1u;
        case 0x06015562u: bb_0th2_06015562(cpu, mem); return 1u;
        case 0x06015564u: bb_0th2_06015564(cpu, mem); return 1u;
        case 0x06015566u: bb_0th2_06015566(cpu, mem); return 1u;
        case 0x06015568u: bb_0th2_06015568(cpu, mem); return 1u;
        case 0x0601556Au: bb_0th2_0601556A(cpu, mem); return 1u;
        case 0x0601556Cu: bb_0th2_0601556C(cpu, mem); return 2u;
        case 0x0601556Eu: bb_0th2_0601556E(cpu, mem); return 1u;
        case 0x06015570u: bb_0th2_06015570(cpu, mem); return 1u;
        case 0x06015572u: bb_0th2_06015572(cpu, mem); return 1u;
        case 0x06015574u: bb_0th2_06015574(cpu, mem); return 1u;
        case 0x06015576u: bb_0th2_06015576(cpu, mem); return 1u;
        case 0x06015578u: bb_0th2_06015578(cpu, mem); return 1u;
        case 0x0601557Au: bb_0th2_0601557A(cpu, mem); return 1u;
        case 0x0601557Cu: bb_0th2_0601557C(cpu, mem); return 2u;
        case 0x0601557Eu: bb_0th2_0601557E(cpu, mem); return 1u;
        case 0x06015580u: bb_0th2_06015580(cpu, mem); return 1u;
        case 0x06015582u: bb_0th2_06015582(cpu, mem); return 1u;
        case 0x06015584u: bb_0th2_06015584(cpu, mem); return 1u;
        case 0x06015586u: bb_0th2_06015586(cpu, mem); return 2u;
        case 0x06015588u: bb_0th2_06015588(cpu, mem); return 1u;
        case 0x0601558Au: bb_0th2_0601558A(cpu, mem); return 1u;
        case 0x0601558Cu: bb_0th2_0601558C(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
