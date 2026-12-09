// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0607B078(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607B0DEu : 0x0607B07Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B07A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 32;
    state.r[1] = mem.read32(0x0607B170u);
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[9]));
    state.r[0] = mem.read32(0x0607B178u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x0607B098u : 0x0607B08Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B08A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[12];
    state.r[1] = mem.read32(0x0607B170u);
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[13]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-32));
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0607B0C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B098(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607B17Cu);
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[13]));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.r[3] = mem.read32(0x0607B188u);
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.r[2] = mem.read32(0x0607B178u);
    state.r[4] += state.r[3];
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[9]));
    state.pc = 0x0607B0C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607B18Cu);
    state.r[1] = mem.read32(state.r[3]);
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.r[2] = mem.read32(state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    mem.write32(state.r[3], state.r[2]);
    state.r[1] = mem.read32(state.r[14]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (2));
    mem.write32(state.r[14], state.r[1]);
    state.pc = 0x0607B0C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.set_t(state.r[3] >= state.r[4]);
    state.pc = (!state.get_t()) ? 0x0607B0ACu : 0x0607B0C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607B170u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x0607B0DEu : 0x0607B0D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0607B0D6u;
    state.pc = 0x0607B250u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0607B1C8u : 0x0607B0DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607B17Cu);
    state.pc = 0x0607B0E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0607B0E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607B0E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0607B0E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607B120u : 0x0607B0E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607B17Cu);
    state.pc = 0x0607B0EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[9]));
    state.pr = 0x0607B0EEu;
    state.pc = 0x0607B2D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[9]));
    state.pc = 0x0607B0EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607B190u);
    state.pc = 0x0607B0F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x0607B0F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x0607B0F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[2]);
    state.pc = 0x0607B0F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0607B0FAu;
    state.pc = 0x0607B238u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B0FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x0607B0FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607B0FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B0FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0607B100u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B100(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607B1C8u : 0x0607B102u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B102(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607B16Cu);
    state.pc = 0x0607B104u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B104(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x0607B106u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B106(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0607B108u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B108(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607B114u : 0x0607B10Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B10A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[10]);
    state.pc = 0x0607B10Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B10C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607B194u);
    state.pc = 0x0607B10Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B10E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (-1));
    state.pc = 0x0607B110u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B110(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[10], state.r[1]);
    state.pc = 0x0607B112u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B112(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0607B114u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B114(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0607B118u;
    state.pc = 0x0607B250u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B116(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B118u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B118(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x0607B11Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B11A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607B11Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B11C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0607B11Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B11E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607B1C8u : 0x0607B120u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B120(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607B16Cu);
    state.pc = 0x0607B122u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B122(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0607B124u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B124(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607B126u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B126(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0607B128u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B128(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607B1BEu : 0x0607B12Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B12A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607B16Cu);
    state.r[0] = mem.read32(0x0607B174u);
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[9]));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.r[3] = mem.read32(state.r[14]);
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.r[2] += state.r[3];
    state.set_t(state.r[2] > state.r[12]);
    state.pc = (!state.get_t()) ? 0x0607B198u : 0x0607B13Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B13E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[12];
    state.r[3] = mem.read32(0x0607B16Cu);
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[13]));
    state.r[2] = mem.read32(state.r[14]);
    state.r[1] -= state.r[2];
    state.r[2] = 0;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[1]));
    { uint64_t res = static_cast<uint64_t>(state.r[1]) + static_cast<uint64_t>(state.r[2]) + (state.get_t() ? 1u : 0u); state.r[1] = static_cast<uint32_t>(res); state.set_t((res >> 32) != 0); }
    state.set_t(state.r[1] & 1);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) >> 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.r[2] -= state.r[1];
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[2]));
    mem.write32(state.r[14], state.r[12]);
    state.pc = 0x0607B1B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B198(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.r[2] = mem.read32(state.r[14]);
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[1] = mem.read32(0x0607B278u);
    state.r[2] += state.r[3];
    mem.write32(state.r[14], state.r[2]);
    state.r[3] = mem.read32(0x0607B274u);
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[13]));
    state.r[2] = mem.read32(state.r[10]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    mem.write32(state.r[10], state.r[2]);
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[9]));
    state.pc = 0x0607B1B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0607B1B6u;
    state.pc = 0x0607B250u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0607B1C8u : 0x0607B1BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[10]);
    state.pc = 0x0607B1C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x0607B1C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607B1C8u : 0x0607B1C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607AEA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B1C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[10]);
    state.pc = 0x0607B1CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) > 0);
    state.pc = 0x0607B1CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607B1D6u : 0x0607B1CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607B27Cu);
    state.pc = 0x0607B1D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2]);
    state.pc = 0x0607B1D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.pc = 0x0607B1D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[3]);
    state.pc = 0x0607B1D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x0607B1D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x0607B1DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607B1F2u : 0x0607B1DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607B27Cu);
    state.pc = 0x0607B1DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 2;
    state.pc = 0x0607B1E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0]);
    state.pc = 0x0607B1E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[1]));
    state.pc = 0x0607B1E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607B1EAu : 0x0607B1E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607ADF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B1EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B1F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B1EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 3;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0607B1F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0607B280u);
    state.pc = 0x0607B1F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0607B284u);
    state.pc = 0x0607B1F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[11]))));
    state.pc = 0x0607B1F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607B1FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x0607B1FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = branch_taken ? 0x0607B214u : 0x0607B200u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B1FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x0607B200u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B200(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0607B202u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B202(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607B214u : 0x0607B204u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B204(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0607B206u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B206(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607B21Cu : 0x0607B208u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B208(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = 0x0607B20Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B20A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607B214u : 0x0607B20Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B20C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = 0x0607B20Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B20E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0607B214u : 0x0607B210u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B210(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607B226u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B214(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607B270u))));
    state.pc = 0x0607B216u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B216(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[5];
    state.pc = 0x0607B218u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B218(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= 0x40u;
    state.pc = 0x0607B224u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B21A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] |= 0x40u;
    state.pc = 0x0607B21Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B21C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = ~state.r[5];
    state.pc = 0x0607B21Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B21E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[5]));
    state.pc = 0x0607B220u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B220(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x0607B222u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B222(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0x80u;
    state.pc = 0x0607B224u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B224(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[6], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607B226u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B226(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607B228u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B228(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607B22Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B22A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607B22Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B22C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607B22Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B22E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607B230u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B230(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607B232u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B232(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607B234u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B234(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B236(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0607B238u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B36E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0607B3E8u);
    state.pc = 0x0607B370u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B370(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x0607B372u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B372(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607B374u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B374(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = 0x0607B376u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B376(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607B37Cu : 0x0607B378u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B378(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B37C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0607B3ECu);
    state.pc = 0x0607B37Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B37E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 1;
    state.pc = 0x0607B380u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B380(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 3;
    state.pc = 0x0607B382u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B382(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0607B384u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B384(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6]))));
    state.pc = 0x0607B386u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B386(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0607B388u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B388(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] &= state.r[5];
    state.pc = 0x0607B38Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B38A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[5]));
    state.pc = 0x0607B38Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B38C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0607B3F0u : 0x0607B38Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B38E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B3F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[6], static_cast<uint8_t>(state.r[5]));
    state.pc = 0x0607B3F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B3F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0607B504u);
    state.pc = 0x0607B3F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B3F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607B508u);
    state.pc = 0x0607B3F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B3F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5]))));
    state.pc = 0x0607B3F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B3F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0607B50Cu);
    state.pc = 0x0607B3FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B3FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0607B3FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B3FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5] + 1))));
    state.pc = 0x0607B3FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B3FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 16;
    state.pc = 0x0607B400u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B400(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607B510u);
    state.pc = 0x0607B402u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B402(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607B404u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B404(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5] + 2))));
    state.pc = 0x0607B406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B406(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 2;
    state.pc = 0x0607B408u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B408(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0607B40Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B40A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607B514u);
    state.pc = 0x0607B40Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B40C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0607B40Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B40E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0607B410u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B410(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0607B412u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B412(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607B414(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607B502u))));
    state.r[13] = mem.read32(0x0607B518u);
    state.r[14] = mem.read32(0x0607B51Cu);
    // nop
    state.pc = 0x0607B43Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607D896(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607D92C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[4] + 24);
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607D930(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[4] + 28);
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607D944(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    mem.write32(state.r[4] + 48, state.r[3]);
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607DF28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = mem.read32(state.r[4] + 56);
    state.r[4] = mem.read32(state.r[4] + 16);
    state.r[0] = state.r[14];
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    const bool branch_taken = !state.get_t();
    state.r[5] = mem.read32(state.r[4]);
    state.pc = branch_taken ? 0x0607DF3Cu : 0x0607DF36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607DF36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607DF3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0607DFD8u);
    state.r[2] = mem.read32(0x0607DFDCu);
    state.r[4] &= state.r[5];
    state.set_t(state.r[4] >= state.r[2]);
    state.pc = (!state.get_t()) ? 0x0607DF4Cu : 0x0607DF46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607DF46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607DFE0u);
    state.set_t(state.r[4] >= state.r[2]);
    state.pc = (!state.get_t()) ? 0x0607DF58u : 0x0607DF4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607DF4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607DFE4u);
    state.set_t(state.r[4] >= state.r[2]);
    state.pc = (!state.get_t()) ? 0x0607DF60u : 0x0607DF52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607DF52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607DFE8u);
    state.set_t(state.r[4] >= state.r[2]);
    state.pc = state.get_t() ? 0x0607DF60u : 0x0607DF58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607DF58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607DFECu);
    state.r[0] = mem.read32(state.r[0]);
    const uint32_t branch_reg = state.r[0];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607DF60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[14])));
    state.r[3] = state.r[0];
    state.r[0] <<= 2;
    state.r[3] <<= 2;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[0] += state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.r[2] = mem.read32(0x0607DFF0u);
    state.r[0] = mem.read32(state.r[0] + state.r[2]);
    const uint32_t branch_reg = state.r[0];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607E05C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = mem.read32(state.r[4] + 56);
    state.r[5] = mem.read32(state.r[4] + 16);
    state.r[0] = state.r[14];
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    const bool branch_taken = !state.get_t();
    state.r[5] = mem.read32(state.r[5]);
    state.pc = branch_taken ? 0x0607E094u : 0x0607E06Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607E06A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[4] + 16);
    state.r[3] = mem.read32(state.r[0] + 12);
    state.set_t(static_cast<int32_t>(state.r[3]) >= 0);
    state.pc = (!state.get_t()) ? 0x0607E076u : 0x0607E072u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607E072(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0607E078u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607E076(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x0607E078u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607E078(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607E094(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0607E0FCu);
    state.r[2] = mem.read32(0x0607E100u);
    state.r[4] &= state.r[5];
    state.set_t(state.r[4] >= state.r[2]);
    state.pc = (!state.get_t()) ? 0x0607E0A4u : 0x0607E09Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607E09E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607E104u);
    state.set_t(state.r[4] >= state.r[2]);
    state.pc = (!state.get_t()) ? 0x0607E0B0u : 0x0607E0A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607E0A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607E108u);
    state.set_t(state.r[4] >= state.r[2]);
    state.pc = (!state.get_t()) ? 0x0607E0B8u : 0x0607E0AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607E0AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0607E10Cu);
    state.set_t(state.r[4] >= state.r[2]);
    state.pc = state.get_t() ? 0x0607E0B8u : 0x0607E0B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607E0B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0607E110u);
    state.r[0] = mem.read32(state.r[0] + 8);
    const uint32_t branch_reg = state.r[0];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607E0B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[14])));
    state.r[3] = state.r[0];
    state.r[0] <<= 2;
    state.r[3] <<= 2;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.r[0] += state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.r[2] = mem.read32(0x0607E114u);
    state.r[0] += state.r[2];
    state.r[0] = mem.read32(state.r[0] + 8);
    const uint32_t branch_reg = state.r[0];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607E118(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[4] + 8);
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607E5FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0607E614u);
    const uint32_t branch_reg = state.r[3];
    state.r[6] = 0;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607EB90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607EE30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607F4E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[1] = mem.read32(0x0607F54Cu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607F538u))));
    state.r[3] = mem.read32(state.r[1]);
    state.r[0] = mem.read32(state.r[0] + state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0607F4FAu : 0x0607F4F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607F4F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[0] = -1;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607F4FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607F538u))));
    state.r[3] = mem.read32(state.r[1]);
    mem.write32(state.r[0] + state.r[3], state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.r[2] = 0;
    state.r[3] = mem.read32(state.r[1]);
    mem.write32(state.r[0] + state.r[3], state.r[4]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.r[3] = mem.read32(state.r[1]);
    mem.write32(state.r[0] + state.r[3], state.r[5]);
    state.r[3] = mem.read32(state.r[1]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    mem.write32(state.r[0] + state.r[3], state.r[6]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.r[3] = mem.read32(state.r[1]);
    mem.write32(state.r[0] + state.r[3], state.r[2]);
    state.r[3] = mem.read32(state.r[1]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    mem.write32(state.r[0] + state.r[3], state.r[7]);
    state.r[3] = mem.read32(state.r[1]);
    state.r[2] = mem.read32(state.r[15] + 8);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607F53Au))));
    mem.write32(state.r[0] + state.r[3], state.r[2]);
    state.r[4] = state.r[15];
    state.pr = 0x0607F52Eu;
    state.pc = 0x0607FEA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607F52E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FB92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0607FBD8u);
    state.r[0] = state.r[4];
    state.pc = 0x0607FBDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FB98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[5]);
    state.r[0] = 88;
    state.pc = 0x0607FBC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FB9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FBCAu))));
    state.r[4] = mem.read32(state.r[5]);
    state.pc = 0x0607FBC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FBCCu))));
    state.r[4] = mem.read32(state.r[5]);
    state.pc = 0x0607FBC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FBCEu))));
    state.r[4] = mem.read32(state.r[5]);
    state.pc = 0x0607FBC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FBD0u))));
    state.r[4] = mem.read32(state.r[5]);
    state.pc = 0x0607FBC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FBD2u))));
    state.r[4] = mem.read32(state.r[5]);
    state.pc = 0x0607FBC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FBD4u))));
    state.r[4] = mem.read32(state.r[5]);
    state.pc = 0x0607FBC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[5]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FBD6u))));
    state.pc = 0x0607FBC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.pc = 0x0607FBFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0607FB98u : 0x0607FBE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x0607FB9Eu : 0x0607FBE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0607FBA4u : 0x0607FBE8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0607FBAAu : 0x0607FBECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = state.get_t() ? 0x0607FBB0u : 0x0607FBF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 5);
    state.pc = state.get_t() ? 0x0607FBB6u : 0x0607FBF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 6);
    state.pc = state.get_t() ? 0x0607FBBCu : 0x0607FBF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 7);
    state.pc = state.get_t() ? 0x0607FBC2u : 0x0607FBFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FBFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = (!state.get_t()) ? 0x0607FC04u : 0x0607FC00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FC00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x0607FC06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FC04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0607FC06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FC06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FCA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
    mem.write32(state.r[15], state.r[10]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[8] = 0;
    state.r[9] = 3;
    state.r[10] = 2;
    state.r[12] = 1;
    state.r[14] = mem.read32(0x0607FD58u);
    state.r[11] = state.r[4];
    state.r[13] = state.r[8];
    state.pc = 0x0607FDAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FCC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 88;
    state.r[0] = mem.read32(state.r[14]);
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x0607FD04u : 0x0607FCCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FCCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[13];
    state.r[5] = mem.read32(state.r[14]);
    state.r[3] <<= 2;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (92));
    state.r[3] <<= 2;
    state.r[5] += state.r[3];
    mem.write32(state.r[15], state.r[5]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5] + 1))));
    state.r[4] = mem.read32(state.r[15]);
    state.r[3] = mem.read32(0x0607FD5Cu);
    state.r[5] = state.r[0];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.r[5] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[5]));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pr = 0x0607FCEAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FCEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x0607FCF4u : 0x0607FCF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FCF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607FDB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FCF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0607FCF8u;
    state.pc = 0x060806FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FCF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[11]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    mem.write32(state.r[11], state.r[2]);
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = 88;
    mem.write32(state.r[0] + state.r[3], state.r[10]);
    state.pc = 0x0607FD04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FD04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[1] = 88;
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = (!state.get_t()) ? 0x0607FD6Au : 0x0607FD0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FD0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[14]);
    state.r[3] = state.r[13];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (92));
    state.r[3] <<= 2;
    state.r[3] <<= 2;
    state.r[5] += state.r[3];
    mem.write32(state.r[15], state.r[5]);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.r[4] = mem.read32(state.r[15]);
    state.r[3] = mem.read32(0x0607FD60u);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pr = 0x0607FD28u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FD28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x0607FD32u : 0x0607FD2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FD2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607FDB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FD32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0607FD36u;
    state.pc = 0x060806FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FD36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[11]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    mem.write32(state.r[11], state.r[2]);
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = state.r[13];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (92));
    state.r[2] <<= 2;
    state.r[2] <<= 2;
    state.r[2] += state.r[3];
    state.r[0] = mem.read32(state.r[2] + 12);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0607FD64u : 0x0607FD4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FD4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = 88;
    mem.write32(state.r[0] + state.r[3], state.r[9]);
    // nop
    state.pc = 0x0607FD6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FD64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = 88;
    mem.write32(state.r[0] + state.r[2], state.r[12]);
    state.pc = 0x0607FD6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FD6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 88;
    state.r[0] = mem.read32(state.r[14]);
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = (!state.get_t()) ? 0x0607FDACu : 0x0607FD74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FD74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[13];
    state.r[6] = mem.read32(state.r[14]);
    state.r[3] <<= 2;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (92));
    state.r[3] <<= 2;
    state.r[6] += state.r[3];
    mem.write32(state.r[15], state.r[6]);
    state.r[6] = mem.read32(state.r[6] + 12);
    state.r[5] = mem.read32(state.r[15]);
    state.r[4] = mem.read32(state.r[15]);
    state.r[3] = mem.read32(0x0607FE30u);
    state.r[5] = mem.read32(state.r[5] + 8);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pr = 0x0607FD92u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FD92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x0607FD9Cu : 0x0607FD98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FD98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607FDB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FD9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0607FDA0u;
    state.pc = 0x060806FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FDA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[11]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    mem.write32(state.r[11], state.r[2]);
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = 88;
    mem.write32(state.r[0] + state.r[3], state.r[12]);
    state.pc = 0x0607FDACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FDAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (1));
    state.pc = 0x0607FDAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FDAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 84;
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    state.set_t(static_cast<int32_t>(state.r[13]) >= static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x0607FCC2u : 0x0607FDB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FDB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = 84;
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    state.set_t(static_cast<int32_t>(state.r[13]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x0607FDCAu : 0x0607FDC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FDC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = 84;
    mem.write32(state.r[0] + state.r[2], state.r[8]);
    state.pc = 0x0607FDFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FDCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[8];
    state.pc = 0x0607FDECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FDCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[4];
    state.r[2] = state.r[13];
    state.r[5] = mem.read32(state.r[14]);
    state.r[3] = mem.read32(0x0607FE34u);
    state.r[1] <<= 2;
    state.r[2] <<= 2;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (92));
    state.r[1] <<= 2;
    state.r[2] <<= 2;
    state.r[1] += state.r[5];
    state.r[2] += state.r[5];
    const uint32_t branch_reg = state.r[3];
    state.r[0] = 16;
    state.pr = 0x0607FDE8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FDE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (1));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x0607FDECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FDEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = 84;
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    state.set_t(static_cast<int32_t>(state.r[13]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x0607FDCEu : 0x0607FDF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FDF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = 84;
    mem.write32(state.r[0] + state.r[2], state.r[4]);
    state.pc = 0x0607FDFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FDFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 64;
    state.pr = 0x0607FE00u;
    state.pc = 0x06080654u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FE00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0607FE14u : 0x0607FE04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FE04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 84;
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = mem.read32(state.r[0] + state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0607FE14u : 0x0607FE0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FE0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = 88;
    mem.write32(state.r[0] + state.r[3], state.r[8]);
    state.pc = 0x0607FE14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FE14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[1] = 84;
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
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
void bb_0th2_0607FEA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[13] = 0;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.r[14] = mem.read32(0x0607FF50u);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FF44u))));
    state.r[0] = mem.read32(state.r[14]);
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    const bool branch_taken = !state.get_t();
    state.r[12] = state.r[4];
    state.pc = branch_taken ? 0x0607FF2Eu : 0x0607FEBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FEBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[15];
    state.r[4] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FF46u))));
    state.r[3] = mem.read32(0x0607FF54u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.pr = 0x0607FECAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FECA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0607FECEu;
    state.pc = 0x060806FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FECE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[12]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    mem.write32(state.r[12], state.r[2]);
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FF48u))));
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    state.r[3] = mem.read32(state.r[15]);
    state.r[3] -= state.r[2];
    mem.write32(state.r[15], state.r[3]);
    state.r[4] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FF4Au))));
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[4]));
    state.pc = state.get_t() ? 0x0607FEEEu : 0x0607FEEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FEEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0607FEF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FEEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[4]);
    state.pc = 0x0607FEF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FEF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FF4Cu))));
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    state.r[2] = mem.read32(state.r[15]);
    mem.write32(state.r[3], state.r[2]);
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FF4Eu))));
    state.r[0] = mem.read32(state.r[0] + state.r[3]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0607FF0Eu : 0x0607FF04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FF04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FF44u))));
    mem.write32(state.r[0] + state.r[3], state.r[13]);
    state.r[0] = state.r[13];
    state.pc = 0x0607FFDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FF0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = state.get_t() ? 0x0607FF26u : 0x0607FF14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FF14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FF44u))));
    mem.write32(state.r[0] + state.r[2], state.r[13]);
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (24));
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    mem.write32(state.r[2], state.r[13]);
    state.r[0] = state.r[13];
    state.pc = 0x0607FFDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FF26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = 2;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FF44u))));
    mem.write32(state.r[0] + state.r[3], state.r[2]);
    state.pc = 0x0607FF2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FF2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FF44u))));
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = (!state.get_t()) ? 0x0607FF96u : 0x0607FF38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FF38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[0] = mem.read32(state.r[0] + 52);
    state.set_t(static_cast<int32_t>(state.r[0]) == -1);
    state.pc = state.get_t() ? 0x0607FF58u : 0x0607FF40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FF40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 2;
    state.pc = 0x0607FFDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FF58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FFE6u))));
    state.r[3] = state.r[2];
    state.r[1] = mem.read32(state.r[0] + state.r[3]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (16));
    mem.write32(state.r[2] + 52, state.r[1]);
    state.r[6] = mem.read32(state.r[14]);
    state.r[5] = mem.read32(state.r[14]);
    state.r[4] = mem.read32(state.r[14]);
    state.r[3] = mem.read32(0x0607FFECu);
    state.r[6] = mem.read32(state.r[0] + state.r[6]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-12));
    state.r[6] = mem.read32(state.r[6]);
    state.r[5] = mem.read32(state.r[0] + state.r[5]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-4));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.pr = 0x0607FF7Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FF7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x0607FF84u : 0x0607FF80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FF80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 2;
    state.pc = 0x0607FFDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FF84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0607FF88u;
    state.pc = 0x060806FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FF88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[12]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    mem.write32(state.r[12], state.r[2]);
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = 3;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FFE8u))));
    mem.write32(state.r[0] + state.r[3], state.r[2]);
    state.pc = 0x0607FF96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FF96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FFE8u))));
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = (!state.get_t()) ? 0x0607FFD8u : 0x0607FFA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FFA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[15];
    state.r[3] = mem.read32(0x0607FFF0u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (4));
    state.pr = 0x0607FFA8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FFA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x0607FFB2u : 0x0607FFAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FFAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x0607FFDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FFB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0607FFB6u;
    state.pc = 0x060806FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FFB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[12]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    mem.write32(state.r[12], state.r[2]);
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0607FFE8u))));
    mem.write32(state.r[0] + state.r[3], state.r[13]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (24));
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    state.r[3] = mem.read32(state.r[15] + 4);
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    mem.write32(state.r[2], state.r[3]);
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = -1;
    mem.write32(state.r[3] + 52, state.r[2]);
    state.r[0] = state.r[13];
    state.pc = 0x0607FFDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FFD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x0607FFDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0607FFDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
void bb_0th2_06080084(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[12] = 0;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[14] = mem.read32(0x060800FCu);
    mem.write32(state.r[15], state.r[4]);
    state.r[4] = 1;
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060800F4u))));
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[4]));
    const bool branch_taken = !state.get_t();
    state.r[13] = state.r[4];
    state.pc = branch_taken ? 0x06080110u : 0x060800A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060800A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060800F6u))));
    state.r[0] = mem.read32(state.r[0] + state.r[2]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060800E6u : 0x060800ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060800AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060800F8u))));
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    state.r[3] = mem.read32(0x06080100u);
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x060800E6u : 0x060800B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060800B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060800FAu))));
    state.r[3] = mem.read32(0x06080104u);
    state.r[5] = mem.read32(state.r[0] + state.r[5]);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 0;
    state.pr = 0x060800C4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060800C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x060800CEu : 0x060800CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060800CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x0608018Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060800CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060800D2u;
    state.pc = 0x060806FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060800D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.r[3] = mem.read32(state.r[2]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write32(state.r[2], state.r[3]);
    state.r[2] = mem.read32(state.r[14]);
    state.r[3] = 4;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060800F4u))));
    mem.write32(state.r[0] + state.r[2], state.r[3]);
    // nop
    state.pc = 0x06080110u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060800E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060800F8u))));
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = (!state.get_t()) ? 0x06080108u : 0x060800F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060800F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[12];
    state.pc = 0x06080110u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080108(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[3] = 2;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608019Au))));
    mem.write32(state.r[0] + state.r[2], state.r[3]);
    state.pc = 0x06080110u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080110(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608019Au))));
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = (!state.get_t()) ? 0x0608014Au : 0x0608011Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608011A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608019Cu))));
    state.r[5] = mem.read32(state.r[14]);
    state.r[4] = mem.read32(state.r[14]);
    state.r[3] = mem.read32(0x060801A0u);
    state.r[6] = mem.read32(state.r[0] + state.r[6]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-4));
    state.r[5] = mem.read32(state.r[0] + state.r[5]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-4));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.pr = 0x06080130u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080130(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.r[2] = mem.read32(state.r[15]);
    state.r[3] = mem.read32(state.r[2]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    state.set_t((state.r[4] & state.r[4]) == 0);
    const bool branch_taken = !state.get_t();
    mem.write32(state.r[2], state.r[3]);
    state.pc = branch_taken ? 0x0608014Au : 0x0608013Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608013E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = 3;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608019Au))));
    mem.write32(state.r[0] + state.r[3], state.r[2]);
    // nop
    state.pr = 0x0608014Au;
    state.pc = 0x060806FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608014A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608019Au))));
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = (!state.get_t()) ? 0x06080160u : 0x06080154u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080154(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608019Eu))));
    // nop
    state.pr = 0x0608015Au;
    state.pc = 0x06080654u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608015A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06080160u : 0x0608015Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608015E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[12];
    state.pc = 0x06080160u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080160(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608019Au))));
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 4);
    state.pc = (!state.get_t()) ? 0x06080174u : 0x0608016Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608016A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 64;
    state.pr = 0x0608016Eu;
    state.pc = 0x06080654u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608016E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x06080174u : 0x06080172u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080172(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[12];
    state.pc = 0x06080174u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080174(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[13];
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x0608017Eu : 0x0608017Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608017A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 1;
    state.pc = 0x0608018Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608017E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060801A4u);
    state.r[3] = mem.read32(0x060801A8u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06080186u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080186(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608019Au))));
    mem.write32(state.r[0] + state.r[2], state.r[12]);
    state.r[0] = state.r[12];
    state.pc = 0x0608018Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608018E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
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
void bb_0th2_060802DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
    state.r[12] = -1;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-24));
    state.r[10] = mem.read32(0x0608037Cu);
    state.r[14] = mem.read32(0x06080380u);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080378u))));
    state.r[0] = mem.read32(state.r[14]);
    state.r[0] = mem.read32(state.r[0] + state.r[1]);
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    const bool branch_taken = !state.get_t();
    state.r[11] = state.r[4];
    state.pc = branch_taken ? 0x06080396u : 0x060802FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060802FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[15];
    state.r[5] = state.r[15];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (8));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    const uint32_t branch_reg = state.r[10];
    state.r[4] = state.r[15];
    state.pr = 0x0608030Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608030A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x06080322u : 0x06080310u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080310(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080378u))));
    mem.write32(state.r[0] + state.r[3], state.r[13]);
    state.r[3] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (8));
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    mem.write32(state.r[2], state.r[12]);
    state.r[0] = -11;
    state.pc = 0x060804AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080322(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[11]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write32(state.r[11], state.r[3]);
    state.r[4] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608037Au))));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x06080348u : 0x06080332u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080332(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x06080348u : 0x06080338u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080338(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[4]));
    state.pc = state.get_t() ? 0x06080354u : 0x0608033Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0608033E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.r[3] = mem.read32(state.r[15] + 4);
    state.r[2] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x06080354u : 0x06080348u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080348(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.r[2] = 3;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06080378u))));
    mem.write32(state.r[0] + state.r[3], state.r[2]);
    // nop
    state.pc = 0x06080396u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080354(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[14]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0608037Au))));
    state.r[3] = mem.read32(0x06080384u);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 23;
    state.pr = 0x06080360u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06080360(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x06080388u : 0x06080366u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s44(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0607B078u: bb_0th2_0607B078(cpu, mem); return 1u;
        case 0x0607B07Au: bb_0th2_0607B07A(cpu, mem); return 8u;
        case 0x0607B08Au: bb_0th2_0607B08A(cpu, mem); return 7u;
        case 0x0607B098u: bb_0th2_0607B098(cpu, mem); return 10u;
        case 0x0607B0ACu: bb_0th2_0607B0AC(cpu, mem); return 11u;
        case 0x0607B0C2u: bb_0th2_0607B0C2(cpu, mem); return 3u;
        case 0x0607B0C8u: bb_0th2_0607B0C8(cpu, mem); return 5u;
        case 0x0607B0D2u: bb_0th2_0607B0D2(cpu, mem); return 2u;
        case 0x0607B0D6u: bb_0th2_0607B0D6(cpu, mem); return 4u;
        case 0x0607B0DEu: bb_0th2_0607B0DE(cpu, mem); return 1u;
        case 0x0607B0E0u: bb_0th2_0607B0E0(cpu, mem); return 1u;
        case 0x0607B0E2u: bb_0th2_0607B0E2(cpu, mem); return 1u;
        case 0x0607B0E4u: bb_0th2_0607B0E4(cpu, mem); return 1u;
        case 0x0607B0E6u: bb_0th2_0607B0E6(cpu, mem); return 1u;
        case 0x0607B0E8u: bb_0th2_0607B0E8(cpu, mem); return 1u;
        case 0x0607B0EAu: bb_0th2_0607B0EA(cpu, mem); return 2u;
        case 0x0607B0ECu: bb_0th2_0607B0EC(cpu, mem); return 1u;
        case 0x0607B0EEu: bb_0th2_0607B0EE(cpu, mem); return 1u;
        case 0x0607B0F0u: bb_0th2_0607B0F0(cpu, mem); return 1u;
        case 0x0607B0F2u: bb_0th2_0607B0F2(cpu, mem); return 1u;
        case 0x0607B0F4u: bb_0th2_0607B0F4(cpu, mem); return 1u;
        case 0x0607B0F6u: bb_0th2_0607B0F6(cpu, mem); return 2u;
        case 0x0607B0F8u: bb_0th2_0607B0F8(cpu, mem); return 1u;
        case 0x0607B0FAu: bb_0th2_0607B0FA(cpu, mem); return 1u;
        case 0x0607B0FCu: bb_0th2_0607B0FC(cpu, mem); return 1u;
        case 0x0607B0FEu: bb_0th2_0607B0FE(cpu, mem); return 1u;
        case 0x0607B100u: bb_0th2_0607B100(cpu, mem); return 1u;
        case 0x0607B102u: bb_0th2_0607B102(cpu, mem); return 1u;
        case 0x0607B104u: bb_0th2_0607B104(cpu, mem); return 1u;
        case 0x0607B106u: bb_0th2_0607B106(cpu, mem); return 1u;
        case 0x0607B108u: bb_0th2_0607B108(cpu, mem); return 1u;
        case 0x0607B10Au: bb_0th2_0607B10A(cpu, mem); return 1u;
        case 0x0607B10Cu: bb_0th2_0607B10C(cpu, mem); return 1u;
        case 0x0607B10Eu: bb_0th2_0607B10E(cpu, mem); return 1u;
        case 0x0607B110u: bb_0th2_0607B110(cpu, mem); return 1u;
        case 0x0607B112u: bb_0th2_0607B112(cpu, mem); return 1u;
        case 0x0607B114u: bb_0th2_0607B114(cpu, mem); return 2u;
        case 0x0607B116u: bb_0th2_0607B116(cpu, mem); return 1u;
        case 0x0607B118u: bb_0th2_0607B118(cpu, mem); return 1u;
        case 0x0607B11Au: bb_0th2_0607B11A(cpu, mem); return 1u;
        case 0x0607B11Cu: bb_0th2_0607B11C(cpu, mem); return 1u;
        case 0x0607B11Eu: bb_0th2_0607B11E(cpu, mem); return 1u;
        case 0x0607B120u: bb_0th2_0607B120(cpu, mem); return 1u;
        case 0x0607B122u: bb_0th2_0607B122(cpu, mem); return 1u;
        case 0x0607B124u: bb_0th2_0607B124(cpu, mem); return 1u;
        case 0x0607B126u: bb_0th2_0607B126(cpu, mem); return 1u;
        case 0x0607B128u: bb_0th2_0607B128(cpu, mem); return 1u;
        case 0x0607B12Au: bb_0th2_0607B12A(cpu, mem); return 10u;
        case 0x0607B13Eu: bb_0th2_0607B13E(cpu, mem); return 14u;
        case 0x0607B198u: bb_0th2_0607B198(cpu, mem); return 13u;
        case 0x0607B1B2u: bb_0th2_0607B1B2(cpu, mem); return 2u;
        case 0x0607B1B6u: bb_0th2_0607B1B6(cpu, mem); return 4u;
        case 0x0607B1BEu: bb_0th2_0607B1BE(cpu, mem); return 1u;
        case 0x0607B1C0u: bb_0th2_0607B1C0(cpu, mem); return 1u;
        case 0x0607B1C2u: bb_0th2_0607B1C2(cpu, mem); return 1u;
        case 0x0607B1C4u: bb_0th2_0607B1C4(cpu, mem); return 2u;
        case 0x0607B1C6u: bb_0th2_0607B1C6(cpu, mem); return 1u;
        case 0x0607B1C8u: bb_0th2_0607B1C8(cpu, mem); return 1u;
        case 0x0607B1CAu: bb_0th2_0607B1CA(cpu, mem); return 1u;
        case 0x0607B1CCu: bb_0th2_0607B1CC(cpu, mem); return 1u;
        case 0x0607B1CEu: bb_0th2_0607B1CE(cpu, mem); return 1u;
        case 0x0607B1D0u: bb_0th2_0607B1D0(cpu, mem); return 1u;
        case 0x0607B1D2u: bb_0th2_0607B1D2(cpu, mem); return 1u;
        case 0x0607B1D4u: bb_0th2_0607B1D4(cpu, mem); return 1u;
        case 0x0607B1D6u: bb_0th2_0607B1D6(cpu, mem); return 1u;
        case 0x0607B1D8u: bb_0th2_0607B1D8(cpu, mem); return 1u;
        case 0x0607B1DAu: bb_0th2_0607B1DA(cpu, mem); return 1u;
        case 0x0607B1DCu: bb_0th2_0607B1DC(cpu, mem); return 1u;
        case 0x0607B1DEu: bb_0th2_0607B1DE(cpu, mem); return 1u;
        case 0x0607B1E0u: bb_0th2_0607B1E0(cpu, mem); return 1u;
        case 0x0607B1E2u: bb_0th2_0607B1E2(cpu, mem); return 1u;
        case 0x0607B1E4u: bb_0th2_0607B1E4(cpu, mem); return 1u;
        case 0x0607B1E6u: bb_0th2_0607B1E6(cpu, mem); return 2u;
        case 0x0607B1E8u: bb_0th2_0607B1E8(cpu, mem); return 1u;
        case 0x0607B1EAu: bb_0th2_0607B1EA(cpu, mem); return 2u;
        case 0x0607B1ECu: bb_0th2_0607B1EC(cpu, mem); return 1u;
        case 0x0607B1EEu: bb_0th2_0607B1EE(cpu, mem); return 2u;
        case 0x0607B1F2u: bb_0th2_0607B1F2(cpu, mem); return 1u;
        case 0x0607B1F4u: bb_0th2_0607B1F4(cpu, mem); return 1u;
        case 0x0607B1F6u: bb_0th2_0607B1F6(cpu, mem); return 1u;
        case 0x0607B1F8u: bb_0th2_0607B1F8(cpu, mem); return 1u;
        case 0x0607B1FAu: bb_0th2_0607B1FA(cpu, mem); return 1u;
        case 0x0607B1FCu: bb_0th2_0607B1FC(cpu, mem); return 2u;
        case 0x0607B1FEu: bb_0th2_0607B1FE(cpu, mem); return 1u;
        case 0x0607B200u: bb_0th2_0607B200(cpu, mem); return 1u;
        case 0x0607B202u: bb_0th2_0607B202(cpu, mem); return 1u;
        case 0x0607B204u: bb_0th2_0607B204(cpu, mem); return 1u;
        case 0x0607B206u: bb_0th2_0607B206(cpu, mem); return 1u;
        case 0x0607B208u: bb_0th2_0607B208(cpu, mem); return 1u;
        case 0x0607B20Au: bb_0th2_0607B20A(cpu, mem); return 1u;
        case 0x0607B20Cu: bb_0th2_0607B20C(cpu, mem); return 1u;
        case 0x0607B20Eu: bb_0th2_0607B20E(cpu, mem); return 1u;
        case 0x0607B210u: bb_0th2_0607B210(cpu, mem); return 2u;
        case 0x0607B214u: bb_0th2_0607B214(cpu, mem); return 1u;
        case 0x0607B216u: bb_0th2_0607B216(cpu, mem); return 1u;
        case 0x0607B218u: bb_0th2_0607B218(cpu, mem); return 2u;
        case 0x0607B21Au: bb_0th2_0607B21A(cpu, mem); return 1u;
        case 0x0607B21Cu: bb_0th2_0607B21C(cpu, mem); return 1u;
        case 0x0607B21Eu: bb_0th2_0607B21E(cpu, mem); return 1u;
        case 0x0607B220u: bb_0th2_0607B220(cpu, mem); return 1u;
        case 0x0607B222u: bb_0th2_0607B222(cpu, mem); return 1u;
        case 0x0607B224u: bb_0th2_0607B224(cpu, mem); return 1u;
        case 0x0607B226u: bb_0th2_0607B226(cpu, mem); return 1u;
        case 0x0607B228u: bb_0th2_0607B228(cpu, mem); return 1u;
        case 0x0607B22Au: bb_0th2_0607B22A(cpu, mem); return 1u;
        case 0x0607B22Cu: bb_0th2_0607B22C(cpu, mem); return 1u;
        case 0x0607B22Eu: bb_0th2_0607B22E(cpu, mem); return 1u;
        case 0x0607B230u: bb_0th2_0607B230(cpu, mem); return 1u;
        case 0x0607B232u: bb_0th2_0607B232(cpu, mem); return 1u;
        case 0x0607B234u: bb_0th2_0607B234(cpu, mem); return 2u;
        case 0x0607B236u: bb_0th2_0607B236(cpu, mem); return 1u;
        case 0x0607B36Eu: bb_0th2_0607B36E(cpu, mem); return 1u;
        case 0x0607B370u: bb_0th2_0607B370(cpu, mem); return 1u;
        case 0x0607B372u: bb_0th2_0607B372(cpu, mem); return 1u;
        case 0x0607B374u: bb_0th2_0607B374(cpu, mem); return 1u;
        case 0x0607B376u: bb_0th2_0607B376(cpu, mem); return 1u;
        case 0x0607B378u: bb_0th2_0607B378(cpu, mem); return 2u;
        case 0x0607B37Cu: bb_0th2_0607B37C(cpu, mem); return 1u;
        case 0x0607B37Eu: bb_0th2_0607B37E(cpu, mem); return 1u;
        case 0x0607B380u: bb_0th2_0607B380(cpu, mem); return 1u;
        case 0x0607B382u: bb_0th2_0607B382(cpu, mem); return 1u;
        case 0x0607B384u: bb_0th2_0607B384(cpu, mem); return 1u;
        case 0x0607B386u: bb_0th2_0607B386(cpu, mem); return 1u;
        case 0x0607B388u: bb_0th2_0607B388(cpu, mem); return 1u;
        case 0x0607B38Au: bb_0th2_0607B38A(cpu, mem); return 1u;
        case 0x0607B38Cu: bb_0th2_0607B38C(cpu, mem); return 1u;
        case 0x0607B38Eu: bb_0th2_0607B38E(cpu, mem); return 2u;
        case 0x0607B3F0u: bb_0th2_0607B3F0(cpu, mem); return 1u;
        case 0x0607B3F2u: bb_0th2_0607B3F2(cpu, mem); return 1u;
        case 0x0607B3F4u: bb_0th2_0607B3F4(cpu, mem); return 1u;
        case 0x0607B3F6u: bb_0th2_0607B3F6(cpu, mem); return 1u;
        case 0x0607B3F8u: bb_0th2_0607B3F8(cpu, mem); return 1u;
        case 0x0607B3FAu: bb_0th2_0607B3FA(cpu, mem); return 1u;
        case 0x0607B3FCu: bb_0th2_0607B3FC(cpu, mem); return 1u;
        case 0x0607B3FEu: bb_0th2_0607B3FE(cpu, mem); return 1u;
        case 0x0607B400u: bb_0th2_0607B400(cpu, mem); return 1u;
        case 0x0607B402u: bb_0th2_0607B402(cpu, mem); return 1u;
        case 0x0607B404u: bb_0th2_0607B404(cpu, mem); return 1u;
        case 0x0607B406u: bb_0th2_0607B406(cpu, mem); return 1u;
        case 0x0607B408u: bb_0th2_0607B408(cpu, mem); return 1u;
        case 0x0607B40Au: bb_0th2_0607B40A(cpu, mem); return 1u;
        case 0x0607B40Cu: bb_0th2_0607B40C(cpu, mem); return 1u;
        case 0x0607B40Eu: bb_0th2_0607B40E(cpu, mem); return 1u;
        case 0x0607B410u: bb_0th2_0607B410(cpu, mem); return 1u;
        case 0x0607B412u: bb_0th2_0607B412(cpu, mem); return 2u;
        case 0x0607B414u: bb_0th2_0607B414(cpu, mem); return 10u;
        case 0x0607D896u: bb_0th2_0607D896(cpu, mem); return 2u;
        case 0x0607D92Cu: bb_0th2_0607D92C(cpu, mem); return 2u;
        case 0x0607D930u: bb_0th2_0607D930(cpu, mem); return 2u;
        case 0x0607D944u: bb_0th2_0607D944(cpu, mem); return 3u;
        case 0x0607DF28u: bb_0th2_0607DF28(cpu, mem); return 7u;
        case 0x0607DF36u: bb_0th2_0607DF36(cpu, mem); return 3u;
        case 0x0607DF3Cu: bb_0th2_0607DF3C(cpu, mem); return 5u;
        case 0x0607DF46u: bb_0th2_0607DF46(cpu, mem); return 3u;
        case 0x0607DF4Cu: bb_0th2_0607DF4C(cpu, mem); return 3u;
        case 0x0607DF52u: bb_0th2_0607DF52(cpu, mem); return 3u;
        case 0x0607DF58u: bb_0th2_0607DF58(cpu, mem); return 4u;
        case 0x0607DF60u: bb_0th2_0607DF60(cpu, mem); return 11u;
        case 0x0607E05Cu: bb_0th2_0607E05C(cpu, mem); return 7u;
        case 0x0607E06Au: bb_0th2_0607E06A(cpu, mem); return 4u;
        case 0x0607E072u: bb_0th2_0607E072(cpu, mem); return 2u;
        case 0x0607E076u: bb_0th2_0607E076(cpu, mem); return 1u;
        case 0x0607E078u: bb_0th2_0607E078(cpu, mem); return 2u;
        case 0x0607E094u: bb_0th2_0607E094(cpu, mem); return 5u;
        case 0x0607E09Eu: bb_0th2_0607E09E(cpu, mem); return 3u;
        case 0x0607E0A4u: bb_0th2_0607E0A4(cpu, mem); return 3u;
        case 0x0607E0AAu: bb_0th2_0607E0AA(cpu, mem); return 3u;
        case 0x0607E0B0u: bb_0th2_0607E0B0(cpu, mem); return 4u;
        case 0x0607E0B8u: bb_0th2_0607E0B8(cpu, mem); return 12u;
        case 0x0607E118u: bb_0th2_0607E118(cpu, mem); return 2u;
        case 0x0607E5FEu: bb_0th2_0607E5FE(cpu, mem); return 3u;
        case 0x0607EB90u: bb_0th2_0607EB90(cpu, mem); return 2u;
        case 0x0607EE30u: bb_0th2_0607EE30(cpu, mem); return 2u;
        case 0x0607F4E2u: bb_0th2_0607F4E2(cpu, mem); return 8u;
        case 0x0607F4F2u: bb_0th2_0607F4F2(cpu, mem); return 4u;
        case 0x0607F4FAu: bb_0th2_0607F4FA(cpu, mem); return 26u;
        case 0x0607F52Eu: bb_0th2_0607F52E(cpu, mem); return 5u;
        case 0x0607FB92u: bb_0th2_0607FB92(cpu, mem); return 3u;
        case 0x0607FB98u: bb_0th2_0607FB98(cpu, mem); return 3u;
        case 0x0607FB9Eu: bb_0th2_0607FB9E(cpu, mem); return 3u;
        case 0x0607FBA4u: bb_0th2_0607FBA4(cpu, mem); return 3u;
        case 0x0607FBAAu: bb_0th2_0607FBAA(cpu, mem); return 3u;
        case 0x0607FBB0u: bb_0th2_0607FBB0(cpu, mem); return 3u;
        case 0x0607FBB6u: bb_0th2_0607FBB6(cpu, mem); return 3u;
        case 0x0607FBBCu: bb_0th2_0607FBBC(cpu, mem); return 3u;
        case 0x0607FBC2u: bb_0th2_0607FBC2(cpu, mem); return 2u;
        case 0x0607FBC6u: bb_0th2_0607FBC6(cpu, mem); return 2u;
        case 0x0607FBDCu: bb_0th2_0607FBDC(cpu, mem); return 2u;
        case 0x0607FBE0u: bb_0th2_0607FBE0(cpu, mem); return 2u;
        case 0x0607FBE4u: bb_0th2_0607FBE4(cpu, mem); return 2u;
        case 0x0607FBE8u: bb_0th2_0607FBE8(cpu, mem); return 2u;
        case 0x0607FBECu: bb_0th2_0607FBEC(cpu, mem); return 2u;
        case 0x0607FBF0u: bb_0th2_0607FBF0(cpu, mem); return 2u;
        case 0x0607FBF4u: bb_0th2_0607FBF4(cpu, mem); return 2u;
        case 0x0607FBF8u: bb_0th2_0607FBF8(cpu, mem); return 2u;
        case 0x0607FBFCu: bb_0th2_0607FBFC(cpu, mem); return 2u;
        case 0x0607FC00u: bb_0th2_0607FC00(cpu, mem); return 2u;
        case 0x0607FC04u: bb_0th2_0607FC04(cpu, mem); return 1u;
        case 0x0607FC06u: bb_0th2_0607FC06(cpu, mem); return 2u;
        case 0x0607FCA0u: bb_0th2_0607FCA0(cpu, mem); return 17u;
        case 0x0607FCC2u: bb_0th2_0607FCC2(cpu, mem); return 5u;
        case 0x0607FCCCu: bb_0th2_0607FCCC(cpu, mem); return 15u;
        case 0x0607FCEAu: bb_0th2_0607FCEA(cpu, mem); return 3u;
        case 0x0607FCF0u: bb_0th2_0607FCF0(cpu, mem); return 2u;
        case 0x0607FCF4u: bb_0th2_0607FCF4(cpu, mem); return 2u;
        case 0x0607FCF8u: bb_0th2_0607FCF8(cpu, mem); return 6u;
        case 0x0607FD04u: bb_0th2_0607FD04(cpu, mem); return 5u;
        case 0x0607FD0Eu: bb_0th2_0607FD0E(cpu, mem); return 13u;
        case 0x0607FD28u: bb_0th2_0607FD28(cpu, mem); return 3u;
        case 0x0607FD2Eu: bb_0th2_0607FD2E(cpu, mem); return 2u;
        case 0x0607FD32u: bb_0th2_0607FD32(cpu, mem); return 2u;
        case 0x0607FD36u: bb_0th2_0607FD36(cpu, mem); return 12u;
        case 0x0607FD4Eu: bb_0th2_0607FD4E(cpu, mem); return 5u;
        case 0x0607FD64u: bb_0th2_0607FD64(cpu, mem); return 3u;
        case 0x0607FD6Au: bb_0th2_0607FD6A(cpu, mem); return 5u;
        case 0x0607FD74u: bb_0th2_0607FD74(cpu, mem); return 15u;
        case 0x0607FD92u: bb_0th2_0607FD92(cpu, mem); return 3u;
        case 0x0607FD98u: bb_0th2_0607FD98(cpu, mem); return 2u;
        case 0x0607FD9Cu: bb_0th2_0607FD9C(cpu, mem); return 2u;
        case 0x0607FDA0u: bb_0th2_0607FDA0(cpu, mem); return 6u;
        case 0x0607FDACu: bb_0th2_0607FDAC(cpu, mem); return 1u;
        case 0x0607FDAEu: bb_0th2_0607FDAE(cpu, mem); return 5u;
        case 0x0607FDB8u: bb_0th2_0607FDB8(cpu, mem); return 5u;
        case 0x0607FDC2u: bb_0th2_0607FDC2(cpu, mem); return 4u;
        case 0x0607FDCAu: bb_0th2_0607FDCA(cpu, mem); return 2u;
        case 0x0607FDCEu: bb_0th2_0607FDCE(cpu, mem); return 13u;
        case 0x0607FDE8u: bb_0th2_0607FDE8(cpu, mem); return 2u;
        case 0x0607FDECu: bb_0th2_0607FDEC(cpu, mem); return 5u;
        case 0x0607FDF6u: bb_0th2_0607FDF6(cpu, mem); return 3u;
        case 0x0607FDFCu: bb_0th2_0607FDFC(cpu, mem); return 2u;
        case 0x0607FE00u: bb_0th2_0607FE00(cpu, mem); return 2u;
        case 0x0607FE04u: bb_0th2_0607FE04(cpu, mem); return 5u;
        case 0x0607FE0Eu: bb_0th2_0607FE0E(cpu, mem); return 3u;
        case 0x0607FE14u: bb_0th2_0607FE14(cpu, mem); return 13u;
        case 0x0607FEA4u: bb_0th2_0607FEA4(cpu, mem); return 13u;
        case 0x0607FEBEu: bb_0th2_0607FEBE(cpu, mem); return 6u;
        case 0x0607FECAu: bb_0th2_0607FECA(cpu, mem); return 2u;
        case 0x0607FECEu: bb_0th2_0607FECE(cpu, mem); return 14u;
        case 0x0607FEEAu: bb_0th2_0607FEEA(cpu, mem); return 2u;
        case 0x0607FEEEu: bb_0th2_0607FEEE(cpu, mem); return 1u;
        case 0x0607FEF0u: bb_0th2_0607FEF0(cpu, mem); return 10u;
        case 0x0607FF04u: bb_0th2_0607FF04(cpu, mem); return 5u;
        case 0x0607FF0Eu: bb_0th2_0607FF0E(cpu, mem); return 3u;
        case 0x0607FF14u: bb_0th2_0607FF14(cpu, mem); return 9u;
        case 0x0607FF26u: bb_0th2_0607FF26(cpu, mem); return 4u;
        case 0x0607FF2Eu: bb_0th2_0607FF2E(cpu, mem); return 5u;
        case 0x0607FF38u: bb_0th2_0607FF38(cpu, mem); return 4u;
        case 0x0607FF40u: bb_0th2_0607FF40(cpu, mem); return 2u;
        case 0x0607FF58u: bb_0th2_0607FF58(cpu, mem); return 17u;
        case 0x0607FF7Au: bb_0th2_0607FF7A(cpu, mem); return 3u;
        case 0x0607FF80u: bb_0th2_0607FF80(cpu, mem); return 2u;
        case 0x0607FF84u: bb_0th2_0607FF84(cpu, mem); return 2u;
        case 0x0607FF88u: bb_0th2_0607FF88(cpu, mem); return 7u;
        case 0x0607FF96u: bb_0th2_0607FF96(cpu, mem); return 5u;
        case 0x0607FFA0u: bb_0th2_0607FFA0(cpu, mem); return 4u;
        case 0x0607FFA8u: bb_0th2_0607FFA8(cpu, mem); return 3u;
        case 0x0607FFAEu: bb_0th2_0607FFAE(cpu, mem); return 2u;
        case 0x0607FFB2u: bb_0th2_0607FFB2(cpu, mem); return 2u;
        case 0x0607FFB6u: bb_0th2_0607FFB6(cpu, mem); return 17u;
        case 0x0607FFD8u: bb_0th2_0607FFD8(cpu, mem); return 1u;
        case 0x0607FFDAu: bb_0th2_0607FFDA(cpu, mem); return 6u;
        case 0x06080084u: bb_0th2_06080084(cpu, mem); return 15u;
        case 0x060800A2u: bb_0th2_060800A2(cpu, mem); return 5u;
        case 0x060800ACu: bb_0th2_060800AC(cpu, mem); return 6u;
        case 0x060800B8u: bb_0th2_060800B8(cpu, mem); return 6u;
        case 0x060800C4u: bb_0th2_060800C4(cpu, mem); return 3u;
        case 0x060800CAu: bb_0th2_060800CA(cpu, mem); return 2u;
        case 0x060800CEu: bb_0th2_060800CE(cpu, mem); return 2u;
        case 0x060800D2u: bb_0th2_060800D2(cpu, mem); return 10u;
        case 0x060800E6u: bb_0th2_060800E6(cpu, mem); return 5u;
        case 0x060800F0u: bb_0th2_060800F0(cpu, mem); return 2u;
        case 0x06080108u: bb_0th2_06080108(cpu, mem); return 4u;
        case 0x06080110u: bb_0th2_06080110(cpu, mem); return 5u;
        case 0x0608011Au: bb_0th2_0608011A(cpu, mem); return 11u;
        case 0x06080130u: bb_0th2_06080130(cpu, mem); return 7u;
        case 0x0608013Eu: bb_0th2_0608013E(cpu, mem); return 6u;
        case 0x0608014Au: bb_0th2_0608014A(cpu, mem); return 5u;
        case 0x06080154u: bb_0th2_06080154(cpu, mem); return 3u;
        case 0x0608015Au: bb_0th2_0608015A(cpu, mem); return 2u;
        case 0x0608015Eu: bb_0th2_0608015E(cpu, mem); return 1u;
        case 0x06080160u: bb_0th2_06080160(cpu, mem); return 5u;
        case 0x0608016Au: bb_0th2_0608016A(cpu, mem); return 2u;
        case 0x0608016Eu: bb_0th2_0608016E(cpu, mem); return 2u;
        case 0x06080172u: bb_0th2_06080172(cpu, mem); return 1u;
        case 0x06080174u: bb_0th2_06080174(cpu, mem); return 3u;
        case 0x0608017Au: bb_0th2_0608017A(cpu, mem); return 2u;
        case 0x0608017Eu: bb_0th2_0608017E(cpu, mem); return 4u;
        case 0x06080186u: bb_0th2_06080186(cpu, mem); return 4u;
        case 0x0608018Eu: bb_0th2_0608018E(cpu, mem); return 6u;
        case 0x060802DCu: bb_0th2_060802DC(cpu, mem); return 17u;
        case 0x060802FEu: bb_0th2_060802FE(cpu, mem); return 6u;
        case 0x0608030Au: bb_0th2_0608030A(cpu, mem); return 3u;
        case 0x06080310u: bb_0th2_06080310(cpu, mem); return 9u;
        case 0x06080322u: bb_0th2_06080322(cpu, mem); return 8u;
        case 0x06080332u: bb_0th2_06080332(cpu, mem); return 3u;
        case 0x06080338u: bb_0th2_06080338(cpu, mem); return 3u;
        case 0x0608033Eu: bb_0th2_0608033E(cpu, mem); return 5u;
        case 0x06080348u: bb_0th2_06080348(cpu, mem); return 6u;
        case 0x06080354u: bb_0th2_06080354(cpu, mem); return 6u;
        case 0x06080360u: bb_0th2_06080360(cpu, mem); return 3u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
