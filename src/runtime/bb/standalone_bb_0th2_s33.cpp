// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0601B054(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601B05Au : 0x0601B056u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B056(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601B10Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B05A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0601B05Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B05C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0601B0DCu);
    state.pc = 0x0601B05Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B05E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0601B060u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B060(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[13]));
    state.pc = 0x0601B062u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B062(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601B068u : 0x0601B064u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B064(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601B10Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B068(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0601B0E0u);
    state.pc = 0x0601B06Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B06A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0601B06Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B06C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x0601B06Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B06E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[14]));
    state.pc = 0x0601B070u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B070(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601B076u : 0x0601B072u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B072(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601B10Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B076(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x0601B078u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B078(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[13]));
    state.pc = 0x0601B07Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B07A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601B080u : 0x0601B07Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B07C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601B10Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B080(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x0601B082u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B082(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[14]));
    state.pc = 0x0601B084u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B084(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601B08Au : 0x0601B086u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B086(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601B10Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B08A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0601B08Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B08C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0601B0E4u);
    state.pc = 0x0601B08Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B08E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0601B090u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B090(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.pc = 0x0601B092u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B092(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.pc = 0x0601B094u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B094(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.pc = 0x0601B096u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B096(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[6] & 1);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) >> 1);
    state.pc = 0x0601B098u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B098(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[6] & 1);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) >> 1);
    state.pc = 0x0601B09Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B09A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[6] & 1);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) >> 1);
    state.pc = 0x0601B09Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B09C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] -= state.r[4];
    state.pc = 0x0601B09Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B09E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (1));
    state.pc = 0x0601B0A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0601B0A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.pc = 0x0601B0A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.pc = 0x0601B0A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.pc = 0x0601B0A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x0601B0AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[7] & 1);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) >> 1);
    state.pc = 0x0601B0ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[7] & 1);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) >> 1);
    state.pc = 0x0601B0AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[7] & 1);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) >> 1);
    state.pc = 0x0601B0B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] -= state.r[5];
    state.pc = 0x0601B0B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x0601B0B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0601B0B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] <<= 2;
    state.pc = 0x0601B0B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] <<= 2;
    state.pc = 0x0601B0BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] <<= 2;
    state.pc = 0x0601B0BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[14] >> 31) & 1);
    state.r[14] <<= 1;
    state.pc = 0x0601B0BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] <<= 2;
    state.pc = 0x0601B0C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0601B0C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x0601B0C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[4];
    state.pc = 0x0601B0C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[3];
    state.pc = 0x0601B0C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0601B0D2u))));
    state.pc = 0x0601B0CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 0;
    state.pc = 0x0601B0CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[5];
    state.pc = 0x0601B0CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[5];
    state.pc = 0x0601B102u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[5];
    state.pc = 0x0601B0D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[14];
    state.pc = 0x0601B0EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0601B0ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x0601B0EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[4] = state.r[5];
    state.pc = branch_taken ? 0x0601B0FEu : 0x0601B0F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[5];
    state.pc = 0x0601B0F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x0601B0F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0]);
    state.r[0] += 4;
    state.pc = 0x0601B0F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0601B0F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] |= state.r[3];
    state.pc = 0x0601B0FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x0601B0FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601B0F2u : 0x0601B0FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B0FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[1];
    state.pc = 0x0601B100u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B100(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (1));
    state.pc = 0x0601B102u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B102(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x0601B104u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B104(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[13]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x0601B106u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B106(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601B0E8u : 0x0601B108u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B108(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[11];
    state.pc = 0x0601B10Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B10A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601B10Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B10C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601B10Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B10E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B110(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601B112u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B112(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 16))));
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 16))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x0601B136u : 0x0601B124u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B124(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 16))));
    state.r[3] = state.r[0];
    state.r[11] += state.r[3];
    state.r[0] = 31;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 16))));
    state.pc = 0x0601B146u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B136(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 16))));
    state.r[3] = state.r[0];
    state.r[11] += state.r[3];
    state.r[0] = 31;
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 16))));
    state.pc = 0x0601B146u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B146(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 20))));
    state.r[13] += state.r[3];
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 20))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x0601B166u : 0x0601B154u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B154(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 20))));
    state.r[3] = state.r[0];
    state.r[12] += state.r[3];
    state.r[0] = 33;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 20))));
    state.pc = 0x0601B176u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B166(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 20))));
    state.r[3] = state.r[0];
    state.r[12] += state.r[3];
    state.r[0] = 33;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[5]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 20))));
    state.pc = 0x0601B176u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601B176(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.r[14] += state.r[3];
    state.r[7] = state.r[14];
    state.r[6] = state.r[13];
    state.r[5] = state.r[12];
    state.r[4] = state.r[11];
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0601B00Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D5AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0601D610u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D5B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0601D614u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D5D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0601D61Cu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[4]))));
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D752(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0601D874u);
    state.pc = 0x0601D754u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D754(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[4]));
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D756(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x0601D758u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D758(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0601D87Cu);
    state.pc = 0x0601D75Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D75A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[4];
    state.pc = 0x0601D75Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D75C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x0601D878u);
    state.pc = 0x0601D75Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D75E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[6] = 127;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D760(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 127;
    state.pc = 0x0601D762u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D762(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.r[3] = mem.read32(0x0601D880u);
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = 19;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.r[14] <<= 2;
    mem.write32(state.r[15], state.r[3]);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.r[5] <<= 8;
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.r[14] += state.r[5];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0601D870u))));
    state.r[14] += state.r[3];
    state.r[13] <<= 2;
    state.r[7] <<= 8;
    state.set_t((state.r[7] >> 31) & 1);
    state.r[7] <<= 1;
    state.r[13] += state.r[7];
    state.r[13] += state.r[3];
    state.pc = 0x0601D7AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D790(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 15))));
    state.r[1] = state.r[14];
    state.r[4] = state.r[0];
    state.set_t(static_cast<int32_t>(state.r[4]) > 0);
    const bool branch_taken = !state.get_t();
    state.r[7] = state.r[13];
    state.pc = branch_taken ? 0x0601D7A8u : 0x0601D79Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D79C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[1]);
    state.r[1] += 4;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (-1));
    mem.write32(state.r[7], state.r[3]);
    state.set_t(static_cast<int32_t>(state.r[4]) > 0);
    const bool branch_taken = state.get_t();
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (4));
    state.pc = branch_taken ? 0x0601D79Cu : 0x0601D7A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D7A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.r[14] += state.r[5];
    state.r[13] += state.r[5];
    state.pc = 0x0601D7AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D7AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[6]) > 0);
    state.pc = state.get_t() ? 0x0601D790u : 0x0601D7B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D7B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D7BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.r[2] = mem.read32(0x0601D888u);
    state.r[3] >>= 16;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[12] = state.r[4];
    state.r[13] = mem.read32(0x0601D884u);
    state.r[12] >>= 16;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.macl);
    state.r[14] &= state.r[13];
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-12));
    state.r[3] -= state.r[12];
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[6]));
    state.r[5] &= state.r[13];
    mem.write32(state.r[15] + 8, state.r[3]);
    state.r[5] -= state.r[14];
    mem.write32(state.r[15] + 4, state.r[5]);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x0601D7E6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D7E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[13];
    state.r[3] = mem.read32(state.r[15] + 8);
    state.macl = state.r[0] * state.r[3];
    state.r[3] = mem.read32(0x0601D888u);
    state.r[0] = state.macl;
    state.r[0] >>= 16;
    const uint32_t branch_reg = state.r[3];
    state.r[12] += state.r[0];
    state.pr = 0x0601D7F6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601D7F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= state.r[13];
    state.r[2] = mem.read32(state.r[15] + 4);
    state.macl = state.r[0] * state.r[2];
    state.r[4] = mem.read32(0x0601D88Cu);
    state.r[0] = state.macl;
    state.r[3] = mem.read32(0x0601D890u);
    state.r[0] >>= 16;
    state.r[14] += state.r[0];
    state.r[0] = state.r[12];
    mem.write16(state.r[4] + 6, static_cast<uint16_t>(state.r[0]));
    state.r[0] = state.r[14];
    mem.write16(state.r[4] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    mem.write16(state.r[4] + 24, static_cast<uint16_t>(state.r[0]));
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (12));
    state.macl = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601EF3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0601EF4Eu : 0x0601EF42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601EF42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x0601EF54u : 0x0601EF46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601EF46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0601EF54u : 0x0601EF4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601EF4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0601EF54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601EF4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0601F014u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601EF54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601F564(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[3] = mem.read32(0x0601F63Cu);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0601F638u))));
    const uint32_t branch_reg = state.r[3];
    state.r[13] += state.r[14];
    state.pr = 0x0601F574u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601F574(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[13], state.r[0]);
    state.r[3] = 1;
    state.r[0] = 0;
    state.r[2] = 2;
    mem.write16(state.r[13] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    mem.write16(state.r[13] + 26, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    mem.write16(state.r[13] + 28, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 30;
    mem.write16(state.r[13] + 30, static_cast<uint16_t>(state.r[0]));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601FAAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0601FB4Au))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0601FABEu : 0x0601FAB4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601FAB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0601FB4Au))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0601FAC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601FABE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0601F564u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601FAC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022B56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06022B86u))));
    state.r[6] += state.r[4];
    state.r[14] = mem.read32(0x06022BA4u);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06022B88u))));
    state.r[3] = mem.read32(0x06022BA8u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[5] += state.r[14];
    state.pc = branch_taken ? 0x06022BACu : 0x06022B6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022B6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 15;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 5))));
    state.r[0] |= 0x8u;
    mem.write8(state.r[4] + 5, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.r[0] |= 0x40u;
    mem.write8(state.r[4] + 6, static_cast<uint8_t>(state.r[0]));
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022BAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = -2;
    state.r[0] = 0;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[3]));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (4));
    mem.write16(state.r[6] + 16, static_cast<uint16_t>(state.r[0]));
    state.r[6] = 8;
    state.pc = 0x06022BB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022BB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[1] = 23;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[0]));
    state.r[1] += state.r[5];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    mem.write16(state.r[5] + 2, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14] + 20);
    state.r[0] = 88;
    mem.write32(state.r[5] + 4, state.r[3]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[5] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 90;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[5] + 10, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06022D22u))));
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    mem.write32(state.r[5] + 12, state.r[3]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = 84;
    mem.write32(state.r[5] + 16, state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[5] + 20, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 92;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = 22;
    mem.write8(state.r[0] + state.r[5], static_cast<uint8_t>(state.r[3]));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (24));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 6))));
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[1] = 23;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[0]));
    state.r[1] += state.r[5];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    mem.write16(state.r[5] + 2, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14] + 20);
    state.r[0] = 88;
    mem.write32(state.r[5] + 4, state.r[3]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[5] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 90;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[5] + 10, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06022D22u))));
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    mem.write32(state.r[5] + 12, state.r[3]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = 84;
    mem.write32(state.r[5] + 16, state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[5] + 20, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 92;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = 22;
    mem.write8(state.r[0] + state.r[5], static_cast<uint8_t>(state.r[3]));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (24));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 6))));
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.r[1] = 23;
    mem.write16(state.r[5] + 2, static_cast<uint16_t>(state.r[0]));
    state.r[1] += state.r[5];
    state.r[3] = mem.read32(state.r[14] + 20);
    state.r[0] = 88;
    mem.write32(state.r[5] + 4, state.r[3]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[5] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 90;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[5] + 10, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06022D22u))));
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    mem.write32(state.r[5] + 12, state.r[3]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = 84;
    mem.write32(state.r[5] + 16, state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[5] + 20, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 92;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = 22;
    mem.write8(state.r[0] + state.r[5], static_cast<uint8_t>(state.r[3]));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (24));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 6))));
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    mem.write16(state.r[5] + 2, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[14] + 20);
    state.r[0] = 88;
    mem.write32(state.r[5] + 4, state.r[3]);
    state.r[1] = 23;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-4));
    mem.write16(state.r[5] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[1] += state.r[5];
    state.r[0] = 90;
    state.set_t(static_cast<int32_t>(state.r[6]) > 0);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[5] + 10, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06022D22u))));
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    mem.write32(state.r[5] + 12, state.r[3]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.r[0] = 84;
    mem.write32(state.r[5] + 16, state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[5] + 20, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 92;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = 22;
    mem.write8(state.r[0] + state.r[5], static_cast<uint8_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 6))));
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    const bool branch_taken = state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (24));
    state.pc = branch_taken ? 0x06022BB8u : 0x06022CAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022CAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 16);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06022D24u))));
    mem.write32(state.r[4] + 16, state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[0] += state.r[3];
    mem.write32(state.r[4] + 20, state.r[0]);
    state.r[0] = 88;
    state.r[2] = mem.read32(state.r[14] + 24);
    mem.write32(state.r[4] + 24, state.r[2]);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[1]));
    state.r[0] = 90;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (62));
    state.r[1] = mem.read32(state.r[0] + state.r[14]);
    mem.write32(state.r[0] + state.r[4], state.r[1]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    mem.write32(state.r[0] + state.r[4], state.r[2]);
    state.r[0] = 84;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[2] = -1;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[1]));
    state.r[0] = 86;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 92;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    mem.write8(state.r[0] + state.r[4], static_cast<uint8_t>(state.r[1]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 6))));
    state.set_t((state.r[0] & 0x40u) == 0);
    state.pc = state.get_t() ? 0x06022CF4u : 0x06022CEEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022CEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.r[0] |= 0x40u;
    state.pc = 0x06022CF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022CF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.r[0] &= 0xbfu;
    state.pc = 0x06022CF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022CF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[4] + 6, static_cast<uint8_t>(state.r[0]));
    state.r[2] = 3;
    state.r[1] = mem.read32(0x06022D28u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06022D26u))));
    state.r[0] |= 0x20u;
    mem.write8(state.r[4] + 6, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 5))));
    state.r[0] |= 0x8u;
    mem.write8(state.r[4] + 5, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 124;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 126;
    state.r[3] = 1;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[2]));
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[3]));
    state.r[3] = mem.read32(0x06022D2Cu);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022D84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[3] = mem.read32(0x06022E8Cu);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[13] = mem.read32(0x06022E80u);
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06022E76u))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[12] += state.r[14];
    state.r[7] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 16))));
    state.r[6] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[5] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[0];
    state.pr = 0x06022DA8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022DA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 4;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x06022DDCu : 0x06022DAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022DAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 24))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x06022DDCu : 0x06022DB8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022DB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.r[3] = 36;
    state.r[1] = state.r[0];
    state.r[3] += state.r[13];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 24))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[1]) > static_cast<int32_t>(state.r[0]));
    state.pc = state.get_t() ? 0x06022DDCu : 0x06022DCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022DCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06022E90u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x06022DD0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022DD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[14];
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06022B56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06022DDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[2] = 3;
    state.r[0] = 76;
    state.r[3] = 0;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 92;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.r[0] = 88;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 90;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    mem.write16(state.r[12] + 22, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    mem.write16(state.r[12] + 24, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 30;
    mem.write16(state.r[12] + 26, static_cast<uint16_t>(state.r[0]));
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
void bb_0th2_060231CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[13] = mem.read32(0x06023278u);
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06023270u))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 12);
    const bool branch_taken = !state.get_t();
    state.r[12] += state.r[14];
    state.pc = branch_taken ? 0x06023246u : 0x060231E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060231E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[3] = mem.read32(0x0602327Cu);
    state.r[7] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 16))));
    state.r[6] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[5] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[0];
    state.pr = 0x060231FAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060231FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 4;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x06023216u : 0x06023200u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06023200(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[12] + 8);
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[3] = 13;
    state.pc = branch_taken ? 0x06023210u : 0x06023208u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06023208(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[12] + 8);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 7))));
    state.r[0] &= 0xf6u;
    mem.write8(state.r[4] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06023210u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06023210(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06023262u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06023216(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[12] + 8);
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = state.get_t() ? 0x06023232u : 0x0602321Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602321C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[12] + 8);
    state.r[0] = 64;
    state.r[2] = mem.read32(state.r[4] + 56);
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[2] += state.r[3];
    state.r[0] = 68;
    mem.write32(state.r[4] + 56, state.r[2]);
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[1] = mem.read32(state.r[4] + 60);
    state.r[1] += state.r[3];
    mem.write32(state.r[4] + 60, state.r[1]);
    state.pc = 0x06023232u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06023232(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.r[2] = mem.read32(state.r[14] + 56);
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[2] += state.r[3];
    state.r[0] = 68;
    mem.write32(state.r[14] + 56, state.r[2]);
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.r[1] = mem.read32(state.r[14] + 60);
    state.r[1] += state.r[3];
    mem.write32(state.r[14] + 60, state.r[1]);
    state.pc = 0x06023246u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06023246(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 13);
    state.pc = (!state.get_t()) ? 0x06023262u : 0x0602324Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602324E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06023272u))));
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[4]));
    mem.write32(state.r[0] + state.r[14], state.r[4]);
    state.r[4] = state.r[14];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06022D84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06023262(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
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
void bb_0th2_060237FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x060238D0u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060238C0u))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x06023816u : 0x0602380Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602380C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x060238D4u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060238C2u))));
    state.set_t((state.r[2] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x0602381Eu : 0x06023816u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06023816(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 0;
    state.r[0] = mem.read32(0x060238D8u);
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06022D84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602381E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 88;
    state.r[3] = mem.read32(state.r[5] + 16);
    mem.write32(state.r[4] + 16, state.r[3]);
    state.r[2] = mem.read32(state.r[5] + 20);
    mem.write32(state.r[4] + 20, state.r[2]);
    state.r[3] = mem.read32(state.r[5] + 24);
    mem.write32(state.r[4] + 24, state.r[3]);
    state.r[2] = mem.read32(state.r[5] + 56);
    mem.write32(state.r[4] + 56, state.r[2]);
    state.r[3] = mem.read32(state.r[5] + 60);
    mem.write32(state.r[4] + 60, state.r[3]);
    state.r[2] = mem.read32(state.r[5] + 52);
    mem.write32(state.r[4] + 52, state.r[2]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[3]));
    state.r[3] = mem.read32(0x060238DCu);
    state.r[0] = 90;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    const uint32_t branch_reg = state.r[3];
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[2]));
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602436C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
    state.r[9] = state.r[4];
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060243C0u))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[4] = mem.read32(0x060243C8u);
    state.r[12] += state.r[4];
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060243C2u))));
    state.r[8] += state.r[4];
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060243C4u))));
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060243C4u))));
    state.r[13] += state.r[8];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 22))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = !state.get_t();
    state.r[14] += state.r[12];
    state.pc = branch_taken ? 0x0602439Au : 0x06024396u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06024396(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060244B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602439A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = state.get_t() ? 0x060243AAu : 0x060243A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060243A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060243AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060243AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[9]) == static_cast<int32_t>(state.r[12]));
    state.r[10] = mem.read32(0x060243CCu);
    state.r[11] = mem.read32(0x060243D0u);
    state.pc = state.get_t() ? 0x060243D4u : 0x060243B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060243B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9] + 20))));
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 20))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[0]));
    state.pc = state.get_t() ? 0x060244B0u : 0x060243BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060243BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06024426u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060243D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[11]))));
    state.r[2] = 45;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 14))));
    state.r[5] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 16))));
    state.r[5] -= state.r[3];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[10]))));
    state.r[0] -= state.r[3];
    state.r[6] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 18))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.r[6] -= state.r[0];
    state.r[0] = 34;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.r[4] = state.r[12];
    state.pr = 0x060243F6u;
    state.pc = 0x060244C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060243F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 48;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[11]))));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[5] -= state.r[3];
    state.r[0] = 50;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[10]))));
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[6] -= state.r[3];
    state.r[0] = 52;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] = 60;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[0] = 34;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.r[6] -= state.r[2];
    state.r[4] = state.r[12];
    state.pr = 0x0602441Au;
    state.pc = 0x060244C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602441A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9] + 20))));
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[8] + 20))));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[0]));
    const bool branch_taken = state.get_t();
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = branch_taken ? 0x060244B0u : 0x06024426u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06024426(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[11]))));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[5] -= state.r[3];
    state.r[0] = 38;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[10]))));
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[6] -= state.r[3];
    state.r[0] = 40;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] = 75;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[0] = 34;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.r[6] -= state.r[2];
    state.r[4] = state.r[12];
    state.pr = 0x0602444Au;
    state.pc = 0x060244C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602444A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 90;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[11]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.r[5] = state.r[0];
    state.r[5] -= state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 26))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[10]))));
    state.r[0] -= state.r[3];
    state.r[6] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 28))));
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.r[6] -= state.r[0];
    state.r[0] = 34;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.r[4] = state.r[12];
    state.pr = 0x0602446Cu;
    state.pc = 0x060244C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602446C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[11]))));
    state.r[2] = 105;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 12))));
    state.r[5] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 14))));
    state.r[5] -= state.r[3];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[10]))));
    state.r[0] -= state.r[3];
    state.r[6] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.r[6] -= state.r[0];
    state.r[0] = 34;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.r[4] = state.r[12];
    state.pr = 0x0602448Eu;
    state.pc = 0x060244C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602448E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 120;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[11]))));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 2))));
    state.r[5] -= state.r[3];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[10]))));
    state.r[0] -= state.r[3];
    state.r[6] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 4))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.r[6] -= state.r[0];
    state.r[0] = 34;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.r[4] = state.r[12];
    state.pr = 0x060244AEu;
    state.pc = 0x060244C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060244AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (16));
    state.pc = 0x060244B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060244B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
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
void bb_0th2_06024F96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 19;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = 76;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[13] = 2;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[11] = 0;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06024FE2u))));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[12] += state.r[14];
    mem.write32(state.r[14] + 16, state.r[11]);
    mem.write32(state.r[14] + 20, state.r[11]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 24))));
    mem.write16(state.r[14] + 16, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 26))));
    mem.write16(state.r[14] + 20, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(0x06025000u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06024FC2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06024FC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 72;
    mem.write32(state.r[14] + 24, state.r[11]);
    mem.write32(state.r[14] + 12, state.r[11]);
    state.r[3] = mem.read32(0x06025004u);
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.set_t((state.r[2] & state.r[3]) == 0);
    state.pc = (!state.get_t()) ? 0x06024FD6u : 0x06024FD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06024FD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 28))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x0602501Eu : 0x06024FD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06024FD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 72;
    state.r[3] = mem.read32(0x06025008u);
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.r[4] &= state.r[3];
    state.pc = 0x06025014u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602500C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.set_t((state.r[13] >> 31) & 1);
    state.r[13] <<= 1;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (16));
    mem.write16(state.r[14] + 24, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06025014u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025014(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.set_t((state.r[3] & state.r[13]) == 0);
    state.pc = (!state.get_t()) ? 0x0602500Cu : 0x0602501Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602501A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06025026u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602501E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060250F4u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06025024u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025024(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 24, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06025026u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025026(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[3] = mem.read32(0x060250F8u);
    state.r[6] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[5] = state.r[0];
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06025034u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025034(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 44, state.r[0]);
    state.r[6] = 32;
    state.r[2] = mem.read32(0x060250FCu);
    state.r[5] = 101;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[4] = state.r[14];
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025138(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06025218u);
    state.r[0] = 76;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 11);
    state.pc = (!state.get_t()) ? 0x0602514Eu : 0x06025142u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025142(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 5))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x0602514Eu : 0x06025148u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025148(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0602514Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602514E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = (!state.get_t()) ? 0x06025192u : 0x06025156u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025156(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06025212u))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x06025186u : 0x06025164u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025164(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06025212u))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x06025178u : 0x0602516Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602516C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.r[0] |= 0x40u;
    mem.write8(state.r[4] + 6, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5] + 6))));
    state.r[0] |= 0x40u;
    state.pc = 0x06025182u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025178(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 6))));
    state.r[0] &= 0xbfu;
    mem.write8(state.r[4] + 6, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5] + 6))));
    state.r[0] &= 0xbfu;
    state.pc = 0x06025182u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025182(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5] + 6, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06025192u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025186(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 88;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06025214u))));
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[5]));
    state.r[0] = 90;
    mem.write16(state.r[0] + state.r[4], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x06025240u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025192(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025196(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[5] = mem.read32(0x06025218u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 11);
    state.pc = (!state.get_t()) ? 0x060251B2u : 0x060251A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060251A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x060251B2u : 0x060251ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060251AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060251B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060251B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.r[2] = mem.read32(0x0602521Cu);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.set_t((state.r[3] & state.r[4]) == 0);
    state.pc = state.get_t() ? 0x060251C2u : 0x060251BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060251BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5] + 6))));
    state.r[0] |= 0x40u;
    state.pc = 0x060251C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060251C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5] + 6))));
    state.r[0] &= 0xbfu;
    state.pc = 0x060251C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060251C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[5] + 6, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 88;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-8));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 90;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-8));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 88;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[4]));
    state.pc = state.get_t() ? 0x060251E4u : 0x060251E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060251E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 88;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x060251E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060251E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 90;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[4]));
    state.pc = state.get_t() ? 0x060251F0u : 0x060251ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060251EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 90;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x060251F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060251F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 88;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x06025220u : 0x060251F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060251F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 90;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x06025220u : 0x06025200u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025200(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06025214u))));
    state.r[0] = 88;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[0] = 90;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[4]));
    state.r[4] = state.r[14];
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06025240u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025220(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[14] + 48);
    state.r[3] = 0;
    state.r[2] = mem.read32(0x0602532Cu);
    state.r[0] = 90;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[4]));
    { uint64_t res = static_cast<uint64_t>(state.r[4]) + static_cast<uint64_t>(state.r[3]) + (state.get_t() ? 1u : 0u); state.r[4] = static_cast<uint32_t>(res); state.set_t((res >> 32) != 0); }
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[4]));
    state.pr = 0x06025234u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025234(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 60);
    state.r[3] += state.r[0];
    mem.write32(state.r[14] + 60, state.r[3]);
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025240(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[3] = mem.read32(0x06025334u);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[13] = mem.read32(0x06025330u);
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06025326u))));
    state.r[11] += state.r[14];
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[13];
    state.pr = 0x06025258u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025258(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06025338u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06025328u))));
    state.r[2] = mem.read32(state.r[0] + state.r[13]);
    state.set_t((state.r[2] & state.r[3]) == 0);
    const bool branch_taken = state.get_t();
    state.r[12] = 0;
    state.pc = branch_taken ? 0x06025292u : 0x06025264u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025264(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0602533Cu);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x0602526Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602526A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = (!state.get_t()) ? 0x06025292u : 0x0602526Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602526E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 9;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 6))));
    state.r[4] = state.r[14];
    state.r[0] &= 0xbfu;
    mem.write8(state.r[14] + 6, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 92;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[12]));
    state.r[0] = state.r[12];
    mem.write16(state.r[11] + 22, static_cast<uint16_t>(state.r[0]));
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[0]));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06024F96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025292(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    mem.write16(state.r[11] + 22, static_cast<uint16_t>(state.r[0]));
    state.r[3] = 18;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 6))));
    state.r[0] &= 0xbfu;
    mem.write8(state.r[14] + 6, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[12]));
    state.r[0] = 92;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[12]));
    state.r[0] = 42;
    state.r[3] = mem.read32(state.r[13] + 12);
    mem.write32(state.r[14] + 12, state.r[3]);
    state.r[2] = mem.read32(state.r[13] + 16);
    mem.write32(state.r[14] + 16, state.r[2]);
    state.r[3] = mem.read32(state.r[13] + 20);
    mem.write32(state.r[14] + 20, state.r[3]);
    state.r[2] = mem.read32(state.r[13] + 24);
    mem.write32(state.r[14] + 24, state.r[2]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[2] = mem.read32(state.r[13] + 44);
    state.r[0] = 72;
    mem.write32(state.r[14] + 44, state.r[2]);
    state.r[3] = mem.read32(state.r[0] + state.r[13]);
    mem.write32(state.r[0] + state.r[14], state.r[3]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (112));
    state.r[2] = mem.read32(state.r[0] + state.r[13]);
    mem.write32(state.r[0] + state.r[14], state.r[2]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (4));
    state.r[3] = mem.read32(state.r[0] + state.r[13]);
    mem.write32(state.r[0] + state.r[14], state.r[3]);
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[12]));
    state.pr = mem.read32(state.r[15]);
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
void bb_0th2_06025B30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06025BB4u);
    state.r[7] = 0;
    state.r[6] = 43;
    state.r[1] = 4;
    state.pc = 0x06025B72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = branch_taken ? 0x06025B44u : 0x06025B42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x06025B44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06025B9Eu))));
    state.r[5] += state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = branch_taken ? 0x06025B52u : 0x06025B50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x06025B52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06025B9Eu))));
    state.r[5] += state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = branch_taken ? 0x06025B60u : 0x06025B5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x06025B60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06025B9Eu))));
    state.r[5] += state.r[2];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = branch_taken ? 0x06025B6Eu : 0x06025B6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x06025B6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06025B9Eu))));
    state.r[5] += state.r[2];
    state.pc = 0x06025B72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[6]) > static_cast<int32_t>(state.r[1]));
    state.pc = state.get_t() ? 0x06025B3Au : 0x06025B76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[6]) > 0);
    state.pc = (!state.get_t()) ? 0x06025B8Cu : 0x06025B7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 8);
    const bool branch_taken = !state.get_t();
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-1));
    state.pc = branch_taken ? 0x06025B84u : 0x06025B82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x06025B84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06025B9Eu))));
    state.set_t(static_cast<int32_t>(state.r[6]) > 0);
    const bool branch_taken = state.get_t();
    state.r[5] += state.r[2];
    state.pc = branch_taken ? 0x06025B7Au : 0x06025B8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[7] & state.r[7]) == 0);
    state.pc = (!state.get_t()) ? 0x06025B98u : 0x06025B90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[4] + 7))));
    state.r[0] &= 0xf7u;
    mem.write8(state.r[4] + 7, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x06025240u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06025B98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602726C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[13] = state.r[4];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060272E2u))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.r[3] += state.r[13];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[8] = 32;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-44));
    mem.write32(state.r[15] + 40, state.r[3]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060272E4u))));
    state.r[2] = mem.read32(state.r[13] + 8);
    state.set_t((state.r[2] & state.r[3]) == 0);
    const bool branch_taken = state.get_t();
    state.r[12] = 0;
    state.pc = branch_taken ? 0x060272C8u : 0x06027292u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027292(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 97;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.r[2] = 4;
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x060272A2u : 0x0602729Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602729E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[12]));
    state.pc = 0x060275A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060272A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.r[3] = mem.read32(state.r[15] + 40);
    state.r[1] = 1;
    mem.write16(state.r[3] + 24, static_cast<uint16_t>(state.r[0]));
    state.r[3] = 15;
    state.r[0] = 126;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 76;
    state.r[3] = 16;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[1]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (100));
    mem.write32(state.r[0] + state.r[13], state.r[12]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-48));
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 88;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[8]));
    state.r[0] = 90;
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[8]));
    state.pc = 0x060275A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060272C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 98;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = state.get_t() ? 0x060272E6u : 0x060272D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060272D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 80;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write16(state.r[0] + state.r[13], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 98;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    mem.write8(state.r[0] + state.r[13], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x060275A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060272E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 24))));
    state.r[4] = state.r[0];
    state.r[0] = 35;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.r[0] += state.r[4];
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 36;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.r[0] = 32;
    state.r[4] += state.r[3];
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[4]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 16))));
    state.r[4] = state.r[0];
    state.r[0] = 31;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.r[0] += state.r[4];
    mem.write16(state.r[15] + 28, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 32;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.r[0] += state.r[4];
    mem.write16(state.r[15] + 24, static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.r[4] = state.r[0];
    state.r[0] = 33;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.r[0] += state.r[4];
    mem.write16(state.r[15] + 20, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 34;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.r[0] += state.r[4];
    mem.write16(state.r[15] + 16, static_cast<uint16_t>(state.r[0]));
    state.r[14] = mem.read32(0x0602749Cu);
    state.r[3] = 43;
    state.r[9] = mem.read32(0x060274A0u);
    mem.write32(state.r[15] + 36, state.r[3]);
    state.pc = 0x0602732Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602732C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = state.get_t() ? 0x06027336u : 0x06027332u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027332(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602757Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027336(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 2))));
    state.set_t((state.r[0] & 0x24u) == 0);
    state.pc = (!state.get_t()) ? 0x06027340u : 0x0602733Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602733C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602757Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027340(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.set_t((state.r[0] & 0x10u) == 0);
    state.pc = state.get_t() ? 0x0602734Au : 0x06027346u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027346(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602757Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602734A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 98;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = state.get_t() ? 0x06027356u : 0x06027352u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027352(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602757Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027356(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 36;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.r[3] += state.r[14];
    mem.write32(state.r[15] + 8, state.r[0]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[0] += state.r[3];
    state.r[2] = mem.read32(state.r[15] + 8);
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x0602736Eu : 0x0602736Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602736A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602757Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602736E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.r[3] = 35;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[4]));
    state.pc = (!state.get_t()) ? 0x06027384u : 0x06027380u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027380(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602757Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027384(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 28))));
    state.r[3] = 32;
    state.r[5] = state.r[0];
    state.r[3] += state.r[14];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[5]));
    state.pc = state.get_t() ? 0x0602739Au : 0x06027396u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027396(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602757Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602739A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 31;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 24))));
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[6] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[6]));
    state.pc = (!state.get_t()) ? 0x060273B0u : 0x060273ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060273AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602757Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060273B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 20))));
    state.r[3] = 34;
    state.r[7] = state.r[0];
    state.r[3] += state.r[14];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[7]));
    state.pc = state.get_t() ? 0x060273C6u : 0x060273C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060273C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602757Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060273C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 33;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 16))));
    state.r[3] += state.r[14];
    mem.write32(state.r[15] + 12, state.r[0]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] += state.r[3];
    state.r[2] = mem.read32(state.r[15] + 12);
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x060273DEu : 0x060273DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060273DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602757Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060273DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 31;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[0]));
    state.pc = state.get_t() ? 0x060273F4u : 0x060273ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060273EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 28))));
    state.r[11] = state.r[0];
    // nop
    state.pc = 0x060273FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060273F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 31;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[3] = state.r[0];
    state.r[11] += state.r[3];
    state.pc = 0x060273FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060273FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 32;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[6]) > static_cast<int32_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x06027414u : 0x0602740Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602740C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 24))));
    state.r[5] = state.r[0];
    // nop
    state.pc = 0x0602741Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027414(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.r[3] = state.r[0];
    state.r[5] += state.r[3];
    state.pc = 0x0602741Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602741E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 33;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[7]) >= static_cast<int32_t>(state.r[0]));
    state.pc = state.get_t() ? 0x06027434u : 0x0602742Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602742C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 20))));
    state.r[10] = state.r[0];
    // nop
    state.pc = 0x0602743Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027434(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 33;
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[3] = state.r[0];
    state.r[10] += state.r[3];
    state.pc = 0x0602743Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602743E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 34;
    state.r[2] = mem.read32(state.r[15] + 12);
    state.r[3] += state.r[14];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x06027456u : 0x0602744Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602744E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 16))));
    state.r[6] = state.r[0];
    // nop
    state.pc = 0x06027460u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027456(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.r[3] = state.r[0];
    state.r[6] += state.r[3];
    state.pc = 0x06027460u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027460(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.r[3] = 35;
    state.r[2] = mem.read32(state.r[15] + 8);
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[0]));
    state.pc = state.get_t() ? 0x06027478u : 0x06027470u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027470(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.r[7] = state.r[0];
    // nop
    state.pc = 0x06027482u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027478(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 35;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.r[3] = state.r[0];
    state.r[7] += state.r[3];
    state.pc = 0x06027482u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027482(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 36;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.r[3] += state.r[14];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[0] += state.r[3];
    state.set_t(static_cast<int32_t>(state.r[4]) > static_cast<int32_t>(state.r[0]));
    const bool branch_taken = !state.get_t();
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = branch_taken ? 0x060274A4u : 0x06027492u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027492(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    // nop
    state.pc = 0x060274AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060274A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.r[4] = state.r[0];
    state.r[4] += state.r[3];
    state.pc = 0x060274AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060274AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[11])));
    state.r[5] -= state.r[3];
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.r[11] += state.r[5];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[10])));
    state.r[6] -= state.r[2];
    state.r[2] = mem.read32(0x060275BCu);
    state.set_t(state.r[6] & 1);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) >> 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.r[4] -= state.r[5];
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.r[4] += state.r[5];
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.r[6] -= state.r[4];
    state.r[10] += state.r[6];
    state.r[0] = 100;
    state.r[3] = state.r[15];
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[8]));
    state.r[7] = 64;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[0] = 97;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060275B6u))));
    state.r[5] = state.r[14];
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.r[6] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[6]));
    state.r[6] <<= 2;
    state.r[6] <<= 2;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.r[6] += state.r[3];
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[13];
    state.pr = 0x060274F0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060274F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060275C0u);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.r[1] = 104;
    state.r[1] += state.r[14];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.r[6] = state.r[10];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.r[0] = 104;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    const uint32_t branch_reg = state.r[3];
    state.r[5] = state.r[11];
    state.pr = 0x06027506u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027506(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 4;
    state.r[0] = 98;
    state.r[3] = 3;
    mem.write8(state.r[0] + state.r[13], static_cast<uint8_t>(state.r[2]));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.r[0] = 99;
    state.r[3] = 64;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[12]));
    state.r[0] = 102;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (90));
    mem.write32(state.r[0] + state.r[14], state.r[13]);
    state.r[3] = mem.read32(state.r[15] + 40);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 24))));
    state.r[2] = state.r[0];
    state.r[0] = 101;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0602753Eu : 0x0602752Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602752E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x06027546u : 0x06027532u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027532(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0602754Cu : 0x06027536u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027536(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x06027558u : 0x0602753Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602753A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06027562u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602753E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.r[3] = mem.read32(0x060275C4u);
    mem.write32(state.r[0] + state.r[14], state.r[12]);
    state.pc = 0x06027552u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027546(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    mem.write32(state.r[0] + state.r[14], state.r[9]);
    state.pc = 0x0602755Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602754C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060275C8u);
    state.r[0] = 64;
    mem.write32(state.r[0] + state.r[14], state.r[12]);
    state.pc = 0x06027552u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027552(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 68;
    mem.write32(state.r[0] + state.r[14], state.r[3]);
    state.pc = 0x06027562u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027558(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x060275CCu);
    state.r[0] = 64;
    mem.write32(state.r[0] + state.r[14], state.r[1]);
    state.pc = 0x0602755Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602755E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 68;
    mem.write32(state.r[0] + state.r[14], state.r[12]);
    state.pc = 0x06027562u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06027562(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[14];
    state.r[2] = mem.read32(state.r[14] + 48);
    state.r[5] = state.r[13];
    state.r[3] = mem.read32(0x060275D0u);
    state.r[2] += state.r[9];
    state.r[1] = mem.read32(0x060275D4u);
    mem.write32(state.r[14] + 48, state.r[2]);
    mem.write32(state.r[3], state.r[14]);
    state.r[2] = 120;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[2]));
    state.r[2] = mem.read32(0x060275D8u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 13;
    state.pr = 0x0602757Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602757C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 36);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write32(state.r[15] + 36, state.r[3]);
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060275B8u))));
    const bool branch_taken = !state.get_t();
    state.r[14] += state.r[2];
    state.pc = branch_taken ? 0x0602758Eu : 0x0602758Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602758A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0602732Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602758E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.r[2] = mem.read32(state.r[13] + 56);
    state.r[3] = mem.read32(state.r[0] + state.r[13]);
    state.r[2] += state.r[3];
    state.r[0] = 68;
    mem.write32(state.r[13] + 56, state.r[2]);
    state.r[3] = mem.read32(state.r[0] + state.r[13]);
    state.r[1] = mem.read32(state.r[13] + 60);
    state.r[1] += state.r[3];
    mem.write32(state.r[13] + 60, state.r[1]);
    state.pc = 0x060275A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060275A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (44));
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
void bb_0th2_06028670(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x060286F4u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (16));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[0]));
    state.pc = (!state.get_t()) ? 0x06028684u : 0x0602867Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0602867E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060286F8u);
    mem.write32(state.r[4] + 52, state.r[3]);
    state.pc = 0x06028694u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028684(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.r[3] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (16));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[0]));
    state.pc = state.get_t() ? 0x06028694u : 0x06028690u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028690(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060286FCu);
    mem.write32(state.r[4] + 52, state.r[3]);
    state.pc = 0x06028694u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028694(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028C02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[14] = state.r[4];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06028C58u))));
    state.r[12] = mem.read32(0x06028C70u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 6);
    const bool branch_taken = !state.get_t();
    state.r[13] += state.r[14];
    state.pc = branch_taken ? 0x06028C78u : 0x06028C1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028C1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 5))));
    state.set_t((state.r[0] & 0x1u) == 0);
    state.pc = state.get_t() ? 0x06028C78u : 0x06028C20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028C20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 7;
    state.r[0] = 76;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[3]));
    state.r[2] = 40;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (52));
    state.r[3] = 0;
    mem.write16(state.r[0] + state.r[14], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 92;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    mem.write16(state.r[13] + 18, static_cast<uint16_t>(state.r[0]));
    state.r[0] = 92;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 20))));
    state.r[6] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 16))));
    state.r[5] = state.r[0];
    state.r[3] = mem.read32(0x06028C74u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x06028C46u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028C46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.r[2] = mem.read32(state.r[0] + state.r[14]);
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    mem.write32(state.r[0] + state.r[14], state.r[2]);
    state.r[0] = 68;
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    mem.write32(state.r[0] + state.r[14], state.r[3]);
    state.pc = 0x06028CF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028C78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 7);
    state.pc = (!state.get_t()) ? 0x06028CD0u : 0x06028C80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06028C80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06028D74u);
    state.r[5] = 1;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x06028C88u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s33(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0601B054u: bb_0th2_0601B054(cpu, mem); return 1u;
        case 0x0601B056u: bb_0th2_0601B056(cpu, mem); return 2u;
        case 0x0601B05Au: bb_0th2_0601B05A(cpu, mem); return 1u;
        case 0x0601B05Cu: bb_0th2_0601B05C(cpu, mem); return 1u;
        case 0x0601B05Eu: bb_0th2_0601B05E(cpu, mem); return 1u;
        case 0x0601B060u: bb_0th2_0601B060(cpu, mem); return 1u;
        case 0x0601B062u: bb_0th2_0601B062(cpu, mem); return 1u;
        case 0x0601B064u: bb_0th2_0601B064(cpu, mem); return 2u;
        case 0x0601B068u: bb_0th2_0601B068(cpu, mem); return 1u;
        case 0x0601B06Au: bb_0th2_0601B06A(cpu, mem); return 1u;
        case 0x0601B06Cu: bb_0th2_0601B06C(cpu, mem); return 1u;
        case 0x0601B06Eu: bb_0th2_0601B06E(cpu, mem); return 1u;
        case 0x0601B070u: bb_0th2_0601B070(cpu, mem); return 1u;
        case 0x0601B072u: bb_0th2_0601B072(cpu, mem); return 2u;
        case 0x0601B076u: bb_0th2_0601B076(cpu, mem); return 1u;
        case 0x0601B078u: bb_0th2_0601B078(cpu, mem); return 1u;
        case 0x0601B07Au: bb_0th2_0601B07A(cpu, mem); return 1u;
        case 0x0601B07Cu: bb_0th2_0601B07C(cpu, mem); return 2u;
        case 0x0601B080u: bb_0th2_0601B080(cpu, mem); return 1u;
        case 0x0601B082u: bb_0th2_0601B082(cpu, mem); return 1u;
        case 0x0601B084u: bb_0th2_0601B084(cpu, mem); return 1u;
        case 0x0601B086u: bb_0th2_0601B086(cpu, mem); return 2u;
        case 0x0601B08Au: bb_0th2_0601B08A(cpu, mem); return 1u;
        case 0x0601B08Cu: bb_0th2_0601B08C(cpu, mem); return 1u;
        case 0x0601B08Eu: bb_0th2_0601B08E(cpu, mem); return 1u;
        case 0x0601B090u: bb_0th2_0601B090(cpu, mem); return 1u;
        case 0x0601B092u: bb_0th2_0601B092(cpu, mem); return 1u;
        case 0x0601B094u: bb_0th2_0601B094(cpu, mem); return 1u;
        case 0x0601B096u: bb_0th2_0601B096(cpu, mem); return 1u;
        case 0x0601B098u: bb_0th2_0601B098(cpu, mem); return 1u;
        case 0x0601B09Au: bb_0th2_0601B09A(cpu, mem); return 1u;
        case 0x0601B09Cu: bb_0th2_0601B09C(cpu, mem); return 1u;
        case 0x0601B09Eu: bb_0th2_0601B09E(cpu, mem); return 1u;
        case 0x0601B0A0u: bb_0th2_0601B0A0(cpu, mem); return 1u;
        case 0x0601B0A2u: bb_0th2_0601B0A2(cpu, mem); return 1u;
        case 0x0601B0A4u: bb_0th2_0601B0A4(cpu, mem); return 1u;
        case 0x0601B0A6u: bb_0th2_0601B0A6(cpu, mem); return 1u;
        case 0x0601B0A8u: bb_0th2_0601B0A8(cpu, mem); return 1u;
        case 0x0601B0AAu: bb_0th2_0601B0AA(cpu, mem); return 1u;
        case 0x0601B0ACu: bb_0th2_0601B0AC(cpu, mem); return 1u;
        case 0x0601B0AEu: bb_0th2_0601B0AE(cpu, mem); return 1u;
        case 0x0601B0B0u: bb_0th2_0601B0B0(cpu, mem); return 1u;
        case 0x0601B0B2u: bb_0th2_0601B0B2(cpu, mem); return 1u;
        case 0x0601B0B4u: bb_0th2_0601B0B4(cpu, mem); return 1u;
        case 0x0601B0B6u: bb_0th2_0601B0B6(cpu, mem); return 1u;
        case 0x0601B0B8u: bb_0th2_0601B0B8(cpu, mem); return 1u;
        case 0x0601B0BAu: bb_0th2_0601B0BA(cpu, mem); return 1u;
        case 0x0601B0BCu: bb_0th2_0601B0BC(cpu, mem); return 1u;
        case 0x0601B0BEu: bb_0th2_0601B0BE(cpu, mem); return 1u;
        case 0x0601B0C0u: bb_0th2_0601B0C0(cpu, mem); return 1u;
        case 0x0601B0C2u: bb_0th2_0601B0C2(cpu, mem); return 1u;
        case 0x0601B0C4u: bb_0th2_0601B0C4(cpu, mem); return 1u;
        case 0x0601B0C6u: bb_0th2_0601B0C6(cpu, mem); return 1u;
        case 0x0601B0C8u: bb_0th2_0601B0C8(cpu, mem); return 1u;
        case 0x0601B0CAu: bb_0th2_0601B0CA(cpu, mem); return 1u;
        case 0x0601B0CCu: bb_0th2_0601B0CC(cpu, mem); return 1u;
        case 0x0601B0CEu: bb_0th2_0601B0CE(cpu, mem); return 2u;
        case 0x0601B0D0u: bb_0th2_0601B0D0(cpu, mem); return 1u;
        case 0x0601B0E8u: bb_0th2_0601B0E8(cpu, mem); return 1u;
        case 0x0601B0EAu: bb_0th2_0601B0EA(cpu, mem); return 1u;
        case 0x0601B0ECu: bb_0th2_0601B0EC(cpu, mem); return 1u;
        case 0x0601B0EEu: bb_0th2_0601B0EE(cpu, mem); return 2u;
        case 0x0601B0F0u: bb_0th2_0601B0F0(cpu, mem); return 1u;
        case 0x0601B0F2u: bb_0th2_0601B0F2(cpu, mem); return 1u;
        case 0x0601B0F4u: bb_0th2_0601B0F4(cpu, mem); return 1u;
        case 0x0601B0F6u: bb_0th2_0601B0F6(cpu, mem); return 1u;
        case 0x0601B0F8u: bb_0th2_0601B0F8(cpu, mem); return 1u;
        case 0x0601B0FAu: bb_0th2_0601B0FA(cpu, mem); return 1u;
        case 0x0601B0FCu: bb_0th2_0601B0FC(cpu, mem); return 1u;
        case 0x0601B0FEu: bb_0th2_0601B0FE(cpu, mem); return 1u;
        case 0x0601B100u: bb_0th2_0601B100(cpu, mem); return 1u;
        case 0x0601B102u: bb_0th2_0601B102(cpu, mem); return 1u;
        case 0x0601B104u: bb_0th2_0601B104(cpu, mem); return 1u;
        case 0x0601B106u: bb_0th2_0601B106(cpu, mem); return 1u;
        case 0x0601B108u: bb_0th2_0601B108(cpu, mem); return 1u;
        case 0x0601B10Au: bb_0th2_0601B10A(cpu, mem); return 1u;
        case 0x0601B10Cu: bb_0th2_0601B10C(cpu, mem); return 1u;
        case 0x0601B10Eu: bb_0th2_0601B10E(cpu, mem); return 2u;
        case 0x0601B110u: bb_0th2_0601B110(cpu, mem); return 1u;
        case 0x0601B112u: bb_0th2_0601B112(cpu, mem); return 9u;
        case 0x0601B124u: bb_0th2_0601B124(cpu, mem); return 9u;
        case 0x0601B136u: bb_0th2_0601B136(cpu, mem); return 8u;
        case 0x0601B146u: bb_0th2_0601B146(cpu, mem); return 7u;
        case 0x0601B154u: bb_0th2_0601B154(cpu, mem); return 9u;
        case 0x0601B166u: bb_0th2_0601B166(cpu, mem); return 8u;
        case 0x0601B176u: bb_0th2_0601B176(cpu, mem); return 11u;
        case 0x0601D5AAu: bb_0th2_0601D5AA(cpu, mem); return 3u;
        case 0x0601D5B0u: bb_0th2_0601D5B0(cpu, mem); return 3u;
        case 0x0601D5D2u: bb_0th2_0601D5D2(cpu, mem); return 3u;
        case 0x0601D752u: bb_0th2_0601D752(cpu, mem); return 1u;
        case 0x0601D754u: bb_0th2_0601D754(cpu, mem); return 2u;
        case 0x0601D756u: bb_0th2_0601D756(cpu, mem); return 1u;
        case 0x0601D758u: bb_0th2_0601D758(cpu, mem); return 1u;
        case 0x0601D75Au: bb_0th2_0601D75A(cpu, mem); return 1u;
        case 0x0601D75Cu: bb_0th2_0601D75C(cpu, mem); return 1u;
        case 0x0601D75Eu: bb_0th2_0601D75E(cpu, mem); return 2u;
        case 0x0601D760u: bb_0th2_0601D760(cpu, mem); return 1u;
        case 0x0601D762u: bb_0th2_0601D762(cpu, mem); return 23u;
        case 0x0601D790u: bb_0th2_0601D790(cpu, mem); return 6u;
        case 0x0601D79Cu: bb_0th2_0601D79C(cpu, mem); return 6u;
        case 0x0601D7A8u: bb_0th2_0601D7A8(cpu, mem); return 3u;
        case 0x0601D7AEu: bb_0th2_0601D7AE(cpu, mem); return 2u;
        case 0x0601D7B2u: bb_0th2_0601D7B2(cpu, mem); return 4u;
        case 0x0601D7BAu: bb_0th2_0601D7BA(cpu, mem); return 22u;
        case 0x0601D7E6u: bb_0th2_0601D7E6(cpu, mem); return 8u;
        case 0x0601D7F6u: bb_0th2_0601D7F6(cpu, mem); return 21u;
        case 0x0601EF3Cu: bb_0th2_0601EF3C(cpu, mem); return 3u;
        case 0x0601EF42u: bb_0th2_0601EF42(cpu, mem); return 2u;
        case 0x0601EF46u: bb_0th2_0601EF46(cpu, mem); return 2u;
        case 0x0601EF4Au: bb_0th2_0601EF4A(cpu, mem); return 2u;
        case 0x0601EF4Eu: bb_0th2_0601EF4E(cpu, mem); return 3u;
        case 0x0601EF54u: bb_0th2_0601EF54(cpu, mem); return 2u;
        case 0x0601F564u: bb_0th2_0601F564(cpu, mem); return 8u;
        case 0x0601F574u: bb_0th2_0601F574(cpu, mem); return 19u;
        case 0x0601FAACu: bb_0th2_0601FAAC(cpu, mem); return 4u;
        case 0x0601FAB4u: bb_0th2_0601FAB4(cpu, mem); return 5u;
        case 0x0601FABEu: bb_0th2_0601FABE(cpu, mem); return 2u;
        case 0x0601FAC2u: bb_0th2_0601FAC2(cpu, mem); return 2u;
        case 0x06022B56u: bb_0th2_06022B56(cpu, mem); return 10u;
        case 0x06022B6Au: bb_0th2_06022B6A(cpu, mem); return 11u;
        case 0x06022BACu: bb_0th2_06022BAC(cpu, mem); return 6u;
        case 0x06022BB8u: bb_0th2_06022BB8(cpu, mem); return 123u;
        case 0x06022CAEu: bb_0th2_06022CAE(cpu, mem); return 32u;
        case 0x06022CEEu: bb_0th2_06022CEE(cpu, mem); return 3u;
        case 0x06022CF4u: bb_0th2_06022CF4(cpu, mem); return 2u;
        case 0x06022CF8u: bb_0th2_06022CF8(cpu, mem); return 19u;
        case 0x06022D84u: bb_0th2_06022D84(cpu, mem); return 18u;
        case 0x06022DA8u: bb_0th2_06022DA8(cpu, mem); return 3u;
        case 0x06022DAEu: bb_0th2_06022DAE(cpu, mem); return 5u;
        case 0x06022DB8u: bb_0th2_06022DB8(cpu, mem); return 9u;
        case 0x06022DCAu: bb_0th2_06022DCA(cpu, mem); return 3u;
        case 0x06022DD0u: bb_0th2_06022DD0(cpu, mem); return 6u;
        case 0x06022DDCu: bb_0th2_06022DDC(cpu, mem); return 26u;
        case 0x060231CEu: bb_0th2_060231CE(cpu, mem); return 12u;
        case 0x060231E6u: bb_0th2_060231E6(cpu, mem); return 10u;
        case 0x060231FAu: bb_0th2_060231FA(cpu, mem); return 3u;
        case 0x06023200u: bb_0th2_06023200(cpu, mem); return 4u;
        case 0x06023208u: bb_0th2_06023208(cpu, mem); return 4u;
        case 0x06023210u: bb_0th2_06023210(cpu, mem); return 3u;
        case 0x06023216u: bb_0th2_06023216(cpu, mem); return 3u;
        case 0x0602321Cu: bb_0th2_0602321C(cpu, mem); return 11u;
        case 0x06023232u: bb_0th2_06023232(cpu, mem); return 10u;
        case 0x06023246u: bb_0th2_06023246(cpu, mem); return 4u;
        case 0x0602324Eu: bb_0th2_0602324E(cpu, mem); return 10u;
        case 0x06023262u: bb_0th2_06023262(cpu, mem); return 5u;
        case 0x060237FCu: bb_0th2_060237FC(cpu, mem); return 8u;
        case 0x0602380Cu: bb_0th2_0602380C(cpu, mem); return 5u;
        case 0x06023816u: bb_0th2_06023816(cpu, mem); return 4u;
        case 0x0602381Eu: bb_0th2_0602381E(cpu, mem); return 20u;
        case 0x0602436Cu: bb_0th2_0602436C(cpu, mem); return 21u;
        case 0x06024396u: bb_0th2_06024396(cpu, mem); return 2u;
        case 0x0602439Au: bb_0th2_0602439A(cpu, mem); return 4u;
        case 0x060243A2u: bb_0th2_060243A2(cpu, mem); return 4u;
        case 0x060243AAu: bb_0th2_060243AA(cpu, mem); return 4u;
        case 0x060243B2u: bb_0th2_060243B2(cpu, mem); return 5u;
        case 0x060243BCu: bb_0th2_060243BC(cpu, mem); return 2u;
        case 0x060243D4u: bb_0th2_060243D4(cpu, mem); return 17u;
        case 0x060243F6u: bb_0th2_060243F6(cpu, mem); return 18u;
        case 0x0602441Au: bb_0th2_0602441A(cpu, mem); return 6u;
        case 0x06024426u: bb_0th2_06024426(cpu, mem); return 18u;
        case 0x0602444Au: bb_0th2_0602444A(cpu, mem); return 17u;
        case 0x0602446Cu: bb_0th2_0602446C(cpu, mem); return 17u;
        case 0x0602448Eu: bb_0th2_0602448E(cpu, mem); return 16u;
        case 0x060244AEu: bb_0th2_060244AE(cpu, mem); return 1u;
        case 0x060244B0u: bb_0th2_060244B0(cpu, mem); return 9u;
        case 0x06024F96u: bb_0th2_06024F96(cpu, mem); return 22u;
        case 0x06024FC2u: bb_0th2_06024FC2(cpu, mem); return 7u;
        case 0x06024FD0u: bb_0th2_06024FD0(cpu, mem); return 3u;
        case 0x06024FD6u: bb_0th2_06024FD6(cpu, mem); return 5u;
        case 0x0602500Cu: bb_0th2_0602500C(cpu, mem); return 4u;
        case 0x06025014u: bb_0th2_06025014(cpu, mem); return 3u;
        case 0x0602501Au: bb_0th2_0602501A(cpu, mem); return 2u;
        case 0x0602501Eu: bb_0th2_0602501E(cpu, mem); return 3u;
        case 0x06025024u: bb_0th2_06025024(cpu, mem); return 1u;
        case 0x06025026u: bb_0th2_06025026(cpu, mem); return 7u;
        case 0x06025034u: bb_0th2_06025034(cpu, mem); return 11u;
        case 0x06025138u: bb_0th2_06025138(cpu, mem); return 5u;
        case 0x06025142u: bb_0th2_06025142(cpu, mem); return 3u;
        case 0x06025148u: bb_0th2_06025148(cpu, mem); return 3u;
        case 0x0602514Eu: bb_0th2_0602514E(cpu, mem); return 4u;
        case 0x06025156u: bb_0th2_06025156(cpu, mem); return 7u;
        case 0x06025164u: bb_0th2_06025164(cpu, mem); return 4u;
        case 0x0602516Cu: bb_0th2_0602516C(cpu, mem); return 6u;
        case 0x06025178u: bb_0th2_06025178(cpu, mem); return 5u;
        case 0x06025182u: bb_0th2_06025182(cpu, mem); return 2u;
        case 0x06025186u: bb_0th2_06025186(cpu, mem); return 6u;
        case 0x06025192u: bb_0th2_06025192(cpu, mem); return 2u;
        case 0x06025196u: bb_0th2_06025196(cpu, mem); return 8u;
        case 0x060251A6u: bb_0th2_060251A6(cpu, mem); return 3u;
        case 0x060251ACu: bb_0th2_060251AC(cpu, mem); return 3u;
        case 0x060251B2u: bb_0th2_060251B2(cpu, mem); return 5u;
        case 0x060251BCu: bb_0th2_060251BC(cpu, mem); return 3u;
        case 0x060251C2u: bb_0th2_060251C2(cpu, mem); return 2u;
        case 0x060251C6u: bb_0th2_060251C6(cpu, mem); return 13u;
        case 0x060251E0u: bb_0th2_060251E0(cpu, mem); return 2u;
        case 0x060251E4u: bb_0th2_060251E4(cpu, mem); return 4u;
        case 0x060251ECu: bb_0th2_060251EC(cpu, mem); return 2u;
        case 0x060251F0u: bb_0th2_060251F0(cpu, mem); return 4u;
        case 0x060251F8u: bb_0th2_060251F8(cpu, mem); return 4u;
        case 0x06025200u: bb_0th2_06025200(cpu, mem); return 9u;
        case 0x06025220u: bb_0th2_06025220(cpu, mem); return 10u;
        case 0x06025234u: bb_0th2_06025234(cpu, mem); return 6u;
        case 0x06025240u: bb_0th2_06025240(cpu, mem); return 12u;
        case 0x06025258u: bb_0th2_06025258(cpu, mem); return 6u;
        case 0x06025264u: bb_0th2_06025264(cpu, mem); return 3u;
        case 0x0602526Au: bb_0th2_0602526A(cpu, mem); return 2u;
        case 0x0602526Eu: bb_0th2_0602526E(cpu, mem); return 18u;
        case 0x06025292u: bb_0th2_06025292(cpu, mem); return 41u;
        case 0x06025B30u: bb_0th2_06025B30(cpu, mem); return 5u;
        case 0x06025B3Au: bb_0th2_06025B3A(cpu, mem); return 4u;
        case 0x06025B42u: bb_0th2_06025B42(cpu, mem); return 1u;
        case 0x06025B44u: bb_0th2_06025B44(cpu, mem); return 6u;
        case 0x06025B50u: bb_0th2_06025B50(cpu, mem); return 1u;
        case 0x06025B52u: bb_0th2_06025B52(cpu, mem); return 6u;
        case 0x06025B5Eu: bb_0th2_06025B5E(cpu, mem); return 1u;
        case 0x06025B60u: bb_0th2_06025B60(cpu, mem); return 6u;
        case 0x06025B6Cu: bb_0th2_06025B6C(cpu, mem); return 1u;
        case 0x06025B6Eu: bb_0th2_06025B6E(cpu, mem); return 2u;
        case 0x06025B72u: bb_0th2_06025B72(cpu, mem); return 2u;
        case 0x06025B76u: bb_0th2_06025B76(cpu, mem); return 2u;
        case 0x06025B7Au: bb_0th2_06025B7A(cpu, mem); return 4u;
        case 0x06025B82u: bb_0th2_06025B82(cpu, mem); return 1u;
        case 0x06025B84u: bb_0th2_06025B84(cpu, mem); return 4u;
        case 0x06025B8Cu: bb_0th2_06025B8C(cpu, mem); return 2u;
        case 0x06025B90u: bb_0th2_06025B90(cpu, mem); return 4u;
        case 0x06025B98u: bb_0th2_06025B98(cpu, mem); return 2u;
        case 0x0602726Cu: bb_0th2_0602726C(cpu, mem); return 19u;
        case 0x06027292u: bb_0th2_06027292(cpu, mem); return 6u;
        case 0x0602729Eu: bb_0th2_0602729E(cpu, mem); return 2u;
        case 0x060272A2u: bb_0th2_060272A2(cpu, mem); return 19u;
        case 0x060272C8u: bb_0th2_060272C8(cpu, mem); return 4u;
        case 0x060272D0u: bb_0th2_060272D0(cpu, mem); return 9u;
        case 0x060272E6u: bb_0th2_060272E6(cpu, mem); return 35u;
        case 0x0602732Cu: bb_0th2_0602732C(cpu, mem); return 3u;
        case 0x06027332u: bb_0th2_06027332(cpu, mem); return 2u;
        case 0x06027336u: bb_0th2_06027336(cpu, mem); return 3u;
        case 0x0602733Cu: bb_0th2_0602733C(cpu, mem); return 2u;
        case 0x06027340u: bb_0th2_06027340(cpu, mem); return 3u;
        case 0x06027346u: bb_0th2_06027346(cpu, mem); return 2u;
        case 0x0602734Au: bb_0th2_0602734A(cpu, mem); return 4u;
        case 0x06027352u: bb_0th2_06027352(cpu, mem); return 2u;
        case 0x06027356u: bb_0th2_06027356(cpu, mem); return 10u;
        case 0x0602736Au: bb_0th2_0602736A(cpu, mem); return 2u;
        case 0x0602736Eu: bb_0th2_0602736E(cpu, mem); return 9u;
        case 0x06027380u: bb_0th2_06027380(cpu, mem); return 2u;
        case 0x06027384u: bb_0th2_06027384(cpu, mem); return 9u;
        case 0x06027396u: bb_0th2_06027396(cpu, mem); return 2u;
        case 0x0602739Au: bb_0th2_0602739A(cpu, mem); return 9u;
        case 0x060273ACu: bb_0th2_060273AC(cpu, mem); return 2u;
        case 0x060273B0u: bb_0th2_060273B0(cpu, mem); return 9u;
        case 0x060273C2u: bb_0th2_060273C2(cpu, mem); return 2u;
        case 0x060273C6u: bb_0th2_060273C6(cpu, mem); return 10u;
        case 0x060273DAu: bb_0th2_060273DA(cpu, mem); return 2u;
        case 0x060273DEu: bb_0th2_060273DE(cpu, mem); return 7u;
        case 0x060273ECu: bb_0th2_060273EC(cpu, mem); return 4u;
        case 0x060273F4u: bb_0th2_060273F4(cpu, mem); return 5u;
        case 0x060273FEu: bb_0th2_060273FE(cpu, mem); return 7u;
        case 0x0602740Cu: bb_0th2_0602740C(cpu, mem); return 4u;
        case 0x06027414u: bb_0th2_06027414(cpu, mem); return 5u;
        case 0x0602741Eu: bb_0th2_0602741E(cpu, mem); return 7u;
        case 0x0602742Cu: bb_0th2_0602742C(cpu, mem); return 4u;
        case 0x06027434u: bb_0th2_06027434(cpu, mem); return 5u;
        case 0x0602743Eu: bb_0th2_0602743E(cpu, mem); return 8u;
        case 0x0602744Eu: bb_0th2_0602744E(cpu, mem); return 4u;
        case 0x06027456u: bb_0th2_06027456(cpu, mem); return 5u;
        case 0x06027460u: bb_0th2_06027460(cpu, mem); return 8u;
        case 0x06027470u: bb_0th2_06027470(cpu, mem); return 4u;
        case 0x06027478u: bb_0th2_06027478(cpu, mem); return 5u;
        case 0x06027482u: bb_0th2_06027482(cpu, mem); return 8u;
        case 0x06027492u: bb_0th2_06027492(cpu, mem); return 4u;
        case 0x060274A4u: bb_0th2_060274A4(cpu, mem); return 5u;
        case 0x060274AEu: bb_0th2_060274AE(cpu, mem); return 33u;
        case 0x060274F0u: bb_0th2_060274F0(cpu, mem); return 11u;
        case 0x06027506u: bb_0th2_06027506(cpu, mem); return 20u;
        case 0x0602752Eu: bb_0th2_0602752E(cpu, mem); return 2u;
        case 0x06027532u: bb_0th2_06027532(cpu, mem); return 2u;
        case 0x06027536u: bb_0th2_06027536(cpu, mem); return 2u;
        case 0x0602753Au: bb_0th2_0602753A(cpu, mem); return 2u;
        case 0x0602753Eu: bb_0th2_0602753E(cpu, mem); return 4u;
        case 0x06027546u: bb_0th2_06027546(cpu, mem); return 3u;
        case 0x0602754Cu: bb_0th2_0602754C(cpu, mem); return 3u;
        case 0x06027552u: bb_0th2_06027552(cpu, mem); return 3u;
        case 0x06027558u: bb_0th2_06027558(cpu, mem); return 3u;
        case 0x0602755Eu: bb_0th2_0602755E(cpu, mem); return 2u;
        case 0x06027562u: bb_0th2_06027562(cpu, mem); return 13u;
        case 0x0602757Cu: bb_0th2_0602757C(cpu, mem); return 7u;
        case 0x0602758Au: bb_0th2_0602758A(cpu, mem); return 2u;
        case 0x0602758Eu: bb_0th2_0602758E(cpu, mem); return 10u;
        case 0x060275A2u: bb_0th2_060275A2(cpu, mem); return 10u;
        case 0x06028670u: bb_0th2_06028670(cpu, mem); return 7u;
        case 0x0602867Eu: bb_0th2_0602867E(cpu, mem); return 3u;
        case 0x06028684u: bb_0th2_06028684(cpu, mem); return 6u;
        case 0x06028690u: bb_0th2_06028690(cpu, mem); return 2u;
        case 0x06028694u: bb_0th2_06028694(cpu, mem); return 2u;
        case 0x06028C02u: bb_0th2_06028C02(cpu, mem); return 12u;
        case 0x06028C1Au: bb_0th2_06028C1A(cpu, mem); return 3u;
        case 0x06028C20u: bb_0th2_06028C20(cpu, mem); return 19u;
        case 0x06028C46u: bb_0th2_06028C46(cpu, mem); return 9u;
        case 0x06028C78u: bb_0th2_06028C78(cpu, mem); return 4u;
        case 0x06028C80u: bb_0th2_06028C80(cpu, mem); return 4u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
