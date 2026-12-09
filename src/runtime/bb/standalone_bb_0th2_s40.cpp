// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0606FD16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0606FD30u);
    // nop
    state.pc = 0x0606FD44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FD34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0606FDE4u);
    state.r[0] = mem.read32(state.r[0]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0606FD42u : 0x0606FD3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FD3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0606FDE8u);
    // nop
    state.pc = 0x0606FD44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FD42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0606FDECu);
    state.pc = 0x0606FD44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FD44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0606FDF0u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0606FD4Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FD4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FDD6u))));
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.r[1] += state.r[14];
    mem.write32(state.r[1], state.r[0]);
    state.r[3] = mem.read32(0x0606FDF4u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[13];
    state.pr = 0x0606FD5Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FD5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0606FDF8u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[13];
    state.pr = 0x0606FD60u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FD60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 4;
    mem.write32(state.r[14] + 4, state.r[2]);
    state.r[3] = 0;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FDD8u))));
    mem.write32(state.r[0] + state.r[14], state.r[3]);
    state.r[3] = mem.read32(0x0606FDFCu);
    state.r[3] = mem.read32(state.r[3]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FDDAu))));
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.r[3] -= state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FDDCu))));
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.r[2] += state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FDDCu))));
    mem.write32(state.r[0] + state.r[14], state.r[2]);
    state.r[0] = state.r[12];
    state.r[0] &= 0xfu;
    state.r[0] <<= 2;
    state.r[0] <<= 2;
    state.r[3] = state.sr;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FDDEu))));
    state.r[3] &= state.r[2];
    state.r[0] |= state.r[3];
    state.sr = state.r[0] & 0x000003F3u;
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
void bb_0th2_0606FD9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[6] = mem.read32(state.r[4]);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (52));
    state.r[0] = mem.read32(state.r[6] + 4);
    state.pc = 0x0606FDCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FDA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = (!state.get_t()) ? 0x0606FDACu : 0x0606FDA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FDA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0606FBB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FDAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[5];
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x0606FDB6u : 0x0606FDB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FDB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    mem.write32(state.r[6] + 56, state.r[3]);
    state.pc = 0x0606FDB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FDB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0606FE00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FDBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[5];
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = (!state.get_t()) ? 0x0606FE00u : 0x0606FDC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FDC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0606FCDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FDC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0606FDE0u))));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0606F518u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FDCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x0606FDBAu : 0x0606FDCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FDCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x0606FDA4u : 0x0606FDD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FDD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0606FDC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0606FE00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060701F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[6] = mem.read32(state.r[4]);
    state.r[7] = state.r[6];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (52));
    mem.write32(state.r[7] + 40, state.r[5]);
    state.r[0] = mem.read32(state.r[6] + 4);
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = (!state.get_t()) ? 0x06070212u : 0x06070208u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06070208(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = -1;
    state.r[5] = -1;
    state.r[3] = mem.read32(0x06070238u);
    const uint32_t branch_reg = state.r[3];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06070212(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06070218(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[6] = mem.read32(state.r[4]);
    state.r[7] = state.r[6];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (52));
    mem.write32(state.r[7] + 44, state.r[5]);
    state.r[0] = mem.read32(state.r[6] + 4);
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = (!state.get_t()) ? 0x06070232u : 0x06070228u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06070228(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = -1;
    state.r[5] = -1;
    state.r[3] = mem.read32(0x06070238u);
    const uint32_t branch_reg = state.r[3];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06070232(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071376(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.macl);
    state.r[12] = state.r[5];
    state.r[13] = state.r[6];
    state.r[5] = mem.read32(state.r[4]);
    state.r[14] = state.r[5];
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (52));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607139Cu))));
    state.r[11] = mem.read32(state.r[0] + state.r[5]);
    state.r[0] = mem.read32(state.r[14] + 4);
    state.pc = 0x06071854u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060713B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = -1;
    mem.write32(state.r[13], state.r[2]);
    state.r[3] = -1;
    mem.write32(state.r[12], state.r[3]);
    // nop
    state.pc = 0x0607188Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060713BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    mem.write32(state.r[13], state.r[2]);
    state.r[3] = 0;
    mem.write32(state.r[12], state.r[3]);
    // nop
    state.pc = 0x0607188Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060713C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 48);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060713D2u : 0x060713CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060713CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06071598u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060713D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 1;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06071458u))));
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607145Au))));
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.r[3] -= state.r[2];
    state.r[6] = state.r[3];
    mem.write32(state.r[13], state.r[3]);
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.r[4] = mem.read32(0x06071460u);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[4] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.r[5] &= state.r[4];
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x06071404u : 0x060713F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060713F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607145Cu))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060713FEu : 0x060713F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060713F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071464u);
    // nop
    state.pc = 0x06071414u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060713FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071468u);
    // nop
    state.pc = 0x06071414u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071404(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607145Cu))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06071412u : 0x0607140Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607140C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607146Cu);
    // nop
    state.pc = 0x06071414u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071412(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071470u);
    state.pc = 0x06071414u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071414(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06071474u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0607141Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607141A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.r[2] = mem.read32(0x06071478u);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    const uint32_t branch_reg = state.r[2];
    state.r[1] = state.r[6];
    state.pr = 0x06071424u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071424(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = mem.read32(state.r[11] + 56);
    state.r[7] <<= 2;
    state.r[7] <<= 2;
    state.set_t((state.r[7] >> 31) & 1);
    state.r[7] <<= 1;
    state.macl = state.r[0] * state.r[7];
    state.r[0] = state.macl;
    state.r[9] = state.r[0];
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x0607144Au : 0x06071436u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071436(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607145Cu))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06071444u : 0x0607143Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607143E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071464u);
    // nop
    state.pc = 0x0607147Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071444(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071468u);
    // nop
    state.pc = 0x0607147Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607144A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607145Cu))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0607147Cu : 0x06071452u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071452(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607146Cu);
    // nop
    state.pc = 0x0607147Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607147C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071530u);
    state.pc = 0x0607147Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607147E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06071534u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06071484u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071484(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.r[2] = mem.read32(0x06071538u);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    const uint32_t branch_reg = state.r[2];
    state.r[1] = state.r[7];
    state.pr = 0x0607148Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607148E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[0];
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x060714A8u : 0x06071494u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071494(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607152Eu))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060714A2u : 0x0607149Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607149C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607153Cu);
    // nop
    state.pc = 0x060714B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071540u);
    // nop
    state.pc = 0x060714B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607152Eu))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060714B6u : 0x060714B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071544u);
    // nop
    state.pc = 0x060714B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071530u);
    state.pc = 0x060714B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06071534u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060714BEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.r[2] = mem.read32(0x06071548u);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    const uint32_t branch_reg = state.r[2];
    state.r[1] = state.r[6];
    state.pr = 0x060714C8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = state.r[8] * state.r[0];
    state.r[8] = state.macl;
    state.set_t((state.r[5] & state.r[5]) == 0);
    const bool branch_taken = state.get_t();
    state.r[9] += state.r[8];
    state.pc = branch_taken ? 0x060714E6u : 0x060714D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607152Eu))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060714E0u : 0x060714DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607153Cu);
    // nop
    state.pc = 0x060714F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071540u);
    // nop
    state.pc = 0x060714F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607152Eu))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060714F4u : 0x060714EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071544u);
    // nop
    state.pc = 0x060714F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071530u);
    state.pc = 0x060714F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06071534u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060714FCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060714FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.r[2] = mem.read32(0x0607154Cu);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    const uint32_t branch_reg = state.r[2];
    state.r[1] = state.r[7];
    state.pr = 0x06071506u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071506(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[0];
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x06071520u : 0x0607150Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607150C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607152Eu))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0607151Au : 0x06071514u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071514(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607153Cu);
    // nop
    state.pc = 0x06071552u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607151A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071540u);
    // nop
    state.pc = 0x06071552u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071520(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607152Eu))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06071550u : 0x06071528u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071528(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071544u);
    // nop
    state.pc = 0x06071552u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071550(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071630u);
    state.pc = 0x06071552u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071552(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06071634u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06071558u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071558(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.r[2] = mem.read32(0x06071638u);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    const uint32_t branch_reg = state.r[2];
    state.r[1] = state.r[6];
    state.pr = 0x06071562u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071562(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = state.r[8] * state.r[0];
    state.set_t((state.r[5] & state.r[5]) == 0);
    const bool branch_taken = state.get_t();
    state.r[1] = state.macl;
    state.pc = branch_taken ? 0x0607157Eu : 0x0607156Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607156A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06071626u))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06071578u : 0x06071572u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071572(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607163Cu);
    // nop
    state.pc = 0x0607158Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071578(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071640u);
    // nop
    state.pc = 0x0607158Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607157E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06071626u))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0607158Cu : 0x06071586u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071586(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071644u);
    // nop
    state.pc = 0x0607158Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607158C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071630u);
    state.pc = 0x0607158Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607158E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06071634u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06071594u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071594(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060717C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071598(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06071628u))));
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607162Au))));
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = 124;
    state.r[2] -= state.r[3];
    mem.write32(state.r[13], state.r[2]);
    state.r[1] = state.r[2];
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.r[3] = mem.read32(0x06071648u);
    const uint32_t branch_reg = state.r[3];
    state.r[0] = state.r[4];
    state.pr = 0x060715B0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060715B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[11] + 56);
    state.r[2] = mem.read32(0x06071648u);
    state.macl = state.r[0] * state.r[5];
    state.r[1] = state.r[5];
    state.r[0] = state.macl;
    state.r[8] = state.r[0];
    const uint32_t branch_reg = state.r[2];
    state.r[0] = state.r[4];
    state.pr = 0x060715C0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060715C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.r[1] = mem.read32(state.r[13]);
    state.r[3] = mem.read32(0x0607164Cu);
    const uint32_t branch_reg = state.r[3];
    state.r[0] = state.r[4];
    state.pr = 0x060715CAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060715CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[0];
    state.macl = state.r[2] * state.r[0];
    state.r[1] = state.r[5];
    state.r[3] = mem.read32(0x0607164Cu);
    state.r[2] = state.macl;
    state.r[8] += state.r[2];
    const uint32_t branch_reg = state.r[3];
    state.r[0] = state.r[4];
    state.pr = 0x060715DAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060715DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = state.r[0] * state.r[6];
    state.r[3] = mem.read32(0x06071648u);
    state.r[1] = state.macl;
    const uint32_t branch_reg = state.r[3];
    state.r[0] = state.r[4];
    state.pr = 0x060715E4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060715E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] += state.r[0];
    mem.write32(state.r[12], state.r[8]);
    state.pc = 0x0607188Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060715EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 48);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060715F4u : 0x060715F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060715F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060717F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060715F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06071650u);
    state.r[5] = 1;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607162Cu))));
    state.r[3] = mem.read32(state.r[3]);
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.r[3] -= state.r[2];
    mem.write32(state.r[13], state.r[3]);
    state.r[7] = state.r[3];
    state.r[4] = mem.read32(0x06071654u);
    state.set_t((state.r[7] >> 31) & 1);
    state.r[7] <<= 1;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[4] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.r[5] &= state.r[4];
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x06071658u : 0x06071612u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071612(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06071626u))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06071620u : 0x0607161Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607161A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607163Cu);
    // nop
    state.pc = 0x06071668u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071620(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071640u);
    // nop
    state.pc = 0x06071668u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071658(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06071710u))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06071666u : 0x06071660u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071660(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071714u);
    // nop
    state.pc = 0x06071668u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071666(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071718u);
    state.pc = 0x06071668u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071668(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607171Cu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0607166Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607166E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.r[2] = mem.read32(0x06071720u);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    const uint32_t branch_reg = state.r[2];
    state.r[1] = state.r[7];
    state.pr = 0x06071678u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071678(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[11] + 56);
    state.r[6] <<= 2;
    state.r[6] <<= 2;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.macl = state.r[0] * state.r[6];
    state.r[0] = state.macl;
    state.r[9] = state.r[0];
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x0607169Eu : 0x0607168Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607168A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06071710u))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06071698u : 0x06071692u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071692(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071724u);
    // nop
    state.pc = 0x060716AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071698(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071728u);
    // nop
    state.pc = 0x060716AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607169E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06071710u))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060716ACu : 0x060716A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060716A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071714u);
    // nop
    state.pc = 0x060716AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060716AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071718u);
    state.pc = 0x060716AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060716AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607171Cu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060716B4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060716B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.r[2] = mem.read32(0x0607172Cu);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    const uint32_t branch_reg = state.r[2];
    state.r[1] = state.r[6];
    state.pr = 0x060716BEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060716BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[0];
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x060716D8u : 0x060716C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060716C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06071710u))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060716D2u : 0x060716CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060716CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071724u);
    // nop
    state.pc = 0x060716E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060716D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071728u);
    // nop
    state.pc = 0x060716E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060716D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06071710u))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060716E6u : 0x060716E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060716E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071714u);
    // nop
    state.pc = 0x060716E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060716E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071718u);
    state.pc = 0x060716E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060716E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607171Cu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060716EEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060716EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.r[2] = mem.read32(0x06071730u);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    const uint32_t branch_reg = state.r[2];
    state.r[1] = state.r[7];
    state.pr = 0x060716F8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060716F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = state.r[8] * state.r[0];
    state.r[8] = state.macl;
    state.set_t((state.r[5] & state.r[5]) == 0);
    const bool branch_taken = state.get_t();
    state.r[9] += state.r[8];
    state.pc = branch_taken ? 0x0607173Au : 0x06071702u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071702(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06071710u))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06071734u : 0x0607170Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607170A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06071724u);
    // nop
    state.pc = 0x0607174Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071734(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060717D8u);
    // nop
    state.pc = 0x0607174Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607173A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060717D4u))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06071748u : 0x06071742u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071742(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060717DCu);
    // nop
    state.pc = 0x0607174Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071748(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060717E0u);
    state.pc = 0x0607174Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607174A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060717E4u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06071750u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071750(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.r[2] = mem.read32(0x060717E8u);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    const uint32_t branch_reg = state.r[2];
    state.r[1] = state.r[6];
    state.pr = 0x0607175Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607175A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[0];
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = state.get_t() ? 0x06071774u : 0x06071760u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071760(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060717D4u))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0607176Eu : 0x06071768u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071768(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060717ECu);
    // nop
    state.pc = 0x06071784u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607176E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060717D8u);
    // nop
    state.pc = 0x06071784u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071774(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060717D4u))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06071782u : 0x0607177Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607177C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060717DCu);
    // nop
    state.pc = 0x06071784u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071782(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060717E0u);
    state.pc = 0x06071784u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071784(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060717E4u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0607178Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607178A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.r[2] = mem.read32(0x060717F0u);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    const uint32_t branch_reg = state.r[2];
    state.r[1] = state.r[7];
    state.pr = 0x06071794u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071794(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = state.r[8] * state.r[0];
    state.set_t((state.r[5] & state.r[5]) == 0);
    const bool branch_taken = state.get_t();
    state.r[1] = state.macl;
    state.pc = branch_taken ? 0x060717B0u : 0x0607179Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607179C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060717D4u))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060717AAu : 0x060717A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060717A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060717ECu);
    // nop
    state.pc = 0x060717C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060717AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060717D8u);
    // nop
    state.pc = 0x060717C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060717B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060717D4u))));
    state.r[0] &= state.r[4];
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060717BEu : 0x060717B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060717B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060717DCu);
    // nop
    state.pc = 0x060717C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060717BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x060717E0u);
    state.pc = 0x060717C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060717C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060717E4u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060717C6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060717C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.r[2] = mem.read32(0x060717F4u);
    const uint32_t branch_reg = state.r[2];
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pr = 0x060717CEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060717CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] += state.r[0];
    mem.write32(state.r[12], state.r[9]);
    state.pc = 0x0607188Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060717F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060717FCu;
    state.pc = 0x060712C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060717FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060718D0u))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060718D2u))));
    state.r[2] += state.r[14];
    state.r[3] += state.r[14];
    state.r[2] = mem.read32(state.r[2]);
    state.r[3] = mem.read32(state.r[3]);
    state.r[0] += state.r[2];
    state.r[0] -= state.r[3];
    mem.write32(state.r[13], state.r[0]);
    state.r[0] = 124;
    state.r[1] = mem.read32(state.r[13]);
    state.r[3] = mem.read32(0x060718D8u);
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    const uint32_t branch_reg = state.r[3];
    state.r[0] = state.r[4];
    state.pr = 0x0607181Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607181A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[11] + 56);
    state.r[2] = mem.read32(0x060718D8u);
    state.macl = state.r[0] * state.r[5];
    state.r[1] = state.r[5];
    state.r[0] = state.macl;
    state.r[8] = state.r[0];
    const uint32_t branch_reg = state.r[2];
    state.r[0] = state.r[4];
    state.pr = 0x0607182Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607182A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.r[1] = mem.read32(state.r[13]);
    state.r[3] = mem.read32(0x060718DCu);
    const uint32_t branch_reg = state.r[3];
    state.r[0] = state.r[4];
    state.pr = 0x06071834u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071834(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[0];
    state.macl = state.r[2] * state.r[0];
    state.r[1] = state.r[5];
    state.r[3] = mem.read32(0x060718DCu);
    state.r[2] = state.macl;
    state.r[8] += state.r[2];
    const uint32_t branch_reg = state.r[3];
    state.r[0] = state.r[4];
    state.pr = 0x06071844u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071844(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = state.r[0] * state.r[6];
    state.r[3] = mem.read32(0x060718D8u);
    state.r[1] = state.macl;
    const uint32_t branch_reg = state.r[3];
    state.r[0] = state.r[4];
    state.pr = 0x0607184Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607184E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] += state.r[0];
    mem.write32(state.r[12], state.r[8]);
    state.pc = 0x0607188Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071854(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == -1);
    state.pc = (!state.get_t()) ? 0x0607185Cu : 0x06071858u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071858(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060713B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607185C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06071864u : 0x06071860u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071860(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060713B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071864(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x0607186Cu : 0x06071868u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071868(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060713C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607186C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = (!state.get_t()) ? 0x06071874u : 0x06071870u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071870(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060713BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071874(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = (!state.get_t()) ? 0x0607187Cu : 0x06071878u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071878(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060713BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607187C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = (!state.get_t()) ? 0x06071884u : 0x06071880u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071880(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060715EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071884(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = (!state.get_t()) ? 0x0607188Cu : 0x06071888u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071888(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060715EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607188C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.macl = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[9] = mem.read32(state.r[15]);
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
void bb_0th2_06071A7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[4]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[5]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[6]);
    state.r[3] = state.r[0];
    state.r[4] = mem.read32(state.r[1]);
    state.r[1] += 4;
    state.r[6] = 0;
    state.pc = 0x06071A8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071A8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    { const uint32_t t = state.r[6] ^ state.r[4]; state.set_t(((t & 0xFF000000u) == 0) || ((t & 0x00FF0000u) == 0) || ((t & 0x0000FF00u) == 0) || ((t & 0x000000FFu) == 0)); }
    state.pc = state.get_t() ? 0x06071AB8u : 0x06071A8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071A8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[1]);
    state.r[1] += 4;
    mem.write32(state.r[0], state.r[4]);
    { const uint32_t t = state.r[6] ^ state.r[5]; state.set_t(((t & 0xFF000000u) == 0) || ((t & 0x00FF0000u) == 0) || ((t & 0x0000FF00u) == 0) || ((t & 0x000000FFu) == 0)); }
    state.pc = state.get_t() ? 0x06071AAEu : 0x06071A96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071A96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[1]);
    state.r[1] += 4;
    mem.write32(state.r[0] + 4, state.r[5]);
    { const uint32_t t = state.r[6] ^ state.r[4]; state.set_t(((t & 0xFF000000u) == 0) || ((t & 0x00FF0000u) == 0) || ((t & 0x0000FF00u) == 0) || ((t & 0x000000FFu) == 0)); }
    state.pc = state.get_t() ? 0x06071AB2u : 0x06071A9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071A9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[1]);
    state.r[1] += 4;
    mem.write32(state.r[0] + 8, state.r[4]);
    { const uint32_t t = state.r[6] ^ state.r[5]; state.set_t(((t & 0xFF000000u) == 0) || ((t & 0x00FF0000u) == 0) || ((t & 0x0000FF00u) == 0) || ((t & 0x000000FFu) == 0)); }
    state.pc = state.get_t() ? 0x06071AB6u : 0x06071AA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071AA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[1]);
    state.r[1] += 4;
    mem.write32(state.r[0] + 12, state.r[5]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (16));
    state.pc = 0x06071A8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071AAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.pc = 0x06071AB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071AB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (8));
    state.pc = 0x06071AB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071AB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (12));
    state.pc = 0x06071AB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071AB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (-4));
    state.r[6] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.r[1] += 1;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    mem.write8(state.r[6], static_cast<uint8_t>(state.r[0]));
    state.pc = state.get_t() ? 0x06071AD8u : 0x06071AC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071AC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.r[1] += 1;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    mem.write8(state.r[6] + 1, static_cast<uint8_t>(state.r[0]));
    state.pc = state.get_t() ? 0x06071AD8u : 0x06071ACCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071ACC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.r[1] += 1;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    mem.write8(state.r[6] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = state.get_t() ? 0x06071AD8u : 0x06071AD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071AD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.r[1] += 1;
    mem.write8(state.r[6] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06071AD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06071AD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[0] = state.r[3];
    state.r[5] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[3] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060734B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[4]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[5]);
    state.r[3] = mem.read32(state.r[0]);
    state.r[0] += 4;
    state.r[4] = mem.read32(state.r[1]);
    state.r[1] += 4;
    state.r[5] = 0;
    state.pc = 0x060734C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060734C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    { const uint32_t t = state.r[4] ^ state.r[5]; state.set_t(((t & 0xFF000000u) == 0) || ((t & 0x00FF0000u) == 0) || ((t & 0x0000FF00u) == 0) || ((t & 0x000000FFu) == 0)); }
    state.pc = state.get_t() ? 0x060734F6u : 0x060734C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060734C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x06073522u : 0x060734CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060734CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[1]);
    state.r[1] += 4;
    state.r[3] = mem.read32(state.r[0]);
    state.r[0] += 4;
    { const uint32_t t = state.r[4] ^ state.r[5]; state.set_t(((t & 0xFF000000u) == 0) || ((t & 0x00FF0000u) == 0) || ((t & 0x0000FF00u) == 0) || ((t & 0x000000FFu) == 0)); }
    const bool branch_taken = state.get_t();
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[3]));
    state.pc = branch_taken ? 0x060734F6u : 0x060734D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060734D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06073522u : 0x060734D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060734D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[1]);
    state.r[1] += 4;
    state.r[3] = mem.read32(state.r[0]);
    state.r[0] += 4;
    { const uint32_t t = state.r[4] ^ state.r[5]; state.set_t(((t & 0xFF000000u) == 0) || ((t & 0x00FF0000u) == 0) || ((t & 0x0000FF00u) == 0) || ((t & 0x000000FFu) == 0)); }
    const bool branch_taken = state.get_t();
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[3]));
    state.pc = branch_taken ? 0x060734F6u : 0x060734E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060734E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06073522u : 0x060734E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060734E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[1]);
    state.r[1] += 4;
    state.r[3] = mem.read32(state.r[0]);
    state.r[0] += 4;
    { const uint32_t t = state.r[4] ^ state.r[5]; state.set_t(((t & 0xFF000000u) == 0) || ((t & 0x00FF0000u) == 0) || ((t & 0x0000FF00u) == 0) || ((t & 0x000000FFu) == 0)); }
    const bool branch_taken = state.get_t();
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[3]));
    state.pc = branch_taken ? 0x060734F6u : 0x060734EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060734EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06073522u : 0x060734F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060734F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0]);
    state.r[0] += 4;
    state.r[4] = mem.read32(state.r[1]);
    state.r[1] += 4;
    state.pc = 0x060734C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060734F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (-4));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.r[1] += 1;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-4));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.r[0] += 1;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[5]));
    state.pc = state.get_t() ? 0x06073522u : 0x06073502u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073502(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x06073522u : 0x06073506u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073506(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.r[1] += 1;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.r[0] += 1;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[5]));
    state.pc = state.get_t() ? 0x06073522u : 0x0607350Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607350E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x06073522u : 0x06073512u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073512(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.r[1] += 1;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.r[0] += 1;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[5]));
    state.pc = state.get_t() ? 0x06073522u : 0x0607351Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607351A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) == static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x06073522u : 0x0607351Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607351E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.r[0] += 1;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.r[1] += 1;
    state.pc = 0x06073522u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073522(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[3];
    state.r[5] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[0] -= state.r[4];
    state.r[4] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[3] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073550(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.set_t(static_cast<int32_t>(state.r[1]) >= 0);
    const bool branch_taken = !state.get_t();
    state.r[2] = 32;
    state.pc = branch_taken ? 0x060735CAu : 0x06073558u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073558(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x0607358Cu : 0x0607355Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607355C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    { const uint32_t msb = (state.r[2] >> 31) & 1u; state.r[2] = (state.r[2] << 1) | msb; state.set_t(msb != 0); }
    state.pc = (!state.get_t()) ? 0x06073572u : 0x06073562u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073562(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06073580u);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (-24));
    state.r[1] += state.r[2];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.r[1] = mem.read32(0x06073584u);
    state.r[1] += state.r[2];
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073572(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 8;
    state.set_t(static_cast<int32_t>(state.r[1]) > static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x06073562u : 0x06073578u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073578(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06073588u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607358C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.pc = state.get_t() ? 0x06073596u : 0x06073590u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073590(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.r[2] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073596(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = -1;
    state.r[2] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060735CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060738D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.set_t(static_cast<int32_t>(state.r[1]) >= 0);
    const bool branch_taken = !state.get_t();
    state.r[2] = 32;
    state.pc = branch_taken ? 0x06073908u : 0x060738D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060738D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x060738F4u : 0x060738DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060738DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060738F0u);
    state.r[2] += state.r[1];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.r[1] = mem.read32(0x060738ECu);
    state.r[1] += state.r[2];
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060738F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.r[2] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073908(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06073E16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x06073E18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06073E1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[3];
    state.pc = 0x06073E1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06073E1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x06073E20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x06073E22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[4];
    state.pc = 0x06073E24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x06073E26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x06073E28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06073E2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(0x06073E8Cu);
    state.pc = 0x06073E2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(0x06073E90u);
    state.pc = 0x06073E2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x06073E94u);
    state.pc = 0x06073E30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(0x06073E98u);
    state.pc = 0x06073E32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x06073E9Cu);
    state.pc = 0x06073E34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[10], state.r[3]);
    state.pc = 0x06073E36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[10] + 4, state.r[3]);
    state.pc = 0x06073E38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[11]);
    state.pc = 0x06073E3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[3]);
    state.pc = 0x06073E3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[11] + 4);
    state.pc = 0x06073E3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 4, state.r[2]);
    state.pc = 0x06073E40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06073E84u))));
    state.pc = 0x06073E42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.pc = 0x06073E44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.pc = 0x06073E46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] &= state.r[3];
    state.pc = 0x06073E48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[2];
    state.pc = 0x06073E4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06073E4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 8))));
    state.pc = 0x06073E4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06073E50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06073E52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06073E62u : 0x06073E54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06073E86u))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.r[3] = state.r[0];
    state.r[3] |= state.r[2];
    state.r[0] = state.r[3];
    // nop
    state.pc = 0x06073E6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06073EA0u);
    state.pc = 0x06073E64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.pc = 0x06073E66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x06073E68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] &= state.r[2];
    state.pc = 0x06073E6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[3];
    state.pc = 0x06073E6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06073E6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 9))));
    state.pc = 0x06073E70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06073E72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06073E74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06073EA4u : 0x06073E76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073E76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06073E88u))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.r[3] = state.r[0];
    state.r[3] |= state.r[2];
    state.r[0] = state.r[3];
    // nop
    state.pc = 0x06073EAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06073FC0u);
    state.pc = 0x06073EA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.pc = 0x06073EA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x06073EAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] &= state.r[2];
    state.pc = 0x06073EACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[3];
    state.pc = 0x06073EAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x06073EB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 4;
    state.pc = 0x06073EB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06073EB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[5]));
    state.pc = 0x06073EB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 10))));
    state.pc = 0x06073EB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x06073EBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06073EBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x06073EBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[8] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[5]));
    state.pc = branch_taken ? 0x06073F0Eu : 0x06073EC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[5]));
    state.pc = 0x06073EC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.pc = 0x06073EC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06073FC4u);
    state.pc = 0x06073EC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.pc = 0x06073EC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06073ECAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073ECA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 10))));
    state.pc = 0x06073ECCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073ECC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] &= state.r[3];
    state.pc = 0x06073ECEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073ECE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[0];
    state.pc = 0x06073ED0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073ED0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06073ED2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073ED2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] |= state.r[1];
    state.pc = 0x06073ED4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073ED4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06073ED6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073ED6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[2];
    state.pc = 0x06073ED8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073ED8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06073EDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 10))));
    state.pc = 0x06073EDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06073EDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06073EE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06073F24u : 0x06073EE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06073EF6u : 0x06073EE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06073FC4u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 14))));
    state.r[2] = state.r[0];
    state.r[2] &= state.r[3];
    state.r[0] = state.r[2];
    mem.write16(state.r[12] + 14, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06073EF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = 1;
    state.pc = 0x06073EF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073EF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[2] = state.r[0];
    state.r[2] &= state.r[9];
    state.r[0] = state.r[2];
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = mem.read32(0x06073FC8u);
    state.r[3] += state.r[2];
    mem.write32(state.r[10], state.r[3]);
    state.r[4] = 1;
    state.pc = 0x06073F24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 10))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = (!state.get_t()) ? 0x06073F24u : 0x06073F16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 6))));
    state.r[0] &= 0xffu;
    mem.write16(state.r[13] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14] + 4);
    state.r[2] = mem.read32(0x06073FC8u);
    state.r[3] += state.r[2];
    mem.write32(state.r[10] + 4, state.r[3]);
    state.pc = 0x06073F24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06073F24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11] + 11))));
    state.pc = 0x06073F26u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s40(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0606FD16u: bb_0th2_0606FD16(cpu, mem); return 3u;
        case 0x0606FD34u: bb_0th2_0606FD34(cpu, mem); return 4u;
        case 0x0606FD3Cu: bb_0th2_0606FD3C(cpu, mem); return 3u;
        case 0x0606FD42u: bb_0th2_0606FD42(cpu, mem); return 1u;
        case 0x0606FD44u: bb_0th2_0606FD44(cpu, mem); return 3u;
        case 0x0606FD4Au: bb_0th2_0606FD4A(cpu, mem); return 8u;
        case 0x0606FD5Au: bb_0th2_0606FD5A(cpu, mem); return 3u;
        case 0x0606FD60u: bb_0th2_0606FD60(cpu, mem); return 29u;
        case 0x0606FD9Au: bb_0th2_0606FD9A(cpu, mem); return 5u;
        case 0x0606FDA4u: bb_0th2_0606FDA4(cpu, mem); return 2u;
        case 0x0606FDA8u: bb_0th2_0606FDA8(cpu, mem); return 2u;
        case 0x0606FDACu: bb_0th2_0606FDAC(cpu, mem); return 3u;
        case 0x0606FDB2u: bb_0th2_0606FDB2(cpu, mem); return 2u;
        case 0x0606FDB6u: bb_0th2_0606FDB6(cpu, mem); return 2u;
        case 0x0606FDBAu: bb_0th2_0606FDBA(cpu, mem); return 3u;
        case 0x0606FDC0u: bb_0th2_0606FDC0(cpu, mem); return 2u;
        case 0x0606FDC4u: bb_0th2_0606FDC4(cpu, mem); return 3u;
        case 0x0606FDCAu: bb_0th2_0606FDCA(cpu, mem); return 2u;
        case 0x0606FDCEu: bb_0th2_0606FDCE(cpu, mem); return 2u;
        case 0x0606FDD2u: bb_0th2_0606FDD2(cpu, mem); return 2u;
        case 0x0606FE00u: bb_0th2_0606FE00(cpu, mem); return 3u;
        case 0x060701F8u: bb_0th2_060701F8(cpu, mem); return 8u;
        case 0x06070208u: bb_0th2_06070208(cpu, mem); return 5u;
        case 0x06070212u: bb_0th2_06070212(cpu, mem); return 3u;
        case 0x06070218u: bb_0th2_06070218(cpu, mem); return 8u;
        case 0x06070228u: bb_0th2_06070228(cpu, mem); return 5u;
        case 0x06070232u: bb_0th2_06070232(cpu, mem); return 3u;
        case 0x06071376u: bb_0th2_06071376(cpu, mem); return 17u;
        case 0x060713B0u: bb_0th2_060713B0(cpu, mem); return 6u;
        case 0x060713BCu: bb_0th2_060713BC(cpu, mem); return 6u;
        case 0x060713C8u: bb_0th2_060713C8(cpu, mem); return 3u;
        case 0x060713CEu: bb_0th2_060713CE(cpu, mem); return 2u;
        case 0x060713D2u: bb_0th2_060713D2(cpu, mem); return 15u;
        case 0x060713F0u: bb_0th2_060713F0(cpu, mem); return 4u;
        case 0x060713F8u: bb_0th2_060713F8(cpu, mem); return 3u;
        case 0x060713FEu: bb_0th2_060713FE(cpu, mem); return 3u;
        case 0x06071404u: bb_0th2_06071404(cpu, mem); return 4u;
        case 0x0607140Cu: bb_0th2_0607140C(cpu, mem); return 3u;
        case 0x06071412u: bb_0th2_06071412(cpu, mem); return 1u;
        case 0x06071414u: bb_0th2_06071414(cpu, mem); return 3u;
        case 0x0607141Au: bb_0th2_0607141A(cpu, mem); return 5u;
        case 0x06071424u: bb_0th2_06071424(cpu, mem); return 9u;
        case 0x06071436u: bb_0th2_06071436(cpu, mem); return 4u;
        case 0x0607143Eu: bb_0th2_0607143E(cpu, mem); return 3u;
        case 0x06071444u: bb_0th2_06071444(cpu, mem); return 3u;
        case 0x0607144Au: bb_0th2_0607144A(cpu, mem); return 4u;
        case 0x06071452u: bb_0th2_06071452(cpu, mem); return 3u;
        case 0x0607147Cu: bb_0th2_0607147C(cpu, mem); return 1u;
        case 0x0607147Eu: bb_0th2_0607147E(cpu, mem); return 3u;
        case 0x06071484u: bb_0th2_06071484(cpu, mem); return 5u;
        case 0x0607148Eu: bb_0th2_0607148E(cpu, mem); return 3u;
        case 0x06071494u: bb_0th2_06071494(cpu, mem); return 4u;
        case 0x0607149Cu: bb_0th2_0607149C(cpu, mem); return 3u;
        case 0x060714A2u: bb_0th2_060714A2(cpu, mem); return 3u;
        case 0x060714A8u: bb_0th2_060714A8(cpu, mem); return 4u;
        case 0x060714B0u: bb_0th2_060714B0(cpu, mem); return 3u;
        case 0x060714B6u: bb_0th2_060714B6(cpu, mem); return 1u;
        case 0x060714B8u: bb_0th2_060714B8(cpu, mem); return 3u;
        case 0x060714BEu: bb_0th2_060714BE(cpu, mem); return 5u;
        case 0x060714C8u: bb_0th2_060714C8(cpu, mem); return 5u;
        case 0x060714D2u: bb_0th2_060714D2(cpu, mem); return 4u;
        case 0x060714DAu: bb_0th2_060714DA(cpu, mem); return 3u;
        case 0x060714E0u: bb_0th2_060714E0(cpu, mem); return 3u;
        case 0x060714E6u: bb_0th2_060714E6(cpu, mem); return 4u;
        case 0x060714EEu: bb_0th2_060714EE(cpu, mem); return 3u;
        case 0x060714F4u: bb_0th2_060714F4(cpu, mem); return 1u;
        case 0x060714F6u: bb_0th2_060714F6(cpu, mem); return 3u;
        case 0x060714FCu: bb_0th2_060714FC(cpu, mem); return 5u;
        case 0x06071506u: bb_0th2_06071506(cpu, mem); return 3u;
        case 0x0607150Cu: bb_0th2_0607150C(cpu, mem); return 4u;
        case 0x06071514u: bb_0th2_06071514(cpu, mem); return 3u;
        case 0x0607151Au: bb_0th2_0607151A(cpu, mem); return 3u;
        case 0x06071520u: bb_0th2_06071520(cpu, mem); return 4u;
        case 0x06071528u: bb_0th2_06071528(cpu, mem); return 3u;
        case 0x06071550u: bb_0th2_06071550(cpu, mem); return 1u;
        case 0x06071552u: bb_0th2_06071552(cpu, mem); return 3u;
        case 0x06071558u: bb_0th2_06071558(cpu, mem); return 5u;
        case 0x06071562u: bb_0th2_06071562(cpu, mem); return 4u;
        case 0x0607156Au: bb_0th2_0607156A(cpu, mem); return 4u;
        case 0x06071572u: bb_0th2_06071572(cpu, mem); return 3u;
        case 0x06071578u: bb_0th2_06071578(cpu, mem); return 3u;
        case 0x0607157Eu: bb_0th2_0607157E(cpu, mem); return 4u;
        case 0x06071586u: bb_0th2_06071586(cpu, mem); return 3u;
        case 0x0607158Cu: bb_0th2_0607158C(cpu, mem); return 1u;
        case 0x0607158Eu: bb_0th2_0607158E(cpu, mem); return 3u;
        case 0x06071594u: bb_0th2_06071594(cpu, mem); return 2u;
        case 0x06071598u: bb_0th2_06071598(cpu, mem); return 12u;
        case 0x060715B0u: bb_0th2_060715B0(cpu, mem); return 8u;
        case 0x060715C0u: bb_0th2_060715C0(cpu, mem); return 5u;
        case 0x060715CAu: bb_0th2_060715CA(cpu, mem); return 8u;
        case 0x060715DAu: bb_0th2_060715DA(cpu, mem); return 5u;
        case 0x060715E4u: bb_0th2_060715E4(cpu, mem); return 3u;
        case 0x060715EAu: bb_0th2_060715EA(cpu, mem); return 3u;
        case 0x060715F0u: bb_0th2_060715F0(cpu, mem); return 2u;
        case 0x060715F4u: bb_0th2_060715F4(cpu, mem); return 15u;
        case 0x06071612u: bb_0th2_06071612(cpu, mem); return 4u;
        case 0x0607161Au: bb_0th2_0607161A(cpu, mem); return 3u;
        case 0x06071620u: bb_0th2_06071620(cpu, mem); return 3u;
        case 0x06071658u: bb_0th2_06071658(cpu, mem); return 4u;
        case 0x06071660u: bb_0th2_06071660(cpu, mem); return 3u;
        case 0x06071666u: bb_0th2_06071666(cpu, mem); return 1u;
        case 0x06071668u: bb_0th2_06071668(cpu, mem); return 3u;
        case 0x0607166Eu: bb_0th2_0607166E(cpu, mem); return 5u;
        case 0x06071678u: bb_0th2_06071678(cpu, mem); return 9u;
        case 0x0607168Au: bb_0th2_0607168A(cpu, mem); return 4u;
        case 0x06071692u: bb_0th2_06071692(cpu, mem); return 3u;
        case 0x06071698u: bb_0th2_06071698(cpu, mem); return 3u;
        case 0x0607169Eu: bb_0th2_0607169E(cpu, mem); return 4u;
        case 0x060716A6u: bb_0th2_060716A6(cpu, mem); return 3u;
        case 0x060716ACu: bb_0th2_060716AC(cpu, mem); return 1u;
        case 0x060716AEu: bb_0th2_060716AE(cpu, mem); return 3u;
        case 0x060716B4u: bb_0th2_060716B4(cpu, mem); return 5u;
        case 0x060716BEu: bb_0th2_060716BE(cpu, mem); return 3u;
        case 0x060716C4u: bb_0th2_060716C4(cpu, mem); return 4u;
        case 0x060716CCu: bb_0th2_060716CC(cpu, mem); return 3u;
        case 0x060716D2u: bb_0th2_060716D2(cpu, mem); return 3u;
        case 0x060716D8u: bb_0th2_060716D8(cpu, mem); return 4u;
        case 0x060716E0u: bb_0th2_060716E0(cpu, mem); return 3u;
        case 0x060716E6u: bb_0th2_060716E6(cpu, mem); return 1u;
        case 0x060716E8u: bb_0th2_060716E8(cpu, mem); return 3u;
        case 0x060716EEu: bb_0th2_060716EE(cpu, mem); return 5u;
        case 0x060716F8u: bb_0th2_060716F8(cpu, mem); return 5u;
        case 0x06071702u: bb_0th2_06071702(cpu, mem); return 4u;
        case 0x0607170Au: bb_0th2_0607170A(cpu, mem); return 3u;
        case 0x06071734u: bb_0th2_06071734(cpu, mem); return 3u;
        case 0x0607173Au: bb_0th2_0607173A(cpu, mem); return 4u;
        case 0x06071742u: bb_0th2_06071742(cpu, mem); return 3u;
        case 0x06071748u: bb_0th2_06071748(cpu, mem); return 1u;
        case 0x0607174Au: bb_0th2_0607174A(cpu, mem); return 3u;
        case 0x06071750u: bb_0th2_06071750(cpu, mem); return 5u;
        case 0x0607175Au: bb_0th2_0607175A(cpu, mem); return 3u;
        case 0x06071760u: bb_0th2_06071760(cpu, mem); return 4u;
        case 0x06071768u: bb_0th2_06071768(cpu, mem); return 3u;
        case 0x0607176Eu: bb_0th2_0607176E(cpu, mem); return 3u;
        case 0x06071774u: bb_0th2_06071774(cpu, mem); return 4u;
        case 0x0607177Cu: bb_0th2_0607177C(cpu, mem); return 3u;
        case 0x06071782u: bb_0th2_06071782(cpu, mem); return 1u;
        case 0x06071784u: bb_0th2_06071784(cpu, mem); return 3u;
        case 0x0607178Au: bb_0th2_0607178A(cpu, mem); return 5u;
        case 0x06071794u: bb_0th2_06071794(cpu, mem); return 4u;
        case 0x0607179Cu: bb_0th2_0607179C(cpu, mem); return 4u;
        case 0x060717A4u: bb_0th2_060717A4(cpu, mem); return 3u;
        case 0x060717AAu: bb_0th2_060717AA(cpu, mem); return 3u;
        case 0x060717B0u: bb_0th2_060717B0(cpu, mem); return 4u;
        case 0x060717B8u: bb_0th2_060717B8(cpu, mem); return 3u;
        case 0x060717BEu: bb_0th2_060717BE(cpu, mem); return 1u;
        case 0x060717C0u: bb_0th2_060717C0(cpu, mem); return 3u;
        case 0x060717C6u: bb_0th2_060717C6(cpu, mem); return 4u;
        case 0x060717CEu: bb_0th2_060717CE(cpu, mem); return 3u;
        case 0x060717F8u: bb_0th2_060717F8(cpu, mem); return 2u;
        case 0x060717FCu: bb_0th2_060717FC(cpu, mem); return 15u;
        case 0x0607181Au: bb_0th2_0607181A(cpu, mem); return 8u;
        case 0x0607182Au: bb_0th2_0607182A(cpu, mem); return 5u;
        case 0x06071834u: bb_0th2_06071834(cpu, mem); return 8u;
        case 0x06071844u: bb_0th2_06071844(cpu, mem); return 5u;
        case 0x0607184Eu: bb_0th2_0607184E(cpu, mem); return 3u;
        case 0x06071854u: bb_0th2_06071854(cpu, mem); return 2u;
        case 0x06071858u: bb_0th2_06071858(cpu, mem); return 2u;
        case 0x0607185Cu: bb_0th2_0607185C(cpu, mem); return 2u;
        case 0x06071860u: bb_0th2_06071860(cpu, mem); return 2u;
        case 0x06071864u: bb_0th2_06071864(cpu, mem); return 2u;
        case 0x06071868u: bb_0th2_06071868(cpu, mem); return 2u;
        case 0x0607186Cu: bb_0th2_0607186C(cpu, mem); return 2u;
        case 0x06071870u: bb_0th2_06071870(cpu, mem); return 2u;
        case 0x06071874u: bb_0th2_06071874(cpu, mem); return 2u;
        case 0x06071878u: bb_0th2_06071878(cpu, mem); return 2u;
        case 0x0607187Cu: bb_0th2_0607187C(cpu, mem); return 2u;
        case 0x06071880u: bb_0th2_06071880(cpu, mem); return 2u;
        case 0x06071884u: bb_0th2_06071884(cpu, mem); return 2u;
        case 0x06071888u: bb_0th2_06071888(cpu, mem); return 2u;
        case 0x0607188Cu: bb_0th2_0607188C(cpu, mem); return 9u;
        case 0x06071A7Cu: bb_0th2_06071A7C(cpu, mem); return 7u;
        case 0x06071A8Au: bb_0th2_06071A8A(cpu, mem); return 2u;
        case 0x06071A8Eu: bb_0th2_06071A8E(cpu, mem); return 4u;
        case 0x06071A96u: bb_0th2_06071A96(cpu, mem); return 4u;
        case 0x06071A9Eu: bb_0th2_06071A9E(cpu, mem); return 4u;
        case 0x06071AA6u: bb_0th2_06071AA6(cpu, mem); return 4u;
        case 0x06071AAEu: bb_0th2_06071AAE(cpu, mem); return 2u;
        case 0x06071AB2u: bb_0th2_06071AB2(cpu, mem); return 2u;
        case 0x06071AB6u: bb_0th2_06071AB6(cpu, mem); return 1u;
        case 0x06071AB8u: bb_0th2_06071AB8(cpu, mem); return 6u;
        case 0x06071AC4u: bb_0th2_06071AC4(cpu, mem); return 4u;
        case 0x06071ACCu: bb_0th2_06071ACC(cpu, mem); return 4u;
        case 0x06071AD4u: bb_0th2_06071AD4(cpu, mem); return 2u;
        case 0x06071AD8u: bb_0th2_06071AD8(cpu, mem); return 6u;
        case 0x060734B8u: bb_0th2_060734B8(cpu, mem); return 6u;
        case 0x060734C4u: bb_0th2_060734C4(cpu, mem); return 2u;
        case 0x060734C8u: bb_0th2_060734C8(cpu, mem); return 2u;
        case 0x060734CCu: bb_0th2_060734CC(cpu, mem); return 5u;
        case 0x060734D6u: bb_0th2_060734D6(cpu, mem); return 1u;
        case 0x060734D8u: bb_0th2_060734D8(cpu, mem); return 5u;
        case 0x060734E2u: bb_0th2_060734E2(cpu, mem); return 1u;
        case 0x060734E4u: bb_0th2_060734E4(cpu, mem); return 5u;
        case 0x060734EEu: bb_0th2_060734EE(cpu, mem); return 1u;
        case 0x060734F0u: bb_0th2_060734F0(cpu, mem); return 3u;
        case 0x060734F6u: bb_0th2_060734F6(cpu, mem); return 6u;
        case 0x06073502u: bb_0th2_06073502(cpu, mem); return 2u;
        case 0x06073506u: bb_0th2_06073506(cpu, mem); return 4u;
        case 0x0607350Eu: bb_0th2_0607350E(cpu, mem); return 2u;
        case 0x06073512u: bb_0th2_06073512(cpu, mem); return 4u;
        case 0x0607351Au: bb_0th2_0607351A(cpu, mem); return 2u;
        case 0x0607351Eu: bb_0th2_0607351E(cpu, mem); return 2u;
        case 0x06073522u: bb_0th2_06073522(cpu, mem); return 6u;
        case 0x06073550u: bb_0th2_06073550(cpu, mem); return 4u;
        case 0x06073558u: bb_0th2_06073558(cpu, mem); return 2u;
        case 0x0607355Cu: bb_0th2_0607355C(cpu, mem); return 3u;
        case 0x06073562u: bb_0th2_06073562(cpu, mem); return 8u;
        case 0x06073572u: bb_0th2_06073572(cpu, mem); return 3u;
        case 0x06073578u: bb_0th2_06073578(cpu, mem); return 3u;
        case 0x0607358Cu: bb_0th2_0607358C(cpu, mem); return 2u;
        case 0x06073590u: bb_0th2_06073590(cpu, mem); return 3u;
        case 0x06073596u: bb_0th2_06073596(cpu, mem); return 3u;
        case 0x060735CAu: bb_0th2_060735CA(cpu, mem); return 2u;
        case 0x060738D0u: bb_0th2_060738D0(cpu, mem); return 4u;
        case 0x060738D8u: bb_0th2_060738D8(cpu, mem); return 2u;
        case 0x060738DCu: bb_0th2_060738DC(cpu, mem); return 7u;
        case 0x060738F4u: bb_0th2_060738F4(cpu, mem); return 3u;
        case 0x06073908u: bb_0th2_06073908(cpu, mem); return 2u;
        case 0x06073E14u: bb_0th2_06073E14(cpu, mem); return 1u;
        case 0x06073E16u: bb_0th2_06073E16(cpu, mem); return 1u;
        case 0x06073E18u: bb_0th2_06073E18(cpu, mem); return 1u;
        case 0x06073E1Au: bb_0th2_06073E1A(cpu, mem); return 1u;
        case 0x06073E1Cu: bb_0th2_06073E1C(cpu, mem); return 1u;
        case 0x06073E1Eu: bb_0th2_06073E1E(cpu, mem); return 1u;
        case 0x06073E20u: bb_0th2_06073E20(cpu, mem); return 1u;
        case 0x06073E22u: bb_0th2_06073E22(cpu, mem); return 1u;
        case 0x06073E24u: bb_0th2_06073E24(cpu, mem); return 1u;
        case 0x06073E26u: bb_0th2_06073E26(cpu, mem); return 1u;
        case 0x06073E28u: bb_0th2_06073E28(cpu, mem); return 1u;
        case 0x06073E2Au: bb_0th2_06073E2A(cpu, mem); return 1u;
        case 0x06073E2Cu: bb_0th2_06073E2C(cpu, mem); return 1u;
        case 0x06073E2Eu: bb_0th2_06073E2E(cpu, mem); return 1u;
        case 0x06073E30u: bb_0th2_06073E30(cpu, mem); return 1u;
        case 0x06073E32u: bb_0th2_06073E32(cpu, mem); return 1u;
        case 0x06073E34u: bb_0th2_06073E34(cpu, mem); return 1u;
        case 0x06073E36u: bb_0th2_06073E36(cpu, mem); return 1u;
        case 0x06073E38u: bb_0th2_06073E38(cpu, mem); return 1u;
        case 0x06073E3Au: bb_0th2_06073E3A(cpu, mem); return 1u;
        case 0x06073E3Cu: bb_0th2_06073E3C(cpu, mem); return 1u;
        case 0x06073E3Eu: bb_0th2_06073E3E(cpu, mem); return 1u;
        case 0x06073E40u: bb_0th2_06073E40(cpu, mem); return 1u;
        case 0x06073E42u: bb_0th2_06073E42(cpu, mem); return 1u;
        case 0x06073E44u: bb_0th2_06073E44(cpu, mem); return 1u;
        case 0x06073E46u: bb_0th2_06073E46(cpu, mem); return 1u;
        case 0x06073E48u: bb_0th2_06073E48(cpu, mem); return 1u;
        case 0x06073E4Au: bb_0th2_06073E4A(cpu, mem); return 1u;
        case 0x06073E4Cu: bb_0th2_06073E4C(cpu, mem); return 1u;
        case 0x06073E4Eu: bb_0th2_06073E4E(cpu, mem); return 1u;
        case 0x06073E50u: bb_0th2_06073E50(cpu, mem); return 1u;
        case 0x06073E52u: bb_0th2_06073E52(cpu, mem); return 1u;
        case 0x06073E54u: bb_0th2_06073E54(cpu, mem); return 7u;
        case 0x06073E62u: bb_0th2_06073E62(cpu, mem); return 1u;
        case 0x06073E64u: bb_0th2_06073E64(cpu, mem); return 1u;
        case 0x06073E66u: bb_0th2_06073E66(cpu, mem); return 1u;
        case 0x06073E68u: bb_0th2_06073E68(cpu, mem); return 1u;
        case 0x06073E6Au: bb_0th2_06073E6A(cpu, mem); return 1u;
        case 0x06073E6Cu: bb_0th2_06073E6C(cpu, mem); return 1u;
        case 0x06073E6Eu: bb_0th2_06073E6E(cpu, mem); return 1u;
        case 0x06073E70u: bb_0th2_06073E70(cpu, mem); return 1u;
        case 0x06073E72u: bb_0th2_06073E72(cpu, mem); return 1u;
        case 0x06073E74u: bb_0th2_06073E74(cpu, mem); return 1u;
        case 0x06073E76u: bb_0th2_06073E76(cpu, mem); return 7u;
        case 0x06073EA4u: bb_0th2_06073EA4(cpu, mem); return 1u;
        case 0x06073EA6u: bb_0th2_06073EA6(cpu, mem); return 1u;
        case 0x06073EA8u: bb_0th2_06073EA8(cpu, mem); return 1u;
        case 0x06073EAAu: bb_0th2_06073EAA(cpu, mem); return 1u;
        case 0x06073EACu: bb_0th2_06073EAC(cpu, mem); return 1u;
        case 0x06073EAEu: bb_0th2_06073EAE(cpu, mem); return 1u;
        case 0x06073EB0u: bb_0th2_06073EB0(cpu, mem); return 1u;
        case 0x06073EB2u: bb_0th2_06073EB2(cpu, mem); return 1u;
        case 0x06073EB4u: bb_0th2_06073EB4(cpu, mem); return 1u;
        case 0x06073EB6u: bb_0th2_06073EB6(cpu, mem); return 1u;
        case 0x06073EB8u: bb_0th2_06073EB8(cpu, mem); return 1u;
        case 0x06073EBAu: bb_0th2_06073EBA(cpu, mem); return 1u;
        case 0x06073EBCu: bb_0th2_06073EBC(cpu, mem); return 1u;
        case 0x06073EBEu: bb_0th2_06073EBE(cpu, mem); return 2u;
        case 0x06073EC0u: bb_0th2_06073EC0(cpu, mem); return 1u;
        case 0x06073EC2u: bb_0th2_06073EC2(cpu, mem); return 1u;
        case 0x06073EC4u: bb_0th2_06073EC4(cpu, mem); return 1u;
        case 0x06073EC6u: bb_0th2_06073EC6(cpu, mem); return 1u;
        case 0x06073EC8u: bb_0th2_06073EC8(cpu, mem); return 1u;
        case 0x06073ECAu: bb_0th2_06073ECA(cpu, mem); return 1u;
        case 0x06073ECCu: bb_0th2_06073ECC(cpu, mem); return 1u;
        case 0x06073ECEu: bb_0th2_06073ECE(cpu, mem); return 1u;
        case 0x06073ED0u: bb_0th2_06073ED0(cpu, mem); return 1u;
        case 0x06073ED2u: bb_0th2_06073ED2(cpu, mem); return 1u;
        case 0x06073ED4u: bb_0th2_06073ED4(cpu, mem); return 1u;
        case 0x06073ED6u: bb_0th2_06073ED6(cpu, mem); return 1u;
        case 0x06073ED8u: bb_0th2_06073ED8(cpu, mem); return 1u;
        case 0x06073EDAu: bb_0th2_06073EDA(cpu, mem); return 1u;
        case 0x06073EDCu: bb_0th2_06073EDC(cpu, mem); return 1u;
        case 0x06073EDEu: bb_0th2_06073EDE(cpu, mem); return 1u;
        case 0x06073EE0u: bb_0th2_06073EE0(cpu, mem); return 1u;
        case 0x06073EE2u: bb_0th2_06073EE2(cpu, mem); return 3u;
        case 0x06073EE8u: bb_0th2_06073EE8(cpu, mem); return 7u;
        case 0x06073EF6u: bb_0th2_06073EF6(cpu, mem); return 1u;
        case 0x06073EF8u: bb_0th2_06073EF8(cpu, mem); return 11u;
        case 0x06073F0Eu: bb_0th2_06073F0E(cpu, mem); return 4u;
        case 0x06073F16u: bb_0th2_06073F16(cpu, mem); return 7u;
        case 0x06073F24u: bb_0th2_06073F24(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
