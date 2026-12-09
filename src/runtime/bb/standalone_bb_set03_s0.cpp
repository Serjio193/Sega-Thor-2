// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_set03_060F90A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = branch_taken ? 0x060F910Au : 0x060F90AAu;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F90AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060F9160u);
    state.r[3] = mem.read32(0x060F9164u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060F90B2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F90B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = 30;
    state.pr = 0x060F90B6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F90B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 10;
    state.r[2] = mem.read32(0x060F9168u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 1;
    state.pr = 0x060F90BEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F90BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F910Au;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F910A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = 20;
    state.pr = 0x060F910Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F910E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060F911Au : 0x060F9112u;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F9112(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[8];
    state.r[4] = 21;
    state.pr = 0x060F9116u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F9116(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F911Eu;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F911A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = 21;
    state.pr = 0x060F911Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F911E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = 50;
    state.pr = 0x060F9122u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F9122(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060F912Eu : 0x060F9126u;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F9126(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[8];
    state.r[4] = 51;
    state.pr = 0x060F912Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F912A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F9132u;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F912E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[4] = 51;
    state.pr = 0x060F9132u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060F9132(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
void bb_set03_060FA67C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[1] = state.r[15];
    state.r[3] = mem.read32(0x060FA83Cu);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (6));
    state.r[0] = mem.read32(state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    const uint32_t branch_reg = state.r[0];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.pr = 0x060FA68Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set03_060FA68C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_set03_s0(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x060F90A4u: bb_set03_060F90A4(cpu, mem); return 3u;
        case 0x060F90AAu: bb_set03_060F90AA(cpu, mem); return 4u;
        case 0x060F90B2u: bb_set03_060F90B2(cpu, mem); return 2u;
        case 0x060F90B6u: bb_set03_060F90B6(cpu, mem); return 4u;
        case 0x060F90BEu: bb_set03_060F90BE(cpu, mem); return 2u;
        case 0x060F910Au: bb_set03_060F910A(cpu, mem); return 2u;
        case 0x060F910Eu: bb_set03_060F910E(cpu, mem); return 2u;
        case 0x060F9112u: bb_set03_060F9112(cpu, mem); return 2u;
        case 0x060F9116u: bb_set03_060F9116(cpu, mem); return 2u;
        case 0x060F911Au: bb_set03_060F911A(cpu, mem); return 2u;
        case 0x060F911Eu: bb_set03_060F911E(cpu, mem); return 2u;
        case 0x060F9122u: bb_set03_060F9122(cpu, mem); return 2u;
        case 0x060F9126u: bb_set03_060F9126(cpu, mem); return 2u;
        case 0x060F912Au: bb_set03_060F912A(cpu, mem); return 2u;
        case 0x060F912Eu: bb_set03_060F912E(cpu, mem); return 2u;
        case 0x060F9132u: bb_set03_060F9132(cpu, mem); return 9u;
        case 0x060FA67Cu: bb_set03_060FA67C(cpu, mem); return 8u;
        case 0x060FA68Cu: bb_set03_060FA68C(cpu, mem); return 4u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
