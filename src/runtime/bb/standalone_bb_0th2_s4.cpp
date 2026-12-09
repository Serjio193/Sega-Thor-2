// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06006E9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06006EA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006EA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06006EA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006EA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06006EA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006EA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06006EA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006EA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06006EA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006EA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06006D96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006EAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06006EACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006EAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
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
void bb_0th2_06007030(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06007032u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007032(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 35;
    state.pc = 0x06007034u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007034(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060070ECu);
    state.pc = 0x06007036u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007036(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x06007038u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007038(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0600703Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600703A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0600703Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600703C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0600703Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600703E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 8;
    state.pc = 0x06007040u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007040(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x06007042u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007042(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[7])));
    state.pc = 0x06007044u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007044(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x06007046u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007046(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x06007048u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007048(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x0600704Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600704A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0600704Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600704C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x0600704Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600704E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[5];
    state.pc = 0x06007050u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007050(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x06007052u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007052(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[2];
    state.pc = 0x06007054u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007054(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.pc = 0x06007056u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007056(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x06007058u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007058(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[13];
    state.pc = 0x0600705Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600705A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] -= state.r[12];
    state.pc = 0x0600705Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600705C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[3];
    state.pc = 0x0600705Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600705E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x06007060u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007060(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) + (-32));
    state.pc = 0x06007062u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007062(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] <<= 2;
    state.pc = 0x06007064u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007064(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] <<= 2;
    state.pc = 0x06007066u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007066(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] <<= 2;
    state.pc = 0x06007068u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007068(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[12];
    state.pc = 0x0600706Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600706A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[5];
    state.pc = 0x0600706Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600706C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600706Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600706E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    { uint64_t res = static_cast<uint64_t>(state.r[3]) + static_cast<uint64_t>(state.r[1]) + (state.get_t() ? 1u : 0u); state.r[3] = static_cast<uint32_t>(res); state.set_t((res >> 32) != 0); }
    state.pc = 0x06007070u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007070(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060070EAu))));
    state.pc = 0x06007072u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007072(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = 88;
    state.pc = 0x06007074u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007074(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(0x060070F0u);
    state.pc = 0x06007076u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007076(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.pc = 0x06007078u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007078(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] += state.r[3];
    state.pc = 0x0600707Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600707A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] -= state.r[7];
    state.pc = 0x0600707Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600707C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 1;
    state.pc = 0x0600707Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600707E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[5];
    state.pc = 0x06007080u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007080(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x06007082u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007082(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[14]));
    state.pc = 0x06007084u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007084(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    { uint64_t res = static_cast<uint64_t>(state.r[14]) + static_cast<uint64_t>(state.r[3]) + (state.get_t() ? 1u : 0u); state.r[14] = static_cast<uint32_t>(res); state.set_t((res >> 32) != 0); }
    state.pc = 0x06007086u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007086(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[14] & 1);
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) >> 1);
    state.pc = 0x06007088u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007088(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[11];
    state.pc = 0x0600708Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600708A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[12];
    state.pc = 0x0600708Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600708C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) > static_cast<int32_t>(state.r[13]));
    state.pc = 0x0600708Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600708E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[14] += state.r[9];
    state.pc = branch_taken ? 0x060070D0u : 0x06007092u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007090(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[9];
    state.pc = 0x06007092u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007092(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x06007094u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007094(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14]))));
    state.pc = 0x06007096u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007096(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[7]) == 0);
    state.pc = 0x06007098u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007098(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0600709Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600709A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[3] = state.r[4];
    state.pc = branch_taken ? 0x060070A0u : 0x0600709Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600709C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x0600709Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600709E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (1));
    state.pc = 0x060070A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[7]) == 0);
    state.pc = 0x060070A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060070B4u : 0x060070A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x060070A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0xfu;
    state.pc = 0x060070A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060070AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[0]));
    state.pc = 0x060070ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060070AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060070C8u : 0x060070B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060070C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060070B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x060070B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x060070B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] >>= 2;
    state.pc = 0x060070BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] >>= 2;
    state.pc = 0x060070BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x060070BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[3]));
    state.pc = 0x060070C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x060070C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060070C8u : 0x060070C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x060070C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[6], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x060070C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x060070CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) > static_cast<int32_t>(state.r[13]));
    state.pc = 0x060070CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (1));
    state.pc = branch_taken ? 0x06007092u : 0x060070D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (1));
    state.pc = 0x060070D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (8));
    state.pc = 0x060070D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[8]));
    state.pc = 0x060070D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[6] += state.r[10];
    state.pc = branch_taken ? 0x0600707Eu : 0x060070D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[10];
    state.pc = 0x060070D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x060070DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060070DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060070DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060070E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060070E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060070E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060070E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060070E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060070EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007270(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600731Cu);
    state.pc = 0x06007272u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007272(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06007320u);
    state.pc = 0x06007274u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007274(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007312u))));
    state.pc = 0x06007276u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007276(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06007278u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007278(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[1]) == 0);
    state.pc = 0x0600727Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600727A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007280u : 0x0600727Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600727C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    state.pc = 0x06007282u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007280(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x06007282u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007282(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06007284u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007284(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06007324u);
    state.pc = 0x06007286u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007286(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[2]);
    state.pc = 0x06007288u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007288(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600728Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600728A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600729Eu : 0x0600728Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600728C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4]))));
    state.pc = 0x0600728Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600728E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06007290u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007290(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600729Au : 0x06007292u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007292(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06007328u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = (!state.get_t()) ? 0x0600729Eu : 0x0600729Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600729A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060074D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600729C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600729Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600729E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x060072A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x060072A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x060072A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x060072A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x060072A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x060072AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = 0;
    state.pc = 0x060072ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0600733Cu);
    state.pc = 0x060072AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = state.r[10];
    state.pc = 0x060072B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007316u))));
    state.pc = 0x060072B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x060072B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x060072B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007314u))));
    state.pc = 0x060072B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600732Cu);
    state.pc = 0x060072BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] += state.r[0];
    state.pc = 0x060072BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x06007330u);
    state.pc = 0x060072BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[15];
    state.pc = 0x060072C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06007340u);
    state.pc = 0x060072C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2]);
    state.pc = 0x060072C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06007338u);
    state.pc = 0x060072C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1], state.r[3]);
    state.pc = 0x060072C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06007334u);
    state.pc = 0x060072CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[10]);
    state.pc = 0x060072CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[10]);
    state.pc = 0x060072CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0]))));
    state.pc = 0x060072D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x060072D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[8] = 64;
    state.pc = branch_taken ? 0x060072DAu : 0x060072D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = 64;
    state.pc = 0x060072D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060073D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x060072DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[10];
    state.pc = 0x060073CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[10];
    state.pc = 0x060072E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x060072E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x060072E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060073C8u : 0x060072E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06007344u);
    state.pc = 0x060072E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x060072EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x060072ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060072F6u : 0x060072EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 2))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007318u))));
    state.set_t((state.r[0] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x060073C8u : 0x060072F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x060072FAu;
    state.pc = 0x060078F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060072FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060072FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060073C8u : 0x060072FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060072FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 6))));
    state.pc = 0x06007300u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007300(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[8]) == 0);
    state.pc = 0x06007302u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007302(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060073C8u : 0x06007304u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007304(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600731Au))));
    state.pc = 0x06007306u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007306(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x06007308u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007308(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x0600730Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600730A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007348u : 0x0600730Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600730C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600731Au))));
    state.pc = 0x0600730Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600730E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007352u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007310(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    mem.write32(state.r[0] + 0, state.r[0]);
    state.pc = 0x06007314u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007348(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007414u))));
    state.pc = 0x0600734Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600734A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x0600734Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600734C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0600734Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600734E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060073BAu : 0x06007350u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007350(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007414u))));
    state.pc = 0x06007352u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007352(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x06007354u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007354(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007416u))));
    state.pc = 0x06007356u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007356(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[14] + 20);
    state.pc = 0x06007358u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007358(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.pc = 0x0600735Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600735A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[4] + 20);
    state.pc = 0x0600735Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600735C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[6];
    state.pc = 0x0600735Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600735E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[5]));
    state.pc = 0x06007360u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007360(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[7] = state.r[0];
    state.pc = branch_taken ? 0x06007368u : 0x06007364u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007362(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[0];
    state.pc = 0x06007364u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007364(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[4] + 20);
    state.pc = 0x06007366u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007366(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[6];
    state.pc = 0x06007368u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007368(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.pc = 0x0600736Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600736A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x0600736Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600736C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[7]));
    state.pc = 0x0600736Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600736E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060073ACu : 0x06007370u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007370(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.pc = 0x06007372u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007372(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[0];
    state.pc = 0x06007374u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007374(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007416u))));
    state.pc = 0x06007376u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007376(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007418u))));
    state.pc = 0x06007378u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007378(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[0] + state.r[4]);
    state.pc = 0x0600737Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600737A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600737Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600737C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[6] += state.r[3];
    state.pc = branch_taken ? 0x06007392u : 0x06007380u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600737E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x06007380u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007380(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007418u))));
    state.pc = 0x06007382u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007382(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.pc = 0x06007384u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007384(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[4] + 20);
    state.pc = 0x06007386u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007386(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[6];
    state.pc = 0x06007388u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007388(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[5]));
    state.pc = 0x0600738Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600738A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06007368u : 0x0600738Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600738C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[4] + 20);
    state.pc = 0x0600738Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600738E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[6];
    state.pc = 0x06007368u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007390(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[6];
    state.pc = 0x06007392u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007392(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007414u))));
    state.pc = 0x06007394u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007394(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[0] + state.r[4]);
    state.pc = 0x06007396u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007396(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06007398u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007398(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060073ACu : 0x0600739Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600739A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007414u))));
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.r[2] = mem.read32(state.r[4] + 20);
    state.r[2] += state.r[6];
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[5]));
    state.pc = (!state.get_t()) ? 0x06007368u : 0x060073A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[4] + 20);
    state.r[5] += state.r[6];
    state.pc = 0x06007368u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 20);
    state.pc = 0x060073AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) > static_cast<int32_t>(state.r[2]));
    state.pc = 0x060073B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060073B6u : 0x060073B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[5];
    state.pc = 0x060073BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[5];
    state.pc = 0x060073B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14] + 20);
    state.pc = 0x060073BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14] + 20);
    state.pc = 0x060073BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14] + 20);
    state.pc = 0x060073BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x060073BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = 0x060073C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x060073C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] &= state.r[9];
    state.pc = 0x060073C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] |= state.r[13];
    state.pc = 0x060073C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[11], state.r[4]);
    state.pc = 0x060073C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600741Au))));
    state.pc = 0x060073CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (1));
    state.pc = 0x060073CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[3];
    state.pc = 0x060073CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[13]) >= static_cast<int32_t>(state.r[8]));
    state.pc = 0x060073D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060072E0u : 0x060073D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060073DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060073D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[8];
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600741Cu))));
    state.r[14] += state.r[4];
    state.pc = 0x060073DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600741Eu))));
    state.pc = 0x060073DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[13]) >= static_cast<int32_t>(state.r[8]));
    state.pc = 0x060073E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007440u : 0x060073E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x060073E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x060073E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06007436u : 0x060073E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x060073ECu;
    state.pc = 0x060078F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x060073ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060073EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06007436u : 0x060073F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06007420u);
    state.pc = 0x060073F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x060073F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060073F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06007428u : 0x060073F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060073F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06007424u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x06007428u : 0x06007400u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007400(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14] + 20);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.pc = 0x0600742Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007428(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14] + 20);
    state.pc = 0x0600742Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600742A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x0600742Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600742C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = 0x0600742Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600742E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x06007430u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007430(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] &= state.r[9];
    state.pc = 0x06007432u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007432(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] |= state.r[13];
    state.pc = 0x06007434u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007434(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[11], state.r[4]);
    state.pc = 0x06007436u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007436(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (1));
    state.pc = 0x06007438u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007438(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600751Eu))));
    state.pc = 0x0600743Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600743A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[13]) >= static_cast<int32_t>(state.r[8]));
    state.pc = 0x0600743Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600743C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[14] += state.r[3];
    state.pc = branch_taken ? 0x060073E2u : 0x06007440u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600743E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[3];
    state.pc = 0x06007440u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007440(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    state.pc = 0x06007442u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007442(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x06007444u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007444(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06007454u : 0x06007446u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007446(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[12];
    state.pc = 0x06007448u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007448(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = 0x0600744Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600744A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x0600744Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600744C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[11];
    state.pr = 0x06007450u;
    state.pc = 0x060077ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600744E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[11];
    state.pc = 0x06007450u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007450(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007458u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007452(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06007454u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007454(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[12] & state.r[12]) == 0);
    state.pc = 0x06007456u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007456(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060074BCu : 0x06007458u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007458(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[10];
    state.pc = 0x0600745Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600745A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 0;
    state.pc = 0x0600745Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600745C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(0x0600752Cu);
    state.pc = 0x0600745Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600745E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) > 0);
    state.pc = 0x06007460u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007460(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[11];
    state.pc = 0x06007462u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007462(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007520u))));
    state.pc = 0x06007464u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007464(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06007478u : 0x06007466u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007466(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14]);
    state.pc = 0x06007468u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007468(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[11];
    state.pc = 0x0600746Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600746A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] <<= 2;
    state.pc = 0x0600746Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600746C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[0] + state.r[10]);
    state.pr = 0x06007470u;
    state.pc = 0x06007AB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600746E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[0] + state.r[10]);
    state.pc = 0x06007470u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007470(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (1));
    state.pc = 0x06007472u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007472(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[13]) >= static_cast<int32_t>(state.r[12]));
    state.pc = 0x06007474u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007474(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (4));
    state.pc = branch_taken ? 0x06007466u : 0x06007478u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007476(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (4));
    state.pc = 0x06007478u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007478(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06007530u);
    state.pc = 0x0600747Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600747A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[3]);
    state.pc = 0x0600747Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600747C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600747Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600747E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060074B6u : 0x06007480u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06007480(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06007522u))));
    state.pc = 0x06007482u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s4(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06006E9Eu: bb_0th2_06006E9E(cpu, mem); return 1u;
        case 0x06006EA0u: bb_0th2_06006EA0(cpu, mem); return 1u;
        case 0x06006EA2u: bb_0th2_06006EA2(cpu, mem); return 1u;
        case 0x06006EA4u: bb_0th2_06006EA4(cpu, mem); return 1u;
        case 0x06006EA6u: bb_0th2_06006EA6(cpu, mem); return 1u;
        case 0x06006EA8u: bb_0th2_06006EA8(cpu, mem); return 2u;
        case 0x06006EAAu: bb_0th2_06006EAA(cpu, mem); return 1u;
        case 0x06006EACu: bb_0th2_06006EAC(cpu, mem); return 10u;
        case 0x06007030u: bb_0th2_06007030(cpu, mem); return 1u;
        case 0x06007032u: bb_0th2_06007032(cpu, mem); return 1u;
        case 0x06007034u: bb_0th2_06007034(cpu, mem); return 1u;
        case 0x06007036u: bb_0th2_06007036(cpu, mem); return 1u;
        case 0x06007038u: bb_0th2_06007038(cpu, mem); return 1u;
        case 0x0600703Au: bb_0th2_0600703A(cpu, mem); return 1u;
        case 0x0600703Cu: bb_0th2_0600703C(cpu, mem); return 1u;
        case 0x0600703Eu: bb_0th2_0600703E(cpu, mem); return 1u;
        case 0x06007040u: bb_0th2_06007040(cpu, mem); return 1u;
        case 0x06007042u: bb_0th2_06007042(cpu, mem); return 1u;
        case 0x06007044u: bb_0th2_06007044(cpu, mem); return 1u;
        case 0x06007046u: bb_0th2_06007046(cpu, mem); return 1u;
        case 0x06007048u: bb_0th2_06007048(cpu, mem); return 1u;
        case 0x0600704Au: bb_0th2_0600704A(cpu, mem); return 1u;
        case 0x0600704Cu: bb_0th2_0600704C(cpu, mem); return 1u;
        case 0x0600704Eu: bb_0th2_0600704E(cpu, mem); return 1u;
        case 0x06007050u: bb_0th2_06007050(cpu, mem); return 1u;
        case 0x06007052u: bb_0th2_06007052(cpu, mem); return 1u;
        case 0x06007054u: bb_0th2_06007054(cpu, mem); return 1u;
        case 0x06007056u: bb_0th2_06007056(cpu, mem); return 1u;
        case 0x06007058u: bb_0th2_06007058(cpu, mem); return 1u;
        case 0x0600705Au: bb_0th2_0600705A(cpu, mem); return 1u;
        case 0x0600705Cu: bb_0th2_0600705C(cpu, mem); return 1u;
        case 0x0600705Eu: bb_0th2_0600705E(cpu, mem); return 1u;
        case 0x06007060u: bb_0th2_06007060(cpu, mem); return 1u;
        case 0x06007062u: bb_0th2_06007062(cpu, mem); return 1u;
        case 0x06007064u: bb_0th2_06007064(cpu, mem); return 1u;
        case 0x06007066u: bb_0th2_06007066(cpu, mem); return 1u;
        case 0x06007068u: bb_0th2_06007068(cpu, mem); return 1u;
        case 0x0600706Au: bb_0th2_0600706A(cpu, mem); return 1u;
        case 0x0600706Cu: bb_0th2_0600706C(cpu, mem); return 1u;
        case 0x0600706Eu: bb_0th2_0600706E(cpu, mem); return 1u;
        case 0x06007070u: bb_0th2_06007070(cpu, mem); return 1u;
        case 0x06007072u: bb_0th2_06007072(cpu, mem); return 1u;
        case 0x06007074u: bb_0th2_06007074(cpu, mem); return 1u;
        case 0x06007076u: bb_0th2_06007076(cpu, mem); return 1u;
        case 0x06007078u: bb_0th2_06007078(cpu, mem); return 1u;
        case 0x0600707Au: bb_0th2_0600707A(cpu, mem); return 1u;
        case 0x0600707Cu: bb_0th2_0600707C(cpu, mem); return 1u;
        case 0x0600707Eu: bb_0th2_0600707E(cpu, mem); return 1u;
        case 0x06007080u: bb_0th2_06007080(cpu, mem); return 1u;
        case 0x06007082u: bb_0th2_06007082(cpu, mem); return 1u;
        case 0x06007084u: bb_0th2_06007084(cpu, mem); return 1u;
        case 0x06007086u: bb_0th2_06007086(cpu, mem); return 1u;
        case 0x06007088u: bb_0th2_06007088(cpu, mem); return 1u;
        case 0x0600708Au: bb_0th2_0600708A(cpu, mem); return 1u;
        case 0x0600708Cu: bb_0th2_0600708C(cpu, mem); return 1u;
        case 0x0600708Eu: bb_0th2_0600708E(cpu, mem); return 2u;
        case 0x06007090u: bb_0th2_06007090(cpu, mem); return 1u;
        case 0x06007092u: bb_0th2_06007092(cpu, mem); return 1u;
        case 0x06007094u: bb_0th2_06007094(cpu, mem); return 1u;
        case 0x06007096u: bb_0th2_06007096(cpu, mem); return 1u;
        case 0x06007098u: bb_0th2_06007098(cpu, mem); return 1u;
        case 0x0600709Au: bb_0th2_0600709A(cpu, mem); return 2u;
        case 0x0600709Cu: bb_0th2_0600709C(cpu, mem); return 1u;
        case 0x0600709Eu: bb_0th2_0600709E(cpu, mem); return 1u;
        case 0x060070A0u: bb_0th2_060070A0(cpu, mem); return 1u;
        case 0x060070A2u: bb_0th2_060070A2(cpu, mem); return 1u;
        case 0x060070A4u: bb_0th2_060070A4(cpu, mem); return 1u;
        case 0x060070A6u: bb_0th2_060070A6(cpu, mem); return 1u;
        case 0x060070A8u: bb_0th2_060070A8(cpu, mem); return 1u;
        case 0x060070AAu: bb_0th2_060070AA(cpu, mem); return 1u;
        case 0x060070ACu: bb_0th2_060070AC(cpu, mem); return 1u;
        case 0x060070AEu: bb_0th2_060070AE(cpu, mem); return 1u;
        case 0x060070B0u: bb_0th2_060070B0(cpu, mem); return 2u;
        case 0x060070B2u: bb_0th2_060070B2(cpu, mem); return 1u;
        case 0x060070B4u: bb_0th2_060070B4(cpu, mem); return 1u;
        case 0x060070B6u: bb_0th2_060070B6(cpu, mem); return 1u;
        case 0x060070B8u: bb_0th2_060070B8(cpu, mem); return 1u;
        case 0x060070BAu: bb_0th2_060070BA(cpu, mem); return 1u;
        case 0x060070BCu: bb_0th2_060070BC(cpu, mem); return 1u;
        case 0x060070BEu: bb_0th2_060070BE(cpu, mem); return 1u;
        case 0x060070C0u: bb_0th2_060070C0(cpu, mem); return 1u;
        case 0x060070C2u: bb_0th2_060070C2(cpu, mem); return 1u;
        case 0x060070C4u: bb_0th2_060070C4(cpu, mem); return 1u;
        case 0x060070C6u: bb_0th2_060070C6(cpu, mem); return 1u;
        case 0x060070C8u: bb_0th2_060070C8(cpu, mem); return 1u;
        case 0x060070CAu: bb_0th2_060070CA(cpu, mem); return 1u;
        case 0x060070CCu: bb_0th2_060070CC(cpu, mem); return 2u;
        case 0x060070CEu: bb_0th2_060070CE(cpu, mem); return 1u;
        case 0x060070D0u: bb_0th2_060070D0(cpu, mem); return 1u;
        case 0x060070D2u: bb_0th2_060070D2(cpu, mem); return 1u;
        case 0x060070D4u: bb_0th2_060070D4(cpu, mem); return 2u;
        case 0x060070D6u: bb_0th2_060070D6(cpu, mem); return 1u;
        case 0x060070D8u: bb_0th2_060070D8(cpu, mem); return 1u;
        case 0x060070DAu: bb_0th2_060070DA(cpu, mem); return 1u;
        case 0x060070DCu: bb_0th2_060070DC(cpu, mem); return 1u;
        case 0x060070DEu: bb_0th2_060070DE(cpu, mem); return 1u;
        case 0x060070E0u: bb_0th2_060070E0(cpu, mem); return 1u;
        case 0x060070E2u: bb_0th2_060070E2(cpu, mem); return 1u;
        case 0x060070E4u: bb_0th2_060070E4(cpu, mem); return 1u;
        case 0x060070E6u: bb_0th2_060070E6(cpu, mem); return 2u;
        case 0x060070E8u: bb_0th2_060070E8(cpu, mem); return 1u;
        case 0x06007270u: bb_0th2_06007270(cpu, mem); return 1u;
        case 0x06007272u: bb_0th2_06007272(cpu, mem); return 1u;
        case 0x06007274u: bb_0th2_06007274(cpu, mem); return 1u;
        case 0x06007276u: bb_0th2_06007276(cpu, mem); return 1u;
        case 0x06007278u: bb_0th2_06007278(cpu, mem); return 1u;
        case 0x0600727Au: bb_0th2_0600727A(cpu, mem); return 1u;
        case 0x0600727Cu: bb_0th2_0600727C(cpu, mem); return 2u;
        case 0x06007280u: bb_0th2_06007280(cpu, mem); return 1u;
        case 0x06007282u: bb_0th2_06007282(cpu, mem); return 1u;
        case 0x06007284u: bb_0th2_06007284(cpu, mem); return 1u;
        case 0x06007286u: bb_0th2_06007286(cpu, mem); return 1u;
        case 0x06007288u: bb_0th2_06007288(cpu, mem); return 1u;
        case 0x0600728Au: bb_0th2_0600728A(cpu, mem); return 1u;
        case 0x0600728Cu: bb_0th2_0600728C(cpu, mem); return 1u;
        case 0x0600728Eu: bb_0th2_0600728E(cpu, mem); return 1u;
        case 0x06007290u: bb_0th2_06007290(cpu, mem); return 1u;
        case 0x06007292u: bb_0th2_06007292(cpu, mem); return 4u;
        case 0x0600729Au: bb_0th2_0600729A(cpu, mem); return 2u;
        case 0x0600729Cu: bb_0th2_0600729C(cpu, mem); return 1u;
        case 0x0600729Eu: bb_0th2_0600729E(cpu, mem); return 1u;
        case 0x060072A0u: bb_0th2_060072A0(cpu, mem); return 1u;
        case 0x060072A2u: bb_0th2_060072A2(cpu, mem); return 1u;
        case 0x060072A4u: bb_0th2_060072A4(cpu, mem); return 1u;
        case 0x060072A6u: bb_0th2_060072A6(cpu, mem); return 1u;
        case 0x060072A8u: bb_0th2_060072A8(cpu, mem); return 1u;
        case 0x060072AAu: bb_0th2_060072AA(cpu, mem); return 1u;
        case 0x060072ACu: bb_0th2_060072AC(cpu, mem); return 1u;
        case 0x060072AEu: bb_0th2_060072AE(cpu, mem); return 1u;
        case 0x060072B0u: bb_0th2_060072B0(cpu, mem); return 1u;
        case 0x060072B2u: bb_0th2_060072B2(cpu, mem); return 1u;
        case 0x060072B4u: bb_0th2_060072B4(cpu, mem); return 1u;
        case 0x060072B6u: bb_0th2_060072B6(cpu, mem); return 1u;
        case 0x060072B8u: bb_0th2_060072B8(cpu, mem); return 1u;
        case 0x060072BAu: bb_0th2_060072BA(cpu, mem); return 1u;
        case 0x060072BCu: bb_0th2_060072BC(cpu, mem); return 1u;
        case 0x060072BEu: bb_0th2_060072BE(cpu, mem); return 1u;
        case 0x060072C0u: bb_0th2_060072C0(cpu, mem); return 1u;
        case 0x060072C2u: bb_0th2_060072C2(cpu, mem); return 1u;
        case 0x060072C4u: bb_0th2_060072C4(cpu, mem); return 1u;
        case 0x060072C6u: bb_0th2_060072C6(cpu, mem); return 1u;
        case 0x060072C8u: bb_0th2_060072C8(cpu, mem); return 1u;
        case 0x060072CAu: bb_0th2_060072CA(cpu, mem); return 1u;
        case 0x060072CCu: bb_0th2_060072CC(cpu, mem); return 1u;
        case 0x060072CEu: bb_0th2_060072CE(cpu, mem); return 1u;
        case 0x060072D0u: bb_0th2_060072D0(cpu, mem); return 1u;
        case 0x060072D2u: bb_0th2_060072D2(cpu, mem); return 2u;
        case 0x060072D4u: bb_0th2_060072D4(cpu, mem); return 1u;
        case 0x060072D6u: bb_0th2_060072D6(cpu, mem); return 2u;
        case 0x060072DAu: bb_0th2_060072DA(cpu, mem); return 1u;
        case 0x060072DCu: bb_0th2_060072DC(cpu, mem); return 2u;
        case 0x060072DEu: bb_0th2_060072DE(cpu, mem); return 1u;
        case 0x060072E0u: bb_0th2_060072E0(cpu, mem); return 1u;
        case 0x060072E2u: bb_0th2_060072E2(cpu, mem); return 1u;
        case 0x060072E4u: bb_0th2_060072E4(cpu, mem); return 1u;
        case 0x060072E6u: bb_0th2_060072E6(cpu, mem); return 1u;
        case 0x060072E8u: bb_0th2_060072E8(cpu, mem); return 1u;
        case 0x060072EAu: bb_0th2_060072EA(cpu, mem); return 1u;
        case 0x060072ECu: bb_0th2_060072EC(cpu, mem); return 1u;
        case 0x060072EEu: bb_0th2_060072EE(cpu, mem); return 4u;
        case 0x060072F6u: bb_0th2_060072F6(cpu, mem); return 2u;
        case 0x060072F8u: bb_0th2_060072F8(cpu, mem); return 1u;
        case 0x060072FAu: bb_0th2_060072FA(cpu, mem); return 1u;
        case 0x060072FCu: bb_0th2_060072FC(cpu, mem); return 1u;
        case 0x060072FEu: bb_0th2_060072FE(cpu, mem); return 1u;
        case 0x06007300u: bb_0th2_06007300(cpu, mem); return 1u;
        case 0x06007302u: bb_0th2_06007302(cpu, mem); return 1u;
        case 0x06007304u: bb_0th2_06007304(cpu, mem); return 1u;
        case 0x06007306u: bb_0th2_06007306(cpu, mem); return 1u;
        case 0x06007308u: bb_0th2_06007308(cpu, mem); return 1u;
        case 0x0600730Au: bb_0th2_0600730A(cpu, mem); return 1u;
        case 0x0600730Cu: bb_0th2_0600730C(cpu, mem); return 1u;
        case 0x0600730Eu: bb_0th2_0600730E(cpu, mem); return 2u;
        case 0x06007310u: bb_0th2_06007310(cpu, mem); return 2u;
        case 0x06007348u: bb_0th2_06007348(cpu, mem); return 1u;
        case 0x0600734Au: bb_0th2_0600734A(cpu, mem); return 1u;
        case 0x0600734Cu: bb_0th2_0600734C(cpu, mem); return 1u;
        case 0x0600734Eu: bb_0th2_0600734E(cpu, mem); return 1u;
        case 0x06007350u: bb_0th2_06007350(cpu, mem); return 1u;
        case 0x06007352u: bb_0th2_06007352(cpu, mem); return 1u;
        case 0x06007354u: bb_0th2_06007354(cpu, mem); return 1u;
        case 0x06007356u: bb_0th2_06007356(cpu, mem); return 1u;
        case 0x06007358u: bb_0th2_06007358(cpu, mem); return 1u;
        case 0x0600735Au: bb_0th2_0600735A(cpu, mem); return 1u;
        case 0x0600735Cu: bb_0th2_0600735C(cpu, mem); return 1u;
        case 0x0600735Eu: bb_0th2_0600735E(cpu, mem); return 1u;
        case 0x06007360u: bb_0th2_06007360(cpu, mem); return 2u;
        case 0x06007362u: bb_0th2_06007362(cpu, mem); return 1u;
        case 0x06007364u: bb_0th2_06007364(cpu, mem); return 1u;
        case 0x06007366u: bb_0th2_06007366(cpu, mem); return 1u;
        case 0x06007368u: bb_0th2_06007368(cpu, mem); return 1u;
        case 0x0600736Au: bb_0th2_0600736A(cpu, mem); return 1u;
        case 0x0600736Cu: bb_0th2_0600736C(cpu, mem); return 1u;
        case 0x0600736Eu: bb_0th2_0600736E(cpu, mem); return 1u;
        case 0x06007370u: bb_0th2_06007370(cpu, mem); return 1u;
        case 0x06007372u: bb_0th2_06007372(cpu, mem); return 1u;
        case 0x06007374u: bb_0th2_06007374(cpu, mem); return 1u;
        case 0x06007376u: bb_0th2_06007376(cpu, mem); return 1u;
        case 0x06007378u: bb_0th2_06007378(cpu, mem); return 1u;
        case 0x0600737Au: bb_0th2_0600737A(cpu, mem); return 1u;
        case 0x0600737Cu: bb_0th2_0600737C(cpu, mem); return 2u;
        case 0x0600737Eu: bb_0th2_0600737E(cpu, mem); return 1u;
        case 0x06007380u: bb_0th2_06007380(cpu, mem); return 1u;
        case 0x06007382u: bb_0th2_06007382(cpu, mem); return 1u;
        case 0x06007384u: bb_0th2_06007384(cpu, mem); return 1u;
        case 0x06007386u: bb_0th2_06007386(cpu, mem); return 1u;
        case 0x06007388u: bb_0th2_06007388(cpu, mem); return 1u;
        case 0x0600738Au: bb_0th2_0600738A(cpu, mem); return 1u;
        case 0x0600738Cu: bb_0th2_0600738C(cpu, mem); return 1u;
        case 0x0600738Eu: bb_0th2_0600738E(cpu, mem); return 2u;
        case 0x06007390u: bb_0th2_06007390(cpu, mem); return 1u;
        case 0x06007392u: bb_0th2_06007392(cpu, mem); return 1u;
        case 0x06007394u: bb_0th2_06007394(cpu, mem); return 1u;
        case 0x06007396u: bb_0th2_06007396(cpu, mem); return 1u;
        case 0x06007398u: bb_0th2_06007398(cpu, mem); return 1u;
        case 0x0600739Au: bb_0th2_0600739A(cpu, mem); return 6u;
        case 0x060073A6u: bb_0th2_060073A6(cpu, mem); return 3u;
        case 0x060073ACu: bb_0th2_060073AC(cpu, mem); return 1u;
        case 0x060073AEu: bb_0th2_060073AE(cpu, mem); return 1u;
        case 0x060073B0u: bb_0th2_060073B0(cpu, mem); return 1u;
        case 0x060073B2u: bb_0th2_060073B2(cpu, mem); return 2u;
        case 0x060073B4u: bb_0th2_060073B4(cpu, mem); return 1u;
        case 0x060073B6u: bb_0th2_060073B6(cpu, mem); return 2u;
        case 0x060073B8u: bb_0th2_060073B8(cpu, mem); return 1u;
        case 0x060073BAu: bb_0th2_060073BA(cpu, mem); return 1u;
        case 0x060073BCu: bb_0th2_060073BC(cpu, mem); return 1u;
        case 0x060073BEu: bb_0th2_060073BE(cpu, mem); return 1u;
        case 0x060073C0u: bb_0th2_060073C0(cpu, mem); return 1u;
        case 0x060073C2u: bb_0th2_060073C2(cpu, mem); return 1u;
        case 0x060073C4u: bb_0th2_060073C4(cpu, mem); return 1u;
        case 0x060073C6u: bb_0th2_060073C6(cpu, mem); return 1u;
        case 0x060073C8u: bb_0th2_060073C8(cpu, mem); return 1u;
        case 0x060073CAu: bb_0th2_060073CA(cpu, mem); return 1u;
        case 0x060073CCu: bb_0th2_060073CC(cpu, mem); return 1u;
        case 0x060073CEu: bb_0th2_060073CE(cpu, mem); return 1u;
        case 0x060073D0u: bb_0th2_060073D0(cpu, mem); return 1u;
        case 0x060073D2u: bb_0th2_060073D2(cpu, mem); return 2u;
        case 0x060073D4u: bb_0th2_060073D4(cpu, mem); return 1u;
        case 0x060073D6u: bb_0th2_060073D6(cpu, mem); return 3u;
        case 0x060073DCu: bb_0th2_060073DC(cpu, mem); return 1u;
        case 0x060073DEu: bb_0th2_060073DE(cpu, mem); return 1u;
        case 0x060073E0u: bb_0th2_060073E0(cpu, mem); return 1u;
        case 0x060073E2u: bb_0th2_060073E2(cpu, mem); return 1u;
        case 0x060073E4u: bb_0th2_060073E4(cpu, mem); return 1u;
        case 0x060073E6u: bb_0th2_060073E6(cpu, mem); return 1u;
        case 0x060073E8u: bb_0th2_060073E8(cpu, mem); return 2u;
        case 0x060073EAu: bb_0th2_060073EA(cpu, mem); return 1u;
        case 0x060073ECu: bb_0th2_060073EC(cpu, mem); return 1u;
        case 0x060073EEu: bb_0th2_060073EE(cpu, mem); return 1u;
        case 0x060073F0u: bb_0th2_060073F0(cpu, mem); return 1u;
        case 0x060073F2u: bb_0th2_060073F2(cpu, mem); return 1u;
        case 0x060073F4u: bb_0th2_060073F4(cpu, mem); return 1u;
        case 0x060073F6u: bb_0th2_060073F6(cpu, mem); return 1u;
        case 0x060073F8u: bb_0th2_060073F8(cpu, mem); return 4u;
        case 0x06007400u: bb_0th2_06007400(cpu, mem); return 10u;
        case 0x06007428u: bb_0th2_06007428(cpu, mem); return 1u;
        case 0x0600742Au: bb_0th2_0600742A(cpu, mem); return 1u;
        case 0x0600742Cu: bb_0th2_0600742C(cpu, mem); return 1u;
        case 0x0600742Eu: bb_0th2_0600742E(cpu, mem); return 1u;
        case 0x06007430u: bb_0th2_06007430(cpu, mem); return 1u;
        case 0x06007432u: bb_0th2_06007432(cpu, mem); return 1u;
        case 0x06007434u: bb_0th2_06007434(cpu, mem); return 1u;
        case 0x06007436u: bb_0th2_06007436(cpu, mem); return 1u;
        case 0x06007438u: bb_0th2_06007438(cpu, mem); return 1u;
        case 0x0600743Au: bb_0th2_0600743A(cpu, mem); return 1u;
        case 0x0600743Cu: bb_0th2_0600743C(cpu, mem); return 2u;
        case 0x0600743Eu: bb_0th2_0600743E(cpu, mem); return 1u;
        case 0x06007440u: bb_0th2_06007440(cpu, mem); return 1u;
        case 0x06007442u: bb_0th2_06007442(cpu, mem); return 1u;
        case 0x06007444u: bb_0th2_06007444(cpu, mem); return 1u;
        case 0x06007446u: bb_0th2_06007446(cpu, mem); return 1u;
        case 0x06007448u: bb_0th2_06007448(cpu, mem); return 1u;
        case 0x0600744Au: bb_0th2_0600744A(cpu, mem); return 1u;
        case 0x0600744Cu: bb_0th2_0600744C(cpu, mem); return 2u;
        case 0x0600744Eu: bb_0th2_0600744E(cpu, mem); return 1u;
        case 0x06007450u: bb_0th2_06007450(cpu, mem); return 2u;
        case 0x06007452u: bb_0th2_06007452(cpu, mem); return 1u;
        case 0x06007454u: bb_0th2_06007454(cpu, mem); return 1u;
        case 0x06007456u: bb_0th2_06007456(cpu, mem); return 1u;
        case 0x06007458u: bb_0th2_06007458(cpu, mem); return 1u;
        case 0x0600745Au: bb_0th2_0600745A(cpu, mem); return 1u;
        case 0x0600745Cu: bb_0th2_0600745C(cpu, mem); return 1u;
        case 0x0600745Eu: bb_0th2_0600745E(cpu, mem); return 1u;
        case 0x06007460u: bb_0th2_06007460(cpu, mem); return 1u;
        case 0x06007462u: bb_0th2_06007462(cpu, mem); return 1u;
        case 0x06007464u: bb_0th2_06007464(cpu, mem); return 1u;
        case 0x06007466u: bb_0th2_06007466(cpu, mem); return 1u;
        case 0x06007468u: bb_0th2_06007468(cpu, mem); return 1u;
        case 0x0600746Au: bb_0th2_0600746A(cpu, mem); return 1u;
        case 0x0600746Cu: bb_0th2_0600746C(cpu, mem); return 2u;
        case 0x0600746Eu: bb_0th2_0600746E(cpu, mem); return 1u;
        case 0x06007470u: bb_0th2_06007470(cpu, mem); return 1u;
        case 0x06007472u: bb_0th2_06007472(cpu, mem); return 1u;
        case 0x06007474u: bb_0th2_06007474(cpu, mem); return 2u;
        case 0x06007476u: bb_0th2_06007476(cpu, mem); return 1u;
        case 0x06007478u: bb_0th2_06007478(cpu, mem); return 1u;
        case 0x0600747Au: bb_0th2_0600747A(cpu, mem); return 1u;
        case 0x0600747Cu: bb_0th2_0600747C(cpu, mem); return 1u;
        case 0x0600747Eu: bb_0th2_0600747E(cpu, mem); return 1u;
        case 0x06007480u: bb_0th2_06007480(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
