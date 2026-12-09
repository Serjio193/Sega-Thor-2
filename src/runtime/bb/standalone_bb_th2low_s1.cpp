// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_th2low_002E2758(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x002E275Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E275A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2814u);
    state.pc = 0x002E275Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E275C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[3]);
    state.pc = 0x002E275Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E275E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E2760u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2760(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E275Au : 0x002E2762u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2762(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E280Cu);
    state.pc = 0x002E2764u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2764(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E2766u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2766(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x80u) == 0);
    state.pc = 0x002E2768u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2768(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E276Eu : 0x002E276Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E276A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E243Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E276C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E276Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E276E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2818u);
    state.pc = 0x002E2770u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2770(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E2774u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2772(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E2774u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2774(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x002E281Cu);
    state.pc = 0x002E2776u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2776(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E2820u);
    state.pc = 0x002E2778u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2778(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2824u);
    state.pc = 0x002E277Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E277A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E277Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E277C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E277Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E277E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2828u);
    state.pc = 0x002E2780u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2780(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E282Cu);
    state.pc = 0x002E2782u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2782(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2]);
    state.pc = 0x002E2784u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2784(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2834u);
    state.pc = 0x002E2786u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2786(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1], state.r[3]);
    state.pc = 0x002E2788u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2788(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2830u);
    state.pc = 0x002E278Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E278A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E278Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E278C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E2838u);
    state.pc = 0x002E278Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E278E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pr = 0x002E2792u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2790(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x002E2792u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2792(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E283Cu);
    state.pc = 0x002E2794u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2794(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E2798u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2796(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E2798u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2798(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E2840u);
    state.pc = 0x002E279Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E279A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[8]));
    state.pc = 0x002E279Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E279C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2840u);
    state.pc = 0x002E279Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E279E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002E27A0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x002E27A2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E279Cu : 0x002E27A4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E2840u);
    state.pc = 0x002E27A6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pc = 0x002E27A8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E27AAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E27A4u : 0x002E27ACu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002E2844u);
    state.pc = 0x002E27AEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[0]);
    state.pc = 0x002E27B0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2844u);
    state.pc = 0x002E27B2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x002E27B4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x002E27B6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E27B0u : 0x002E27B8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E281Cu);
    state.pc = 0x002E27BAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 80;
    state.pc = 0x002E27BCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2848u);
    state.pc = 0x002E27BEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.pc = 0x002E27C0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x002E27C2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[14];
    state.pc = 0x002E27C4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[5] = state.r[6];
    state.pr = 0x002E27C8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[6];
    state.pc = 0x002E27C8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E27F4u))));
    state.pc = 0x002E27CAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[14];
    state.pc = 0x002E27CCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E284Cu);
    state.pc = 0x002E27CEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x002E27D0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    state.pc = 0x002E27D2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 0;
    state.pr = 0x002E27D6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x002E27D6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x002E27D8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2850u);
    state.pc = 0x002E27DAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x002E27DCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x002E27DEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x002E27E0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E27E2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E27E4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E27E6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E27E8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E27EAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E27ECu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E27EEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E27F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002E27F2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2944u);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = state.get_t() ? 0x002E28ACu : 0x002E28B4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E2948u);
    state.r[2] = mem.read32(0x002E294Cu);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E28BCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2950u);
    state.pc = 0x002E28BEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E28C2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E28C2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x002E28C4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E28C6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E2904u : 0x002E28C8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2954u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 16;
    state.pr = 0x002E28CEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.r[5] = mem.read32(state.r[10]);
    state.r[2] = mem.read32(0x002E2958u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[11]);
    state.pr = 0x002E28D8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E295Cu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E28DEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2960u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x002E2904u : 0x002E28E6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2964u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x002E2904u : 0x002E28EEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2954u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 8;
    state.pr = 0x002E28F4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[10]);
    state.r[6] = 0;
    state.r[2] = mem.read32(0x002E2958u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[11]);
    state.pr = 0x002E28FEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E28FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E295Cu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E2904u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2904(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2968u);
    state.pc = 0x002E2906u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2906(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x002E2908u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2908(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E290Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E290A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E2904u : 0x002E290Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E290C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E296Cu);
    state.pc = 0x002E290Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E290E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E2910u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2910(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x80u) == 0);
    state.pc = 0x002E2912u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2912(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E2918u : 0x002E2914u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2914(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E2B8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2918(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2970u);
    state.pc = 0x002E291Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E291A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x002E291Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E291C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2926u))));
    state.pc = 0x002E291Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E291E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x002E2920u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2920(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E2974u : 0x002E2922u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2922(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x002E2C0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2974(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2A88u);
    state.pc = 0x002E2976u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2976(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E2978u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2978(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x20u) == 0);
    state.pc = 0x002E297Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E297A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E2984u : 0x002E297Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E297C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2A8Cu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.r[0] ^= 0x1u;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x002E2984u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2984(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2A8Cu);
    state.pc = 0x002E2986u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2986(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x002E2988u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2988(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x002E298Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E298A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E299Eu : 0x002E298Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E298C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002E2A88u);
    state.pc = 0x002E298Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E298E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.pc = 0x002E2990u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2990(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2A7Eu))));
    state.pc = 0x002E2992u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2992(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[3]) == 0);
    state.pc = 0x002E2994u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2994(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E299Eu : 0x002E2996u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2996(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2A90u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] ^= 0x1u;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x002E299Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E299E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    state.pc = 0x002E29A0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E29A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x002E2A94u);
    state.pc = 0x002E29A2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E29A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13], state.r[2]);
    state.pc = 0x002E29A4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E29A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[12], state.r[2]);
    state.pc = 0x002E29A6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E29A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2A98u);
    state.pc = 0x002E29A8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E29A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E29AAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E29AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x40u) == 0);
    state.pc = 0x002E29ACu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E29AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E2A48u : 0x002E29AEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E29AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2A88u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.r[0] &= state.r[9];
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[1]));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[1])));
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = state.get_t() ? 0x002E29FEu : 0x002E29C0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E29C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[11]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.r[2] = mem.read32(0x002E2AA0u);
    state.r[3] = state.r[0];
    state.r[0] <<= 2;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[0] += state.r[3];
    state.r[0] <<= 2;
    state.r[3] = mem.read32(0x002E2A9Cu);
    state.r[0] <<= 2;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[1] += state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[1] -= state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2A80u))));
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E29E2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E29E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[0] <<= 2;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[0] += state.r[2];
    state.r[0] <<= 2;
    state.r[0] <<= 2;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.r[0] += state.r[1];
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[0]));
    state.r[2] = mem.read32(state.r[11]);
    state.r[1] = mem.read32(state.r[12]);
    state.r[1] -= state.r[2];
    mem.write32(state.r[12], state.r[1]);
    state.pc = 0x002E29FEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E29FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002E2A88u);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.r[3] &= state.r[9];
    state.r[0] = mem.read32(0x002E2AA4u);
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[3]))));
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[2]));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = state.get_t() ? 0x002E2AB6u : 0x002E2A12u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[10]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2A82u))));
    state.r[0] = mem.read32(0x002E2AA8u);
    state.macl = state.r[3] * state.r[2];
    state.r[3] = state.macl;
    state.r[1] += state.r[3];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.r[0] = state.r[2];
    state.r[2] = mem.read32(0x002E2AA0u);
    state.r[1] -= state.r[3];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2A84u))));
    const uint32_t branch_reg = state.r[2];
    state.r[1] += state.r[3];
    state.pr = 0x002E2A2Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2A82u))));
    state.r[3] = mem.read32(0x002E2AA8u);
    state.macl = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])) * static_cast<int32_t>(static_cast<int16_t>(state.r[1])));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[0] = state.macl;
    state.r[0] += state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-128));
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[10]);
    state.r[2] = mem.read32(state.r[13]);
    state.r[2] -= state.r[3];
    mem.write32(state.r[13], state.r[2]);
    state.pc = 0x002E2AB6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E2A4Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[9];
    state.pc = 0x002E2A4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.pc = 0x002E2A4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.pc = 0x002E2A50u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002E2AA4u);
    state.pc = 0x002E2A52u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E2A54u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E2A56u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] &= state.r[9];
    state.pc = 0x002E2A58u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] >> 31) & 1);
    state.r[1] <<= 1;
    state.pc = 0x002E2A5Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[1]))));
    state.pc = 0x002E2A5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E2A5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E2A60u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x10u) == 0);
    state.pc = 0x002E2A62u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[2] = mem.read32(state.r[12]);
    state.pc = branch_taken ? 0x002E2A6Au : 0x002E2A66u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[12]);
    state.pc = 0x002E2A66u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 12;
    state.pc = 0x002E2A6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 4;
    state.pc = 0x002E2A6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = state.r[2] * state.r[1];
    state.pc = 0x002E2A6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2A98u);
    state.pc = 0x002E2A70u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.macl;
    state.pc = 0x002E2A72u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[12], state.r[2]);
    state.pc = 0x002E2A74u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E2A76u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x10u) == 0);
    state.pc = 0x002E2A78u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E2AACu : 0x002E2A7Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2A7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 12;
    state.pc = 0x002E2AAEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2AAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 4;
    state.pc = 0x002E2AAEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2AAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[13]);
    state.pc = 0x002E2AB0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2AB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = state.r[1] * state.r[3];
    state.pc = 0x002E2AB2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2AB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.macl;
    state.pc = 0x002E2AB4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2AB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13], state.r[1]);
    state.pc = 0x002E2AB6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2AB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[12]);
    state.pc = 0x002E2AB8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2AB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[13]);
    state.pc = 0x002E2ABAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2ABA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] |= state.r[4];
    state.pc = 0x002E2ABCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2ABC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x002E2ABEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2ABE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E2B44u : 0x002E2AC0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2AC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x002E2AFEu : 0x002E2AC4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2AC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[11]);
    state.r[4] += state.r[2];
    mem.write32(state.r[14], state.r[4]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.r[1] = mem.read32(0x002E2B68u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x002E2ADAu : 0x002E2AD4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2AD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E2AF0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2ADA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002E2B6Cu);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2B64u))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.r[2] += state.r[1];
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x002E2AF0u : 0x002E2AEAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2AEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2B64u))));
    state.r[4] += state.r[2];
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x002E2AF0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2AF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[11]);
    state.r[2] = mem.read32(state.r[14]);
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x002E2AFEu : 0x002E2AF8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2AF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    mem.write32(state.r[11], state.r[0]);
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x002E2AFEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2AFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[13]);
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = state.get_t() ? 0x002E2B44u : 0x002E2B04u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[13]);
    state.r[2] = mem.read32(state.r[10]);
    state.r[1] = mem.read32(0x002E2B70u);
    state.r[2] += state.r[3];
    mem.write32(state.r[14], state.r[2]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-128));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x002E2B20u : 0x002E2B18u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-128));
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x002E2B36u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002E2B74u);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2B66u))));
    state.r[2] += state.r[1];
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x002E2B36u : 0x002E2B30u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2B66u))));
    state.r[4] += state.r[2];
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x002E2B36u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[10]);
    state.r[2] = mem.read32(state.r[14]);
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x002E2B44u : 0x002E2B3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    mem.write32(state.r[10], state.r[0]);
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x002E2B44u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2B78u);
    state.pc = 0x002E2B46u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E2B4Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E2B4Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2B7Cu);
    state.pc = 0x002E2B4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x002E2B50u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E2B50u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2B80u);
    state.pc = 0x002E2B52u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E2B56u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E2B56u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2B84u);
    state.r[3] = mem.read32(0x002E2B88u);
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[8]));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (1));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x002E28ACu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2B8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2C24u);
    state.r[3] = 0;
    state.r[0] = mem.read32(0x002E2C28u);
    state.r[1] = state.r[3];
    state.r[5] = mem.read32(0x002E2C30u);
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[1]));
    state.r[3] = mem.read32(state.r[15] + 20);
    state.r[4] = mem.read32(0x002E2C34u);
    mem.write32(state.r[11], state.r[3]);
    state.r[1] = mem.read32(state.r[15] + 16);
    mem.write32(state.r[10], state.r[1]);
    state.r[3] = mem.read32(0x002E2C2Cu);
    state.r[1] = mem.read32(0x002E2C38u);
    const uint32_t branch_reg = state.r[1];
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[8]));
    state.pr = 0x002E2BACu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2BAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2C3Cu);
    state.r[3] = mem.read32(state.r[2]);
    state.r[1] = mem.read32(0x002E2C40u);
    mem.write32(state.r[1], state.r[3]);
    state.r[3] = mem.read32(0x002E2C44u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[2] = mem.read32(0x002E2C48u);
    state.r[1] = mem.read32(0x002E2C4Cu);
    const uint32_t branch_reg = state.r[1];
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pr = 0x002E2BC0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2BC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2C50u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x002E2BC6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2BC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E2C54u);
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[8]));
    state.pc = 0x002E2BCAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2BCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2C54u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = (!state.get_t()) ? 0x002E2BCAu : 0x002E2BD2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2BD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E2C54u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x002E2BD2u : 0x002E2BDAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2BDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002E2C58u);
    state.r[4] = mem.read32(state.r[0]);
    state.pc = 0x002E2BDEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2BDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E2C58u);
    state.r[2] = mem.read32(state.r[3]);
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x002E2BDEu : 0x002E2BE6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2BE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 80;
    state.r[4] = mem.read32(0x002E2C30u);
    state.r[6] = 0;
    state.r[3] = mem.read32(0x002E2C5Cu);
    state.r[7] = state.r[14];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    const uint32_t branch_reg = state.r[3];
    state.r[5] = state.r[6];
    state.pr = 0x002E2BF6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2BF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E2C22u))));
    state.r[6] = state.r[14];
    state.r[2] = mem.read32(0x002E2C60u);
    state.r[5] = state.r[14];
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 0;
    state.pr = 0x002E2C04u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2C04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E2C64u);
    state.r[0] = 0;
    state.r[3] = 2;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x002E2C0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E2C0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (24));
    state.macl = mem.read32(state.r[15]);
    state.r[15] += 4;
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
void bb_th2low_002E3B38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x002E3B3Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 3;
    state.pc = 0x002E3B3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E3B8Cu);
    state.pc = 0x002E3B3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x002E3B40u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x002E3B42u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x002E3B44u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x002E3B90u);
    state.pc = 0x002E3B46u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x002E3B48u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E3B94u);
    state.pc = 0x002E3B4Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x002E3B4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x002E3B4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002E3B50u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x002E3B88u);
    state.pc = 0x002E3B52u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002E3B98u);
    state.pc = 0x002E3B54u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.pc = 0x002E3B56u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pr = 0x002E3B5Au;
    state.pc = 0x002E36FCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E3B9Cu);
    state.pc = 0x002E3B5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x002E3B5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x002E3B60u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E3B5Au : 0x002E3B62u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x002E3DA6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3B64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x002E3B68u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E3C98u);
    state.pc = 0x002E3BA2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[2]);
    state.pc = 0x002E3BA4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E3C9Cu);
    state.pc = 0x002E3BA6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[1]);
    state.pc = 0x002E3BA8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E3BAAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x10u) == 0);
    state.pc = 0x002E3BACu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E3C14u : 0x002E3BAEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E3BB0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x002E3BB2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x60u) == 0);
    state.pc = 0x002E3BB4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = branch_taken ? 0x002E3C6Au : 0x002E3BB8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x002E3BB8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002E3CA0u);
    state.pc = 0x002E3BBAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.pc = 0x002E3BBCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x002E3BBEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002E3BCCu : 0x002E3BC0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E3CA4u);
    state.pc = 0x002E3BC2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x002E3BC4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002E3CA8u);
    state.pc = 0x002E3BC6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.pc = 0x002E3BC8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x002E3BCAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E3C14u : 0x002E3BCCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E3BCEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x002E3BD0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E3CACu);
    state.pc = 0x002E3BD2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x002E3BD4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[1]);
    state.pc = 0x002E3BD6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x002E3BD8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x002E3BDAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[3]);
    state.pc = 0x002E3BDCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002E3BDEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002E3C34u : 0x002E3BE0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E3BE2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x002E3BE4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E3CB0u);
    state.pc = 0x002E3BE6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x002E3BE8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x002E3CB4u);
    state.pc = 0x002E3BEAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[4];
    state.pc = 0x002E3BECu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x002E3BEEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x002E3BF0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x002E3BF2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x002E3BF4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x002E3BF6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x002E3BF8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x002E3BFAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[1];
    state.pc = 0x002E3BFCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[2];
    state.pc = 0x002E3BFEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3BFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 1;
    state.pc = 0x002E3C00u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x002E3C02u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E3CB8u);
    state.pc = 0x002E3C04u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x002E3C06u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 2))));
    state.pc = 0x002E3C08u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E3CBCu);
    state.pc = 0x002E3C0Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x002E3C0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E3CC0u);
    state.pc = 0x002E3C0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x002E3C10u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002E3CC4u);
    state.pc = 0x002E3C12u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x002E3C14u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002E3CC8u);
    state.pc = 0x002E3C16u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 73;
    state.pc = 0x002E3C18u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 18;
    state.pc = 0x002E3C1Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 72;
    state.pc = 0x002E3C1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[7];
    state.pc = 0x002E3C1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (55));
    state.pr = 0x002E3C22u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 22;
    state.pc = 0x002E3C24u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002E3CC8u);
    state.pc = 0x002E3C26u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 39;
    state.pc = 0x002E3C28u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002E3C90u))));
    state.pc = 0x002E3C2Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[7];
    state.pc = 0x002E3C2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002E3C2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (66));
    state.pr = 0x002E3C30u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_th2low_s1(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x002E2758u: bb_th2low_002E2758(cpu, mem); return 1u;
        case 0x002E275Au: bb_th2low_002E275A(cpu, mem); return 1u;
        case 0x002E275Cu: bb_th2low_002E275C(cpu, mem); return 1u;
        case 0x002E275Eu: bb_th2low_002E275E(cpu, mem); return 1u;
        case 0x002E2760u: bb_th2low_002E2760(cpu, mem); return 1u;
        case 0x002E2762u: bb_th2low_002E2762(cpu, mem); return 1u;
        case 0x002E2764u: bb_th2low_002E2764(cpu, mem); return 1u;
        case 0x002E2766u: bb_th2low_002E2766(cpu, mem); return 1u;
        case 0x002E2768u: bb_th2low_002E2768(cpu, mem); return 1u;
        case 0x002E276Au: bb_th2low_002E276A(cpu, mem); return 2u;
        case 0x002E276Cu: bb_th2low_002E276C(cpu, mem); return 1u;
        case 0x002E276Eu: bb_th2low_002E276E(cpu, mem); return 1u;
        case 0x002E2770u: bb_th2low_002E2770(cpu, mem); return 2u;
        case 0x002E2772u: bb_th2low_002E2772(cpu, mem); return 1u;
        case 0x002E2774u: bb_th2low_002E2774(cpu, mem); return 1u;
        case 0x002E2776u: bb_th2low_002E2776(cpu, mem); return 1u;
        case 0x002E2778u: bb_th2low_002E2778(cpu, mem); return 1u;
        case 0x002E277Au: bb_th2low_002E277A(cpu, mem); return 2u;
        case 0x002E277Cu: bb_th2low_002E277C(cpu, mem); return 1u;
        case 0x002E277Eu: bb_th2low_002E277E(cpu, mem); return 1u;
        case 0x002E2780u: bb_th2low_002E2780(cpu, mem); return 1u;
        case 0x002E2782u: bb_th2low_002E2782(cpu, mem); return 1u;
        case 0x002E2784u: bb_th2low_002E2784(cpu, mem); return 1u;
        case 0x002E2786u: bb_th2low_002E2786(cpu, mem); return 1u;
        case 0x002E2788u: bb_th2low_002E2788(cpu, mem); return 1u;
        case 0x002E278Au: bb_th2low_002E278A(cpu, mem); return 1u;
        case 0x002E278Cu: bb_th2low_002E278C(cpu, mem); return 1u;
        case 0x002E278Eu: bb_th2low_002E278E(cpu, mem); return 2u;
        case 0x002E2790u: bb_th2low_002E2790(cpu, mem); return 1u;
        case 0x002E2792u: bb_th2low_002E2792(cpu, mem); return 1u;
        case 0x002E2794u: bb_th2low_002E2794(cpu, mem); return 2u;
        case 0x002E2796u: bb_th2low_002E2796(cpu, mem); return 1u;
        case 0x002E2798u: bb_th2low_002E2798(cpu, mem); return 1u;
        case 0x002E279Au: bb_th2low_002E279A(cpu, mem); return 1u;
        case 0x002E279Cu: bb_th2low_002E279C(cpu, mem); return 1u;
        case 0x002E279Eu: bb_th2low_002E279E(cpu, mem); return 1u;
        case 0x002E27A0u: bb_th2low_002E27A0(cpu, mem); return 1u;
        case 0x002E27A2u: bb_th2low_002E27A2(cpu, mem); return 1u;
        case 0x002E27A4u: bb_th2low_002E27A4(cpu, mem); return 1u;
        case 0x002E27A6u: bb_th2low_002E27A6(cpu, mem); return 1u;
        case 0x002E27A8u: bb_th2low_002E27A8(cpu, mem); return 1u;
        case 0x002E27AAu: bb_th2low_002E27AA(cpu, mem); return 1u;
        case 0x002E27ACu: bb_th2low_002E27AC(cpu, mem); return 1u;
        case 0x002E27AEu: bb_th2low_002E27AE(cpu, mem); return 1u;
        case 0x002E27B0u: bb_th2low_002E27B0(cpu, mem); return 1u;
        case 0x002E27B2u: bb_th2low_002E27B2(cpu, mem); return 1u;
        case 0x002E27B4u: bb_th2low_002E27B4(cpu, mem); return 1u;
        case 0x002E27B6u: bb_th2low_002E27B6(cpu, mem); return 1u;
        case 0x002E27B8u: bb_th2low_002E27B8(cpu, mem); return 1u;
        case 0x002E27BAu: bb_th2low_002E27BA(cpu, mem); return 1u;
        case 0x002E27BCu: bb_th2low_002E27BC(cpu, mem); return 1u;
        case 0x002E27BEu: bb_th2low_002E27BE(cpu, mem); return 1u;
        case 0x002E27C0u: bb_th2low_002E27C0(cpu, mem); return 1u;
        case 0x002E27C2u: bb_th2low_002E27C2(cpu, mem); return 1u;
        case 0x002E27C4u: bb_th2low_002E27C4(cpu, mem); return 2u;
        case 0x002E27C6u: bb_th2low_002E27C6(cpu, mem); return 1u;
        case 0x002E27C8u: bb_th2low_002E27C8(cpu, mem); return 1u;
        case 0x002E27CAu: bb_th2low_002E27CA(cpu, mem); return 1u;
        case 0x002E27CCu: bb_th2low_002E27CC(cpu, mem); return 1u;
        case 0x002E27CEu: bb_th2low_002E27CE(cpu, mem); return 1u;
        case 0x002E27D0u: bb_th2low_002E27D0(cpu, mem); return 1u;
        case 0x002E27D2u: bb_th2low_002E27D2(cpu, mem); return 2u;
        case 0x002E27D4u: bb_th2low_002E27D4(cpu, mem); return 1u;
        case 0x002E27D6u: bb_th2low_002E27D6(cpu, mem); return 1u;
        case 0x002E27D8u: bb_th2low_002E27D8(cpu, mem); return 1u;
        case 0x002E27DAu: bb_th2low_002E27DA(cpu, mem); return 1u;
        case 0x002E27DCu: bb_th2low_002E27DC(cpu, mem); return 1u;
        case 0x002E27DEu: bb_th2low_002E27DE(cpu, mem); return 1u;
        case 0x002E27E0u: bb_th2low_002E27E0(cpu, mem); return 1u;
        case 0x002E27E2u: bb_th2low_002E27E2(cpu, mem); return 1u;
        case 0x002E27E4u: bb_th2low_002E27E4(cpu, mem); return 1u;
        case 0x002E27E6u: bb_th2low_002E27E6(cpu, mem); return 1u;
        case 0x002E27E8u: bb_th2low_002E27E8(cpu, mem); return 1u;
        case 0x002E27EAu: bb_th2low_002E27EA(cpu, mem); return 1u;
        case 0x002E27ECu: bb_th2low_002E27EC(cpu, mem); return 1u;
        case 0x002E27EEu: bb_th2low_002E27EE(cpu, mem); return 2u;
        case 0x002E27F0u: bb_th2low_002E27F0(cpu, mem); return 1u;
        case 0x002E28ACu: bb_th2low_002E28AC(cpu, mem); return 4u;
        case 0x002E28B4u: bb_th2low_002E28B4(cpu, mem); return 4u;
        case 0x002E28BCu: bb_th2low_002E28BC(cpu, mem); return 1u;
        case 0x002E28BEu: bb_th2low_002E28BE(cpu, mem); return 2u;
        case 0x002E28C0u: bb_th2low_002E28C0(cpu, mem); return 1u;
        case 0x002E28C2u: bb_th2low_002E28C2(cpu, mem); return 1u;
        case 0x002E28C4u: bb_th2low_002E28C4(cpu, mem); return 1u;
        case 0x002E28C6u: bb_th2low_002E28C6(cpu, mem); return 1u;
        case 0x002E28C8u: bb_th2low_002E28C8(cpu, mem); return 3u;
        case 0x002E28CEu: bb_th2low_002E28CE(cpu, mem); return 5u;
        case 0x002E28D8u: bb_th2low_002E28D8(cpu, mem); return 3u;
        case 0x002E28DEu: bb_th2low_002E28DE(cpu, mem); return 4u;
        case 0x002E28E6u: bb_th2low_002E28E6(cpu, mem); return 4u;
        case 0x002E28EEu: bb_th2low_002E28EE(cpu, mem); return 3u;
        case 0x002E28F4u: bb_th2low_002E28F4(cpu, mem); return 5u;
        case 0x002E28FEu: bb_th2low_002E28FE(cpu, mem); return 3u;
        case 0x002E2904u: bb_th2low_002E2904(cpu, mem); return 1u;
        case 0x002E2906u: bb_th2low_002E2906(cpu, mem); return 1u;
        case 0x002E2908u: bb_th2low_002E2908(cpu, mem); return 1u;
        case 0x002E290Au: bb_th2low_002E290A(cpu, mem); return 1u;
        case 0x002E290Cu: bb_th2low_002E290C(cpu, mem); return 1u;
        case 0x002E290Eu: bb_th2low_002E290E(cpu, mem); return 1u;
        case 0x002E2910u: bb_th2low_002E2910(cpu, mem); return 1u;
        case 0x002E2912u: bb_th2low_002E2912(cpu, mem); return 1u;
        case 0x002E2914u: bb_th2low_002E2914(cpu, mem); return 2u;
        case 0x002E2918u: bb_th2low_002E2918(cpu, mem); return 1u;
        case 0x002E291Au: bb_th2low_002E291A(cpu, mem); return 1u;
        case 0x002E291Cu: bb_th2low_002E291C(cpu, mem); return 1u;
        case 0x002E291Eu: bb_th2low_002E291E(cpu, mem); return 1u;
        case 0x002E2920u: bb_th2low_002E2920(cpu, mem); return 1u;
        case 0x002E2922u: bb_th2low_002E2922(cpu, mem); return 2u;
        case 0x002E2974u: bb_th2low_002E2974(cpu, mem); return 1u;
        case 0x002E2976u: bb_th2low_002E2976(cpu, mem); return 1u;
        case 0x002E2978u: bb_th2low_002E2978(cpu, mem); return 1u;
        case 0x002E297Au: bb_th2low_002E297A(cpu, mem); return 1u;
        case 0x002E297Cu: bb_th2low_002E297C(cpu, mem); return 4u;
        case 0x002E2984u: bb_th2low_002E2984(cpu, mem); return 1u;
        case 0x002E2986u: bb_th2low_002E2986(cpu, mem); return 1u;
        case 0x002E2988u: bb_th2low_002E2988(cpu, mem); return 1u;
        case 0x002E298Au: bb_th2low_002E298A(cpu, mem); return 1u;
        case 0x002E298Cu: bb_th2low_002E298C(cpu, mem); return 1u;
        case 0x002E298Eu: bb_th2low_002E298E(cpu, mem); return 1u;
        case 0x002E2990u: bb_th2low_002E2990(cpu, mem); return 1u;
        case 0x002E2992u: bb_th2low_002E2992(cpu, mem); return 1u;
        case 0x002E2994u: bb_th2low_002E2994(cpu, mem); return 1u;
        case 0x002E2996u: bb_th2low_002E2996(cpu, mem); return 4u;
        case 0x002E299Eu: bb_th2low_002E299E(cpu, mem); return 1u;
        case 0x002E29A0u: bb_th2low_002E29A0(cpu, mem); return 1u;
        case 0x002E29A2u: bb_th2low_002E29A2(cpu, mem); return 1u;
        case 0x002E29A4u: bb_th2low_002E29A4(cpu, mem); return 1u;
        case 0x002E29A6u: bb_th2low_002E29A6(cpu, mem); return 1u;
        case 0x002E29A8u: bb_th2low_002E29A8(cpu, mem); return 1u;
        case 0x002E29AAu: bb_th2low_002E29AA(cpu, mem); return 1u;
        case 0x002E29ACu: bb_th2low_002E29AC(cpu, mem); return 1u;
        case 0x002E29AEu: bb_th2low_002E29AE(cpu, mem); return 9u;
        case 0x002E29C0u: bb_th2low_002E29C0(cpu, mem); return 17u;
        case 0x002E29E2u: bb_th2low_002E29E2(cpu, mem); return 14u;
        case 0x002E29FEu: bb_th2low_002E29FE(cpu, mem); return 10u;
        case 0x002E2A12u: bb_th2low_002E2A12(cpu, mem); return 14u;
        case 0x002E2A2Eu: bb_th2low_002E2A2E(cpu, mem); return 13u;
        case 0x002E2A48u: bb_th2low_002E2A48(cpu, mem); return 1u;
        case 0x002E2A4Au: bb_th2low_002E2A4A(cpu, mem); return 1u;
        case 0x002E2A4Cu: bb_th2low_002E2A4C(cpu, mem); return 1u;
        case 0x002E2A4Eu: bb_th2low_002E2A4E(cpu, mem); return 1u;
        case 0x002E2A50u: bb_th2low_002E2A50(cpu, mem); return 1u;
        case 0x002E2A52u: bb_th2low_002E2A52(cpu, mem); return 1u;
        case 0x002E2A54u: bb_th2low_002E2A54(cpu, mem); return 1u;
        case 0x002E2A56u: bb_th2low_002E2A56(cpu, mem); return 1u;
        case 0x002E2A58u: bb_th2low_002E2A58(cpu, mem); return 1u;
        case 0x002E2A5Au: bb_th2low_002E2A5A(cpu, mem); return 1u;
        case 0x002E2A5Cu: bb_th2low_002E2A5C(cpu, mem); return 1u;
        case 0x002E2A5Eu: bb_th2low_002E2A5E(cpu, mem); return 1u;
        case 0x002E2A60u: bb_th2low_002E2A60(cpu, mem); return 1u;
        case 0x002E2A62u: bb_th2low_002E2A62(cpu, mem); return 2u;
        case 0x002E2A64u: bb_th2low_002E2A64(cpu, mem); return 1u;
        case 0x002E2A66u: bb_th2low_002E2A66(cpu, mem); return 2u;
        case 0x002E2A6Au: bb_th2low_002E2A6A(cpu, mem); return 1u;
        case 0x002E2A6Cu: bb_th2low_002E2A6C(cpu, mem); return 1u;
        case 0x002E2A6Eu: bb_th2low_002E2A6E(cpu, mem); return 1u;
        case 0x002E2A70u: bb_th2low_002E2A70(cpu, mem); return 1u;
        case 0x002E2A72u: bb_th2low_002E2A72(cpu, mem); return 1u;
        case 0x002E2A74u: bb_th2low_002E2A74(cpu, mem); return 1u;
        case 0x002E2A76u: bb_th2low_002E2A76(cpu, mem); return 1u;
        case 0x002E2A78u: bb_th2low_002E2A78(cpu, mem); return 1u;
        case 0x002E2A7Au: bb_th2low_002E2A7A(cpu, mem); return 2u;
        case 0x002E2AACu: bb_th2low_002E2AAC(cpu, mem); return 1u;
        case 0x002E2AAEu: bb_th2low_002E2AAE(cpu, mem); return 1u;
        case 0x002E2AB0u: bb_th2low_002E2AB0(cpu, mem); return 1u;
        case 0x002E2AB2u: bb_th2low_002E2AB2(cpu, mem); return 1u;
        case 0x002E2AB4u: bb_th2low_002E2AB4(cpu, mem); return 1u;
        case 0x002E2AB6u: bb_th2low_002E2AB6(cpu, mem); return 1u;
        case 0x002E2AB8u: bb_th2low_002E2AB8(cpu, mem); return 1u;
        case 0x002E2ABAu: bb_th2low_002E2ABA(cpu, mem); return 1u;
        case 0x002E2ABCu: bb_th2low_002E2ABC(cpu, mem); return 1u;
        case 0x002E2ABEu: bb_th2low_002E2ABE(cpu, mem); return 1u;
        case 0x002E2AC0u: bb_th2low_002E2AC0(cpu, mem); return 2u;
        case 0x002E2AC4u: bb_th2low_002E2AC4(cpu, mem); return 8u;
        case 0x002E2AD4u: bb_th2low_002E2AD4(cpu, mem); return 3u;
        case 0x002E2ADAu: bb_th2low_002E2ADA(cpu, mem); return 8u;
        case 0x002E2AEAu: bb_th2low_002E2AEA(cpu, mem); return 3u;
        case 0x002E2AF0u: bb_th2low_002E2AF0(cpu, mem); return 4u;
        case 0x002E2AF8u: bb_th2low_002E2AF8(cpu, mem); return 3u;
        case 0x002E2AFEu: bb_th2low_002E2AFE(cpu, mem); return 3u;
        case 0x002E2B04u: bb_th2low_002E2B04(cpu, mem); return 10u;
        case 0x002E2B18u: bb_th2low_002E2B18(cpu, mem); return 4u;
        case 0x002E2B20u: bb_th2low_002E2B20(cpu, mem); return 8u;
        case 0x002E2B30u: bb_th2low_002E2B30(cpu, mem); return 3u;
        case 0x002E2B36u: bb_th2low_002E2B36(cpu, mem); return 4u;
        case 0x002E2B3Eu: bb_th2low_002E2B3E(cpu, mem); return 3u;
        case 0x002E2B44u: bb_th2low_002E2B44(cpu, mem); return 1u;
        case 0x002E2B46u: bb_th2low_002E2B46(cpu, mem); return 2u;
        case 0x002E2B48u: bb_th2low_002E2B48(cpu, mem); return 1u;
        case 0x002E2B4Au: bb_th2low_002E2B4A(cpu, mem); return 1u;
        case 0x002E2B4Cu: bb_th2low_002E2B4C(cpu, mem); return 2u;
        case 0x002E2B4Eu: bb_th2low_002E2B4E(cpu, mem); return 1u;
        case 0x002E2B50u: bb_th2low_002E2B50(cpu, mem); return 1u;
        case 0x002E2B52u: bb_th2low_002E2B52(cpu, mem); return 2u;
        case 0x002E2B54u: bb_th2low_002E2B54(cpu, mem); return 1u;
        case 0x002E2B56u: bb_th2low_002E2B56(cpu, mem); return 7u;
        case 0x002E2B8Cu: bb_th2low_002E2B8C(cpu, mem); return 16u;
        case 0x002E2BACu: bb_th2low_002E2BAC(cpu, mem); return 10u;
        case 0x002E2BC0u: bb_th2low_002E2BC0(cpu, mem); return 3u;
        case 0x002E2BC6u: bb_th2low_002E2BC6(cpu, mem); return 2u;
        case 0x002E2BCAu: bb_th2low_002E2BCA(cpu, mem); return 4u;
        case 0x002E2BD2u: bb_th2low_002E2BD2(cpu, mem); return 4u;
        case 0x002E2BDAu: bb_th2low_002E2BDA(cpu, mem); return 2u;
        case 0x002E2BDEu: bb_th2low_002E2BDE(cpu, mem); return 4u;
        case 0x002E2BE6u: bb_th2low_002E2BE6(cpu, mem); return 8u;
        case 0x002E2BF6u: bb_th2low_002E2BF6(cpu, mem); return 7u;
        case 0x002E2C04u: bb_th2low_002E2C04(cpu, mem); return 4u;
        case 0x002E2C0Cu: bb_th2low_002E2C0C(cpu, mem); return 11u;
        case 0x002E3B38u: bb_th2low_002E3B38(cpu, mem); return 1u;
        case 0x002E3B3Au: bb_th2low_002E3B3A(cpu, mem); return 1u;
        case 0x002E3B3Cu: bb_th2low_002E3B3C(cpu, mem); return 1u;
        case 0x002E3B3Eu: bb_th2low_002E3B3E(cpu, mem); return 1u;
        case 0x002E3B40u: bb_th2low_002E3B40(cpu, mem); return 1u;
        case 0x002E3B42u: bb_th2low_002E3B42(cpu, mem); return 1u;
        case 0x002E3B44u: bb_th2low_002E3B44(cpu, mem); return 1u;
        case 0x002E3B46u: bb_th2low_002E3B46(cpu, mem); return 1u;
        case 0x002E3B48u: bb_th2low_002E3B48(cpu, mem); return 1u;
        case 0x002E3B4Au: bb_th2low_002E3B4A(cpu, mem); return 1u;
        case 0x002E3B4Cu: bb_th2low_002E3B4C(cpu, mem); return 1u;
        case 0x002E3B4Eu: bb_th2low_002E3B4E(cpu, mem); return 1u;
        case 0x002E3B50u: bb_th2low_002E3B50(cpu, mem); return 1u;
        case 0x002E3B52u: bb_th2low_002E3B52(cpu, mem); return 1u;
        case 0x002E3B54u: bb_th2low_002E3B54(cpu, mem); return 1u;
        case 0x002E3B56u: bb_th2low_002E3B56(cpu, mem); return 2u;
        case 0x002E3B5Au: bb_th2low_002E3B5A(cpu, mem); return 1u;
        case 0x002E3B5Cu: bb_th2low_002E3B5C(cpu, mem); return 1u;
        case 0x002E3B5Eu: bb_th2low_002E3B5E(cpu, mem); return 1u;
        case 0x002E3B60u: bb_th2low_002E3B60(cpu, mem); return 1u;
        case 0x002E3B62u: bb_th2low_002E3B62(cpu, mem); return 2u;
        case 0x002E3B64u: bb_th2low_002E3B64(cpu, mem); return 2u;
        case 0x002E3BA0u: bb_th2low_002E3BA0(cpu, mem); return 1u;
        case 0x002E3BA2u: bb_th2low_002E3BA2(cpu, mem); return 1u;
        case 0x002E3BA4u: bb_th2low_002E3BA4(cpu, mem); return 1u;
        case 0x002E3BA6u: bb_th2low_002E3BA6(cpu, mem); return 1u;
        case 0x002E3BA8u: bb_th2low_002E3BA8(cpu, mem); return 1u;
        case 0x002E3BAAu: bb_th2low_002E3BAA(cpu, mem); return 1u;
        case 0x002E3BACu: bb_th2low_002E3BAC(cpu, mem); return 1u;
        case 0x002E3BAEu: bb_th2low_002E3BAE(cpu, mem); return 1u;
        case 0x002E3BB0u: bb_th2low_002E3BB0(cpu, mem); return 1u;
        case 0x002E3BB2u: bb_th2low_002E3BB2(cpu, mem); return 1u;
        case 0x002E3BB4u: bb_th2low_002E3BB4(cpu, mem); return 2u;
        case 0x002E3BB6u: bb_th2low_002E3BB6(cpu, mem); return 1u;
        case 0x002E3BB8u: bb_th2low_002E3BB8(cpu, mem); return 1u;
        case 0x002E3BBAu: bb_th2low_002E3BBA(cpu, mem); return 1u;
        case 0x002E3BBCu: bb_th2low_002E3BBC(cpu, mem); return 1u;
        case 0x002E3BBEu: bb_th2low_002E3BBE(cpu, mem); return 1u;
        case 0x002E3BC0u: bb_th2low_002E3BC0(cpu, mem); return 1u;
        case 0x002E3BC2u: bb_th2low_002E3BC2(cpu, mem); return 1u;
        case 0x002E3BC4u: bb_th2low_002E3BC4(cpu, mem); return 1u;
        case 0x002E3BC6u: bb_th2low_002E3BC6(cpu, mem); return 1u;
        case 0x002E3BC8u: bb_th2low_002E3BC8(cpu, mem); return 1u;
        case 0x002E3BCAu: bb_th2low_002E3BCA(cpu, mem); return 1u;
        case 0x002E3BCCu: bb_th2low_002E3BCC(cpu, mem); return 1u;
        case 0x002E3BCEu: bb_th2low_002E3BCE(cpu, mem); return 1u;
        case 0x002E3BD0u: bb_th2low_002E3BD0(cpu, mem); return 1u;
        case 0x002E3BD2u: bb_th2low_002E3BD2(cpu, mem); return 1u;
        case 0x002E3BD4u: bb_th2low_002E3BD4(cpu, mem); return 1u;
        case 0x002E3BD6u: bb_th2low_002E3BD6(cpu, mem); return 1u;
        case 0x002E3BD8u: bb_th2low_002E3BD8(cpu, mem); return 1u;
        case 0x002E3BDAu: bb_th2low_002E3BDA(cpu, mem); return 1u;
        case 0x002E3BDCu: bb_th2low_002E3BDC(cpu, mem); return 1u;
        case 0x002E3BDEu: bb_th2low_002E3BDE(cpu, mem); return 1u;
        case 0x002E3BE0u: bb_th2low_002E3BE0(cpu, mem); return 1u;
        case 0x002E3BE2u: bb_th2low_002E3BE2(cpu, mem); return 1u;
        case 0x002E3BE4u: bb_th2low_002E3BE4(cpu, mem); return 1u;
        case 0x002E3BE6u: bb_th2low_002E3BE6(cpu, mem); return 1u;
        case 0x002E3BE8u: bb_th2low_002E3BE8(cpu, mem); return 1u;
        case 0x002E3BEAu: bb_th2low_002E3BEA(cpu, mem); return 1u;
        case 0x002E3BECu: bb_th2low_002E3BEC(cpu, mem); return 1u;
        case 0x002E3BEEu: bb_th2low_002E3BEE(cpu, mem); return 1u;
        case 0x002E3BF0u: bb_th2low_002E3BF0(cpu, mem); return 1u;
        case 0x002E3BF2u: bb_th2low_002E3BF2(cpu, mem); return 1u;
        case 0x002E3BF4u: bb_th2low_002E3BF4(cpu, mem); return 1u;
        case 0x002E3BF6u: bb_th2low_002E3BF6(cpu, mem); return 1u;
        case 0x002E3BF8u: bb_th2low_002E3BF8(cpu, mem); return 1u;
        case 0x002E3BFAu: bb_th2low_002E3BFA(cpu, mem); return 1u;
        case 0x002E3BFCu: bb_th2low_002E3BFC(cpu, mem); return 1u;
        case 0x002E3BFEu: bb_th2low_002E3BFE(cpu, mem); return 1u;
        case 0x002E3C00u: bb_th2low_002E3C00(cpu, mem); return 1u;
        case 0x002E3C02u: bb_th2low_002E3C02(cpu, mem); return 1u;
        case 0x002E3C04u: bb_th2low_002E3C04(cpu, mem); return 1u;
        case 0x002E3C06u: bb_th2low_002E3C06(cpu, mem); return 1u;
        case 0x002E3C08u: bb_th2low_002E3C08(cpu, mem); return 1u;
        case 0x002E3C0Au: bb_th2low_002E3C0A(cpu, mem); return 1u;
        case 0x002E3C0Cu: bb_th2low_002E3C0C(cpu, mem); return 1u;
        case 0x002E3C0Eu: bb_th2low_002E3C0E(cpu, mem); return 1u;
        case 0x002E3C10u: bb_th2low_002E3C10(cpu, mem); return 1u;
        case 0x002E3C12u: bb_th2low_002E3C12(cpu, mem); return 1u;
        case 0x002E3C14u: bb_th2low_002E3C14(cpu, mem); return 1u;
        case 0x002E3C16u: bb_th2low_002E3C16(cpu, mem); return 1u;
        case 0x002E3C18u: bb_th2low_002E3C18(cpu, mem); return 1u;
        case 0x002E3C1Au: bb_th2low_002E3C1A(cpu, mem); return 1u;
        case 0x002E3C1Cu: bb_th2low_002E3C1C(cpu, mem); return 1u;
        case 0x002E3C1Eu: bb_th2low_002E3C1E(cpu, mem); return 2u;
        case 0x002E3C22u: bb_th2low_002E3C22(cpu, mem); return 1u;
        case 0x002E3C24u: bb_th2low_002E3C24(cpu, mem); return 1u;
        case 0x002E3C26u: bb_th2low_002E3C26(cpu, mem); return 1u;
        case 0x002E3C28u: bb_th2low_002E3C28(cpu, mem); return 1u;
        case 0x002E3C2Au: bb_th2low_002E3C2A(cpu, mem); return 1u;
        case 0x002E3C2Cu: bb_th2low_002E3C2C(cpu, mem); return 2u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
