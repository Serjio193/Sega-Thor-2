// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06007482(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06007534u);
    state.pc = 0x06007484u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007484(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06007538u);
    state.pc = 0x06007486u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007486(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[1]);
    state.pc = 0x06007488u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007488(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-32));
    state.pc = 0x0600748Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600748A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600748Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600748C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= state.r[4];
    state.pc = 0x0600748Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600748E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007490u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007490(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[1]);
    state.pc = 0x06007492u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007492(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-30));
    state.pc = 0x06007494u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007494(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[3]);
    state.pc = 0x06007496u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007496(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[5];
    state.pc = 0x06007498u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007498(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x0600749Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600749A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] >>= 1;
    state.pc = 0x0600749Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600749C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600749Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600749E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600753Cu);
    state.pc = 0x060074A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0]);
    state.pc = 0x060074A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x060074A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] |= state.r[4];
    state.pc = 0x060074A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060074A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0]);
    state.pc = 0x060074AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (2));
    state.pc = 0x060074ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[1]);
    state.pc = 0x060074AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] -= state.r[5];
    state.pc = 0x060074B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] >>= 2;
    state.pc = 0x060074B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] & 1);
    state.r[3] >>= 1;
    state.pc = 0x060074B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060074B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06007540u);
    state.pc = 0x060074B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x060074BCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060074BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007524u))));
    state.pc = 0x060074BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] += state.r[1];
    state.pc = 0x060074C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060074C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060074C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060074C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060074C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060074CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060074CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060074CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060074D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x060074D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x060074D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 0;
    state.pc = 0x060074D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06007530u);
    state.pc = 0x060074DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x060074DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x060074DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x060074E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x060074E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = state.r[13];
    state.pc = 0x060074E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600754Cu);
    state.pc = 0x060074E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x060074E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x060074EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007526u))));
    state.pc = 0x060074ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06007544u);
    state.pc = 0x060074EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] += state.r[0];
    state.pc = 0x060074F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007528u))));
    state.pc = 0x060074F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[1]);
    state.pc = 0x060074F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06007534u);
    state.pc = 0x060074F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0], state.r[2]);
    state.pc = 0x060074F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[13]);
    state.pc = 0x060074FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600753Cu);
    state.pc = 0x060074FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06007548u);
    state.pc = 0x060074FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060074FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[13]);
    state.pc = 0x06007500u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007500(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[0]);
    state.pc = 0x06007502u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007502(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1] + 24))));
    state.pc = 0x06007504u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007504(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600752Au))));
    state.pc = 0x06007506u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007506(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007508u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007508(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06007550u);
    state.pc = 0x0600750Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600750A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] += state.r[15];
    state.pc = 0x0600750Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600750C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0600750Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600750E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06007510u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007510(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[11] = state.r[13];
    state.pc = branch_taken ? 0x06007518u : 0x06007514u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007512(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[13];
    state.pc = 0x06007514u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007514(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007662u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007518(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0600751Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600751A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[13];
    state.pc = 0x06007654u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600751C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[13];
    mem.write8(state.r[0] + state.r[1], static_cast<uint8_t>(state.r[1]));
    { const int64_t v1 = static_cast<int64_t>(static_cast<int32_t>(mem.read32(state.r[15]))); state.r[15] += 4u;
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
    mem.write32(state.r[0] + 0, state.r[0]);
    state.pc = 0x06007524u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007554(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x06007556u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007556(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x06007558u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007558(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600755Eu : 0x0600755Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600755A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600764Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600755C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600755Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600755E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06007638u);
    state.pc = 0x06007560u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007560(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x06007562u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007562(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06007564u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007564(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600756Eu : 0x06007566u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007566(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 2))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600762Eu))));
    state.set_t((state.r[0] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x0600764Eu : 0x0600756Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600756E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06007572u;
    state.pc = 0x060078F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007570(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06007572u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007572(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06007574u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007574(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600764Eu : 0x06007576u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007576(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 6))));
    state.pc = 0x06007578u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007578(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x40u) == 0);
    state.pc = 0x0600757Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600757A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600764Eu : 0x0600757Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600757C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600763Cu);
    state.pc = 0x0600757Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600757E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 72;
    state.pc = 0x06007580u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007580(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x06007582u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007582(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[3]) == 0);
    state.pc = 0x06007584u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007584(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060075A4u : 0x06007586u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007586(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x060075A4u : 0x0600758Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600758E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[11];
    state.r[4] = mem.read32(state.r[14] + 20);
    state.r[2] = state.r[15];
    state.r[3] <<= 2;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (12));
    state.r[3] += state.r[2];
    state.r[4] &= state.r[8];
    state.r[4] |= state.r[12];
    mem.write32(state.r[3], state.r[4]);
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) + (1));
    state.pc = 0x0600764Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007630u))));
    state.pc = 0x060075A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x060075A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060075AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060075B2u : 0x060075ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007630u))));
    // nop
    state.pc = 0x060075BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007632u))));
    state.pc = 0x060075B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x060075B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x060075B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007640u : 0x060075BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007632u))));
    state.pc = 0x060075BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007634u))));
    state.r[5] = mem.read32(state.r[14] + 20);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.r[3] = mem.read32(state.r[4] + 20);
    state.r[3] += state.r[6];
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[5]));
    const bool branch_taken = !state.get_t();
    state.r[7] = state.r[0];
    state.pc = branch_taken ? 0x060075D2u : 0x060075CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[4] + 20);
    state.r[5] += state.r[6];
    state.pc = 0x060075D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 72;
    state.r[3] = mem.read32(0x0600763Cu);
    state.r[2] = mem.read32(state.r[0] + state.r[4]);
    state.set_t((state.r[2] & state.r[3]) == 0);
    state.pc = (!state.get_t()) ? 0x06007640u : 0x060075DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[7]));
    state.pc = state.get_t() ? 0x06007620u : 0x060075E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.r[7] = state.r[0];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007634u))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007630u))));
    state.r[0] = mem.read32(state.r[0] + state.r[4]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[6] += state.r[3];
    state.pc = branch_taken ? 0x06007606u : 0x060075F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060075F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007630u))));
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.r[2] = mem.read32(state.r[4] + 20);
    state.r[2] += state.r[6];
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[5]));
    state.pc = (!state.get_t()) ? 0x060075D2u : 0x06007600u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007600(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[4] + 20);
    state.r[5] += state.r[6];
    state.pc = 0x060075D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007606(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007632u))));
    state.r[0] = mem.read32(state.r[0] + state.r[4]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06007620u : 0x0600760Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600760E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007632u))));
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.r[2] = mem.read32(state.r[4] + 20);
    state.r[2] += state.r[6];
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[5]));
    state.pc = (!state.get_t()) ? 0x060075D2u : 0x0600761Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600761A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[4] + 20);
    state.r[5] += state.r[6];
    state.pc = 0x060075D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007620(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 20);
    state.set_t(static_cast<int32_t>(state.r[5]) > static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x0600762Au : 0x06007626u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007626(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[5];
    state.pc = 0x06007642u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600762A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14] + 20);
    state.pc = 0x06007642u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007640(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14] + 20);
    state.pc = 0x06007642u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007642(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[10];
    state.pc = 0x06007644u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007644(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(state.r[10]) + (1));
    state.pc = 0x06007646u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007646(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x06007648u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007648(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] &= state.r[8];
    state.pc = 0x0600764Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600764A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] |= state.r[12];
    state.pc = 0x0600764Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600764C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[9], state.r[4]);
    state.pc = 0x0600764Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600764E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = 0x06007650u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007650(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060076F0u))));
    state.pc = 0x06007652u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007652(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[3];
    state.pc = 0x06007654u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007654(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 64;
    state.pc = 0x06007656u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007656(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x06007658u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007658(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600765Eu : 0x0600765Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600765A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007554u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600765C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600765Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600765E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007668u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007660(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007662u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007662(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = 64;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060076F2u))));
    state.r[14] += state.r[4];
    state.pc = 0x06007668u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007668(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060076F4u))));
    state.pc = 0x0600766Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600766A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600766Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600766C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060076C2u : 0x0600766Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600766E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x06007670u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007670(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) > 0);
    state.pc = 0x06007672u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007672(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060076B6u : 0x06007674u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007674(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06007678u;
    state.pc = 0x060078F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007676(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06007678u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007678(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600767Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600767A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007684u : 0x0600767Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600767C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060076FCu);
    state.pc = 0x0600767Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600767E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2]);
    state.pc = 0x06007680u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007680(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x06007682u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007682(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060076B6u : 0x06007684u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007684(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06007700u);
    state.pc = 0x06007686u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007686(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pc = 0x06007688u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007688(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600768Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600768A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060076A8u : 0x0600768Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600768C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06007704u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x060076A8u : 0x06007694u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007694(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14] + 20);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.pc = 0x060076AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14] + 20);
    state.pc = 0x060076AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[10];
    state.pc = 0x060076ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(state.r[10]) + (1));
    state.pc = 0x060076AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x060076B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] &= state.r[8];
    state.pc = 0x060076B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] |= state.r[12];
    state.pc = 0x060076B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[9], state.r[4]);
    state.pc = 0x060076B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = 0x060076B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060076F0u))));
    state.pc = 0x060076BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[3];
    state.pc = 0x060076BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060076F4u))));
    state.pc = 0x060076BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x060076C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600766Eu : 0x060076C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 1;
    state.pc = 0x060076C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[10]) > static_cast<int32_t>(state.r[1]));
    state.pc = 0x060076C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060076D2u : 0x060076C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[10];
    state.pc = 0x060076CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = 0x060076CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x060076CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[9];
    state.pr = 0x060076D2u;
    state.pc = 0x060077ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[9];
    state.pc = 0x060076D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    state.pc = 0x060076D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[11]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x060076D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060076E4u : 0x060076D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[11];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.r[4] = state.r[15];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (12));
    state.r[5] = 0;
    state.pr = 0x060076E4u;
    state.pc = 0x060077ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[13]);
    state.pc = 0x060076E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x060076E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060076F6u))));
    state.pc = 0x060076EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060076F8u))));
    state.pc = 0x060076ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600774Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060076EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    mem.write8(state.r[0] + state.r[1], static_cast<uint8_t>(state.r[1]));
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.pc = 0x060076F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007708(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x0600770Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600770A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2]);
    state.pc = 0x0600770Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600770C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06007818u);
    state.pc = 0x0600770Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600770E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] &= state.r[12];
    state.pc = 0x06007710u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007710(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06007712u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007712(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    state.pc = 0x06007714u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007714(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[2]);
    state.pc = 0x06007716u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007716(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2] + 2))));
    state.pc = 0x06007718u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007718(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[8]) == 0);
    state.pc = 0x0600771Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600771A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600773Cu : 0x0600771Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600771C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[15];
    state.pc = 0x0600771Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600771E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (12));
    state.pc = 0x06007720u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007720(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[11]) > 0);
    state.pc = 0x06007722u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007722(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[9] = state.r[13];
    state.pc = branch_taken ? 0x0600773Au : 0x06007726u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007724(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[13];
    state.pc = 0x06007726u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007726(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14]);
    state.r[0] = mem.read32(0x06007818u);
    state.r[4] &= state.r[12];
    state.r[4] <<= 2;
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.pr = 0x06007732u;
    state.pc = 0x06007AB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007732(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(state.r[9]) + (1));
    state.set_t(static_cast<int32_t>(state.r[9]) >= static_cast<int32_t>(state.r[11]));
    const bool branch_taken = !state.get_t();
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (4));
    state.pc = branch_taken ? 0x06007726u : 0x0600773Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600773A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[13];
    state.pc = 0x0600773Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600773C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 8);
    state.pc = 0x0600773Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600773E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06007742u;
    state.pc = 0x06007AB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007740(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007742u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007742(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.pc = 0x06007744u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007744(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x06007746u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007746(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[2]);
    state.pc = 0x06007748u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007748(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x0600774Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600774A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    state.pc = 0x0600774Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600774C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x0600774Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600774E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.pc = 0x06007750u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007750(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[10]));
    state.pc = 0x06007752u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007752(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06007708u : 0x06007754u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007754(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600781Cu);
    state.pc = 0x06007756u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007756(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[3]);
    state.pc = 0x06007758u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007758(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0600775Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600775A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007790u : 0x0600775Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600775C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06007820u);
    state.r[2] = mem.read32(state.r[1]);
    state.r[4] = mem.read32(0x06007824u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-32));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.r[0] |= state.r[8];
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.r[2] = mem.read32(state.r[1]);
    state.r[0] = mem.read32(state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-30));
    state.r[0] -= state.r[4];
    state.r[0] >>= 2;
    state.set_t(state.r[0] & 1);
    state.r[0] >>= 1;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.r[0] = mem.read32(0x06007828u);
    state.r[2] = mem.read32(state.r[0]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.r[3] |= state.r[8];
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.r[2] = mem.read32(state.r[0]);
    state.r[3] = mem.read32(state.r[1]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (2));
    state.r[3] -= state.r[4];
    state.r[3] >>= 2;
    state.set_t(state.r[3] & 1);
    state.r[3] >>= 1;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06007790u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007790(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600782Cu);
    state.pc = 0x06007792u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007792(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x06007796u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007794(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007796u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007796(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007814u))));
    state.pc = 0x06007798u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007798(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] += state.r[1];
    state.pc = 0x0600779Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600779A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600779Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600779C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600779Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600779E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060077A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060077A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060077A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060077A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060077A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060077A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060077A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060077A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060077A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060077A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060077AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060077ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06007AB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x06007AB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06007ABAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007ABA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06007ABCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007ABC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x06007ABEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007ABE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06007AC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x06007AC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = 0x06007AC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06007AD4u : 0x06007AC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06007BF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x06007AD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x06007AD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06007B48u : 0x06007ADAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007ADA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x06007B34u);
    state.pc = 0x06007ADCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007ADC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x06007B38u);
    state.pc = 0x06007ADEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007ADE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x06007B3Cu);
    state.pc = 0x06007AE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[13]);
    state.pc = 0x06007AE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06007AE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007B18u : 0x06007AE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007B32u))));
    state.pc = 0x06007AE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[12]);
    state.pc = 0x06007AEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-32));
    state.pc = 0x06007AECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06007AEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] |= state.r[5];
    state.pc = 0x06007AF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06007AF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[12]);
    state.pc = 0x06007AF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06007B40u);
    state.pc = 0x06007AF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-30));
    state.pc = 0x06007AF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[13]);
    state.pc = 0x06007AFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[4];
    state.pc = 0x06007AFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] >>= 2;
    state.pc = 0x06007AFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007AFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] >>= 1;
    state.pc = 0x06007B00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06007B02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[11]);
    state.pc = 0x06007B04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06007B06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] |= state.r[5];
    state.pc = 0x06007B08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06007B0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[11]);
    state.pc = 0x06007B0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[12]);
    state.pc = 0x06007B0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.pc = 0x06007B10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[4];
    state.pc = 0x06007B12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] >>= 2;
    state.pc = 0x06007B14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] >>= 1;
    state.pc = 0x06007B16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06007B18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06007B1Cu;
    state.pc = 0x06007BF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06007B1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06007B44u);
    state.pc = 0x06007B1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x06007B20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x06007B22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[12], state.r[2]);
    state.pc = 0x06007B24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13], state.r[4]);
    state.pc = 0x06007B26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[11], state.r[4]);
    state.pc = 0x06007BE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[11], state.r[4]);
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[8]));
    mem.write32(state.r[0] + state.r[0], state.r[8]);
    { const int64_t v1 = static_cast<int64_t>(static_cast<int32_t>(mem.read32(state.r[14]))); state.r[14] += 4u;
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
    state.pc = 0x06007B30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06007C28u);
    state.pc = 0x06007B4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06007B4Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06007B4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007C1Eu))));
    state.pc = 0x06007B50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x06007B52u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s5(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06007482u: bb_0th2_06007482(cpu, mem); return 1u;
        case 0x06007484u: bb_0th2_06007484(cpu, mem); return 1u;
        case 0x06007486u: bb_0th2_06007486(cpu, mem); return 1u;
        case 0x06007488u: bb_0th2_06007488(cpu, mem); return 1u;
        case 0x0600748Au: bb_0th2_0600748A(cpu, mem); return 1u;
        case 0x0600748Cu: bb_0th2_0600748C(cpu, mem); return 1u;
        case 0x0600748Eu: bb_0th2_0600748E(cpu, mem); return 1u;
        case 0x06007490u: bb_0th2_06007490(cpu, mem); return 1u;
        case 0x06007492u: bb_0th2_06007492(cpu, mem); return 1u;
        case 0x06007494u: bb_0th2_06007494(cpu, mem); return 1u;
        case 0x06007496u: bb_0th2_06007496(cpu, mem); return 1u;
        case 0x06007498u: bb_0th2_06007498(cpu, mem); return 1u;
        case 0x0600749Au: bb_0th2_0600749A(cpu, mem); return 1u;
        case 0x0600749Cu: bb_0th2_0600749C(cpu, mem); return 1u;
        case 0x0600749Eu: bb_0th2_0600749E(cpu, mem); return 1u;
        case 0x060074A0u: bb_0th2_060074A0(cpu, mem); return 1u;
        case 0x060074A2u: bb_0th2_060074A2(cpu, mem); return 1u;
        case 0x060074A4u: bb_0th2_060074A4(cpu, mem); return 1u;
        case 0x060074A6u: bb_0th2_060074A6(cpu, mem); return 1u;
        case 0x060074A8u: bb_0th2_060074A8(cpu, mem); return 1u;
        case 0x060074AAu: bb_0th2_060074AA(cpu, mem); return 1u;
        case 0x060074ACu: bb_0th2_060074AC(cpu, mem); return 1u;
        case 0x060074AEu: bb_0th2_060074AE(cpu, mem); return 1u;
        case 0x060074B0u: bb_0th2_060074B0(cpu, mem); return 1u;
        case 0x060074B2u: bb_0th2_060074B2(cpu, mem); return 1u;
        case 0x060074B4u: bb_0th2_060074B4(cpu, mem); return 1u;
        case 0x060074B6u: bb_0th2_060074B6(cpu, mem); return 1u;
        case 0x060074B8u: bb_0th2_060074B8(cpu, mem); return 2u;
        case 0x060074BAu: bb_0th2_060074BA(cpu, mem); return 1u;
        case 0x060074BCu: bb_0th2_060074BC(cpu, mem); return 1u;
        case 0x060074BEu: bb_0th2_060074BE(cpu, mem); return 1u;
        case 0x060074C0u: bb_0th2_060074C0(cpu, mem); return 1u;
        case 0x060074C2u: bb_0th2_060074C2(cpu, mem); return 1u;
        case 0x060074C4u: bb_0th2_060074C4(cpu, mem); return 1u;
        case 0x060074C6u: bb_0th2_060074C6(cpu, mem); return 1u;
        case 0x060074C8u: bb_0th2_060074C8(cpu, mem); return 1u;
        case 0x060074CAu: bb_0th2_060074CA(cpu, mem); return 1u;
        case 0x060074CCu: bb_0th2_060074CC(cpu, mem); return 1u;
        case 0x060074CEu: bb_0th2_060074CE(cpu, mem); return 2u;
        case 0x060074D0u: bb_0th2_060074D0(cpu, mem); return 1u;
        case 0x060074D2u: bb_0th2_060074D2(cpu, mem); return 1u;
        case 0x060074D4u: bb_0th2_060074D4(cpu, mem); return 1u;
        case 0x060074D6u: bb_0th2_060074D6(cpu, mem); return 1u;
        case 0x060074D8u: bb_0th2_060074D8(cpu, mem); return 1u;
        case 0x060074DAu: bb_0th2_060074DA(cpu, mem); return 1u;
        case 0x060074DCu: bb_0th2_060074DC(cpu, mem); return 1u;
        case 0x060074DEu: bb_0th2_060074DE(cpu, mem); return 1u;
        case 0x060074E0u: bb_0th2_060074E0(cpu, mem); return 1u;
        case 0x060074E2u: bb_0th2_060074E2(cpu, mem); return 1u;
        case 0x060074E4u: bb_0th2_060074E4(cpu, mem); return 1u;
        case 0x060074E6u: bb_0th2_060074E6(cpu, mem); return 1u;
        case 0x060074E8u: bb_0th2_060074E8(cpu, mem); return 1u;
        case 0x060074EAu: bb_0th2_060074EA(cpu, mem); return 1u;
        case 0x060074ECu: bb_0th2_060074EC(cpu, mem); return 1u;
        case 0x060074EEu: bb_0th2_060074EE(cpu, mem); return 1u;
        case 0x060074F0u: bb_0th2_060074F0(cpu, mem); return 1u;
        case 0x060074F2u: bb_0th2_060074F2(cpu, mem); return 1u;
        case 0x060074F4u: bb_0th2_060074F4(cpu, mem); return 1u;
        case 0x060074F6u: bb_0th2_060074F6(cpu, mem); return 1u;
        case 0x060074F8u: bb_0th2_060074F8(cpu, mem); return 1u;
        case 0x060074FAu: bb_0th2_060074FA(cpu, mem); return 1u;
        case 0x060074FCu: bb_0th2_060074FC(cpu, mem); return 1u;
        case 0x060074FEu: bb_0th2_060074FE(cpu, mem); return 1u;
        case 0x06007500u: bb_0th2_06007500(cpu, mem); return 1u;
        case 0x06007502u: bb_0th2_06007502(cpu, mem); return 1u;
        case 0x06007504u: bb_0th2_06007504(cpu, mem); return 1u;
        case 0x06007506u: bb_0th2_06007506(cpu, mem); return 1u;
        case 0x06007508u: bb_0th2_06007508(cpu, mem); return 1u;
        case 0x0600750Au: bb_0th2_0600750A(cpu, mem); return 1u;
        case 0x0600750Cu: bb_0th2_0600750C(cpu, mem); return 1u;
        case 0x0600750Eu: bb_0th2_0600750E(cpu, mem); return 1u;
        case 0x06007510u: bb_0th2_06007510(cpu, mem); return 2u;
        case 0x06007512u: bb_0th2_06007512(cpu, mem); return 1u;
        case 0x06007514u: bb_0th2_06007514(cpu, mem); return 2u;
        case 0x06007518u: bb_0th2_06007518(cpu, mem); return 1u;
        case 0x0600751Au: bb_0th2_0600751A(cpu, mem); return 2u;
        case 0x0600751Cu: bb_0th2_0600751C(cpu, mem); return 4u;
        case 0x06007554u: bb_0th2_06007554(cpu, mem); return 1u;
        case 0x06007556u: bb_0th2_06007556(cpu, mem); return 1u;
        case 0x06007558u: bb_0th2_06007558(cpu, mem); return 1u;
        case 0x0600755Au: bb_0th2_0600755A(cpu, mem); return 2u;
        case 0x0600755Cu: bb_0th2_0600755C(cpu, mem); return 1u;
        case 0x0600755Eu: bb_0th2_0600755E(cpu, mem); return 1u;
        case 0x06007560u: bb_0th2_06007560(cpu, mem); return 1u;
        case 0x06007562u: bb_0th2_06007562(cpu, mem); return 1u;
        case 0x06007564u: bb_0th2_06007564(cpu, mem); return 1u;
        case 0x06007566u: bb_0th2_06007566(cpu, mem); return 4u;
        case 0x0600756Eu: bb_0th2_0600756E(cpu, mem); return 2u;
        case 0x06007570u: bb_0th2_06007570(cpu, mem); return 1u;
        case 0x06007572u: bb_0th2_06007572(cpu, mem); return 1u;
        case 0x06007574u: bb_0th2_06007574(cpu, mem); return 1u;
        case 0x06007576u: bb_0th2_06007576(cpu, mem); return 1u;
        case 0x06007578u: bb_0th2_06007578(cpu, mem); return 1u;
        case 0x0600757Au: bb_0th2_0600757A(cpu, mem); return 1u;
        case 0x0600757Cu: bb_0th2_0600757C(cpu, mem); return 1u;
        case 0x0600757Eu: bb_0th2_0600757E(cpu, mem); return 1u;
        case 0x06007580u: bb_0th2_06007580(cpu, mem); return 1u;
        case 0x06007582u: bb_0th2_06007582(cpu, mem); return 1u;
        case 0x06007584u: bb_0th2_06007584(cpu, mem); return 1u;
        case 0x06007586u: bb_0th2_06007586(cpu, mem); return 4u;
        case 0x0600758Eu: bb_0th2_0600758E(cpu, mem); return 11u;
        case 0x060075A4u: bb_0th2_060075A4(cpu, mem); return 1u;
        case 0x060075A6u: bb_0th2_060075A6(cpu, mem); return 1u;
        case 0x060075A8u: bb_0th2_060075A8(cpu, mem); return 1u;
        case 0x060075AAu: bb_0th2_060075AA(cpu, mem); return 1u;
        case 0x060075ACu: bb_0th2_060075AC(cpu, mem); return 3u;
        case 0x060075B2u: bb_0th2_060075B2(cpu, mem); return 1u;
        case 0x060075B4u: bb_0th2_060075B4(cpu, mem); return 1u;
        case 0x060075B6u: bb_0th2_060075B6(cpu, mem); return 1u;
        case 0x060075B8u: bb_0th2_060075B8(cpu, mem); return 1u;
        case 0x060075BAu: bb_0th2_060075BA(cpu, mem); return 1u;
        case 0x060075BCu: bb_0th2_060075BC(cpu, mem); return 9u;
        case 0x060075CEu: bb_0th2_060075CE(cpu, mem); return 2u;
        case 0x060075D2u: bb_0th2_060075D2(cpu, mem); return 5u;
        case 0x060075DCu: bb_0th2_060075DC(cpu, mem); return 4u;
        case 0x060075E4u: bb_0th2_060075E4(cpu, mem); return 8u;
        case 0x060075F4u: bb_0th2_060075F4(cpu, mem); return 6u;
        case 0x06007600u: bb_0th2_06007600(cpu, mem); return 3u;
        case 0x06007606u: bb_0th2_06007606(cpu, mem); return 4u;
        case 0x0600760Eu: bb_0th2_0600760E(cpu, mem); return 6u;
        case 0x0600761Au: bb_0th2_0600761A(cpu, mem); return 3u;
        case 0x06007620u: bb_0th2_06007620(cpu, mem); return 3u;
        case 0x06007626u: bb_0th2_06007626(cpu, mem); return 2u;
        case 0x0600762Au: bb_0th2_0600762A(cpu, mem); return 2u;
        case 0x06007640u: bb_0th2_06007640(cpu, mem); return 1u;
        case 0x06007642u: bb_0th2_06007642(cpu, mem); return 1u;
        case 0x06007644u: bb_0th2_06007644(cpu, mem); return 1u;
        case 0x06007646u: bb_0th2_06007646(cpu, mem); return 1u;
        case 0x06007648u: bb_0th2_06007648(cpu, mem); return 1u;
        case 0x0600764Au: bb_0th2_0600764A(cpu, mem); return 1u;
        case 0x0600764Cu: bb_0th2_0600764C(cpu, mem); return 1u;
        case 0x0600764Eu: bb_0th2_0600764E(cpu, mem); return 1u;
        case 0x06007650u: bb_0th2_06007650(cpu, mem); return 1u;
        case 0x06007652u: bb_0th2_06007652(cpu, mem); return 1u;
        case 0x06007654u: bb_0th2_06007654(cpu, mem); return 1u;
        case 0x06007656u: bb_0th2_06007656(cpu, mem); return 1u;
        case 0x06007658u: bb_0th2_06007658(cpu, mem); return 1u;
        case 0x0600765Au: bb_0th2_0600765A(cpu, mem); return 2u;
        case 0x0600765Cu: bb_0th2_0600765C(cpu, mem); return 1u;
        case 0x0600765Eu: bb_0th2_0600765E(cpu, mem); return 2u;
        case 0x06007660u: bb_0th2_06007660(cpu, mem); return 1u;
        case 0x06007662u: bb_0th2_06007662(cpu, mem); return 3u;
        case 0x06007668u: bb_0th2_06007668(cpu, mem); return 1u;
        case 0x0600766Au: bb_0th2_0600766A(cpu, mem); return 1u;
        case 0x0600766Cu: bb_0th2_0600766C(cpu, mem); return 1u;
        case 0x0600766Eu: bb_0th2_0600766E(cpu, mem); return 1u;
        case 0x06007670u: bb_0th2_06007670(cpu, mem); return 1u;
        case 0x06007672u: bb_0th2_06007672(cpu, mem); return 1u;
        case 0x06007674u: bb_0th2_06007674(cpu, mem); return 2u;
        case 0x06007676u: bb_0th2_06007676(cpu, mem); return 1u;
        case 0x06007678u: bb_0th2_06007678(cpu, mem); return 1u;
        case 0x0600767Au: bb_0th2_0600767A(cpu, mem); return 1u;
        case 0x0600767Cu: bb_0th2_0600767C(cpu, mem); return 1u;
        case 0x0600767Eu: bb_0th2_0600767E(cpu, mem); return 1u;
        case 0x06007680u: bb_0th2_06007680(cpu, mem); return 1u;
        case 0x06007682u: bb_0th2_06007682(cpu, mem); return 1u;
        case 0x06007684u: bb_0th2_06007684(cpu, mem); return 1u;
        case 0x06007686u: bb_0th2_06007686(cpu, mem); return 1u;
        case 0x06007688u: bb_0th2_06007688(cpu, mem); return 1u;
        case 0x0600768Au: bb_0th2_0600768A(cpu, mem); return 1u;
        case 0x0600768Cu: bb_0th2_0600768C(cpu, mem); return 4u;
        case 0x06007694u: bb_0th2_06007694(cpu, mem); return 10u;
        case 0x060076A8u: bb_0th2_060076A8(cpu, mem); return 1u;
        case 0x060076AAu: bb_0th2_060076AA(cpu, mem); return 1u;
        case 0x060076ACu: bb_0th2_060076AC(cpu, mem); return 1u;
        case 0x060076AEu: bb_0th2_060076AE(cpu, mem); return 1u;
        case 0x060076B0u: bb_0th2_060076B0(cpu, mem); return 1u;
        case 0x060076B2u: bb_0th2_060076B2(cpu, mem); return 1u;
        case 0x060076B4u: bb_0th2_060076B4(cpu, mem); return 1u;
        case 0x060076B6u: bb_0th2_060076B6(cpu, mem); return 1u;
        case 0x060076B8u: bb_0th2_060076B8(cpu, mem); return 1u;
        case 0x060076BAu: bb_0th2_060076BA(cpu, mem); return 1u;
        case 0x060076BCu: bb_0th2_060076BC(cpu, mem); return 1u;
        case 0x060076BEu: bb_0th2_060076BE(cpu, mem); return 1u;
        case 0x060076C0u: bb_0th2_060076C0(cpu, mem); return 1u;
        case 0x060076C2u: bb_0th2_060076C2(cpu, mem); return 1u;
        case 0x060076C4u: bb_0th2_060076C4(cpu, mem); return 1u;
        case 0x060076C6u: bb_0th2_060076C6(cpu, mem); return 1u;
        case 0x060076C8u: bb_0th2_060076C8(cpu, mem); return 1u;
        case 0x060076CAu: bb_0th2_060076CA(cpu, mem); return 1u;
        case 0x060076CCu: bb_0th2_060076CC(cpu, mem); return 1u;
        case 0x060076CEu: bb_0th2_060076CE(cpu, mem); return 2u;
        case 0x060076D0u: bb_0th2_060076D0(cpu, mem); return 1u;
        case 0x060076D2u: bb_0th2_060076D2(cpu, mem); return 1u;
        case 0x060076D4u: bb_0th2_060076D4(cpu, mem); return 1u;
        case 0x060076D6u: bb_0th2_060076D6(cpu, mem); return 1u;
        case 0x060076D8u: bb_0th2_060076D8(cpu, mem); return 6u;
        case 0x060076E4u: bb_0th2_060076E4(cpu, mem); return 1u;
        case 0x060076E6u: bb_0th2_060076E6(cpu, mem); return 1u;
        case 0x060076E8u: bb_0th2_060076E8(cpu, mem); return 1u;
        case 0x060076EAu: bb_0th2_060076EA(cpu, mem); return 1u;
        case 0x060076ECu: bb_0th2_060076EC(cpu, mem); return 2u;
        case 0x060076EEu: bb_0th2_060076EE(cpu, mem); return 3u;
        case 0x06007708u: bb_0th2_06007708(cpu, mem); return 1u;
        case 0x0600770Au: bb_0th2_0600770A(cpu, mem); return 1u;
        case 0x0600770Cu: bb_0th2_0600770C(cpu, mem); return 1u;
        case 0x0600770Eu: bb_0th2_0600770E(cpu, mem); return 1u;
        case 0x06007710u: bb_0th2_06007710(cpu, mem); return 1u;
        case 0x06007712u: bb_0th2_06007712(cpu, mem); return 1u;
        case 0x06007714u: bb_0th2_06007714(cpu, mem); return 1u;
        case 0x06007716u: bb_0th2_06007716(cpu, mem); return 1u;
        case 0x06007718u: bb_0th2_06007718(cpu, mem); return 1u;
        case 0x0600771Au: bb_0th2_0600771A(cpu, mem); return 1u;
        case 0x0600771Cu: bb_0th2_0600771C(cpu, mem); return 1u;
        case 0x0600771Eu: bb_0th2_0600771E(cpu, mem); return 1u;
        case 0x06007720u: bb_0th2_06007720(cpu, mem); return 1u;
        case 0x06007722u: bb_0th2_06007722(cpu, mem); return 2u;
        case 0x06007724u: bb_0th2_06007724(cpu, mem); return 1u;
        case 0x06007726u: bb_0th2_06007726(cpu, mem); return 6u;
        case 0x06007732u: bb_0th2_06007732(cpu, mem); return 4u;
        case 0x0600773Au: bb_0th2_0600773A(cpu, mem); return 1u;
        case 0x0600773Cu: bb_0th2_0600773C(cpu, mem); return 1u;
        case 0x0600773Eu: bb_0th2_0600773E(cpu, mem); return 2u;
        case 0x06007740u: bb_0th2_06007740(cpu, mem); return 1u;
        case 0x06007742u: bb_0th2_06007742(cpu, mem); return 1u;
        case 0x06007744u: bb_0th2_06007744(cpu, mem); return 1u;
        case 0x06007746u: bb_0th2_06007746(cpu, mem); return 1u;
        case 0x06007748u: bb_0th2_06007748(cpu, mem); return 1u;
        case 0x0600774Au: bb_0th2_0600774A(cpu, mem); return 1u;
        case 0x0600774Cu: bb_0th2_0600774C(cpu, mem); return 1u;
        case 0x0600774Eu: bb_0th2_0600774E(cpu, mem); return 1u;
        case 0x06007750u: bb_0th2_06007750(cpu, mem); return 1u;
        case 0x06007752u: bb_0th2_06007752(cpu, mem); return 1u;
        case 0x06007754u: bb_0th2_06007754(cpu, mem); return 1u;
        case 0x06007756u: bb_0th2_06007756(cpu, mem); return 1u;
        case 0x06007758u: bb_0th2_06007758(cpu, mem); return 1u;
        case 0x0600775Au: bb_0th2_0600775A(cpu, mem); return 1u;
        case 0x0600775Cu: bb_0th2_0600775C(cpu, mem); return 26u;
        case 0x06007790u: bb_0th2_06007790(cpu, mem); return 1u;
        case 0x06007792u: bb_0th2_06007792(cpu, mem); return 2u;
        case 0x06007794u: bb_0th2_06007794(cpu, mem); return 1u;
        case 0x06007796u: bb_0th2_06007796(cpu, mem); return 1u;
        case 0x06007798u: bb_0th2_06007798(cpu, mem); return 1u;
        case 0x0600779Au: bb_0th2_0600779A(cpu, mem); return 1u;
        case 0x0600779Cu: bb_0th2_0600779C(cpu, mem); return 1u;
        case 0x0600779Eu: bb_0th2_0600779E(cpu, mem); return 1u;
        case 0x060077A0u: bb_0th2_060077A0(cpu, mem); return 1u;
        case 0x060077A2u: bb_0th2_060077A2(cpu, mem); return 1u;
        case 0x060077A4u: bb_0th2_060077A4(cpu, mem); return 1u;
        case 0x060077A6u: bb_0th2_060077A6(cpu, mem); return 1u;
        case 0x060077A8u: bb_0th2_060077A8(cpu, mem); return 2u;
        case 0x060077AAu: bb_0th2_060077AA(cpu, mem); return 1u;
        case 0x06007AB4u: bb_0th2_06007AB4(cpu, mem); return 1u;
        case 0x06007AB6u: bb_0th2_06007AB6(cpu, mem); return 1u;
        case 0x06007AB8u: bb_0th2_06007AB8(cpu, mem); return 1u;
        case 0x06007ABAu: bb_0th2_06007ABA(cpu, mem); return 1u;
        case 0x06007ABCu: bb_0th2_06007ABC(cpu, mem); return 1u;
        case 0x06007ABEu: bb_0th2_06007ABE(cpu, mem); return 1u;
        case 0x06007AC0u: bb_0th2_06007AC0(cpu, mem); return 1u;
        case 0x06007AC2u: bb_0th2_06007AC2(cpu, mem); return 1u;
        case 0x06007AC4u: bb_0th2_06007AC4(cpu, mem); return 1u;
        case 0x06007AC6u: bb_0th2_06007AC6(cpu, mem); return 7u;
        case 0x06007AD4u: bb_0th2_06007AD4(cpu, mem); return 1u;
        case 0x06007AD6u: bb_0th2_06007AD6(cpu, mem); return 1u;
        case 0x06007AD8u: bb_0th2_06007AD8(cpu, mem); return 1u;
        case 0x06007ADAu: bb_0th2_06007ADA(cpu, mem); return 1u;
        case 0x06007ADCu: bb_0th2_06007ADC(cpu, mem); return 1u;
        case 0x06007ADEu: bb_0th2_06007ADE(cpu, mem); return 1u;
        case 0x06007AE0u: bb_0th2_06007AE0(cpu, mem); return 1u;
        case 0x06007AE2u: bb_0th2_06007AE2(cpu, mem); return 1u;
        case 0x06007AE4u: bb_0th2_06007AE4(cpu, mem); return 1u;
        case 0x06007AE6u: bb_0th2_06007AE6(cpu, mem); return 1u;
        case 0x06007AE8u: bb_0th2_06007AE8(cpu, mem); return 1u;
        case 0x06007AEAu: bb_0th2_06007AEA(cpu, mem); return 1u;
        case 0x06007AECu: bb_0th2_06007AEC(cpu, mem); return 1u;
        case 0x06007AEEu: bb_0th2_06007AEE(cpu, mem); return 1u;
        case 0x06007AF0u: bb_0th2_06007AF0(cpu, mem); return 1u;
        case 0x06007AF2u: bb_0th2_06007AF2(cpu, mem); return 1u;
        case 0x06007AF4u: bb_0th2_06007AF4(cpu, mem); return 1u;
        case 0x06007AF6u: bb_0th2_06007AF6(cpu, mem); return 1u;
        case 0x06007AF8u: bb_0th2_06007AF8(cpu, mem); return 1u;
        case 0x06007AFAu: bb_0th2_06007AFA(cpu, mem); return 1u;
        case 0x06007AFCu: bb_0th2_06007AFC(cpu, mem); return 1u;
        case 0x06007AFEu: bb_0th2_06007AFE(cpu, mem); return 1u;
        case 0x06007B00u: bb_0th2_06007B00(cpu, mem); return 1u;
        case 0x06007B02u: bb_0th2_06007B02(cpu, mem); return 1u;
        case 0x06007B04u: bb_0th2_06007B04(cpu, mem); return 1u;
        case 0x06007B06u: bb_0th2_06007B06(cpu, mem); return 1u;
        case 0x06007B08u: bb_0th2_06007B08(cpu, mem); return 1u;
        case 0x06007B0Au: bb_0th2_06007B0A(cpu, mem); return 1u;
        case 0x06007B0Cu: bb_0th2_06007B0C(cpu, mem); return 1u;
        case 0x06007B0Eu: bb_0th2_06007B0E(cpu, mem); return 1u;
        case 0x06007B10u: bb_0th2_06007B10(cpu, mem); return 1u;
        case 0x06007B12u: bb_0th2_06007B12(cpu, mem); return 1u;
        case 0x06007B14u: bb_0th2_06007B14(cpu, mem); return 1u;
        case 0x06007B16u: bb_0th2_06007B16(cpu, mem); return 1u;
        case 0x06007B18u: bb_0th2_06007B18(cpu, mem); return 2u;
        case 0x06007B1Au: bb_0th2_06007B1A(cpu, mem); return 1u;
        case 0x06007B1Cu: bb_0th2_06007B1C(cpu, mem); return 1u;
        case 0x06007B1Eu: bb_0th2_06007B1E(cpu, mem); return 1u;
        case 0x06007B20u: bb_0th2_06007B20(cpu, mem); return 1u;
        case 0x06007B22u: bb_0th2_06007B22(cpu, mem); return 1u;
        case 0x06007B24u: bb_0th2_06007B24(cpu, mem); return 1u;
        case 0x06007B26u: bb_0th2_06007B26(cpu, mem); return 2u;
        case 0x06007B28u: bb_0th2_06007B28(cpu, mem); return 4u;
        case 0x06007B48u: bb_0th2_06007B48(cpu, mem); return 1u;
        case 0x06007B4Au: bb_0th2_06007B4A(cpu, mem); return 2u;
        case 0x06007B4Cu: bb_0th2_06007B4C(cpu, mem); return 1u;
        case 0x06007B4Eu: bb_0th2_06007B4E(cpu, mem); return 1u;
        case 0x06007B50u: bb_0th2_06007B50(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
