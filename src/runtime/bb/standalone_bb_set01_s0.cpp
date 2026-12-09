// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_set01_060F90A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x060F90A8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060F90A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F913Eu))));
    state.r[3] = mem.read32(0x060F9158u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060F90B0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060F90B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060F90D8u : 0x060F90B4u;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060F90B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F9140u))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F9142u))));
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F9144u))));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F9146u))));
    state.r[2] = mem.read32(0x060F915Cu);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 0;
    state.pr = 0x060F90C4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060F90C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = branch_taken ? 0x060F90D8u : 0x060F90CAu;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060F90CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F913Eu))));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[3] = mem.read32(0x060F9154u);
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060F90D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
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
void bb_set01_060FAB4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 0;
    state.pr = 0x060FAB50u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060FAB50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = branch_taken ? 0x060FAB96u : 0x060FAB56u;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060FAB56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060FABE0u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 7;
    state.pr = 0x060FAB5Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060FAB5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060FAB96u : 0x060FAB60u;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060FAB60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060FAB64u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060FAB64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x060FAB7Eu : 0x060FAB68u;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060FAB68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = 80;
    state.r[2] = mem.read32(0x060FABD8u);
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
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060FAB7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 7;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060FABCAu))));
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[2] = mem.read32(0x060FABE4u);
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
void bb_set01_060FAB96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
void bb_set01_060FB11C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[1] = state.r[15];
    state.r[3] = mem.read32(0x060FB2DCu);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (6));
    state.r[0] = mem.read32(state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    const uint32_t branch_reg = state.r[0];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.pr = 0x060FB12Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060FB12C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060FB1C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 11))));
    state.r[1] = state.r[0];
    const uint32_t branch_reg = state.r[3];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[1]);
    state.pr = 0x060FB1D0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060FB1D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_set01_060FB1D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060FB31Cu);
    state.r[0] = mem.read32(state.r[3]);
    const uint32_t branch_reg = state.r[0];
    // nop
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_set01_s0(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x060F90A4u: bb_set01_060F90A4(cpu, mem); return 2u;
        case 0x060F90A8u: bb_set01_060F90A8(cpu, mem); return 4u;
        case 0x060F90B0u: bb_set01_060F90B0(cpu, mem); return 2u;
        case 0x060F90B4u: bb_set01_060F90B4(cpu, mem); return 8u;
        case 0x060F90C4u: bb_set01_060F90C4(cpu, mem); return 3u;
        case 0x060F90CAu: bb_set01_060F90CA(cpu, mem); return 7u;
        case 0x060F90D8u: bb_set01_060F90D8(cpu, mem); return 5u;
        case 0x060FAB4Cu: bb_set01_060FAB4C(cpu, mem); return 2u;
        case 0x060FAB50u: bb_set01_060FAB50(cpu, mem); return 3u;
        case 0x060FAB56u: bb_set01_060FAB56(cpu, mem); return 3u;
        case 0x060FAB5Cu: bb_set01_060FAB5C(cpu, mem); return 2u;
        case 0x060FAB60u: bb_set01_060FAB60(cpu, mem); return 2u;
        case 0x060FAB64u: bb_set01_060FAB64(cpu, mem); return 2u;
        case 0x060FAB68u: bb_set01_060FAB68(cpu, mem); return 11u;
        case 0x060FAB7Eu: bb_set01_060FAB7E(cpu, mem); return 12u;
        case 0x060FAB96u: bb_set01_060FAB96(cpu, mem); return 9u;
        case 0x060FB11Cu: bb_set01_060FB11C(cpu, mem); return 8u;
        case 0x060FB12Cu: bb_set01_060FB12C(cpu, mem); return 4u;
        case 0x060FB1C8u: bb_set01_060FB1C8(cpu, mem); return 4u;
        case 0x060FB1D0u: bb_set01_060FB1D0(cpu, mem); return 4u;
        case 0x060FB1D8u: bb_set01_060FB1D8(cpu, mem); return 4u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
