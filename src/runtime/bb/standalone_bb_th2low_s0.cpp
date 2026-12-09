// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_th2low_002E23BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x002E23C0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E2470u);
    state.pc = 0x002E23C2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 3;
    state.pc = 0x002E23C4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x002E23C6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x002E23C8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x002E23CAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x002E23CCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x002E23CEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x002E23D0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x002E23D2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x002E23D4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.pc = 0x002E23D6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x002E23D8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[2]));
    state.pr = 0x002E23DCu;
    state.pc = 0x002E2374u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x002E2474u);
    state.pc = 0x002E23DEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[5]);
    state.pc = 0x002E23E0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E2478u);
    state.pc = 0x002E23E2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E247Cu);
    state.pc = 0x002E23E4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E23E8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2480u);
    state.pc = 0x002E23EAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 4);
    state.pc = 0x002E23ECu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E2484u);
    state.pc = 0x002E23EEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E247Cu);
    state.pc = 0x002E23F0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[5] += state.r[3];
    state.pr = 0x002E23F4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2468u);
    state.pc = 0x002E23F6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[3]);
    state.pc = 0x002E23F8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2468u);
    state.pc = 0x002E23FAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[2]);
    state.pc = 0x002E23FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x002E23FEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E23FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E23F8u : 0x002E2400u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2400(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002E2488u);
    state.pc = 0x002E2402u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2402(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 80;
    state.pc = 0x002E2404u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2404(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E246Cu);
    state.pc = 0x002E2406u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2406(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x002E2408u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2408(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2448u))));
    state.pc = 0x002E240Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E240A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[0]);
    state.pc = 0x002E240Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E240C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[5];
    state.pr = 0x002E2410u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2410(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E244Au))));
    state.pc = 0x002E2412u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2412(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 80;
    state.pc = 0x002E2414u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2414(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E2474u);
    state.pc = 0x002E2416u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2416(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 8;
    state.pc = 0x002E2418u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2418(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E248Cu);
    state.pc = 0x002E241Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E241A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x002E241Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E241C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[5] = 0;
    state.pr = 0x002E2420u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2420(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pr = 0x002E2424u;
    state.pc = 0x002E2C68u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2424(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2490u);
    state.pc = 0x002E2426u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2426(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E242Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E242A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(0x002E2494u);
    state.pc = 0x002E242Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E242C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(0x002E2498u);
    state.pc = 0x002E242Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E242E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x002E249Cu);
    state.pc = 0x002E2430u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2430(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x002E24A0u);
    state.pc = 0x002E2432u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2432(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x002E24A4u);
    state.pc = 0x002E2434u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2434(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x002E24A8u);
    state.pc = 0x002E2436u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2436(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = 1;
    state.pc = 0x002E2762u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E243A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E24ACu);
    state.pc = 0x002E243Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E243C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E244Cu))));
    state.pc = 0x002E243Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E243E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x002E2440u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2440(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x002E2442u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2442(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E24B0u : 0x002E2444u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2444(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x002E27DEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2580u);
    state.pc = 0x002E24B2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002E24B4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x002E24B6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E24BCu : 0x002E24B8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E2754u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E24BCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x002E24BEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x002E24C0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E25BCu : 0x002E24C2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E2584u);
    state.pc = 0x002E24C4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E256Au))));
    state.pc = 0x002E24C6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x002E24C8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[0]) == 0);
    state.pc = 0x002E24CAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E24D0u : 0x002E24CCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E2754u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E24D0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[8]));
    state.pc = 0x002E24D2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x002E24D4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E2588u);
    state.pc = 0x002E24D6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 70;
    state.pc = 0x002E24D8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002E24DAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[3];
    state.pc = 0x002E24DCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E24DEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 127;
    state.pc = 0x002E24E0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x002E24E2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 64;
    state.pc = 0x002E24E4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[10], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x002E24E6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[5] = 110;
    state.pr = 0x002E24EAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 90;
    state.pc = 0x002E24ECu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E258Cu);
    state.pc = 0x002E24EEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[5] = 110;
    state.pr = 0x002E24F2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 120;
    state.pc = 0x002E24F4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E2590u);
    state.pc = 0x002E24F6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[5] = 110;
    state.pr = 0x002E24FAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E2594u);
    state.pc = 0x002E24FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E256Cu))));
    state.pc = 0x002E24FEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E24FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[5] = 110;
    state.pr = 0x002E2502u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2502(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E2598u);
    state.pc = 0x002E2504u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2504(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E256Eu))));
    state.pc = 0x002E2506u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2506(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[5] = 110;
    state.pr = 0x002E250Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E250A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E259Cu);
    state.pc = 0x002E250Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E250C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2570u))));
    state.pc = 0x002E250Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E250E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[5] = 110;
    state.pr = 0x002E2512u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2512(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E25A0u);
    state.pc = 0x002E2514u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2514(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2572u))));
    state.pc = 0x002E2516u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2516(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[5] = 110;
    state.pr = 0x002E251Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E251A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E25A4u);
    state.pc = 0x002E251Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E251C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2574u))));
    state.pc = 0x002E251Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E251E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[5] = 110;
    state.pr = 0x002E2522u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2522(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E25A8u);
    state.pc = 0x002E2524u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2524(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2576u))));
    state.pc = 0x002E2526u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2526(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[5] = 110;
    state.pr = 0x002E252Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E252A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E25ACu);
    state.pc = 0x002E252Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E252C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2578u))));
    state.pc = 0x002E252Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E252E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[12];
    state.r[5] = 110;
    state.pr = 0x002E2532u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2532(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E257Au))));
    state.pc = 0x002E2534u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2534(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E25B0u);
    state.pc = 0x002E2536u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2536(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 7;
    state.pr = 0x002E253Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E253A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E257Cu))));
    state.pc = 0x002E253Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E253C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E25B4u);
    state.pc = 0x002E253Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E253E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[5];
    state.pc = 0x002E2540u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2540(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (3));
    state.pr = 0x002E2544u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2544(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9] + 16))));
    state.pc = 0x002E2546u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2546(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E25B8u);
    state.pc = 0x002E2548u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2548(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[0];
    state.pr = 0x002E254Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E254C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E257Cu))));
    state.pc = 0x002E254Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E254E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[5];
    state.pc = 0x002E2550u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2550(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E25B4u);
    state.pc = 0x002E2552u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2552(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (51));
    state.pr = 0x002E2556u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2556(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9] + 20))));
    state.pc = 0x002E2558u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2558(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E25B8u);
    state.pc = 0x002E255Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E255A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[0];
    state.pr = 0x002E255Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E255E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x002E2560u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2560(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E25B0u);
    state.pc = 0x002E2562u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2562(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 7;
    state.pr = 0x002E2566u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2566(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E2754u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E26C4u);
    state.pc = 0x002E25BEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E26B4u))));
    state.pc = 0x002E25C0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E26C8u);
    state.pc = 0x002E25C2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    mem.write32(state.r[2], state.r[8]);
    state.pr = 0x002E25C6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.pc = 0x002E25C8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E25CAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E2646u : 0x002E25CCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E26CCu);
    state.pc = 0x002E25CEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x002E25D0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[8]) == 0);
    state.pc = 0x002E25D2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E25DAu : 0x002E25D4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x002E25D6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (1));
    state.pc = 0x002E25D8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x002E25DAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E26CCu);
    state.pc = 0x002E25DCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E25DEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x2u) == 0);
    state.pc = 0x002E25E0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E25E8u : 0x002E25E2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x002E25E4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    state.pc = 0x002E25E6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x002E25E8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x002E25EAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0x7fu;
    state.pc = 0x002E25ECu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x002E25EEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E26CCu);
    state.pc = 0x002E25F0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E26B6u))));
    state.pc = 0x002E25F2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x002E25F4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[1]) == 0);
    state.pc = 0x002E25F6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E25FEu : 0x002E25F8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[10]))));
    state.pc = 0x002E25FAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x002E25FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[10], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x002E25FEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E25FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E26CCu);
    state.pc = 0x002E2600u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2600(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E26B8u))));
    state.pc = 0x002E2602u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2602(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x002E2604u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2604(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[3]) == 0);
    state.pc = 0x002E2606u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2606(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E260Eu : 0x002E2608u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2608(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[10]))));
    state.pc = 0x002E260Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E260A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x002E260Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E260C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[10], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x002E260Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E260E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[10]))));
    state.pc = 0x002E2610u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2610(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E26CCu);
    state.pc = 0x002E2612u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2612(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0x7fu;
    state.pc = 0x002E2614u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2614(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[10], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x002E2616u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2616(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E2618u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2618(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x4u) == 0);
    state.pc = 0x002E261Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E261A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E262Cu : 0x002E261Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E261C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E261Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E261E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    state.pc = 0x002E2620u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2620(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E2622u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2622(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E2624u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2624(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= 0);
    state.pc = 0x002E2626u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2626(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E262Cu : 0x002E2628u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2628(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E26BAu))));
    state.pc = 0x002E262Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E262A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x002E262Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E262C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E26CCu);
    state.pc = 0x002E262Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E262E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E2630u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2630(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x8u) == 0);
    state.pc = 0x002E2632u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2632(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E2646u : 0x002E2634u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2634(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E2636u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2636(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x002E2638u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2638(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E263Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E263A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E263Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E263C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E26BCu))));
    state.pc = 0x002E263Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E263E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x002E2640u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2640(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E2646u : 0x002E2642u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2642(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x002E2644u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2644(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x002E2646u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2646(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E26D0u);
    state.pc = 0x002E2648u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2648(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E264Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E264A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x40u) == 0);
    state.pc = 0x002E264Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E264C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E265Au : 0x002E264Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E264E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 16;
    state.pc = 0x002E2650u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2650(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E26D4u);
    state.pc = 0x002E2652u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2652(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[10]))));
    state.pc = 0x002E2654u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2654(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x002E2656u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2656(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pr = 0x002E265Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E265A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E26D0u);
    state.pc = 0x002E265Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E265C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E26BEu))));
    state.pc = 0x002E265Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E265E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x002E2660u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2660(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[1]) == 0);
    state.pc = 0x002E2662u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2662(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E2674u : 0x002E2664u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2664(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x002E2666u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2666(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x002E2668u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2668(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002E266Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E266A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x002E266Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E266C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= 0);
    state.pc = 0x002E266Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E266E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E2674u : 0x002E2670u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2670(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 14;
    state.pc = 0x002E2672u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2672(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x002E2674u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2674(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E26D0u);
    state.pc = 0x002E2676u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2676(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x002E2678u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2678(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E26C0u))));
    state.pc = 0x002E267Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E267A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[1]) == 0);
    state.pc = 0x002E267Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E267C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E2690u : 0x002E267Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E267E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x002E2680u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2680(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x002E2682u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2682(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002E2684u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2684(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x002E2686u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2686(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 15;
    state.pc = 0x002E2688u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2688(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x002E268Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E268A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E2690u : 0x002E268Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E268C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x002E268Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E268E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x002E2690u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2690(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E26D0u);
    state.pc = 0x002E2692u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2692(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E2694u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2694(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x10u) == 0);
    state.pc = 0x002E2696u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2696(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E26A2u : 0x002E2698u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2698(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E26D8u);
    state.pc = 0x002E269Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E269A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pr = 0x002E269Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E269E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E26DCu);
    state.pc = 0x002E26A0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[8]));
    state.pc = 0x002E26A2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E26D0u);
    state.pc = 0x002E26A4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x002E26A6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x20u) == 0);
    state.pc = 0x002E26A8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E26B0u : 0x002E26AAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E26E0u);
    state.pc = 0x002E26ACu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E26B0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E26E4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E27F8u);
    state.pc = 0x002E26E6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 15;
    state.pc = 0x002E26E8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 7;
    state.pr = 0x002E26ECu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E27FCu);
    state.pc = 0x002E26EEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 84;
    state.pc = 0x002E26F0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 110;
    state.pr = 0x002E26F4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2800u);
    state.pc = 0x002E26F6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pr = 0x002E26FAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2804u);
    state.pc = 0x002E26FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E26FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E2700u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2700(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2804u);
    state.pc = 0x002E2702u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2702(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E2706u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2706(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2804u);
    state.pc = 0x002E2708u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2708(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E270Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E270C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2808u);
    state.pc = 0x002E270Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E270E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pr = 0x002E2712u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2712(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2804u);
    state.pc = 0x002E2714u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2714(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E2718u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2718(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2804u);
    state.pc = 0x002E271Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E271A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E271Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E271E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2808u);
    state.pc = 0x002E2720u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2720(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[10]))));
    state.pr = 0x002E2724u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2724(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E27FCu);
    state.pc = 0x002E2726u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2726(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 104;
    state.pc = 0x002E2728u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2728(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 110;
    state.pr = 0x002E272Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E272C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2808u);
    state.pc = 0x002E272Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E272E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pr = 0x002E2732u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2732(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x002E2734u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2734(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E27F8u);
    state.pc = 0x002E2736u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2736(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 7;
    state.pr = 0x002E273Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E273A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E280Cu);
    state.pc = 0x002E273Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E273C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E27F2u))));
    state.pc = 0x002E273Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E273E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x002E2740u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2740(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[1]) == 0);
    state.pc = 0x002E2742u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2742(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E2754u : 0x002E2744u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2744(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 116;
    state.pc = 0x002E2746u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2746(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[9]))));
    state.pc = 0x002E2748u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2748(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.pc = 0x002E274Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E274A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[9], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002E274Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E274C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 120;
    state.pc = 0x002E274Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E274E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[9]))));
    state.pc = 0x002E2750u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2750(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 118;
    state.pc = 0x002E2752u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2752(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[9], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E2754u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2754(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2810u);
    state.pc = 0x002E2756u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2756(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 1;
    state.pr = 0x002E275Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_th2low_s0(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x002E23BEu: bb_th2low_002E23BE(cpu, mem); return 1u;
        case 0x002E23C0u: bb_th2low_002E23C0(cpu, mem); return 1u;
        case 0x002E23C2u: bb_th2low_002E23C2(cpu, mem); return 1u;
        case 0x002E23C4u: bb_th2low_002E23C4(cpu, mem); return 1u;
        case 0x002E23C6u: bb_th2low_002E23C6(cpu, mem); return 1u;
        case 0x002E23C8u: bb_th2low_002E23C8(cpu, mem); return 1u;
        case 0x002E23CAu: bb_th2low_002E23CA(cpu, mem); return 1u;
        case 0x002E23CCu: bb_th2low_002E23CC(cpu, mem); return 1u;
        case 0x002E23CEu: bb_th2low_002E23CE(cpu, mem); return 1u;
        case 0x002E23D0u: bb_th2low_002E23D0(cpu, mem); return 1u;
        case 0x002E23D2u: bb_th2low_002E23D2(cpu, mem); return 1u;
        case 0x002E23D4u: bb_th2low_002E23D4(cpu, mem); return 1u;
        case 0x002E23D6u: bb_th2low_002E23D6(cpu, mem); return 1u;
        case 0x002E23D8u: bb_th2low_002E23D8(cpu, mem); return 2u;
        case 0x002E23DCu: bb_th2low_002E23DC(cpu, mem); return 1u;
        case 0x002E23DEu: bb_th2low_002E23DE(cpu, mem); return 1u;
        case 0x002E23E0u: bb_th2low_002E23E0(cpu, mem); return 1u;
        case 0x002E23E2u: bb_th2low_002E23E2(cpu, mem); return 1u;
        case 0x002E23E4u: bb_th2low_002E23E4(cpu, mem); return 2u;
        case 0x002E23E8u: bb_th2low_002E23E8(cpu, mem); return 1u;
        case 0x002E23EAu: bb_th2low_002E23EA(cpu, mem); return 1u;
        case 0x002E23ECu: bb_th2low_002E23EC(cpu, mem); return 1u;
        case 0x002E23EEu: bb_th2low_002E23EE(cpu, mem); return 1u;
        case 0x002E23F0u: bb_th2low_002E23F0(cpu, mem); return 2u;
        case 0x002E23F4u: bb_th2low_002E23F4(cpu, mem); return 1u;
        case 0x002E23F6u: bb_th2low_002E23F6(cpu, mem); return 1u;
        case 0x002E23F8u: bb_th2low_002E23F8(cpu, mem); return 1u;
        case 0x002E23FAu: bb_th2low_002E23FA(cpu, mem); return 1u;
        case 0x002E23FCu: bb_th2low_002E23FC(cpu, mem); return 1u;
        case 0x002E23FEu: bb_th2low_002E23FE(cpu, mem); return 1u;
        case 0x002E2400u: bb_th2low_002E2400(cpu, mem); return 1u;
        case 0x002E2402u: bb_th2low_002E2402(cpu, mem); return 1u;
        case 0x002E2404u: bb_th2low_002E2404(cpu, mem); return 1u;
        case 0x002E2406u: bb_th2low_002E2406(cpu, mem); return 1u;
        case 0x002E2408u: bb_th2low_002E2408(cpu, mem); return 1u;
        case 0x002E240Au: bb_th2low_002E240A(cpu, mem); return 1u;
        case 0x002E240Cu: bb_th2low_002E240C(cpu, mem); return 2u;
        case 0x002E2410u: bb_th2low_002E2410(cpu, mem); return 1u;
        case 0x002E2412u: bb_th2low_002E2412(cpu, mem); return 1u;
        case 0x002E2414u: bb_th2low_002E2414(cpu, mem); return 1u;
        case 0x002E2416u: bb_th2low_002E2416(cpu, mem); return 1u;
        case 0x002E2418u: bb_th2low_002E2418(cpu, mem); return 1u;
        case 0x002E241Au: bb_th2low_002E241A(cpu, mem); return 1u;
        case 0x002E241Cu: bb_th2low_002E241C(cpu, mem); return 2u;
        case 0x002E2420u: bb_th2low_002E2420(cpu, mem); return 2u;
        case 0x002E2424u: bb_th2low_002E2424(cpu, mem); return 1u;
        case 0x002E2426u: bb_th2low_002E2426(cpu, mem); return 2u;
        case 0x002E242Au: bb_th2low_002E242A(cpu, mem); return 1u;
        case 0x002E242Cu: bb_th2low_002E242C(cpu, mem); return 1u;
        case 0x002E242Eu: bb_th2low_002E242E(cpu, mem); return 1u;
        case 0x002E2430u: bb_th2low_002E2430(cpu, mem); return 1u;
        case 0x002E2432u: bb_th2low_002E2432(cpu, mem); return 1u;
        case 0x002E2434u: bb_th2low_002E2434(cpu, mem); return 1u;
        case 0x002E2436u: bb_th2low_002E2436(cpu, mem); return 2u;
        case 0x002E243Au: bb_th2low_002E243A(cpu, mem); return 1u;
        case 0x002E243Cu: bb_th2low_002E243C(cpu, mem); return 1u;
        case 0x002E243Eu: bb_th2low_002E243E(cpu, mem); return 1u;
        case 0x002E2440u: bb_th2low_002E2440(cpu, mem); return 1u;
        case 0x002E2442u: bb_th2low_002E2442(cpu, mem); return 1u;
        case 0x002E2444u: bb_th2low_002E2444(cpu, mem); return 2u;
        case 0x002E24B0u: bb_th2low_002E24B0(cpu, mem); return 1u;
        case 0x002E24B2u: bb_th2low_002E24B2(cpu, mem); return 1u;
        case 0x002E24B4u: bb_th2low_002E24B4(cpu, mem); return 1u;
        case 0x002E24B6u: bb_th2low_002E24B6(cpu, mem); return 1u;
        case 0x002E24B8u: bb_th2low_002E24B8(cpu, mem); return 2u;
        case 0x002E24BAu: bb_th2low_002E24BA(cpu, mem); return 1u;
        case 0x002E24BCu: bb_th2low_002E24BC(cpu, mem); return 1u;
        case 0x002E24BEu: bb_th2low_002E24BE(cpu, mem); return 1u;
        case 0x002E24C0u: bb_th2low_002E24C0(cpu, mem); return 1u;
        case 0x002E24C2u: bb_th2low_002E24C2(cpu, mem); return 1u;
        case 0x002E24C4u: bb_th2low_002E24C4(cpu, mem); return 1u;
        case 0x002E24C6u: bb_th2low_002E24C6(cpu, mem); return 1u;
        case 0x002E24C8u: bb_th2low_002E24C8(cpu, mem); return 1u;
        case 0x002E24CAu: bb_th2low_002E24CA(cpu, mem); return 1u;
        case 0x002E24CCu: bb_th2low_002E24CC(cpu, mem); return 2u;
        case 0x002E24CEu: bb_th2low_002E24CE(cpu, mem); return 1u;
        case 0x002E24D0u: bb_th2low_002E24D0(cpu, mem); return 1u;
        case 0x002E24D2u: bb_th2low_002E24D2(cpu, mem); return 1u;
        case 0x002E24D4u: bb_th2low_002E24D4(cpu, mem); return 1u;
        case 0x002E24D6u: bb_th2low_002E24D6(cpu, mem); return 1u;
        case 0x002E24D8u: bb_th2low_002E24D8(cpu, mem); return 1u;
        case 0x002E24DAu: bb_th2low_002E24DA(cpu, mem); return 1u;
        case 0x002E24DCu: bb_th2low_002E24DC(cpu, mem); return 1u;
        case 0x002E24DEu: bb_th2low_002E24DE(cpu, mem); return 1u;
        case 0x002E24E0u: bb_th2low_002E24E0(cpu, mem); return 1u;
        case 0x002E24E2u: bb_th2low_002E24E2(cpu, mem); return 1u;
        case 0x002E24E4u: bb_th2low_002E24E4(cpu, mem); return 1u;
        case 0x002E24E6u: bb_th2low_002E24E6(cpu, mem); return 2u;
        case 0x002E24EAu: bb_th2low_002E24EA(cpu, mem); return 1u;
        case 0x002E24ECu: bb_th2low_002E24EC(cpu, mem); return 1u;
        case 0x002E24EEu: bb_th2low_002E24EE(cpu, mem); return 2u;
        case 0x002E24F2u: bb_th2low_002E24F2(cpu, mem); return 1u;
        case 0x002E24F4u: bb_th2low_002E24F4(cpu, mem); return 1u;
        case 0x002E24F6u: bb_th2low_002E24F6(cpu, mem); return 2u;
        case 0x002E24FAu: bb_th2low_002E24FA(cpu, mem); return 1u;
        case 0x002E24FCu: bb_th2low_002E24FC(cpu, mem); return 1u;
        case 0x002E24FEu: bb_th2low_002E24FE(cpu, mem); return 2u;
        case 0x002E2502u: bb_th2low_002E2502(cpu, mem); return 1u;
        case 0x002E2504u: bb_th2low_002E2504(cpu, mem); return 1u;
        case 0x002E2506u: bb_th2low_002E2506(cpu, mem); return 2u;
        case 0x002E250Au: bb_th2low_002E250A(cpu, mem); return 1u;
        case 0x002E250Cu: bb_th2low_002E250C(cpu, mem); return 1u;
        case 0x002E250Eu: bb_th2low_002E250E(cpu, mem); return 2u;
        case 0x002E2512u: bb_th2low_002E2512(cpu, mem); return 1u;
        case 0x002E2514u: bb_th2low_002E2514(cpu, mem); return 1u;
        case 0x002E2516u: bb_th2low_002E2516(cpu, mem); return 2u;
        case 0x002E251Au: bb_th2low_002E251A(cpu, mem); return 1u;
        case 0x002E251Cu: bb_th2low_002E251C(cpu, mem); return 1u;
        case 0x002E251Eu: bb_th2low_002E251E(cpu, mem); return 2u;
        case 0x002E2522u: bb_th2low_002E2522(cpu, mem); return 1u;
        case 0x002E2524u: bb_th2low_002E2524(cpu, mem); return 1u;
        case 0x002E2526u: bb_th2low_002E2526(cpu, mem); return 2u;
        case 0x002E252Au: bb_th2low_002E252A(cpu, mem); return 1u;
        case 0x002E252Cu: bb_th2low_002E252C(cpu, mem); return 1u;
        case 0x002E252Eu: bb_th2low_002E252E(cpu, mem); return 2u;
        case 0x002E2532u: bb_th2low_002E2532(cpu, mem); return 1u;
        case 0x002E2534u: bb_th2low_002E2534(cpu, mem); return 1u;
        case 0x002E2536u: bb_th2low_002E2536(cpu, mem); return 2u;
        case 0x002E253Au: bb_th2low_002E253A(cpu, mem); return 1u;
        case 0x002E253Cu: bb_th2low_002E253C(cpu, mem); return 1u;
        case 0x002E253Eu: bb_th2low_002E253E(cpu, mem); return 1u;
        case 0x002E2540u: bb_th2low_002E2540(cpu, mem); return 2u;
        case 0x002E2544u: bb_th2low_002E2544(cpu, mem); return 1u;
        case 0x002E2546u: bb_th2low_002E2546(cpu, mem); return 1u;
        case 0x002E2548u: bb_th2low_002E2548(cpu, mem); return 2u;
        case 0x002E254Cu: bb_th2low_002E254C(cpu, mem); return 1u;
        case 0x002E254Eu: bb_th2low_002E254E(cpu, mem); return 1u;
        case 0x002E2550u: bb_th2low_002E2550(cpu, mem); return 1u;
        case 0x002E2552u: bb_th2low_002E2552(cpu, mem); return 2u;
        case 0x002E2556u: bb_th2low_002E2556(cpu, mem); return 1u;
        case 0x002E2558u: bb_th2low_002E2558(cpu, mem); return 1u;
        case 0x002E255Au: bb_th2low_002E255A(cpu, mem); return 2u;
        case 0x002E255Eu: bb_th2low_002E255E(cpu, mem); return 1u;
        case 0x002E2560u: bb_th2low_002E2560(cpu, mem); return 1u;
        case 0x002E2562u: bb_th2low_002E2562(cpu, mem); return 2u;
        case 0x002E2566u: bb_th2low_002E2566(cpu, mem); return 2u;
        case 0x002E25BCu: bb_th2low_002E25BC(cpu, mem); return 1u;
        case 0x002E25BEu: bb_th2low_002E25BE(cpu, mem); return 1u;
        case 0x002E25C0u: bb_th2low_002E25C0(cpu, mem); return 1u;
        case 0x002E25C2u: bb_th2low_002E25C2(cpu, mem); return 2u;
        case 0x002E25C6u: bb_th2low_002E25C6(cpu, mem); return 1u;
        case 0x002E25C8u: bb_th2low_002E25C8(cpu, mem); return 1u;
        case 0x002E25CAu: bb_th2low_002E25CA(cpu, mem); return 1u;
        case 0x002E25CCu: bb_th2low_002E25CC(cpu, mem); return 1u;
        case 0x002E25CEu: bb_th2low_002E25CE(cpu, mem); return 1u;
        case 0x002E25D0u: bb_th2low_002E25D0(cpu, mem); return 1u;
        case 0x002E25D2u: bb_th2low_002E25D2(cpu, mem); return 1u;
        case 0x002E25D4u: bb_th2low_002E25D4(cpu, mem); return 1u;
        case 0x002E25D6u: bb_th2low_002E25D6(cpu, mem); return 1u;
        case 0x002E25D8u: bb_th2low_002E25D8(cpu, mem); return 1u;
        case 0x002E25DAu: bb_th2low_002E25DA(cpu, mem); return 1u;
        case 0x002E25DCu: bb_th2low_002E25DC(cpu, mem); return 1u;
        case 0x002E25DEu: bb_th2low_002E25DE(cpu, mem); return 1u;
        case 0x002E25E0u: bb_th2low_002E25E0(cpu, mem); return 1u;
        case 0x002E25E2u: bb_th2low_002E25E2(cpu, mem); return 1u;
        case 0x002E25E4u: bb_th2low_002E25E4(cpu, mem); return 1u;
        case 0x002E25E6u: bb_th2low_002E25E6(cpu, mem); return 1u;
        case 0x002E25E8u: bb_th2low_002E25E8(cpu, mem); return 1u;
        case 0x002E25EAu: bb_th2low_002E25EA(cpu, mem); return 1u;
        case 0x002E25ECu: bb_th2low_002E25EC(cpu, mem); return 1u;
        case 0x002E25EEu: bb_th2low_002E25EE(cpu, mem); return 1u;
        case 0x002E25F0u: bb_th2low_002E25F0(cpu, mem); return 1u;
        case 0x002E25F2u: bb_th2low_002E25F2(cpu, mem); return 1u;
        case 0x002E25F4u: bb_th2low_002E25F4(cpu, mem); return 1u;
        case 0x002E25F6u: bb_th2low_002E25F6(cpu, mem); return 1u;
        case 0x002E25F8u: bb_th2low_002E25F8(cpu, mem); return 1u;
        case 0x002E25FAu: bb_th2low_002E25FA(cpu, mem); return 1u;
        case 0x002E25FCu: bb_th2low_002E25FC(cpu, mem); return 1u;
        case 0x002E25FEu: bb_th2low_002E25FE(cpu, mem); return 1u;
        case 0x002E2600u: bb_th2low_002E2600(cpu, mem); return 1u;
        case 0x002E2602u: bb_th2low_002E2602(cpu, mem); return 1u;
        case 0x002E2604u: bb_th2low_002E2604(cpu, mem); return 1u;
        case 0x002E2606u: bb_th2low_002E2606(cpu, mem); return 1u;
        case 0x002E2608u: bb_th2low_002E2608(cpu, mem); return 1u;
        case 0x002E260Au: bb_th2low_002E260A(cpu, mem); return 1u;
        case 0x002E260Cu: bb_th2low_002E260C(cpu, mem); return 1u;
        case 0x002E260Eu: bb_th2low_002E260E(cpu, mem); return 1u;
        case 0x002E2610u: bb_th2low_002E2610(cpu, mem); return 1u;
        case 0x002E2612u: bb_th2low_002E2612(cpu, mem); return 1u;
        case 0x002E2614u: bb_th2low_002E2614(cpu, mem); return 1u;
        case 0x002E2616u: bb_th2low_002E2616(cpu, mem); return 1u;
        case 0x002E2618u: bb_th2low_002E2618(cpu, mem); return 1u;
        case 0x002E261Au: bb_th2low_002E261A(cpu, mem); return 1u;
        case 0x002E261Cu: bb_th2low_002E261C(cpu, mem); return 1u;
        case 0x002E261Eu: bb_th2low_002E261E(cpu, mem); return 1u;
        case 0x002E2620u: bb_th2low_002E2620(cpu, mem); return 1u;
        case 0x002E2622u: bb_th2low_002E2622(cpu, mem); return 1u;
        case 0x002E2624u: bb_th2low_002E2624(cpu, mem); return 1u;
        case 0x002E2626u: bb_th2low_002E2626(cpu, mem); return 1u;
        case 0x002E2628u: bb_th2low_002E2628(cpu, mem); return 1u;
        case 0x002E262Au: bb_th2low_002E262A(cpu, mem); return 1u;
        case 0x002E262Cu: bb_th2low_002E262C(cpu, mem); return 1u;
        case 0x002E262Eu: bb_th2low_002E262E(cpu, mem); return 1u;
        case 0x002E2630u: bb_th2low_002E2630(cpu, mem); return 1u;
        case 0x002E2632u: bb_th2low_002E2632(cpu, mem); return 1u;
        case 0x002E2634u: bb_th2low_002E2634(cpu, mem); return 1u;
        case 0x002E2636u: bb_th2low_002E2636(cpu, mem); return 1u;
        case 0x002E2638u: bb_th2low_002E2638(cpu, mem); return 1u;
        case 0x002E263Au: bb_th2low_002E263A(cpu, mem); return 1u;
        case 0x002E263Cu: bb_th2low_002E263C(cpu, mem); return 1u;
        case 0x002E263Eu: bb_th2low_002E263E(cpu, mem); return 1u;
        case 0x002E2640u: bb_th2low_002E2640(cpu, mem); return 1u;
        case 0x002E2642u: bb_th2low_002E2642(cpu, mem); return 1u;
        case 0x002E2644u: bb_th2low_002E2644(cpu, mem); return 1u;
        case 0x002E2646u: bb_th2low_002E2646(cpu, mem); return 1u;
        case 0x002E2648u: bb_th2low_002E2648(cpu, mem); return 1u;
        case 0x002E264Au: bb_th2low_002E264A(cpu, mem); return 1u;
        case 0x002E264Cu: bb_th2low_002E264C(cpu, mem); return 1u;
        case 0x002E264Eu: bb_th2low_002E264E(cpu, mem); return 1u;
        case 0x002E2650u: bb_th2low_002E2650(cpu, mem); return 1u;
        case 0x002E2652u: bb_th2low_002E2652(cpu, mem); return 1u;
        case 0x002E2654u: bb_th2low_002E2654(cpu, mem); return 1u;
        case 0x002E2656u: bb_th2low_002E2656(cpu, mem); return 2u;
        case 0x002E265Au: bb_th2low_002E265A(cpu, mem); return 1u;
        case 0x002E265Cu: bb_th2low_002E265C(cpu, mem); return 1u;
        case 0x002E265Eu: bb_th2low_002E265E(cpu, mem); return 1u;
        case 0x002E2660u: bb_th2low_002E2660(cpu, mem); return 1u;
        case 0x002E2662u: bb_th2low_002E2662(cpu, mem); return 1u;
        case 0x002E2664u: bb_th2low_002E2664(cpu, mem); return 1u;
        case 0x002E2666u: bb_th2low_002E2666(cpu, mem); return 1u;
        case 0x002E2668u: bb_th2low_002E2668(cpu, mem); return 1u;
        case 0x002E266Au: bb_th2low_002E266A(cpu, mem); return 1u;
        case 0x002E266Cu: bb_th2low_002E266C(cpu, mem); return 1u;
        case 0x002E266Eu: bb_th2low_002E266E(cpu, mem); return 1u;
        case 0x002E2670u: bb_th2low_002E2670(cpu, mem); return 1u;
        case 0x002E2672u: bb_th2low_002E2672(cpu, mem); return 1u;
        case 0x002E2674u: bb_th2low_002E2674(cpu, mem); return 1u;
        case 0x002E2676u: bb_th2low_002E2676(cpu, mem); return 1u;
        case 0x002E2678u: bb_th2low_002E2678(cpu, mem); return 1u;
        case 0x002E267Au: bb_th2low_002E267A(cpu, mem); return 1u;
        case 0x002E267Cu: bb_th2low_002E267C(cpu, mem); return 1u;
        case 0x002E267Eu: bb_th2low_002E267E(cpu, mem); return 1u;
        case 0x002E2680u: bb_th2low_002E2680(cpu, mem); return 1u;
        case 0x002E2682u: bb_th2low_002E2682(cpu, mem); return 1u;
        case 0x002E2684u: bb_th2low_002E2684(cpu, mem); return 1u;
        case 0x002E2686u: bb_th2low_002E2686(cpu, mem); return 1u;
        case 0x002E2688u: bb_th2low_002E2688(cpu, mem); return 1u;
        case 0x002E268Au: bb_th2low_002E268A(cpu, mem); return 1u;
        case 0x002E268Cu: bb_th2low_002E268C(cpu, mem); return 1u;
        case 0x002E268Eu: bb_th2low_002E268E(cpu, mem); return 1u;
        case 0x002E2690u: bb_th2low_002E2690(cpu, mem); return 1u;
        case 0x002E2692u: bb_th2low_002E2692(cpu, mem); return 1u;
        case 0x002E2694u: bb_th2low_002E2694(cpu, mem); return 1u;
        case 0x002E2696u: bb_th2low_002E2696(cpu, mem); return 1u;
        case 0x002E2698u: bb_th2low_002E2698(cpu, mem); return 1u;
        case 0x002E269Au: bb_th2low_002E269A(cpu, mem); return 2u;
        case 0x002E269Eu: bb_th2low_002E269E(cpu, mem); return 1u;
        case 0x002E26A0u: bb_th2low_002E26A0(cpu, mem); return 1u;
        case 0x002E26A2u: bb_th2low_002E26A2(cpu, mem); return 1u;
        case 0x002E26A4u: bb_th2low_002E26A4(cpu, mem); return 1u;
        case 0x002E26A6u: bb_th2low_002E26A6(cpu, mem); return 1u;
        case 0x002E26A8u: bb_th2low_002E26A8(cpu, mem); return 1u;
        case 0x002E26AAu: bb_th2low_002E26AA(cpu, mem); return 1u;
        case 0x002E26ACu: bb_th2low_002E26AC(cpu, mem); return 2u;
        case 0x002E26B0u: bb_th2low_002E26B0(cpu, mem); return 2u;
        case 0x002E26E4u: bb_th2low_002E26E4(cpu, mem); return 1u;
        case 0x002E26E6u: bb_th2low_002E26E6(cpu, mem); return 1u;
        case 0x002E26E8u: bb_th2low_002E26E8(cpu, mem); return 2u;
        case 0x002E26ECu: bb_th2low_002E26EC(cpu, mem); return 1u;
        case 0x002E26EEu: bb_th2low_002E26EE(cpu, mem); return 1u;
        case 0x002E26F0u: bb_th2low_002E26F0(cpu, mem); return 2u;
        case 0x002E26F4u: bb_th2low_002E26F4(cpu, mem); return 1u;
        case 0x002E26F6u: bb_th2low_002E26F6(cpu, mem); return 2u;
        case 0x002E26FAu: bb_th2low_002E26FA(cpu, mem); return 1u;
        case 0x002E26FCu: bb_th2low_002E26FC(cpu, mem); return 2u;
        case 0x002E2700u: bb_th2low_002E2700(cpu, mem); return 1u;
        case 0x002E2702u: bb_th2low_002E2702(cpu, mem); return 2u;
        case 0x002E2706u: bb_th2low_002E2706(cpu, mem); return 1u;
        case 0x002E2708u: bb_th2low_002E2708(cpu, mem); return 2u;
        case 0x002E270Cu: bb_th2low_002E270C(cpu, mem); return 1u;
        case 0x002E270Eu: bb_th2low_002E270E(cpu, mem); return 2u;
        case 0x002E2712u: bb_th2low_002E2712(cpu, mem); return 1u;
        case 0x002E2714u: bb_th2low_002E2714(cpu, mem); return 2u;
        case 0x002E2718u: bb_th2low_002E2718(cpu, mem); return 1u;
        case 0x002E271Au: bb_th2low_002E271A(cpu, mem); return 2u;
        case 0x002E271Eu: bb_th2low_002E271E(cpu, mem); return 1u;
        case 0x002E2720u: bb_th2low_002E2720(cpu, mem); return 2u;
        case 0x002E2724u: bb_th2low_002E2724(cpu, mem); return 1u;
        case 0x002E2726u: bb_th2low_002E2726(cpu, mem); return 1u;
        case 0x002E2728u: bb_th2low_002E2728(cpu, mem); return 2u;
        case 0x002E272Cu: bb_th2low_002E272C(cpu, mem); return 1u;
        case 0x002E272Eu: bb_th2low_002E272E(cpu, mem); return 2u;
        case 0x002E2732u: bb_th2low_002E2732(cpu, mem); return 1u;
        case 0x002E2734u: bb_th2low_002E2734(cpu, mem); return 1u;
        case 0x002E2736u: bb_th2low_002E2736(cpu, mem); return 2u;
        case 0x002E273Au: bb_th2low_002E273A(cpu, mem); return 1u;
        case 0x002E273Cu: bb_th2low_002E273C(cpu, mem); return 1u;
        case 0x002E273Eu: bb_th2low_002E273E(cpu, mem); return 1u;
        case 0x002E2740u: bb_th2low_002E2740(cpu, mem); return 1u;
        case 0x002E2742u: bb_th2low_002E2742(cpu, mem); return 1u;
        case 0x002E2744u: bb_th2low_002E2744(cpu, mem); return 1u;
        case 0x002E2746u: bb_th2low_002E2746(cpu, mem); return 1u;
        case 0x002E2748u: bb_th2low_002E2748(cpu, mem); return 1u;
        case 0x002E274Au: bb_th2low_002E274A(cpu, mem); return 1u;
        case 0x002E274Cu: bb_th2low_002E274C(cpu, mem); return 1u;
        case 0x002E274Eu: bb_th2low_002E274E(cpu, mem); return 1u;
        case 0x002E2750u: bb_th2low_002E2750(cpu, mem); return 1u;
        case 0x002E2752u: bb_th2low_002E2752(cpu, mem); return 1u;
        case 0x002E2754u: bb_th2low_002E2754(cpu, mem); return 1u;
        case 0x002E2756u: bb_th2low_002E2756(cpu, mem); return 2u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
