// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_set04_060F90A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060F9128u);
    state.r[5] = 12;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = 1;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set04_060FAB4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[1] = state.r[15];
    state.r[3] = mem.read32(0x060FAD0Cu);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (6));
    state.r[0] = mem.read32(state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    const uint32_t branch_reg = state.r[0];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.pr = 0x060FAB5Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set04_060FAB5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_set04_060FB1C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[0]));
    state.macl = state.r[4] * state.r[0];
    state.pc = 0x060FB1CCu;
    state.delayed_pc = std::nullopt;
}
void bb_set04_060FB1D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    { const int64_t v1 = static_cast<int64_t>(static_cast<int32_t>(mem.read32(state.r[5]))); state.r[5] += 4u;
      const int64_t v2 = static_cast<int64_t>(static_cast<int32_t>(mem.read32(state.r[0]))); state.r[0] += 4u;
      const int64_t prod = v1 * v2;
      const int64_t mac = (static_cast<int64_t>(static_cast<int32_t>(state.mach)) << 32) | static_cast<uint64_t>(state.macl);
      if ((state.sr & 2u) != 0) {
        constexpr int64_t kMax = 0x00007FFFFFFFFFFFLL; constexpr int64_t kMin = -0x0000800000000000LL;
        int64_t res = mac + prod;
        if (res > kMax) res = kMax; else if (res < kMin) res = kMin;
        state.macl = static_cast<uint32_t>(res); state.mach = static_cast<uint32_t>(res >> 32);
      } else {
        const int64_t res = mac + prod;
        state.macl = static_cast<uint32_t>(res); state.mach = static_cast<uint32_t>(res >> 32);
      } }
    state.pc = 0x060FB1DAu;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_set04_s0(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x060F90A4u: bb_set04_060F90A4(cpu, mem); return 7u;
        case 0x060FAB4Cu: bb_set04_060FAB4C(cpu, mem); return 8u;
        case 0x060FAB5Cu: bb_set04_060FAB5C(cpu, mem); return 4u;
        case 0x060FB1C8u: bb_set04_060FB1C8(cpu, mem); return 2u;
        case 0x060FB1D8u: bb_set04_060FB1D8(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
