// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0600A9AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0600A9AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = 1;
    state.pc = 0x0600A9B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(0x0600AA70u);
    state.pc = 0x0600A9B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(0x0600AA74u);
    state.pc = 0x0600A9B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x0600AA78u);
    state.pc = 0x0600A9B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[9], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x0600A9B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[3]);
    state.pc = 0x0600A9BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600A9BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AA84u);
    state.pc = 0x0600A9BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0600A9C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AA88u);
    state.pc = 0x0600A9C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[4]);
    state.pc = 0x0600A9C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600AA8Cu);
    state.pc = 0x0600A9C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1], state.r[4]);
    state.pc = 0x0600A9C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AA90u);
    state.pc = 0x0600A9CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[4]);
    state.pc = 0x0600A9CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AA94u);
    state.pc = 0x0600A9CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[4]);
    state.pc = 0x0600A9D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600AA98u);
    state.pc = 0x0600A9D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1], state.r[4]);
    state.pc = 0x0600A9D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AA9Cu);
    state.pc = 0x0600A9D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[4]);
    state.pc = 0x0600A9D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AAA0u);
    state.pc = 0x0600A9DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[4]);
    state.pc = 0x0600A9DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600AAA4u);
    state.pc = 0x0600A9DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1], state.r[4]);
    state.pc = 0x0600A9E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AAA8u);
    state.pc = 0x0600A9E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AAACu);
    state.pc = 0x0600A9E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    mem.write32(state.r[3], state.r[4]);
    state.pr = 0x0600A9E8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[4]);
    state.pc = 0x0600A9E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600AAB0u);
    state.pc = 0x0600A9EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600AAB4u);
    state.pc = 0x0600A9ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600AA6Au))));
    state.pc = 0x0600A9EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-3));
    state.pc = 0x0600A9F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.r[6] += 2;
    state.pc = 0x0600A9F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x0600A9F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600A9F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = 0x0600A9F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.r[6] += 2;
    state.pc = 0x0600A9FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600A9FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.r[6] += 2;
    state.pc = 0x0600A9FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600A9FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = 0x0600AA00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600AA02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = branch_taken ? 0x0600A9EEu : 0x0600AA06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = 0x0600AA06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600AAB8u);
    state.pc = 0x0600AA08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600AABCu);
    state.pc = 0x0600AA0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600AA6Cu))));
    state.pc = 0x0600AA0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.r[6] += 2;
    state.pc = 0x0600AA0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-2));
    state.pc = 0x0600AA10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600AA12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x0600AA14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.r[6] += 2;
    state.pc = 0x0600AA16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = 0x0600AA18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600AA1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = branch_taken ? 0x0600AA0Cu : 0x0600AA1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = 0x0600AA1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AAC0u);
    state.pc = 0x0600AA20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600AA24u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AA24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600AAC4u);
    state.pc = 0x0600AA26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AAC8u);
    state.pc = 0x0600AA28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600AA2Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AA2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AACCu);
    state.pc = 0x0600AA2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600AAD0u);
    state.pc = 0x0600AA30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AAC8u);
    state.pc = 0x0600AA32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    mem.write32(state.r[3], state.r[0]);
    state.pr = 0x0600AA36u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[0]);
    state.pc = 0x0600AA36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AAD4u);
    state.pc = 0x0600AA38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AAD8u);
    state.pc = 0x0600AA3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[0]);
    state.pc = 0x0600AA3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600AC48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600AA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AADCu);
    state.pc = 0x0600AA42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0600AA44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) > 0);
    state.pc = 0x0600AA46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AA40u : 0x0600AA48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AAE0u);
    state.pc = 0x0600AA4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600AA4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600AAE4u);
    state.pc = 0x0600AA4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.pc = 0x0600AA50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x0600AA52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AB00u : 0x0600AA54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AA54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AAE8u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[4])));
    state.r[7] = mem.read32(0x0600AAECu);
    state.r[6] = 7;
    state.r[6] &= state.r[0];
    state.r[6] <<= 2;
    state.r[6] <<= 2;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.r[6] += state.r[2];
    state.r[4] = state.r[14];
    state.pc = 0x0600AAF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AAF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.r[6] += 2;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    mem.write16(state.r[7], static_cast<uint16_t>(state.r[2]));
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (2));
    state.pc = 0x0600AAF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AAF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 16;
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x0600AAF0u : 0x0600AAFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AAFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600AB00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600ABD0u);
    state.pc = 0x0600AB02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600ABD4u);
    state.pc = 0x0600AB04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600AB08u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AB08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600ABD8u);
    state.pc = 0x0600AB0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0600AB0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600AB0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AB1Cu : 0x0600AB10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600ABDCu);
    state.r[2] = mem.read32(0x0600ABD4u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600AB18u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600ABD8u);
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600AB1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0600AB20u;
    state.pc = 0x0600AE92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AB20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600ABE0u);
    state.pc = 0x0600AB22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x0600AB24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600AB26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AB6Cu : 0x0600AB28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600ABE4u);
    state.pc = 0x0600AB2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 16;
    state.pr = 0x0600AB2Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 16;
    state.pc = 0x0600AB2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.pc = 0x0600AB30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600ABE8u);
    state.pc = 0x0600AB32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[2]);
    state.pc = 0x0600AB34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600ABECu);
    state.pc = 0x0600AB36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600ABF0u);
    state.pc = 0x0600AB38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x0600AB3Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[3]);
    state.pc = 0x0600AB3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600ABF4u);
    state.pc = 0x0600AB3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600AB42u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AB42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600ABF8u);
    state.pc = 0x0600AB44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x0600AB46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600AB48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AB6Cu : 0x0600AB4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600ABFCu);
    state.pc = 0x0600AB4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pc = 0x0600AB4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600AB50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AB6Cu : 0x0600AB52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600ABE4u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 8;
    state.pr = 0x0600AB58u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600ABE8u);
    state.r[6] = 0;
    state.r[3] = mem.read32(0x0600ABECu);
    state.r[5] = mem.read32(state.r[2]);
    state.r[1] = mem.read32(0x0600ABF0u);
    const uint32_t branch_reg = state.r[1];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x0600AB66u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600ABF4u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600AB6Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600AC00u);
    state.pc = 0x0600AB6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x0600AB72u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AB72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AC04u);
    state.pc = 0x0600AB74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x0600AB76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600AB78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600AB72u : 0x0600AB7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AC08u);
    state.pc = 0x0600AB7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x0600AB7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600AB80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AC22u : 0x0600AB82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600AC0Cu);
    state.pc = 0x0600AB84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600ABCAu))));
    state.pc = 0x0600AB86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.pc = 0x0600AB88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[3]) == 0);
    state.pc = 0x0600AB8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AC20u : 0x0600AB8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.pc = 0x0600AB8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600ABCCu))));
    state.pc = 0x0600AB90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[1]) == 0);
    state.pc = 0x0600AB92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600AC20u : 0x0600AB94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[12], static_cast<uint8_t>(state.r[8]));
    state.pc = 0x0600AB96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AC10u);
    state.pc = 0x0600AB98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600ABCEu))));
    state.pc = 0x0600AB9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600AB9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[1]) == 0);
    state.pc = 0x0600AB9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AB9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AC22u : 0x0600ABA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ABA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[10]))));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = (!state.get_t()) ? 0x0600ABB6u : 0x0600ABA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ABA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 22;
    state.r[4] = mem.read32(0x0600AC14u);
    mem.write8(state.r[10], static_cast<uint8_t>(state.r[8]));
    state.r[3] = mem.read32(0x0600AC18u);
    const uint32_t branch_reg = state.r[3];
    state.r[5] = 104;
    state.pr = 0x0600ABB2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ABB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AC22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ABB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 10;
    state.r[3] = mem.read32(0x0600AC1Cu);
    state.r[6] = 18;
    mem.write8(state.r[10], static_cast<uint8_t>(state.r[14]));
    state.r[5] = 26;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 104;
    state.pr = 0x0600ABC6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ABC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x0600AC22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[12], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600AC22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600ACE4u);
    state.pc = 0x0600AC24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x0600AC26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0600AC28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600AC48u : 0x0600AC2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.pc = 0x0600AC2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0600AC2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AC48u : 0x0600AC30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600ACE8u);
    state.pc = 0x0600AC32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.pc = 0x0600AC34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600ACDEu))));
    state.pc = 0x0600AC36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[3]) == 0);
    state.pc = 0x0600AC38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AC48u : 0x0600AC3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600ACECu);
    state.pc = 0x0600AC3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pc = 0x0600AC3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x0600AC40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600AC48u : 0x0600AC42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600ACF0u);
    state.pc = 0x0600AC44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600AC48u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AC48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600ACF4u);
    state.pc = 0x0600AC4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600AC4Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AC4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600ACF8u);
    state.pc = 0x0600AC50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 2;
    state.pr = 0x0600AC54u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 2;
    state.pc = 0x0600AC54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600ACFCu);
    state.pc = 0x0600AC56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600AC58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600ACE0u))));
    state.pc = 0x0600AC5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600AC5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600AC92u : 0x0600AC5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AD00u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600AC64u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AD04u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 1;
    state.pr = 0x0600AC6Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AD08u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600AC70u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AD0Cu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0600AC70u : 0x0600AC78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AD10u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600AC7Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AD14u);
    state.r[2] = mem.read32(0x0600AD18u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x0600AC86u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600AD1Cu);
    state.r[3] = mem.read32(0x0600AD18u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[1]);
    state.pr = 0x0600AC8Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x0600AE80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.pc = 0x0600AC94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0600AC96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600ACAAu : 0x0600AC98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600ACE8u);
    state.pc = 0x0600AC9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600AC9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x40u) == 0);
    state.pc = 0x0600AC9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AC9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600ACAAu : 0x0600ACA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AD20u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600ACA6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AD24u);
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0600ACAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x0600AD28u);
    state.pc = 0x0600ACACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[11];
    state.r[4] = 0;
    state.pr = 0x0600ACB0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x0600ACB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x0600AD2Cu);
    state.pc = 0x0600ACB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600ACE4u);
    state.pc = 0x0600ACB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x0600ACB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0600ACB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600AD5Cu : 0x0600ACBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600ACE8u);
    state.pc = 0x0600ACBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x0600ACBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x80u) == 0);
    state.pc = 0x0600ACC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AD42u : 0x0600ACC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600AD30u);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = (!state.get_t()) ? 0x0600AD42u : 0x0600ACCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = state.get_t() ? 0x0600AD38u : 0x0600ACD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AD34u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600ACD6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0600AD42u : 0x0600ACDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ACDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AC5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600ADFCu);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600AD3Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600AD40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600AC5Eu : 0x0600AD42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.pc = 0x0600AD44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x0600AD46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AD5Cu : 0x0600AD48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AE00u);
    state.pc = 0x0600AD4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600AD4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x10u) == 0);
    state.pc = 0x0600AD4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AD5Cu : 0x0600AD50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AE04u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600AD56u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = (!state.get_t()) ? 0x0600AC5Eu : 0x0600AD5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AE08u);
    state.pc = 0x0600AD5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x0600AD60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[2]);
    state.pc = 0x0600AD62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[4] = 1;
    state.pr = 0x0600AD66u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x0600AD66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AE0Cu);
    state.pc = 0x0600AD68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0600AD6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600AD6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AD72u : 0x0600AD6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AC48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AD72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.pc = 0x0600AD74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600AD76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AD7Cu : 0x0600AD78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AC5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0600AD80u;
    state.pc = 0x0600B338u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AD80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600AE10u);
    state.pc = 0x0600AD82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600AE14u);
    state.pc = 0x0600AD84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600AE18u);
    state.pc = 0x0600AD86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AE1Cu);
    state.pc = 0x0600AD88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600AD8Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AD8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.pc = 0x0600AD8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600AD90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600AD96u : 0x0600AD92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AC5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600AE20u);
    state.pc = 0x0600AD98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600AE24u);
    state.pc = 0x0600AD9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600AE28u);
    state.pc = 0x0600AD9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AE1Cu);
    state.pc = 0x0600AD9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600AD9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600ADA2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600ADA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.pc = 0x0600ADA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600ADA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600ADACu : 0x0600ADA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AC5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AE2Cu);
    state.pc = 0x0600ADAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600ADB2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600ADB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.pc = 0x0600ADB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600ADB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600ADBCu : 0x0600ADB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AC5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[11];
    state.r[4] = 0;
    state.pr = 0x0600ADC0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x0600ADC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600AE30u);
    state.pc = 0x0600ADC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600ADC6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600ADC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.pc = 0x0600ADC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600ADCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600ADD0u : 0x0600ADCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AC5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600AE08u);
    state.pc = 0x0600ADD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x0600ADD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[2]);
    state.pc = 0x0600ADD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[4] = 2;
    state.pr = 0x0600ADDAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 2;
    state.pc = 0x0600ADDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.pc = 0x0600ADDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600ADDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600ADE4u : 0x0600ADE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600AC5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0600ADE8u;
    state.pc = 0x0600AF04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600ADE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600ADE8u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s13(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0600A9ACu: bb_0th2_0600A9AC(cpu, mem); return 1u;
        case 0x0600A9AEu: bb_0th2_0600A9AE(cpu, mem); return 1u;
        case 0x0600A9B0u: bb_0th2_0600A9B0(cpu, mem); return 1u;
        case 0x0600A9B2u: bb_0th2_0600A9B2(cpu, mem); return 1u;
        case 0x0600A9B4u: bb_0th2_0600A9B4(cpu, mem); return 1u;
        case 0x0600A9B6u: bb_0th2_0600A9B6(cpu, mem); return 1u;
        case 0x0600A9B8u: bb_0th2_0600A9B8(cpu, mem); return 1u;
        case 0x0600A9BAu: bb_0th2_0600A9BA(cpu, mem); return 1u;
        case 0x0600A9BCu: bb_0th2_0600A9BC(cpu, mem); return 1u;
        case 0x0600A9BEu: bb_0th2_0600A9BE(cpu, mem); return 1u;
        case 0x0600A9C0u: bb_0th2_0600A9C0(cpu, mem); return 1u;
        case 0x0600A9C2u: bb_0th2_0600A9C2(cpu, mem); return 1u;
        case 0x0600A9C4u: bb_0th2_0600A9C4(cpu, mem); return 1u;
        case 0x0600A9C6u: bb_0th2_0600A9C6(cpu, mem); return 1u;
        case 0x0600A9C8u: bb_0th2_0600A9C8(cpu, mem); return 1u;
        case 0x0600A9CAu: bb_0th2_0600A9CA(cpu, mem); return 1u;
        case 0x0600A9CCu: bb_0th2_0600A9CC(cpu, mem); return 1u;
        case 0x0600A9CEu: bb_0th2_0600A9CE(cpu, mem); return 1u;
        case 0x0600A9D0u: bb_0th2_0600A9D0(cpu, mem); return 1u;
        case 0x0600A9D2u: bb_0th2_0600A9D2(cpu, mem); return 1u;
        case 0x0600A9D4u: bb_0th2_0600A9D4(cpu, mem); return 1u;
        case 0x0600A9D6u: bb_0th2_0600A9D6(cpu, mem); return 1u;
        case 0x0600A9D8u: bb_0th2_0600A9D8(cpu, mem); return 1u;
        case 0x0600A9DAu: bb_0th2_0600A9DA(cpu, mem); return 1u;
        case 0x0600A9DCu: bb_0th2_0600A9DC(cpu, mem); return 1u;
        case 0x0600A9DEu: bb_0th2_0600A9DE(cpu, mem); return 1u;
        case 0x0600A9E0u: bb_0th2_0600A9E0(cpu, mem); return 1u;
        case 0x0600A9E2u: bb_0th2_0600A9E2(cpu, mem); return 1u;
        case 0x0600A9E4u: bb_0th2_0600A9E4(cpu, mem); return 2u;
        case 0x0600A9E6u: bb_0th2_0600A9E6(cpu, mem); return 1u;
        case 0x0600A9E8u: bb_0th2_0600A9E8(cpu, mem); return 1u;
        case 0x0600A9EAu: bb_0th2_0600A9EA(cpu, mem); return 1u;
        case 0x0600A9ECu: bb_0th2_0600A9EC(cpu, mem); return 1u;
        case 0x0600A9EEu: bb_0th2_0600A9EE(cpu, mem); return 1u;
        case 0x0600A9F0u: bb_0th2_0600A9F0(cpu, mem); return 1u;
        case 0x0600A9F2u: bb_0th2_0600A9F2(cpu, mem); return 1u;
        case 0x0600A9F4u: bb_0th2_0600A9F4(cpu, mem); return 1u;
        case 0x0600A9F6u: bb_0th2_0600A9F6(cpu, mem); return 1u;
        case 0x0600A9F8u: bb_0th2_0600A9F8(cpu, mem); return 1u;
        case 0x0600A9FAu: bb_0th2_0600A9FA(cpu, mem); return 1u;
        case 0x0600A9FCu: bb_0th2_0600A9FC(cpu, mem); return 1u;
        case 0x0600A9FEu: bb_0th2_0600A9FE(cpu, mem); return 1u;
        case 0x0600AA00u: bb_0th2_0600AA00(cpu, mem); return 1u;
        case 0x0600AA02u: bb_0th2_0600AA02(cpu, mem); return 2u;
        case 0x0600AA04u: bb_0th2_0600AA04(cpu, mem); return 1u;
        case 0x0600AA06u: bb_0th2_0600AA06(cpu, mem); return 1u;
        case 0x0600AA08u: bb_0th2_0600AA08(cpu, mem); return 1u;
        case 0x0600AA0Au: bb_0th2_0600AA0A(cpu, mem); return 1u;
        case 0x0600AA0Cu: bb_0th2_0600AA0C(cpu, mem); return 1u;
        case 0x0600AA0Eu: bb_0th2_0600AA0E(cpu, mem); return 1u;
        case 0x0600AA10u: bb_0th2_0600AA10(cpu, mem); return 1u;
        case 0x0600AA12u: bb_0th2_0600AA12(cpu, mem); return 1u;
        case 0x0600AA14u: bb_0th2_0600AA14(cpu, mem); return 1u;
        case 0x0600AA16u: bb_0th2_0600AA16(cpu, mem); return 1u;
        case 0x0600AA18u: bb_0th2_0600AA18(cpu, mem); return 1u;
        case 0x0600AA1Au: bb_0th2_0600AA1A(cpu, mem); return 2u;
        case 0x0600AA1Cu: bb_0th2_0600AA1C(cpu, mem); return 1u;
        case 0x0600AA1Eu: bb_0th2_0600AA1E(cpu, mem); return 1u;
        case 0x0600AA20u: bb_0th2_0600AA20(cpu, mem); return 2u;
        case 0x0600AA22u: bb_0th2_0600AA22(cpu, mem); return 1u;
        case 0x0600AA24u: bb_0th2_0600AA24(cpu, mem); return 1u;
        case 0x0600AA26u: bb_0th2_0600AA26(cpu, mem); return 1u;
        case 0x0600AA28u: bb_0th2_0600AA28(cpu, mem); return 2u;
        case 0x0600AA2Au: bb_0th2_0600AA2A(cpu, mem); return 1u;
        case 0x0600AA2Cu: bb_0th2_0600AA2C(cpu, mem); return 1u;
        case 0x0600AA2Eu: bb_0th2_0600AA2E(cpu, mem); return 1u;
        case 0x0600AA30u: bb_0th2_0600AA30(cpu, mem); return 1u;
        case 0x0600AA32u: bb_0th2_0600AA32(cpu, mem); return 2u;
        case 0x0600AA34u: bb_0th2_0600AA34(cpu, mem); return 1u;
        case 0x0600AA36u: bb_0th2_0600AA36(cpu, mem); return 1u;
        case 0x0600AA38u: bb_0th2_0600AA38(cpu, mem); return 1u;
        case 0x0600AA3Au: bb_0th2_0600AA3A(cpu, mem); return 1u;
        case 0x0600AA3Cu: bb_0th2_0600AA3C(cpu, mem); return 2u;
        case 0x0600AA3Eu: bb_0th2_0600AA3E(cpu, mem); return 1u;
        case 0x0600AA40u: bb_0th2_0600AA40(cpu, mem); return 1u;
        case 0x0600AA42u: bb_0th2_0600AA42(cpu, mem); return 1u;
        case 0x0600AA44u: bb_0th2_0600AA44(cpu, mem); return 1u;
        case 0x0600AA46u: bb_0th2_0600AA46(cpu, mem); return 1u;
        case 0x0600AA48u: bb_0th2_0600AA48(cpu, mem); return 1u;
        case 0x0600AA4Au: bb_0th2_0600AA4A(cpu, mem); return 1u;
        case 0x0600AA4Cu: bb_0th2_0600AA4C(cpu, mem); return 1u;
        case 0x0600AA4Eu: bb_0th2_0600AA4E(cpu, mem); return 1u;
        case 0x0600AA50u: bb_0th2_0600AA50(cpu, mem); return 1u;
        case 0x0600AA52u: bb_0th2_0600AA52(cpu, mem); return 1u;
        case 0x0600AA54u: bb_0th2_0600AA54(cpu, mem); return 11u;
        case 0x0600AAF0u: bb_0th2_0600AAF0(cpu, mem); return 4u;
        case 0x0600AAF8u: bb_0th2_0600AAF8(cpu, mem); return 3u;
        case 0x0600AAFEu: bb_0th2_0600AAFE(cpu, mem); return 1u;
        case 0x0600AB00u: bb_0th2_0600AB00(cpu, mem); return 1u;
        case 0x0600AB02u: bb_0th2_0600AB02(cpu, mem); return 1u;
        case 0x0600AB04u: bb_0th2_0600AB04(cpu, mem); return 2u;
        case 0x0600AB06u: bb_0th2_0600AB06(cpu, mem); return 1u;
        case 0x0600AB08u: bb_0th2_0600AB08(cpu, mem); return 1u;
        case 0x0600AB0Au: bb_0th2_0600AB0A(cpu, mem); return 1u;
        case 0x0600AB0Cu: bb_0th2_0600AB0C(cpu, mem); return 1u;
        case 0x0600AB0Eu: bb_0th2_0600AB0E(cpu, mem); return 1u;
        case 0x0600AB10u: bb_0th2_0600AB10(cpu, mem); return 4u;
        case 0x0600AB18u: bb_0th2_0600AB18(cpu, mem); return 2u;
        case 0x0600AB1Cu: bb_0th2_0600AB1C(cpu, mem); return 2u;
        case 0x0600AB1Eu: bb_0th2_0600AB1E(cpu, mem); return 1u;
        case 0x0600AB20u: bb_0th2_0600AB20(cpu, mem); return 1u;
        case 0x0600AB22u: bb_0th2_0600AB22(cpu, mem); return 1u;
        case 0x0600AB24u: bb_0th2_0600AB24(cpu, mem); return 1u;
        case 0x0600AB26u: bb_0th2_0600AB26(cpu, mem); return 1u;
        case 0x0600AB28u: bb_0th2_0600AB28(cpu, mem); return 1u;
        case 0x0600AB2Au: bb_0th2_0600AB2A(cpu, mem); return 2u;
        case 0x0600AB2Cu: bb_0th2_0600AB2C(cpu, mem); return 1u;
        case 0x0600AB2Eu: bb_0th2_0600AB2E(cpu, mem); return 1u;
        case 0x0600AB30u: bb_0th2_0600AB30(cpu, mem); return 1u;
        case 0x0600AB32u: bb_0th2_0600AB32(cpu, mem); return 1u;
        case 0x0600AB34u: bb_0th2_0600AB34(cpu, mem); return 1u;
        case 0x0600AB36u: bb_0th2_0600AB36(cpu, mem); return 1u;
        case 0x0600AB38u: bb_0th2_0600AB38(cpu, mem); return 2u;
        case 0x0600AB3Au: bb_0th2_0600AB3A(cpu, mem); return 1u;
        case 0x0600AB3Cu: bb_0th2_0600AB3C(cpu, mem); return 1u;
        case 0x0600AB3Eu: bb_0th2_0600AB3E(cpu, mem); return 2u;
        case 0x0600AB40u: bb_0th2_0600AB40(cpu, mem); return 1u;
        case 0x0600AB42u: bb_0th2_0600AB42(cpu, mem); return 1u;
        case 0x0600AB44u: bb_0th2_0600AB44(cpu, mem); return 1u;
        case 0x0600AB46u: bb_0th2_0600AB46(cpu, mem); return 1u;
        case 0x0600AB48u: bb_0th2_0600AB48(cpu, mem); return 1u;
        case 0x0600AB4Au: bb_0th2_0600AB4A(cpu, mem); return 1u;
        case 0x0600AB4Cu: bb_0th2_0600AB4C(cpu, mem); return 1u;
        case 0x0600AB4Eu: bb_0th2_0600AB4E(cpu, mem); return 1u;
        case 0x0600AB50u: bb_0th2_0600AB50(cpu, mem); return 1u;
        case 0x0600AB52u: bb_0th2_0600AB52(cpu, mem); return 3u;
        case 0x0600AB58u: bb_0th2_0600AB58(cpu, mem); return 7u;
        case 0x0600AB66u: bb_0th2_0600AB66(cpu, mem); return 3u;
        case 0x0600AB6Cu: bb_0th2_0600AB6C(cpu, mem); return 1u;
        case 0x0600AB6Eu: bb_0th2_0600AB6E(cpu, mem); return 2u;
        case 0x0600AB70u: bb_0th2_0600AB70(cpu, mem); return 1u;
        case 0x0600AB72u: bb_0th2_0600AB72(cpu, mem); return 1u;
        case 0x0600AB74u: bb_0th2_0600AB74(cpu, mem); return 1u;
        case 0x0600AB76u: bb_0th2_0600AB76(cpu, mem); return 1u;
        case 0x0600AB78u: bb_0th2_0600AB78(cpu, mem); return 1u;
        case 0x0600AB7Au: bb_0th2_0600AB7A(cpu, mem); return 1u;
        case 0x0600AB7Cu: bb_0th2_0600AB7C(cpu, mem); return 1u;
        case 0x0600AB7Eu: bb_0th2_0600AB7E(cpu, mem); return 1u;
        case 0x0600AB80u: bb_0th2_0600AB80(cpu, mem); return 1u;
        case 0x0600AB82u: bb_0th2_0600AB82(cpu, mem); return 1u;
        case 0x0600AB84u: bb_0th2_0600AB84(cpu, mem); return 1u;
        case 0x0600AB86u: bb_0th2_0600AB86(cpu, mem); return 1u;
        case 0x0600AB88u: bb_0th2_0600AB88(cpu, mem); return 1u;
        case 0x0600AB8Au: bb_0th2_0600AB8A(cpu, mem); return 1u;
        case 0x0600AB8Cu: bb_0th2_0600AB8C(cpu, mem); return 1u;
        case 0x0600AB8Eu: bb_0th2_0600AB8E(cpu, mem); return 1u;
        case 0x0600AB90u: bb_0th2_0600AB90(cpu, mem); return 1u;
        case 0x0600AB92u: bb_0th2_0600AB92(cpu, mem); return 1u;
        case 0x0600AB94u: bb_0th2_0600AB94(cpu, mem); return 1u;
        case 0x0600AB96u: bb_0th2_0600AB96(cpu, mem); return 1u;
        case 0x0600AB98u: bb_0th2_0600AB98(cpu, mem); return 1u;
        case 0x0600AB9Au: bb_0th2_0600AB9A(cpu, mem); return 1u;
        case 0x0600AB9Cu: bb_0th2_0600AB9C(cpu, mem); return 1u;
        case 0x0600AB9Eu: bb_0th2_0600AB9E(cpu, mem); return 1u;
        case 0x0600ABA0u: bb_0th2_0600ABA0(cpu, mem); return 3u;
        case 0x0600ABA6u: bb_0th2_0600ABA6(cpu, mem); return 6u;
        case 0x0600ABB2u: bb_0th2_0600ABB2(cpu, mem); return 2u;
        case 0x0600ABB6u: bb_0th2_0600ABB6(cpu, mem); return 8u;
        case 0x0600ABC6u: bb_0th2_0600ABC6(cpu, mem); return 2u;
        case 0x0600AC20u: bb_0th2_0600AC20(cpu, mem); return 1u;
        case 0x0600AC22u: bb_0th2_0600AC22(cpu, mem); return 1u;
        case 0x0600AC24u: bb_0th2_0600AC24(cpu, mem); return 1u;
        case 0x0600AC26u: bb_0th2_0600AC26(cpu, mem); return 1u;
        case 0x0600AC28u: bb_0th2_0600AC28(cpu, mem); return 1u;
        case 0x0600AC2Au: bb_0th2_0600AC2A(cpu, mem); return 1u;
        case 0x0600AC2Cu: bb_0th2_0600AC2C(cpu, mem); return 1u;
        case 0x0600AC2Eu: bb_0th2_0600AC2E(cpu, mem); return 1u;
        case 0x0600AC30u: bb_0th2_0600AC30(cpu, mem); return 1u;
        case 0x0600AC32u: bb_0th2_0600AC32(cpu, mem); return 1u;
        case 0x0600AC34u: bb_0th2_0600AC34(cpu, mem); return 1u;
        case 0x0600AC36u: bb_0th2_0600AC36(cpu, mem); return 1u;
        case 0x0600AC38u: bb_0th2_0600AC38(cpu, mem); return 1u;
        case 0x0600AC3Au: bb_0th2_0600AC3A(cpu, mem); return 1u;
        case 0x0600AC3Cu: bb_0th2_0600AC3C(cpu, mem); return 1u;
        case 0x0600AC3Eu: bb_0th2_0600AC3E(cpu, mem); return 1u;
        case 0x0600AC40u: bb_0th2_0600AC40(cpu, mem); return 1u;
        case 0x0600AC42u: bb_0th2_0600AC42(cpu, mem); return 1u;
        case 0x0600AC44u: bb_0th2_0600AC44(cpu, mem); return 2u;
        case 0x0600AC46u: bb_0th2_0600AC46(cpu, mem); return 1u;
        case 0x0600AC48u: bb_0th2_0600AC48(cpu, mem); return 1u;
        case 0x0600AC4Au: bb_0th2_0600AC4A(cpu, mem); return 2u;
        case 0x0600AC4Cu: bb_0th2_0600AC4C(cpu, mem); return 1u;
        case 0x0600AC4Eu: bb_0th2_0600AC4E(cpu, mem); return 1u;
        case 0x0600AC50u: bb_0th2_0600AC50(cpu, mem); return 2u;
        case 0x0600AC52u: bb_0th2_0600AC52(cpu, mem); return 1u;
        case 0x0600AC54u: bb_0th2_0600AC54(cpu, mem); return 1u;
        case 0x0600AC56u: bb_0th2_0600AC56(cpu, mem); return 1u;
        case 0x0600AC58u: bb_0th2_0600AC58(cpu, mem); return 1u;
        case 0x0600AC5Au: bb_0th2_0600AC5A(cpu, mem); return 1u;
        case 0x0600AC5Cu: bb_0th2_0600AC5C(cpu, mem); return 1u;
        case 0x0600AC5Eu: bb_0th2_0600AC5E(cpu, mem); return 3u;
        case 0x0600AC64u: bb_0th2_0600AC64(cpu, mem); return 3u;
        case 0x0600AC6Au: bb_0th2_0600AC6A(cpu, mem); return 3u;
        case 0x0600AC70u: bb_0th2_0600AC70(cpu, mem); return 4u;
        case 0x0600AC78u: bb_0th2_0600AC78(cpu, mem); return 3u;
        case 0x0600AC7Eu: bb_0th2_0600AC7E(cpu, mem); return 4u;
        case 0x0600AC86u: bb_0th2_0600AC86(cpu, mem); return 4u;
        case 0x0600AC8Eu: bb_0th2_0600AC8E(cpu, mem); return 2u;
        case 0x0600AC92u: bb_0th2_0600AC92(cpu, mem); return 1u;
        case 0x0600AC94u: bb_0th2_0600AC94(cpu, mem); return 1u;
        case 0x0600AC96u: bb_0th2_0600AC96(cpu, mem); return 1u;
        case 0x0600AC98u: bb_0th2_0600AC98(cpu, mem); return 1u;
        case 0x0600AC9Au: bb_0th2_0600AC9A(cpu, mem); return 1u;
        case 0x0600AC9Cu: bb_0th2_0600AC9C(cpu, mem); return 1u;
        case 0x0600AC9Eu: bb_0th2_0600AC9E(cpu, mem); return 1u;
        case 0x0600ACA0u: bb_0th2_0600ACA0(cpu, mem); return 3u;
        case 0x0600ACA6u: bb_0th2_0600ACA6(cpu, mem); return 2u;
        case 0x0600ACAAu: bb_0th2_0600ACAA(cpu, mem); return 1u;
        case 0x0600ACACu: bb_0th2_0600ACAC(cpu, mem); return 2u;
        case 0x0600ACAEu: bb_0th2_0600ACAE(cpu, mem); return 1u;
        case 0x0600ACB0u: bb_0th2_0600ACB0(cpu, mem); return 1u;
        case 0x0600ACB2u: bb_0th2_0600ACB2(cpu, mem); return 1u;
        case 0x0600ACB4u: bb_0th2_0600ACB4(cpu, mem); return 1u;
        case 0x0600ACB6u: bb_0th2_0600ACB6(cpu, mem); return 1u;
        case 0x0600ACB8u: bb_0th2_0600ACB8(cpu, mem); return 1u;
        case 0x0600ACBAu: bb_0th2_0600ACBA(cpu, mem); return 1u;
        case 0x0600ACBCu: bb_0th2_0600ACBC(cpu, mem); return 1u;
        case 0x0600ACBEu: bb_0th2_0600ACBE(cpu, mem); return 1u;
        case 0x0600ACC0u: bb_0th2_0600ACC0(cpu, mem); return 1u;
        case 0x0600ACC2u: bb_0th2_0600ACC2(cpu, mem); return 4u;
        case 0x0600ACCAu: bb_0th2_0600ACCA(cpu, mem); return 3u;
        case 0x0600ACD0u: bb_0th2_0600ACD0(cpu, mem); return 3u;
        case 0x0600ACD6u: bb_0th2_0600ACD6(cpu, mem); return 2u;
        case 0x0600ACDAu: bb_0th2_0600ACDA(cpu, mem); return 2u;
        case 0x0600AD38u: bb_0th2_0600AD38(cpu, mem); return 3u;
        case 0x0600AD3Eu: bb_0th2_0600AD3E(cpu, mem); return 1u;
        case 0x0600AD40u: bb_0th2_0600AD40(cpu, mem); return 1u;
        case 0x0600AD42u: bb_0th2_0600AD42(cpu, mem); return 1u;
        case 0x0600AD44u: bb_0th2_0600AD44(cpu, mem); return 1u;
        case 0x0600AD46u: bb_0th2_0600AD46(cpu, mem); return 1u;
        case 0x0600AD48u: bb_0th2_0600AD48(cpu, mem); return 1u;
        case 0x0600AD4Au: bb_0th2_0600AD4A(cpu, mem); return 1u;
        case 0x0600AD4Cu: bb_0th2_0600AD4C(cpu, mem); return 1u;
        case 0x0600AD4Eu: bb_0th2_0600AD4E(cpu, mem); return 1u;
        case 0x0600AD50u: bb_0th2_0600AD50(cpu, mem); return 3u;
        case 0x0600AD56u: bb_0th2_0600AD56(cpu, mem); return 3u;
        case 0x0600AD5Cu: bb_0th2_0600AD5C(cpu, mem); return 1u;
        case 0x0600AD5Eu: bb_0th2_0600AD5E(cpu, mem); return 1u;
        case 0x0600AD60u: bb_0th2_0600AD60(cpu, mem); return 1u;
        case 0x0600AD62u: bb_0th2_0600AD62(cpu, mem); return 2u;
        case 0x0600AD64u: bb_0th2_0600AD64(cpu, mem); return 1u;
        case 0x0600AD66u: bb_0th2_0600AD66(cpu, mem); return 1u;
        case 0x0600AD68u: bb_0th2_0600AD68(cpu, mem); return 1u;
        case 0x0600AD6Au: bb_0th2_0600AD6A(cpu, mem); return 1u;
        case 0x0600AD6Cu: bb_0th2_0600AD6C(cpu, mem); return 1u;
        case 0x0600AD6Eu: bb_0th2_0600AD6E(cpu, mem); return 2u;
        case 0x0600AD70u: bb_0th2_0600AD70(cpu, mem); return 1u;
        case 0x0600AD72u: bb_0th2_0600AD72(cpu, mem); return 1u;
        case 0x0600AD74u: bb_0th2_0600AD74(cpu, mem); return 1u;
        case 0x0600AD76u: bb_0th2_0600AD76(cpu, mem); return 1u;
        case 0x0600AD78u: bb_0th2_0600AD78(cpu, mem); return 2u;
        case 0x0600AD7Cu: bb_0th2_0600AD7C(cpu, mem); return 2u;
        case 0x0600AD7Eu: bb_0th2_0600AD7E(cpu, mem); return 1u;
        case 0x0600AD80u: bb_0th2_0600AD80(cpu, mem); return 1u;
        case 0x0600AD82u: bb_0th2_0600AD82(cpu, mem); return 1u;
        case 0x0600AD84u: bb_0th2_0600AD84(cpu, mem); return 1u;
        case 0x0600AD86u: bb_0th2_0600AD86(cpu, mem); return 1u;
        case 0x0600AD88u: bb_0th2_0600AD88(cpu, mem); return 2u;
        case 0x0600AD8Au: bb_0th2_0600AD8A(cpu, mem); return 1u;
        case 0x0600AD8Cu: bb_0th2_0600AD8C(cpu, mem); return 1u;
        case 0x0600AD8Eu: bb_0th2_0600AD8E(cpu, mem); return 1u;
        case 0x0600AD90u: bb_0th2_0600AD90(cpu, mem); return 1u;
        case 0x0600AD92u: bb_0th2_0600AD92(cpu, mem); return 2u;
        case 0x0600AD96u: bb_0th2_0600AD96(cpu, mem); return 1u;
        case 0x0600AD98u: bb_0th2_0600AD98(cpu, mem); return 1u;
        case 0x0600AD9Au: bb_0th2_0600AD9A(cpu, mem); return 1u;
        case 0x0600AD9Cu: bb_0th2_0600AD9C(cpu, mem); return 1u;
        case 0x0600AD9Eu: bb_0th2_0600AD9E(cpu, mem); return 2u;
        case 0x0600ADA0u: bb_0th2_0600ADA0(cpu, mem); return 1u;
        case 0x0600ADA2u: bb_0th2_0600ADA2(cpu, mem); return 1u;
        case 0x0600ADA4u: bb_0th2_0600ADA4(cpu, mem); return 1u;
        case 0x0600ADA6u: bb_0th2_0600ADA6(cpu, mem); return 1u;
        case 0x0600ADA8u: bb_0th2_0600ADA8(cpu, mem); return 2u;
        case 0x0600ADACu: bb_0th2_0600ADAC(cpu, mem); return 1u;
        case 0x0600ADAEu: bb_0th2_0600ADAE(cpu, mem); return 2u;
        case 0x0600ADB0u: bb_0th2_0600ADB0(cpu, mem); return 1u;
        case 0x0600ADB2u: bb_0th2_0600ADB2(cpu, mem); return 1u;
        case 0x0600ADB4u: bb_0th2_0600ADB4(cpu, mem); return 1u;
        case 0x0600ADB6u: bb_0th2_0600ADB6(cpu, mem); return 1u;
        case 0x0600ADB8u: bb_0th2_0600ADB8(cpu, mem); return 2u;
        case 0x0600ADBCu: bb_0th2_0600ADBC(cpu, mem); return 2u;
        case 0x0600ADBEu: bb_0th2_0600ADBE(cpu, mem); return 1u;
        case 0x0600ADC0u: bb_0th2_0600ADC0(cpu, mem); return 1u;
        case 0x0600ADC2u: bb_0th2_0600ADC2(cpu, mem); return 2u;
        case 0x0600ADC4u: bb_0th2_0600ADC4(cpu, mem); return 1u;
        case 0x0600ADC6u: bb_0th2_0600ADC6(cpu, mem); return 1u;
        case 0x0600ADC8u: bb_0th2_0600ADC8(cpu, mem); return 1u;
        case 0x0600ADCAu: bb_0th2_0600ADCA(cpu, mem); return 1u;
        case 0x0600ADCCu: bb_0th2_0600ADCC(cpu, mem); return 2u;
        case 0x0600ADD0u: bb_0th2_0600ADD0(cpu, mem); return 1u;
        case 0x0600ADD2u: bb_0th2_0600ADD2(cpu, mem); return 1u;
        case 0x0600ADD4u: bb_0th2_0600ADD4(cpu, mem); return 1u;
        case 0x0600ADD6u: bb_0th2_0600ADD6(cpu, mem); return 2u;
        case 0x0600ADD8u: bb_0th2_0600ADD8(cpu, mem); return 1u;
        case 0x0600ADDAu: bb_0th2_0600ADDA(cpu, mem); return 1u;
        case 0x0600ADDCu: bb_0th2_0600ADDC(cpu, mem); return 1u;
        case 0x0600ADDEu: bb_0th2_0600ADDE(cpu, mem); return 1u;
        case 0x0600ADE0u: bb_0th2_0600ADE0(cpu, mem); return 2u;
        case 0x0600ADE4u: bb_0th2_0600ADE4(cpu, mem); return 2u;
        case 0x0600ADE6u: bb_0th2_0600ADE6(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
