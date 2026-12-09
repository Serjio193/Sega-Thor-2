// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_060591D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x060591D4u;
    state.pc = 0x06059998u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060591D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060591E2u : 0x060591D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060591D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060591E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x060591E6u;
    state.pc = 0x06058ECCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060591E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060591F4u : 0x060591EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060591EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060591F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06059206u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06059206(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060592C0u))));
    state.r[13] += state.r[14];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 18))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06059220u : 0x06059218u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06059218(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 18))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write16(state.r[13] + 18, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0605923Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06059220(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x060592C8u);
    state.r[5] = 5;
    state.r[2] = mem.read32(0x060592CCu);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x0605922Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605922A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (20));
    mem.write16(state.r[13] + 18, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 1;
    state.pc = 0x06059240u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605923A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0605923Eu;
    state.pc = 0x06058B22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605923E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x06059240u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06059240(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D4C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = 64;
    state.r[3] = mem.read32(0x0605D5E8u);
    state.r[5] = 2;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[4] = 0;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0605D5E4u))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[13] += state.r[14];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.r[9] = 5;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    mem.write32(state.r[14] + 48, state.r[4]);
    mem.write32(state.r[0] + state.r[14], state.r[4]);
    state.r[0] = 68;
    mem.write32(state.r[0] + state.r[14], state.r[4]);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0605D4F4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D4F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = (!state.get_t()) ? 0x0605D50Eu : 0x0605D4F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D4F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[1] = 76;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0605D5E6u))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.r[1] += state.r[14];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[9]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (2));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0605D6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D50E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 2;
    state.r[3] = mem.read32(0x0605D5ECu);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0605D516u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D516(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[0];
    state.set_t((state.r[12] & state.r[12]) == 0);
    state.pc = (!state.get_t()) ? 0x0605D520u : 0x0605D51Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D51C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0605D69Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D520(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 20))));
    state.r[7] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 16))));
    state.r[6] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[5] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[3] = mem.read32(0x0605D5F0u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[0];
    state.pr = 0x0605D534u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D534(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x0605D5F4u);
    state.r[4] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 20))));
    state.r[8] = 7;
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (30));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[0]));
    const bool branch_taken = state.get_t();
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = branch_taken ? 0x0605D5F8u : 0x0605D548u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D548(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0605D54Cu;
    state.pc = 0x0605DA04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D54C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 50;
    state.set_t(static_cast<int32_t>(state.r[10]) > static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x0605D5C0u : 0x0605D552u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D552(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x0605D556u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D556(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[8];
    state.r[2] = 3;
    state.set_t(state.r[0] > state.r[2]);
    state.pc = (!state.get_t()) ? 0x0605D578u : 0x0605D55Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D55E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 4;
    state.r[0] = 126;
    state.r[3] = 120;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.r[1] = 76;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[1] += state.r[14];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (44));
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.r[0] = state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (8));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0605D6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D578(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x0605D57Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D57C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[8];
    state.r[3] = 3;
    state.set_t(state.r[0] > state.r[3]);
    state.pc = (!state.get_t()) ? 0x0605D59Cu : 0x0605D584u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D584(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.r[1] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[9]));
    state.r[2] = 120;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[1] += state.r[14];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.r[0] = state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (8));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0605D6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D59C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 24;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.r[4] = state.r[14];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[1] = 76;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (6));
    state.r[1] += state.r[14];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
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
    state.pc = 0x0605DA04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D5C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 24;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.r[4] = state.r[14];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[1] = 76;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (6));
    state.r[1] += state.r[14];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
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
    state.pc = 0x0605DA04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D5F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 12))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0605D6C4u))));
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x0605D684u : 0x0605D600u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D600(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0605D6C6u))));
    state.r[1] = 60;
    state.r[0] = state.r[1];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (68));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[1]));
    state.set_t(static_cast<int32_t>(state.r[10]) > static_cast<int32_t>(state.r[2]));
    const bool branch_taken = !state.get_t();
    state.r[12] = 30;
    state.pc = branch_taken ? 0x0605D626u : 0x0605D610u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D610(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[1] = 76;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.r[1] += state.r[14];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.r[3] = 3;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 32;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[12]));
    state.pc = 0x0605D6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D626(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 90;
    state.set_t(static_cast<int32_t>(state.r[10]) >= static_cast<int32_t>(state.r[1]));
    state.pc = state.get_t() ? 0x0605D640u : 0x0605D62Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D62C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[3] = 76;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.r[3] += state.r[14];
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[9]));
    state.r[0] = 32;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[12]));
    state.pc = 0x0605D6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D640(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[11];
    // nop
    state.pr = 0x0605D644u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D644(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[8];
    state.r[2] = 4;
    state.set_t(state.r[0] > state.r[2]);
    state.pc = (!state.get_t()) ? 0x0605D668u : 0x0605D64Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D64C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[1] = 76;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (44));
    state.r[1] += state.r[14];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.r[3] = 60;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (2));
    state.r[2] = 2;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 32;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0605D6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D668(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[1] = 76;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (44));
    state.r[1] += state.r[14];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.r[3] = 6;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (2));
    state.r[3] = 2;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[12]));
    state.r[0] = 32;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0605D6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D684(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.r[1] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[9]));
    state.r[2] = 120;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[1] += state.r[14];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.r[0] = state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (8));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0605D6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D69C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[1] = 76;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (2));
    state.r[1] += state.r[14];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.r[3] = 2;
    state.r[0] = 126;
    state.r[2] = 10;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (2));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0605D6B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605D6B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
void bb_0th2_0605DA04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[5] = 2;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0605DA36u))));
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.r[3] += state.r[14];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    mem.write32(state.r[15], state.r[3]);
    state.r[3] = mem.read32(0x0605DA3Cu);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0605DA1Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605DA1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x0605DA2Cu : 0x0605DA22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605DA22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[3] = mem.read32(0x0605DA48u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0605DA2Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605DA2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[8], state.r[0]);
    state.pc = 0x0605DA2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0605DA2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065006(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0606509Cu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06065012u : 0x0606500Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606500E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065012(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060650A0u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065018(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606520C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0606520Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606520E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06065210u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065210(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060652C4u);
    state.pc = 0x06065212u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065212(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x06065214u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065214(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x06065216u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065216(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06065218u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065218(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06065264u : 0x0606521Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606521A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x0606521Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606521C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x060652C8u);
    state.pc = 0x0606521Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606521E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06065220u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065220(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060652CCu);
    state.pc = 0x06065222u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065222(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06065224u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065224(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x06065226u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065226(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06065260u : 0x06065228u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065228(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.r[3] = 1;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[14])));
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x06065264u : 0x06065232u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065232(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 6;
    state.set_t(static_cast<int32_t>(state.r[4]) > static_cast<int32_t>(state.r[0]));
    state.pc = state.get_t() ? 0x06065264u : 0x06065238u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065238(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x060652D0u);
    state.r[4] = state.r[14];
    state.r[0] = mem.read32(0x060652D4u);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-1));
    mem.write32(state.r[15], state.r[5]);
    state.r[3] = state.r[4];
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.r[4] += state.r[3];
    state.r[3] = mem.read32(0x060652D8u);
    state.r[4] <<= 2;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[4])));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.pr = 0x06065252u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065252(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15]);
    state.r[4] = mem.read32(0x060652CCu);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.r[3] = mem.read32(0x060652DCu);
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065260(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = -1;
    state.pc = 0x06065262u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065262(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06065264u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065264(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x06065266u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065266(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06065268u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06065268(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606526A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[5] = mem.read32(0x060652C8u);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[3] = mem.read32(0x060652CCu);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    state.pc = (!state.get_t()) ? 0x060652B4u : 0x0606527Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06066062(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.pc = 0x06066064u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06066064(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606611Cu))));
    state.pc = 0x06066066u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06066066(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[4];
    state.pc = 0x06066068u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06066068(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[4] + 48);
    state.pc = 0x0606606Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606606A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5] + 12, state.r[3]);
    state.pc = 0x0606606Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606606C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[4]);
    state.pc = 0x0606606Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606606E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 68;
    state.pc = 0x06066070u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06066070(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5] + 16, state.r[2]);
    state.pc = 0x06066072u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06066072(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0] + state.r[4]);
    state.pc = 0x06066074u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06066074(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5] + 20, state.r[3]);
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06066076(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5] + 20, state.r[3]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606611Eu))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[11] = state.r[6];
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606611Cu))));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    mem.write32(state.r[15], state.r[5]);
    state.r[12] = mem.read32(state.r[14] + 8);
    state.set_t((state.r[3] & state.r[12]) == 0);
    const bool branch_taken = state.get_t();
    state.r[13] += state.r[14];
    state.pc = branch_taken ? 0x060660A2u : 0x06066096u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x060671B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 98;
    state.pc = 0x060671B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x060671B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x060671B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x060671BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060671BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060671DCu : 0x060671BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 80;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 98;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[2])));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = state.get_t() ? 0x060671DCu : 0x060671D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[0] = -1;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 102;
    state.pc = 0x060671DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x060671E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x060671E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06067258u : 0x060671E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060672ECu);
    state.r[5] = 8;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x060671ECu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 48);
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    const bool branch_taken = !state.get_t();
    state.r[4] = 0;
    state.pc = branch_taken ? 0x060671F6u : 0x060671F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 48, state.r[4]);
    state.pc = 0x060671F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060671F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 102;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[6] = 4;
    state.r[6] &= state.r[0];
    state.r[0] = 100;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[7] = 2;
    state.r[7] &= state.r[0];
    state.r[0] = 104;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t((state.r[6] & state.r[6]) == 0);
    state.r[0] = 102;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.r[0] = 104;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = 100;
    const bool branch_taken = state.get_t();
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = branch_taken ? 0x0606722Cu : 0x0606721Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606721A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 2;
    state.r[3] = mem.read32(0x060672E4u);
    state.r[6] = mem.read32(0x060672E0u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06067224u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067224(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[0] = 1;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606722C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x06067258u : 0x06067230u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067230(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[7] & state.r[7]) == 0);
    state.pc = (!state.get_t()) ? 0x06067258u : 0x06067234u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067234(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] -= state.r[5];
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = state.get_t() ? 0x06067258u : 0x06067242u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067242(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.r[6] = mem.read32(0x060672E0u);
    state.r[5] = 1;
    state.r[3] = mem.read32(0x060672E4u);
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06067250u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067250(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[0] = 1;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067258(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0606725Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606725A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0606725Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606725C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606725E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[3] = mem.read32(state.r[14] + 48);
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    const bool branch_taken = !state.get_t();
    state.r[0] = 98;
    state.pc = branch_taken ? 0x06067272u : 0x0606726Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060676F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x060676F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060676F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x060676F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060676F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x060676FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060676FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x060676FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060676FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x060676FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060676FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x06067700u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067700(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06067730u))));
    state.pc = 0x06067702u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067702(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] += state.r[14];
    state.pc = 0x06067704u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067704(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 48);
    state.pc = 0x06067706u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067706(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x06067708u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067708(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[13] = 0;
    state.pc = branch_taken ? 0x0606770Eu : 0x0606770Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606770A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 0;
    state.pc = 0x0606770Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606770C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 48, state.r[13]);
    state.pc = 0x0606770Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606770E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 98;
    state.pc = 0x06067710u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067710(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x06067712u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067712(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06067714u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067714(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06067744u : 0x06067716u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067716(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 80;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 98;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[2])));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = state.get_t() ? 0x06067744u : 0x0606772Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606772C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = -1;
    state.pc = 0x060677D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067744(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 102;
    state.pc = 0x06067746u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067746(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x06067748u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067748(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0606774Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606774A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060677D2u : 0x0606774Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606774C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06067854u);
    state.r[5] = 8;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06067754u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067754(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 102;
    state.r[5] = 4;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[6] = 2;
    state.r[5] &= state.r[0];
    state.r[0] = 100;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.r[6] &= state.r[0];
    state.r[0] = 104;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[0] = 102;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[13]));
    state.r[0] = 104;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.r[0] = 100;
    const bool branch_taken = state.get_t();
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[13]));
    state.pc = branch_taken ? 0x060677A0u : 0x06067778u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067778(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = (!state.get_t()) ? 0x06067784u : 0x06067780u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067780(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 4;
    state.pc = 0x06067786u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067784(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 6;
    state.pc = 0x06067786u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067786(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[3];
    state.r[2] = mem.read32(0x0606785Cu);
    mem.write32(state.r[15], state.r[3]);
    state.r[6] = mem.read32(0x06067858u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x06067792u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067792(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 110;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[12] + 2, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 110;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.r[0] = 1;
    state.pc = 0x060677D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060677A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x060677D2u : 0x060677A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060677A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] & state.r[6]) == 0);
    state.pc = (!state.get_t()) ? 0x060677D2u : 0x060677A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060677A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] -= state.r[4];
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = state.get_t() ? 0x060677D2u : 0x060677B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060677B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.r[6] = mem.read32(0x06067858u);
    state.r[5] = 2;
    state.r[3] = mem.read32(0x0606785Cu);
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x060677C4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060677C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 110;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[12] + 2, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 110;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.r[0] = 1;
    state.pc = 0x060677D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060677D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x060677D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060677D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x060677D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060677D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060677D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060677D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060677DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060677DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060677DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060677DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060677DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06067850u))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.r[3] += state.r[14];
    mem.write32(state.r[15] + 4, state.r[3]);
    state.r[2] = mem.read32(state.r[14] + 48);
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    const bool branch_taken = !state.get_t();
    state.r[0] = 98;
    state.pc = branch_taken ? 0x060677FAu : 0x060677F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 3;
    state.pc = 0x060678B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x060678B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 95;
    state.pc = 0x060678B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x060678BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x060678BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x060678BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x060678C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 94;
    state.pc = 0x060678C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x060678C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.pc = 0x060678C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfeu;
    state.pc = 0x060678C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060678CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.pc = 0x060678CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= 0x4u;
    state.pc = 0x060678CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[14] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060678D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 116;
    state.pc = 0x060678D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x060678D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.pc = 0x060678D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060678D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060679A4u);
    state.pc = 0x060678DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 103;
    state.pc = 0x060678DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x060678DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x060678E2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060678E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 10;
    state.pc = 0x060678E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060678E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060678E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060679A8u);
    state.pc = 0x060678EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060678EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x060678F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x060678F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x060678F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06067992u))));
    state.pc = 0x060678F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x060678F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= 0);
    state.pc = 0x060678FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0606790Cu : 0x060678FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060679A0u);
    state.pc = 0x060678FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060678FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 1;
    state.pc = 0x06067900u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067900(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x06067904u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067902(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06067904u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067904(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06067906u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067906(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06067908u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067908(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060678B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606790A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0606790Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606790C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0606790Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606790E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06067910u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067910(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060676F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06067912(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06067992u))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06067994u))));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= 0);
    const bool branch_taken = state.get_t();
    state.r[4] += state.r[14];
    state.pc = branch_taken ? 0x06067954u : 0x06067928u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606B0AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0606B1A0u);
    state.r[3] = mem.read32(0x0606B1A4u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) == static_cast<int32_t>(state.r[4]));
    state.pc = (!state.get_t()) ? 0x0606BF28u : 0x0606BF24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 45;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 0;
    state.set_t(static_cast<int32_t>(state.r[5]) == static_cast<int32_t>(state.r[7]));
    state.pc = (!state.get_t()) ? 0x0606BF32u : 0x0606BF2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 90;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) > static_cast<int32_t>(state.r[4]));
    state.pc = state.get_t() ? 0x0606BF3Eu : 0x0606BF36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[4];
    state.r[4] = state.r[5];
    state.r[5] = state.r[7];
    state.r[7] = 1;
    state.pc = 0x0606BF3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 16;
    state.r[5] <<= 16;
    state.sr &= ~0x301u;
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t old_q = (state.sr >> 8) & 1u;
      const uint32_t m_bit = (state.sr >> 9) & 1u;
      const uint32_t t_bit = state.sr & 1u;
      const uint32_t msb = (state.r[4] >> 31) & 1u;
      state.r[4] = (state.r[4] << 1) | t_bit;
      const uint32_t tmp0 = state.r[4];
      uint32_t new_q = 0;
      if (old_q == 0) {
        if (m_bit == 0) {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      } else {
        if (m_bit == 0) {
          state.r[4] += state.r[5];
          const uint32_t tmp1 = (state.r[4] < tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
        } else {
          state.r[4] -= state.r[5];
          const uint32_t tmp1 = (state.r[4] > tmp0) ? 1u : 0u;
          new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
        }
      }
      const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
      state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }
    { const uint32_t t = state.get_t() ? 1u : 0u; const uint32_t msb = (state.r[4] >> 31) & 1u; state.r[4] = (state.r[4] << 1) | t; state.set_t(msb != 0); }
    state.r[4] <<= 16;
    state.r[6] = mem.read32(0x0606BFB8u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606BFB4u))));
    state.r[1] = mem.read32(state.r[0] + state.r[6]);
    state.r[5] = 44;
    state.set_t(state.r[4] >= state.r[1]);
    state.pc = (!state.get_t()) ? 0x0606BF78u : 0x0606BF74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x0606BFA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] >>= 1;
    state.r[1] = mem.read32(state.r[0] + state.r[6]);
    state.set_t(state.r[4] >= state.r[1]);
    state.pc = (!state.get_t()) ? 0x0606BF8Eu : 0x0606BF80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (44));
    state.r[1] = mem.read32(state.r[0] + state.r[6]);
    state.r[5] = 33;
    state.set_t(state.r[4] >= state.r[1]);
    state.pc = state.get_t() ? 0x0606BF9Cu : 0x0606BF8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 22;
    state.pc = 0x0606BF9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[6] + 44);
    state.r[5] = 11;
    state.set_t(state.r[4] >= state.r[1]);
    state.pc = state.get_t() ? 0x0606BF9Cu : 0x0606BF96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x0606BF9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x0606BF9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BF9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[5];
    state.r[0] <<= 2;
    state.r[1] = mem.read32(state.r[0] + state.r[6]);
    state.set_t(state.r[4] >= state.r[1]);
    state.pc = state.get_t() ? 0x0606BF9Au : 0x0606BFA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[7] & state.r[7]) == 0);
    state.pc = state.get_t() ? 0x0606BFAEu : 0x0606BFAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-90));
    state.r[5] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[5]));
    state.pc = 0x0606BFAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[5];
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0606BFBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) >= 0);
    state.pc = 0x0606BFC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0606BFDAu : 0x0606BFC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= 0);
    state.pc = 0x0606BFC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0606BFCAu : 0x0606BFC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0606BF20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0606BFCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[5];
    state.pc = 0x0606BFCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[4]));
    state.pc = 0x0606BFCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pr = 0x0606BFD2u;
    state.pc = 0x0606BF20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0606BFD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0606BFD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606BFFCu))));
    state.pc = 0x0606BFD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[4];
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[4];
    state.pc = 0x0606BFDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= 0);
    state.pc = 0x0606BFDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0606BFEEu : 0x0606BFDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.pc = 0x0606BFE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[5]));
    state.pc = 0x0606BFE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pr = 0x0606BFE6u;
    state.pc = 0x0606BF20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x0606BFE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0606BFE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606BFFEu))));
    state.pc = 0x0606BFEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[4];
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[4];
    state.pc = 0x0606BFEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[5]));
    state.r[4] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[4]));
    state.pr = 0x0606BFF4u;
    state.pc = 0x0606BF20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606BFF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606C000u))));
    state.r[0] += state.r[4];
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606ED0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606EE50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    { const uint32_t msb = (state.r[0] >> 31) & 1u; state.r[0] = (state.r[0] << 1) | msb; state.set_t(msb != 0); }
    { uint64_t res = static_cast<uint64_t>(state.r[0]) - static_cast<uint64_t>(state.r[0]) - (state.get_t() ? 1u : 0u); state.r[0] = static_cast<uint32_t>(res); state.set_t((res >> 32) != 0); }
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606F518(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[3] = mem.read32(0x0606F548u);
    mem.write32(state.r[3], state.r[4]);
    state.r[0] = mem.read32(0x0606F54Cu);
    state.r[0] = mem.read32(state.r[0]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[14] = state.r[4];
    state.pc = branch_taken ? 0x0606F53Au : 0x0606F52Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606F52A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0606F54Cu);
    state.r[3] = mem.read32(state.r[3]);
    state.r[5] = state.r[14];
    state.r[4] = mem.read32(0x0606F550u);
    state.r[4] = mem.read32(state.r[4]);
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606F53A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FA24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[13] = 0;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[12] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[4] = mem.read32(state.r[12]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FAB8u))));
    state.r[11] = state.r[4];
    state.r[14] = state.r[4];
    state.r[10] = mem.read32(state.r[0] + state.r[4]);
    state.r[0] = mem.read32(0x0606FAC4u);
    state.r[0] = mem.read32(state.r[0]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    const bool branch_taken = state.get_t();
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (52));
    state.pc = branch_taken ? 0x0606FA4Cu : 0x0606FA48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FA48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0606FB38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FA4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FABAu))));
    state.r[0] = mem.read32(state.r[0] + state.r[14]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0606FB38u : 0x0606FA54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FA54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0606FAC8u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0606FA5Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FA5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0606FA6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FA5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0606FB38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FA62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FABCu))));
    // nop
    state.pr = 0x0606FA68u;
    state.pc = 0x0606F518u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FA68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0606FA78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FA6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0606FA78u : 0x0606FA70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FA70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x0606FA62u : 0x0606FA74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FA74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0606FA5Eu : 0x0606FA78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FA78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FABEu))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FAC0u))));
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.r[2] += state.r[14];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[4])));
    state.r[0] = 112;
    state.r[3] = state.r[4];
    state.r[5] = mem.read32(state.r[0] + state.r[14]);
    state.r[4] <<= 2;
    state.r[3] <<= 2;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[4] += state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[4])));
    state.r[3] = mem.read32(state.r[11] + 32);
    state.r[4] += state.r[2];
    state.r[4] = mem.read32(state.r[4]);
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[3]));
    const bool branch_taken = state.get_t();
    state.r[5] += state.r[4];
    state.pc = branch_taken ? 0x0606FAA6u : 0x0606FA9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FA9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 116;
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x0606FAD2u : 0x0606FAA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FAA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 38;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[10]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == 16);
    state.pc = (!state.get_t()) ? 0x0606FACCu : 0x0606FAB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FAB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-2));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0606FAD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FACC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-1));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0606FAD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FAD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FB70u))));
    state.r[0] = mem.read32(state.r[0] + state.r[14]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0606FB00u : 0x0606FADAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FADA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FB72u))));
    state.r[3] = mem.read32(0x0606FB7Cu);
    state.r[5] = mem.read32(state.r[0] + state.r[14]);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[12];
    state.pr = 0x0606FAE4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FAE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FB74u))));
    state.r[5] = mem.read32(state.r[0] + state.r[14]);
    state.r[4] = state.r[12];
    state.pr = 0x0606FAECu;
    state.pc = 0x0606F9A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FAEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FB72u))));
    mem.write32(state.r[0] + state.r[14], state.r[13]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FB74u))));
    mem.write32(state.r[0] + state.r[14], state.r[13]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FB76u))));
    mem.write32(state.r[0] + state.r[14], state.r[13]);
    state.r[3] = mem.read32(0x0606FB80u);
    mem.write32(state.r[3], state.r[13]);
    // nop
    state.pc = 0x0606FB38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FB00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FB70u))));
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FB70u))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    mem.write32(state.r[0] + state.r[14], state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FB70u))));
    state.r[12] = mem.read32(state.r[0] + state.r[14]);
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[12])));
    state.r[3] = state.r[12];
    state.r[12] <<= 2;
    state.r[3] <<= 2;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[12] += state.r[3];
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[12])));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FB78u))));
    state.r[2] += state.r[14];
    state.r[12] += state.r[2];
    state.r[6] = mem.read32(state.r[12] + 8);
    state.r[5] = mem.read32(state.r[12] + 4);
    state.r[4] = mem.read32(state.r[12]);
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[3] = mem.read32(0x0606FB84u);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FB38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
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
void bb_0th2_0606FBB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[13] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[11] = mem.read32(0x0606FC24u);
    state.r[4] = mem.read32(state.r[13]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FC18u))));
    state.r[12] = state.r[4];
    state.r[14] = state.r[4];
    state.r[9] = mem.read32(state.r[0] + state.r[4]);
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (52));
    state.r[4] = state.r[13];
    state.pr = 0x0606FBD8u;
    state.pc = 0x0606FB46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FBD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0606FC28u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FC1Au))));
    state.r[2] = mem.read32(state.r[2]);
    mem.write32(state.r[0] + state.r[14], state.r[2]);
    state.r[0] = 108;
    state.r[0] = mem.read32(state.r[0] + state.r[14]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0606FCC6u : 0x0606FBE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FBE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0606FC20u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[13];
    state.pr = 0x0606FBEEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FBEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0606FC2Cu);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[13];
    state.pr = 0x0606FBF4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FBF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FC1Cu))));
    state.r[2] += state.r[14];
    state.r[2] = mem.read32(state.r[2]);
    state.r[2] += state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FC1Cu))));
    mem.write32(state.r[0] + state.r[14], state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FC1Eu))));
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FC1Cu))));
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = 38;
    state.r[4] -= state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[9]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    state.pc = (!state.get_t()) ? 0x0606FC30u : 0x0606FC14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FC14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x0606FC34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FC30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x0606FC34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FC34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 120;
    state.r[2] = mem.read32(0x0606FD20u);
    state.r[13] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = 112;
    state.r[13] -= state.r[3];
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.r[3] = mem.read32(state.r[12] + 32);
    state.r[0] = state.r[4];
    state.r[13] -= state.r[3];
    state.r[3] = state.r[4];
    state.r[3] <<= 8;
    state.r[13] += state.r[3];
    const uint32_t branch_reg = state.r[2];
    state.r[1] = state.r[13];
    state.pr = 0x0606FC50u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FC50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[0];
    state.r[3] = -4;
    state.r[0] = 104;
    state.r[10] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = 37;
    state.r[10] &= state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[9]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x0606FC78u : 0x0606FC64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FC64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 112;
    state.r[5] = state.r[10];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[7] = mem.read32(state.r[0] + state.r[14]);
    state.r[6] = mem.read32(state.r[12] + 32);
    state.r[0] = 92;
    const uint32_t branch_reg = state.r[11];
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.pr = 0x0606FC74u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FC74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x0606FC9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FC78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[0] = 112;
    state.r[5] = state.r[10];
    state.r[6] = mem.read32(state.r[12] + 32);
    state.r[7] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = 92;
    const uint32_t branch_reg = state.r[11];
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.pr = 0x0606FC88u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FC88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[0] = 112;
    state.r[5] = state.r[10];
    state.r[7] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = 116;
    state.r[6] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = 92;
    const uint32_t branch_reg = state.r[11];
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.pr = 0x0606FC9Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FC9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x0606FC9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FC9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[13] & 1);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) >> 1);
    state.r[0] = 120;
    state.set_t((state.r[13] >> 31) & 1);
    state.r[13] <<= 1;
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = 120;
    state.r[3] -= state.r[13];
    mem.write32(state.r[0] + state.r[14], state.r[3]);
    state.r[0] = 120;
    state.r[2] = mem.read32(state.r[12] + 32);
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.set_t(state.r[3] >= state.r[2]);
    state.pc = state.get_t() ? 0x0606FCC6u : 0x0606FCB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FCB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 112;
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.set_t(state.r[2] & 1);
    state.r[2] >>= 1;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.r[0] = 120;
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[3] += state.r[2];
    state.r[0] = 120;
    mem.write32(state.r[0] + state.r[14], state.r[3]);
    state.pc = 0x0606FCC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FCC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    mem.write32(state.r[14] + 4, state.r[3]);
    state.pr = mem.read32(state.r[15]);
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
void bb_0th2_0606FCDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[13] = state.r[4];
    state.r[4] = mem.read32(state.r[13]);
    state.r[14] = state.r[4];
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (52));
    state.r[0] = state.sr;
    state.r[0] >>= 2;
    state.r[0] >>= 2;
    state.r[0] &= 0xfu;
    state.r[12] = state.r[0];
    state.r[0] = state.sr;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FD1Cu))));
    state.r[0] &= state.r[3];
    state.r[0] |= 0xf0u;
    state.sr = state.r[0] & 0x000003F3u;
    state.r[0] = mem.read32(0x0606FD24u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x0606FD34u : 0x0606FD08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FD08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0606FD28u);
    state.r[0] = mem.read32(state.r[0]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0606FD16u : 0x0606FD10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FD10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0606FD2Cu);
    // nop
    state.pc = 0x0606FD44u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s39(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x060591D0u: bb_0th2_060591D0(cpu, mem); return 2u;
        case 0x060591D4u: bb_0th2_060591D4(cpu, mem); return 2u;
        case 0x060591D8u: bb_0th2_060591D8(cpu, mem); return 5u;
        case 0x060591E2u: bb_0th2_060591E2(cpu, mem); return 2u;
        case 0x060591E6u: bb_0th2_060591E6(cpu, mem); return 2u;
        case 0x060591EAu: bb_0th2_060591EA(cpu, mem); return 5u;
        case 0x060591F4u: bb_0th2_060591F4(cpu, mem); return 5u;
        case 0x06059206u: bb_0th2_06059206(cpu, mem); return 9u;
        case 0x06059218u: bb_0th2_06059218(cpu, mem); return 4u;
        case 0x06059220u: bb_0th2_06059220(cpu, mem); return 5u;
        case 0x0605922Au: bb_0th2_0605922A(cpu, mem); return 8u;
        case 0x0605923Au: bb_0th2_0605923A(cpu, mem); return 2u;
        case 0x0605923Eu: bb_0th2_0605923E(cpu, mem); return 1u;
        case 0x06059240u: bb_0th2_06059240(cpu, mem); return 4u;
        case 0x0605D4C8u: bb_0th2_0605D4C8(cpu, mem); return 22u;
        case 0x0605D4F4u: bb_0th2_0605D4F4(cpu, mem); return 2u;
        case 0x0605D4F8u: bb_0th2_0605D4F8(cpu, mem); return 11u;
        case 0x0605D50Eu: bb_0th2_0605D50E(cpu, mem); return 4u;
        case 0x0605D516u: bb_0th2_0605D516(cpu, mem); return 3u;
        case 0x0605D51Cu: bb_0th2_0605D51C(cpu, mem); return 2u;
        case 0x0605D520u: bb_0th2_0605D520(cpu, mem); return 10u;
        case 0x0605D534u: bb_0th2_0605D534(cpu, mem); return 10u;
        case 0x0605D548u: bb_0th2_0605D548(cpu, mem); return 2u;
        case 0x0605D54Cu: bb_0th2_0605D54C(cpu, mem); return 3u;
        case 0x0605D552u: bb_0th2_0605D552(cpu, mem); return 2u;
        case 0x0605D556u: bb_0th2_0605D556(cpu, mem); return 4u;
        case 0x0605D55Eu: bb_0th2_0605D55E(cpu, mem); return 13u;
        case 0x0605D578u: bb_0th2_0605D578(cpu, mem); return 2u;
        case 0x0605D57Cu: bb_0th2_0605D57C(cpu, mem); return 4u;
        case 0x0605D584u: bb_0th2_0605D584(cpu, mem); return 12u;
        case 0x0605D59Cu: bb_0th2_0605D59C(cpu, mem); return 18u;
        case 0x0605D5C0u: bb_0th2_0605D5C0(cpu, mem); return 18u;
        case 0x0605D5F8u: bb_0th2_0605D5F8(cpu, mem); return 4u;
        case 0x0605D600u: bb_0th2_0605D600(cpu, mem); return 8u;
        case 0x0605D610u: bb_0th2_0605D610(cpu, mem); return 11u;
        case 0x0605D626u: bb_0th2_0605D626(cpu, mem); return 3u;
        case 0x0605D62Cu: bb_0th2_0605D62C(cpu, mem); return 10u;
        case 0x0605D640u: bb_0th2_0605D640(cpu, mem); return 2u;
        case 0x0605D644u: bb_0th2_0605D644(cpu, mem); return 4u;
        case 0x0605D64Cu: bb_0th2_0605D64C(cpu, mem); return 14u;
        case 0x0605D668u: bb_0th2_0605D668(cpu, mem); return 14u;
        case 0x0605D684u: bb_0th2_0605D684(cpu, mem); return 12u;
        case 0x0605D69Cu: bb_0th2_0605D69C(cpu, mem); return 11u;
        case 0x0605D6B2u: bb_0th2_0605D6B2(cpu, mem); return 9u;
        case 0x0605DA04u: bb_0th2_0605DA04(cpu, mem); return 12u;
        case 0x0605DA1Cu: bb_0th2_0605DA1C(cpu, mem); return 3u;
        case 0x0605DA22u: bb_0th2_0605DA22(cpu, mem); return 4u;
        case 0x0605DA2Au: bb_0th2_0605DA2A(cpu, mem); return 1u;
        case 0x0605DA2Cu: bb_0th2_0605DA2C(cpu, mem); return 5u;
        case 0x06065006u: bb_0th2_06065006(cpu, mem); return 4u;
        case 0x0606500Eu: bb_0th2_0606500E(cpu, mem); return 2u;
        case 0x06065012u: bb_0th2_06065012(cpu, mem); return 3u;
        case 0x06065018u: bb_0th2_06065018(cpu, mem); return 2u;
        case 0x0606520Cu: bb_0th2_0606520C(cpu, mem); return 1u;
        case 0x0606520Eu: bb_0th2_0606520E(cpu, mem); return 1u;
        case 0x06065210u: bb_0th2_06065210(cpu, mem); return 1u;
        case 0x06065212u: bb_0th2_06065212(cpu, mem); return 1u;
        case 0x06065214u: bb_0th2_06065214(cpu, mem); return 1u;
        case 0x06065216u: bb_0th2_06065216(cpu, mem); return 1u;
        case 0x06065218u: bb_0th2_06065218(cpu, mem); return 1u;
        case 0x0606521Au: bb_0th2_0606521A(cpu, mem); return 1u;
        case 0x0606521Cu: bb_0th2_0606521C(cpu, mem); return 1u;
        case 0x0606521Eu: bb_0th2_0606521E(cpu, mem); return 1u;
        case 0x06065220u: bb_0th2_06065220(cpu, mem); return 1u;
        case 0x06065222u: bb_0th2_06065222(cpu, mem); return 1u;
        case 0x06065224u: bb_0th2_06065224(cpu, mem); return 1u;
        case 0x06065226u: bb_0th2_06065226(cpu, mem); return 1u;
        case 0x06065228u: bb_0th2_06065228(cpu, mem); return 5u;
        case 0x06065232u: bb_0th2_06065232(cpu, mem); return 3u;
        case 0x06065238u: bb_0th2_06065238(cpu, mem); return 13u;
        case 0x06065252u: bb_0th2_06065252(cpu, mem); return 7u;
        case 0x06065260u: bb_0th2_06065260(cpu, mem); return 1u;
        case 0x06065262u: bb_0th2_06065262(cpu, mem); return 1u;
        case 0x06065264u: bb_0th2_06065264(cpu, mem); return 1u;
        case 0x06065266u: bb_0th2_06065266(cpu, mem); return 1u;
        case 0x06065268u: bb_0th2_06065268(cpu, mem); return 2u;
        case 0x0606526Au: bb_0th2_0606526A(cpu, mem); return 9u;
        case 0x06066062u: bb_0th2_06066062(cpu, mem); return 1u;
        case 0x06066064u: bb_0th2_06066064(cpu, mem); return 1u;
        case 0x06066066u: bb_0th2_06066066(cpu, mem); return 1u;
        case 0x06066068u: bb_0th2_06066068(cpu, mem); return 1u;
        case 0x0606606Au: bb_0th2_0606606A(cpu, mem); return 1u;
        case 0x0606606Cu: bb_0th2_0606606C(cpu, mem); return 1u;
        case 0x0606606Eu: bb_0th2_0606606E(cpu, mem); return 1u;
        case 0x06066070u: bb_0th2_06066070(cpu, mem); return 1u;
        case 0x06066072u: bb_0th2_06066072(cpu, mem); return 1u;
        case 0x06066074u: bb_0th2_06066074(cpu, mem); return 2u;
        case 0x06066076u: bb_0th2_06066076(cpu, mem); return 16u;
        case 0x060671B0u: bb_0th2_060671B0(cpu, mem); return 1u;
        case 0x060671B2u: bb_0th2_060671B2(cpu, mem); return 1u;
        case 0x060671B4u: bb_0th2_060671B4(cpu, mem); return 1u;
        case 0x060671B6u: bb_0th2_060671B6(cpu, mem); return 1u;
        case 0x060671B8u: bb_0th2_060671B8(cpu, mem); return 1u;
        case 0x060671BAu: bb_0th2_060671BA(cpu, mem); return 1u;
        case 0x060671BCu: bb_0th2_060671BC(cpu, mem); return 1u;
        case 0x060671BEu: bb_0th2_060671BE(cpu, mem); return 11u;
        case 0x060671D4u: bb_0th2_060671D4(cpu, mem); return 4u;
        case 0x060671DCu: bb_0th2_060671DC(cpu, mem); return 1u;
        case 0x060671DEu: bb_0th2_060671DE(cpu, mem); return 1u;
        case 0x060671E0u: bb_0th2_060671E0(cpu, mem); return 1u;
        case 0x060671E2u: bb_0th2_060671E2(cpu, mem); return 1u;
        case 0x060671E4u: bb_0th2_060671E4(cpu, mem); return 4u;
        case 0x060671ECu: bb_0th2_060671EC(cpu, mem); return 4u;
        case 0x060671F4u: bb_0th2_060671F4(cpu, mem); return 1u;
        case 0x060671F6u: bb_0th2_060671F6(cpu, mem); return 18u;
        case 0x0606721Au: bb_0th2_0606721A(cpu, mem); return 5u;
        case 0x06067224u: bb_0th2_06067224(cpu, mem); return 4u;
        case 0x0606722Cu: bb_0th2_0606722C(cpu, mem); return 2u;
        case 0x06067230u: bb_0th2_06067230(cpu, mem); return 2u;
        case 0x06067234u: bb_0th2_06067234(cpu, mem); return 7u;
        case 0x06067242u: bb_0th2_06067242(cpu, mem); return 7u;
        case 0x06067250u: bb_0th2_06067250(cpu, mem); return 4u;
        case 0x06067258u: bb_0th2_06067258(cpu, mem); return 1u;
        case 0x0606725Au: bb_0th2_0606725A(cpu, mem); return 1u;
        case 0x0606725Cu: bb_0th2_0606725C(cpu, mem); return 2u;
        case 0x0606725Eu: bb_0th2_0606725E(cpu, mem); return 8u;
        case 0x060676F4u: bb_0th2_060676F4(cpu, mem); return 1u;
        case 0x060676F6u: bb_0th2_060676F6(cpu, mem); return 1u;
        case 0x060676F8u: bb_0th2_060676F8(cpu, mem); return 1u;
        case 0x060676FAu: bb_0th2_060676FA(cpu, mem); return 1u;
        case 0x060676FCu: bb_0th2_060676FC(cpu, mem); return 1u;
        case 0x060676FEu: bb_0th2_060676FE(cpu, mem); return 1u;
        case 0x06067700u: bb_0th2_06067700(cpu, mem); return 1u;
        case 0x06067702u: bb_0th2_06067702(cpu, mem); return 1u;
        case 0x06067704u: bb_0th2_06067704(cpu, mem); return 1u;
        case 0x06067706u: bb_0th2_06067706(cpu, mem); return 1u;
        case 0x06067708u: bb_0th2_06067708(cpu, mem); return 2u;
        case 0x0606770Au: bb_0th2_0606770A(cpu, mem); return 1u;
        case 0x0606770Cu: bb_0th2_0606770C(cpu, mem); return 1u;
        case 0x0606770Eu: bb_0th2_0606770E(cpu, mem); return 1u;
        case 0x06067710u: bb_0th2_06067710(cpu, mem); return 1u;
        case 0x06067712u: bb_0th2_06067712(cpu, mem); return 1u;
        case 0x06067714u: bb_0th2_06067714(cpu, mem); return 1u;
        case 0x06067716u: bb_0th2_06067716(cpu, mem); return 11u;
        case 0x0606772Cu: bb_0th2_0606772C(cpu, mem); return 2u;
        case 0x06067744u: bb_0th2_06067744(cpu, mem); return 1u;
        case 0x06067746u: bb_0th2_06067746(cpu, mem); return 1u;
        case 0x06067748u: bb_0th2_06067748(cpu, mem); return 1u;
        case 0x0606774Au: bb_0th2_0606774A(cpu, mem); return 1u;
        case 0x0606774Cu: bb_0th2_0606774C(cpu, mem); return 4u;
        case 0x06067754u: bb_0th2_06067754(cpu, mem); return 18u;
        case 0x06067778u: bb_0th2_06067778(cpu, mem); return 4u;
        case 0x06067780u: bb_0th2_06067780(cpu, mem); return 2u;
        case 0x06067784u: bb_0th2_06067784(cpu, mem); return 1u;
        case 0x06067786u: bb_0th2_06067786(cpu, mem); return 6u;
        case 0x06067792u: bb_0th2_06067792(cpu, mem); return 7u;
        case 0x060677A0u: bb_0th2_060677A0(cpu, mem); return 2u;
        case 0x060677A4u: bb_0th2_060677A4(cpu, mem); return 2u;
        case 0x060677A8u: bb_0th2_060677A8(cpu, mem); return 7u;
        case 0x060677B6u: bb_0th2_060677B6(cpu, mem); return 7u;
        case 0x060677C4u: bb_0th2_060677C4(cpu, mem); return 7u;
        case 0x060677D2u: bb_0th2_060677D2(cpu, mem); return 1u;
        case 0x060677D4u: bb_0th2_060677D4(cpu, mem); return 1u;
        case 0x060677D6u: bb_0th2_060677D6(cpu, mem); return 1u;
        case 0x060677D8u: bb_0th2_060677D8(cpu, mem); return 1u;
        case 0x060677DAu: bb_0th2_060677DA(cpu, mem); return 1u;
        case 0x060677DCu: bb_0th2_060677DC(cpu, mem); return 2u;
        case 0x060677DEu: bb_0th2_060677DE(cpu, mem); return 12u;
        case 0x060678B2u: bb_0th2_060678B2(cpu, mem); return 1u;
        case 0x060678B4u: bb_0th2_060678B4(cpu, mem); return 1u;
        case 0x060678B6u: bb_0th2_060678B6(cpu, mem); return 1u;
        case 0x060678B8u: bb_0th2_060678B8(cpu, mem); return 1u;
        case 0x060678BAu: bb_0th2_060678BA(cpu, mem); return 1u;
        case 0x060678BCu: bb_0th2_060678BC(cpu, mem); return 1u;
        case 0x060678BEu: bb_0th2_060678BE(cpu, mem); return 1u;
        case 0x060678C0u: bb_0th2_060678C0(cpu, mem); return 1u;
        case 0x060678C2u: bb_0th2_060678C2(cpu, mem); return 1u;
        case 0x060678C4u: bb_0th2_060678C4(cpu, mem); return 1u;
        case 0x060678C6u: bb_0th2_060678C6(cpu, mem); return 1u;
        case 0x060678C8u: bb_0th2_060678C8(cpu, mem); return 1u;
        case 0x060678CAu: bb_0th2_060678CA(cpu, mem); return 1u;
        case 0x060678CCu: bb_0th2_060678CC(cpu, mem); return 1u;
        case 0x060678CEu: bb_0th2_060678CE(cpu, mem); return 1u;
        case 0x060678D0u: bb_0th2_060678D0(cpu, mem); return 1u;
        case 0x060678D2u: bb_0th2_060678D2(cpu, mem); return 1u;
        case 0x060678D4u: bb_0th2_060678D4(cpu, mem); return 1u;
        case 0x060678D6u: bb_0th2_060678D6(cpu, mem); return 1u;
        case 0x060678D8u: bb_0th2_060678D8(cpu, mem); return 1u;
        case 0x060678DAu: bb_0th2_060678DA(cpu, mem); return 1u;
        case 0x060678DCu: bb_0th2_060678DC(cpu, mem); return 1u;
        case 0x060678DEu: bb_0th2_060678DE(cpu, mem); return 2u;
        case 0x060678E0u: bb_0th2_060678E0(cpu, mem); return 1u;
        case 0x060678E2u: bb_0th2_060678E2(cpu, mem); return 1u;
        case 0x060678E4u: bb_0th2_060678E4(cpu, mem); return 1u;
        case 0x060678E6u: bb_0th2_060678E6(cpu, mem); return 1u;
        case 0x060678E8u: bb_0th2_060678E8(cpu, mem); return 1u;
        case 0x060678EAu: bb_0th2_060678EA(cpu, mem); return 2u;
        case 0x060678ECu: bb_0th2_060678EC(cpu, mem); return 1u;
        case 0x060678EEu: bb_0th2_060678EE(cpu, mem); return 1u;
        case 0x060678F0u: bb_0th2_060678F0(cpu, mem); return 1u;
        case 0x060678F2u: bb_0th2_060678F2(cpu, mem); return 1u;
        case 0x060678F4u: bb_0th2_060678F4(cpu, mem); return 1u;
        case 0x060678F6u: bb_0th2_060678F6(cpu, mem); return 1u;
        case 0x060678F8u: bb_0th2_060678F8(cpu, mem); return 1u;
        case 0x060678FAu: bb_0th2_060678FA(cpu, mem); return 1u;
        case 0x060678FCu: bb_0th2_060678FC(cpu, mem); return 1u;
        case 0x060678FEu: bb_0th2_060678FE(cpu, mem); return 1u;
        case 0x06067900u: bb_0th2_06067900(cpu, mem); return 2u;
        case 0x06067902u: bb_0th2_06067902(cpu, mem); return 1u;
        case 0x06067904u: bb_0th2_06067904(cpu, mem); return 1u;
        case 0x06067906u: bb_0th2_06067906(cpu, mem); return 1u;
        case 0x06067908u: bb_0th2_06067908(cpu, mem); return 2u;
        case 0x0606790Au: bb_0th2_0606790A(cpu, mem); return 1u;
        case 0x0606790Cu: bb_0th2_0606790C(cpu, mem); return 1u;
        case 0x0606790Eu: bb_0th2_0606790E(cpu, mem); return 1u;
        case 0x06067910u: bb_0th2_06067910(cpu, mem); return 2u;
        case 0x06067912u: bb_0th2_06067912(cpu, mem); return 11u;
        case 0x0606B0ACu: bb_0th2_0606B0AC(cpu, mem); return 4u;
        case 0x0606BF20u: bb_0th2_0606BF20(cpu, mem); return 2u;
        case 0x0606BF24u: bb_0th2_0606BF24(cpu, mem); return 2u;
        case 0x0606BF28u: bb_0th2_0606BF28(cpu, mem); return 3u;
        case 0x0606BF2Eu: bb_0th2_0606BF2E(cpu, mem); return 2u;
        case 0x0606BF32u: bb_0th2_0606BF32(cpu, mem); return 2u;
        case 0x0606BF36u: bb_0th2_0606BF36(cpu, mem); return 4u;
        case 0x0606BF3Eu: bb_0th2_0606BF3E(cpu, mem); return 27u;
        case 0x0606BF74u: bb_0th2_0606BF74(cpu, mem); return 2u;
        case 0x0606BF78u: bb_0th2_0606BF78(cpu, mem); return 4u;
        case 0x0606BF80u: bb_0th2_0606BF80(cpu, mem); return 5u;
        case 0x0606BF8Au: bb_0th2_0606BF8A(cpu, mem); return 2u;
        case 0x0606BF8Eu: bb_0th2_0606BF8E(cpu, mem); return 4u;
        case 0x0606BF96u: bb_0th2_0606BF96(cpu, mem); return 2u;
        case 0x0606BF9Au: bb_0th2_0606BF9A(cpu, mem); return 1u;
        case 0x0606BF9Cu: bb_0th2_0606BF9C(cpu, mem); return 5u;
        case 0x0606BFA6u: bb_0th2_0606BFA6(cpu, mem); return 2u;
        case 0x0606BFAAu: bb_0th2_0606BFAA(cpu, mem); return 2u;
        case 0x0606BFAEu: bb_0th2_0606BFAE(cpu, mem); return 2u;
        case 0x0606BFBCu: bb_0th2_0606BFBC(cpu, mem); return 1u;
        case 0x0606BFBEu: bb_0th2_0606BFBE(cpu, mem); return 1u;
        case 0x0606BFC0u: bb_0th2_0606BFC0(cpu, mem); return 1u;
        case 0x0606BFC2u: bb_0th2_0606BFC2(cpu, mem); return 1u;
        case 0x0606BFC4u: bb_0th2_0606BFC4(cpu, mem); return 1u;
        case 0x0606BFC6u: bb_0th2_0606BFC6(cpu, mem); return 2u;
        case 0x0606BFC8u: bb_0th2_0606BFC8(cpu, mem); return 1u;
        case 0x0606BFCAu: bb_0th2_0606BFCA(cpu, mem); return 1u;
        case 0x0606BFCCu: bb_0th2_0606BFCC(cpu, mem); return 1u;
        case 0x0606BFCEu: bb_0th2_0606BFCE(cpu, mem); return 2u;
        case 0x0606BFD0u: bb_0th2_0606BFD0(cpu, mem); return 1u;
        case 0x0606BFD2u: bb_0th2_0606BFD2(cpu, mem); return 1u;
        case 0x0606BFD4u: bb_0th2_0606BFD4(cpu, mem); return 1u;
        case 0x0606BFD6u: bb_0th2_0606BFD6(cpu, mem); return 2u;
        case 0x0606BFD8u: bb_0th2_0606BFD8(cpu, mem); return 1u;
        case 0x0606BFDAu: bb_0th2_0606BFDA(cpu, mem); return 1u;
        case 0x0606BFDCu: bb_0th2_0606BFDC(cpu, mem); return 1u;
        case 0x0606BFDEu: bb_0th2_0606BFDE(cpu, mem); return 1u;
        case 0x0606BFE0u: bb_0th2_0606BFE0(cpu, mem); return 1u;
        case 0x0606BFE2u: bb_0th2_0606BFE2(cpu, mem); return 2u;
        case 0x0606BFE4u: bb_0th2_0606BFE4(cpu, mem); return 1u;
        case 0x0606BFE6u: bb_0th2_0606BFE6(cpu, mem); return 1u;
        case 0x0606BFE8u: bb_0th2_0606BFE8(cpu, mem); return 1u;
        case 0x0606BFEAu: bb_0th2_0606BFEA(cpu, mem); return 2u;
        case 0x0606BFECu: bb_0th2_0606BFEC(cpu, mem); return 1u;
        case 0x0606BFEEu: bb_0th2_0606BFEE(cpu, mem); return 3u;
        case 0x0606BFF4u: bb_0th2_0606BFF4(cpu, mem); return 4u;
        case 0x0606ED0Cu: bb_0th2_0606ED0C(cpu, mem); return 2u;
        case 0x0606EE50u: bb_0th2_0606EE50(cpu, mem); return 3u;
        case 0x0606F518u: bb_0th2_0606F518(cpu, mem); return 9u;
        case 0x0606F52Au: bb_0th2_0606F52A(cpu, mem); return 8u;
        case 0x0606F53Au: bb_0th2_0606F53A(cpu, mem); return 3u;
        case 0x0606FA24u: bb_0th2_0606FA24(cpu, mem); return 18u;
        case 0x0606FA48u: bb_0th2_0606FA48(cpu, mem); return 2u;
        case 0x0606FA4Cu: bb_0th2_0606FA4C(cpu, mem); return 4u;
        case 0x0606FA54u: bb_0th2_0606FA54(cpu, mem); return 3u;
        case 0x0606FA5Au: bb_0th2_0606FA5A(cpu, mem); return 2u;
        case 0x0606FA5Eu: bb_0th2_0606FA5E(cpu, mem); return 2u;
        case 0x0606FA62u: bb_0th2_0606FA62(cpu, mem); return 3u;
        case 0x0606FA68u: bb_0th2_0606FA68(cpu, mem); return 2u;
        case 0x0606FA6Cu: bb_0th2_0606FA6C(cpu, mem); return 2u;
        case 0x0606FA70u: bb_0th2_0606FA70(cpu, mem); return 2u;
        case 0x0606FA74u: bb_0th2_0606FA74(cpu, mem); return 2u;
        case 0x0606FA78u: bb_0th2_0606FA78(cpu, mem); return 19u;
        case 0x0606FA9Eu: bb_0th2_0606FA9E(cpu, mem); return 4u;
        case 0x0606FAA6u: bb_0th2_0606FAA6(cpu, mem); return 5u;
        case 0x0606FAB0u: bb_0th2_0606FAB0(cpu, mem); return 4u;
        case 0x0606FACCu: bb_0th2_0606FACC(cpu, mem); return 3u;
        case 0x0606FAD2u: bb_0th2_0606FAD2(cpu, mem); return 4u;
        case 0x0606FADAu: bb_0th2_0606FADA(cpu, mem); return 5u;
        case 0x0606FAE4u: bb_0th2_0606FAE4(cpu, mem); return 4u;
        case 0x0606FAECu: bb_0th2_0606FAEC(cpu, mem); return 10u;
        case 0x0606FB00u: bb_0th2_0606FB00(cpu, mem); return 28u;
        case 0x0606FB38u: bb_0th2_0606FB38(cpu, mem); return 7u;
        case 0x0606FBB6u: bb_0th2_0606FBB6(cpu, mem); return 17u;
        case 0x0606FBD8u: bb_0th2_0606FBD8(cpu, mem); return 8u;
        case 0x0606FBE8u: bb_0th2_0606FBE8(cpu, mem); return 3u;
        case 0x0606FBEEu: bb_0th2_0606FBEE(cpu, mem); return 3u;
        case 0x0606FBF4u: bb_0th2_0606FBF4(cpu, mem); return 16u;
        case 0x0606FC14u: bb_0th2_0606FC14(cpu, mem); return 2u;
        case 0x0606FC30u: bb_0th2_0606FC30(cpu, mem); return 2u;
        case 0x0606FC34u: bb_0th2_0606FC34(cpu, mem); return 14u;
        case 0x0606FC50u: bb_0th2_0606FC50(cpu, mem); return 10u;
        case 0x0606FC64u: bb_0th2_0606FC64(cpu, mem); return 8u;
        case 0x0606FC74u: bb_0th2_0606FC74(cpu, mem); return 2u;
        case 0x0606FC78u: bb_0th2_0606FC78(cpu, mem); return 8u;
        case 0x0606FC88u: bb_0th2_0606FC88(cpu, mem); return 9u;
        case 0x0606FC9Au: bb_0th2_0606FC9A(cpu, mem); return 1u;
        case 0x0606FC9Cu: bb_0th2_0606FC9C(cpu, mem); return 12u;
        case 0x0606FCB4u: bb_0th2_0606FCB4(cpu, mem); return 9u;
        case 0x0606FCC6u: bb_0th2_0606FCC6(cpu, mem); return 10u;
        case 0x0606FCDAu: bb_0th2_0606FCDA(cpu, mem); return 23u;
        case 0x0606FD08u: bb_0th2_0606FD08(cpu, mem); return 4u;
        case 0x0606FD10u: bb_0th2_0606FD10(cpu, mem); return 3u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
