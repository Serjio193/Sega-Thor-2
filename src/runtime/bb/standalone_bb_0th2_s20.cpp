// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0600D170(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.pc = 0x0600D172u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D172(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[4];
    state.pc = 0x0600D174u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D174(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[3];
    state.pc = 0x0600D176u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D176(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600D178u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D178(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600D196u))));
    state.pc = 0x0600D17Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D17A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[4]);
    state.pc = 0x0600D17Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D17C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x0600D17Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D17E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D1ACu : 0x0600D180u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D180(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.pc = 0x0600D182u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D182(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 42;
    state.pc = 0x0600D184u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D184(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[4];
    state.pc = 0x0600D186u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D186(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600D188u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D188(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600D196u))));
    state.pc = 0x0600D18Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D18A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0] + state.r[4]);
    state.pc = 0x0600D18Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D18C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.pc = 0x0600D18Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D18E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[4], state.r[3]);
    state.pc = 0x0600D44Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D190(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[4], state.r[3]);
    state.pc = 0x0600D192u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 16))));
    state.pc = 0x0600D1AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 64;
    state.pc = 0x0600D1B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x0600D1B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 31;
    state.pc = 0x0600D1B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.pc = 0x0600D1B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[6];
    state.pc = 0x0600D1B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[5];
    state.pc = 0x0600D1BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x0600D1BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.pc = 0x0600D1BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] += state.r[5];
    state.pc = 0x0600D1C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 20))));
    state.pc = 0x0600D1C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[0];
    state.pc = 0x0600D1C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 33;
    state.pc = 0x0600D1C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.pc = 0x0600D1C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[5];
    state.pc = 0x0600D1CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.pc = 0x0600D1CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.pc = 0x0600D1CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] += state.r[5];
    state.pc = 0x0600D1D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600D2E0u);
    state.pc = 0x0600D1D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) == static_cast<int32_t>(state.r[4]));
    state.pc = 0x0600D1D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D264u : 0x0600D1D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x0600D1D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    state.pc = 0x0600D1DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D264u : 0x0600D1DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.pc = 0x0600D1DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[6]) == 0);
    state.pc = 0x0600D1E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D264u : 0x0600D1E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 16))));
    state.pc = 0x0600D1E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[0];
    state.pc = 0x0600D1E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 31;
    state.pc = 0x0600D1E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D1EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x0600D1ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D1EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[9];
    state.pc = 0x0600D1F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] += state.r[3];
    state.pc = 0x0600D1F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[1])));
    state.pc = 0x0600D1F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[12])));
    state.pc = 0x0600D1F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D1F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D264u : 0x0600D1FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[9])));
    state.pc = 0x0600D1FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[14])));
    state.pc = 0x0600D1FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D1FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[9]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D200u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D200(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D264u : 0x0600D202u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D202(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 20))));
    state.pc = 0x0600D204u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D204(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[0];
    state.pc = 0x0600D206u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D206(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 33;
    state.pc = 0x0600D208u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D208(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D20Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D20A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.pc = 0x0600D20Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D20C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D20Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D20E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[9];
    state.pc = 0x0600D210u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D210(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] += state.r[3];
    state.pc = 0x0600D212u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D212(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[1])));
    state.pc = 0x0600D214u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D214(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[11])));
    state.pc = 0x0600D216u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D216(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D218u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D218(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D264u : 0x0600D21Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D21A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[9])));
    state.pc = 0x0600D21Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D21C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[13])));
    state.pc = 0x0600D21Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D21E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[9]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D220u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D220(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D264u : 0x0600D222u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D222(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.pc = 0x0600D224u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D224(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x0600D226u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D226(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.pc = 0x0600D228u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D228(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[0]));
    state.pc = 0x0600D22Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D22A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D264u : 0x0600D22Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D22C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.pc = 0x0600D22Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D22E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 36;
    state.pc = 0x0600D230u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D230(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[5];
    state.pc = 0x0600D232u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D232(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 42;
    state.pc = 0x0600D234u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D234(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600D236u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D236(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[4];
    state.pc = 0x0600D238u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D238(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600D23Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D23A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x0600D23Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D23C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600D23Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D23E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D264u : 0x0600D240u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D240(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600D2DAu))));
    state.pc = 0x0600D242u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D242(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 42;
    state.pc = 0x0600D244u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D244(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[4], state.r[5]);
    state.pc = 0x0600D246u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D246(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[4];
    state.pc = 0x0600D248u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D248(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x0600D24Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D24A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    state.pc = 0x0600D24Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D24C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.pc = 0x0600D24Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D24E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x0600D250u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D250(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600D252u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D252(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 42;
    state.pc = 0x0600D254u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D254(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.pc = 0x0600D256u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D256(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.pc = 0x0600D258u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D258(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[0]));
    state.pc = 0x0600D25Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D25A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D264u : 0x0600D25Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D25C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.r[1] = 42;
    state.r[1] += state.r[4];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600D264u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D264(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600D2DCu))));
    state.pc = 0x0600D266u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D266(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x0600D268u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D268(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) == static_cast<int32_t>(state.r[4]));
    state.pc = 0x0600D26Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D26A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-1));
    state.pc = branch_taken ? 0x0600D30Au : 0x0600D26Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D26C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-1));
    state.pc = 0x0600D26Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D26E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x0600D270u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D270(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x0600D272u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D272(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D30Au : 0x0600D274u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D274(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.pc = 0x0600D276u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D276(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[6]) == 0);
    state.pc = 0x0600D278u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D278(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D30Au : 0x0600D27Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D27A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 16))));
    state.pc = 0x0600D27Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D27C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[0];
    state.pc = 0x0600D27Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D27E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 31;
    state.pc = 0x0600D280u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D280(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D282u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D282(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x0600D284u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D284(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D286u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D286(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[9];
    state.pc = 0x0600D288u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D288(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] += state.r[3];
    state.pc = 0x0600D28Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D28A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[1])));
    state.pc = 0x0600D28Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D28C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[12])));
    state.pc = 0x0600D28Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D28E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D290u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D290(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D30Au : 0x0600D292u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D292(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[9])));
    state.pc = 0x0600D294u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D294(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[14])));
    state.pc = 0x0600D296u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D296(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[9]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D298u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D298(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D30Au : 0x0600D29Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D29A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 20))));
    state.pc = 0x0600D29Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D29C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[0];
    state.pc = 0x0600D29Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D29E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 33;
    state.pc = 0x0600D2A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D2A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.pc = 0x0600D2A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D2A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[9];
    state.pc = 0x0600D2A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] += state.r[3];
    state.pc = 0x0600D2AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[1])));
    state.pc = 0x0600D2ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[11])));
    state.pc = 0x0600D2AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D2B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D30Au : 0x0600D2B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[9])));
    state.pc = 0x0600D2B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[13])));
    state.pc = 0x0600D2B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[9]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D2B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D30Au : 0x0600D2BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.pc = 0x0600D2BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x0600D2BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.pc = 0x0600D2C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[0]));
    state.pc = 0x0600D2C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D30Au : 0x0600D2C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.pc = 0x0600D2C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 36;
    state.pc = 0x0600D2C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[5];
    state.pc = 0x0600D2CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 42;
    state.pc = 0x0600D2CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600D2CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[4];
    state.pc = 0x0600D2D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600D2D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x0600D2D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600D2D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600D2E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[12]))));
    mem.write8(state.r[0] + state.r[1], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0600D2DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D30Au : 0x0600D2E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 42;
    state.pc = 0x0600D2E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600D40Au))));
    state.pc = 0x0600D2EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[4];
    state.pc = 0x0600D2ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[4], state.r[5]);
    state.pc = 0x0600D2EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x0600D2F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    state.pc = 0x0600D2F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.pc = 0x0600D2F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x0600D2F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600D2F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 42;
    state.pc = 0x0600D2FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.pc = 0x0600D2FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.pc = 0x0600D2FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D2FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[0]));
    state.pc = 0x0600D300u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D300(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D30Au : 0x0600D302u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D302(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 42;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.r[1] += state.r[4];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600D30Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D30A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600D40Cu))));
    state.pc = 0x0600D30Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D30C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x0600D30Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D30E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) == static_cast<int32_t>(state.r[4]));
    state.pc = 0x0600D310u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D310(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-1));
    state.pc = branch_taken ? 0x0600D3A2u : 0x0600D314u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D312(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-1));
    state.pc = 0x0600D314u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D314(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x0600D316u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D316(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x0600D318u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D318(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D3A2u : 0x0600D31Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D31A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.pc = 0x0600D31Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D31C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[6]) == 0);
    state.pc = 0x0600D31Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D31E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D3A2u : 0x0600D320u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D320(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 16))));
    state.pc = 0x0600D322u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D322(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[0];
    state.pc = 0x0600D324u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D324(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 31;
    state.pc = 0x0600D326u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D326(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D328u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D328(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[9];
    state.pc = 0x0600D32Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D32A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x0600D32Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D32C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D32Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D32E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[1])));
    state.pc = 0x0600D330u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D330(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] += state.r[3];
    state.pc = 0x0600D332u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D332(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[12])));
    state.pc = 0x0600D334u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D334(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D336u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D336(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D3A2u : 0x0600D338u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D338(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[9])));
    state.pc = 0x0600D33Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D33A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[14])));
    state.pc = 0x0600D33Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D33C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[9]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D33Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D33E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D3A2u : 0x0600D340u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D340(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 20))));
    state.pc = 0x0600D342u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D342(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[0];
    state.pc = 0x0600D344u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D344(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 33;
    state.pc = 0x0600D346u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D346(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D348u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D348(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[9];
    state.pc = 0x0600D34Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D34A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.pc = 0x0600D34Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D34C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D34Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D34E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[1])));
    state.pc = 0x0600D350u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D350(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] += state.r[3];
    state.pc = 0x0600D352u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D352(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[11])));
    state.pc = 0x0600D354u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D354(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D356u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D356(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D3A2u : 0x0600D358u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D358(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[9])));
    state.pc = 0x0600D35Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D35A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[13])));
    state.pc = 0x0600D35Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D35C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[9]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D35Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D35E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D3A2u : 0x0600D360u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D360(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.pc = 0x0600D362u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D362(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x0600D364u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D364(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.pc = 0x0600D366u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D366(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[0]));
    state.pc = 0x0600D368u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D368(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D3A2u : 0x0600D36Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D36A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 36;
    state.pc = 0x0600D36Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D36C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.pc = 0x0600D36Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D36E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 42;
    state.pc = 0x0600D370u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D370(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[5];
    state.pc = 0x0600D372u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D372(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[4];
    state.pc = 0x0600D374u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D374(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600D376u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D376(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x0600D378u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D378(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600D37Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D37A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600D37Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D37C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D3A2u : 0x0600D37Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D37E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 42;
    state.pc = 0x0600D380u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D380(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600D40Au))));
    state.pc = 0x0600D382u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D382(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[4];
    state.pc = 0x0600D384u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D384(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[4], state.r[5]);
    state.pc = 0x0600D386u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D386(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x0600D388u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D388(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    state.pc = 0x0600D38Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D38A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.pc = 0x0600D38Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D38C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x0600D38Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D38E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600D390u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D390(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 42;
    state.pc = 0x0600D392u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D392(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.pc = 0x0600D394u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D394(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.pc = 0x0600D396u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D396(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[0]));
    state.pc = 0x0600D398u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D398(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D3A2u : 0x0600D39Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D39A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 42;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.r[1] += state.r[4];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600D3A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600D40Cu))));
    state.pc = 0x0600D3A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x0600D3A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) == static_cast<int32_t>(state.r[4]));
    state.pc = 0x0600D3A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-1));
    state.pc = branch_taken ? 0x0600D442u : 0x0600D3ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (-1));
    state.pc = 0x0600D3ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x0600D3AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x0600D3B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D442u : 0x0600D3B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.pc = 0x0600D3B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[6]) == 0);
    state.pc = 0x0600D3B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D442u : 0x0600D3B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 16))));
    state.pc = 0x0600D3BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[0];
    state.pc = 0x0600D3BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 31;
    state.pc = 0x0600D3BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D3C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[9];
    state.pc = 0x0600D3C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x0600D3C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D3C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[1])));
    state.pc = 0x0600D3C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] += state.r[3];
    state.pc = 0x0600D3CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[12])));
    state.pc = 0x0600D3CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D3CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D442u : 0x0600D3D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[9])));
    state.pc = 0x0600D3D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[14])));
    state.pc = 0x0600D3D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[9]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D3D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D442u : 0x0600D3D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 20))));
    state.pc = 0x0600D3DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[0];
    state.pc = 0x0600D3DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 33;
    state.pc = 0x0600D3DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D3E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[9];
    state.pc = 0x0600D3E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.pc = 0x0600D3E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.pc = 0x0600D3E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[1])));
    state.pc = 0x0600D3E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] += state.r[3];
    state.pc = 0x0600D3EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[11])));
    state.pc = 0x0600D3ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D3EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D442u : 0x0600D3F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[9])));
    state.pc = 0x0600D3F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[13])));
    state.pc = 0x0600D3F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[9]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600D3F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D442u : 0x0600D3F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.pc = 0x0600D3FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x0600D3FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D3FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.pc = 0x0600D3FEu;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s20(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0600D170u: bb_0th2_0600D170(cpu, mem); return 1u;
        case 0x0600D172u: bb_0th2_0600D172(cpu, mem); return 1u;
        case 0x0600D174u: bb_0th2_0600D174(cpu, mem); return 1u;
        case 0x0600D176u: bb_0th2_0600D176(cpu, mem); return 1u;
        case 0x0600D178u: bb_0th2_0600D178(cpu, mem); return 1u;
        case 0x0600D17Au: bb_0th2_0600D17A(cpu, mem); return 1u;
        case 0x0600D17Cu: bb_0th2_0600D17C(cpu, mem); return 1u;
        case 0x0600D17Eu: bb_0th2_0600D17E(cpu, mem); return 1u;
        case 0x0600D180u: bb_0th2_0600D180(cpu, mem); return 1u;
        case 0x0600D182u: bb_0th2_0600D182(cpu, mem); return 1u;
        case 0x0600D184u: bb_0th2_0600D184(cpu, mem); return 1u;
        case 0x0600D186u: bb_0th2_0600D186(cpu, mem); return 1u;
        case 0x0600D188u: bb_0th2_0600D188(cpu, mem); return 1u;
        case 0x0600D18Au: bb_0th2_0600D18A(cpu, mem); return 1u;
        case 0x0600D18Cu: bb_0th2_0600D18C(cpu, mem); return 1u;
        case 0x0600D18Eu: bb_0th2_0600D18E(cpu, mem); return 2u;
        case 0x0600D190u: bb_0th2_0600D190(cpu, mem); return 1u;
        case 0x0600D1ACu: bb_0th2_0600D1AC(cpu, mem); return 1u;
        case 0x0600D1AEu: bb_0th2_0600D1AE(cpu, mem); return 1u;
        case 0x0600D1B0u: bb_0th2_0600D1B0(cpu, mem); return 1u;
        case 0x0600D1B2u: bb_0th2_0600D1B2(cpu, mem); return 1u;
        case 0x0600D1B4u: bb_0th2_0600D1B4(cpu, mem); return 1u;
        case 0x0600D1B6u: bb_0th2_0600D1B6(cpu, mem); return 1u;
        case 0x0600D1B8u: bb_0th2_0600D1B8(cpu, mem); return 1u;
        case 0x0600D1BAu: bb_0th2_0600D1BA(cpu, mem); return 1u;
        case 0x0600D1BCu: bb_0th2_0600D1BC(cpu, mem); return 1u;
        case 0x0600D1BEu: bb_0th2_0600D1BE(cpu, mem); return 1u;
        case 0x0600D1C0u: bb_0th2_0600D1C0(cpu, mem); return 1u;
        case 0x0600D1C2u: bb_0th2_0600D1C2(cpu, mem); return 1u;
        case 0x0600D1C4u: bb_0th2_0600D1C4(cpu, mem); return 1u;
        case 0x0600D1C6u: bb_0th2_0600D1C6(cpu, mem); return 1u;
        case 0x0600D1C8u: bb_0th2_0600D1C8(cpu, mem); return 1u;
        case 0x0600D1CAu: bb_0th2_0600D1CA(cpu, mem); return 1u;
        case 0x0600D1CCu: bb_0th2_0600D1CC(cpu, mem); return 1u;
        case 0x0600D1CEu: bb_0th2_0600D1CE(cpu, mem); return 1u;
        case 0x0600D1D0u: bb_0th2_0600D1D0(cpu, mem); return 1u;
        case 0x0600D1D2u: bb_0th2_0600D1D2(cpu, mem); return 1u;
        case 0x0600D1D4u: bb_0th2_0600D1D4(cpu, mem); return 1u;
        case 0x0600D1D6u: bb_0th2_0600D1D6(cpu, mem); return 1u;
        case 0x0600D1D8u: bb_0th2_0600D1D8(cpu, mem); return 1u;
        case 0x0600D1DAu: bb_0th2_0600D1DA(cpu, mem); return 1u;
        case 0x0600D1DCu: bb_0th2_0600D1DC(cpu, mem); return 1u;
        case 0x0600D1DEu: bb_0th2_0600D1DE(cpu, mem); return 1u;
        case 0x0600D1E0u: bb_0th2_0600D1E0(cpu, mem); return 1u;
        case 0x0600D1E2u: bb_0th2_0600D1E2(cpu, mem); return 1u;
        case 0x0600D1E4u: bb_0th2_0600D1E4(cpu, mem); return 1u;
        case 0x0600D1E6u: bb_0th2_0600D1E6(cpu, mem); return 1u;
        case 0x0600D1E8u: bb_0th2_0600D1E8(cpu, mem); return 1u;
        case 0x0600D1EAu: bb_0th2_0600D1EA(cpu, mem); return 1u;
        case 0x0600D1ECu: bb_0th2_0600D1EC(cpu, mem); return 1u;
        case 0x0600D1EEu: bb_0th2_0600D1EE(cpu, mem); return 1u;
        case 0x0600D1F0u: bb_0th2_0600D1F0(cpu, mem); return 1u;
        case 0x0600D1F2u: bb_0th2_0600D1F2(cpu, mem); return 1u;
        case 0x0600D1F4u: bb_0th2_0600D1F4(cpu, mem); return 1u;
        case 0x0600D1F6u: bb_0th2_0600D1F6(cpu, mem); return 1u;
        case 0x0600D1F8u: bb_0th2_0600D1F8(cpu, mem); return 1u;
        case 0x0600D1FAu: bb_0th2_0600D1FA(cpu, mem); return 1u;
        case 0x0600D1FCu: bb_0th2_0600D1FC(cpu, mem); return 1u;
        case 0x0600D1FEu: bb_0th2_0600D1FE(cpu, mem); return 1u;
        case 0x0600D200u: bb_0th2_0600D200(cpu, mem); return 1u;
        case 0x0600D202u: bb_0th2_0600D202(cpu, mem); return 1u;
        case 0x0600D204u: bb_0th2_0600D204(cpu, mem); return 1u;
        case 0x0600D206u: bb_0th2_0600D206(cpu, mem); return 1u;
        case 0x0600D208u: bb_0th2_0600D208(cpu, mem); return 1u;
        case 0x0600D20Au: bb_0th2_0600D20A(cpu, mem); return 1u;
        case 0x0600D20Cu: bb_0th2_0600D20C(cpu, mem); return 1u;
        case 0x0600D20Eu: bb_0th2_0600D20E(cpu, mem); return 1u;
        case 0x0600D210u: bb_0th2_0600D210(cpu, mem); return 1u;
        case 0x0600D212u: bb_0th2_0600D212(cpu, mem); return 1u;
        case 0x0600D214u: bb_0th2_0600D214(cpu, mem); return 1u;
        case 0x0600D216u: bb_0th2_0600D216(cpu, mem); return 1u;
        case 0x0600D218u: bb_0th2_0600D218(cpu, mem); return 1u;
        case 0x0600D21Au: bb_0th2_0600D21A(cpu, mem); return 1u;
        case 0x0600D21Cu: bb_0th2_0600D21C(cpu, mem); return 1u;
        case 0x0600D21Eu: bb_0th2_0600D21E(cpu, mem); return 1u;
        case 0x0600D220u: bb_0th2_0600D220(cpu, mem); return 1u;
        case 0x0600D222u: bb_0th2_0600D222(cpu, mem); return 1u;
        case 0x0600D224u: bb_0th2_0600D224(cpu, mem); return 1u;
        case 0x0600D226u: bb_0th2_0600D226(cpu, mem); return 1u;
        case 0x0600D228u: bb_0th2_0600D228(cpu, mem); return 1u;
        case 0x0600D22Au: bb_0th2_0600D22A(cpu, mem); return 1u;
        case 0x0600D22Cu: bb_0th2_0600D22C(cpu, mem); return 1u;
        case 0x0600D22Eu: bb_0th2_0600D22E(cpu, mem); return 1u;
        case 0x0600D230u: bb_0th2_0600D230(cpu, mem); return 1u;
        case 0x0600D232u: bb_0th2_0600D232(cpu, mem); return 1u;
        case 0x0600D234u: bb_0th2_0600D234(cpu, mem); return 1u;
        case 0x0600D236u: bb_0th2_0600D236(cpu, mem); return 1u;
        case 0x0600D238u: bb_0th2_0600D238(cpu, mem); return 1u;
        case 0x0600D23Au: bb_0th2_0600D23A(cpu, mem); return 1u;
        case 0x0600D23Cu: bb_0th2_0600D23C(cpu, mem); return 1u;
        case 0x0600D23Eu: bb_0th2_0600D23E(cpu, mem); return 1u;
        case 0x0600D240u: bb_0th2_0600D240(cpu, mem); return 1u;
        case 0x0600D242u: bb_0th2_0600D242(cpu, mem); return 1u;
        case 0x0600D244u: bb_0th2_0600D244(cpu, mem); return 1u;
        case 0x0600D246u: bb_0th2_0600D246(cpu, mem); return 1u;
        case 0x0600D248u: bb_0th2_0600D248(cpu, mem); return 1u;
        case 0x0600D24Au: bb_0th2_0600D24A(cpu, mem); return 1u;
        case 0x0600D24Cu: bb_0th2_0600D24C(cpu, mem); return 1u;
        case 0x0600D24Eu: bb_0th2_0600D24E(cpu, mem); return 1u;
        case 0x0600D250u: bb_0th2_0600D250(cpu, mem); return 1u;
        case 0x0600D252u: bb_0th2_0600D252(cpu, mem); return 1u;
        case 0x0600D254u: bb_0th2_0600D254(cpu, mem); return 1u;
        case 0x0600D256u: bb_0th2_0600D256(cpu, mem); return 1u;
        case 0x0600D258u: bb_0th2_0600D258(cpu, mem); return 1u;
        case 0x0600D25Au: bb_0th2_0600D25A(cpu, mem); return 1u;
        case 0x0600D25Cu: bb_0th2_0600D25C(cpu, mem); return 4u;
        case 0x0600D264u: bb_0th2_0600D264(cpu, mem); return 1u;
        case 0x0600D266u: bb_0th2_0600D266(cpu, mem); return 1u;
        case 0x0600D268u: bb_0th2_0600D268(cpu, mem); return 1u;
        case 0x0600D26Au: bb_0th2_0600D26A(cpu, mem); return 2u;
        case 0x0600D26Cu: bb_0th2_0600D26C(cpu, mem); return 1u;
        case 0x0600D26Eu: bb_0th2_0600D26E(cpu, mem); return 1u;
        case 0x0600D270u: bb_0th2_0600D270(cpu, mem); return 1u;
        case 0x0600D272u: bb_0th2_0600D272(cpu, mem); return 1u;
        case 0x0600D274u: bb_0th2_0600D274(cpu, mem); return 1u;
        case 0x0600D276u: bb_0th2_0600D276(cpu, mem); return 1u;
        case 0x0600D278u: bb_0th2_0600D278(cpu, mem); return 1u;
        case 0x0600D27Au: bb_0th2_0600D27A(cpu, mem); return 1u;
        case 0x0600D27Cu: bb_0th2_0600D27C(cpu, mem); return 1u;
        case 0x0600D27Eu: bb_0th2_0600D27E(cpu, mem); return 1u;
        case 0x0600D280u: bb_0th2_0600D280(cpu, mem); return 1u;
        case 0x0600D282u: bb_0th2_0600D282(cpu, mem); return 1u;
        case 0x0600D284u: bb_0th2_0600D284(cpu, mem); return 1u;
        case 0x0600D286u: bb_0th2_0600D286(cpu, mem); return 1u;
        case 0x0600D288u: bb_0th2_0600D288(cpu, mem); return 1u;
        case 0x0600D28Au: bb_0th2_0600D28A(cpu, mem); return 1u;
        case 0x0600D28Cu: bb_0th2_0600D28C(cpu, mem); return 1u;
        case 0x0600D28Eu: bb_0th2_0600D28E(cpu, mem); return 1u;
        case 0x0600D290u: bb_0th2_0600D290(cpu, mem); return 1u;
        case 0x0600D292u: bb_0th2_0600D292(cpu, mem); return 1u;
        case 0x0600D294u: bb_0th2_0600D294(cpu, mem); return 1u;
        case 0x0600D296u: bb_0th2_0600D296(cpu, mem); return 1u;
        case 0x0600D298u: bb_0th2_0600D298(cpu, mem); return 1u;
        case 0x0600D29Au: bb_0th2_0600D29A(cpu, mem); return 1u;
        case 0x0600D29Cu: bb_0th2_0600D29C(cpu, mem); return 1u;
        case 0x0600D29Eu: bb_0th2_0600D29E(cpu, mem); return 1u;
        case 0x0600D2A0u: bb_0th2_0600D2A0(cpu, mem); return 1u;
        case 0x0600D2A2u: bb_0th2_0600D2A2(cpu, mem); return 1u;
        case 0x0600D2A4u: bb_0th2_0600D2A4(cpu, mem); return 1u;
        case 0x0600D2A6u: bb_0th2_0600D2A6(cpu, mem); return 1u;
        case 0x0600D2A8u: bb_0th2_0600D2A8(cpu, mem); return 1u;
        case 0x0600D2AAu: bb_0th2_0600D2AA(cpu, mem); return 1u;
        case 0x0600D2ACu: bb_0th2_0600D2AC(cpu, mem); return 1u;
        case 0x0600D2AEu: bb_0th2_0600D2AE(cpu, mem); return 1u;
        case 0x0600D2B0u: bb_0th2_0600D2B0(cpu, mem); return 1u;
        case 0x0600D2B2u: bb_0th2_0600D2B2(cpu, mem); return 1u;
        case 0x0600D2B4u: bb_0th2_0600D2B4(cpu, mem); return 1u;
        case 0x0600D2B6u: bb_0th2_0600D2B6(cpu, mem); return 1u;
        case 0x0600D2B8u: bb_0th2_0600D2B8(cpu, mem); return 1u;
        case 0x0600D2BAu: bb_0th2_0600D2BA(cpu, mem); return 1u;
        case 0x0600D2BCu: bb_0th2_0600D2BC(cpu, mem); return 1u;
        case 0x0600D2BEu: bb_0th2_0600D2BE(cpu, mem); return 1u;
        case 0x0600D2C0u: bb_0th2_0600D2C0(cpu, mem); return 1u;
        case 0x0600D2C2u: bb_0th2_0600D2C2(cpu, mem); return 1u;
        case 0x0600D2C4u: bb_0th2_0600D2C4(cpu, mem); return 1u;
        case 0x0600D2C6u: bb_0th2_0600D2C6(cpu, mem); return 1u;
        case 0x0600D2C8u: bb_0th2_0600D2C8(cpu, mem); return 1u;
        case 0x0600D2CAu: bb_0th2_0600D2CA(cpu, mem); return 1u;
        case 0x0600D2CCu: bb_0th2_0600D2CC(cpu, mem); return 1u;
        case 0x0600D2CEu: bb_0th2_0600D2CE(cpu, mem); return 1u;
        case 0x0600D2D0u: bb_0th2_0600D2D0(cpu, mem); return 1u;
        case 0x0600D2D2u: bb_0th2_0600D2D2(cpu, mem); return 1u;
        case 0x0600D2D4u: bb_0th2_0600D2D4(cpu, mem); return 1u;
        case 0x0600D2D6u: bb_0th2_0600D2D6(cpu, mem); return 2u;
        case 0x0600D2D8u: bb_0th2_0600D2D8(cpu, mem); return 3u;
        case 0x0600D2E4u: bb_0th2_0600D2E4(cpu, mem); return 1u;
        case 0x0600D2E6u: bb_0th2_0600D2E6(cpu, mem); return 1u;
        case 0x0600D2E8u: bb_0th2_0600D2E8(cpu, mem); return 1u;
        case 0x0600D2EAu: bb_0th2_0600D2EA(cpu, mem); return 1u;
        case 0x0600D2ECu: bb_0th2_0600D2EC(cpu, mem); return 1u;
        case 0x0600D2EEu: bb_0th2_0600D2EE(cpu, mem); return 1u;
        case 0x0600D2F0u: bb_0th2_0600D2F0(cpu, mem); return 1u;
        case 0x0600D2F2u: bb_0th2_0600D2F2(cpu, mem); return 1u;
        case 0x0600D2F4u: bb_0th2_0600D2F4(cpu, mem); return 1u;
        case 0x0600D2F6u: bb_0th2_0600D2F6(cpu, mem); return 1u;
        case 0x0600D2F8u: bb_0th2_0600D2F8(cpu, mem); return 1u;
        case 0x0600D2FAu: bb_0th2_0600D2FA(cpu, mem); return 1u;
        case 0x0600D2FCu: bb_0th2_0600D2FC(cpu, mem); return 1u;
        case 0x0600D2FEu: bb_0th2_0600D2FE(cpu, mem); return 1u;
        case 0x0600D300u: bb_0th2_0600D300(cpu, mem); return 1u;
        case 0x0600D302u: bb_0th2_0600D302(cpu, mem); return 4u;
        case 0x0600D30Au: bb_0th2_0600D30A(cpu, mem); return 1u;
        case 0x0600D30Cu: bb_0th2_0600D30C(cpu, mem); return 1u;
        case 0x0600D30Eu: bb_0th2_0600D30E(cpu, mem); return 1u;
        case 0x0600D310u: bb_0th2_0600D310(cpu, mem); return 2u;
        case 0x0600D312u: bb_0th2_0600D312(cpu, mem); return 1u;
        case 0x0600D314u: bb_0th2_0600D314(cpu, mem); return 1u;
        case 0x0600D316u: bb_0th2_0600D316(cpu, mem); return 1u;
        case 0x0600D318u: bb_0th2_0600D318(cpu, mem); return 1u;
        case 0x0600D31Au: bb_0th2_0600D31A(cpu, mem); return 1u;
        case 0x0600D31Cu: bb_0th2_0600D31C(cpu, mem); return 1u;
        case 0x0600D31Eu: bb_0th2_0600D31E(cpu, mem); return 1u;
        case 0x0600D320u: bb_0th2_0600D320(cpu, mem); return 1u;
        case 0x0600D322u: bb_0th2_0600D322(cpu, mem); return 1u;
        case 0x0600D324u: bb_0th2_0600D324(cpu, mem); return 1u;
        case 0x0600D326u: bb_0th2_0600D326(cpu, mem); return 1u;
        case 0x0600D328u: bb_0th2_0600D328(cpu, mem); return 1u;
        case 0x0600D32Au: bb_0th2_0600D32A(cpu, mem); return 1u;
        case 0x0600D32Cu: bb_0th2_0600D32C(cpu, mem); return 1u;
        case 0x0600D32Eu: bb_0th2_0600D32E(cpu, mem); return 1u;
        case 0x0600D330u: bb_0th2_0600D330(cpu, mem); return 1u;
        case 0x0600D332u: bb_0th2_0600D332(cpu, mem); return 1u;
        case 0x0600D334u: bb_0th2_0600D334(cpu, mem); return 1u;
        case 0x0600D336u: bb_0th2_0600D336(cpu, mem); return 1u;
        case 0x0600D338u: bb_0th2_0600D338(cpu, mem); return 1u;
        case 0x0600D33Au: bb_0th2_0600D33A(cpu, mem); return 1u;
        case 0x0600D33Cu: bb_0th2_0600D33C(cpu, mem); return 1u;
        case 0x0600D33Eu: bb_0th2_0600D33E(cpu, mem); return 1u;
        case 0x0600D340u: bb_0th2_0600D340(cpu, mem); return 1u;
        case 0x0600D342u: bb_0th2_0600D342(cpu, mem); return 1u;
        case 0x0600D344u: bb_0th2_0600D344(cpu, mem); return 1u;
        case 0x0600D346u: bb_0th2_0600D346(cpu, mem); return 1u;
        case 0x0600D348u: bb_0th2_0600D348(cpu, mem); return 1u;
        case 0x0600D34Au: bb_0th2_0600D34A(cpu, mem); return 1u;
        case 0x0600D34Cu: bb_0th2_0600D34C(cpu, mem); return 1u;
        case 0x0600D34Eu: bb_0th2_0600D34E(cpu, mem); return 1u;
        case 0x0600D350u: bb_0th2_0600D350(cpu, mem); return 1u;
        case 0x0600D352u: bb_0th2_0600D352(cpu, mem); return 1u;
        case 0x0600D354u: bb_0th2_0600D354(cpu, mem); return 1u;
        case 0x0600D356u: bb_0th2_0600D356(cpu, mem); return 1u;
        case 0x0600D358u: bb_0th2_0600D358(cpu, mem); return 1u;
        case 0x0600D35Au: bb_0th2_0600D35A(cpu, mem); return 1u;
        case 0x0600D35Cu: bb_0th2_0600D35C(cpu, mem); return 1u;
        case 0x0600D35Eu: bb_0th2_0600D35E(cpu, mem); return 1u;
        case 0x0600D360u: bb_0th2_0600D360(cpu, mem); return 1u;
        case 0x0600D362u: bb_0th2_0600D362(cpu, mem); return 1u;
        case 0x0600D364u: bb_0th2_0600D364(cpu, mem); return 1u;
        case 0x0600D366u: bb_0th2_0600D366(cpu, mem); return 1u;
        case 0x0600D368u: bb_0th2_0600D368(cpu, mem); return 1u;
        case 0x0600D36Au: bb_0th2_0600D36A(cpu, mem); return 1u;
        case 0x0600D36Cu: bb_0th2_0600D36C(cpu, mem); return 1u;
        case 0x0600D36Eu: bb_0th2_0600D36E(cpu, mem); return 1u;
        case 0x0600D370u: bb_0th2_0600D370(cpu, mem); return 1u;
        case 0x0600D372u: bb_0th2_0600D372(cpu, mem); return 1u;
        case 0x0600D374u: bb_0th2_0600D374(cpu, mem); return 1u;
        case 0x0600D376u: bb_0th2_0600D376(cpu, mem); return 1u;
        case 0x0600D378u: bb_0th2_0600D378(cpu, mem); return 1u;
        case 0x0600D37Au: bb_0th2_0600D37A(cpu, mem); return 1u;
        case 0x0600D37Cu: bb_0th2_0600D37C(cpu, mem); return 1u;
        case 0x0600D37Eu: bb_0th2_0600D37E(cpu, mem); return 1u;
        case 0x0600D380u: bb_0th2_0600D380(cpu, mem); return 1u;
        case 0x0600D382u: bb_0th2_0600D382(cpu, mem); return 1u;
        case 0x0600D384u: bb_0th2_0600D384(cpu, mem); return 1u;
        case 0x0600D386u: bb_0th2_0600D386(cpu, mem); return 1u;
        case 0x0600D388u: bb_0th2_0600D388(cpu, mem); return 1u;
        case 0x0600D38Au: bb_0th2_0600D38A(cpu, mem); return 1u;
        case 0x0600D38Cu: bb_0th2_0600D38C(cpu, mem); return 1u;
        case 0x0600D38Eu: bb_0th2_0600D38E(cpu, mem); return 1u;
        case 0x0600D390u: bb_0th2_0600D390(cpu, mem); return 1u;
        case 0x0600D392u: bb_0th2_0600D392(cpu, mem); return 1u;
        case 0x0600D394u: bb_0th2_0600D394(cpu, mem); return 1u;
        case 0x0600D396u: bb_0th2_0600D396(cpu, mem); return 1u;
        case 0x0600D398u: bb_0th2_0600D398(cpu, mem); return 1u;
        case 0x0600D39Au: bb_0th2_0600D39A(cpu, mem); return 4u;
        case 0x0600D3A2u: bb_0th2_0600D3A2(cpu, mem); return 1u;
        case 0x0600D3A4u: bb_0th2_0600D3A4(cpu, mem); return 1u;
        case 0x0600D3A6u: bb_0th2_0600D3A6(cpu, mem); return 1u;
        case 0x0600D3A8u: bb_0th2_0600D3A8(cpu, mem); return 2u;
        case 0x0600D3AAu: bb_0th2_0600D3AA(cpu, mem); return 1u;
        case 0x0600D3ACu: bb_0th2_0600D3AC(cpu, mem); return 1u;
        case 0x0600D3AEu: bb_0th2_0600D3AE(cpu, mem); return 1u;
        case 0x0600D3B0u: bb_0th2_0600D3B0(cpu, mem); return 1u;
        case 0x0600D3B2u: bb_0th2_0600D3B2(cpu, mem); return 1u;
        case 0x0600D3B4u: bb_0th2_0600D3B4(cpu, mem); return 1u;
        case 0x0600D3B6u: bb_0th2_0600D3B6(cpu, mem); return 1u;
        case 0x0600D3B8u: bb_0th2_0600D3B8(cpu, mem); return 1u;
        case 0x0600D3BAu: bb_0th2_0600D3BA(cpu, mem); return 1u;
        case 0x0600D3BCu: bb_0th2_0600D3BC(cpu, mem); return 1u;
        case 0x0600D3BEu: bb_0th2_0600D3BE(cpu, mem); return 1u;
        case 0x0600D3C0u: bb_0th2_0600D3C0(cpu, mem); return 1u;
        case 0x0600D3C2u: bb_0th2_0600D3C2(cpu, mem); return 1u;
        case 0x0600D3C4u: bb_0th2_0600D3C4(cpu, mem); return 1u;
        case 0x0600D3C6u: bb_0th2_0600D3C6(cpu, mem); return 1u;
        case 0x0600D3C8u: bb_0th2_0600D3C8(cpu, mem); return 1u;
        case 0x0600D3CAu: bb_0th2_0600D3CA(cpu, mem); return 1u;
        case 0x0600D3CCu: bb_0th2_0600D3CC(cpu, mem); return 1u;
        case 0x0600D3CEu: bb_0th2_0600D3CE(cpu, mem); return 1u;
        case 0x0600D3D0u: bb_0th2_0600D3D0(cpu, mem); return 1u;
        case 0x0600D3D2u: bb_0th2_0600D3D2(cpu, mem); return 1u;
        case 0x0600D3D4u: bb_0th2_0600D3D4(cpu, mem); return 1u;
        case 0x0600D3D6u: bb_0th2_0600D3D6(cpu, mem); return 1u;
        case 0x0600D3D8u: bb_0th2_0600D3D8(cpu, mem); return 1u;
        case 0x0600D3DAu: bb_0th2_0600D3DA(cpu, mem); return 1u;
        case 0x0600D3DCu: bb_0th2_0600D3DC(cpu, mem); return 1u;
        case 0x0600D3DEu: bb_0th2_0600D3DE(cpu, mem); return 1u;
        case 0x0600D3E0u: bb_0th2_0600D3E0(cpu, mem); return 1u;
        case 0x0600D3E2u: bb_0th2_0600D3E2(cpu, mem); return 1u;
        case 0x0600D3E4u: bb_0th2_0600D3E4(cpu, mem); return 1u;
        case 0x0600D3E6u: bb_0th2_0600D3E6(cpu, mem); return 1u;
        case 0x0600D3E8u: bb_0th2_0600D3E8(cpu, mem); return 1u;
        case 0x0600D3EAu: bb_0th2_0600D3EA(cpu, mem); return 1u;
        case 0x0600D3ECu: bb_0th2_0600D3EC(cpu, mem); return 1u;
        case 0x0600D3EEu: bb_0th2_0600D3EE(cpu, mem); return 1u;
        case 0x0600D3F0u: bb_0th2_0600D3F0(cpu, mem); return 1u;
        case 0x0600D3F2u: bb_0th2_0600D3F2(cpu, mem); return 1u;
        case 0x0600D3F4u: bb_0th2_0600D3F4(cpu, mem); return 1u;
        case 0x0600D3F6u: bb_0th2_0600D3F6(cpu, mem); return 1u;
        case 0x0600D3F8u: bb_0th2_0600D3F8(cpu, mem); return 1u;
        case 0x0600D3FAu: bb_0th2_0600D3FA(cpu, mem); return 1u;
        case 0x0600D3FCu: bb_0th2_0600D3FC(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
