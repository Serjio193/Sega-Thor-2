// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0600EA58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E46Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600EA5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 116;
    state.pc = 0x0600EA5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[0] + state.r[15]);
    state.pc = 0x0600EA60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600EAC8u))));
    state.pc = 0x0600EA62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] += state.r[1];
    state.pc = 0x0600EA64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600EA66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600EA68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600EA6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600EA6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600EA6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600EA70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600EA72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600EA76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F772(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600F8BCu);
    state.pc = 0x0600F7AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.pc = 0x0600F7ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600F8B8u))));
    state.pc = 0x0600F7AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.pc = 0x0600F7B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0600F7B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x0600F7B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x0600F7B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x0600F7B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x0600F7BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 116;
    state.pc = 0x0600F7BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600F7BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.pc = 0x0600F7C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.pc = 0x0600F7C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 116;
    state.pc = 0x0600F7C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.pc = 0x0600F7C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600F7C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600F7D2u : 0x0600F7CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 116;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.r[0] = 114;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x0600F7D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600F7D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[14] = 0;
    state.r[3] = mem.read32(0x0600F8C0u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0600F7E4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FF90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0601005Eu))));
    state.pc = 0x0600FF92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FF92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.pc = 0x0600FF94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FF94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06010064u);
    state.pc = 0x0600FF96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FF96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x0600FF98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FF98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06010068u);
    state.pc = 0x0600FF9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FF9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600FF9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FF9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600FF9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FF9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[6] = 60;
    state.pc = branch_taken ? 0x06010032u : 0x0600FFA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 60;
    state.pc = 0x0600FFA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = mem.read32(0x0601006Cu);
    state.pc = 0x0600FFA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06010070u);
    state.pc = 0x0600FFA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[7]))));
    state.pc = 0x0600FFA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.pc = 0x0600FFAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600FFACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06010016u : 0x0600FFAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06010074u);
    state.pc = 0x0600FFB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06010078u);
    state.pc = 0x0600FFB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600FFB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.pc = 0x0600FFB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600FFB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06010016u : 0x0600FFBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0601005Eu))));
    state.pc = 0x0600FFBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.pc = 0x0600FFBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600FFC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[6]));
    state.pc = 0x0600FFC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601000Eu : 0x0600FFC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.r[0] &= 0xbfu;
    mem.write8(state.r[4] + 6, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 7))));
    state.r[7] = mem.read32(0x0601007Cu);
    state.r[0] &= 0xfeu;
    mem.write8(state.r[4] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 30;
    state.r[3] = mem.read32(state.r[5]);
    mem.write16(state.r[3] + 16, static_cast<uint16_t>(state.r[0]));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[7]))));
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = state.get_t() ? 0x06010008u : 0x0600FFDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600FFDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 1;
    state.r[3] = mem.read32(0x06010080u);
    state.r[0] = 64;
    state.r[2] = mem.read32(0x06010084u);
    mem.write8(state.r[7], static_cast<uint8_t>(state.r[6]));
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[6]));
    state.r[6] = 0;
    mem.write32(state.r[0] + state.r[4], state.r[6]);
    state.r[0] = 68;
    mem.write32(state.r[0] + state.r[4], state.r[6]);
    state.r[6] = 22;
    mem.write32(state.r[4] + 48, state.r[2]);
    state.r[1] = mem.read32(state.r[5]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06010060u))));
    mem.write16(state.r[1] + 16, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 7))));
    state.r[0] |= 0x10u;
    mem.write8(state.r[4] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[2] = mem.read32(0x06010088u);
    const uint32_t branch_reg = state.r[2];
    state.r[5] = 18;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010008(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0601008Cu);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601000E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.pc = 0x06010010u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010010(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] ^= 0x40u;
    state.pc = 0x06010012u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010012(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4] + 6, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0601005Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010014(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4] + 6, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06010016u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010016(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.r[3] = mem.read32(0x06010090u);
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.r[0] = mem.read32(0x06010070u);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.r[3] = mem.read32(0x06010074u);
    mem.write16(state.r[7], static_cast<uint16_t>(state.r[1]));
    state.r[1] = mem.read32(0x06010078u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.r[0] ^= 0x40u;
    mem.write8(state.r[4] + 6, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0601005Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010032(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0601005Eu))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.r[1] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[1]));
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[6]));
    state.pc = (!state.get_t()) ? 0x06010054u : 0x0601003Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601003C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.r[0] &= 0xbfu;
    mem.write8(state.r[4] + 6, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 7))));
    state.r[0] &= 0xeeu;
    mem.write8(state.r[4] + 7, static_cast<uint8_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[5]);
    state.r[0] = 30;
    mem.write16(state.r[3] + 16, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(0x0601008Cu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010054(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.r[0] ^= 0x40u;
    mem.write8(state.r[4] + 6, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0601005Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601005A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601005C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0601005Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010980(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[14] = state.r[4];
    state.pr = 0x06010988u;
    state.pc = 0x06010094u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010988(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06010A48u : 0x0601098Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601098E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 2;
    state.r[2] = mem.read32(0x060109B4u);
    state.r[3] = mem.read32(state.r[2]);
    mem.write8(state.r[3] + 11, static_cast<uint8_t>(state.r[0]));
    state.r[3] = mem.read32(0x06010A04u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t((state.r[0] & 0x10u) == 0);
    state.pc = (!state.get_t()) ? 0x06010A48u : 0x0601099Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601099E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.r[2] = mem.read32(0x06010A08u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pr = 0x060109A6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060109A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06010A0Cu : 0x060109ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060109AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[14];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06010B14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010A0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 82;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    state.pc = (!state.get_t()) ? 0x06010A30u : 0x06010A14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010A14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06010B80u);
    state.r[6] = 92;
    state.r[5] = 57;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x06010A1Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010A1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 32;
    state.r[3] = mem.read32(0x06010B84u);
    state.r[5] = 1;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06010A28u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010A28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06010B7Cu))));
    state.r[2] = 0;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06010A48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010A30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06010B80u);
    state.r[6] = 93;
    state.r[5] = 57;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x06010A3Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010A3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 32;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[5] = 0;
    state.r[3] = mem.read32(0x06010B84u);
    state.r[4] = state.r[14];
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010A48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010B14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[6] = 94;
    state.r[3] = mem.read32(0x06010B80u);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-12));
    const uint32_t branch_reg = state.r[3];
    state.r[5] = 58;
    state.pr = 0x06010B24u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010B24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06010B88u);
    state.r[0] = 92;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pr = 0x06010B2Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010B2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06010B8Cu);
    state.r[7] = state.r[15];
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (8));
    state.r[6] = state.r[15];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (4));
    state.r[5] = state.r[15];
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[0];
    state.pr = 0x06010B3Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010B3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.r[0] = 90;
    state.r[3] = mem.read32(0x06010B90u);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    const uint32_t branch_reg = state.r[3];
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pr = 0x06010B48u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010B48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06010B90u);
    state.r[1] = 64;
    state.r[1] += state.r[14];
    mem.write32(state.r[1], state.r[0]);
    state.r[4] = mem.read32(state.r[15] + 4);
    state.r[0] = 90;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    const uint32_t branch_reg = state.r[3];
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pr = 0x06010B5Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06010B5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 68;
    state.r[1] += state.r[14];
    mem.write32(state.r[1], state.r[0]);
    state.r[2] = mem.read32(state.r[14] + 56);
    state.r[0] = 64;
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = 68;
    state.r[2] += state.r[3];
    mem.write32(state.r[14] + 56, state.r[2]);
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[1] = mem.read32(state.r[14] + 60);
    state.r[1] += state.r[3];
    mem.write32(state.r[14] + 60, state.r[1]);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (12));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060113A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 2;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[4] = mem.read32(0x06011448u);
    state.r[3] = mem.read32(state.r[4]);
    mem.write8(state.r[3] + 11, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x060113CEu : 0x060113B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060113B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.r[2] = mem.read32(0x0601145Cu);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.r[0] = 0;
    state.r[3] = mem.read32(0x06011454u);
    state.r[1] = mem.read32(state.r[4]);
    mem.write16(state.r[1] + 16, static_cast<uint16_t>(state.r[0]));
    state.r[4] = state.r[14];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060113CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 82;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    state.pc = (!state.get_t()) ? 0x060113E6u : 0x060113D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060113D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.set_t((state.r[0] & 0x4u) == 0);
    state.pc = state.get_t() ? 0x060113E6u : 0x060113DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060113DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06011460u);
    state.r[6] = 32;
    state.r[5] = 1;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x060113E6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060113E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 3;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[14];
    state.r[2] = mem.read32(0x06011458u);
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060120B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = 90;
    state.r[3] = mem.read32(0x0601216Cu);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06012164u))));
    const uint32_t branch_reg = state.r[3];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pr = 0x060120C8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060120C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.r[0] = 64;
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.pr = 0x060120D0u;
    state.pc = 0x06012F3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060120D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06012166u))));
    state.r[1] = 64;
    state.r[1] += state.r[14];
    mem.write32(state.r[1], state.r[0]);
    state.r[2] = mem.read32(state.r[14] + 56);
    state.r[0] = 64;
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = 90;
    state.r[2] += state.r[3];
    mem.write32(state.r[14] + 56, state.r[2]);
    state.r[3] = mem.read32(0x0601216Cu);
    const uint32_t branch_reg = state.r[3];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pr = 0x060120EAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060120EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.r[0] = 68;
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.pr = 0x060120F2u;
    state.pc = 0x06012F3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060120F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 68;
    state.r[1] += state.r[14];
    mem.write32(state.r[1], state.r[0]);
    state.r[2] = mem.read32(state.r[14] + 60);
    state.r[0] = 68;
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[2] += state.r[3];
    mem.write32(state.r[14] + 60, state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x06012110u : 0x06012108u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012108(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[14];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06012D90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012110(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012370(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06012372u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012372(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06012374u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012374(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06012448u);
    state.pc = 0x06012376u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012376(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = state.r[4];
    state.pr = 0x0601237Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012378(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0601237Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601237A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 8);
    state.pc = 0x0601237Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601237C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = 0x0601237Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601237E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060123BEu : 0x06012380u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012380(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0601244Cu);
    state.pc = 0x06012382u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012382(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06012386u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012384(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06012386u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012386(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.pc = 0x06012388u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012388(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0601238Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601238A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060123CAu : 0x0601238Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601238C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06012450u);
    state.pc = 0x0601238Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601238E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 4;
    state.pc = 0x06012390u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012390(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[6];
    state.pc = 0x06012392u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012392(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06012396u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012394(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06012396u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012396(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06012454u);
    state.pc = 0x06012398u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012398(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06012446u))));
    state.pc = 0x0601239Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601239A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x0601239Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601239C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[3]) == 0);
    state.pc = 0x0601239Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601239E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060123ACu : 0x060123A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 12);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060123ACu : 0x060123A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 32;
    state.r[5] = 25;
    state.pc = 0x060123B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 32;
    state.pc = 0x060123AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 44;
    state.pc = 0x060123B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06012458u);
    state.pc = 0x060123B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x060123B6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060123B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    state.pc = 0x060123B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0601245Cu);
    state.pc = 0x060123BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x060123CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x060123BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x060123C2u;
    state.pc = 0x06012E92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060123C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060123C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060123C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060123EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060123CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060123CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[3] = mem.read32(0x06012448u);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = state.r[4];
    state.pr = 0x060123DAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x060123F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x060123F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x060123F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x060123F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x06012450u);
    state.pc = 0x060123F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 8;
    state.pr = 0x060123FCu;
    state.pc = 0x06012D52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 8;
    state.pc = 0x060123FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.pc = 0x060123FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060123FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06012400u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012400(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06012468u : 0x06012402u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012402(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 32;
    state.r[3] = mem.read32(0x06012460u);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[2] = mem.read32(0x06012464u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.r[5] &= state.r[0];
    state.r[0] = state.r[4];
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x06012424u : 0x06012414u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012414(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x0601243Au : 0x06012418u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012418(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 67;
    state.r[5] = 49;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = state.r[14];
    state.pr = 0x06012420u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012420(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x06012488u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012424(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = (!state.get_t()) ? 0x0601243Au : 0x0601242Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601242A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x0601243Au : 0x0601242Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601242E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 96;
    state.r[5] = 59;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = state.r[14];
    state.pr = 0x06012436u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012436(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x06012488u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601243A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 10;
    state.r[5] = 13;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = state.r[14];
    state.pr = 0x06012442u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012442(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x06012488u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012444(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[11]))));
    state.pc = 0x06012448u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012468(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06012514u);
    state.pc = 0x0601246Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601246A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0601246Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601246C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0601250Eu))));
    state.pc = 0x0601246Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601246E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[1]) == 0);
    state.pc = 0x06012470u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012470(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06012486u : 0x06012472u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012472(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06012518u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06012486u : 0x0601247Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601247A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 33;
    state.r[5] = 23;
    const uint32_t branch_reg = state.r[13];
    state.r[4] = state.r[14];
    state.pr = 0x06012482u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012482(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x06012488u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012486(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x06012488u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012488(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601248Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601248A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601248Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601248C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601248E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[4] = 1;
    state.r[3] = mem.read32(state.r[14] + 8);
    state.set_t((state.r[3] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x060124DCu : 0x0601249Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012D90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = 36;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[3] = 80;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[3] = mem.read32(0x06012DF8u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06012DA6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012DA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 72;
    state.r[3] = mem.read32(0x06012DFCu);
    state.r[2] += state.r[14];
    state.r[2] = mem.read32(state.r[2]);
    state.r[0] &= state.r[2];
    state.set_t((state.r[0] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x06012E04u : 0x06012DB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012DB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 32;
    state.r[0] = 36;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[2] = mem.read32(0x06012DF8u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x06012DC0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012DC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06012DFCu);
    state.r[3] = 72;
    state.r[3] += state.r[14];
    state.r[3] = mem.read32(state.r[3]);
    state.r[0] &= state.r[3];
    state.set_t((state.r[0] & state.r[2]) == 0);
    state.pc = (!state.get_t()) ? 0x06012E04u : 0x06012DCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012DCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 7;
    state.r[3] = mem.read32(0x06012E00u);
    state.r[5] = state.r[6];
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06012DD8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012DD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06012E18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012E04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06012F5Cu);
    state.r[0] = 36;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[13]));
    state.r[6] = 0;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[14];
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[5] = state.r[6];
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06012E18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
void bb_0th2_060137E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013924(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06013926u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013926(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[6];
    state.pc = 0x06013928u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013928(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0601392Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601392A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0601392Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601392C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0601392Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601392E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06013930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013930(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x06013A24u);
    state.pc = 0x06013932u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013932(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.pc = 0x06013934u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013934(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x06013936u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013936(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15] + 4, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06013938u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013938(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.pc = 0x0601393Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601393A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x0601393Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601393C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 24))));
    state.pc = 0x0601393Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601393E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] -= state.r[0];
    state.pc = 0x06013940u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013940(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[3];
    state.pc = 0x06013942u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013942(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[13] & 1);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) >> 1);
    state.pc = 0x06013944u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013944(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[13] & 1);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) >> 1);
    state.pc = 0x06013946u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013946(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[13])));
    state.pc = 0x06013948u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013948(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= 0);
    state.pc = 0x0601394Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601394A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 20))));
    state.pc = branch_taken ? 0x06013950u : 0x0601394Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601394C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 20))));
    state.pc = 0x0601394Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601394E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[13]));
    state.pc = 0x06013950u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013950(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06013A28u);
    state.pc = 0x06013952u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013952(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[0];
    state.pc = 0x06013954u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013954(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 16))));
    state.pc = 0x06013956u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013956(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[0];
    state.pc = 0x06013958u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013958(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.pc = 0x0601395Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601395A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x0601395Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601395C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.pc = 0x0601395Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601395E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[0];
    state.pr = 0x06013962u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013960(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x06013962u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013962(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x06013964u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013964(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[0];
    state.pc = 0x06013966u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013966(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-40));
    state.pc = 0x06013968u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013968(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0601396Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601396A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= 0);
    state.pc = 0x0601396Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601396C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] = 127;
    state.pc = branch_taken ? 0x06013974u : 0x06013970u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601396E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 127;
    state.pc = 0x06013970u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013970(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[4];
    state.pc = 0x0601398Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013972(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[4];
    state.pc = 0x06013974u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013974(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x06013976u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013976(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.pc = 0x06013978u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013978(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.pc = 0x0601397Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601397A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.pc = 0x0601397Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601397C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.pc = 0x0601397Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601397E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[4];
    state.pc = 0x06013980u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013980(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] -= state.r[5];
    state.pc = 0x06013982u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013982(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[13])));
    state.pc = 0x06013984u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013984(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 92;
    state.pc = 0x06013986u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013986(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x06013988u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013988(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060139C4u : 0x0601398Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601398A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.pc = 0x0601398Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601398C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06013A24u);
    state.pc = 0x0601398Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601398E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.pc = 0x06013990u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013990(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 16))));
    state.pc = 0x06013992u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013992(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[0];
    state.pc = 0x06013994u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013994(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06013996u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013996(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06013998u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06013998(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[2];
    state.pc = 0x0601399Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601399A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (64));
    state.pc = 0x0601399Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601399C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[14])));
    state.pc = 0x0601399Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601399E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) > static_cast<int32_t>(state.r[4]));
    state.pc = 0x060139A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060139A6u : 0x060139A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x060139ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) >= 0);
    state.pc = 0x060139A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060139ACu : 0x060139AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 0;
    state.pc = 0x060139ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.pc = 0x060139AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[14];
    state.pc = 0x060139B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x060139B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[13];
    state.pc = 0x060139B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06013A2Cu);
    state.pc = 0x060139B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x060139B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x060139BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060139BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060139BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060139C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060139C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060139C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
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
void bb_0th2_06014ABC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06014ABEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014ABE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06014AC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06014AC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[4];
    state.pc = 0x06014AC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x06014AC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pc = 0x06014AC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06014ACAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014ACA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[13])));
    state.pc = 0x06014ACCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014ACC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x06014ACEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014ACE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[4]));
    state.pc = 0x06014AD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[11] = state.r[4];
    state.pc = branch_taken ? 0x06014ADAu : 0x06014AD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[4];
    state.pc = 0x06014AD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = 1;
    state.pc = 0x06014AD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 127;
    state.pc = 0x06014AD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] &= state.r[3];
    state.pc = 0x06014ADAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014ADA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06014ADCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014ADC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 15;
    state.pc = 0x06014ADEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014ADE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x06014AE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06014BCEu : 0x06014AE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06014AE6u;
    state.pc = 0x06014A74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06014AE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[13])));
    state.pc = 0x06014AE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06014AFEu))));
    state.pc = 0x06014AEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] &= state.r[0];
    state.pc = 0x06014AECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06014B18u);
    state.pc = 0x06014AEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[14] >> 31) & 1);
    state.r[14] <<= 1;
    state.pc = 0x06014AF0u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s23(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0600EA58u: bb_0th2_0600EA58(cpu, mem); return 2u;
        case 0x0600EA5Au: bb_0th2_0600EA5A(cpu, mem); return 1u;
        case 0x0600EA5Cu: bb_0th2_0600EA5C(cpu, mem); return 1u;
        case 0x0600EA5Eu: bb_0th2_0600EA5E(cpu, mem); return 1u;
        case 0x0600EA60u: bb_0th2_0600EA60(cpu, mem); return 1u;
        case 0x0600EA62u: bb_0th2_0600EA62(cpu, mem); return 1u;
        case 0x0600EA64u: bb_0th2_0600EA64(cpu, mem); return 1u;
        case 0x0600EA66u: bb_0th2_0600EA66(cpu, mem); return 1u;
        case 0x0600EA68u: bb_0th2_0600EA68(cpu, mem); return 1u;
        case 0x0600EA6Au: bb_0th2_0600EA6A(cpu, mem); return 1u;
        case 0x0600EA6Cu: bb_0th2_0600EA6C(cpu, mem); return 1u;
        case 0x0600EA6Eu: bb_0th2_0600EA6E(cpu, mem); return 1u;
        case 0x0600EA70u: bb_0th2_0600EA70(cpu, mem); return 1u;
        case 0x0600EA72u: bb_0th2_0600EA72(cpu, mem); return 2u;
        case 0x0600EA74u: bb_0th2_0600EA74(cpu, mem); return 1u;
        case 0x0600F772u: bb_0th2_0600F772(cpu, mem); return 2u;
        case 0x0600F7A8u: bb_0th2_0600F7A8(cpu, mem); return 1u;
        case 0x0600F7AAu: bb_0th2_0600F7AA(cpu, mem); return 1u;
        case 0x0600F7ACu: bb_0th2_0600F7AC(cpu, mem); return 1u;
        case 0x0600F7AEu: bb_0th2_0600F7AE(cpu, mem); return 1u;
        case 0x0600F7B0u: bb_0th2_0600F7B0(cpu, mem); return 1u;
        case 0x0600F7B2u: bb_0th2_0600F7B2(cpu, mem); return 1u;
        case 0x0600F7B4u: bb_0th2_0600F7B4(cpu, mem); return 1u;
        case 0x0600F7B6u: bb_0th2_0600F7B6(cpu, mem); return 1u;
        case 0x0600F7B8u: bb_0th2_0600F7B8(cpu, mem); return 1u;
        case 0x0600F7BAu: bb_0th2_0600F7BA(cpu, mem); return 1u;
        case 0x0600F7BCu: bb_0th2_0600F7BC(cpu, mem); return 1u;
        case 0x0600F7BEu: bb_0th2_0600F7BE(cpu, mem); return 1u;
        case 0x0600F7C0u: bb_0th2_0600F7C0(cpu, mem); return 1u;
        case 0x0600F7C2u: bb_0th2_0600F7C2(cpu, mem); return 1u;
        case 0x0600F7C4u: bb_0th2_0600F7C4(cpu, mem); return 1u;
        case 0x0600F7C6u: bb_0th2_0600F7C6(cpu, mem); return 1u;
        case 0x0600F7C8u: bb_0th2_0600F7C8(cpu, mem); return 1u;
        case 0x0600F7CAu: bb_0th2_0600F7CA(cpu, mem); return 4u;
        case 0x0600F7D2u: bb_0th2_0600F7D2(cpu, mem); return 2u;
        case 0x0600F7D4u: bb_0th2_0600F7D4(cpu, mem); return 8u;
        case 0x0600FF90u: bb_0th2_0600FF90(cpu, mem); return 1u;
        case 0x0600FF92u: bb_0th2_0600FF92(cpu, mem); return 1u;
        case 0x0600FF94u: bb_0th2_0600FF94(cpu, mem); return 1u;
        case 0x0600FF96u: bb_0th2_0600FF96(cpu, mem); return 1u;
        case 0x0600FF98u: bb_0th2_0600FF98(cpu, mem); return 1u;
        case 0x0600FF9Au: bb_0th2_0600FF9A(cpu, mem); return 1u;
        case 0x0600FF9Cu: bb_0th2_0600FF9C(cpu, mem); return 1u;
        case 0x0600FF9Eu: bb_0th2_0600FF9E(cpu, mem); return 2u;
        case 0x0600FFA0u: bb_0th2_0600FFA0(cpu, mem); return 1u;
        case 0x0600FFA2u: bb_0th2_0600FFA2(cpu, mem); return 1u;
        case 0x0600FFA4u: bb_0th2_0600FFA4(cpu, mem); return 1u;
        case 0x0600FFA6u: bb_0th2_0600FFA6(cpu, mem); return 1u;
        case 0x0600FFA8u: bb_0th2_0600FFA8(cpu, mem); return 1u;
        case 0x0600FFAAu: bb_0th2_0600FFAA(cpu, mem); return 1u;
        case 0x0600FFACu: bb_0th2_0600FFAC(cpu, mem); return 1u;
        case 0x0600FFAEu: bb_0th2_0600FFAE(cpu, mem); return 1u;
        case 0x0600FFB0u: bb_0th2_0600FFB0(cpu, mem); return 1u;
        case 0x0600FFB2u: bb_0th2_0600FFB2(cpu, mem); return 1u;
        case 0x0600FFB4u: bb_0th2_0600FFB4(cpu, mem); return 1u;
        case 0x0600FFB6u: bb_0th2_0600FFB6(cpu, mem); return 1u;
        case 0x0600FFB8u: bb_0th2_0600FFB8(cpu, mem); return 1u;
        case 0x0600FFBAu: bb_0th2_0600FFBA(cpu, mem); return 1u;
        case 0x0600FFBCu: bb_0th2_0600FFBC(cpu, mem); return 1u;
        case 0x0600FFBEu: bb_0th2_0600FFBE(cpu, mem); return 1u;
        case 0x0600FFC0u: bb_0th2_0600FFC0(cpu, mem); return 1u;
        case 0x0600FFC2u: bb_0th2_0600FFC2(cpu, mem); return 1u;
        case 0x0600FFC4u: bb_0th2_0600FFC4(cpu, mem); return 13u;
        case 0x0600FFDEu: bb_0th2_0600FFDE(cpu, mem); return 21u;
        case 0x06010008u: bb_0th2_06010008(cpu, mem); return 3u;
        case 0x0601000Eu: bb_0th2_0601000E(cpu, mem); return 1u;
        case 0x06010010u: bb_0th2_06010010(cpu, mem); return 1u;
        case 0x06010012u: bb_0th2_06010012(cpu, mem); return 2u;
        case 0x06010014u: bb_0th2_06010014(cpu, mem); return 1u;
        case 0x06010016u: bb_0th2_06010016(cpu, mem); return 14u;
        case 0x06010032u: bb_0th2_06010032(cpu, mem); return 5u;
        case 0x0601003Cu: bb_0th2_0601003C(cpu, mem); return 12u;
        case 0x06010054u: bb_0th2_06010054(cpu, mem); return 3u;
        case 0x0601005Au: bb_0th2_0601005A(cpu, mem); return 2u;
        case 0x0601005Cu: bb_0th2_0601005C(cpu, mem); return 1u;
        case 0x06010980u: bb_0th2_06010980(cpu, mem); return 4u;
        case 0x06010988u: bb_0th2_06010988(cpu, mem); return 3u;
        case 0x0601098Eu: bb_0th2_0601098E(cpu, mem); return 8u;
        case 0x0601099Eu: bb_0th2_0601099E(cpu, mem); return 4u;
        case 0x060109A6u: bb_0th2_060109A6(cpu, mem); return 3u;
        case 0x060109ACu: bb_0th2_060109AC(cpu, mem); return 4u;
        case 0x06010A0Cu: bb_0th2_06010A0C(cpu, mem); return 4u;
        case 0x06010A14u: bb_0th2_06010A14(cpu, mem); return 5u;
        case 0x06010A1Eu: bb_0th2_06010A1E(cpu, mem); return 5u;
        case 0x06010A28u: bb_0th2_06010A28(cpu, mem); return 4u;
        case 0x06010A30u: bb_0th2_06010A30(cpu, mem); return 5u;
        case 0x06010A3Au: bb_0th2_06010A3A(cpu, mem); return 7u;
        case 0x06010A48u: bb_0th2_06010A48(cpu, mem); return 3u;
        case 0x06010B14u: bb_0th2_06010B14(cpu, mem); return 8u;
        case 0x06010B24u: bb_0th2_06010B24(cpu, mem); return 4u;
        case 0x06010B2Cu: bb_0th2_06010B2C(cpu, mem); return 8u;
        case 0x06010B3Cu: bb_0th2_06010B3C(cpu, mem); return 6u;
        case 0x06010B48u: bb_0th2_06010B48(cpu, mem); return 9u;
        case 0x06010B5Au: bb_0th2_06010B5A(cpu, mem); return 17u;
        case 0x060113A2u: bb_0th2_060113A2(cpu, mem); return 10u;
        case 0x060113B6u: bb_0th2_060113B6(cpu, mem); return 12u;
        case 0x060113CEu: bb_0th2_060113CE(cpu, mem); return 4u;
        case 0x060113D6u: bb_0th2_060113D6(cpu, mem); return 3u;
        case 0x060113DCu: bb_0th2_060113DC(cpu, mem); return 5u;
        case 0x060113E6u: bb_0th2_060113E6(cpu, mem); return 6u;
        case 0x060120B8u: bb_0th2_060120B8(cpu, mem); return 8u;
        case 0x060120C8u: bb_0th2_060120C8(cpu, mem); return 4u;
        case 0x060120D0u: bb_0th2_060120D0(cpu, mem); return 13u;
        case 0x060120EAu: bb_0th2_060120EA(cpu, mem); return 4u;
        case 0x060120F2u: bb_0th2_060120F2(cpu, mem); return 11u;
        case 0x06012108u: bb_0th2_06012108(cpu, mem); return 4u;
        case 0x06012110u: bb_0th2_06012110(cpu, mem); return 3u;
        case 0x06012370u: bb_0th2_06012370(cpu, mem); return 1u;
        case 0x06012372u: bb_0th2_06012372(cpu, mem); return 1u;
        case 0x06012374u: bb_0th2_06012374(cpu, mem); return 1u;
        case 0x06012376u: bb_0th2_06012376(cpu, mem); return 2u;
        case 0x06012378u: bb_0th2_06012378(cpu, mem); return 1u;
        case 0x0601237Au: bb_0th2_0601237A(cpu, mem); return 1u;
        case 0x0601237Cu: bb_0th2_0601237C(cpu, mem); return 1u;
        case 0x0601237Eu: bb_0th2_0601237E(cpu, mem); return 1u;
        case 0x06012380u: bb_0th2_06012380(cpu, mem); return 1u;
        case 0x06012382u: bb_0th2_06012382(cpu, mem); return 2u;
        case 0x06012384u: bb_0th2_06012384(cpu, mem); return 1u;
        case 0x06012386u: bb_0th2_06012386(cpu, mem); return 1u;
        case 0x06012388u: bb_0th2_06012388(cpu, mem); return 1u;
        case 0x0601238Au: bb_0th2_0601238A(cpu, mem); return 1u;
        case 0x0601238Cu: bb_0th2_0601238C(cpu, mem); return 1u;
        case 0x0601238Eu: bb_0th2_0601238E(cpu, mem); return 1u;
        case 0x06012390u: bb_0th2_06012390(cpu, mem); return 1u;
        case 0x06012392u: bb_0th2_06012392(cpu, mem); return 2u;
        case 0x06012394u: bb_0th2_06012394(cpu, mem); return 1u;
        case 0x06012396u: bb_0th2_06012396(cpu, mem); return 1u;
        case 0x06012398u: bb_0th2_06012398(cpu, mem); return 1u;
        case 0x0601239Au: bb_0th2_0601239A(cpu, mem); return 1u;
        case 0x0601239Cu: bb_0th2_0601239C(cpu, mem); return 1u;
        case 0x0601239Eu: bb_0th2_0601239E(cpu, mem); return 1u;
        case 0x060123A0u: bb_0th2_060123A0(cpu, mem); return 3u;
        case 0x060123A6u: bb_0th2_060123A6(cpu, mem); return 3u;
        case 0x060123ACu: bb_0th2_060123AC(cpu, mem); return 1u;
        case 0x060123AEu: bb_0th2_060123AE(cpu, mem); return 1u;
        case 0x060123B0u: bb_0th2_060123B0(cpu, mem); return 1u;
        case 0x060123B2u: bb_0th2_060123B2(cpu, mem); return 2u;
        case 0x060123B4u: bb_0th2_060123B4(cpu, mem); return 1u;
        case 0x060123B6u: bb_0th2_060123B6(cpu, mem); return 1u;
        case 0x060123B8u: bb_0th2_060123B8(cpu, mem); return 1u;
        case 0x060123BAu: bb_0th2_060123BA(cpu, mem); return 2u;
        case 0x060123BCu: bb_0th2_060123BC(cpu, mem); return 1u;
        case 0x060123BEu: bb_0th2_060123BE(cpu, mem); return 2u;
        case 0x060123C0u: bb_0th2_060123C0(cpu, mem); return 1u;
        case 0x060123C2u: bb_0th2_060123C2(cpu, mem); return 1u;
        case 0x060123C4u: bb_0th2_060123C4(cpu, mem); return 1u;
        case 0x060123C6u: bb_0th2_060123C6(cpu, mem); return 2u;
        case 0x060123C8u: bb_0th2_060123C8(cpu, mem); return 1u;
        case 0x060123CAu: bb_0th2_060123CA(cpu, mem); return 1u;
        case 0x060123CCu: bb_0th2_060123CC(cpu, mem); return 2u;
        case 0x060123CEu: bb_0th2_060123CE(cpu, mem); return 6u;
        case 0x060123EEu: bb_0th2_060123EE(cpu, mem); return 1u;
        case 0x060123F0u: bb_0th2_060123F0(cpu, mem); return 1u;
        case 0x060123F2u: bb_0th2_060123F2(cpu, mem); return 1u;
        case 0x060123F4u: bb_0th2_060123F4(cpu, mem); return 1u;
        case 0x060123F6u: bb_0th2_060123F6(cpu, mem); return 1u;
        case 0x060123F8u: bb_0th2_060123F8(cpu, mem); return 2u;
        case 0x060123FAu: bb_0th2_060123FA(cpu, mem); return 1u;
        case 0x060123FCu: bb_0th2_060123FC(cpu, mem); return 1u;
        case 0x060123FEu: bb_0th2_060123FE(cpu, mem); return 1u;
        case 0x06012400u: bb_0th2_06012400(cpu, mem); return 1u;
        case 0x06012402u: bb_0th2_06012402(cpu, mem); return 9u;
        case 0x06012414u: bb_0th2_06012414(cpu, mem); return 2u;
        case 0x06012418u: bb_0th2_06012418(cpu, mem); return 4u;
        case 0x06012420u: bb_0th2_06012420(cpu, mem); return 2u;
        case 0x06012424u: bb_0th2_06012424(cpu, mem); return 3u;
        case 0x0601242Au: bb_0th2_0601242A(cpu, mem); return 2u;
        case 0x0601242Eu: bb_0th2_0601242E(cpu, mem); return 4u;
        case 0x06012436u: bb_0th2_06012436(cpu, mem); return 2u;
        case 0x0601243Au: bb_0th2_0601243A(cpu, mem); return 4u;
        case 0x06012442u: bb_0th2_06012442(cpu, mem); return 2u;
        case 0x06012444u: bb_0th2_06012444(cpu, mem); return 2u;
        case 0x06012468u: bb_0th2_06012468(cpu, mem); return 1u;
        case 0x0601246Au: bb_0th2_0601246A(cpu, mem); return 1u;
        case 0x0601246Cu: bb_0th2_0601246C(cpu, mem); return 1u;
        case 0x0601246Eu: bb_0th2_0601246E(cpu, mem); return 1u;
        case 0x06012470u: bb_0th2_06012470(cpu, mem); return 1u;
        case 0x06012472u: bb_0th2_06012472(cpu, mem); return 4u;
        case 0x0601247Au: bb_0th2_0601247A(cpu, mem); return 4u;
        case 0x06012482u: bb_0th2_06012482(cpu, mem); return 2u;
        case 0x06012486u: bb_0th2_06012486(cpu, mem); return 1u;
        case 0x06012488u: bb_0th2_06012488(cpu, mem); return 1u;
        case 0x0601248Au: bb_0th2_0601248A(cpu, mem); return 1u;
        case 0x0601248Cu: bb_0th2_0601248C(cpu, mem); return 2u;
        case 0x0601248Eu: bb_0th2_0601248E(cpu, mem); return 8u;
        case 0x06012D90u: bb_0th2_06012D90(cpu, mem); return 11u;
        case 0x06012DA6u: bb_0th2_06012DA6(cpu, mem); return 7u;
        case 0x06012DB4u: bb_0th2_06012DB4(cpu, mem); return 6u;
        case 0x06012DC0u: bb_0th2_06012DC0(cpu, mem); return 7u;
        case 0x06012DCEu: bb_0th2_06012DCE(cpu, mem); return 5u;
        case 0x06012DD8u: bb_0th2_06012DD8(cpu, mem); return 3u;
        case 0x06012E04u: bb_0th2_06012E04(cpu, mem); return 10u;
        case 0x06012E18u: bb_0th2_06012E18(cpu, mem); return 4u;
        case 0x060137E4u: bb_0th2_060137E4(cpu, mem); return 2u;
        case 0x06013924u: bb_0th2_06013924(cpu, mem); return 1u;
        case 0x06013926u: bb_0th2_06013926(cpu, mem); return 1u;
        case 0x06013928u: bb_0th2_06013928(cpu, mem); return 1u;
        case 0x0601392Au: bb_0th2_0601392A(cpu, mem); return 1u;
        case 0x0601392Cu: bb_0th2_0601392C(cpu, mem); return 1u;
        case 0x0601392Eu: bb_0th2_0601392E(cpu, mem); return 1u;
        case 0x06013930u: bb_0th2_06013930(cpu, mem); return 1u;
        case 0x06013932u: bb_0th2_06013932(cpu, mem); return 1u;
        case 0x06013934u: bb_0th2_06013934(cpu, mem); return 1u;
        case 0x06013936u: bb_0th2_06013936(cpu, mem); return 1u;
        case 0x06013938u: bb_0th2_06013938(cpu, mem); return 1u;
        case 0x0601393Au: bb_0th2_0601393A(cpu, mem); return 1u;
        case 0x0601393Cu: bb_0th2_0601393C(cpu, mem); return 1u;
        case 0x0601393Eu: bb_0th2_0601393E(cpu, mem); return 1u;
        case 0x06013940u: bb_0th2_06013940(cpu, mem); return 1u;
        case 0x06013942u: bb_0th2_06013942(cpu, mem); return 1u;
        case 0x06013944u: bb_0th2_06013944(cpu, mem); return 1u;
        case 0x06013946u: bb_0th2_06013946(cpu, mem); return 1u;
        case 0x06013948u: bb_0th2_06013948(cpu, mem); return 1u;
        case 0x0601394Au: bb_0th2_0601394A(cpu, mem); return 2u;
        case 0x0601394Cu: bb_0th2_0601394C(cpu, mem); return 1u;
        case 0x0601394Eu: bb_0th2_0601394E(cpu, mem); return 1u;
        case 0x06013950u: bb_0th2_06013950(cpu, mem); return 1u;
        case 0x06013952u: bb_0th2_06013952(cpu, mem); return 1u;
        case 0x06013954u: bb_0th2_06013954(cpu, mem); return 1u;
        case 0x06013956u: bb_0th2_06013956(cpu, mem); return 1u;
        case 0x06013958u: bb_0th2_06013958(cpu, mem); return 1u;
        case 0x0601395Au: bb_0th2_0601395A(cpu, mem); return 1u;
        case 0x0601395Cu: bb_0th2_0601395C(cpu, mem); return 1u;
        case 0x0601395Eu: bb_0th2_0601395E(cpu, mem); return 2u;
        case 0x06013960u: bb_0th2_06013960(cpu, mem); return 1u;
        case 0x06013962u: bb_0th2_06013962(cpu, mem); return 1u;
        case 0x06013964u: bb_0th2_06013964(cpu, mem); return 1u;
        case 0x06013966u: bb_0th2_06013966(cpu, mem); return 1u;
        case 0x06013968u: bb_0th2_06013968(cpu, mem); return 1u;
        case 0x0601396Au: bb_0th2_0601396A(cpu, mem); return 1u;
        case 0x0601396Cu: bb_0th2_0601396C(cpu, mem); return 2u;
        case 0x0601396Eu: bb_0th2_0601396E(cpu, mem); return 1u;
        case 0x06013970u: bb_0th2_06013970(cpu, mem); return 2u;
        case 0x06013972u: bb_0th2_06013972(cpu, mem); return 1u;
        case 0x06013974u: bb_0th2_06013974(cpu, mem); return 1u;
        case 0x06013976u: bb_0th2_06013976(cpu, mem); return 1u;
        case 0x06013978u: bb_0th2_06013978(cpu, mem); return 1u;
        case 0x0601397Au: bb_0th2_0601397A(cpu, mem); return 1u;
        case 0x0601397Cu: bb_0th2_0601397C(cpu, mem); return 1u;
        case 0x0601397Eu: bb_0th2_0601397E(cpu, mem); return 1u;
        case 0x06013980u: bb_0th2_06013980(cpu, mem); return 1u;
        case 0x06013982u: bb_0th2_06013982(cpu, mem); return 1u;
        case 0x06013984u: bb_0th2_06013984(cpu, mem); return 1u;
        case 0x06013986u: bb_0th2_06013986(cpu, mem); return 1u;
        case 0x06013988u: bb_0th2_06013988(cpu, mem); return 1u;
        case 0x0601398Au: bb_0th2_0601398A(cpu, mem); return 1u;
        case 0x0601398Cu: bb_0th2_0601398C(cpu, mem); return 1u;
        case 0x0601398Eu: bb_0th2_0601398E(cpu, mem); return 1u;
        case 0x06013990u: bb_0th2_06013990(cpu, mem); return 1u;
        case 0x06013992u: bb_0th2_06013992(cpu, mem); return 1u;
        case 0x06013994u: bb_0th2_06013994(cpu, mem); return 1u;
        case 0x06013996u: bb_0th2_06013996(cpu, mem); return 1u;
        case 0x06013998u: bb_0th2_06013998(cpu, mem); return 1u;
        case 0x0601399Au: bb_0th2_0601399A(cpu, mem); return 1u;
        case 0x0601399Cu: bb_0th2_0601399C(cpu, mem); return 1u;
        case 0x0601399Eu: bb_0th2_0601399E(cpu, mem); return 1u;
        case 0x060139A0u: bb_0th2_060139A0(cpu, mem); return 1u;
        case 0x060139A2u: bb_0th2_060139A2(cpu, mem); return 2u;
        case 0x060139A6u: bb_0th2_060139A6(cpu, mem); return 1u;
        case 0x060139A8u: bb_0th2_060139A8(cpu, mem); return 1u;
        case 0x060139AAu: bb_0th2_060139AA(cpu, mem); return 1u;
        case 0x060139ACu: bb_0th2_060139AC(cpu, mem); return 1u;
        case 0x060139AEu: bb_0th2_060139AE(cpu, mem); return 1u;
        case 0x060139B0u: bb_0th2_060139B0(cpu, mem); return 1u;
        case 0x060139B2u: bb_0th2_060139B2(cpu, mem); return 1u;
        case 0x060139B4u: bb_0th2_060139B4(cpu, mem); return 1u;
        case 0x060139B6u: bb_0th2_060139B6(cpu, mem); return 1u;
        case 0x060139B8u: bb_0th2_060139B8(cpu, mem); return 1u;
        case 0x060139BAu: bb_0th2_060139BA(cpu, mem); return 1u;
        case 0x060139BCu: bb_0th2_060139BC(cpu, mem); return 1u;
        case 0x060139BEu: bb_0th2_060139BE(cpu, mem); return 1u;
        case 0x060139C0u: bb_0th2_060139C0(cpu, mem); return 2u;
        case 0x060139C2u: bb_0th2_060139C2(cpu, mem); return 1u;
        case 0x060139C4u: bb_0th2_060139C4(cpu, mem); return 6u;
        case 0x06014ABCu: bb_0th2_06014ABC(cpu, mem); return 1u;
        case 0x06014ABEu: bb_0th2_06014ABE(cpu, mem); return 1u;
        case 0x06014AC0u: bb_0th2_06014AC0(cpu, mem); return 1u;
        case 0x06014AC2u: bb_0th2_06014AC2(cpu, mem); return 1u;
        case 0x06014AC4u: bb_0th2_06014AC4(cpu, mem); return 1u;
        case 0x06014AC6u: bb_0th2_06014AC6(cpu, mem); return 1u;
        case 0x06014AC8u: bb_0th2_06014AC8(cpu, mem); return 1u;
        case 0x06014ACAu: bb_0th2_06014ACA(cpu, mem); return 1u;
        case 0x06014ACCu: bb_0th2_06014ACC(cpu, mem); return 1u;
        case 0x06014ACEu: bb_0th2_06014ACE(cpu, mem); return 1u;
        case 0x06014AD0u: bb_0th2_06014AD0(cpu, mem); return 2u;
        case 0x06014AD2u: bb_0th2_06014AD2(cpu, mem); return 1u;
        case 0x06014AD4u: bb_0th2_06014AD4(cpu, mem); return 1u;
        case 0x06014AD6u: bb_0th2_06014AD6(cpu, mem); return 1u;
        case 0x06014AD8u: bb_0th2_06014AD8(cpu, mem); return 1u;
        case 0x06014ADAu: bb_0th2_06014ADA(cpu, mem); return 1u;
        case 0x06014ADCu: bb_0th2_06014ADC(cpu, mem); return 1u;
        case 0x06014ADEu: bb_0th2_06014ADE(cpu, mem); return 1u;
        case 0x06014AE0u: bb_0th2_06014AE0(cpu, mem); return 1u;
        case 0x06014AE2u: bb_0th2_06014AE2(cpu, mem); return 2u;
        case 0x06014AE4u: bb_0th2_06014AE4(cpu, mem); return 1u;
        case 0x06014AE6u: bb_0th2_06014AE6(cpu, mem); return 1u;
        case 0x06014AE8u: bb_0th2_06014AE8(cpu, mem); return 1u;
        case 0x06014AEAu: bb_0th2_06014AEA(cpu, mem); return 1u;
        case 0x06014AECu: bb_0th2_06014AEC(cpu, mem); return 1u;
        case 0x06014AEEu: bb_0th2_06014AEE(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
