// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0600CDE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0600CDE4u;
    state.pc = 0x0600DD42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600CDE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 12);
    state.pc = 0x0600CDE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0600CDE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[4]) == 0);
    state.pc = 0x0600CDEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CE54u : 0x0600CDECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[14] + 8);
    state.r[3] = state.r[5];
    state.set_t((state.r[3] & state.r[8]) == 0);
    state.pc = (!state.get_t()) ? 0x0600CDFAu : 0x0600CDF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14] + 12);
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = (!state.get_t()) ? 0x0600CE4Au : 0x0600CDFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CDFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 16);
    state.set_t((state.r[4] & state.r[2]) == 0);
    state.pc = (!state.get_t()) ? 0x0600CE4Au : 0x0600CE00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CE74u);
    state.set_t((state.r[3] & state.r[5]) == 0);
    state.pc = (!state.get_t()) ? 0x0600CE4Au : 0x0600CE06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CE78u);
    state.r[2] = mem.read32(state.r[14] + 12);
    state.r[2] += state.r[3];
    state.r[1] = mem.read32(0x0600CE74u);
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x0600CE26u : 0x0600CE12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 12);
    state.r[2] = mem.read32(state.r[14] + 48);
    state.r[0] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14] + 52);
    state.r[0] -= state.r[2];
    state.r[2] = mem.read32(0x0600CE7Cu);
    state.r[0] += state.r[2];
    state.r[3] += state.r[0];
    mem.write32(state.r[14] + 52, state.r[3]);
    state.pc = 0x0600CE2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600CE80u);
    state.r[0] = mem.read32(state.r[14] + 52);
    state.r[0] += state.r[2];
    mem.write32(state.r[14] + 52, state.r[0]);
    state.pc = 0x0600CE2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14] + 48);
    state.set_t((state.r[1] & state.r[1]) == 0);
    const bool branch_taken = state.get_t();
    state.r[11] |= state.r[8];
    state.pc = branch_taken ? 0x0600CE3Eu : 0x0600CE36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 48);
    state.r[3] >>= 16;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    mem.write32(state.r[14] + 48, state.r[3]);
    state.pc = 0x0600CE3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    mem.write16(state.r[14] + 18, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 20;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[13]));
    // nop
    state.pc = 0x0600CE84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600CE6Eu))));
    mem.write16(state.r[14] + 18, static_cast<uint16_t>(state.r[0]));
    state.r[11] |= state.r[3];
    state.pc = 0x0600CE84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 8;
    state.pc = 0x0600CDC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 8;
    state.pc = 0x0600CE58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x0600CE5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600CE5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CE84u : 0x0600CE5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.pc = 0x0600CE60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CE62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] -= state.r[0];
    state.pc = 0x0600CE64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600CE66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[13]);
    state.pc = 0x0600CE68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CE84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.pc = 0x0600CE6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CE86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 38;
    state.pc = 0x0600CE88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600CE8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x0600CE8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600CE8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CE90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 16, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CE92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 8);
    state.pc = 0x0600CE94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[8]) == 0);
    state.pc = 0x0600CE96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CEA4u : 0x0600CE98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CE98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CF88u);
    state.r[2] = mem.read32(state.r[14] + 8);
    state.set_t((state.r[2] & state.r[3]) == 0);
    state.pc = (!state.get_t()) ? 0x0600CEA4u : 0x0600CEA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 20;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0600CEA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 20);
    state.pc = 0x0600CEA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 32, state.r[3]);
    state.pc = 0x0600CEA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 60);
    state.pc = 0x0600CEAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[9], state.r[2]);
    state.pc = 0x0600CEACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 60, state.r[12]);
    state.pc = 0x0600CEAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 20);
    state.pc = 0x0600CEB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[9]);
    state.pc = 0x0600CEB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x0600CEB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[9], state.r[2]);
    state.pc = 0x0600CEB6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9] + 2))));
    state.pc = 0x0600CEB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600CF84u))));
    state.pc = 0x0600CEBAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 22, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CEBCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9]))));
    state.pc = 0x0600CEBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x0600CEC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600CEC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x0600CEC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[3];
    state.pc = 0x0600CEC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[9], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600CEC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600CECAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CECA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x0600CECCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CECC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x0600CECEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CECE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9]))));
    state.pc = 0x0600CED0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CED0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[9] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CED2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CED2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[9]);
    state.pc = 0x0600CED4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CED4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[12]));
    state.pc = 0x0600CED6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CED6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CEDCu : 0x0600CED8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CED8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CFECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CEDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600CF8Cu);
    state.pc = 0x0600CEDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0600CEE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0600CEE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[11] |= state.r[1];
    state.pc = branch_taken ? 0x0600CEEAu : 0x0600CEE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[1];
    state.pc = 0x0600CEE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600D106u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 40;
    state.pc = 0x0600CEECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CEEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600CF90u);
    state.pc = 0x0600CEF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600CEF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] -= state.r[3];
    state.pc = 0x0600CEF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600CEF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] -= state.r[3];
    state.pc = 0x0600CEF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = 0x0600CEFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0600CEFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0600CEFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CEFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600CF00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CF0Au : 0x0600CF02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[10];
    mem.write16(state.r[14] + 22, static_cast<uint16_t>(state.r[0]));
    state.r[11] |= state.r[4];
    state.r[5] = state.r[6];
    state.pc = 0x0600CF0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CF0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0600CF10u;
    state.pc = 0x0600DA5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600CF10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CF12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 7;
    state.pc = 0x0600CF14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[0];
    state.pc = 0x0600CF16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 40;
    state.pc = 0x0600CF18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600CF1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[1];
    state.pc = 0x0600CF1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x0600CF1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 20;
    state.pc = 0x0600CF20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600CF22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] &= state.r[1];
    state.pc = 0x0600CF24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x0600CF26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] -= state.r[2];
    state.pc = 0x0600CF28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[9] & state.r[9]) == 0);
    state.pc = 0x0600CF2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.get_t();
    state.pc = 0x0600CF2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[12])));
    state.pc = 0x0600CF2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0600CF30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600CF32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CFCAu : 0x0600CF34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CF36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] -= state.r[4];
    state.pc = 0x0600CF38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[4];
    state.pc = 0x0600CF3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[3];
    state.pc = 0x0600CF3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600CF3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x0600CF40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[13]);
    state.pc = 0x0600CF42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0600CF46u;
    state.pc = 0x0600DE04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600CF46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0600CF48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 12);
    state.pc = 0x0600CF4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[4]) == 0);
    state.pc = 0x0600CF4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CFC6u : 0x0600CF4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 8);
    state.pc = 0x0600CF50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[8]) == 0);
    state.pc = 0x0600CF52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CF5Au : 0x0600CF54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14] + 12);
    state.pc = 0x0600CF56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0600CF58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CFBCu : 0x0600CF5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 16);
    state.pc = 0x0600CF5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[3]) == 0);
    state.pc = 0x0600CF5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CFBCu : 0x0600CF60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[9] & state.r[9]) == 0);
    state.pc = state.get_t() ? 0x0600CFBCu : 0x0600CF64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CF94u);
    state.r[2] = mem.read32(state.r[14] + 12);
    state.r[1] = mem.read32(0x0600CF88u);
    state.r[2] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x0600CF9Cu : 0x0600CF70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 12);
    state.r[0] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[0]));
    state.r[2] = mem.read32(state.r[14] + 48);
    state.r[0] -= state.r[2];
    state.r[2] = mem.read32(0x0600CF98u);
    state.r[0] += state.r[2];
    state.r[3] = mem.read32(state.r[14] + 52);
    state.r[3] += state.r[0];
    mem.write32(state.r[14] + 52, state.r[3]);
    state.pc = 0x0600CFA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CF9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600D09Cu);
    state.r[0] = mem.read32(state.r[14] + 52);
    state.r[0] += state.r[2];
    mem.write32(state.r[14] + 52, state.r[0]);
    state.pc = 0x0600CFA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14] + 48);
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = state.get_t() ? 0x0600CFB2u : 0x0600CFAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 48);
    state.r[3] >>= 16;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    mem.write32(state.r[14] + 48, state.r[3]);
    state.pc = 0x0600CFB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[10];
    state.r[2] = mem.read32(0x0600D0A0u);
    state.r[11] |= state.r[2];
    mem.write16(state.r[14] + 22, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CFDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600D09Au))));
    state.pc = 0x0600CFBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[10];
    state.pc = 0x0600CFC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 22, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CFC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[3];
    state.pc = 0x0600CFDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[3];
    state.pc = 0x0600CFC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 8;
    state.pc = 0x0600CF2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 8;
    state.pc = 0x0600CFCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[12])));
    state.pc = 0x0600CFCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0600CFCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CFDCu : 0x0600CFD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CFD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[12];
    state.pc = 0x0600CFD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600CFD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[13]);
    state.pc = 0x0600CFD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CFDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CFDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CFDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 40;
    state.pc = 0x0600CFE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600CFE2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[3];
    state.pc = 0x0600CFE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600CFE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600CFE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 20, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600D106u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 20, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CFECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[9]);
    state.pc = 0x0600CFEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= 0);
    state.pc = 0x0600CFF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CFF6u : 0x0600CFF2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFF2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600D106u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CFF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0600CFF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600D0A4u);
    state.pc = 0x0600CFFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0600CFFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[11] |= state.r[1];
    state.pc = branch_taken ? 0x0600D004u : 0x0600D000u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CFFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[1];
    state.pc = 0x0600D000u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D000(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600D106u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D004(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600D006u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D006(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[5]));
    state.pc = 0x0600D008u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D008(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 40;
    state.pc = 0x0600D00Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D00A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0600D00Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D00C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600D00Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D00E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] -= state.r[3];
    state.pc = 0x0600D010u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D010(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600D0A8u);
    state.pc = 0x0600D012u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D012(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600D014u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D014(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] -= state.r[2];
    state.pc = 0x0600D016u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D016(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0600D018u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D018(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) > static_cast<int32_t>(state.r[0]));
    state.pc = 0x0600D01Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D01A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D024u : 0x0600D01Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D01C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.r[11] |= state.r[4];
    mem.write16(state.r[14] + 22, static_cast<uint16_t>(state.r[0]));
    state.r[5] = state.r[6];
    state.pc = 0x0600D024u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D024(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600D026u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D026(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0600D02Au;
    state.pc = 0x0600DB7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D028(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600D02Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D02A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = state.r[0];
    state.pc = 0x0600D02Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D02C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600D02Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D02E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 7;
    state.pc = 0x0600D030u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D030(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 40;
    state.pc = 0x0600D032u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D032(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600D034u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D034(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[3];
    state.pc = 0x0600D036u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D036(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] &= state.r[2];
    state.pc = 0x0600D038u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D038(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600D03Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D03A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 20;
    state.pc = 0x0600D03Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D03C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x0600D03Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D03E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[9] & state.r[9]) == 0);
    state.pc = 0x0600D040u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D040(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.get_t();
    state.pc = 0x0600D042u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D042(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[10])));
    state.pc = 0x0600D044u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D044(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0600D046u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D046(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D048u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D048(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D0E6u : 0x0600D04Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D04A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] -= state.r[4];
    state.pc = 0x0600D04Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D04C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600D04Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D04E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] -= state.r[4];
    state.pc = 0x0600D050u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D050(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600D052u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D052(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[3];
    state.pc = 0x0600D054u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D054(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[13]);
    state.pc = 0x0600D056u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D056(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-1));
    state.pc = 0x0600D058u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D058(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0600D05Cu;
    state.pc = 0x0600DE04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D05A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600D05Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D05C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 12);
    state.pc = 0x0600D05Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D05E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0600D060u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D060(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[4]) == 0);
    state.pc = 0x0600D062u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D062(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D0E2u : 0x0600D064u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D064(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 8);
    state.set_t((state.r[2] & state.r[8]) == 0);
    state.pc = (!state.get_t()) ? 0x0600D070u : 0x0600D06Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D06A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14] + 12);
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = (!state.get_t()) ? 0x0600D0D8u : 0x0600D070u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D070(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 16);
    state.set_t((state.r[4] & state.r[3]) == 0);
    state.pc = (!state.get_t()) ? 0x0600D0D8u : 0x0600D076u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D076(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[9] & state.r[9]) == 0);
    state.pc = state.get_t() ? 0x0600D0D8u : 0x0600D07Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D07A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600D0ACu);
    state.r[2] = mem.read32(state.r[14] + 12);
    state.r[2] += state.r[3];
    state.r[1] = mem.read32(0x0600D0B0u);
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x0600D0B8u : 0x0600D086u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D086(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 12);
    state.r[2] = mem.read32(state.r[14] + 48);
    state.r[0] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14] + 52);
    state.r[0] -= state.r[2];
    state.r[2] = mem.read32(0x0600D0B4u);
    state.r[0] += state.r[2];
    state.r[3] += state.r[0];
    mem.write32(state.r[14] + 52, state.r[3]);
    state.pc = 0x0600D0C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600D198u);
    state.r[0] = mem.read32(state.r[14] + 52);
    state.r[0] += state.r[2];
    mem.write32(state.r[14] + 52, state.r[0]);
    state.pc = 0x0600D0C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14] + 48);
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = state.get_t() ? 0x0600D0CEu : 0x0600D0C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 48);
    state.r[3] >>= 16;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    mem.write32(state.r[14] + 48, state.r[3]);
    state.pc = 0x0600D0CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.r[2] = mem.read32(0x0600D19Cu);
    state.r[11] |= state.r[2];
    mem.write16(state.r[14] + 22, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600D0F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600D192u))));
    state.r[0] = state.r[12];
    mem.write16(state.r[14] + 22, static_cast<uint16_t>(state.r[0]));
    state.r[11] |= state.r[3];
    state.pc = 0x0600D0F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 8;
    state.pc = 0x0600D042u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 8;
    state.pc = 0x0600D0E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[10])));
    state.pc = 0x0600D0E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0600D0EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D0F8u : 0x0600D0ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600D0EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[10];
    state.pc = 0x0600D0F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600D0F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[13]);
    state.pc = 0x0600D0F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600D0F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600D0F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600D0FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 40;
    state.pc = 0x0600D0FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600D0FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D0FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x0600D100u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D100(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600D102u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D102(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600D104u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D104(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 20, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600D106u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D106(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 4);
    state.pc = 0x0600D108u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D108(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0600D10Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D10A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D128u : 0x0600D10Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D10C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0600D110u;
    state.pc = 0x0600DF24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D10E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600D110u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D110(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600D1A0u);
    state.pc = 0x0600D112u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D112(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x0600D116u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D114(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600D116u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D116(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 12, state.r[0]);
    state.pc = 0x0600D118u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D118(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.pc = 0x0600D11Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D11A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[0];
    state.pc = 0x0600D11Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D11C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.pc = 0x0600D11Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D11E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x0600D120u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D120(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600D1A4u);
    state.pc = 0x0600D122u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D122(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0600D126u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D124(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600D126u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D126(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 44, state.r[0]);
    state.pc = 0x0600D128u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D128(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0600D12Cu;
    state.pc = 0x0600D148u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D12A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600D12Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D12C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600D1A8u);
    state.pc = 0x0600D12Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D12E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2]);
    state.pc = 0x0600D130u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D130(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[3];
    state.pc = 0x0600D132u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D132(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 8, state.r[11]);
    state.pc = 0x0600D134u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D134(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (36));
    state.pc = 0x0600D136u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D136(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600D138u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D138(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600D13Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D13A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600D13Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D13C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600D13Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D13E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600D140u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D140(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600D142u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D142(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600D144u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D144(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D146(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600D148u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D148(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0600D14Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D14A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x0600D14Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D14C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600D194u))));
    state.pc = 0x0600D14Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D14E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0600D150u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D150(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0600D152u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D152(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x0600D154u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D154(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x0600D156u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D156(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[4], state.r[3]);
    state.pc = 0x0600D158u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D158(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.pc = 0x0600D15Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D15A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x4u) == 0);
    state.pc = 0x0600D15Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D15C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D16Au : 0x0600D15Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D15E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 42;
    state.pc = 0x0600D160u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D160(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.pc = 0x0600D162u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D162(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[4];
    state.pc = 0x0600D164u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D164(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600D166u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D166(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600D44Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D168(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600D16Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D16A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 44;
    state.pc = 0x0600D16Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D16C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.pc = 0x0600D16Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D16E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 42;
    state.pc = 0x0600D170u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s19(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0600CDE0u: bb_0th2_0600CDE0(cpu, mem); return 2u;
        case 0x0600CDE2u: bb_0th2_0600CDE2(cpu, mem); return 1u;
        case 0x0600CDE4u: bb_0th2_0600CDE4(cpu, mem); return 1u;
        case 0x0600CDE6u: bb_0th2_0600CDE6(cpu, mem); return 1u;
        case 0x0600CDE8u: bb_0th2_0600CDE8(cpu, mem); return 1u;
        case 0x0600CDEAu: bb_0th2_0600CDEA(cpu, mem); return 1u;
        case 0x0600CDECu: bb_0th2_0600CDEC(cpu, mem); return 4u;
        case 0x0600CDF4u: bb_0th2_0600CDF4(cpu, mem); return 3u;
        case 0x0600CDFAu: bb_0th2_0600CDFA(cpu, mem); return 3u;
        case 0x0600CE00u: bb_0th2_0600CE00(cpu, mem); return 3u;
        case 0x0600CE06u: bb_0th2_0600CE06(cpu, mem); return 6u;
        case 0x0600CE12u: bb_0th2_0600CE12(cpu, mem); return 10u;
        case 0x0600CE26u: bb_0th2_0600CE26(cpu, mem); return 4u;
        case 0x0600CE2Eu: bb_0th2_0600CE2E(cpu, mem); return 4u;
        case 0x0600CE36u: bb_0th2_0600CE36(cpu, mem); return 4u;
        case 0x0600CE3Eu: bb_0th2_0600CE3E(cpu, mem); return 6u;
        case 0x0600CE4Au: bb_0th2_0600CE4A(cpu, mem); return 5u;
        case 0x0600CE54u: bb_0th2_0600CE54(cpu, mem); return 2u;
        case 0x0600CE56u: bb_0th2_0600CE56(cpu, mem); return 1u;
        case 0x0600CE58u: bb_0th2_0600CE58(cpu, mem); return 1u;
        case 0x0600CE5Au: bb_0th2_0600CE5A(cpu, mem); return 1u;
        case 0x0600CE5Cu: bb_0th2_0600CE5C(cpu, mem); return 1u;
        case 0x0600CE5Eu: bb_0th2_0600CE5E(cpu, mem); return 1u;
        case 0x0600CE60u: bb_0th2_0600CE60(cpu, mem); return 1u;
        case 0x0600CE62u: bb_0th2_0600CE62(cpu, mem); return 1u;
        case 0x0600CE64u: bb_0th2_0600CE64(cpu, mem); return 1u;
        case 0x0600CE66u: bb_0th2_0600CE66(cpu, mem); return 1u;
        case 0x0600CE68u: bb_0th2_0600CE68(cpu, mem); return 2u;
        case 0x0600CE6Au: bb_0th2_0600CE6A(cpu, mem); return 2u;
        case 0x0600CE84u: bb_0th2_0600CE84(cpu, mem); return 1u;
        case 0x0600CE86u: bb_0th2_0600CE86(cpu, mem); return 1u;
        case 0x0600CE88u: bb_0th2_0600CE88(cpu, mem); return 1u;
        case 0x0600CE8Au: bb_0th2_0600CE8A(cpu, mem); return 1u;
        case 0x0600CE8Cu: bb_0th2_0600CE8C(cpu, mem); return 1u;
        case 0x0600CE8Eu: bb_0th2_0600CE8E(cpu, mem); return 1u;
        case 0x0600CE90u: bb_0th2_0600CE90(cpu, mem); return 1u;
        case 0x0600CE92u: bb_0th2_0600CE92(cpu, mem); return 1u;
        case 0x0600CE94u: bb_0th2_0600CE94(cpu, mem); return 1u;
        case 0x0600CE96u: bb_0th2_0600CE96(cpu, mem); return 1u;
        case 0x0600CE98u: bb_0th2_0600CE98(cpu, mem); return 4u;
        case 0x0600CEA0u: bb_0th2_0600CEA0(cpu, mem); return 2u;
        case 0x0600CEA4u: bb_0th2_0600CEA4(cpu, mem); return 1u;
        case 0x0600CEA6u: bb_0th2_0600CEA6(cpu, mem); return 1u;
        case 0x0600CEA8u: bb_0th2_0600CEA8(cpu, mem); return 1u;
        case 0x0600CEAAu: bb_0th2_0600CEAA(cpu, mem); return 1u;
        case 0x0600CEACu: bb_0th2_0600CEAC(cpu, mem); return 1u;
        case 0x0600CEAEu: bb_0th2_0600CEAE(cpu, mem); return 1u;
        case 0x0600CEB0u: bb_0th2_0600CEB0(cpu, mem); return 1u;
        case 0x0600CEB2u: bb_0th2_0600CEB2(cpu, mem); return 1u;
        case 0x0600CEB4u: bb_0th2_0600CEB4(cpu, mem); return 1u;
        case 0x0600CEB6u: bb_0th2_0600CEB6(cpu, mem); return 1u;
        case 0x0600CEB8u: bb_0th2_0600CEB8(cpu, mem); return 1u;
        case 0x0600CEBAu: bb_0th2_0600CEBA(cpu, mem); return 1u;
        case 0x0600CEBCu: bb_0th2_0600CEBC(cpu, mem); return 1u;
        case 0x0600CEBEu: bb_0th2_0600CEBE(cpu, mem); return 1u;
        case 0x0600CEC0u: bb_0th2_0600CEC0(cpu, mem); return 1u;
        case 0x0600CEC2u: bb_0th2_0600CEC2(cpu, mem); return 1u;
        case 0x0600CEC4u: bb_0th2_0600CEC4(cpu, mem); return 1u;
        case 0x0600CEC6u: bb_0th2_0600CEC6(cpu, mem); return 1u;
        case 0x0600CEC8u: bb_0th2_0600CEC8(cpu, mem); return 1u;
        case 0x0600CECAu: bb_0th2_0600CECA(cpu, mem); return 1u;
        case 0x0600CECCu: bb_0th2_0600CECC(cpu, mem); return 1u;
        case 0x0600CECEu: bb_0th2_0600CECE(cpu, mem); return 1u;
        case 0x0600CED0u: bb_0th2_0600CED0(cpu, mem); return 1u;
        case 0x0600CED2u: bb_0th2_0600CED2(cpu, mem); return 1u;
        case 0x0600CED4u: bb_0th2_0600CED4(cpu, mem); return 1u;
        case 0x0600CED6u: bb_0th2_0600CED6(cpu, mem); return 1u;
        case 0x0600CED8u: bb_0th2_0600CED8(cpu, mem); return 2u;
        case 0x0600CEDAu: bb_0th2_0600CEDA(cpu, mem); return 1u;
        case 0x0600CEDCu: bb_0th2_0600CEDC(cpu, mem); return 1u;
        case 0x0600CEDEu: bb_0th2_0600CEDE(cpu, mem); return 1u;
        case 0x0600CEE0u: bb_0th2_0600CEE0(cpu, mem); return 1u;
        case 0x0600CEE2u: bb_0th2_0600CEE2(cpu, mem); return 2u;
        case 0x0600CEE4u: bb_0th2_0600CEE4(cpu, mem); return 1u;
        case 0x0600CEE6u: bb_0th2_0600CEE6(cpu, mem); return 2u;
        case 0x0600CEEAu: bb_0th2_0600CEEA(cpu, mem); return 1u;
        case 0x0600CEECu: bb_0th2_0600CEEC(cpu, mem); return 1u;
        case 0x0600CEEEu: bb_0th2_0600CEEE(cpu, mem); return 1u;
        case 0x0600CEF0u: bb_0th2_0600CEF0(cpu, mem); return 1u;
        case 0x0600CEF2u: bb_0th2_0600CEF2(cpu, mem); return 1u;
        case 0x0600CEF4u: bb_0th2_0600CEF4(cpu, mem); return 1u;
        case 0x0600CEF6u: bb_0th2_0600CEF6(cpu, mem); return 1u;
        case 0x0600CEF8u: bb_0th2_0600CEF8(cpu, mem); return 1u;
        case 0x0600CEFAu: bb_0th2_0600CEFA(cpu, mem); return 1u;
        case 0x0600CEFCu: bb_0th2_0600CEFC(cpu, mem); return 1u;
        case 0x0600CEFEu: bb_0th2_0600CEFE(cpu, mem); return 1u;
        case 0x0600CF00u: bb_0th2_0600CF00(cpu, mem); return 1u;
        case 0x0600CF02u: bb_0th2_0600CF02(cpu, mem); return 4u;
        case 0x0600CF0Au: bb_0th2_0600CF0A(cpu, mem); return 1u;
        case 0x0600CF0Cu: bb_0th2_0600CF0C(cpu, mem); return 2u;
        case 0x0600CF0Eu: bb_0th2_0600CF0E(cpu, mem); return 1u;
        case 0x0600CF10u: bb_0th2_0600CF10(cpu, mem); return 1u;
        case 0x0600CF12u: bb_0th2_0600CF12(cpu, mem); return 1u;
        case 0x0600CF14u: bb_0th2_0600CF14(cpu, mem); return 1u;
        case 0x0600CF16u: bb_0th2_0600CF16(cpu, mem); return 1u;
        case 0x0600CF18u: bb_0th2_0600CF18(cpu, mem); return 1u;
        case 0x0600CF1Au: bb_0th2_0600CF1A(cpu, mem); return 1u;
        case 0x0600CF1Cu: bb_0th2_0600CF1C(cpu, mem); return 1u;
        case 0x0600CF1Eu: bb_0th2_0600CF1E(cpu, mem); return 1u;
        case 0x0600CF20u: bb_0th2_0600CF20(cpu, mem); return 1u;
        case 0x0600CF22u: bb_0th2_0600CF22(cpu, mem); return 1u;
        case 0x0600CF24u: bb_0th2_0600CF24(cpu, mem); return 1u;
        case 0x0600CF26u: bb_0th2_0600CF26(cpu, mem); return 1u;
        case 0x0600CF28u: bb_0th2_0600CF28(cpu, mem); return 1u;
        case 0x0600CF2Au: bb_0th2_0600CF2A(cpu, mem); return 1u;
        case 0x0600CF2Cu: bb_0th2_0600CF2C(cpu, mem); return 1u;
        case 0x0600CF2Eu: bb_0th2_0600CF2E(cpu, mem); return 1u;
        case 0x0600CF30u: bb_0th2_0600CF30(cpu, mem); return 1u;
        case 0x0600CF32u: bb_0th2_0600CF32(cpu, mem); return 1u;
        case 0x0600CF34u: bb_0th2_0600CF34(cpu, mem); return 1u;
        case 0x0600CF36u: bb_0th2_0600CF36(cpu, mem); return 1u;
        case 0x0600CF38u: bb_0th2_0600CF38(cpu, mem); return 1u;
        case 0x0600CF3Au: bb_0th2_0600CF3A(cpu, mem); return 1u;
        case 0x0600CF3Cu: bb_0th2_0600CF3C(cpu, mem); return 1u;
        case 0x0600CF3Eu: bb_0th2_0600CF3E(cpu, mem); return 1u;
        case 0x0600CF40u: bb_0th2_0600CF40(cpu, mem); return 1u;
        case 0x0600CF42u: bb_0th2_0600CF42(cpu, mem); return 2u;
        case 0x0600CF44u: bb_0th2_0600CF44(cpu, mem); return 1u;
        case 0x0600CF46u: bb_0th2_0600CF46(cpu, mem); return 1u;
        case 0x0600CF48u: bb_0th2_0600CF48(cpu, mem); return 1u;
        case 0x0600CF4Au: bb_0th2_0600CF4A(cpu, mem); return 1u;
        case 0x0600CF4Cu: bb_0th2_0600CF4C(cpu, mem); return 1u;
        case 0x0600CF4Eu: bb_0th2_0600CF4E(cpu, mem); return 1u;
        case 0x0600CF50u: bb_0th2_0600CF50(cpu, mem); return 1u;
        case 0x0600CF52u: bb_0th2_0600CF52(cpu, mem); return 1u;
        case 0x0600CF54u: bb_0th2_0600CF54(cpu, mem); return 1u;
        case 0x0600CF56u: bb_0th2_0600CF56(cpu, mem); return 1u;
        case 0x0600CF58u: bb_0th2_0600CF58(cpu, mem); return 1u;
        case 0x0600CF5Au: bb_0th2_0600CF5A(cpu, mem); return 1u;
        case 0x0600CF5Cu: bb_0th2_0600CF5C(cpu, mem); return 1u;
        case 0x0600CF5Eu: bb_0th2_0600CF5E(cpu, mem); return 1u;
        case 0x0600CF60u: bb_0th2_0600CF60(cpu, mem); return 2u;
        case 0x0600CF64u: bb_0th2_0600CF64(cpu, mem); return 6u;
        case 0x0600CF70u: bb_0th2_0600CF70(cpu, mem); return 10u;
        case 0x0600CF9Cu: bb_0th2_0600CF9C(cpu, mem); return 4u;
        case 0x0600CFA4u: bb_0th2_0600CFA4(cpu, mem); return 3u;
        case 0x0600CFAAu: bb_0th2_0600CFAA(cpu, mem); return 4u;
        case 0x0600CFB2u: bb_0th2_0600CFB2(cpu, mem); return 5u;
        case 0x0600CFBCu: bb_0th2_0600CFBC(cpu, mem); return 1u;
        case 0x0600CFBEu: bb_0th2_0600CFBE(cpu, mem); return 1u;
        case 0x0600CFC0u: bb_0th2_0600CFC0(cpu, mem); return 1u;
        case 0x0600CFC2u: bb_0th2_0600CFC2(cpu, mem); return 2u;
        case 0x0600CFC4u: bb_0th2_0600CFC4(cpu, mem); return 1u;
        case 0x0600CFC6u: bb_0th2_0600CFC6(cpu, mem); return 2u;
        case 0x0600CFC8u: bb_0th2_0600CFC8(cpu, mem); return 1u;
        case 0x0600CFCAu: bb_0th2_0600CFCA(cpu, mem); return 1u;
        case 0x0600CFCCu: bb_0th2_0600CFCC(cpu, mem); return 1u;
        case 0x0600CFCEu: bb_0th2_0600CFCE(cpu, mem); return 1u;
        case 0x0600CFD0u: bb_0th2_0600CFD0(cpu, mem); return 1u;
        case 0x0600CFD2u: bb_0th2_0600CFD2(cpu, mem); return 1u;
        case 0x0600CFD4u: bb_0th2_0600CFD4(cpu, mem); return 1u;
        case 0x0600CFD6u: bb_0th2_0600CFD6(cpu, mem); return 1u;
        case 0x0600CFD8u: bb_0th2_0600CFD8(cpu, mem); return 2u;
        case 0x0600CFDAu: bb_0th2_0600CFDA(cpu, mem); return 1u;
        case 0x0600CFDCu: bb_0th2_0600CFDC(cpu, mem); return 1u;
        case 0x0600CFDEu: bb_0th2_0600CFDE(cpu, mem); return 1u;
        case 0x0600CFE0u: bb_0th2_0600CFE0(cpu, mem); return 1u;
        case 0x0600CFE2u: bb_0th2_0600CFE2(cpu, mem); return 1u;
        case 0x0600CFE4u: bb_0th2_0600CFE4(cpu, mem); return 1u;
        case 0x0600CFE6u: bb_0th2_0600CFE6(cpu, mem); return 1u;
        case 0x0600CFE8u: bb_0th2_0600CFE8(cpu, mem); return 2u;
        case 0x0600CFEAu: bb_0th2_0600CFEA(cpu, mem); return 1u;
        case 0x0600CFECu: bb_0th2_0600CFEC(cpu, mem); return 1u;
        case 0x0600CFEEu: bb_0th2_0600CFEE(cpu, mem); return 1u;
        case 0x0600CFF0u: bb_0th2_0600CFF0(cpu, mem); return 1u;
        case 0x0600CFF2u: bb_0th2_0600CFF2(cpu, mem); return 2u;
        case 0x0600CFF4u: bb_0th2_0600CFF4(cpu, mem); return 1u;
        case 0x0600CFF6u: bb_0th2_0600CFF6(cpu, mem); return 1u;
        case 0x0600CFF8u: bb_0th2_0600CFF8(cpu, mem); return 1u;
        case 0x0600CFFAu: bb_0th2_0600CFFA(cpu, mem); return 1u;
        case 0x0600CFFCu: bb_0th2_0600CFFC(cpu, mem); return 2u;
        case 0x0600CFFEu: bb_0th2_0600CFFE(cpu, mem); return 1u;
        case 0x0600D000u: bb_0th2_0600D000(cpu, mem); return 2u;
        case 0x0600D004u: bb_0th2_0600D004(cpu, mem); return 1u;
        case 0x0600D006u: bb_0th2_0600D006(cpu, mem); return 1u;
        case 0x0600D008u: bb_0th2_0600D008(cpu, mem); return 1u;
        case 0x0600D00Au: bb_0th2_0600D00A(cpu, mem); return 1u;
        case 0x0600D00Cu: bb_0th2_0600D00C(cpu, mem); return 1u;
        case 0x0600D00Eu: bb_0th2_0600D00E(cpu, mem); return 1u;
        case 0x0600D010u: bb_0th2_0600D010(cpu, mem); return 1u;
        case 0x0600D012u: bb_0th2_0600D012(cpu, mem); return 1u;
        case 0x0600D014u: bb_0th2_0600D014(cpu, mem); return 1u;
        case 0x0600D016u: bb_0th2_0600D016(cpu, mem); return 1u;
        case 0x0600D018u: bb_0th2_0600D018(cpu, mem); return 1u;
        case 0x0600D01Au: bb_0th2_0600D01A(cpu, mem); return 1u;
        case 0x0600D01Cu: bb_0th2_0600D01C(cpu, mem); return 4u;
        case 0x0600D024u: bb_0th2_0600D024(cpu, mem); return 1u;
        case 0x0600D026u: bb_0th2_0600D026(cpu, mem); return 2u;
        case 0x0600D028u: bb_0th2_0600D028(cpu, mem); return 1u;
        case 0x0600D02Au: bb_0th2_0600D02A(cpu, mem); return 1u;
        case 0x0600D02Cu: bb_0th2_0600D02C(cpu, mem); return 1u;
        case 0x0600D02Eu: bb_0th2_0600D02E(cpu, mem); return 1u;
        case 0x0600D030u: bb_0th2_0600D030(cpu, mem); return 1u;
        case 0x0600D032u: bb_0th2_0600D032(cpu, mem); return 1u;
        case 0x0600D034u: bb_0th2_0600D034(cpu, mem); return 1u;
        case 0x0600D036u: bb_0th2_0600D036(cpu, mem); return 1u;
        case 0x0600D038u: bb_0th2_0600D038(cpu, mem); return 1u;
        case 0x0600D03Au: bb_0th2_0600D03A(cpu, mem); return 1u;
        case 0x0600D03Cu: bb_0th2_0600D03C(cpu, mem); return 1u;
        case 0x0600D03Eu: bb_0th2_0600D03E(cpu, mem); return 1u;
        case 0x0600D040u: bb_0th2_0600D040(cpu, mem); return 1u;
        case 0x0600D042u: bb_0th2_0600D042(cpu, mem); return 1u;
        case 0x0600D044u: bb_0th2_0600D044(cpu, mem); return 1u;
        case 0x0600D046u: bb_0th2_0600D046(cpu, mem); return 1u;
        case 0x0600D048u: bb_0th2_0600D048(cpu, mem); return 1u;
        case 0x0600D04Au: bb_0th2_0600D04A(cpu, mem); return 1u;
        case 0x0600D04Cu: bb_0th2_0600D04C(cpu, mem); return 1u;
        case 0x0600D04Eu: bb_0th2_0600D04E(cpu, mem); return 1u;
        case 0x0600D050u: bb_0th2_0600D050(cpu, mem); return 1u;
        case 0x0600D052u: bb_0th2_0600D052(cpu, mem); return 1u;
        case 0x0600D054u: bb_0th2_0600D054(cpu, mem); return 1u;
        case 0x0600D056u: bb_0th2_0600D056(cpu, mem); return 1u;
        case 0x0600D058u: bb_0th2_0600D058(cpu, mem); return 2u;
        case 0x0600D05Au: bb_0th2_0600D05A(cpu, mem); return 1u;
        case 0x0600D05Cu: bb_0th2_0600D05C(cpu, mem); return 1u;
        case 0x0600D05Eu: bb_0th2_0600D05E(cpu, mem); return 1u;
        case 0x0600D060u: bb_0th2_0600D060(cpu, mem); return 1u;
        case 0x0600D062u: bb_0th2_0600D062(cpu, mem); return 1u;
        case 0x0600D064u: bb_0th2_0600D064(cpu, mem); return 3u;
        case 0x0600D06Au: bb_0th2_0600D06A(cpu, mem); return 3u;
        case 0x0600D070u: bb_0th2_0600D070(cpu, mem); return 3u;
        case 0x0600D076u: bb_0th2_0600D076(cpu, mem); return 2u;
        case 0x0600D07Au: bb_0th2_0600D07A(cpu, mem); return 6u;
        case 0x0600D086u: bb_0th2_0600D086(cpu, mem); return 10u;
        case 0x0600D0B8u: bb_0th2_0600D0B8(cpu, mem); return 4u;
        case 0x0600D0C0u: bb_0th2_0600D0C0(cpu, mem); return 3u;
        case 0x0600D0C6u: bb_0th2_0600D0C6(cpu, mem); return 4u;
        case 0x0600D0CEu: bb_0th2_0600D0CE(cpu, mem); return 5u;
        case 0x0600D0D8u: bb_0th2_0600D0D8(cpu, mem); return 5u;
        case 0x0600D0E2u: bb_0th2_0600D0E2(cpu, mem); return 2u;
        case 0x0600D0E4u: bb_0th2_0600D0E4(cpu, mem); return 1u;
        case 0x0600D0E6u: bb_0th2_0600D0E6(cpu, mem); return 1u;
        case 0x0600D0E8u: bb_0th2_0600D0E8(cpu, mem); return 1u;
        case 0x0600D0EAu: bb_0th2_0600D0EA(cpu, mem); return 1u;
        case 0x0600D0ECu: bb_0th2_0600D0EC(cpu, mem); return 1u;
        case 0x0600D0EEu: bb_0th2_0600D0EE(cpu, mem); return 1u;
        case 0x0600D0F0u: bb_0th2_0600D0F0(cpu, mem); return 1u;
        case 0x0600D0F2u: bb_0th2_0600D0F2(cpu, mem); return 1u;
        case 0x0600D0F4u: bb_0th2_0600D0F4(cpu, mem); return 2u;
        case 0x0600D0F6u: bb_0th2_0600D0F6(cpu, mem); return 1u;
        case 0x0600D0F8u: bb_0th2_0600D0F8(cpu, mem); return 1u;
        case 0x0600D0FAu: bb_0th2_0600D0FA(cpu, mem); return 1u;
        case 0x0600D0FCu: bb_0th2_0600D0FC(cpu, mem); return 1u;
        case 0x0600D0FEu: bb_0th2_0600D0FE(cpu, mem); return 1u;
        case 0x0600D100u: bb_0th2_0600D100(cpu, mem); return 1u;
        case 0x0600D102u: bb_0th2_0600D102(cpu, mem); return 1u;
        case 0x0600D104u: bb_0th2_0600D104(cpu, mem); return 1u;
        case 0x0600D106u: bb_0th2_0600D106(cpu, mem); return 1u;
        case 0x0600D108u: bb_0th2_0600D108(cpu, mem); return 1u;
        case 0x0600D10Au: bb_0th2_0600D10A(cpu, mem); return 1u;
        case 0x0600D10Cu: bb_0th2_0600D10C(cpu, mem); return 2u;
        case 0x0600D10Eu: bb_0th2_0600D10E(cpu, mem); return 1u;
        case 0x0600D110u: bb_0th2_0600D110(cpu, mem); return 1u;
        case 0x0600D112u: bb_0th2_0600D112(cpu, mem); return 2u;
        case 0x0600D114u: bb_0th2_0600D114(cpu, mem); return 1u;
        case 0x0600D116u: bb_0th2_0600D116(cpu, mem); return 1u;
        case 0x0600D118u: bb_0th2_0600D118(cpu, mem); return 1u;
        case 0x0600D11Au: bb_0th2_0600D11A(cpu, mem); return 1u;
        case 0x0600D11Cu: bb_0th2_0600D11C(cpu, mem); return 1u;
        case 0x0600D11Eu: bb_0th2_0600D11E(cpu, mem); return 1u;
        case 0x0600D120u: bb_0th2_0600D120(cpu, mem); return 1u;
        case 0x0600D122u: bb_0th2_0600D122(cpu, mem); return 2u;
        case 0x0600D124u: bb_0th2_0600D124(cpu, mem); return 1u;
        case 0x0600D126u: bb_0th2_0600D126(cpu, mem); return 1u;
        case 0x0600D128u: bb_0th2_0600D128(cpu, mem); return 2u;
        case 0x0600D12Au: bb_0th2_0600D12A(cpu, mem); return 1u;
        case 0x0600D12Cu: bb_0th2_0600D12C(cpu, mem); return 1u;
        case 0x0600D12Eu: bb_0th2_0600D12E(cpu, mem); return 1u;
        case 0x0600D130u: bb_0th2_0600D130(cpu, mem); return 1u;
        case 0x0600D132u: bb_0th2_0600D132(cpu, mem); return 1u;
        case 0x0600D134u: bb_0th2_0600D134(cpu, mem); return 1u;
        case 0x0600D136u: bb_0th2_0600D136(cpu, mem); return 1u;
        case 0x0600D138u: bb_0th2_0600D138(cpu, mem); return 1u;
        case 0x0600D13Au: bb_0th2_0600D13A(cpu, mem); return 1u;
        case 0x0600D13Cu: bb_0th2_0600D13C(cpu, mem); return 1u;
        case 0x0600D13Eu: bb_0th2_0600D13E(cpu, mem); return 1u;
        case 0x0600D140u: bb_0th2_0600D140(cpu, mem); return 1u;
        case 0x0600D142u: bb_0th2_0600D142(cpu, mem); return 1u;
        case 0x0600D144u: bb_0th2_0600D144(cpu, mem); return 2u;
        case 0x0600D146u: bb_0th2_0600D146(cpu, mem); return 1u;
        case 0x0600D148u: bb_0th2_0600D148(cpu, mem); return 1u;
        case 0x0600D14Au: bb_0th2_0600D14A(cpu, mem); return 1u;
        case 0x0600D14Cu: bb_0th2_0600D14C(cpu, mem); return 1u;
        case 0x0600D14Eu: bb_0th2_0600D14E(cpu, mem); return 1u;
        case 0x0600D150u: bb_0th2_0600D150(cpu, mem); return 1u;
        case 0x0600D152u: bb_0th2_0600D152(cpu, mem); return 1u;
        case 0x0600D154u: bb_0th2_0600D154(cpu, mem); return 1u;
        case 0x0600D156u: bb_0th2_0600D156(cpu, mem); return 1u;
        case 0x0600D158u: bb_0th2_0600D158(cpu, mem); return 1u;
        case 0x0600D15Au: bb_0th2_0600D15A(cpu, mem); return 1u;
        case 0x0600D15Cu: bb_0th2_0600D15C(cpu, mem); return 1u;
        case 0x0600D15Eu: bb_0th2_0600D15E(cpu, mem); return 1u;
        case 0x0600D160u: bb_0th2_0600D160(cpu, mem); return 1u;
        case 0x0600D162u: bb_0th2_0600D162(cpu, mem); return 1u;
        case 0x0600D164u: bb_0th2_0600D164(cpu, mem); return 1u;
        case 0x0600D166u: bb_0th2_0600D166(cpu, mem); return 2u;
        case 0x0600D168u: bb_0th2_0600D168(cpu, mem); return 1u;
        case 0x0600D16Au: bb_0th2_0600D16A(cpu, mem); return 1u;
        case 0x0600D16Cu: bb_0th2_0600D16C(cpu, mem); return 1u;
        case 0x0600D16Eu: bb_0th2_0600D16E(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
