// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_060041C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x060041C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x060041F0u);
    state.pc = 0x060041C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[4] += 2;
    state.pc = 0x060041CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060041CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[0];
    state.pc = 0x060041CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = (state.r[0] & 0xFFFF0000u) | ((state.r[0] & 0xFFu) << 8) | ((state.r[0] >> 8) & 0xFFu);
    state.pc = 0x060041D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x80u) == 0);
    state.pc = 0x060041D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06004208u : 0x060041D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x40u) == 0);
    state.pc = 0x060041D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060041F4u : 0x060041D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x20u) == 0);
    state.pc = 0x060041DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06004234u : 0x060041DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[6];
    state.pc = 0x060041DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[2];
    state.pc = 0x060041E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[4] += 2;
    state.pc = 0x060041E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060041E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = 0x060041E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    state.pc = 0x060041E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x060041EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060041E0u : 0x060041ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[4] += 2;
    state.pc = 0x060041CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[4] += 2;
    state.pc = 0x060041F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[6];
    state.pc = 0x060041F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[4] += 2;
    state.pc = 0x060041F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[2];
    state.pc = 0x060041FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060041FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = 0x060041FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060041FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    state.pc = 0x06004200u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004200(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x06004202u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004202(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060041FAu : 0x06004204u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004204(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[4] += 2;
    state.pc = 0x060041CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004206(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[4] += 2;
    state.pc = 0x06004208u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004208(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x0600420Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600420A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] >>= 2;
    state.pc = 0x0600420Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600420C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] >>= 1;
    state.pc = 0x0600420Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600420E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0x3u;
    state.pc = 0x06004210u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004210(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (2));
    state.pc = 0x06004212u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004212(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[6];
    state.pc = 0x06004214u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004214(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] &= state.r[2];
    state.pc = 0x06004216u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004216(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[5];
    state.pc = 0x06004218u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004218(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[1];
    state.pc = 0x0600421Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600421A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.r[2] += 2;
    state.pc = 0x0600421Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600421C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x0600421Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600421E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (2));
    state.pc = 0x06004220u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004220(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    state.pc = 0x06004222u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004222(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x06004224u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004224(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600421Au : 0x06004226u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004226(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x06004228u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004228(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xe0u;
    state.pc = 0x0600422Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600422A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 96);
    state.pc = 0x0600422Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600422C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060041C8u : 0x0600422Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600422E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[4] += 2;
    state.pc = 0x06004230u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004230(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[6];
    state.pc = 0x0600421Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004232(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[6];
    state.pc = 0x06004234u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004234(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = (state.r[0] & 0xFFFF0000u) | ((state.r[0] & 0xFFu) << 8) | ((state.r[0] >> 8) & 0xFFu);
    state.pc = 0x06004236u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004236(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xffu;
    state.pc = 0x06004238u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004238(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x0600423Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600423A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060041C8u : 0x0600423Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600423C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06004248u);
    state.pc = 0x0600423Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600423E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1], state.r[4]);
    state.pc = 0x06004240u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004240(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1] + 4, state.r[5]);
    state.pc = 0x06004242u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004242(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] -= state.r[3];
    state.pc = 0x06004244u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004244(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1] + 8, state.r[5]);
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004246(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1] + 8, state.r[5]);
    state.pc = 0x06004248u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004254(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x06004340u);
    state.pc = 0x06004256u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004256(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 0;
    state.pc = 0x06004258u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004258(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06004336u))));
    state.pc = 0x0600425Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600425A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 1;
    state.pc = 0x0600425Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600425C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06004338u))));
    state.pc = 0x0600425Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600425E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06004260u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004260(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x06004262u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004262(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x06004264u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004264(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06004344u);
    state.pc = 0x06004266u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004266(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06004268u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004268(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06004348u);
    state.pc = 0x0600426Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600426A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[14]));
    state.pc = 0x0600426Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600426C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x0600434Cu);
    state.pc = 0x0600426Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600426E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[12], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06004270u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004270(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06004350u);
    state.pc = 0x06004272u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004272(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06004274u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004274(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06004354u);
    state.pc = 0x06004276u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004276(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06004358u);
    state.pc = 0x06004278u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004278(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pr = 0x0600427Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600427A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600427Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600427C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06004280u;
    state.pc = 0x0600447Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600427E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06004280u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004280(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x0600435Cu);
    state.pc = 0x06004282u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004282(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06004360u);
    state.pc = 0x06004284u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004284(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06004364u);
    state.pc = 0x06004286u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004286(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600428Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004288(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600428Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600428A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600435Cu);
    state.pc = 0x0600428Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600428C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06004368u);
    state.pc = 0x0600428Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600428E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600433Au))));
    state.pc = 0x06004290u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004290(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[6]);
    state.r[6] += 4;
    state.pc = 0x06004292u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004292(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-2));
    state.pc = 0x06004294u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004294(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5], state.r[3]);
    state.pc = 0x06004296u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004296(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x06004298u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004298(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[6]);
    state.r[6] += 4;
    state.pc = 0x0600429Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600429A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    state.pc = 0x0600429Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600429C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[5], state.r[3]);
    state.pc = 0x0600429Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600429E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    state.pc = branch_taken ? 0x06004290u : 0x060042A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    state.pc = 0x060042A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06004354u);
    state.pc = 0x060042A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[13]));
    state.pr = 0x060042A8u;
    state.pc = 0x06004506u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x060042A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600436Cu);
    state.pc = 0x060042AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[1];
    // nop
    state.pr = 0x060042AEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060042AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060042B2u;
    state.pc = 0x060043C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060042B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06004344u);
    state.pc = 0x060042B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x06004370u);
    state.pc = 0x060042B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06004374u);
    state.pc = 0x060042B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[13]));
    state.pr = 0x060042BCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x060042BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06004344u);
    state.pc = 0x060042BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x060042C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x060042C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060042BCu : 0x060042C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060042C8u;
    state.pc = 0x060045E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060042C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06004378u);
    state.pc = 0x060042CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x060042CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[5];
    state.pr = 0x060042D0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[5];
    state.pc = 0x060042D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600437Cu);
    state.pc = 0x060042D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06004380u);
    state.pc = 0x060042D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] >= state.r[2]);
    state.pc = 0x060042D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060042DEu : 0x060042D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06004384u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 4;
    state.pr = 0x060042DEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06004388u);
    state.pc = 0x060042E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x060042E4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060042E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(0x0600438Cu);
    state.pc = 0x060042E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = 2;
    state.pc = 0x060042E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(0x06004390u);
    state.pc = 0x060042EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[10], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060042ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06004394u);
    state.pc = 0x060042EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[2]);
    state.pc = 0x060042F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[2]);
    state.pc = 0x060042F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[4], state.r[14]);
    state.pc = 0x060042F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (4));
    state.pc = 0x060042F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[9]);
    state.pc = 0x060042F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] >= state.r[2]);
    state.pc = 0x060042FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060042F2u : 0x060042FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[12], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060042FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060042FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06004398u);
    state.pc = 0x06004300u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004300(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[13]));
    state.pr = 0x06004304u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004302(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x06004304u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004304(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[10], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x06004306u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004306(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.pc = 0x06004308u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004308(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600430Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600430A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06004320u : 0x0600430Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600430C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600439Cu);
    state.pc = 0x0600430Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600430E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06004310u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004310(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600433Cu))));
    state.pc = 0x06004312u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004312(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06004314u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004314(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06004320u : 0x06004316u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004316(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060043A0u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0600431Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600431C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060042ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004320(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060043A4u);
    state.pc = 0x06004322u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004322(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x06004326u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004324(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06004326u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004326(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060043A8u);
    state.pc = 0x06004328u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004328(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600432Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600432A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600432Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600432C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060043ACu);
    state.pc = 0x0600432Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600432E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[8]));
    state.pr = 0x06004332u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004330(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[11], static_cast<uint8_t>(state.r[8]));
    state.pc = 0x06004332u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004332(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060042ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004506(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x06004508u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004508(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0600450Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600450A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06004574u);
    state.pc = 0x0600450Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600450C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0600450Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600450E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[4]));
    state.pc = 0x06004510u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004510(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600450Au : 0x06004512u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004512(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.pc = 0x06004514u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004514(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06004574u);
    state.pc = 0x06004516u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004516(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06004518u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004518(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06004574u);
    state.pc = 0x0600451Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600451A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pc = 0x0600451Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600451C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x0600451Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600451E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06004518u : 0x06004520u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004520(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = mem.read32(0x06004578u);
    state.pc = 0x06004522u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004522(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 2;
    state.pc = 0x06004524u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004524(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600457Cu);
    state.pc = 0x06004526u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004526(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    state.pc = 0x06004528u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004528(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x0600452Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600452A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 12;
    state.pc = 0x0600452Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600452C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 1;
    state.pr = 0x06004530u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600452E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x06004530u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004530(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x06004532u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004532(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06004534u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004534(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004536(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06004538u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004682(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.r[5] = mem.read32(0x06004730u);
    state.pc = state.get_t() ? 0x06004692u : 0x06004688u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004688(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06004724u))));
    state.r[2] = mem.read32(state.r[5]);
    state.r[2] |= state.r[3];
    mem.write32(state.r[5], state.r[2]);
    state.pc = 0x0600469Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004692(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06004726u))));
    state.r[1] = mem.read32(state.r[5]);
    state.r[1] &= state.r[3];
    mem.write32(state.r[5], state.r[1]);
    state.pc = 0x0600469Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600469A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.r[6] = mem.read32(0x06004734u);
    state.pc = 0x0600469Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600469E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.r[2] &= state.r[4];
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[4]));
    state.pc = state.get_t() ? 0x0600469Eu : 0x060046A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060046A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[6], static_cast<uint8_t>(state.r[4]));
    state.r[2] = mem.read32(state.r[5]);
    state.r[3] = mem.read32(0x06004738u);
    state.r[2] >>= 16;
    state.r[2] >>= 8;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.r[1] = mem.read32(state.r[5]);
    state.r[1] >>= 16;
    state.r[2] = mem.read32(0x0600473Cu);
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[1]));
    state.r[0] = mem.read32(state.r[5]);
    state.r[2] = 23;
    state.r[1] = mem.read32(0x06004740u);
    state.r[0] >>= 8;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[5]);
    state.r[0] = mem.read32(0x06004744u);
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[3]));
    state.r[3] = mem.read32(0x06004748u);
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x060046D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060046D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6]))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.set_t((state.r[0] & state.r[4]) == 0);
    state.pc = (!state.get_t()) ? 0x060046D0u : 0x060046D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060046D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004E7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    state.r[3] = mem.read32(0x06004F38u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[12] = 0;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[11] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[6]));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.r[11] <<= 8;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06004F36u))));
    state.set_t((state.r[11] >> 31) & 1);
    state.r[11] <<= 1;
    state.r[11] += state.r[5];
    state.r[11] += state.r[3];
    state.r[10] = state.r[12];
    state.pc = 0x06004EB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004E98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[11];
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[7]));
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    const bool branch_taken = !state.get_t();
    state.r[6] = state.r[12];
    state.pc = branch_taken ? 0x06004EB4u : 0x06004EA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004EA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.r[4] += 1;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[1])));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x06004EACu : 0x06004EAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004EAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06004EACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004EAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (1));
    state.set_t(static_cast<int32_t>(state.r[6]) >= static_cast<int32_t>(state.r[2]));
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = branch_taken ? 0x06004EA2u : 0x06004EB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004EB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] += state.r[9];
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(state.r[10]) + (1));
    state.pc = 0x06004EB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004EB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 18))));
    state.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.set_t(static_cast<int32_t>(state.r[10]) >= static_cast<int32_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x06004E98u : 0x06004EC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06004EC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060052F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.r[0] = mem.read32(0x060053D8u);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.r[2] = mem.read32(0x060053E0u);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[5] <<= 8;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[3] = state.r[6];
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060053D4u))));
    state.r[13] = 24;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[7]))));
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.r[5] += state.r[4];
    state.r[6] <<= 2;
    state.r[4] = mem.read32(0x060053DCu);
    state.r[11] = 12;
    state.r[4] += state.r[5];
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.r[6] += state.r[3];
    state.r[6] <<= 2;
    state.r[6] <<= 2;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.r[6] += state.r[2];
    state.pc = 0x0600532Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600532A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[11];
    state.pc = 0x0600532Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600532C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6]))));
    state.r[6] += 1;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.r[1] >>= 2;
    state.r[1] >>= 2;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0600533Eu : 0x0600533Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600533A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[7];
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0600533Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600533E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 15;
    state.r[2] &= state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = branch_taken ? 0x0600534Eu : 0x0600534Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600534A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[7];
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0600534Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600534E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6]))));
    state.r[6] += 1;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.r[1] >>= 2;
    state.r[1] >>= 2;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-1));
    state.pc = branch_taken ? 0x06005364u : 0x06005360u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005360(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[7];
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06005364u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005364(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 15;
    state.r[2] &= state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = branch_taken ? 0x06005374u : 0x06005370u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005370(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[7];
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06005374u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005374(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6]))));
    state.r[6] += 1;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.r[1] >>= 2;
    state.r[1] >>= 2;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-1));
    state.pc = branch_taken ? 0x0600538Au : 0x06005386u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005386(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[7];
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0600538Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600538A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 15;
    state.r[2] &= state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = branch_taken ? 0x0600539Au : 0x06005396u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005396(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[7];
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0600539Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600539A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[6]))));
    state.r[6] += 1;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.r[1] >>= 2;
    state.r[1] >>= 2;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-1));
    state.pc = branch_taken ? 0x060053B0u : 0x060053ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[7];
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x060053B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 15;
    state.r[2] &= state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = branch_taken ? 0x060053C0u : 0x060053BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[7];
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x060053C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] -= 1;
    state.set_t(state.r[5] == 0);
    const bool branch_taken = !state.get_t();
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = branch_taken ? 0x0600532Cu : 0x060053C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] -= 1;
    state.set_t(state.r[13] == 0);
    const bool branch_taken = !state.get_t();
    state.r[4] += state.r[12];
    state.pc = branch_taken ? 0x0600532Au : 0x060053CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x060053E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 27;
    state.pc = 0x060053E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060054E8u);
    state.pc = 0x060053EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x060053ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x060053EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.pc = 0x060053F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x060053F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    state.pc = 0x060053F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-12));
    state.pc = 0x060053F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] <<= 8;
    state.pc = 0x060053F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x060053FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    state.pc = 0x060053FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[4]);
    state.pc = 0x060053FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060053FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[3];
    state.pc = 0x06005400u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005400(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[13] >> 31) & 1);
    state.r[13] <<= 1;
    state.pc = 0x06005402u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005402(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[4];
    state.pc = 0x06005404u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005404(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[13]);
    state.pc = 0x06005406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005406(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] += state.r[7];
    state.pc = 0x06005408u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005408(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[7]);
    state.pc = 0x0600540Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600540A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0600540Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600540C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.pc = 0x0600540Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600540E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] += state.r[3];
    state.pc = 0x06005410u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005410(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 8);
    state.pc = 0x06005412u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005412(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (-1));
    state.pc = 0x06005414u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005414(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] <<= 8;
    state.pc = 0x06005416u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005416(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[12] >> 31) & 1);
    state.r[12] <<= 1;
    state.pc = 0x06005418u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005418(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] += state.r[2];
    state.pc = 0x0600541Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600541A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] += state.r[1];
    state.pc = 0x0600541Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600541C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060054ECu);
    state.pc = 0x0600541Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600541E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[13];
    state.pc = 0x06005420u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005420(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x06005422u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005422(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x06005424u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005424(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) > 0);
    state.pc = 0x06005426u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005426(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[5] += state.r[2];
    state.pc = branch_taken ? 0x06005438u : 0x0600542Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005428(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[2];
    state.pc = 0x0600542Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600542A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-1));
    state.pc = 0x0600542Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600542C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[13], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600542Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600542E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) > 0);
    state.pc = 0x06005430u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005430(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[12], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06005432u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005432(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = 0x06005434u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005434(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (1));
    state.pc = branch_taken ? 0x0600542Au : 0x06005438u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005436(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (1));
    state.pc = 0x06005438u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005438(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15]);
    state.pc = 0x0600543Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600543A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060054E0u))));
    state.pc = 0x0600543Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600543C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[6]) > 0);
    state.pc = 0x0600543Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600543E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600544Eu : 0x06005440u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005440(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[7], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06005442u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005442(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = 0x06005444u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005444(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06005446u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005446(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] += state.r[4];
    state.pc = 0x06005448u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005448(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[6]) > 0);
    state.pc = 0x0600544Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600544A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] += state.r[4];
    state.pc = branch_taken ? 0x06005440u : 0x0600544Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600544C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[4];
    state.pc = 0x0600544Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600544E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (12));
    state.pc = 0x06005450u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005450(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06005452u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005452(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06005454u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005454(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005456(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[3] = mem.read32(0x060054F0u);
    state.r[1] = 72;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060054E0u))));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.r[2] = mem.read32(0x060054F4u);
    state.r[5] += state.r[3];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060054E2u))));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.r[4] += state.r[2];
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (-3));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.set_t((state.r[1] & state.r[1]) == 0);
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[3]));
    state.r[4] += state.r[6];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[5] += state.r[7];
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[2]));
    state.r[4] += state.r[6];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.r[5] += state.r[7];
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[3]));
    state.r[5] += state.r[7];
    const bool branch_taken = !state.get_t();
    state.r[4] += state.r[6];
    state.pc = branch_taken ? 0x0600546Au : 0x06005488u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005686(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.r[3] = mem.read32(0x06005724u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-12));
    state.r[2] = mem.read32(0x06005728u);
    mem.write16(state.r[15] + 8, static_cast<uint16_t>(state.r[0]));
    mem.write32(state.r[15], state.r[3]);
    mem.write32(state.r[15] + 4, state.r[2]);
    state.r[4] = mem.read32(0x06005718u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.r[14] = state.r[0];
    state.set_t(static_cast<int32_t>(state.r[14]) > 0);
    state.pc = (!state.get_t()) ? 0x060056C0u : 0x060056A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060056A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[4];
    state.r[3] = mem.read32(0x0600571Cu);
    state.r[5] = state.r[4];
    state.r[1] = mem.read32(0x06005720u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.r[4] = mem.read32(state.r[15] + 4);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pr = 0x060056B4u;
    state.pc = 0x0600548Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060056B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 12))));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (16));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[0];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060056DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060056C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600571Cu);
    state.r[6] = state.r[4];
    state.r[1] = mem.read32(0x06005720u);
    state.r[5] = state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[4] = mem.read32(state.r[15] + 8);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[1]))));
    state.pr = 0x060056D2u;
    state.pc = 0x0600548Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060056D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[14]));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (16));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060056DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060056DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[7] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.r[0] = mem.read32(0x0600572Cu);
    state.r[6] = 10;
    state.r[5] = mem.read32(0x06005714u);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.r[0] &= state.r[7];
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    mem.write8(state.r[15] + 4, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.r[1] = state.r[0];
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[6]));
    state.pc = state.get_t() ? 0x06005730u : 0x0600570Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600570E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[1];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (48));
    state.pc = 0x06005734u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005730(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[1];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (55));
    state.pc = 0x06005734u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06005734(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06005842u))));
    mem.write8(state.r[5], static_cast<uint8_t>(state.r[3]));
    state.r[0] &= state.r[7];
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    mem.write8(state.r[15] + 4, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 4))));
    state.r[1] = state.r[0];
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[6]));
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = branch_taken ? 0x06005762u : 0x0600575Cu;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s0(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x060041C4u: bb_0th2_060041C4(cpu, mem); return 1u;
        case 0x060041C6u: bb_0th2_060041C6(cpu, mem); return 1u;
        case 0x060041C8u: bb_0th2_060041C8(cpu, mem); return 1u;
        case 0x060041CAu: bb_0th2_060041CA(cpu, mem); return 1u;
        case 0x060041CCu: bb_0th2_060041CC(cpu, mem); return 1u;
        case 0x060041CEu: bb_0th2_060041CE(cpu, mem); return 1u;
        case 0x060041D0u: bb_0th2_060041D0(cpu, mem); return 1u;
        case 0x060041D2u: bb_0th2_060041D2(cpu, mem); return 1u;
        case 0x060041D4u: bb_0th2_060041D4(cpu, mem); return 1u;
        case 0x060041D6u: bb_0th2_060041D6(cpu, mem); return 1u;
        case 0x060041D8u: bb_0th2_060041D8(cpu, mem); return 1u;
        case 0x060041DAu: bb_0th2_060041DA(cpu, mem); return 1u;
        case 0x060041DCu: bb_0th2_060041DC(cpu, mem); return 1u;
        case 0x060041DEu: bb_0th2_060041DE(cpu, mem); return 1u;
        case 0x060041E0u: bb_0th2_060041E0(cpu, mem); return 1u;
        case 0x060041E2u: bb_0th2_060041E2(cpu, mem); return 1u;
        case 0x060041E4u: bb_0th2_060041E4(cpu, mem); return 1u;
        case 0x060041E6u: bb_0th2_060041E6(cpu, mem); return 1u;
        case 0x060041E8u: bb_0th2_060041E8(cpu, mem); return 1u;
        case 0x060041EAu: bb_0th2_060041EA(cpu, mem); return 1u;
        case 0x060041ECu: bb_0th2_060041EC(cpu, mem); return 2u;
        case 0x060041EEu: bb_0th2_060041EE(cpu, mem); return 1u;
        case 0x060041F4u: bb_0th2_060041F4(cpu, mem); return 1u;
        case 0x060041F6u: bb_0th2_060041F6(cpu, mem); return 1u;
        case 0x060041F8u: bb_0th2_060041F8(cpu, mem); return 1u;
        case 0x060041FAu: bb_0th2_060041FA(cpu, mem); return 1u;
        case 0x060041FCu: bb_0th2_060041FC(cpu, mem); return 1u;
        case 0x060041FEu: bb_0th2_060041FE(cpu, mem); return 1u;
        case 0x06004200u: bb_0th2_06004200(cpu, mem); return 1u;
        case 0x06004202u: bb_0th2_06004202(cpu, mem); return 1u;
        case 0x06004204u: bb_0th2_06004204(cpu, mem); return 2u;
        case 0x06004206u: bb_0th2_06004206(cpu, mem); return 1u;
        case 0x06004208u: bb_0th2_06004208(cpu, mem); return 1u;
        case 0x0600420Au: bb_0th2_0600420A(cpu, mem); return 1u;
        case 0x0600420Cu: bb_0th2_0600420C(cpu, mem); return 1u;
        case 0x0600420Eu: bb_0th2_0600420E(cpu, mem); return 1u;
        case 0x06004210u: bb_0th2_06004210(cpu, mem); return 1u;
        case 0x06004212u: bb_0th2_06004212(cpu, mem); return 1u;
        case 0x06004214u: bb_0th2_06004214(cpu, mem); return 1u;
        case 0x06004216u: bb_0th2_06004216(cpu, mem); return 1u;
        case 0x06004218u: bb_0th2_06004218(cpu, mem); return 1u;
        case 0x0600421Au: bb_0th2_0600421A(cpu, mem); return 1u;
        case 0x0600421Cu: bb_0th2_0600421C(cpu, mem); return 1u;
        case 0x0600421Eu: bb_0th2_0600421E(cpu, mem); return 1u;
        case 0x06004220u: bb_0th2_06004220(cpu, mem); return 1u;
        case 0x06004222u: bb_0th2_06004222(cpu, mem); return 1u;
        case 0x06004224u: bb_0th2_06004224(cpu, mem); return 1u;
        case 0x06004226u: bb_0th2_06004226(cpu, mem); return 1u;
        case 0x06004228u: bb_0th2_06004228(cpu, mem); return 1u;
        case 0x0600422Au: bb_0th2_0600422A(cpu, mem); return 1u;
        case 0x0600422Cu: bb_0th2_0600422C(cpu, mem); return 1u;
        case 0x0600422Eu: bb_0th2_0600422E(cpu, mem); return 1u;
        case 0x06004230u: bb_0th2_06004230(cpu, mem); return 2u;
        case 0x06004232u: bb_0th2_06004232(cpu, mem); return 1u;
        case 0x06004234u: bb_0th2_06004234(cpu, mem); return 1u;
        case 0x06004236u: bb_0th2_06004236(cpu, mem); return 1u;
        case 0x06004238u: bb_0th2_06004238(cpu, mem); return 1u;
        case 0x0600423Au: bb_0th2_0600423A(cpu, mem); return 1u;
        case 0x0600423Cu: bb_0th2_0600423C(cpu, mem); return 1u;
        case 0x0600423Eu: bb_0th2_0600423E(cpu, mem); return 1u;
        case 0x06004240u: bb_0th2_06004240(cpu, mem); return 1u;
        case 0x06004242u: bb_0th2_06004242(cpu, mem); return 1u;
        case 0x06004244u: bb_0th2_06004244(cpu, mem); return 2u;
        case 0x06004246u: bb_0th2_06004246(cpu, mem); return 1u;
        case 0x06004254u: bb_0th2_06004254(cpu, mem); return 1u;
        case 0x06004256u: bb_0th2_06004256(cpu, mem); return 1u;
        case 0x06004258u: bb_0th2_06004258(cpu, mem); return 1u;
        case 0x0600425Au: bb_0th2_0600425A(cpu, mem); return 1u;
        case 0x0600425Cu: bb_0th2_0600425C(cpu, mem); return 1u;
        case 0x0600425Eu: bb_0th2_0600425E(cpu, mem); return 1u;
        case 0x06004260u: bb_0th2_06004260(cpu, mem); return 1u;
        case 0x06004262u: bb_0th2_06004262(cpu, mem); return 1u;
        case 0x06004264u: bb_0th2_06004264(cpu, mem); return 1u;
        case 0x06004266u: bb_0th2_06004266(cpu, mem); return 1u;
        case 0x06004268u: bb_0th2_06004268(cpu, mem); return 1u;
        case 0x0600426Au: bb_0th2_0600426A(cpu, mem); return 1u;
        case 0x0600426Cu: bb_0th2_0600426C(cpu, mem); return 1u;
        case 0x0600426Eu: bb_0th2_0600426E(cpu, mem); return 1u;
        case 0x06004270u: bb_0th2_06004270(cpu, mem); return 1u;
        case 0x06004272u: bb_0th2_06004272(cpu, mem); return 1u;
        case 0x06004274u: bb_0th2_06004274(cpu, mem); return 1u;
        case 0x06004276u: bb_0th2_06004276(cpu, mem); return 1u;
        case 0x06004278u: bb_0th2_06004278(cpu, mem); return 2u;
        case 0x0600427Au: bb_0th2_0600427A(cpu, mem); return 1u;
        case 0x0600427Cu: bb_0th2_0600427C(cpu, mem); return 2u;
        case 0x0600427Eu: bb_0th2_0600427E(cpu, mem); return 1u;
        case 0x06004280u: bb_0th2_06004280(cpu, mem); return 1u;
        case 0x06004282u: bb_0th2_06004282(cpu, mem); return 1u;
        case 0x06004284u: bb_0th2_06004284(cpu, mem); return 1u;
        case 0x06004286u: bb_0th2_06004286(cpu, mem); return 2u;
        case 0x06004288u: bb_0th2_06004288(cpu, mem); return 1u;
        case 0x0600428Au: bb_0th2_0600428A(cpu, mem); return 1u;
        case 0x0600428Cu: bb_0th2_0600428C(cpu, mem); return 1u;
        case 0x0600428Eu: bb_0th2_0600428E(cpu, mem); return 1u;
        case 0x06004290u: bb_0th2_06004290(cpu, mem); return 1u;
        case 0x06004292u: bb_0th2_06004292(cpu, mem); return 1u;
        case 0x06004294u: bb_0th2_06004294(cpu, mem); return 1u;
        case 0x06004296u: bb_0th2_06004296(cpu, mem); return 1u;
        case 0x06004298u: bb_0th2_06004298(cpu, mem); return 1u;
        case 0x0600429Au: bb_0th2_0600429A(cpu, mem); return 1u;
        case 0x0600429Cu: bb_0th2_0600429C(cpu, mem); return 1u;
        case 0x0600429Eu: bb_0th2_0600429E(cpu, mem); return 2u;
        case 0x060042A0u: bb_0th2_060042A0(cpu, mem); return 1u;
        case 0x060042A2u: bb_0th2_060042A2(cpu, mem); return 1u;
        case 0x060042A4u: bb_0th2_060042A4(cpu, mem); return 2u;
        case 0x060042A6u: bb_0th2_060042A6(cpu, mem); return 1u;
        case 0x060042A8u: bb_0th2_060042A8(cpu, mem); return 1u;
        case 0x060042AAu: bb_0th2_060042AA(cpu, mem); return 2u;
        case 0x060042ACu: bb_0th2_060042AC(cpu, mem); return 1u;
        case 0x060042AEu: bb_0th2_060042AE(cpu, mem); return 2u;
        case 0x060042B0u: bb_0th2_060042B0(cpu, mem); return 1u;
        case 0x060042B2u: bb_0th2_060042B2(cpu, mem); return 1u;
        case 0x060042B4u: bb_0th2_060042B4(cpu, mem); return 1u;
        case 0x060042B6u: bb_0th2_060042B6(cpu, mem); return 1u;
        case 0x060042B8u: bb_0th2_060042B8(cpu, mem); return 2u;
        case 0x060042BAu: bb_0th2_060042BA(cpu, mem); return 1u;
        case 0x060042BCu: bb_0th2_060042BC(cpu, mem); return 1u;
        case 0x060042BEu: bb_0th2_060042BE(cpu, mem); return 1u;
        case 0x060042C0u: bb_0th2_060042C0(cpu, mem); return 1u;
        case 0x060042C2u: bb_0th2_060042C2(cpu, mem); return 1u;
        case 0x060042C4u: bb_0th2_060042C4(cpu, mem); return 2u;
        case 0x060042C6u: bb_0th2_060042C6(cpu, mem); return 1u;
        case 0x060042C8u: bb_0th2_060042C8(cpu, mem); return 1u;
        case 0x060042CAu: bb_0th2_060042CA(cpu, mem); return 1u;
        case 0x060042CCu: bb_0th2_060042CC(cpu, mem); return 2u;
        case 0x060042CEu: bb_0th2_060042CE(cpu, mem); return 1u;
        case 0x060042D0u: bb_0th2_060042D0(cpu, mem); return 1u;
        case 0x060042D2u: bb_0th2_060042D2(cpu, mem); return 1u;
        case 0x060042D4u: bb_0th2_060042D4(cpu, mem); return 1u;
        case 0x060042D6u: bb_0th2_060042D6(cpu, mem); return 1u;
        case 0x060042D8u: bb_0th2_060042D8(cpu, mem); return 3u;
        case 0x060042DEu: bb_0th2_060042DE(cpu, mem); return 1u;
        case 0x060042E0u: bb_0th2_060042E0(cpu, mem); return 2u;
        case 0x060042E2u: bb_0th2_060042E2(cpu, mem); return 1u;
        case 0x060042E4u: bb_0th2_060042E4(cpu, mem); return 1u;
        case 0x060042E6u: bb_0th2_060042E6(cpu, mem); return 1u;
        case 0x060042E8u: bb_0th2_060042E8(cpu, mem); return 1u;
        case 0x060042EAu: bb_0th2_060042EA(cpu, mem); return 1u;
        case 0x060042ECu: bb_0th2_060042EC(cpu, mem); return 1u;
        case 0x060042EEu: bb_0th2_060042EE(cpu, mem); return 2u;
        case 0x060042F0u: bb_0th2_060042F0(cpu, mem); return 1u;
        case 0x060042F2u: bb_0th2_060042F2(cpu, mem); return 1u;
        case 0x060042F4u: bb_0th2_060042F4(cpu, mem); return 1u;
        case 0x060042F6u: bb_0th2_060042F6(cpu, mem); return 1u;
        case 0x060042F8u: bb_0th2_060042F8(cpu, mem); return 1u;
        case 0x060042FAu: bb_0th2_060042FA(cpu, mem); return 1u;
        case 0x060042FCu: bb_0th2_060042FC(cpu, mem); return 1u;
        case 0x060042FEu: bb_0th2_060042FE(cpu, mem); return 1u;
        case 0x06004300u: bb_0th2_06004300(cpu, mem); return 2u;
        case 0x06004302u: bb_0th2_06004302(cpu, mem); return 1u;
        case 0x06004304u: bb_0th2_06004304(cpu, mem); return 1u;
        case 0x06004306u: bb_0th2_06004306(cpu, mem); return 1u;
        case 0x06004308u: bb_0th2_06004308(cpu, mem); return 1u;
        case 0x0600430Au: bb_0th2_0600430A(cpu, mem); return 1u;
        case 0x0600430Cu: bb_0th2_0600430C(cpu, mem); return 1u;
        case 0x0600430Eu: bb_0th2_0600430E(cpu, mem); return 1u;
        case 0x06004310u: bb_0th2_06004310(cpu, mem); return 1u;
        case 0x06004312u: bb_0th2_06004312(cpu, mem); return 1u;
        case 0x06004314u: bb_0th2_06004314(cpu, mem); return 1u;
        case 0x06004316u: bb_0th2_06004316(cpu, mem); return 3u;
        case 0x0600431Cu: bb_0th2_0600431C(cpu, mem); return 2u;
        case 0x06004320u: bb_0th2_06004320(cpu, mem); return 1u;
        case 0x06004322u: bb_0th2_06004322(cpu, mem); return 2u;
        case 0x06004324u: bb_0th2_06004324(cpu, mem); return 1u;
        case 0x06004326u: bb_0th2_06004326(cpu, mem); return 1u;
        case 0x06004328u: bb_0th2_06004328(cpu, mem); return 2u;
        case 0x0600432Au: bb_0th2_0600432A(cpu, mem); return 1u;
        case 0x0600432Cu: bb_0th2_0600432C(cpu, mem); return 1u;
        case 0x0600432Eu: bb_0th2_0600432E(cpu, mem); return 2u;
        case 0x06004330u: bb_0th2_06004330(cpu, mem); return 1u;
        case 0x06004332u: bb_0th2_06004332(cpu, mem); return 2u;
        case 0x06004506u: bb_0th2_06004506(cpu, mem); return 1u;
        case 0x06004508u: bb_0th2_06004508(cpu, mem); return 1u;
        case 0x0600450Au: bb_0th2_0600450A(cpu, mem); return 1u;
        case 0x0600450Cu: bb_0th2_0600450C(cpu, mem); return 1u;
        case 0x0600450Eu: bb_0th2_0600450E(cpu, mem); return 1u;
        case 0x06004510u: bb_0th2_06004510(cpu, mem); return 1u;
        case 0x06004512u: bb_0th2_06004512(cpu, mem); return 1u;
        case 0x06004514u: bb_0th2_06004514(cpu, mem); return 1u;
        case 0x06004516u: bb_0th2_06004516(cpu, mem); return 1u;
        case 0x06004518u: bb_0th2_06004518(cpu, mem); return 1u;
        case 0x0600451Au: bb_0th2_0600451A(cpu, mem); return 1u;
        case 0x0600451Cu: bb_0th2_0600451C(cpu, mem); return 1u;
        case 0x0600451Eu: bb_0th2_0600451E(cpu, mem); return 1u;
        case 0x06004520u: bb_0th2_06004520(cpu, mem); return 1u;
        case 0x06004522u: bb_0th2_06004522(cpu, mem); return 1u;
        case 0x06004524u: bb_0th2_06004524(cpu, mem); return 1u;
        case 0x06004526u: bb_0th2_06004526(cpu, mem); return 1u;
        case 0x06004528u: bb_0th2_06004528(cpu, mem); return 1u;
        case 0x0600452Au: bb_0th2_0600452A(cpu, mem); return 1u;
        case 0x0600452Cu: bb_0th2_0600452C(cpu, mem); return 2u;
        case 0x0600452Eu: bb_0th2_0600452E(cpu, mem); return 1u;
        case 0x06004530u: bb_0th2_06004530(cpu, mem); return 1u;
        case 0x06004532u: bb_0th2_06004532(cpu, mem); return 1u;
        case 0x06004534u: bb_0th2_06004534(cpu, mem); return 2u;
        case 0x06004536u: bb_0th2_06004536(cpu, mem); return 1u;
        case 0x06004682u: bb_0th2_06004682(cpu, mem); return 3u;
        case 0x06004688u: bb_0th2_06004688(cpu, mem); return 5u;
        case 0x06004692u: bb_0th2_06004692(cpu, mem); return 4u;
        case 0x0600469Au: bb_0th2_0600469A(cpu, mem); return 2u;
        case 0x0600469Eu: bb_0th2_0600469E(cpu, mem); return 5u;
        case 0x060046A8u: bb_0th2_060046A8(cpu, mem); return 20u;
        case 0x060046D0u: bb_0th2_060046D0(cpu, mem); return 4u;
        case 0x060046D8u: bb_0th2_060046D8(cpu, mem); return 2u;
        case 0x06004E7Au: bb_0th2_06004E7A(cpu, mem); return 15u;
        case 0x06004E98u: bb_0th2_06004E98(cpu, mem); return 5u;
        case 0x06004EA2u: bb_0th2_06004EA2(cpu, mem); return 4u;
        case 0x06004EAAu: bb_0th2_06004EAA(cpu, mem); return 1u;
        case 0x06004EACu: bb_0th2_06004EAC(cpu, mem); return 4u;
        case 0x06004EB4u: bb_0th2_06004EB4(cpu, mem); return 2u;
        case 0x06004EB8u: bb_0th2_06004EB8(cpu, mem); return 4u;
        case 0x06004EC0u: bb_0th2_06004EC0(cpu, mem); return 5u;
        case 0x060052F6u: bb_0th2_060052F6(cpu, mem); return 26u;
        case 0x0600532Au: bb_0th2_0600532A(cpu, mem); return 1u;
        case 0x0600532Cu: bb_0th2_0600532C(cpu, mem); return 7u;
        case 0x0600533Au: bb_0th2_0600533A(cpu, mem); return 2u;
        case 0x0600533Eu: bb_0th2_0600533E(cpu, mem); return 6u;
        case 0x0600534Au: bb_0th2_0600534A(cpu, mem); return 2u;
        case 0x0600534Eu: bb_0th2_0600534E(cpu, mem); return 9u;
        case 0x06005360u: bb_0th2_06005360(cpu, mem); return 2u;
        case 0x06005364u: bb_0th2_06005364(cpu, mem); return 6u;
        case 0x06005370u: bb_0th2_06005370(cpu, mem); return 2u;
        case 0x06005374u: bb_0th2_06005374(cpu, mem); return 9u;
        case 0x06005386u: bb_0th2_06005386(cpu, mem); return 2u;
        case 0x0600538Au: bb_0th2_0600538A(cpu, mem); return 6u;
        case 0x06005396u: bb_0th2_06005396(cpu, mem); return 2u;
        case 0x0600539Au: bb_0th2_0600539A(cpu, mem); return 9u;
        case 0x060053ACu: bb_0th2_060053AC(cpu, mem); return 2u;
        case 0x060053B0u: bb_0th2_060053B0(cpu, mem); return 6u;
        case 0x060053BCu: bb_0th2_060053BC(cpu, mem); return 2u;
        case 0x060053C0u: bb_0th2_060053C0(cpu, mem); return 3u;
        case 0x060053C6u: bb_0th2_060053C6(cpu, mem); return 3u;
        case 0x060053CCu: bb_0th2_060053CC(cpu, mem); return 4u;
        case 0x060053E4u: bb_0th2_060053E4(cpu, mem); return 1u;
        case 0x060053E6u: bb_0th2_060053E6(cpu, mem); return 1u;
        case 0x060053E8u: bb_0th2_060053E8(cpu, mem); return 1u;
        case 0x060053EAu: bb_0th2_060053EA(cpu, mem); return 1u;
        case 0x060053ECu: bb_0th2_060053EC(cpu, mem); return 1u;
        case 0x060053EEu: bb_0th2_060053EE(cpu, mem); return 1u;
        case 0x060053F0u: bb_0th2_060053F0(cpu, mem); return 1u;
        case 0x060053F2u: bb_0th2_060053F2(cpu, mem); return 1u;
        case 0x060053F4u: bb_0th2_060053F4(cpu, mem); return 1u;
        case 0x060053F6u: bb_0th2_060053F6(cpu, mem); return 1u;
        case 0x060053F8u: bb_0th2_060053F8(cpu, mem); return 1u;
        case 0x060053FAu: bb_0th2_060053FA(cpu, mem); return 1u;
        case 0x060053FCu: bb_0th2_060053FC(cpu, mem); return 1u;
        case 0x060053FEu: bb_0th2_060053FE(cpu, mem); return 1u;
        case 0x06005400u: bb_0th2_06005400(cpu, mem); return 1u;
        case 0x06005402u: bb_0th2_06005402(cpu, mem); return 1u;
        case 0x06005404u: bb_0th2_06005404(cpu, mem); return 1u;
        case 0x06005406u: bb_0th2_06005406(cpu, mem); return 1u;
        case 0x06005408u: bb_0th2_06005408(cpu, mem); return 1u;
        case 0x0600540Au: bb_0th2_0600540A(cpu, mem); return 1u;
        case 0x0600540Cu: bb_0th2_0600540C(cpu, mem); return 1u;
        case 0x0600540Eu: bb_0th2_0600540E(cpu, mem); return 1u;
        case 0x06005410u: bb_0th2_06005410(cpu, mem); return 1u;
        case 0x06005412u: bb_0th2_06005412(cpu, mem); return 1u;
        case 0x06005414u: bb_0th2_06005414(cpu, mem); return 1u;
        case 0x06005416u: bb_0th2_06005416(cpu, mem); return 1u;
        case 0x06005418u: bb_0th2_06005418(cpu, mem); return 1u;
        case 0x0600541Au: bb_0th2_0600541A(cpu, mem); return 1u;
        case 0x0600541Cu: bb_0th2_0600541C(cpu, mem); return 1u;
        case 0x0600541Eu: bb_0th2_0600541E(cpu, mem); return 1u;
        case 0x06005420u: bb_0th2_06005420(cpu, mem); return 1u;
        case 0x06005422u: bb_0th2_06005422(cpu, mem); return 1u;
        case 0x06005424u: bb_0th2_06005424(cpu, mem); return 1u;
        case 0x06005426u: bb_0th2_06005426(cpu, mem); return 2u;
        case 0x06005428u: bb_0th2_06005428(cpu, mem); return 1u;
        case 0x0600542Au: bb_0th2_0600542A(cpu, mem); return 1u;
        case 0x0600542Cu: bb_0th2_0600542C(cpu, mem); return 1u;
        case 0x0600542Eu: bb_0th2_0600542E(cpu, mem); return 1u;
        case 0x06005430u: bb_0th2_06005430(cpu, mem); return 1u;
        case 0x06005432u: bb_0th2_06005432(cpu, mem); return 1u;
        case 0x06005434u: bb_0th2_06005434(cpu, mem); return 2u;
        case 0x06005436u: bb_0th2_06005436(cpu, mem); return 1u;
        case 0x06005438u: bb_0th2_06005438(cpu, mem); return 1u;
        case 0x0600543Au: bb_0th2_0600543A(cpu, mem); return 1u;
        case 0x0600543Cu: bb_0th2_0600543C(cpu, mem); return 1u;
        case 0x0600543Eu: bb_0th2_0600543E(cpu, mem); return 1u;
        case 0x06005440u: bb_0th2_06005440(cpu, mem); return 1u;
        case 0x06005442u: bb_0th2_06005442(cpu, mem); return 1u;
        case 0x06005444u: bb_0th2_06005444(cpu, mem); return 1u;
        case 0x06005446u: bb_0th2_06005446(cpu, mem); return 1u;
        case 0x06005448u: bb_0th2_06005448(cpu, mem); return 1u;
        case 0x0600544Au: bb_0th2_0600544A(cpu, mem); return 2u;
        case 0x0600544Cu: bb_0th2_0600544C(cpu, mem); return 1u;
        case 0x0600544Eu: bb_0th2_0600544E(cpu, mem); return 1u;
        case 0x06005450u: bb_0th2_06005450(cpu, mem); return 1u;
        case 0x06005452u: bb_0th2_06005452(cpu, mem); return 1u;
        case 0x06005454u: bb_0th2_06005454(cpu, mem); return 2u;
        case 0x06005456u: bb_0th2_06005456(cpu, mem); return 25u;
        case 0x06005686u: bb_0th2_06005686(cpu, mem); return 14u;
        case 0x060056A2u: bb_0th2_060056A2(cpu, mem); return 9u;
        case 0x060056B4u: bb_0th2_060056B4(cpu, mem); return 6u;
        case 0x060056C0u: bb_0th2_060056C0(cpu, mem); return 9u;
        case 0x060056D2u: bb_0th2_060056D2(cpu, mem); return 5u;
        case 0x060056DCu: bb_0th2_060056DC(cpu, mem); return 25u;
        case 0x0600570Eu: bb_0th2_0600570E(cpu, mem); return 3u;
        case 0x06005730u: bb_0th2_06005730(cpu, mem); return 2u;
        case 0x06005734u: bb_0th2_06005734(cpu, mem); return 20u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
