// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_set05_060F90A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[1] = state.r[15];
    state.r[3] = mem.read32(0x060F9264u);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (6));
    state.r[0] = mem.read32(state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    const uint32_t branch_reg = state.r[0];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.pr = 0x060F90B4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set05_060F90B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_set05_s0(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x060F90A4u: bb_set05_060F90A4(cpu, mem); return 8u;
        case 0x060F90B4u: bb_set05_060F90B4(cpu, mem); return 4u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
