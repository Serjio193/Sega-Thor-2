// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06014AF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06014B04u);
    state.pc = 0x06014AF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] <<= 2;
    state.pc = 0x06014AF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06014B00u))));
    state.pc = 0x06014AF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06014AFCu))));
    state.pc = 0x06014AF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[3];
    state.pc = 0x06014B2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014AFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[3];
    state.pc = 0x06014AFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x06014B1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06014C34u);
    mem.write32(state.r[3], state.r[4]);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-1));
    state.r[2] = state.r[3];
    mem.write32(state.r[2], state.r[4]);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-1));
    state.set_t(static_cast<int32_t>(state.r[4]) > 0);
    state.pc = state.get_t() ? 0x06014B1Eu : 0x06014B2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6]))));
    state.pc = 0x06014B30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[5]) == 0);
    state.pc = 0x06014B32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014B1Cu : 0x06014B34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x06014C38u);
    state.pc = 0x06014B36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 26;
    state.pc = 0x06014B38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06014C3Cu);
    state.pc = 0x06014B3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[12], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06014B3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[6]);
    state.pc = 0x06014B3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[14]);
    state.pc = 0x06014B40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06014C40u);
    state.pc = 0x06014B42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06014C44u);
    state.pc = 0x06014B44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x06014B48u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[3]);
    state.pc = 0x06014B48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06014C48u);
    state.pc = 0x06014B4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 99;
    state.pc = 0x06014B4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06014C4Cu);
    state.pc = 0x06014B4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 0;
    state.pc = 0x06014B50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[12], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06014B52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 1;
    state.pc = 0x06014B54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[14]);
    state.pc = 0x06014B56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x06014B58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[5] &= state.r[3];
    state.pr = 0x06014B5Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] &= state.r[3];
    state.pc = 0x06014B5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06014C50u);
    state.pc = 0x06014B5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (4));
    state.pc = 0x06014B60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[1]);
    state.pc = 0x06014B62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06014B64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x06014B66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06014B9Au : 0x06014B68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06014C54u);
    state.pc = 0x06014B6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 27;
    state.pc = 0x06014B6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06014C40u);
    state.pc = 0x06014B6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[12], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06014B70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[6]);
    state.pc = 0x06014B72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[14]);
    state.pc = 0x06014B74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06014C44u);
    state.pc = 0x06014B76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x06014B7Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[3]);
    state.pc = 0x06014B7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 99;
    state.pc = 0x06014B7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06014C48u);
    state.pc = 0x06014B7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 0;
    state.pc = 0x06014B80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06014C4Cu);
    state.pc = 0x06014B82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[7];
    state.pc = 0x06014B84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[12], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06014B86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[14]);
    state.pc = 0x06014B88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x06014B8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[5] &= state.r[3];
    state.pr = 0x06014B8Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] &= state.r[3];
    state.pc = 0x06014B8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 1;
    state.pc = 0x06014B90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06014C58u);
    state.pc = 0x06014B92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06014B94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06014C50u);
    state.pc = 0x06014B96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[3]);
    state.pc = 0x06014B98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06014B9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x06014C5Cu);
    state.pc = 0x06014B9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06014BB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014B9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06014BA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x06014BA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06014C34u);
    mem.write32(state.r[2], state.r[4]);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-1));
    state.r[3] = state.r[2];
    mem.write32(state.r[3], state.r[4]);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-1));
    state.set_t(static_cast<int32_t>(state.r[4]) > 0);
    state.pc = state.get_t() ? 0x06014BA2u : 0x06014BB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    state.pc = 0x06014BB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 2;
    state.pr = 0x06014BB8u;
    state.pc = 0x06014A34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 2;
    state.pc = 0x06014BB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06014BBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06014BA0u : 0x06014BBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[11] & state.r[11]) == 0);
    state.pc = 0x06014BBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014BCEu : 0x06014BC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x06014BC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06014BC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06014BC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06014BC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06014BCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06014BDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06014BCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x06014BD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06014BD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06014BD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06014BD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06014BD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06014BDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014BDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[3] = 5;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[4] = 0;
    state.r[14] = mem.read32(0x06014C60u);
    state.r[0] = state.r[4];
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06014C30u))));
    state.r[6] = state.r[14];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[5] = state.r[14];
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[3]));
    state.r[3] = 1;
    mem.write8(state.r[5] + 2, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 127;
    mem.write8(state.r[5] + 3, static_cast<uint8_t>(state.r[0]));
    state.r[0] = state.r[4];
    mem.write8(state.r[5] + 4, static_cast<uint8_t>(state.r[0]));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (16));
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[3]));
    mem.write8(state.r[5] + 2, static_cast<uint8_t>(state.r[0]));
    mem.write8(state.r[5] + 3, static_cast<uint8_t>(state.r[0]));
    mem.write8(state.r[5] + 4, static_cast<uint8_t>(state.r[0]));
    mem.write8(state.r[5] + 5, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06014C1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014C0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x06014C0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014C0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06014C34u);
    mem.write32(state.r[2], state.r[4]);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-1));
    state.r[3] = state.r[2];
    mem.write32(state.r[3], state.r[4]);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-1));
    state.set_t(static_cast<int32_t>(state.r[4]) > 0);
    state.pc = state.get_t() ? 0x06014C0Eu : 0x06014C1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014C1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    state.r[4] = 2;
    state.pr = 0x06014C24u;
    state.pc = 0x06014A34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014C24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x06014C0Cu : 0x06014C28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014C28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
void bb_0th2_06014D08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06014D0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x06014D0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06014D0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06014D10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x06014D12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x06014D14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x06014D16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x06014D18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06014D1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-40));
    state.pc = 0x06014D1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(0x06014D48u);
    state.pc = 0x06014D1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(0x06014D4Cu);
    state.pc = 0x06014D20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x06014D44u);
    state.pc = 0x06014D22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[13] = 0;
    state.pc = branch_taken ? 0x06014D2Au : 0x06014D26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06014F26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[10];
    state.pc = 0x06014D2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06014D2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[10];
    state.pc = 0x06014D30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = 1;
    state.pc = 0x06014D32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[10];
    state.pc = 0x06014E42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x06014D52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06014D54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[10];
    state.pc = 0x06014D56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06014D58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06014D5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06014D82u : 0x06014D5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 2))));
    state.pc = 0x06014D5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 5;
    state.pc = 0x06014D60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06014D62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.pc = 0x06014D64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06014D66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 2))));
    state.pc = 0x06014D68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06014D6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x06014D6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014D82u : 0x06014D6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[15];
    state.pc = 0x06014D70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06014EA4u);
    state.pc = 0x06014D72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (36));
    state.pc = 0x06014D74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[5] = state.r[9];
    state.pr = 0x06014D78u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x06014D7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x06014D7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06014D7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014D82u : 0x06014D80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[11], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06014D82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) + (4));
    state.pc = 0x06014D84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06014D86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(state.r[9]) + (1));
    state.pc = 0x06014D88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x06014D8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x06014D8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06014D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[10];
    state.pc = 0x06014D90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06014D92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x06014D94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (4));
    state.pc = branch_taken ? 0x06014DBEu : 0x06014D98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 2))));
    state.pc = 0x06014D9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 5;
    state.pc = 0x06014D9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06014D9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014D9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.pc = 0x06014DA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06014DA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 2))));
    state.pc = 0x06014DA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06014DA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x06014DA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014DBEu : 0x06014DAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[15];
    state.pc = 0x06014DACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06014EA4u);
    state.pc = 0x06014DAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (36));
    state.pc = 0x06014DB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[5] = state.r[9];
    state.pr = 0x06014DB4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x06014DB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x06014DB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06014DBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014DBEu : 0x06014DBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[11], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06014DBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) + (4));
    state.pc = 0x06014DC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06014DC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(state.r[9]) + (1));
    state.pc = 0x06014DC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x06014DC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x06014DC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06014DCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[10];
    state.pc = 0x06014DCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06014DCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x06014DD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (4));
    state.pc = branch_taken ? 0x06014DFAu : 0x06014DD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 2))));
    state.pc = 0x06014DD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 5;
    state.pc = 0x06014DD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06014DDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.pc = 0x06014DDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06014DDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 2))));
    state.pc = 0x06014DE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06014DE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x06014DE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014DFAu : 0x06014DE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[15];
    state.pc = 0x06014DE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06014EA4u);
    state.pc = 0x06014DEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (36));
    state.pc = 0x06014DECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[5] = state.r[9];
    state.pr = 0x06014DF0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x06014DF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x06014DF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06014DF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014DFAu : 0x06014DF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[11], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06014DFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) + (4));
    state.pc = 0x06014DFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06014DFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014DFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(state.r[9]) + (1));
    state.pc = 0x06014E00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x06014E02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x06014E04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06014E06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[10];
    state.pc = 0x06014E08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06014E0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x06014E0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (4));
    state.pc = branch_taken ? 0x06014E36u : 0x06014E10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 2))));
    state.pc = 0x06014E12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 5;
    state.pc = 0x06014E14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06014E16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.pc = 0x06014E18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06014E1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 2))));
    state.pc = 0x06014E1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06014E1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x06014E20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014E36u : 0x06014E22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[15];
    state.pc = 0x06014E24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06014EA4u);
    state.pc = 0x06014E26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (36));
    state.pc = 0x06014E28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[5] = state.r[9];
    state.pr = 0x06014E2Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x06014E2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x06014E30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06014E32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014E36u : 0x06014E34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[11], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06014E36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) + (4));
    state.pc = 0x06014E38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06014E3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(state.r[9]) + (1));
    state.pc = 0x06014E3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x06014E3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (4));
    state.pc = 0x06014E40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x06014E42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 3;
    state.pc = 0x06014E44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x06014E46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x06014E48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014D50u : 0x06014E4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 7;
    state.pc = 0x06014E4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15]);
    state.pc = 0x06014E4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x06014E50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06014E96u : 0x06014E52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06014E54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06014E56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[10];
    state.pc = 0x06014E58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06014E5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x06014E5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06014E84u : 0x06014E5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06014E60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 2))));
    state.pc = 0x06014E62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 5;
    state.pc = 0x06014E64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.pc = 0x06014E66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06014E68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 2))));
    state.pc = 0x06014E6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06014E6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x06014E6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014E84u : 0x06014E70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06014EA4u);
    state.pc = 0x06014E72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[15];
    state.pc = 0x06014E74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (36));
    state.pc = 0x06014E76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    state.r[5] = state.r[9];
    state.pr = 0x06014E7Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x06014E7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x06014E7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06014E80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014E84u : 0x06014E82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[11], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06014E84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06014E86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) + (4));
    state.pc = 0x06014E88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x06014E8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(state.r[9]) + (1));
    state.pc = 0x06014E8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x06014E8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 7;
    state.pc = 0x06014E90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x06014E92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (4));
    state.pc = branch_taken ? 0x06014E52u : 0x06014E96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x06014E98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06014E9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06014F26u : 0x06014E9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[8];
    state.pc = 0x06014E9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014E9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[8];
    state.pc = 0x06014EA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06014F84u))));
    state.pc = 0x06014EAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[8];
    state.pc = 0x06014EACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[6]);
    state.pc = 0x06014EAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    // nop
    state.pc = branch_taken ? 0x06014F26u : 0x06014EB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x06014EB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06014EB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06014ECAu : 0x06014EB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.pc = 0x06014EBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x06014EBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06014EBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[3])));
    state.pc = 0x06014EC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06014EC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014ECAu : 0x06014EC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x06014EC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    state.pc = 0x06014EC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[12], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06014ECAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014ECA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (6));
    state.pc = 0x06014ECCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014ECC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x06014ECEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014ECE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06014ED0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014ED0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (6));
    state.pc = branch_taken ? 0x06014EE6u : 0x06014ED4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014ED4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.pc = 0x06014ED6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014ED6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x06014ED8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014ED8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06014EDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[3])));
    state.pc = 0x06014EDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06014EDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06014EE6u : 0x06014EE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06014EE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x06014EE2u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s24(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06014AF0u: bb_0th2_06014AF0(cpu, mem); return 1u;
        case 0x06014AF2u: bb_0th2_06014AF2(cpu, mem); return 1u;
        case 0x06014AF4u: bb_0th2_06014AF4(cpu, mem); return 1u;
        case 0x06014AF6u: bb_0th2_06014AF6(cpu, mem); return 1u;
        case 0x06014AF8u: bb_0th2_06014AF8(cpu, mem); return 2u;
        case 0x06014AFAu: bb_0th2_06014AFA(cpu, mem); return 1u;
        case 0x06014B1Cu: bb_0th2_06014B1C(cpu, mem); return 1u;
        case 0x06014B1Eu: bb_0th2_06014B1E(cpu, mem); return 8u;
        case 0x06014B2Eu: bb_0th2_06014B2E(cpu, mem); return 1u;
        case 0x06014B30u: bb_0th2_06014B30(cpu, mem); return 1u;
        case 0x06014B32u: bb_0th2_06014B32(cpu, mem); return 1u;
        case 0x06014B34u: bb_0th2_06014B34(cpu, mem); return 1u;
        case 0x06014B36u: bb_0th2_06014B36(cpu, mem); return 1u;
        case 0x06014B38u: bb_0th2_06014B38(cpu, mem); return 1u;
        case 0x06014B3Au: bb_0th2_06014B3A(cpu, mem); return 1u;
        case 0x06014B3Cu: bb_0th2_06014B3C(cpu, mem); return 1u;
        case 0x06014B3Eu: bb_0th2_06014B3E(cpu, mem); return 1u;
        case 0x06014B40u: bb_0th2_06014B40(cpu, mem); return 1u;
        case 0x06014B42u: bb_0th2_06014B42(cpu, mem); return 1u;
        case 0x06014B44u: bb_0th2_06014B44(cpu, mem); return 2u;
        case 0x06014B46u: bb_0th2_06014B46(cpu, mem); return 1u;
        case 0x06014B48u: bb_0th2_06014B48(cpu, mem); return 1u;
        case 0x06014B4Au: bb_0th2_06014B4A(cpu, mem); return 1u;
        case 0x06014B4Cu: bb_0th2_06014B4C(cpu, mem); return 1u;
        case 0x06014B4Eu: bb_0th2_06014B4E(cpu, mem); return 1u;
        case 0x06014B50u: bb_0th2_06014B50(cpu, mem); return 1u;
        case 0x06014B52u: bb_0th2_06014B52(cpu, mem); return 1u;
        case 0x06014B54u: bb_0th2_06014B54(cpu, mem); return 1u;
        case 0x06014B56u: bb_0th2_06014B56(cpu, mem); return 1u;
        case 0x06014B58u: bb_0th2_06014B58(cpu, mem); return 2u;
        case 0x06014B5Au: bb_0th2_06014B5A(cpu, mem); return 1u;
        case 0x06014B5Cu: bb_0th2_06014B5C(cpu, mem); return 1u;
        case 0x06014B5Eu: bb_0th2_06014B5E(cpu, mem); return 1u;
        case 0x06014B60u: bb_0th2_06014B60(cpu, mem); return 1u;
        case 0x06014B62u: bb_0th2_06014B62(cpu, mem); return 1u;
        case 0x06014B64u: bb_0th2_06014B64(cpu, mem); return 1u;
        case 0x06014B66u: bb_0th2_06014B66(cpu, mem); return 1u;
        case 0x06014B68u: bb_0th2_06014B68(cpu, mem); return 1u;
        case 0x06014B6Au: bb_0th2_06014B6A(cpu, mem); return 1u;
        case 0x06014B6Cu: bb_0th2_06014B6C(cpu, mem); return 1u;
        case 0x06014B6Eu: bb_0th2_06014B6E(cpu, mem); return 1u;
        case 0x06014B70u: bb_0th2_06014B70(cpu, mem); return 1u;
        case 0x06014B72u: bb_0th2_06014B72(cpu, mem); return 1u;
        case 0x06014B74u: bb_0th2_06014B74(cpu, mem); return 1u;
        case 0x06014B76u: bb_0th2_06014B76(cpu, mem); return 2u;
        case 0x06014B78u: bb_0th2_06014B78(cpu, mem); return 1u;
        case 0x06014B7Au: bb_0th2_06014B7A(cpu, mem); return 1u;
        case 0x06014B7Cu: bb_0th2_06014B7C(cpu, mem); return 1u;
        case 0x06014B7Eu: bb_0th2_06014B7E(cpu, mem); return 1u;
        case 0x06014B80u: bb_0th2_06014B80(cpu, mem); return 1u;
        case 0x06014B82u: bb_0th2_06014B82(cpu, mem); return 1u;
        case 0x06014B84u: bb_0th2_06014B84(cpu, mem); return 1u;
        case 0x06014B86u: bb_0th2_06014B86(cpu, mem); return 1u;
        case 0x06014B88u: bb_0th2_06014B88(cpu, mem); return 1u;
        case 0x06014B8Au: bb_0th2_06014B8A(cpu, mem); return 2u;
        case 0x06014B8Cu: bb_0th2_06014B8C(cpu, mem); return 1u;
        case 0x06014B8Eu: bb_0th2_06014B8E(cpu, mem); return 1u;
        case 0x06014B90u: bb_0th2_06014B90(cpu, mem); return 1u;
        case 0x06014B92u: bb_0th2_06014B92(cpu, mem); return 1u;
        case 0x06014B94u: bb_0th2_06014B94(cpu, mem); return 1u;
        case 0x06014B96u: bb_0th2_06014B96(cpu, mem); return 1u;
        case 0x06014B98u: bb_0th2_06014B98(cpu, mem); return 1u;
        case 0x06014B9Au: bb_0th2_06014B9A(cpu, mem); return 1u;
        case 0x06014B9Cu: bb_0th2_06014B9C(cpu, mem); return 2u;
        case 0x06014B9Eu: bb_0th2_06014B9E(cpu, mem); return 1u;
        case 0x06014BA0u: bb_0th2_06014BA0(cpu, mem); return 1u;
        case 0x06014BA2u: bb_0th2_06014BA2(cpu, mem); return 8u;
        case 0x06014BB2u: bb_0th2_06014BB2(cpu, mem); return 1u;
        case 0x06014BB4u: bb_0th2_06014BB4(cpu, mem); return 2u;
        case 0x06014BB6u: bb_0th2_06014BB6(cpu, mem); return 1u;
        case 0x06014BB8u: bb_0th2_06014BB8(cpu, mem); return 1u;
        case 0x06014BBAu: bb_0th2_06014BBA(cpu, mem); return 1u;
        case 0x06014BBCu: bb_0th2_06014BBC(cpu, mem); return 1u;
        case 0x06014BBEu: bb_0th2_06014BBE(cpu, mem); return 1u;
        case 0x06014BC0u: bb_0th2_06014BC0(cpu, mem); return 1u;
        case 0x06014BC2u: bb_0th2_06014BC2(cpu, mem); return 1u;
        case 0x06014BC4u: bb_0th2_06014BC4(cpu, mem); return 1u;
        case 0x06014BC6u: bb_0th2_06014BC6(cpu, mem); return 1u;
        case 0x06014BC8u: bb_0th2_06014BC8(cpu, mem); return 1u;
        case 0x06014BCAu: bb_0th2_06014BCA(cpu, mem); return 2u;
        case 0x06014BCCu: bb_0th2_06014BCC(cpu, mem); return 1u;
        case 0x06014BCEu: bb_0th2_06014BCE(cpu, mem); return 1u;
        case 0x06014BD0u: bb_0th2_06014BD0(cpu, mem); return 1u;
        case 0x06014BD2u: bb_0th2_06014BD2(cpu, mem); return 1u;
        case 0x06014BD4u: bb_0th2_06014BD4(cpu, mem); return 1u;
        case 0x06014BD6u: bb_0th2_06014BD6(cpu, mem); return 1u;
        case 0x06014BD8u: bb_0th2_06014BD8(cpu, mem); return 2u;
        case 0x06014BDAu: bb_0th2_06014BDA(cpu, mem); return 1u;
        case 0x06014BDCu: bb_0th2_06014BDC(cpu, mem); return 24u;
        case 0x06014C0Cu: bb_0th2_06014C0C(cpu, mem); return 1u;
        case 0x06014C0Eu: bb_0th2_06014C0E(cpu, mem); return 8u;
        case 0x06014C1Eu: bb_0th2_06014C1E(cpu, mem); return 3u;
        case 0x06014C24u: bb_0th2_06014C24(cpu, mem); return 2u;
        case 0x06014C28u: bb_0th2_06014C28(cpu, mem); return 4u;
        case 0x06014D08u: bb_0th2_06014D08(cpu, mem); return 1u;
        case 0x06014D0Au: bb_0th2_06014D0A(cpu, mem); return 1u;
        case 0x06014D0Cu: bb_0th2_06014D0C(cpu, mem); return 1u;
        case 0x06014D0Eu: bb_0th2_06014D0E(cpu, mem); return 1u;
        case 0x06014D10u: bb_0th2_06014D10(cpu, mem); return 1u;
        case 0x06014D12u: bb_0th2_06014D12(cpu, mem); return 1u;
        case 0x06014D14u: bb_0th2_06014D14(cpu, mem); return 1u;
        case 0x06014D16u: bb_0th2_06014D16(cpu, mem); return 1u;
        case 0x06014D18u: bb_0th2_06014D18(cpu, mem); return 1u;
        case 0x06014D1Au: bb_0th2_06014D1A(cpu, mem); return 1u;
        case 0x06014D1Cu: bb_0th2_06014D1C(cpu, mem); return 1u;
        case 0x06014D1Eu: bb_0th2_06014D1E(cpu, mem); return 1u;
        case 0x06014D20u: bb_0th2_06014D20(cpu, mem); return 1u;
        case 0x06014D22u: bb_0th2_06014D22(cpu, mem); return 2u;
        case 0x06014D26u: bb_0th2_06014D26(cpu, mem); return 2u;
        case 0x06014D2Au: bb_0th2_06014D2A(cpu, mem); return 1u;
        case 0x06014D2Cu: bb_0th2_06014D2C(cpu, mem); return 1u;
        case 0x06014D2Eu: bb_0th2_06014D2E(cpu, mem); return 1u;
        case 0x06014D30u: bb_0th2_06014D30(cpu, mem); return 1u;
        case 0x06014D32u: bb_0th2_06014D32(cpu, mem); return 2u;
        case 0x06014D50u: bb_0th2_06014D50(cpu, mem); return 1u;
        case 0x06014D52u: bb_0th2_06014D52(cpu, mem); return 1u;
        case 0x06014D54u: bb_0th2_06014D54(cpu, mem); return 1u;
        case 0x06014D56u: bb_0th2_06014D56(cpu, mem); return 1u;
        case 0x06014D58u: bb_0th2_06014D58(cpu, mem); return 1u;
        case 0x06014D5Au: bb_0th2_06014D5A(cpu, mem); return 1u;
        case 0x06014D5Cu: bb_0th2_06014D5C(cpu, mem); return 1u;
        case 0x06014D5Eu: bb_0th2_06014D5E(cpu, mem); return 1u;
        case 0x06014D60u: bb_0th2_06014D60(cpu, mem); return 1u;
        case 0x06014D62u: bb_0th2_06014D62(cpu, mem); return 1u;
        case 0x06014D64u: bb_0th2_06014D64(cpu, mem); return 1u;
        case 0x06014D66u: bb_0th2_06014D66(cpu, mem); return 1u;
        case 0x06014D68u: bb_0th2_06014D68(cpu, mem); return 1u;
        case 0x06014D6Au: bb_0th2_06014D6A(cpu, mem); return 1u;
        case 0x06014D6Cu: bb_0th2_06014D6C(cpu, mem); return 1u;
        case 0x06014D6Eu: bb_0th2_06014D6E(cpu, mem); return 1u;
        case 0x06014D70u: bb_0th2_06014D70(cpu, mem); return 1u;
        case 0x06014D72u: bb_0th2_06014D72(cpu, mem); return 1u;
        case 0x06014D74u: bb_0th2_06014D74(cpu, mem); return 2u;
        case 0x06014D78u: bb_0th2_06014D78(cpu, mem); return 1u;
        case 0x06014D7Au: bb_0th2_06014D7A(cpu, mem); return 1u;
        case 0x06014D7Cu: bb_0th2_06014D7C(cpu, mem); return 1u;
        case 0x06014D7Eu: bb_0th2_06014D7E(cpu, mem); return 1u;
        case 0x06014D80u: bb_0th2_06014D80(cpu, mem); return 1u;
        case 0x06014D82u: bb_0th2_06014D82(cpu, mem); return 1u;
        case 0x06014D84u: bb_0th2_06014D84(cpu, mem); return 1u;
        case 0x06014D86u: bb_0th2_06014D86(cpu, mem); return 1u;
        case 0x06014D88u: bb_0th2_06014D88(cpu, mem); return 1u;
        case 0x06014D8Au: bb_0th2_06014D8A(cpu, mem); return 1u;
        case 0x06014D8Cu: bb_0th2_06014D8C(cpu, mem); return 1u;
        case 0x06014D8Eu: bb_0th2_06014D8E(cpu, mem); return 1u;
        case 0x06014D90u: bb_0th2_06014D90(cpu, mem); return 1u;
        case 0x06014D92u: bb_0th2_06014D92(cpu, mem); return 1u;
        case 0x06014D94u: bb_0th2_06014D94(cpu, mem); return 2u;
        case 0x06014D98u: bb_0th2_06014D98(cpu, mem); return 1u;
        case 0x06014D9Au: bb_0th2_06014D9A(cpu, mem); return 1u;
        case 0x06014D9Cu: bb_0th2_06014D9C(cpu, mem); return 1u;
        case 0x06014D9Eu: bb_0th2_06014D9E(cpu, mem); return 1u;
        case 0x06014DA0u: bb_0th2_06014DA0(cpu, mem); return 1u;
        case 0x06014DA2u: bb_0th2_06014DA2(cpu, mem); return 1u;
        case 0x06014DA4u: bb_0th2_06014DA4(cpu, mem); return 1u;
        case 0x06014DA6u: bb_0th2_06014DA6(cpu, mem); return 1u;
        case 0x06014DA8u: bb_0th2_06014DA8(cpu, mem); return 1u;
        case 0x06014DAAu: bb_0th2_06014DAA(cpu, mem); return 1u;
        case 0x06014DACu: bb_0th2_06014DAC(cpu, mem); return 1u;
        case 0x06014DAEu: bb_0th2_06014DAE(cpu, mem); return 1u;
        case 0x06014DB0u: bb_0th2_06014DB0(cpu, mem); return 2u;
        case 0x06014DB4u: bb_0th2_06014DB4(cpu, mem); return 1u;
        case 0x06014DB6u: bb_0th2_06014DB6(cpu, mem); return 1u;
        case 0x06014DB8u: bb_0th2_06014DB8(cpu, mem); return 1u;
        case 0x06014DBAu: bb_0th2_06014DBA(cpu, mem); return 1u;
        case 0x06014DBCu: bb_0th2_06014DBC(cpu, mem); return 1u;
        case 0x06014DBEu: bb_0th2_06014DBE(cpu, mem); return 1u;
        case 0x06014DC0u: bb_0th2_06014DC0(cpu, mem); return 1u;
        case 0x06014DC2u: bb_0th2_06014DC2(cpu, mem); return 1u;
        case 0x06014DC4u: bb_0th2_06014DC4(cpu, mem); return 1u;
        case 0x06014DC6u: bb_0th2_06014DC6(cpu, mem); return 1u;
        case 0x06014DC8u: bb_0th2_06014DC8(cpu, mem); return 1u;
        case 0x06014DCAu: bb_0th2_06014DCA(cpu, mem); return 1u;
        case 0x06014DCCu: bb_0th2_06014DCC(cpu, mem); return 1u;
        case 0x06014DCEu: bb_0th2_06014DCE(cpu, mem); return 1u;
        case 0x06014DD0u: bb_0th2_06014DD0(cpu, mem); return 2u;
        case 0x06014DD4u: bb_0th2_06014DD4(cpu, mem); return 1u;
        case 0x06014DD6u: bb_0th2_06014DD6(cpu, mem); return 1u;
        case 0x06014DD8u: bb_0th2_06014DD8(cpu, mem); return 1u;
        case 0x06014DDAu: bb_0th2_06014DDA(cpu, mem); return 1u;
        case 0x06014DDCu: bb_0th2_06014DDC(cpu, mem); return 1u;
        case 0x06014DDEu: bb_0th2_06014DDE(cpu, mem); return 1u;
        case 0x06014DE0u: bb_0th2_06014DE0(cpu, mem); return 1u;
        case 0x06014DE2u: bb_0th2_06014DE2(cpu, mem); return 1u;
        case 0x06014DE4u: bb_0th2_06014DE4(cpu, mem); return 1u;
        case 0x06014DE6u: bb_0th2_06014DE6(cpu, mem); return 1u;
        case 0x06014DE8u: bb_0th2_06014DE8(cpu, mem); return 1u;
        case 0x06014DEAu: bb_0th2_06014DEA(cpu, mem); return 1u;
        case 0x06014DECu: bb_0th2_06014DEC(cpu, mem); return 2u;
        case 0x06014DF0u: bb_0th2_06014DF0(cpu, mem); return 1u;
        case 0x06014DF2u: bb_0th2_06014DF2(cpu, mem); return 1u;
        case 0x06014DF4u: bb_0th2_06014DF4(cpu, mem); return 1u;
        case 0x06014DF6u: bb_0th2_06014DF6(cpu, mem); return 1u;
        case 0x06014DF8u: bb_0th2_06014DF8(cpu, mem); return 1u;
        case 0x06014DFAu: bb_0th2_06014DFA(cpu, mem); return 1u;
        case 0x06014DFCu: bb_0th2_06014DFC(cpu, mem); return 1u;
        case 0x06014DFEu: bb_0th2_06014DFE(cpu, mem); return 1u;
        case 0x06014E00u: bb_0th2_06014E00(cpu, mem); return 1u;
        case 0x06014E02u: bb_0th2_06014E02(cpu, mem); return 1u;
        case 0x06014E04u: bb_0th2_06014E04(cpu, mem); return 1u;
        case 0x06014E06u: bb_0th2_06014E06(cpu, mem); return 1u;
        case 0x06014E08u: bb_0th2_06014E08(cpu, mem); return 1u;
        case 0x06014E0Au: bb_0th2_06014E0A(cpu, mem); return 1u;
        case 0x06014E0Cu: bb_0th2_06014E0C(cpu, mem); return 2u;
        case 0x06014E10u: bb_0th2_06014E10(cpu, mem); return 1u;
        case 0x06014E12u: bb_0th2_06014E12(cpu, mem); return 1u;
        case 0x06014E14u: bb_0th2_06014E14(cpu, mem); return 1u;
        case 0x06014E16u: bb_0th2_06014E16(cpu, mem); return 1u;
        case 0x06014E18u: bb_0th2_06014E18(cpu, mem); return 1u;
        case 0x06014E1Au: bb_0th2_06014E1A(cpu, mem); return 1u;
        case 0x06014E1Cu: bb_0th2_06014E1C(cpu, mem); return 1u;
        case 0x06014E1Eu: bb_0th2_06014E1E(cpu, mem); return 1u;
        case 0x06014E20u: bb_0th2_06014E20(cpu, mem); return 1u;
        case 0x06014E22u: bb_0th2_06014E22(cpu, mem); return 1u;
        case 0x06014E24u: bb_0th2_06014E24(cpu, mem); return 1u;
        case 0x06014E26u: bb_0th2_06014E26(cpu, mem); return 1u;
        case 0x06014E28u: bb_0th2_06014E28(cpu, mem); return 2u;
        case 0x06014E2Cu: bb_0th2_06014E2C(cpu, mem); return 1u;
        case 0x06014E2Eu: bb_0th2_06014E2E(cpu, mem); return 1u;
        case 0x06014E30u: bb_0th2_06014E30(cpu, mem); return 1u;
        case 0x06014E32u: bb_0th2_06014E32(cpu, mem); return 1u;
        case 0x06014E34u: bb_0th2_06014E34(cpu, mem); return 1u;
        case 0x06014E36u: bb_0th2_06014E36(cpu, mem); return 1u;
        case 0x06014E38u: bb_0th2_06014E38(cpu, mem); return 1u;
        case 0x06014E3Au: bb_0th2_06014E3A(cpu, mem); return 1u;
        case 0x06014E3Cu: bb_0th2_06014E3C(cpu, mem); return 1u;
        case 0x06014E3Eu: bb_0th2_06014E3E(cpu, mem); return 1u;
        case 0x06014E40u: bb_0th2_06014E40(cpu, mem); return 1u;
        case 0x06014E42u: bb_0th2_06014E42(cpu, mem); return 1u;
        case 0x06014E44u: bb_0th2_06014E44(cpu, mem); return 1u;
        case 0x06014E46u: bb_0th2_06014E46(cpu, mem); return 1u;
        case 0x06014E48u: bb_0th2_06014E48(cpu, mem); return 1u;
        case 0x06014E4Au: bb_0th2_06014E4A(cpu, mem); return 1u;
        case 0x06014E4Cu: bb_0th2_06014E4C(cpu, mem); return 1u;
        case 0x06014E4Eu: bb_0th2_06014E4E(cpu, mem); return 1u;
        case 0x06014E50u: bb_0th2_06014E50(cpu, mem); return 1u;
        case 0x06014E52u: bb_0th2_06014E52(cpu, mem); return 1u;
        case 0x06014E54u: bb_0th2_06014E54(cpu, mem); return 1u;
        case 0x06014E56u: bb_0th2_06014E56(cpu, mem); return 1u;
        case 0x06014E58u: bb_0th2_06014E58(cpu, mem); return 1u;
        case 0x06014E5Au: bb_0th2_06014E5A(cpu, mem); return 1u;
        case 0x06014E5Cu: bb_0th2_06014E5C(cpu, mem); return 1u;
        case 0x06014E5Eu: bb_0th2_06014E5E(cpu, mem); return 1u;
        case 0x06014E60u: bb_0th2_06014E60(cpu, mem); return 1u;
        case 0x06014E62u: bb_0th2_06014E62(cpu, mem); return 1u;
        case 0x06014E64u: bb_0th2_06014E64(cpu, mem); return 1u;
        case 0x06014E66u: bb_0th2_06014E66(cpu, mem); return 1u;
        case 0x06014E68u: bb_0th2_06014E68(cpu, mem); return 1u;
        case 0x06014E6Au: bb_0th2_06014E6A(cpu, mem); return 1u;
        case 0x06014E6Cu: bb_0th2_06014E6C(cpu, mem); return 1u;
        case 0x06014E6Eu: bb_0th2_06014E6E(cpu, mem); return 1u;
        case 0x06014E70u: bb_0th2_06014E70(cpu, mem); return 1u;
        case 0x06014E72u: bb_0th2_06014E72(cpu, mem); return 1u;
        case 0x06014E74u: bb_0th2_06014E74(cpu, mem); return 1u;
        case 0x06014E76u: bb_0th2_06014E76(cpu, mem); return 2u;
        case 0x06014E7Au: bb_0th2_06014E7A(cpu, mem); return 1u;
        case 0x06014E7Cu: bb_0th2_06014E7C(cpu, mem); return 1u;
        case 0x06014E7Eu: bb_0th2_06014E7E(cpu, mem); return 1u;
        case 0x06014E80u: bb_0th2_06014E80(cpu, mem); return 1u;
        case 0x06014E82u: bb_0th2_06014E82(cpu, mem); return 1u;
        case 0x06014E84u: bb_0th2_06014E84(cpu, mem); return 1u;
        case 0x06014E86u: bb_0th2_06014E86(cpu, mem); return 1u;
        case 0x06014E88u: bb_0th2_06014E88(cpu, mem); return 1u;
        case 0x06014E8Au: bb_0th2_06014E8A(cpu, mem); return 1u;
        case 0x06014E8Cu: bb_0th2_06014E8C(cpu, mem); return 1u;
        case 0x06014E8Eu: bb_0th2_06014E8E(cpu, mem); return 1u;
        case 0x06014E90u: bb_0th2_06014E90(cpu, mem); return 1u;
        case 0x06014E92u: bb_0th2_06014E92(cpu, mem); return 2u;
        case 0x06014E96u: bb_0th2_06014E96(cpu, mem); return 1u;
        case 0x06014E98u: bb_0th2_06014E98(cpu, mem); return 1u;
        case 0x06014E9Au: bb_0th2_06014E9A(cpu, mem); return 1u;
        case 0x06014E9Cu: bb_0th2_06014E9C(cpu, mem); return 1u;
        case 0x06014E9Eu: bb_0th2_06014E9E(cpu, mem); return 2u;
        case 0x06014EA8u: bb_0th2_06014EA8(cpu, mem); return 1u;
        case 0x06014EAAu: bb_0th2_06014EAA(cpu, mem); return 1u;
        case 0x06014EACu: bb_0th2_06014EAC(cpu, mem); return 1u;
        case 0x06014EAEu: bb_0th2_06014EAE(cpu, mem); return 2u;
        case 0x06014EB2u: bb_0th2_06014EB2(cpu, mem); return 1u;
        case 0x06014EB4u: bb_0th2_06014EB4(cpu, mem); return 1u;
        case 0x06014EB6u: bb_0th2_06014EB6(cpu, mem); return 1u;
        case 0x06014EB8u: bb_0th2_06014EB8(cpu, mem); return 1u;
        case 0x06014EBAu: bb_0th2_06014EBA(cpu, mem); return 1u;
        case 0x06014EBCu: bb_0th2_06014EBC(cpu, mem); return 1u;
        case 0x06014EBEu: bb_0th2_06014EBE(cpu, mem); return 1u;
        case 0x06014EC0u: bb_0th2_06014EC0(cpu, mem); return 1u;
        case 0x06014EC2u: bb_0th2_06014EC2(cpu, mem); return 1u;
        case 0x06014EC4u: bb_0th2_06014EC4(cpu, mem); return 1u;
        case 0x06014EC6u: bb_0th2_06014EC6(cpu, mem); return 1u;
        case 0x06014EC8u: bb_0th2_06014EC8(cpu, mem); return 1u;
        case 0x06014ECAu: bb_0th2_06014ECA(cpu, mem); return 1u;
        case 0x06014ECCu: bb_0th2_06014ECC(cpu, mem); return 1u;
        case 0x06014ECEu: bb_0th2_06014ECE(cpu, mem); return 1u;
        case 0x06014ED0u: bb_0th2_06014ED0(cpu, mem); return 2u;
        case 0x06014ED4u: bb_0th2_06014ED4(cpu, mem); return 1u;
        case 0x06014ED6u: bb_0th2_06014ED6(cpu, mem); return 1u;
        case 0x06014ED8u: bb_0th2_06014ED8(cpu, mem); return 1u;
        case 0x06014EDAu: bb_0th2_06014EDA(cpu, mem); return 1u;
        case 0x06014EDCu: bb_0th2_06014EDC(cpu, mem); return 1u;
        case 0x06014EDEu: bb_0th2_06014EDE(cpu, mem); return 1u;
        case 0x06014EE0u: bb_0th2_06014EE0(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
