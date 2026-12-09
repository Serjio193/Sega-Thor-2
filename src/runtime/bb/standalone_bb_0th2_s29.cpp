// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06015B44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06015B46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x06015B48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[14];
    state.pc = 0x06015B4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[6];
    state.pc = 0x06015B4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[4] + 4);
    state.pc = 0x06015B4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015B50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x06015B52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5] + 4, state.r[3]);
    state.pc = 0x06015B54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[4] + 8);
    state.pc = 0x06015B56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] -= state.r[6];
    state.pc = 0x06015B58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5] + 8, state.r[1]);
    state.pc = 0x06015B5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015B5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015B5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[10];
    state.pc = 0x06015B60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x06015B62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x06015B64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06015B66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015B68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015B6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4] + 8, state.r[6]);
    state.pc = 0x06015B6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015B6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015B70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015B72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[10];
    state.pc = 0x06015B74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3] + 3))));
    state.pc = 0x06015B76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06015B78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015B7Eu : 0x06015B7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015CCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015B7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06015B80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015B8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015B84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x06015B86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x06015B88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x06015B8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06015B8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[3];
    state.pc = 0x06015B8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x06015B90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x06015B92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015B94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x06015B96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x06015B98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06015B9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06015B9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015B84u : 0x06015B9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 64;
    state.pc = 0x06015BA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x06015BA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x06015BA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015BBAu : 0x06015BA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06015BAAu;
    state.pc = 0x0601602Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06015BB4u : 0x06015BB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601601Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x06015BBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 13;
    state.pc = 0x06015BBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06015C0Cu);
    state.pc = 0x06015BBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[9];
    state.pc = 0x06015BC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015BC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015BC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06015C38u);
    state.pc = 0x06015BC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[10];
    state.pc = 0x06015BC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x06015BCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    state.pc = 0x06015BCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-46));
    state.pc = 0x06015BCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015BD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015BD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[0] + state.r[5]);
    state.pc = 0x06015BD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06015BD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015C10u);
    state.pc = 0x06015BD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[2]);
    state.pr = 0x06015BDCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[2]);
    state.pc = 0x06015BDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06015C14u);
    state.pc = 0x06015BDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 99;
    state.pc = 0x06015BE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015C18u);
    state.pc = 0x06015BE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06015BE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[9];
    state.pr = 0x06015BE8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[9];
    state.pc = 0x06015BE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015C1Cu);
    state.pc = 0x06015BEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x06015BECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (3));
    state.pc = 0x06015BEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] >>= 2;
    state.pc = 0x06015BF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 12, state.r[2]);
    state.pc = 0x06015BF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015C42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015BF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06015BFAu;
    state.pc = 0x0601602Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015BFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.pc = 0x06015BFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06015BFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015BFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015C3Cu : 0x06015C00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601601Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06015C3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x06015C40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x06015C42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x06015C44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 12);
    state.pc = 0x06015C46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[2];
    state.pc = 0x06015C48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.pc = 0x06015C4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x06015C4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015C4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.pc = 0x06015C50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[14];
    state.pc = 0x06015C52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2] + 8);
    state.pc = 0x06015C54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] >= state.r[1]);
    state.pc = 0x06015C56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015BF6u : 0x06015C58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06015D70u);
    state.pc = 0x06015C5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x06015C5Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015C5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x06015C60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015C58u : 0x06015C62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15] + 12);
    state.pc = 0x06015C64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06015D74u);
    state.pc = 0x06015C66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x06015C68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 16, state.r[6]);
    state.pc = 0x06015C6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x06015C6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06015C6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x06015C70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x06015C72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06015C74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015D78u);
    state.pc = 0x06015C76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x06015C78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[14];
    state.pc = 0x06015C7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[4]);
    state.pc = 0x06015C7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[4] + 4);
    state.pr = 0x06015C80u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[4] + 4);
    state.pc = 0x06015C80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015D7Cu);
    state.pc = 0x06015C82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.pc = 0x06015C84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    state.pc = 0x06015C86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06015C88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x06015C8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x06015C8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x06015C8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x06015C90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[2];
    state.pc = 0x06015C92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06015C94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x06015C96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[14];
    state.pc = 0x06015C98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06015C9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015C9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 16);
    state.pc = 0x06015C9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015C9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[1] + 4);
    state.pc = 0x06015CA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[2];
    state.pc = 0x06015CA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4] + 4, state.r[1]);
    state.pc = 0x06015CA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015CA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 12);
    state.pc = 0x06015CA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[2] + 8);
    state.pc = 0x06015CAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[1];
    state.pc = 0x06015CACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4] + 8, state.r[2]);
    state.pc = 0x06015CAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015CB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015CB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06015CB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[10];
    state.pc = 0x06015CB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x06015CB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06015CBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015CBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015CBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015CC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x06015CC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015CC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015CC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x06015CC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 12);
    state.pc = 0x06015CCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2] + 8, state.r[1]);
    state.pc = 0x06015CCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4] + 3, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06015CCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015CD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x06015CD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[3]);
    state.pc = 0x06015CD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015CD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015CD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[10];
    state.pc = 0x06015CDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06015CDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06015CDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015CE4u : 0x06015CE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015942u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015CE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06015CE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06016008u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015CEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x06015CECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015CEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x06015CF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2] + 2))));
    state.pc = 0x06015CF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06015CF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015CFAu : 0x06015CF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015E9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015CFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06015CFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06015D80u);
    state.pc = 0x06015CFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015CFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015D00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[11];
    state.pc = 0x06015D02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06015D04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06015D06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-46));
    state.pc = 0x06015D08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015D0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015D0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[2]))));
    state.pc = 0x06015D0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x06015D10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015DB6u : 0x06015D12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 14;
    state.pc = 0x06015D14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06015D88u);
    state.pc = 0x06015D16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[9];
    state.pc = 0x06015D18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15]);
    state.pc = 0x06015D1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015D1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06015D84u);
    state.pc = 0x06015D1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[11];
    state.pc = 0x06015D20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[5]);
    state.pc = 0x06015D22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x06015D24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    state.pc = 0x06015D26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-46));
    state.pc = 0x06015D28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015D2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015D2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[0] + state.r[5]);
    state.pc = 0x06015D2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06015D30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015D8Cu);
    state.pc = 0x06015D32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[2]);
    state.pr = 0x06015D36u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[2]);
    state.pc = 0x06015D36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 99;
    state.pc = 0x06015D38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06015D74u);
    state.pc = 0x06015D3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06015D3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015D90u);
    state.pc = 0x06015D3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[9];
    state.pr = 0x06015D42u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[9];
    state.pc = 0x06015D42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 1;
    state.pc = 0x06015D44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06015D6Cu))));
    state.pc = 0x06015D46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015D94u);
    state.pc = 0x06015D48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x06015D4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (3));
    state.pc = 0x06015D4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] >>= 2;
    state.pc = 0x06015D4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[2];
    state.pc = 0x06015D50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[2]);
    state.pc = 0x06015D52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[2];
    state.pc = 0x06015D54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015D56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015D58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[1];
    state.pc = 0x06015D5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] >>= 8;
    state.pc = 0x06015D5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] >>= 2;
    state.pc = 0x06015D5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pr = 0x06015D62u;
    state.pc = 0x06016258u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x06015D62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06015D64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x06015D66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015D98u : 0x06015D68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601601Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015EB4u);
    state.pc = 0x06015D9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06015D9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x06015D9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015D9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x06015DA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[4]);
    state.pc = 0x06015DA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015EB8u);
    state.pc = 0x06015DA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06015DA8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015DA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x06015DAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015DA2u : 0x06015DACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015DAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06015EBCu);
    state.pc = 0x06015DB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015DB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x06015E86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x06015DB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[9];
    state.pc = 0x06015DB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06015DBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015DBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06015EC0u);
    state.pc = 0x06015DBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[11];
    state.pc = 0x06015DC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 12, state.r[3]);
    state.pc = 0x06015DC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06015DC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06015DC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-46));
    state.pc = 0x06015DC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015DCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015DCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    state.pc = 0x06015DCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 15;
    state.pc = 0x06015DD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[3]);
    state.pc = 0x06015DD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06015DD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015DD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015EC4u);
    state.pc = 0x06015DD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06015EC8u);
    state.pc = 0x06015DDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x06015DDEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[3]);
    state.pc = 0x06015DDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 99;
    state.pc = 0x06015DE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06015EBCu);
    state.pc = 0x06015DE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06015DE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015ECCu);
    state.pc = 0x06015DE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[9];
    state.pr = 0x06015DEAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[9];
    state.pc = 0x06015DEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 1;
    state.pc = 0x06015DECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015ED0u);
    state.pc = 0x06015DEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x06015DF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06015ED4u);
    state.pc = 0x06015DF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (3));
    state.pc = 0x06015DF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] >>= 2;
    state.pc = 0x06015DF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[2]);
    state.pc = 0x06015DF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[1];
    state.pc = 0x06015DFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[2];
    state.pc = 0x06015DFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[2]);
    state.pc = 0x06015DFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015DFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[2];
    state.pc = 0x06015E00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 12);
    state.pc = 0x06015E02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015E04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06015EB2u))));
    state.pc = 0x06015E06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[2];
    state.pc = 0x06015E08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] >>= 8;
    state.pc = 0x06015E0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] >>= 2;
    state.pc = 0x06015E0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pr = 0x06015E10u;
    state.pc = 0x06016258u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015E0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x06015E10u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s29(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06015B44u: bb_0th2_06015B44(cpu, mem); return 1u;
        case 0x06015B46u: bb_0th2_06015B46(cpu, mem); return 1u;
        case 0x06015B48u: bb_0th2_06015B48(cpu, mem); return 1u;
        case 0x06015B4Au: bb_0th2_06015B4A(cpu, mem); return 1u;
        case 0x06015B4Cu: bb_0th2_06015B4C(cpu, mem); return 1u;
        case 0x06015B4Eu: bb_0th2_06015B4E(cpu, mem); return 1u;
        case 0x06015B50u: bb_0th2_06015B50(cpu, mem); return 1u;
        case 0x06015B52u: bb_0th2_06015B52(cpu, mem); return 1u;
        case 0x06015B54u: bb_0th2_06015B54(cpu, mem); return 1u;
        case 0x06015B56u: bb_0th2_06015B56(cpu, mem); return 1u;
        case 0x06015B58u: bb_0th2_06015B58(cpu, mem); return 1u;
        case 0x06015B5Au: bb_0th2_06015B5A(cpu, mem); return 1u;
        case 0x06015B5Cu: bb_0th2_06015B5C(cpu, mem); return 1u;
        case 0x06015B5Eu: bb_0th2_06015B5E(cpu, mem); return 1u;
        case 0x06015B60u: bb_0th2_06015B60(cpu, mem); return 1u;
        case 0x06015B62u: bb_0th2_06015B62(cpu, mem); return 1u;
        case 0x06015B64u: bb_0th2_06015B64(cpu, mem); return 1u;
        case 0x06015B66u: bb_0th2_06015B66(cpu, mem); return 1u;
        case 0x06015B68u: bb_0th2_06015B68(cpu, mem); return 1u;
        case 0x06015B6Au: bb_0th2_06015B6A(cpu, mem); return 1u;
        case 0x06015B6Cu: bb_0th2_06015B6C(cpu, mem); return 1u;
        case 0x06015B6Eu: bb_0th2_06015B6E(cpu, mem); return 1u;
        case 0x06015B70u: bb_0th2_06015B70(cpu, mem); return 1u;
        case 0x06015B72u: bb_0th2_06015B72(cpu, mem); return 1u;
        case 0x06015B74u: bb_0th2_06015B74(cpu, mem); return 1u;
        case 0x06015B76u: bb_0th2_06015B76(cpu, mem); return 1u;
        case 0x06015B78u: bb_0th2_06015B78(cpu, mem); return 1u;
        case 0x06015B7Au: bb_0th2_06015B7A(cpu, mem); return 2u;
        case 0x06015B7Cu: bb_0th2_06015B7C(cpu, mem); return 1u;
        case 0x06015B7Eu: bb_0th2_06015B7E(cpu, mem); return 1u;
        case 0x06015B80u: bb_0th2_06015B80(cpu, mem); return 2u;
        case 0x06015B82u: bb_0th2_06015B82(cpu, mem); return 1u;
        case 0x06015B84u: bb_0th2_06015B84(cpu, mem); return 1u;
        case 0x06015B86u: bb_0th2_06015B86(cpu, mem); return 1u;
        case 0x06015B88u: bb_0th2_06015B88(cpu, mem); return 1u;
        case 0x06015B8Au: bb_0th2_06015B8A(cpu, mem); return 1u;
        case 0x06015B8Cu: bb_0th2_06015B8C(cpu, mem); return 1u;
        case 0x06015B8Eu: bb_0th2_06015B8E(cpu, mem); return 1u;
        case 0x06015B90u: bb_0th2_06015B90(cpu, mem); return 1u;
        case 0x06015B92u: bb_0th2_06015B92(cpu, mem); return 1u;
        case 0x06015B94u: bb_0th2_06015B94(cpu, mem); return 1u;
        case 0x06015B96u: bb_0th2_06015B96(cpu, mem); return 1u;
        case 0x06015B98u: bb_0th2_06015B98(cpu, mem); return 1u;
        case 0x06015B9Au: bb_0th2_06015B9A(cpu, mem); return 1u;
        case 0x06015B9Cu: bb_0th2_06015B9C(cpu, mem); return 1u;
        case 0x06015B9Eu: bb_0th2_06015B9E(cpu, mem); return 1u;
        case 0x06015BA0u: bb_0th2_06015BA0(cpu, mem); return 1u;
        case 0x06015BA2u: bb_0th2_06015BA2(cpu, mem); return 1u;
        case 0x06015BA4u: bb_0th2_06015BA4(cpu, mem); return 1u;
        case 0x06015BA6u: bb_0th2_06015BA6(cpu, mem); return 2u;
        case 0x06015BAAu: bb_0th2_06015BAA(cpu, mem); return 3u;
        case 0x06015BB0u: bb_0th2_06015BB0(cpu, mem); return 2u;
        case 0x06015BB4u: bb_0th2_06015BB4(cpu, mem); return 3u;
        case 0x06015BBAu: bb_0th2_06015BBA(cpu, mem); return 1u;
        case 0x06015BBCu: bb_0th2_06015BBC(cpu, mem); return 1u;
        case 0x06015BBEu: bb_0th2_06015BBE(cpu, mem); return 1u;
        case 0x06015BC0u: bb_0th2_06015BC0(cpu, mem); return 1u;
        case 0x06015BC2u: bb_0th2_06015BC2(cpu, mem); return 1u;
        case 0x06015BC4u: bb_0th2_06015BC4(cpu, mem); return 1u;
        case 0x06015BC6u: bb_0th2_06015BC6(cpu, mem); return 1u;
        case 0x06015BC8u: bb_0th2_06015BC8(cpu, mem); return 1u;
        case 0x06015BCAu: bb_0th2_06015BCA(cpu, mem); return 1u;
        case 0x06015BCCu: bb_0th2_06015BCC(cpu, mem); return 1u;
        case 0x06015BCEu: bb_0th2_06015BCE(cpu, mem); return 1u;
        case 0x06015BD0u: bb_0th2_06015BD0(cpu, mem); return 1u;
        case 0x06015BD2u: bb_0th2_06015BD2(cpu, mem); return 1u;
        case 0x06015BD4u: bb_0th2_06015BD4(cpu, mem); return 1u;
        case 0x06015BD6u: bb_0th2_06015BD6(cpu, mem); return 1u;
        case 0x06015BD8u: bb_0th2_06015BD8(cpu, mem); return 2u;
        case 0x06015BDAu: bb_0th2_06015BDA(cpu, mem); return 1u;
        case 0x06015BDCu: bb_0th2_06015BDC(cpu, mem); return 1u;
        case 0x06015BDEu: bb_0th2_06015BDE(cpu, mem); return 1u;
        case 0x06015BE0u: bb_0th2_06015BE0(cpu, mem); return 1u;
        case 0x06015BE2u: bb_0th2_06015BE2(cpu, mem); return 1u;
        case 0x06015BE4u: bb_0th2_06015BE4(cpu, mem); return 2u;
        case 0x06015BE6u: bb_0th2_06015BE6(cpu, mem); return 1u;
        case 0x06015BE8u: bb_0th2_06015BE8(cpu, mem); return 1u;
        case 0x06015BEAu: bb_0th2_06015BEA(cpu, mem); return 1u;
        case 0x06015BECu: bb_0th2_06015BEC(cpu, mem); return 1u;
        case 0x06015BEEu: bb_0th2_06015BEE(cpu, mem); return 1u;
        case 0x06015BF0u: bb_0th2_06015BF0(cpu, mem); return 1u;
        case 0x06015BF2u: bb_0th2_06015BF2(cpu, mem); return 2u;
        case 0x06015BF4u: bb_0th2_06015BF4(cpu, mem); return 1u;
        case 0x06015BF6u: bb_0th2_06015BF6(cpu, mem); return 2u;
        case 0x06015BF8u: bb_0th2_06015BF8(cpu, mem); return 1u;
        case 0x06015BFAu: bb_0th2_06015BFA(cpu, mem); return 1u;
        case 0x06015BFCu: bb_0th2_06015BFC(cpu, mem); return 1u;
        case 0x06015BFEu: bb_0th2_06015BFE(cpu, mem); return 1u;
        case 0x06015C00u: bb_0th2_06015C00(cpu, mem); return 2u;
        case 0x06015C3Cu: bb_0th2_06015C3C(cpu, mem); return 1u;
        case 0x06015C3Eu: bb_0th2_06015C3E(cpu, mem); return 1u;
        case 0x06015C40u: bb_0th2_06015C40(cpu, mem); return 1u;
        case 0x06015C42u: bb_0th2_06015C42(cpu, mem); return 1u;
        case 0x06015C44u: bb_0th2_06015C44(cpu, mem); return 1u;
        case 0x06015C46u: bb_0th2_06015C46(cpu, mem); return 1u;
        case 0x06015C48u: bb_0th2_06015C48(cpu, mem); return 1u;
        case 0x06015C4Au: bb_0th2_06015C4A(cpu, mem); return 1u;
        case 0x06015C4Cu: bb_0th2_06015C4C(cpu, mem); return 1u;
        case 0x06015C4Eu: bb_0th2_06015C4E(cpu, mem); return 1u;
        case 0x06015C50u: bb_0th2_06015C50(cpu, mem); return 1u;
        case 0x06015C52u: bb_0th2_06015C52(cpu, mem); return 1u;
        case 0x06015C54u: bb_0th2_06015C54(cpu, mem); return 1u;
        case 0x06015C56u: bb_0th2_06015C56(cpu, mem); return 1u;
        case 0x06015C58u: bb_0th2_06015C58(cpu, mem); return 1u;
        case 0x06015C5Au: bb_0th2_06015C5A(cpu, mem); return 2u;
        case 0x06015C5Cu: bb_0th2_06015C5C(cpu, mem); return 1u;
        case 0x06015C5Eu: bb_0th2_06015C5E(cpu, mem); return 1u;
        case 0x06015C60u: bb_0th2_06015C60(cpu, mem); return 1u;
        case 0x06015C62u: bb_0th2_06015C62(cpu, mem); return 1u;
        case 0x06015C64u: bb_0th2_06015C64(cpu, mem); return 1u;
        case 0x06015C66u: bb_0th2_06015C66(cpu, mem); return 1u;
        case 0x06015C68u: bb_0th2_06015C68(cpu, mem); return 1u;
        case 0x06015C6Au: bb_0th2_06015C6A(cpu, mem); return 1u;
        case 0x06015C6Cu: bb_0th2_06015C6C(cpu, mem); return 1u;
        case 0x06015C6Eu: bb_0th2_06015C6E(cpu, mem); return 1u;
        case 0x06015C70u: bb_0th2_06015C70(cpu, mem); return 1u;
        case 0x06015C72u: bb_0th2_06015C72(cpu, mem); return 1u;
        case 0x06015C74u: bb_0th2_06015C74(cpu, mem); return 1u;
        case 0x06015C76u: bb_0th2_06015C76(cpu, mem); return 1u;
        case 0x06015C78u: bb_0th2_06015C78(cpu, mem); return 1u;
        case 0x06015C7Au: bb_0th2_06015C7A(cpu, mem); return 1u;
        case 0x06015C7Cu: bb_0th2_06015C7C(cpu, mem); return 2u;
        case 0x06015C7Eu: bb_0th2_06015C7E(cpu, mem); return 1u;
        case 0x06015C80u: bb_0th2_06015C80(cpu, mem); return 1u;
        case 0x06015C82u: bb_0th2_06015C82(cpu, mem); return 1u;
        case 0x06015C84u: bb_0th2_06015C84(cpu, mem); return 1u;
        case 0x06015C86u: bb_0th2_06015C86(cpu, mem); return 1u;
        case 0x06015C88u: bb_0th2_06015C88(cpu, mem); return 1u;
        case 0x06015C8Au: bb_0th2_06015C8A(cpu, mem); return 1u;
        case 0x06015C8Cu: bb_0th2_06015C8C(cpu, mem); return 1u;
        case 0x06015C8Eu: bb_0th2_06015C8E(cpu, mem); return 1u;
        case 0x06015C90u: bb_0th2_06015C90(cpu, mem); return 1u;
        case 0x06015C92u: bb_0th2_06015C92(cpu, mem); return 1u;
        case 0x06015C94u: bb_0th2_06015C94(cpu, mem); return 1u;
        case 0x06015C96u: bb_0th2_06015C96(cpu, mem); return 1u;
        case 0x06015C98u: bb_0th2_06015C98(cpu, mem); return 1u;
        case 0x06015C9Au: bb_0th2_06015C9A(cpu, mem); return 1u;
        case 0x06015C9Cu: bb_0th2_06015C9C(cpu, mem); return 1u;
        case 0x06015C9Eu: bb_0th2_06015C9E(cpu, mem); return 1u;
        case 0x06015CA0u: bb_0th2_06015CA0(cpu, mem); return 1u;
        case 0x06015CA2u: bb_0th2_06015CA2(cpu, mem); return 1u;
        case 0x06015CA4u: bb_0th2_06015CA4(cpu, mem); return 1u;
        case 0x06015CA6u: bb_0th2_06015CA6(cpu, mem); return 1u;
        case 0x06015CA8u: bb_0th2_06015CA8(cpu, mem); return 1u;
        case 0x06015CAAu: bb_0th2_06015CAA(cpu, mem); return 1u;
        case 0x06015CACu: bb_0th2_06015CAC(cpu, mem); return 1u;
        case 0x06015CAEu: bb_0th2_06015CAE(cpu, mem); return 1u;
        case 0x06015CB0u: bb_0th2_06015CB0(cpu, mem); return 1u;
        case 0x06015CB2u: bb_0th2_06015CB2(cpu, mem); return 1u;
        case 0x06015CB4u: bb_0th2_06015CB4(cpu, mem); return 1u;
        case 0x06015CB6u: bb_0th2_06015CB6(cpu, mem); return 1u;
        case 0x06015CB8u: bb_0th2_06015CB8(cpu, mem); return 1u;
        case 0x06015CBAu: bb_0th2_06015CBA(cpu, mem); return 1u;
        case 0x06015CBCu: bb_0th2_06015CBC(cpu, mem); return 1u;
        case 0x06015CBEu: bb_0th2_06015CBE(cpu, mem); return 1u;
        case 0x06015CC0u: bb_0th2_06015CC0(cpu, mem); return 1u;
        case 0x06015CC2u: bb_0th2_06015CC2(cpu, mem); return 1u;
        case 0x06015CC4u: bb_0th2_06015CC4(cpu, mem); return 1u;
        case 0x06015CC6u: bb_0th2_06015CC6(cpu, mem); return 1u;
        case 0x06015CC8u: bb_0th2_06015CC8(cpu, mem); return 1u;
        case 0x06015CCAu: bb_0th2_06015CCA(cpu, mem); return 1u;
        case 0x06015CCCu: bb_0th2_06015CCC(cpu, mem); return 1u;
        case 0x06015CCEu: bb_0th2_06015CCE(cpu, mem); return 1u;
        case 0x06015CD0u: bb_0th2_06015CD0(cpu, mem); return 1u;
        case 0x06015CD2u: bb_0th2_06015CD2(cpu, mem); return 1u;
        case 0x06015CD4u: bb_0th2_06015CD4(cpu, mem); return 1u;
        case 0x06015CD6u: bb_0th2_06015CD6(cpu, mem); return 1u;
        case 0x06015CD8u: bb_0th2_06015CD8(cpu, mem); return 1u;
        case 0x06015CDAu: bb_0th2_06015CDA(cpu, mem); return 1u;
        case 0x06015CDCu: bb_0th2_06015CDC(cpu, mem); return 1u;
        case 0x06015CDEu: bb_0th2_06015CDE(cpu, mem); return 1u;
        case 0x06015CE0u: bb_0th2_06015CE0(cpu, mem); return 2u;
        case 0x06015CE2u: bb_0th2_06015CE2(cpu, mem); return 1u;
        case 0x06015CE4u: bb_0th2_06015CE4(cpu, mem); return 1u;
        case 0x06015CE6u: bb_0th2_06015CE6(cpu, mem); return 2u;
        case 0x06015CE8u: bb_0th2_06015CE8(cpu, mem); return 1u;
        case 0x06015CEAu: bb_0th2_06015CEA(cpu, mem); return 1u;
        case 0x06015CECu: bb_0th2_06015CEC(cpu, mem); return 1u;
        case 0x06015CEEu: bb_0th2_06015CEE(cpu, mem); return 1u;
        case 0x06015CF0u: bb_0th2_06015CF0(cpu, mem); return 1u;
        case 0x06015CF2u: bb_0th2_06015CF2(cpu, mem); return 1u;
        case 0x06015CF4u: bb_0th2_06015CF4(cpu, mem); return 1u;
        case 0x06015CF6u: bb_0th2_06015CF6(cpu, mem); return 2u;
        case 0x06015CF8u: bb_0th2_06015CF8(cpu, mem); return 1u;
        case 0x06015CFAu: bb_0th2_06015CFA(cpu, mem); return 1u;
        case 0x06015CFCu: bb_0th2_06015CFC(cpu, mem); return 1u;
        case 0x06015CFEu: bb_0th2_06015CFE(cpu, mem); return 1u;
        case 0x06015D00u: bb_0th2_06015D00(cpu, mem); return 1u;
        case 0x06015D02u: bb_0th2_06015D02(cpu, mem); return 1u;
        case 0x06015D04u: bb_0th2_06015D04(cpu, mem); return 1u;
        case 0x06015D06u: bb_0th2_06015D06(cpu, mem); return 1u;
        case 0x06015D08u: bb_0th2_06015D08(cpu, mem); return 1u;
        case 0x06015D0Au: bb_0th2_06015D0A(cpu, mem); return 1u;
        case 0x06015D0Cu: bb_0th2_06015D0C(cpu, mem); return 1u;
        case 0x06015D0Eu: bb_0th2_06015D0E(cpu, mem); return 1u;
        case 0x06015D10u: bb_0th2_06015D10(cpu, mem); return 1u;
        case 0x06015D12u: bb_0th2_06015D12(cpu, mem); return 1u;
        case 0x06015D14u: bb_0th2_06015D14(cpu, mem); return 1u;
        case 0x06015D16u: bb_0th2_06015D16(cpu, mem); return 1u;
        case 0x06015D18u: bb_0th2_06015D18(cpu, mem); return 1u;
        case 0x06015D1Au: bb_0th2_06015D1A(cpu, mem); return 1u;
        case 0x06015D1Cu: bb_0th2_06015D1C(cpu, mem); return 1u;
        case 0x06015D1Eu: bb_0th2_06015D1E(cpu, mem); return 1u;
        case 0x06015D20u: bb_0th2_06015D20(cpu, mem); return 1u;
        case 0x06015D22u: bb_0th2_06015D22(cpu, mem); return 1u;
        case 0x06015D24u: bb_0th2_06015D24(cpu, mem); return 1u;
        case 0x06015D26u: bb_0th2_06015D26(cpu, mem); return 1u;
        case 0x06015D28u: bb_0th2_06015D28(cpu, mem); return 1u;
        case 0x06015D2Au: bb_0th2_06015D2A(cpu, mem); return 1u;
        case 0x06015D2Cu: bb_0th2_06015D2C(cpu, mem); return 1u;
        case 0x06015D2Eu: bb_0th2_06015D2E(cpu, mem); return 1u;
        case 0x06015D30u: bb_0th2_06015D30(cpu, mem); return 1u;
        case 0x06015D32u: bb_0th2_06015D32(cpu, mem); return 2u;
        case 0x06015D34u: bb_0th2_06015D34(cpu, mem); return 1u;
        case 0x06015D36u: bb_0th2_06015D36(cpu, mem); return 1u;
        case 0x06015D38u: bb_0th2_06015D38(cpu, mem); return 1u;
        case 0x06015D3Au: bb_0th2_06015D3A(cpu, mem); return 1u;
        case 0x06015D3Cu: bb_0th2_06015D3C(cpu, mem); return 1u;
        case 0x06015D3Eu: bb_0th2_06015D3E(cpu, mem); return 2u;
        case 0x06015D40u: bb_0th2_06015D40(cpu, mem); return 1u;
        case 0x06015D42u: bb_0th2_06015D42(cpu, mem); return 1u;
        case 0x06015D44u: bb_0th2_06015D44(cpu, mem); return 1u;
        case 0x06015D46u: bb_0th2_06015D46(cpu, mem); return 1u;
        case 0x06015D48u: bb_0th2_06015D48(cpu, mem); return 1u;
        case 0x06015D4Au: bb_0th2_06015D4A(cpu, mem); return 1u;
        case 0x06015D4Cu: bb_0th2_06015D4C(cpu, mem); return 1u;
        case 0x06015D4Eu: bb_0th2_06015D4E(cpu, mem); return 1u;
        case 0x06015D50u: bb_0th2_06015D50(cpu, mem); return 1u;
        case 0x06015D52u: bb_0th2_06015D52(cpu, mem); return 1u;
        case 0x06015D54u: bb_0th2_06015D54(cpu, mem); return 1u;
        case 0x06015D56u: bb_0th2_06015D56(cpu, mem); return 1u;
        case 0x06015D58u: bb_0th2_06015D58(cpu, mem); return 1u;
        case 0x06015D5Au: bb_0th2_06015D5A(cpu, mem); return 1u;
        case 0x06015D5Cu: bb_0th2_06015D5C(cpu, mem); return 1u;
        case 0x06015D5Eu: bb_0th2_06015D5E(cpu, mem); return 2u;
        case 0x06015D60u: bb_0th2_06015D60(cpu, mem); return 1u;
        case 0x06015D62u: bb_0th2_06015D62(cpu, mem); return 1u;
        case 0x06015D64u: bb_0th2_06015D64(cpu, mem); return 1u;
        case 0x06015D66u: bb_0th2_06015D66(cpu, mem); return 1u;
        case 0x06015D68u: bb_0th2_06015D68(cpu, mem); return 2u;
        case 0x06015D98u: bb_0th2_06015D98(cpu, mem); return 1u;
        case 0x06015D9Au: bb_0th2_06015D9A(cpu, mem); return 1u;
        case 0x06015D9Cu: bb_0th2_06015D9C(cpu, mem); return 1u;
        case 0x06015D9Eu: bb_0th2_06015D9E(cpu, mem); return 1u;
        case 0x06015DA0u: bb_0th2_06015DA0(cpu, mem); return 1u;
        case 0x06015DA2u: bb_0th2_06015DA2(cpu, mem); return 1u;
        case 0x06015DA4u: bb_0th2_06015DA4(cpu, mem); return 2u;
        case 0x06015DA6u: bb_0th2_06015DA6(cpu, mem); return 1u;
        case 0x06015DA8u: bb_0th2_06015DA8(cpu, mem); return 1u;
        case 0x06015DAAu: bb_0th2_06015DAA(cpu, mem); return 1u;
        case 0x06015DACu: bb_0th2_06015DAC(cpu, mem); return 1u;
        case 0x06015DAEu: bb_0th2_06015DAE(cpu, mem); return 1u;
        case 0x06015DB0u: bb_0th2_06015DB0(cpu, mem); return 1u;
        case 0x06015DB2u: bb_0th2_06015DB2(cpu, mem); return 2u;
        case 0x06015DB4u: bb_0th2_06015DB4(cpu, mem); return 1u;
        case 0x06015DB6u: bb_0th2_06015DB6(cpu, mem); return 1u;
        case 0x06015DB8u: bb_0th2_06015DB8(cpu, mem); return 1u;
        case 0x06015DBAu: bb_0th2_06015DBA(cpu, mem); return 1u;
        case 0x06015DBCu: bb_0th2_06015DBC(cpu, mem); return 1u;
        case 0x06015DBEu: bb_0th2_06015DBE(cpu, mem); return 1u;
        case 0x06015DC0u: bb_0th2_06015DC0(cpu, mem); return 1u;
        case 0x06015DC2u: bb_0th2_06015DC2(cpu, mem); return 1u;
        case 0x06015DC4u: bb_0th2_06015DC4(cpu, mem); return 1u;
        case 0x06015DC6u: bb_0th2_06015DC6(cpu, mem); return 1u;
        case 0x06015DC8u: bb_0th2_06015DC8(cpu, mem); return 1u;
        case 0x06015DCAu: bb_0th2_06015DCA(cpu, mem); return 1u;
        case 0x06015DCCu: bb_0th2_06015DCC(cpu, mem); return 1u;
        case 0x06015DCEu: bb_0th2_06015DCE(cpu, mem); return 1u;
        case 0x06015DD0u: bb_0th2_06015DD0(cpu, mem); return 1u;
        case 0x06015DD2u: bb_0th2_06015DD2(cpu, mem); return 1u;
        case 0x06015DD4u: bb_0th2_06015DD4(cpu, mem); return 1u;
        case 0x06015DD6u: bb_0th2_06015DD6(cpu, mem); return 1u;
        case 0x06015DD8u: bb_0th2_06015DD8(cpu, mem); return 1u;
        case 0x06015DDAu: bb_0th2_06015DDA(cpu, mem); return 2u;
        case 0x06015DDCu: bb_0th2_06015DDC(cpu, mem); return 1u;
        case 0x06015DDEu: bb_0th2_06015DDE(cpu, mem); return 1u;
        case 0x06015DE0u: bb_0th2_06015DE0(cpu, mem); return 1u;
        case 0x06015DE2u: bb_0th2_06015DE2(cpu, mem); return 1u;
        case 0x06015DE4u: bb_0th2_06015DE4(cpu, mem); return 1u;
        case 0x06015DE6u: bb_0th2_06015DE6(cpu, mem); return 2u;
        case 0x06015DE8u: bb_0th2_06015DE8(cpu, mem); return 1u;
        case 0x06015DEAu: bb_0th2_06015DEA(cpu, mem); return 1u;
        case 0x06015DECu: bb_0th2_06015DEC(cpu, mem); return 1u;
        case 0x06015DEEu: bb_0th2_06015DEE(cpu, mem); return 1u;
        case 0x06015DF0u: bb_0th2_06015DF0(cpu, mem); return 1u;
        case 0x06015DF2u: bb_0th2_06015DF2(cpu, mem); return 1u;
        case 0x06015DF4u: bb_0th2_06015DF4(cpu, mem); return 1u;
        case 0x06015DF6u: bb_0th2_06015DF6(cpu, mem); return 1u;
        case 0x06015DF8u: bb_0th2_06015DF8(cpu, mem); return 1u;
        case 0x06015DFAu: bb_0th2_06015DFA(cpu, mem); return 1u;
        case 0x06015DFCu: bb_0th2_06015DFC(cpu, mem); return 1u;
        case 0x06015DFEu: bb_0th2_06015DFE(cpu, mem); return 1u;
        case 0x06015E00u: bb_0th2_06015E00(cpu, mem); return 1u;
        case 0x06015E02u: bb_0th2_06015E02(cpu, mem); return 1u;
        case 0x06015E04u: bb_0th2_06015E04(cpu, mem); return 1u;
        case 0x06015E06u: bb_0th2_06015E06(cpu, mem); return 1u;
        case 0x06015E08u: bb_0th2_06015E08(cpu, mem); return 1u;
        case 0x06015E0Au: bb_0th2_06015E0A(cpu, mem); return 1u;
        case 0x06015E0Cu: bb_0th2_06015E0C(cpu, mem); return 2u;
        case 0x06015E0Eu: bb_0th2_06015E0E(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
