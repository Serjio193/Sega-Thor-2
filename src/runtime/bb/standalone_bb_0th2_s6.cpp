// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06007B52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06007B54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007B5Eu : 0x06007B56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007C1Eu))));
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06007B5Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x06007B60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06007B62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[4] = 16;
    state.pc = branch_taken ? 0x06007BA4u : 0x06007B66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 16;
    state.pc = 0x06007B66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06007C2Cu);
    state.pc = 0x06007B68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06007B6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06007B6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007B76u : 0x06007B6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06007C30u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x06007BB8u : 0x06007B76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 28;
    state.pc = 0x06007B78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x06007B7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[4]) == 0);
    state.pc = 0x06007B7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06007BB8u : 0x06007B7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06007C34u);
    state.pc = 0x06007B80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007C20u))));
    state.pc = 0x06007B82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[4];
    state.pc = 0x06007B84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x06007B86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06007B9Cu : 0x06007B88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06007C38u);
    state.r[3] = mem.read32(state.r[1]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007C22u))));
    state.r[2] = mem.read32(state.r[0] + state.r[4]);
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x06007BB8u : 0x06007B94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06007B98u;
    state.pc = 0x06007BF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007BB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06007BA0u;
    state.pc = 0x06007BF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007B9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06007BA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007BB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007BA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 28;
    state.pc = 0x06007BA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x06007BA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[4]) == 0);
    state.pc = 0x06007BAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007BB4u : 0x06007BACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06007C3Cu);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x06007BB8u : 0x06007BB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x06007BB8u;
    state.pc = 0x06007BF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06007BB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007C24u))));
    state.pc = 0x06007BBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x06007BBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06007BBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007BC8u : 0x06007BC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007C24u))));
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06007BC8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x06007BCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 11);
    state.pc = 0x06007BCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06007BD4u : 0x06007BCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06007C40u);
    state.pc = 0x06007BD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x06007BD4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06007BD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06007BD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x06007BD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06007C44u);
    state.pc = 0x06007BDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06007BDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06007BDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06007BE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06007BE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06007BE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06007BE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06007BEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06007BECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06007BF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06007BF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.pc = 0x06007BF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06007BF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x06007BF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06007BFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[4];
    state.pc = 0x06007BFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x06007BFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007BFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x06007C00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x06007C02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x06007C04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06007C06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.macl);
    state.pc = 0x06007C08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-88));
    state.pc = 0x06007C0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.pc = 0x06007C0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = 0x06007C0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[4] = 1;
    state.pc = branch_taken ? 0x06007C48u : 0x06007C12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x06007C12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 84;
    state.pc = 0x06007C14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.pc = 0x06007C16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.pc = 0x06007C18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06007C1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x06007C56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x06007C1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x06007C4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.pc = 0x06007C4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 84;
    state.pc = 0x06007C4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.pc = 0x06007C50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x06007C52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.pc = 0x06007C54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[6]));
    state.pc = 0x06007C56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 42;
    state.pc = 0x06007C58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007D3Eu))));
    state.pc = 0x06007C5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.pc = 0x06007C5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[0] + state.r[13]);
    state.pc = 0x06007C5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[13];
    state.pc = 0x06007C60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 24))));
    state.pc = 0x06007C62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 32;
    state.pc = 0x06007C64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06007C66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[3];
    state.pc = 0x06007C68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06007C6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    state.pc = 0x06007C6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 8, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007C6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 6))));
    state.pc = 0x06007C70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[0];
    state.pc = 0x06007C72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] &= state.r[7];
    state.pc = 0x06007C74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 52;
    state.pc = 0x06007C76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] &= state.r[7];
    state.pc = 0x06007C78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06007C7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] &= state.r[7];
    state.pc = 0x06007C7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 72;
    state.pc = 0x06007C7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 8;
    state.pc = 0x06007C80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06007C82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] &= state.r[3];
    state.pc = 0x06007C84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 68;
    state.pc = 0x06007C86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06007C88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x06007C8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[7]));
    state.pc = 0x06007C8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007D40u))));
    state.pc = 0x06007C8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[13]);
    state.pc = 0x06007C90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x06007C92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06007C9Cu : 0x06007C94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007D42u))));
    state.pc = 0x06007C96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[0] + state.r[13]);
    state.pc = 0x06007C98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06007C9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007CB4u : 0x06007C9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 6))));
    state.pc = 0x06007C9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007C9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x10u) == 0);
    state.pc = 0x06007CA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007CACu : 0x06007CA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = -1;
    state.r[0] = 40;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[3]));
    // nop
    state.pc = 0x06007CB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 40;
    state.pc = 0x06007CAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06007CB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007CB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007CB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 40;
    state.pc = 0x06007CB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[6]));
    state.pc = 0x06007CB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007D44u))));
    state.pc = 0x06007CBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 88;
    state.pc = 0x06007CBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.pc = 0x06007CBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 48;
    state.pc = 0x06007CC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06007CC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 90;
    state.pc = 0x06007CC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.pc = 0x06007CC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 44;
    state.pc = 0x06007CC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06007CCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 48;
    state.pc = 0x06007CCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x06007CCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[7]));
    state.pc = 0x06007CD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06007CE2u : 0x06007CD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 44;
    state.pc = 0x06007CD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x06007CD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[7]));
    state.pc = 0x06007CD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06007CE2u : 0x06007CDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 84;
    state.pc = 0x06007CDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[6]));
    state.pc = 0x06007CDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007CE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007CE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 84;
    state.pc = 0x06007CE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06007CE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06007D48u);
    state.pc = 0x06007CE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 16))));
    state.pc = 0x06007CEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06007CECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06007D4Cu);
    state.pc = 0x06007CEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x06007CF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[3];
    state.pc = 0x06007CF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007CF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 24))));
    state.pc = 0x06007CF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06007CF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x06007CFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.pc = 0x06007CFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[3];
    state.pc = 0x06007CFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007CFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = state.r[0];
    state.pc = 0x06007D00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x06007D02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] -= state.r[3];
    state.pc = 0x06007D04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[9] + 1))));
    state.pc = 0x06007D06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[15];
    state.pc = 0x06007D08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (56));
    state.pc = 0x06007D0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06007D0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 122;
    state.pc = 0x06007D0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.pc = 0x06007D10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 16, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007D12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 86;
    state.pc = 0x06007D14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.pc = 0x06007D16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x06007D18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(state.r[9]) + (6));
    state.pc = branch_taken ? 0x06007D30u : 0x06007D1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(state.r[9]) + (6));
    state.pc = 0x06007D1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 80;
    state.pc = 0x06007D1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06007D20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 86;
    state.pc = 0x06007D22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x06007D24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x06007D26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.pc = 0x06007D28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pr = 0x06007D2Cu;
    state.pc = 0x06008278u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x06007D2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007D34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007D30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 80;
    state.pc = 0x06007D32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[6]));
    state.pc = 0x06007D34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(0x06007D50u);
    state.pc = 0x06007D36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x06007D54u);
    state.pc = 0x06007D38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x06007D58u);
    state.pc = 0x06007D3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06008206u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[10]))));
    state.pc = 0x06007D40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9]))));
    state.pc = 0x06007D5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 60;
    state.pc = 0x06007D60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06007D62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.pc = 0x06007D64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[9] + 2))));
    state.pc = 0x06007D66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[15];
    state.pc = 0x06007D68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (20));
    state.pc = 0x06007D6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (32));
    state.pc = 0x06007D6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06007D6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 2;
    state.pc = 0x06007D70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[9] + 3))));
    state.pc = 0x06007D72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.pc = 0x06007D74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06007D76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (20));
    state.pc = 0x06007D78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9] + 4))));
    state.pc = 0x06007D7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06007D7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9] + 6))));
    state.pc = 0x06007D7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[0];
    state.pc = 0x06007D80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pc = 0x06007D82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] &= state.r[11];
    state.pc = 0x06007D84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xc0u;
    state.pc = 0x06007D86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[0];
    state.pc = 0x06007D88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 20;
    state.pc = 0x06007D8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.pc = 0x06007D8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007D8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (20));
    state.pc = 0x06007D90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0x3fu;
    state.pc = 0x06007D92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06007D94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x06007D96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfu;
    state.pc = 0x06007D98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x06007D9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    state.pc = 0x06007D9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] &= state.r[11];
    state.pc = 0x06007D9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007D9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x06007DA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06007DA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[11])));
    state.pc = 0x06007DA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x06007DA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 68;
    state.pc = 0x06007DA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06007DAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06007DACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06007DAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06007DB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06007DB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[11] & 1);
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) >> 1);
    state.pc = 0x06007DB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007DB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[11] & 1);
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) >> 1);
    state.pc = 0x06007DB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06007DBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007DCAu : 0x06007DBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x06007DBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06007DC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06007DC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 124;
    state.pc = 0x06007DC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.pc = 0x06007DC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x06007DE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x06007DCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x06007DCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06007DCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007DDCu : 0x06007DD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007E2Cu))));
    state.pc = 0x06007DD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x06007DD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06007DD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06007DD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[1];
    state.pc = 0x06007DE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[1];
    state.pc = 0x06007DDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 124;
    state.pc = 0x06007DDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.pc = 0x06007DE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[7])));
    state.pc = 0x06007DE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[7] & state.r[7]) == 0);
    state.pc = 0x06007DE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007DECu : 0x06007DE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007E2Eu))));
    state.pc = 0x06007DE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x06007DF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x06007DECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 93;
    state.pc = 0x06007DEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.pc = 0x06007DF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06007DF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] <<= 8;
    state.pc = 0x06007DF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[1];
    state.pc = 0x06007DF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 72;
    state.pc = 0x06007DF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007DFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06007DFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007E0Au : 0x06007DFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007DFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06007E00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007E30u))));
    state.pc = 0x06007E02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    state.pc = 0x06007E04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06007E06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007E12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007E0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14]);
    state.pc = 0x06007E0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007E32u))));
    state.pc = 0x06007E0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (4));
    state.pc = 0x06007E10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06007E12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 52;
    state.pc = 0x06007E14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06007E16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (6));
    state.pc = 0x06007E18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x06007E1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007E1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06007E1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007E1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007E34u : 0x06007E20u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s6(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06007B52u: bb_0th2_06007B52(cpu, mem); return 1u;
        case 0x06007B54u: bb_0th2_06007B54(cpu, mem); return 1u;
        case 0x06007B56u: bb_0th2_06007B56(cpu, mem); return 4u;
        case 0x06007B5Eu: bb_0th2_06007B5E(cpu, mem); return 1u;
        case 0x06007B60u: bb_0th2_06007B60(cpu, mem); return 1u;
        case 0x06007B62u: bb_0th2_06007B62(cpu, mem); return 2u;
        case 0x06007B64u: bb_0th2_06007B64(cpu, mem); return 1u;
        case 0x06007B66u: bb_0th2_06007B66(cpu, mem); return 1u;
        case 0x06007B68u: bb_0th2_06007B68(cpu, mem); return 1u;
        case 0x06007B6Au: bb_0th2_06007B6A(cpu, mem); return 1u;
        case 0x06007B6Cu: bb_0th2_06007B6C(cpu, mem); return 1u;
        case 0x06007B6Eu: bb_0th2_06007B6E(cpu, mem); return 4u;
        case 0x06007B76u: bb_0th2_06007B76(cpu, mem); return 1u;
        case 0x06007B78u: bb_0th2_06007B78(cpu, mem); return 1u;
        case 0x06007B7Au: bb_0th2_06007B7A(cpu, mem); return 1u;
        case 0x06007B7Cu: bb_0th2_06007B7C(cpu, mem); return 1u;
        case 0x06007B7Eu: bb_0th2_06007B7E(cpu, mem); return 1u;
        case 0x06007B80u: bb_0th2_06007B80(cpu, mem); return 1u;
        case 0x06007B82u: bb_0th2_06007B82(cpu, mem); return 1u;
        case 0x06007B84u: bb_0th2_06007B84(cpu, mem); return 1u;
        case 0x06007B86u: bb_0th2_06007B86(cpu, mem); return 1u;
        case 0x06007B88u: bb_0th2_06007B88(cpu, mem); return 6u;
        case 0x06007B94u: bb_0th2_06007B94(cpu, mem); return 2u;
        case 0x06007B98u: bb_0th2_06007B98(cpu, mem); return 2u;
        case 0x06007B9Cu: bb_0th2_06007B9C(cpu, mem); return 2u;
        case 0x06007B9Eu: bb_0th2_06007B9E(cpu, mem); return 1u;
        case 0x06007BA0u: bb_0th2_06007BA0(cpu, mem); return 2u;
        case 0x06007BA2u: bb_0th2_06007BA2(cpu, mem); return 1u;
        case 0x06007BA4u: bb_0th2_06007BA4(cpu, mem); return 1u;
        case 0x06007BA6u: bb_0th2_06007BA6(cpu, mem); return 1u;
        case 0x06007BA8u: bb_0th2_06007BA8(cpu, mem); return 1u;
        case 0x06007BAAu: bb_0th2_06007BAA(cpu, mem); return 1u;
        case 0x06007BACu: bb_0th2_06007BAC(cpu, mem); return 4u;
        case 0x06007BB4u: bb_0th2_06007BB4(cpu, mem); return 2u;
        case 0x06007BB6u: bb_0th2_06007BB6(cpu, mem); return 1u;
        case 0x06007BB8u: bb_0th2_06007BB8(cpu, mem); return 1u;
        case 0x06007BBAu: bb_0th2_06007BBA(cpu, mem); return 1u;
        case 0x06007BBCu: bb_0th2_06007BBC(cpu, mem); return 1u;
        case 0x06007BBEu: bb_0th2_06007BBE(cpu, mem); return 1u;
        case 0x06007BC0u: bb_0th2_06007BC0(cpu, mem); return 4u;
        case 0x06007BC8u: bb_0th2_06007BC8(cpu, mem); return 1u;
        case 0x06007BCAu: bb_0th2_06007BCA(cpu, mem); return 1u;
        case 0x06007BCCu: bb_0th2_06007BCC(cpu, mem); return 1u;
        case 0x06007BCEu: bb_0th2_06007BCE(cpu, mem); return 1u;
        case 0x06007BD0u: bb_0th2_06007BD0(cpu, mem); return 2u;
        case 0x06007BD2u: bb_0th2_06007BD2(cpu, mem); return 1u;
        case 0x06007BD4u: bb_0th2_06007BD4(cpu, mem); return 1u;
        case 0x06007BD6u: bb_0th2_06007BD6(cpu, mem); return 1u;
        case 0x06007BD8u: bb_0th2_06007BD8(cpu, mem); return 1u;
        case 0x06007BDAu: bb_0th2_06007BDA(cpu, mem); return 1u;
        case 0x06007BDCu: bb_0th2_06007BDC(cpu, mem); return 1u;
        case 0x06007BDEu: bb_0th2_06007BDE(cpu, mem); return 1u;
        case 0x06007BE0u: bb_0th2_06007BE0(cpu, mem); return 2u;
        case 0x06007BE2u: bb_0th2_06007BE2(cpu, mem); return 1u;
        case 0x06007BE4u: bb_0th2_06007BE4(cpu, mem); return 1u;
        case 0x06007BE6u: bb_0th2_06007BE6(cpu, mem); return 1u;
        case 0x06007BE8u: bb_0th2_06007BE8(cpu, mem); return 1u;
        case 0x06007BEAu: bb_0th2_06007BEA(cpu, mem); return 1u;
        case 0x06007BECu: bb_0th2_06007BEC(cpu, mem); return 2u;
        case 0x06007BEEu: bb_0th2_06007BEE(cpu, mem); return 1u;
        case 0x06007BF0u: bb_0th2_06007BF0(cpu, mem); return 1u;
        case 0x06007BF2u: bb_0th2_06007BF2(cpu, mem); return 1u;
        case 0x06007BF4u: bb_0th2_06007BF4(cpu, mem); return 1u;
        case 0x06007BF6u: bb_0th2_06007BF6(cpu, mem); return 1u;
        case 0x06007BF8u: bb_0th2_06007BF8(cpu, mem); return 1u;
        case 0x06007BFAu: bb_0th2_06007BFA(cpu, mem); return 1u;
        case 0x06007BFCu: bb_0th2_06007BFC(cpu, mem); return 1u;
        case 0x06007BFEu: bb_0th2_06007BFE(cpu, mem); return 1u;
        case 0x06007C00u: bb_0th2_06007C00(cpu, mem); return 1u;
        case 0x06007C02u: bb_0th2_06007C02(cpu, mem); return 1u;
        case 0x06007C04u: bb_0th2_06007C04(cpu, mem); return 1u;
        case 0x06007C06u: bb_0th2_06007C06(cpu, mem); return 1u;
        case 0x06007C08u: bb_0th2_06007C08(cpu, mem); return 1u;
        case 0x06007C0Au: bb_0th2_06007C0A(cpu, mem); return 1u;
        case 0x06007C0Cu: bb_0th2_06007C0C(cpu, mem); return 1u;
        case 0x06007C0Eu: bb_0th2_06007C0E(cpu, mem); return 2u;
        case 0x06007C10u: bb_0th2_06007C10(cpu, mem); return 1u;
        case 0x06007C12u: bb_0th2_06007C12(cpu, mem); return 1u;
        case 0x06007C14u: bb_0th2_06007C14(cpu, mem); return 1u;
        case 0x06007C16u: bb_0th2_06007C16(cpu, mem); return 1u;
        case 0x06007C18u: bb_0th2_06007C18(cpu, mem); return 1u;
        case 0x06007C1Au: bb_0th2_06007C1A(cpu, mem); return 2u;
        case 0x06007C1Cu: bb_0th2_06007C1C(cpu, mem); return 1u;
        case 0x06007C48u: bb_0th2_06007C48(cpu, mem); return 1u;
        case 0x06007C4Au: bb_0th2_06007C4A(cpu, mem); return 1u;
        case 0x06007C4Cu: bb_0th2_06007C4C(cpu, mem); return 1u;
        case 0x06007C4Eu: bb_0th2_06007C4E(cpu, mem); return 1u;
        case 0x06007C50u: bb_0th2_06007C50(cpu, mem); return 1u;
        case 0x06007C52u: bb_0th2_06007C52(cpu, mem); return 1u;
        case 0x06007C54u: bb_0th2_06007C54(cpu, mem); return 1u;
        case 0x06007C56u: bb_0th2_06007C56(cpu, mem); return 1u;
        case 0x06007C58u: bb_0th2_06007C58(cpu, mem); return 1u;
        case 0x06007C5Au: bb_0th2_06007C5A(cpu, mem); return 1u;
        case 0x06007C5Cu: bb_0th2_06007C5C(cpu, mem); return 1u;
        case 0x06007C5Eu: bb_0th2_06007C5E(cpu, mem); return 1u;
        case 0x06007C60u: bb_0th2_06007C60(cpu, mem); return 1u;
        case 0x06007C62u: bb_0th2_06007C62(cpu, mem); return 1u;
        case 0x06007C64u: bb_0th2_06007C64(cpu, mem); return 1u;
        case 0x06007C66u: bb_0th2_06007C66(cpu, mem); return 1u;
        case 0x06007C68u: bb_0th2_06007C68(cpu, mem); return 1u;
        case 0x06007C6Au: bb_0th2_06007C6A(cpu, mem); return 1u;
        case 0x06007C6Cu: bb_0th2_06007C6C(cpu, mem); return 1u;
        case 0x06007C6Eu: bb_0th2_06007C6E(cpu, mem); return 1u;
        case 0x06007C70u: bb_0th2_06007C70(cpu, mem); return 1u;
        case 0x06007C72u: bb_0th2_06007C72(cpu, mem); return 1u;
        case 0x06007C74u: bb_0th2_06007C74(cpu, mem); return 1u;
        case 0x06007C76u: bb_0th2_06007C76(cpu, mem); return 1u;
        case 0x06007C78u: bb_0th2_06007C78(cpu, mem); return 1u;
        case 0x06007C7Au: bb_0th2_06007C7A(cpu, mem); return 1u;
        case 0x06007C7Cu: bb_0th2_06007C7C(cpu, mem); return 1u;
        case 0x06007C7Eu: bb_0th2_06007C7E(cpu, mem); return 1u;
        case 0x06007C80u: bb_0th2_06007C80(cpu, mem); return 1u;
        case 0x06007C82u: bb_0th2_06007C82(cpu, mem); return 1u;
        case 0x06007C84u: bb_0th2_06007C84(cpu, mem); return 1u;
        case 0x06007C86u: bb_0th2_06007C86(cpu, mem); return 1u;
        case 0x06007C88u: bb_0th2_06007C88(cpu, mem); return 1u;
        case 0x06007C8Au: bb_0th2_06007C8A(cpu, mem); return 1u;
        case 0x06007C8Cu: bb_0th2_06007C8C(cpu, mem); return 1u;
        case 0x06007C8Eu: bb_0th2_06007C8E(cpu, mem); return 1u;
        case 0x06007C90u: bb_0th2_06007C90(cpu, mem); return 1u;
        case 0x06007C92u: bb_0th2_06007C92(cpu, mem); return 1u;
        case 0x06007C94u: bb_0th2_06007C94(cpu, mem); return 1u;
        case 0x06007C96u: bb_0th2_06007C96(cpu, mem); return 1u;
        case 0x06007C98u: bb_0th2_06007C98(cpu, mem); return 1u;
        case 0x06007C9Au: bb_0th2_06007C9A(cpu, mem); return 1u;
        case 0x06007C9Cu: bb_0th2_06007C9C(cpu, mem); return 1u;
        case 0x06007C9Eu: bb_0th2_06007C9E(cpu, mem); return 1u;
        case 0x06007CA0u: bb_0th2_06007CA0(cpu, mem); return 1u;
        case 0x06007CA2u: bb_0th2_06007CA2(cpu, mem); return 5u;
        case 0x06007CACu: bb_0th2_06007CAC(cpu, mem); return 1u;
        case 0x06007CAEu: bb_0th2_06007CAE(cpu, mem); return 1u;
        case 0x06007CB0u: bb_0th2_06007CB0(cpu, mem); return 2u;
        case 0x06007CB2u: bb_0th2_06007CB2(cpu, mem); return 1u;
        case 0x06007CB4u: bb_0th2_06007CB4(cpu, mem); return 1u;
        case 0x06007CB6u: bb_0th2_06007CB6(cpu, mem); return 1u;
        case 0x06007CB8u: bb_0th2_06007CB8(cpu, mem); return 1u;
        case 0x06007CBAu: bb_0th2_06007CBA(cpu, mem); return 1u;
        case 0x06007CBCu: bb_0th2_06007CBC(cpu, mem); return 1u;
        case 0x06007CBEu: bb_0th2_06007CBE(cpu, mem); return 1u;
        case 0x06007CC0u: bb_0th2_06007CC0(cpu, mem); return 1u;
        case 0x06007CC2u: bb_0th2_06007CC2(cpu, mem); return 1u;
        case 0x06007CC4u: bb_0th2_06007CC4(cpu, mem); return 1u;
        case 0x06007CC6u: bb_0th2_06007CC6(cpu, mem); return 1u;
        case 0x06007CC8u: bb_0th2_06007CC8(cpu, mem); return 1u;
        case 0x06007CCAu: bb_0th2_06007CCA(cpu, mem); return 1u;
        case 0x06007CCCu: bb_0th2_06007CCC(cpu, mem); return 1u;
        case 0x06007CCEu: bb_0th2_06007CCE(cpu, mem); return 1u;
        case 0x06007CD0u: bb_0th2_06007CD0(cpu, mem); return 1u;
        case 0x06007CD2u: bb_0th2_06007CD2(cpu, mem); return 1u;
        case 0x06007CD4u: bb_0th2_06007CD4(cpu, mem); return 1u;
        case 0x06007CD6u: bb_0th2_06007CD6(cpu, mem); return 1u;
        case 0x06007CD8u: bb_0th2_06007CD8(cpu, mem); return 1u;
        case 0x06007CDAu: bb_0th2_06007CDA(cpu, mem); return 1u;
        case 0x06007CDCu: bb_0th2_06007CDC(cpu, mem); return 1u;
        case 0x06007CDEu: bb_0th2_06007CDE(cpu, mem); return 2u;
        case 0x06007CE0u: bb_0th2_06007CE0(cpu, mem); return 1u;
        case 0x06007CE2u: bb_0th2_06007CE2(cpu, mem); return 1u;
        case 0x06007CE4u: bb_0th2_06007CE4(cpu, mem); return 1u;
        case 0x06007CE6u: bb_0th2_06007CE6(cpu, mem); return 1u;
        case 0x06007CE8u: bb_0th2_06007CE8(cpu, mem); return 1u;
        case 0x06007CEAu: bb_0th2_06007CEA(cpu, mem); return 1u;
        case 0x06007CECu: bb_0th2_06007CEC(cpu, mem); return 1u;
        case 0x06007CEEu: bb_0th2_06007CEE(cpu, mem); return 1u;
        case 0x06007CF0u: bb_0th2_06007CF0(cpu, mem); return 1u;
        case 0x06007CF2u: bb_0th2_06007CF2(cpu, mem); return 1u;
        case 0x06007CF4u: bb_0th2_06007CF4(cpu, mem); return 1u;
        case 0x06007CF6u: bb_0th2_06007CF6(cpu, mem); return 1u;
        case 0x06007CF8u: bb_0th2_06007CF8(cpu, mem); return 1u;
        case 0x06007CFAu: bb_0th2_06007CFA(cpu, mem); return 1u;
        case 0x06007CFCu: bb_0th2_06007CFC(cpu, mem); return 1u;
        case 0x06007CFEu: bb_0th2_06007CFE(cpu, mem); return 1u;
        case 0x06007D00u: bb_0th2_06007D00(cpu, mem); return 1u;
        case 0x06007D02u: bb_0th2_06007D02(cpu, mem); return 1u;
        case 0x06007D04u: bb_0th2_06007D04(cpu, mem); return 1u;
        case 0x06007D06u: bb_0th2_06007D06(cpu, mem); return 1u;
        case 0x06007D08u: bb_0th2_06007D08(cpu, mem); return 1u;
        case 0x06007D0Au: bb_0th2_06007D0A(cpu, mem); return 1u;
        case 0x06007D0Cu: bb_0th2_06007D0C(cpu, mem); return 1u;
        case 0x06007D0Eu: bb_0th2_06007D0E(cpu, mem); return 1u;
        case 0x06007D10u: bb_0th2_06007D10(cpu, mem); return 1u;
        case 0x06007D12u: bb_0th2_06007D12(cpu, mem); return 1u;
        case 0x06007D14u: bb_0th2_06007D14(cpu, mem); return 1u;
        case 0x06007D16u: bb_0th2_06007D16(cpu, mem); return 1u;
        case 0x06007D18u: bb_0th2_06007D18(cpu, mem); return 2u;
        case 0x06007D1Au: bb_0th2_06007D1A(cpu, mem); return 1u;
        case 0x06007D1Cu: bb_0th2_06007D1C(cpu, mem); return 1u;
        case 0x06007D1Eu: bb_0th2_06007D1E(cpu, mem); return 1u;
        case 0x06007D20u: bb_0th2_06007D20(cpu, mem); return 1u;
        case 0x06007D22u: bb_0th2_06007D22(cpu, mem); return 1u;
        case 0x06007D24u: bb_0th2_06007D24(cpu, mem); return 1u;
        case 0x06007D26u: bb_0th2_06007D26(cpu, mem); return 1u;
        case 0x06007D28u: bb_0th2_06007D28(cpu, mem); return 2u;
        case 0x06007D2Au: bb_0th2_06007D2A(cpu, mem); return 1u;
        case 0x06007D2Cu: bb_0th2_06007D2C(cpu, mem); return 2u;
        case 0x06007D2Eu: bb_0th2_06007D2E(cpu, mem); return 1u;
        case 0x06007D30u: bb_0th2_06007D30(cpu, mem); return 1u;
        case 0x06007D32u: bb_0th2_06007D32(cpu, mem); return 1u;
        case 0x06007D34u: bb_0th2_06007D34(cpu, mem); return 1u;
        case 0x06007D36u: bb_0th2_06007D36(cpu, mem); return 1u;
        case 0x06007D38u: bb_0th2_06007D38(cpu, mem); return 1u;
        case 0x06007D3Au: bb_0th2_06007D3A(cpu, mem); return 2u;
        case 0x06007D3Cu: bb_0th2_06007D3C(cpu, mem); return 2u;
        case 0x06007D5Cu: bb_0th2_06007D5C(cpu, mem); return 1u;
        case 0x06007D5Eu: bb_0th2_06007D5E(cpu, mem); return 1u;
        case 0x06007D60u: bb_0th2_06007D60(cpu, mem); return 1u;
        case 0x06007D62u: bb_0th2_06007D62(cpu, mem); return 1u;
        case 0x06007D64u: bb_0th2_06007D64(cpu, mem); return 1u;
        case 0x06007D66u: bb_0th2_06007D66(cpu, mem); return 1u;
        case 0x06007D68u: bb_0th2_06007D68(cpu, mem); return 1u;
        case 0x06007D6Au: bb_0th2_06007D6A(cpu, mem); return 1u;
        case 0x06007D6Cu: bb_0th2_06007D6C(cpu, mem); return 1u;
        case 0x06007D6Eu: bb_0th2_06007D6E(cpu, mem); return 1u;
        case 0x06007D70u: bb_0th2_06007D70(cpu, mem); return 1u;
        case 0x06007D72u: bb_0th2_06007D72(cpu, mem); return 1u;
        case 0x06007D74u: bb_0th2_06007D74(cpu, mem); return 1u;
        case 0x06007D76u: bb_0th2_06007D76(cpu, mem); return 1u;
        case 0x06007D78u: bb_0th2_06007D78(cpu, mem); return 1u;
        case 0x06007D7Au: bb_0th2_06007D7A(cpu, mem); return 1u;
        case 0x06007D7Cu: bb_0th2_06007D7C(cpu, mem); return 1u;
        case 0x06007D7Eu: bb_0th2_06007D7E(cpu, mem); return 1u;
        case 0x06007D80u: bb_0th2_06007D80(cpu, mem); return 1u;
        case 0x06007D82u: bb_0th2_06007D82(cpu, mem); return 1u;
        case 0x06007D84u: bb_0th2_06007D84(cpu, mem); return 1u;
        case 0x06007D86u: bb_0th2_06007D86(cpu, mem); return 1u;
        case 0x06007D88u: bb_0th2_06007D88(cpu, mem); return 1u;
        case 0x06007D8Au: bb_0th2_06007D8A(cpu, mem); return 1u;
        case 0x06007D8Cu: bb_0th2_06007D8C(cpu, mem); return 1u;
        case 0x06007D8Eu: bb_0th2_06007D8E(cpu, mem); return 1u;
        case 0x06007D90u: bb_0th2_06007D90(cpu, mem); return 1u;
        case 0x06007D92u: bb_0th2_06007D92(cpu, mem); return 1u;
        case 0x06007D94u: bb_0th2_06007D94(cpu, mem); return 1u;
        case 0x06007D96u: bb_0th2_06007D96(cpu, mem); return 1u;
        case 0x06007D98u: bb_0th2_06007D98(cpu, mem); return 1u;
        case 0x06007D9Au: bb_0th2_06007D9A(cpu, mem); return 1u;
        case 0x06007D9Cu: bb_0th2_06007D9C(cpu, mem); return 1u;
        case 0x06007D9Eu: bb_0th2_06007D9E(cpu, mem); return 1u;
        case 0x06007DA0u: bb_0th2_06007DA0(cpu, mem); return 1u;
        case 0x06007DA2u: bb_0th2_06007DA2(cpu, mem); return 1u;
        case 0x06007DA4u: bb_0th2_06007DA4(cpu, mem); return 1u;
        case 0x06007DA6u: bb_0th2_06007DA6(cpu, mem); return 1u;
        case 0x06007DA8u: bb_0th2_06007DA8(cpu, mem); return 1u;
        case 0x06007DAAu: bb_0th2_06007DAA(cpu, mem); return 1u;
        case 0x06007DACu: bb_0th2_06007DAC(cpu, mem); return 1u;
        case 0x06007DAEu: bb_0th2_06007DAE(cpu, mem); return 1u;
        case 0x06007DB0u: bb_0th2_06007DB0(cpu, mem); return 1u;
        case 0x06007DB2u: bb_0th2_06007DB2(cpu, mem); return 1u;
        case 0x06007DB4u: bb_0th2_06007DB4(cpu, mem); return 1u;
        case 0x06007DB6u: bb_0th2_06007DB6(cpu, mem); return 1u;
        case 0x06007DB8u: bb_0th2_06007DB8(cpu, mem); return 1u;
        case 0x06007DBAu: bb_0th2_06007DBA(cpu, mem); return 1u;
        case 0x06007DBCu: bb_0th2_06007DBC(cpu, mem); return 1u;
        case 0x06007DBEu: bb_0th2_06007DBE(cpu, mem); return 1u;
        case 0x06007DC0u: bb_0th2_06007DC0(cpu, mem); return 1u;
        case 0x06007DC2u: bb_0th2_06007DC2(cpu, mem); return 1u;
        case 0x06007DC4u: bb_0th2_06007DC4(cpu, mem); return 1u;
        case 0x06007DC6u: bb_0th2_06007DC6(cpu, mem); return 2u;
        case 0x06007DC8u: bb_0th2_06007DC8(cpu, mem); return 1u;
        case 0x06007DCAu: bb_0th2_06007DCA(cpu, mem); return 1u;
        case 0x06007DCCu: bb_0th2_06007DCC(cpu, mem); return 1u;
        case 0x06007DCEu: bb_0th2_06007DCE(cpu, mem); return 1u;
        case 0x06007DD0u: bb_0th2_06007DD0(cpu, mem); return 1u;
        case 0x06007DD2u: bb_0th2_06007DD2(cpu, mem); return 1u;
        case 0x06007DD4u: bb_0th2_06007DD4(cpu, mem); return 1u;
        case 0x06007DD6u: bb_0th2_06007DD6(cpu, mem); return 1u;
        case 0x06007DD8u: bb_0th2_06007DD8(cpu, mem); return 2u;
        case 0x06007DDAu: bb_0th2_06007DDA(cpu, mem); return 1u;
        case 0x06007DDCu: bb_0th2_06007DDC(cpu, mem); return 1u;
        case 0x06007DDEu: bb_0th2_06007DDE(cpu, mem); return 1u;
        case 0x06007DE0u: bb_0th2_06007DE0(cpu, mem); return 1u;
        case 0x06007DE2u: bb_0th2_06007DE2(cpu, mem); return 1u;
        case 0x06007DE4u: bb_0th2_06007DE4(cpu, mem); return 1u;
        case 0x06007DE6u: bb_0th2_06007DE6(cpu, mem); return 1u;
        case 0x06007DE8u: bb_0th2_06007DE8(cpu, mem); return 2u;
        case 0x06007DEAu: bb_0th2_06007DEA(cpu, mem); return 1u;
        case 0x06007DECu: bb_0th2_06007DEC(cpu, mem); return 1u;
        case 0x06007DEEu: bb_0th2_06007DEE(cpu, mem); return 1u;
        case 0x06007DF0u: bb_0th2_06007DF0(cpu, mem); return 1u;
        case 0x06007DF2u: bb_0th2_06007DF2(cpu, mem); return 1u;
        case 0x06007DF4u: bb_0th2_06007DF4(cpu, mem); return 1u;
        case 0x06007DF6u: bb_0th2_06007DF6(cpu, mem); return 1u;
        case 0x06007DF8u: bb_0th2_06007DF8(cpu, mem); return 1u;
        case 0x06007DFAu: bb_0th2_06007DFA(cpu, mem); return 1u;
        case 0x06007DFCu: bb_0th2_06007DFC(cpu, mem); return 1u;
        case 0x06007DFEu: bb_0th2_06007DFE(cpu, mem); return 1u;
        case 0x06007E00u: bb_0th2_06007E00(cpu, mem); return 1u;
        case 0x06007E02u: bb_0th2_06007E02(cpu, mem); return 1u;
        case 0x06007E04u: bb_0th2_06007E04(cpu, mem); return 1u;
        case 0x06007E06u: bb_0th2_06007E06(cpu, mem); return 2u;
        case 0x06007E08u: bb_0th2_06007E08(cpu, mem); return 1u;
        case 0x06007E0Au: bb_0th2_06007E0A(cpu, mem); return 1u;
        case 0x06007E0Cu: bb_0th2_06007E0C(cpu, mem); return 1u;
        case 0x06007E0Eu: bb_0th2_06007E0E(cpu, mem); return 1u;
        case 0x06007E10u: bb_0th2_06007E10(cpu, mem); return 1u;
        case 0x06007E12u: bb_0th2_06007E12(cpu, mem); return 1u;
        case 0x06007E14u: bb_0th2_06007E14(cpu, mem); return 1u;
        case 0x06007E16u: bb_0th2_06007E16(cpu, mem); return 1u;
        case 0x06007E18u: bb_0th2_06007E18(cpu, mem); return 1u;
        case 0x06007E1Au: bb_0th2_06007E1A(cpu, mem); return 1u;
        case 0x06007E1Cu: bb_0th2_06007E1C(cpu, mem); return 1u;
        case 0x06007E1Eu: bb_0th2_06007E1E(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
