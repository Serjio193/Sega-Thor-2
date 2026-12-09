// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0600810C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600810Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600810E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008186u))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[1] |= state.r[2];
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06008118u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008118(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0600811Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600811A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] += state.r[10];
    state.pc = 0x0600811Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600811C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (46));
    state.pc = 0x0600811Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600811E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 44;
    state.pc = 0x06008120u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008120(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.pc = 0x06008122u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008122(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06008124u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008124(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] += state.r[2];
    state.pc = 0x06008126u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008126(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 44;
    state.pc = 0x06008128u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008128(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x0600812Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600812A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[13];
    state.pc = 0x0600812Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600812C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0600812Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600812E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (54));
    state.pc = 0x06008130u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008130(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 24))));
    state.pc = 0x06008132u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008132(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[10];
    state.pc = 0x06008134u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008134(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06008136u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008136(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06008138u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008138(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[2];
    state.pc = 0x0600813Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600813A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600813Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600813C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600814Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600813E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06008140u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008140(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008142u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008142(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008186u))));
    state.pc = 0x06008144u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008144(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06008146u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008146(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] |= state.r[2];
    state.pc = 0x06008148u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008148(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x0600814Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600814A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0600814Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600814C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06008190u);
    state.pc = 0x0600814Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600814E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.pc = 0x06008150u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008150(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14]);
    state.pc = 0x06008152u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008152(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] -= state.r[2];
    state.pc = 0x06008154u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008154(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (64));
    state.pc = 0x06008156u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008156(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] >>= 2;
    state.pc = 0x06008158u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008158(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[1] & 1);
    state.r[1] >>= 1;
    state.pc = 0x0600815Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600815A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x0600815Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600815C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x0600815Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600815E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008182u))));
    state.pc = 0x06008160u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008160(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[1]));
    state.pc = 0x06008162u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008162(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008170u : 0x06008164u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008164(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.pc = 0x06008166u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008166(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (32));
    state.pc = 0x06008168u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008168(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[0]);
    state.pc = 0x0600816Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600816A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x0600816Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600816C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x0600816Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600816E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06008170u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008170(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06008194u);
    state.pc = 0x06008172u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008172(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[2]);
    state.pc = 0x06008174u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008174(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06008176u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008176(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06008198u : 0x06008178u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008178(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14]);
    state.pc = 0x0600817Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600817A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06008194u);
    state.pc = 0x0600817Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600817C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0], state.r[1]);
    state.pc = 0x060081B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600817E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0], state.r[1]);
    state.pc = 0x06008180u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008198(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x060082D0u);
    state.pc = 0x0600819Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600819A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[1]);
    state.pc = 0x0600819Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600819C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060082C2u))));
    state.pc = 0x0600819Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600819E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x060081A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] |= state.r[0];
    state.pc = 0x060081A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x060081A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[1]);
    state.pc = 0x060081A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.pc = 0x060081A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060082D4u);
    state.pc = 0x060081AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14]);
    state.pc = 0x060081ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] -= state.r[2];
    state.pc = 0x060081AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] >>= 2;
    state.pc = 0x060081B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[1] & 1);
    state.r[1] >>= 1;
    state.pc = 0x060081B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060081B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060081B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    state.pc = 0x060081B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.pc = 0x060081BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060082D8u);
    state.pc = 0x060081BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + 4))));
    state.pc = 0x060081BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[2];
    state.pc = 0x060081C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060082C4u))));
    state.pc = 0x060081C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= 0x8u;
    state.pc = 0x060081C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060081C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060081C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060082D0u);
    state.pc = 0x060081CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (6));
    state.pc = 0x060081CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060081CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060081D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0], state.r[3]);
    state.pc = 0x060081D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060082DCu);
    state.pc = 0x060081D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060082C6u))));
    state.pc = 0x060081D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[0] + state.r[13]);
    state.pc = 0x060081D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[3]) == 0);
    state.pc = 0x060081DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060081E6u : 0x060081DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060082C8u))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.r[0] |= state.r[1];
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060081E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x060081E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060082CAu))));
    state.pc = 0x060081EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x060081ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(state.r[9]) + (8));
    state.pc = branch_taken ? 0x060081FCu : 0x060081F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(state.r[9]) + (8));
    state.pc = 0x060081F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14]);
    state.pc = 0x060081F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (32));
    state.pc = 0x060081F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[1]);
    state.pc = 0x060081F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x060081F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x060081FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060081FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 56;
    state.pc = 0x060081FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060081FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06008200u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008200(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    state.pc = 0x06008202u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008202(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 56;
    state.pc = 0x06008204u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008204(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06008206u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008206(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 56;
    state.pc = 0x06008208u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008208(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x0600820Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600820A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= 0);
    state.pc = 0x0600820Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600820C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06008212u : 0x0600820Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600820E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007D5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008210(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06008212u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008212(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (88));
    state.pc = 0x06008214u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008214(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008216u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008216(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008218u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008218(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600821Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600821A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600821Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600821C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600821Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600821E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008220u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008220(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008222u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008222(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008224u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008224(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008226(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = 76;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[14] = state.r[4];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[0] = 78;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x06008242u : 0x0600823Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008398(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06008458u);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-20));
    state.r[7] = mem.read32(0x0600845Cu);
    state.r[2] = state.r[15];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 2))));
    mem.write16(state.r[2] + 2, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 4))));
    mem.write16(state.r[2] + 4, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 6))));
    mem.write16(state.r[2] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 8))));
    mem.write16(state.r[2] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 10))));
    mem.write16(state.r[2] + 10, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 12))));
    mem.write16(state.r[2] + 12, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 14))));
    mem.write16(state.r[2] + 14, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 16))));
    mem.write16(state.r[2] + 16, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 18))));
    mem.write16(state.r[2] + 18, static_cast<uint16_t>(state.r[0]));
    state.r[1] = mem.read32(state.r[7]);
    state.r[2] = 0;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[2]));
    state.r[1] = mem.read32(state.r[7]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008448u))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (4));
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[2]));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[4])));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600844Cu))));
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.r[1] = mem.read32(state.r[7]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (6));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600844Au))));
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[2]));
    state.r[1] = mem.read32(state.r[7]);
    state.r[2] = state.r[15];
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (8));
    state.r[4] += state.r[2];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[3] += state.r[0];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[3]));
    state.r[1] = mem.read32(state.r[7]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600844Eu))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (10));
    state.r[4] = mem.read32(0x06008460u);
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[3]));
    state.r[1] = mem.read32(state.r[7]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (12));
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[5]));
    state.r[3] = mem.read32(state.r[7]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (14));
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[6]));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008450u))));
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x0600841Cu : 0x06008410u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008410(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[7]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (32));
    mem.write32(state.r[7], state.r[1]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600841Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600841C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (20));
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008420(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06008422u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008422(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[6];
    state.pc = 0x06008424u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008424(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06008426u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008426(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 10;
    state.pc = 0x06008428u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008428(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0600842Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600842A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[5];
    state.pc = 0x0600842Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600842C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0600842Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600842E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[4])));
    state.pc = 0x06008430u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008430(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x06008432u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008432(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[6]));
    state.pc = 0x06008434u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008434(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008464u : 0x06008436u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008436(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[14];
    state.r[5] = state.r[13];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008398u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008464(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600858Cu);
    state.pc = 0x06008466u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008466(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[5];
    state.pc = 0x06008468u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008468(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[0] = state.r[6];
    state.pr = 0x0600846Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600846A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[6];
    state.pc = 0x0600846Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600846C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[0];
    state.pc = 0x0600846Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600846E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x06008470u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008470(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.pc = 0x06008472u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008472(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06008474u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008474(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x06008476u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008476(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x06008478u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008478(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] -= state.r[3];
    state.pc = 0x0600847Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600847A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[14];
    state.pc = 0x0600847Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600847C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0600847Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600847E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x06008480u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008480(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[12];
    state.pr = 0x06008484u;
    state.pc = 0x06008398u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008482(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[12];
    state.pc = 0x06008484u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008484(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x06008486u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008486(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[14];
    state.pc = 0x06008488u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008488(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x0600848Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600848A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (8));
    state.pc = 0x0600848Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600848C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x0600848Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600848E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008490u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008490(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008492u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008492(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008494u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008494(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008398u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008496(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06008498u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x060085AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.pc = 0x060085ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060086A8u);
    state.pc = 0x060085AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x060085B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x060085B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x060085B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x060085B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x060085B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x060085BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = 1;
    state.pc = 0x060085BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x060085BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.pc = 0x060085C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x060086A4u);
    state.pc = 0x060085C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060085C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x060086ACu);
    state.pc = 0x060085C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[3]);
    state.pc = 0x060085C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x060085CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x060086B0u);
    state.pc = 0x060085CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x060086B4u);
    state.pc = 0x060085CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060085D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(0x060086B8u);
    state.pc = 0x060085D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x060085D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[9]))));
    state.pc = 0x060085D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060085D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x060085DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x060085DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x060085DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[10] = 0;
    state.pc = branch_taken ? 0x060085E6u : 0x060085E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = 0;
    state.pc = 0x060085E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 3;
    state.pc = 0x060085FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 116;
    state.pc = 0x060085E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    state.pc = 0x060085EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= 0);
    state.pc = 0x060085ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060085F0u : 0x060085EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (7));
    state.pc = 0x060085F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x060085F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x060085F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x060085F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[0]));
    state.pc = 0x060085F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008600u : 0x060085FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x060085FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060085FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06008616u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008600(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 116;
    state.pc = 0x06008602u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008602(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x06008604u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008604(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    state.pc = 0x06008606u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008606(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[0]));
    state.pc = 0x06008608u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008608(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    { uint64_t res = static_cast<uint64_t>(state.r[0]) + static_cast<uint64_t>(state.r[3]) + (state.get_t() ? 1u : 0u); state.r[0] = static_cast<uint32_t>(res); state.set_t((res >> 32) != 0); }
    state.pc = 0x0600860Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600860A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x0600860Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600860C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[0]));
    state.pc = 0x0600860Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600860E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008614u : 0x06008610u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008610(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[8]));
    state.pc = 0x06008616u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008614(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[10]));
    state.pc = 0x06008616u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008616(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[12];
    state.pr = 0x0600861Au;
    state.pc = 0x06008508u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008618(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[12];
    state.pc = 0x0600861Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600861A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0600861Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600861C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008698u))));
    state.pc = 0x0600861Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600861E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[10]));
    state.pc = 0x06008620u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008620(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06008622u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008622(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (4));
    state.pc = 0x06008624u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008624(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x06008626u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008626(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008628u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008628(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600869Au))));
    state.pc = 0x0600862Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600862A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (6));
    state.pc = 0x0600862Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600862C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x060086BCu);
    state.pc = 0x0600862Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600862E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008630u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008630(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008632u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008632(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (8));
    state.pc = 0x06008634u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008634(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 8))));
    state.pc = 0x06008636u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008636(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.pc = 0x06008638u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008638(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600869Cu))));
    state.pc = 0x0600863Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600863A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[1]))));
    state.pc = 0x0600863Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600863C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060086A0u))));
    state.pc = 0x0600863Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600863E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[2];
    state.pc = 0x06008640u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008640(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06008642u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008642(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008644u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008644(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600869Eu))));
    state.pc = 0x06008646u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008646(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (10));
    state.pc = 0x06008648u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008648(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x0600864Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600864A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 64;
    state.pc = 0x0600864Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600864C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0600864Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600864E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (12));
    state.pc = 0x06008650u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008650(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06008652u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008652(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008654u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008654(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (14));
    state.pc = 0x06008656u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008656(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[10]));
    state.pc = 0x06008658u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008658(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x0600865Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600865A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[12]));
    state.pc = 0x0600865Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600865C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600866Au : 0x0600865Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600865E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14]);
    state.pc = 0x06008660u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008660(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (32));
    state.pc = 0x06008662u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008662(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[1]);
    state.pc = 0x06008664u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008664(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x06008666u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008666(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x06008668u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008668(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600866Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600866A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 5;
    state.pc = 0x0600866Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600866C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060086A2u))));
    state.pc = 0x0600866Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600866E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060086C0u);
    state.pc = 0x06008670u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008670(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[9]))));
    state.pc = 0x06008672u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008672(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[6]) >= static_cast<int32_t>(state.r[5]));
    state.pc = 0x06008674u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008674(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060086C4u : 0x06008676u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008676(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 10;
    state.set_t(static_cast<int32_t>(state.r[6]) > static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x060086C4u : 0x0600867Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600867C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 9);
    state.pc = state.get_t() ? 0x060086E0u : 0x06008682u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008682(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 12);
    state.pc = state.get_t() ? 0x0600868Cu : 0x06008688u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008688(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 12;
    state.pc = 0x060086D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600868C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 11))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    state.pc = (!state.get_t()) ? 0x060086E0u : 0x06008692u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008692(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 9;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x060086E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x060086C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 11);
    state.pc = 0x060086C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060086E0u : 0x060086CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x060086CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 10);
    state.pc = 0x060086CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060086D6u : 0x060086D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 10;
    state.pc = 0x060086D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x060086E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x060086D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 11))));
    state.pc = 0x060086D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    state.pc = 0x060086DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060086E0u : 0x060086DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 11;
    state.pc = 0x060086DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x060086E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06008734u);
    state.pc = 0x060086E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0]))));
    state.pc = 0x060086E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 11);
    state.pc = 0x060086E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600879Au : 0x060086E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06008738u);
    state.pc = 0x060086EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x060086ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600873Cu);
    state.pc = 0x060086EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x060086F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x060086F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[4] = state.r[0];
    state.pc = branch_taken ? 0x06008700u : 0x060086F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x060086F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060086F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 6;
    state.r[1] = mem.read32(state.r[15]);
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[2]));
    // nop
    state.pc = 0x06008744u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008700(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.pc = 0x06008702u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008702(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x06008704u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008704(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06008710u : 0x06008706u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008706(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 7;
    state.r[1] = mem.read32(state.r[15]);
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[2]));
    // nop
    state.pc = 0x06008744u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008710(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 118;
    state.pc = 0x06008712u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s8(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0600810Cu: bb_0th2_0600810C(cpu, mem); return 1u;
        case 0x0600810Eu: bb_0th2_0600810E(cpu, mem); return 5u;
        case 0x06008118u: bb_0th2_06008118(cpu, mem); return 1u;
        case 0x0600811Au: bb_0th2_0600811A(cpu, mem); return 1u;
        case 0x0600811Cu: bb_0th2_0600811C(cpu, mem); return 1u;
        case 0x0600811Eu: bb_0th2_0600811E(cpu, mem); return 1u;
        case 0x06008120u: bb_0th2_06008120(cpu, mem); return 1u;
        case 0x06008122u: bb_0th2_06008122(cpu, mem); return 1u;
        case 0x06008124u: bb_0th2_06008124(cpu, mem); return 1u;
        case 0x06008126u: bb_0th2_06008126(cpu, mem); return 1u;
        case 0x06008128u: bb_0th2_06008128(cpu, mem); return 1u;
        case 0x0600812Au: bb_0th2_0600812A(cpu, mem); return 1u;
        case 0x0600812Cu: bb_0th2_0600812C(cpu, mem); return 1u;
        case 0x0600812Eu: bb_0th2_0600812E(cpu, mem); return 1u;
        case 0x06008130u: bb_0th2_06008130(cpu, mem); return 1u;
        case 0x06008132u: bb_0th2_06008132(cpu, mem); return 1u;
        case 0x06008134u: bb_0th2_06008134(cpu, mem); return 1u;
        case 0x06008136u: bb_0th2_06008136(cpu, mem); return 1u;
        case 0x06008138u: bb_0th2_06008138(cpu, mem); return 1u;
        case 0x0600813Au: bb_0th2_0600813A(cpu, mem); return 1u;
        case 0x0600813Cu: bb_0th2_0600813C(cpu, mem); return 2u;
        case 0x0600813Eu: bb_0th2_0600813E(cpu, mem); return 1u;
        case 0x06008140u: bb_0th2_06008140(cpu, mem); return 1u;
        case 0x06008142u: bb_0th2_06008142(cpu, mem); return 1u;
        case 0x06008144u: bb_0th2_06008144(cpu, mem); return 1u;
        case 0x06008146u: bb_0th2_06008146(cpu, mem); return 1u;
        case 0x06008148u: bb_0th2_06008148(cpu, mem); return 1u;
        case 0x0600814Au: bb_0th2_0600814A(cpu, mem); return 1u;
        case 0x0600814Cu: bb_0th2_0600814C(cpu, mem); return 1u;
        case 0x0600814Eu: bb_0th2_0600814E(cpu, mem); return 1u;
        case 0x06008150u: bb_0th2_06008150(cpu, mem); return 1u;
        case 0x06008152u: bb_0th2_06008152(cpu, mem); return 1u;
        case 0x06008154u: bb_0th2_06008154(cpu, mem); return 1u;
        case 0x06008156u: bb_0th2_06008156(cpu, mem); return 1u;
        case 0x06008158u: bb_0th2_06008158(cpu, mem); return 1u;
        case 0x0600815Au: bb_0th2_0600815A(cpu, mem); return 1u;
        case 0x0600815Cu: bb_0th2_0600815C(cpu, mem); return 1u;
        case 0x0600815Eu: bb_0th2_0600815E(cpu, mem); return 1u;
        case 0x06008160u: bb_0th2_06008160(cpu, mem); return 1u;
        case 0x06008162u: bb_0th2_06008162(cpu, mem); return 1u;
        case 0x06008164u: bb_0th2_06008164(cpu, mem); return 1u;
        case 0x06008166u: bb_0th2_06008166(cpu, mem); return 1u;
        case 0x06008168u: bb_0th2_06008168(cpu, mem); return 1u;
        case 0x0600816Au: bb_0th2_0600816A(cpu, mem); return 1u;
        case 0x0600816Cu: bb_0th2_0600816C(cpu, mem); return 1u;
        case 0x0600816Eu: bb_0th2_0600816E(cpu, mem); return 1u;
        case 0x06008170u: bb_0th2_06008170(cpu, mem); return 1u;
        case 0x06008172u: bb_0th2_06008172(cpu, mem); return 1u;
        case 0x06008174u: bb_0th2_06008174(cpu, mem); return 1u;
        case 0x06008176u: bb_0th2_06008176(cpu, mem); return 1u;
        case 0x06008178u: bb_0th2_06008178(cpu, mem); return 1u;
        case 0x0600817Au: bb_0th2_0600817A(cpu, mem); return 1u;
        case 0x0600817Cu: bb_0th2_0600817C(cpu, mem); return 2u;
        case 0x0600817Eu: bb_0th2_0600817E(cpu, mem); return 1u;
        case 0x06008198u: bb_0th2_06008198(cpu, mem); return 1u;
        case 0x0600819Au: bb_0th2_0600819A(cpu, mem); return 1u;
        case 0x0600819Cu: bb_0th2_0600819C(cpu, mem); return 1u;
        case 0x0600819Eu: bb_0th2_0600819E(cpu, mem); return 1u;
        case 0x060081A0u: bb_0th2_060081A0(cpu, mem); return 1u;
        case 0x060081A2u: bb_0th2_060081A2(cpu, mem); return 1u;
        case 0x060081A4u: bb_0th2_060081A4(cpu, mem); return 1u;
        case 0x060081A6u: bb_0th2_060081A6(cpu, mem); return 1u;
        case 0x060081A8u: bb_0th2_060081A8(cpu, mem); return 1u;
        case 0x060081AAu: bb_0th2_060081AA(cpu, mem); return 1u;
        case 0x060081ACu: bb_0th2_060081AC(cpu, mem); return 1u;
        case 0x060081AEu: bb_0th2_060081AE(cpu, mem); return 1u;
        case 0x060081B0u: bb_0th2_060081B0(cpu, mem); return 1u;
        case 0x060081B2u: bb_0th2_060081B2(cpu, mem); return 1u;
        case 0x060081B4u: bb_0th2_060081B4(cpu, mem); return 1u;
        case 0x060081B6u: bb_0th2_060081B6(cpu, mem); return 1u;
        case 0x060081B8u: bb_0th2_060081B8(cpu, mem); return 1u;
        case 0x060081BAu: bb_0th2_060081BA(cpu, mem); return 1u;
        case 0x060081BCu: bb_0th2_060081BC(cpu, mem); return 1u;
        case 0x060081BEu: bb_0th2_060081BE(cpu, mem); return 1u;
        case 0x060081C0u: bb_0th2_060081C0(cpu, mem); return 1u;
        case 0x060081C2u: bb_0th2_060081C2(cpu, mem); return 1u;
        case 0x060081C4u: bb_0th2_060081C4(cpu, mem); return 1u;
        case 0x060081C6u: bb_0th2_060081C6(cpu, mem); return 1u;
        case 0x060081C8u: bb_0th2_060081C8(cpu, mem); return 1u;
        case 0x060081CAu: bb_0th2_060081CA(cpu, mem); return 1u;
        case 0x060081CCu: bb_0th2_060081CC(cpu, mem); return 1u;
        case 0x060081CEu: bb_0th2_060081CE(cpu, mem); return 1u;
        case 0x060081D0u: bb_0th2_060081D0(cpu, mem); return 1u;
        case 0x060081D2u: bb_0th2_060081D2(cpu, mem); return 1u;
        case 0x060081D4u: bb_0th2_060081D4(cpu, mem); return 1u;
        case 0x060081D6u: bb_0th2_060081D6(cpu, mem); return 1u;
        case 0x060081D8u: bb_0th2_060081D8(cpu, mem); return 1u;
        case 0x060081DAu: bb_0th2_060081DA(cpu, mem); return 1u;
        case 0x060081DCu: bb_0th2_060081DC(cpu, mem); return 5u;
        case 0x060081E6u: bb_0th2_060081E6(cpu, mem); return 1u;
        case 0x060081E8u: bb_0th2_060081E8(cpu, mem); return 1u;
        case 0x060081EAu: bb_0th2_060081EA(cpu, mem); return 1u;
        case 0x060081ECu: bb_0th2_060081EC(cpu, mem); return 2u;
        case 0x060081EEu: bb_0th2_060081EE(cpu, mem); return 1u;
        case 0x060081F0u: bb_0th2_060081F0(cpu, mem); return 1u;
        case 0x060081F2u: bb_0th2_060081F2(cpu, mem); return 1u;
        case 0x060081F4u: bb_0th2_060081F4(cpu, mem); return 1u;
        case 0x060081F6u: bb_0th2_060081F6(cpu, mem); return 1u;
        case 0x060081F8u: bb_0th2_060081F8(cpu, mem); return 1u;
        case 0x060081FAu: bb_0th2_060081FA(cpu, mem); return 1u;
        case 0x060081FCu: bb_0th2_060081FC(cpu, mem); return 1u;
        case 0x060081FEu: bb_0th2_060081FE(cpu, mem); return 1u;
        case 0x06008200u: bb_0th2_06008200(cpu, mem); return 1u;
        case 0x06008202u: bb_0th2_06008202(cpu, mem); return 1u;
        case 0x06008204u: bb_0th2_06008204(cpu, mem); return 1u;
        case 0x06008206u: bb_0th2_06008206(cpu, mem); return 1u;
        case 0x06008208u: bb_0th2_06008208(cpu, mem); return 1u;
        case 0x0600820Au: bb_0th2_0600820A(cpu, mem); return 1u;
        case 0x0600820Cu: bb_0th2_0600820C(cpu, mem); return 1u;
        case 0x0600820Eu: bb_0th2_0600820E(cpu, mem); return 2u;
        case 0x06008210u: bb_0th2_06008210(cpu, mem); return 1u;
        case 0x06008212u: bb_0th2_06008212(cpu, mem); return 1u;
        case 0x06008214u: bb_0th2_06008214(cpu, mem); return 1u;
        case 0x06008216u: bb_0th2_06008216(cpu, mem); return 1u;
        case 0x06008218u: bb_0th2_06008218(cpu, mem); return 1u;
        case 0x0600821Au: bb_0th2_0600821A(cpu, mem); return 1u;
        case 0x0600821Cu: bb_0th2_0600821C(cpu, mem); return 1u;
        case 0x0600821Eu: bb_0th2_0600821E(cpu, mem); return 1u;
        case 0x06008220u: bb_0th2_06008220(cpu, mem); return 1u;
        case 0x06008222u: bb_0th2_06008222(cpu, mem); return 1u;
        case 0x06008224u: bb_0th2_06008224(cpu, mem); return 2u;
        case 0x06008226u: bb_0th2_06008226(cpu, mem); return 11u;
        case 0x06008398u: bb_0th2_06008398(cpu, mem); return 60u;
        case 0x06008410u: bb_0th2_06008410(cpu, mem); return 6u;
        case 0x0600841Cu: bb_0th2_0600841C(cpu, mem); return 2u;
        case 0x06008420u: bb_0th2_06008420(cpu, mem); return 1u;
        case 0x06008422u: bb_0th2_06008422(cpu, mem); return 1u;
        case 0x06008424u: bb_0th2_06008424(cpu, mem); return 1u;
        case 0x06008426u: bb_0th2_06008426(cpu, mem); return 1u;
        case 0x06008428u: bb_0th2_06008428(cpu, mem); return 1u;
        case 0x0600842Au: bb_0th2_0600842A(cpu, mem); return 1u;
        case 0x0600842Cu: bb_0th2_0600842C(cpu, mem); return 1u;
        case 0x0600842Eu: bb_0th2_0600842E(cpu, mem); return 1u;
        case 0x06008430u: bb_0th2_06008430(cpu, mem); return 1u;
        case 0x06008432u: bb_0th2_06008432(cpu, mem); return 1u;
        case 0x06008434u: bb_0th2_06008434(cpu, mem); return 1u;
        case 0x06008436u: bb_0th2_06008436(cpu, mem); return 8u;
        case 0x06008464u: bb_0th2_06008464(cpu, mem); return 1u;
        case 0x06008466u: bb_0th2_06008466(cpu, mem); return 1u;
        case 0x06008468u: bb_0th2_06008468(cpu, mem); return 2u;
        case 0x0600846Au: bb_0th2_0600846A(cpu, mem); return 1u;
        case 0x0600846Cu: bb_0th2_0600846C(cpu, mem); return 1u;
        case 0x0600846Eu: bb_0th2_0600846E(cpu, mem); return 1u;
        case 0x06008470u: bb_0th2_06008470(cpu, mem); return 1u;
        case 0x06008472u: bb_0th2_06008472(cpu, mem); return 1u;
        case 0x06008474u: bb_0th2_06008474(cpu, mem); return 1u;
        case 0x06008476u: bb_0th2_06008476(cpu, mem); return 1u;
        case 0x06008478u: bb_0th2_06008478(cpu, mem); return 1u;
        case 0x0600847Au: bb_0th2_0600847A(cpu, mem); return 1u;
        case 0x0600847Cu: bb_0th2_0600847C(cpu, mem); return 1u;
        case 0x0600847Eu: bb_0th2_0600847E(cpu, mem); return 1u;
        case 0x06008480u: bb_0th2_06008480(cpu, mem); return 2u;
        case 0x06008482u: bb_0th2_06008482(cpu, mem); return 1u;
        case 0x06008484u: bb_0th2_06008484(cpu, mem); return 1u;
        case 0x06008486u: bb_0th2_06008486(cpu, mem); return 1u;
        case 0x06008488u: bb_0th2_06008488(cpu, mem); return 1u;
        case 0x0600848Au: bb_0th2_0600848A(cpu, mem); return 1u;
        case 0x0600848Cu: bb_0th2_0600848C(cpu, mem); return 1u;
        case 0x0600848Eu: bb_0th2_0600848E(cpu, mem); return 1u;
        case 0x06008490u: bb_0th2_06008490(cpu, mem); return 1u;
        case 0x06008492u: bb_0th2_06008492(cpu, mem); return 1u;
        case 0x06008494u: bb_0th2_06008494(cpu, mem); return 2u;
        case 0x06008496u: bb_0th2_06008496(cpu, mem); return 1u;
        case 0x060085A8u: bb_0th2_060085A8(cpu, mem); return 1u;
        case 0x060085AAu: bb_0th2_060085AA(cpu, mem); return 1u;
        case 0x060085ACu: bb_0th2_060085AC(cpu, mem); return 1u;
        case 0x060085AEu: bb_0th2_060085AE(cpu, mem); return 1u;
        case 0x060085B0u: bb_0th2_060085B0(cpu, mem); return 1u;
        case 0x060085B2u: bb_0th2_060085B2(cpu, mem); return 1u;
        case 0x060085B4u: bb_0th2_060085B4(cpu, mem); return 1u;
        case 0x060085B6u: bb_0th2_060085B6(cpu, mem); return 1u;
        case 0x060085B8u: bb_0th2_060085B8(cpu, mem); return 1u;
        case 0x060085BAu: bb_0th2_060085BA(cpu, mem); return 1u;
        case 0x060085BCu: bb_0th2_060085BC(cpu, mem); return 1u;
        case 0x060085BEu: bb_0th2_060085BE(cpu, mem); return 1u;
        case 0x060085C0u: bb_0th2_060085C0(cpu, mem); return 1u;
        case 0x060085C2u: bb_0th2_060085C2(cpu, mem); return 1u;
        case 0x060085C4u: bb_0th2_060085C4(cpu, mem); return 1u;
        case 0x060085C6u: bb_0th2_060085C6(cpu, mem); return 1u;
        case 0x060085C8u: bb_0th2_060085C8(cpu, mem); return 1u;
        case 0x060085CAu: bb_0th2_060085CA(cpu, mem); return 1u;
        case 0x060085CCu: bb_0th2_060085CC(cpu, mem); return 1u;
        case 0x060085CEu: bb_0th2_060085CE(cpu, mem); return 1u;
        case 0x060085D0u: bb_0th2_060085D0(cpu, mem); return 1u;
        case 0x060085D2u: bb_0th2_060085D2(cpu, mem); return 1u;
        case 0x060085D4u: bb_0th2_060085D4(cpu, mem); return 1u;
        case 0x060085D6u: bb_0th2_060085D6(cpu, mem); return 1u;
        case 0x060085D8u: bb_0th2_060085D8(cpu, mem); return 1u;
        case 0x060085DAu: bb_0th2_060085DA(cpu, mem); return 1u;
        case 0x060085DCu: bb_0th2_060085DC(cpu, mem); return 1u;
        case 0x060085DEu: bb_0th2_060085DE(cpu, mem); return 2u;
        case 0x060085E0u: bb_0th2_060085E0(cpu, mem); return 1u;
        case 0x060085E2u: bb_0th2_060085E2(cpu, mem); return 2u;
        case 0x060085E6u: bb_0th2_060085E6(cpu, mem); return 1u;
        case 0x060085E8u: bb_0th2_060085E8(cpu, mem); return 1u;
        case 0x060085EAu: bb_0th2_060085EA(cpu, mem); return 1u;
        case 0x060085ECu: bb_0th2_060085EC(cpu, mem); return 1u;
        case 0x060085EEu: bb_0th2_060085EE(cpu, mem); return 1u;
        case 0x060085F0u: bb_0th2_060085F0(cpu, mem); return 1u;
        case 0x060085F2u: bb_0th2_060085F2(cpu, mem); return 1u;
        case 0x060085F4u: bb_0th2_060085F4(cpu, mem); return 1u;
        case 0x060085F6u: bb_0th2_060085F6(cpu, mem); return 1u;
        case 0x060085F8u: bb_0th2_060085F8(cpu, mem); return 1u;
        case 0x060085FAu: bb_0th2_060085FA(cpu, mem); return 1u;
        case 0x060085FCu: bb_0th2_060085FC(cpu, mem); return 2u;
        case 0x06008600u: bb_0th2_06008600(cpu, mem); return 1u;
        case 0x06008602u: bb_0th2_06008602(cpu, mem); return 1u;
        case 0x06008604u: bb_0th2_06008604(cpu, mem); return 1u;
        case 0x06008606u: bb_0th2_06008606(cpu, mem); return 1u;
        case 0x06008608u: bb_0th2_06008608(cpu, mem); return 1u;
        case 0x0600860Au: bb_0th2_0600860A(cpu, mem); return 1u;
        case 0x0600860Cu: bb_0th2_0600860C(cpu, mem); return 1u;
        case 0x0600860Eu: bb_0th2_0600860E(cpu, mem); return 1u;
        case 0x06008610u: bb_0th2_06008610(cpu, mem); return 2u;
        case 0x06008614u: bb_0th2_06008614(cpu, mem); return 1u;
        case 0x06008616u: bb_0th2_06008616(cpu, mem); return 2u;
        case 0x06008618u: bb_0th2_06008618(cpu, mem); return 1u;
        case 0x0600861Au: bb_0th2_0600861A(cpu, mem); return 1u;
        case 0x0600861Cu: bb_0th2_0600861C(cpu, mem); return 1u;
        case 0x0600861Eu: bb_0th2_0600861E(cpu, mem); return 1u;
        case 0x06008620u: bb_0th2_06008620(cpu, mem); return 1u;
        case 0x06008622u: bb_0th2_06008622(cpu, mem); return 1u;
        case 0x06008624u: bb_0th2_06008624(cpu, mem); return 1u;
        case 0x06008626u: bb_0th2_06008626(cpu, mem); return 1u;
        case 0x06008628u: bb_0th2_06008628(cpu, mem); return 1u;
        case 0x0600862Au: bb_0th2_0600862A(cpu, mem); return 1u;
        case 0x0600862Cu: bb_0th2_0600862C(cpu, mem); return 1u;
        case 0x0600862Eu: bb_0th2_0600862E(cpu, mem); return 1u;
        case 0x06008630u: bb_0th2_06008630(cpu, mem); return 1u;
        case 0x06008632u: bb_0th2_06008632(cpu, mem); return 1u;
        case 0x06008634u: bb_0th2_06008634(cpu, mem); return 1u;
        case 0x06008636u: bb_0th2_06008636(cpu, mem); return 1u;
        case 0x06008638u: bb_0th2_06008638(cpu, mem); return 1u;
        case 0x0600863Au: bb_0th2_0600863A(cpu, mem); return 1u;
        case 0x0600863Cu: bb_0th2_0600863C(cpu, mem); return 1u;
        case 0x0600863Eu: bb_0th2_0600863E(cpu, mem); return 1u;
        case 0x06008640u: bb_0th2_06008640(cpu, mem); return 1u;
        case 0x06008642u: bb_0th2_06008642(cpu, mem); return 1u;
        case 0x06008644u: bb_0th2_06008644(cpu, mem); return 1u;
        case 0x06008646u: bb_0th2_06008646(cpu, mem); return 1u;
        case 0x06008648u: bb_0th2_06008648(cpu, mem); return 1u;
        case 0x0600864Au: bb_0th2_0600864A(cpu, mem); return 1u;
        case 0x0600864Cu: bb_0th2_0600864C(cpu, mem); return 1u;
        case 0x0600864Eu: bb_0th2_0600864E(cpu, mem); return 1u;
        case 0x06008650u: bb_0th2_06008650(cpu, mem); return 1u;
        case 0x06008652u: bb_0th2_06008652(cpu, mem); return 1u;
        case 0x06008654u: bb_0th2_06008654(cpu, mem); return 1u;
        case 0x06008656u: bb_0th2_06008656(cpu, mem); return 1u;
        case 0x06008658u: bb_0th2_06008658(cpu, mem); return 1u;
        case 0x0600865Au: bb_0th2_0600865A(cpu, mem); return 1u;
        case 0x0600865Cu: bb_0th2_0600865C(cpu, mem); return 1u;
        case 0x0600865Eu: bb_0th2_0600865E(cpu, mem); return 1u;
        case 0x06008660u: bb_0th2_06008660(cpu, mem); return 1u;
        case 0x06008662u: bb_0th2_06008662(cpu, mem); return 1u;
        case 0x06008664u: bb_0th2_06008664(cpu, mem); return 1u;
        case 0x06008666u: bb_0th2_06008666(cpu, mem); return 1u;
        case 0x06008668u: bb_0th2_06008668(cpu, mem); return 1u;
        case 0x0600866Au: bb_0th2_0600866A(cpu, mem); return 1u;
        case 0x0600866Cu: bb_0th2_0600866C(cpu, mem); return 1u;
        case 0x0600866Eu: bb_0th2_0600866E(cpu, mem); return 1u;
        case 0x06008670u: bb_0th2_06008670(cpu, mem); return 1u;
        case 0x06008672u: bb_0th2_06008672(cpu, mem); return 1u;
        case 0x06008674u: bb_0th2_06008674(cpu, mem); return 1u;
        case 0x06008676u: bb_0th2_06008676(cpu, mem); return 3u;
        case 0x0600867Cu: bb_0th2_0600867C(cpu, mem); return 3u;
        case 0x06008682u: bb_0th2_06008682(cpu, mem); return 3u;
        case 0x06008688u: bb_0th2_06008688(cpu, mem); return 2u;
        case 0x0600868Cu: bb_0th2_0600868C(cpu, mem); return 3u;
        case 0x06008692u: bb_0th2_06008692(cpu, mem); return 3u;
        case 0x060086C4u: bb_0th2_060086C4(cpu, mem); return 1u;
        case 0x060086C6u: bb_0th2_060086C6(cpu, mem); return 1u;
        case 0x060086C8u: bb_0th2_060086C8(cpu, mem); return 1u;
        case 0x060086CAu: bb_0th2_060086CA(cpu, mem); return 1u;
        case 0x060086CCu: bb_0th2_060086CC(cpu, mem); return 1u;
        case 0x060086CEu: bb_0th2_060086CE(cpu, mem); return 1u;
        case 0x060086D0u: bb_0th2_060086D0(cpu, mem); return 1u;
        case 0x060086D2u: bb_0th2_060086D2(cpu, mem); return 2u;
        case 0x060086D4u: bb_0th2_060086D4(cpu, mem); return 1u;
        case 0x060086D6u: bb_0th2_060086D6(cpu, mem); return 1u;
        case 0x060086D8u: bb_0th2_060086D8(cpu, mem); return 1u;
        case 0x060086DAu: bb_0th2_060086DA(cpu, mem); return 1u;
        case 0x060086DCu: bb_0th2_060086DC(cpu, mem); return 1u;
        case 0x060086DEu: bb_0th2_060086DE(cpu, mem); return 1u;
        case 0x060086E0u: bb_0th2_060086E0(cpu, mem); return 1u;
        case 0x060086E2u: bb_0th2_060086E2(cpu, mem); return 1u;
        case 0x060086E4u: bb_0th2_060086E4(cpu, mem); return 1u;
        case 0x060086E6u: bb_0th2_060086E6(cpu, mem); return 1u;
        case 0x060086E8u: bb_0th2_060086E8(cpu, mem); return 1u;
        case 0x060086EAu: bb_0th2_060086EA(cpu, mem); return 1u;
        case 0x060086ECu: bb_0th2_060086EC(cpu, mem); return 1u;
        case 0x060086EEu: bb_0th2_060086EE(cpu, mem); return 1u;
        case 0x060086F0u: bb_0th2_060086F0(cpu, mem); return 1u;
        case 0x060086F2u: bb_0th2_060086F2(cpu, mem); return 2u;
        case 0x060086F4u: bb_0th2_060086F4(cpu, mem); return 1u;
        case 0x060086F6u: bb_0th2_060086F6(cpu, mem); return 5u;
        case 0x06008700u: bb_0th2_06008700(cpu, mem); return 1u;
        case 0x06008702u: bb_0th2_06008702(cpu, mem); return 1u;
        case 0x06008704u: bb_0th2_06008704(cpu, mem); return 1u;
        case 0x06008706u: bb_0th2_06008706(cpu, mem); return 5u;
        case 0x06008710u: bb_0th2_06008710(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
