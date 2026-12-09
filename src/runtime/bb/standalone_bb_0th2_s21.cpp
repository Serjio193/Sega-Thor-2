// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0600D3FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[0]));
    state.pc = 0x0600D400u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D400(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600D442u : 0x0600D402u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D402(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 36;
    state.pc = 0x0600D404u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D404(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.pc = 0x0600D406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D406(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600D40Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D408(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[12]))));
    mem.write8(state.r[0] + state.r[1], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x0600D40Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D40E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[5];
    state.pc = 0x0600D410u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D410(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600D412u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D412(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 42;
    state.pc = 0x0600D414u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D414(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x0600D416u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D416(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[4];
    state.pc = 0x0600D418u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D418(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600D41Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D41A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600D41Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D41C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D442u : 0x0600D41Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D41E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 42;
    state.pc = 0x0600D420u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D420(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600D4B0u))));
    state.pc = 0x0600D422u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D422(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[4];
    state.pc = 0x0600D424u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D424(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[4], state.r[5]);
    state.pc = 0x0600D426u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D426(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x0600D428u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D428(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    state.pc = 0x0600D42Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D42A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5] + 24))));
    state.pc = 0x0600D42Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D42C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[3];
    state.pc = 0x0600D42Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D42E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600D430u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D430(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 42;
    state.pc = 0x0600D432u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D432(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    state.pc = 0x0600D434u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D434(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.pc = 0x0600D436u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D436(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[0]));
    state.pc = 0x0600D438u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D438(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600D442u : 0x0600D43Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D43A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 42;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 24))));
    state.r[1] += state.r[4];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600D442u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D442(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] -= 1;
    state.set_t(state.r[7] == 0);
    state.pc = 0x0600D444u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D444(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600D4B2u))));
    state.pc = 0x0600D446u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D446(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[5] += state.r[3];
    state.pc = branch_taken ? 0x0600D44Eu : 0x0600D44Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D448(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x0600D44Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D44A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600D1D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D44C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600D44Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D44E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600D450u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D450(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600D452u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D452(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600D454u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D454(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600D456u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D456(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600D458(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600D45Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E158(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0600E15Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E15A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0600E15Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E15C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600E234u);
    state.pc = 0x0600E15Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E15E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0600E160u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E160(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600E238u);
    state.pc = 0x0600E162u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E162(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0600E164u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E164(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0600E166u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E166(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] &= state.r[3];
    state.pc = 0x0600E168u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E168(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x0600E16Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E16A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x0600E16Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E16C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x0600E16Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E16E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.pc = 0x0600E170u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E170(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.pc = 0x0600E172u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E172(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] & 1);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) >> 1);
    state.pc = 0x0600E174u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E174(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x0600E176u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E176(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[5];
    state.pc = 0x0600E178u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E178(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[6]);
    state.pc = 0x0600E17Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E17A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600E22Au))));
    state.pc = 0x0600E17Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E17C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[14], state.r[2]);
    state.pc = 0x0600E17Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E17E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.pc = 0x0600E180u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E180(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600E22Cu))));
    state.pc = 0x0600E182u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E182(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600E184u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E184(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[7] = 0;
    state.pc = branch_taken ? 0x0600E19Cu : 0x0600E188u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E186(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 0;
    state.pc = 0x0600E188u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E188(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600E22Au))));
    state.pc = 0x0600E18Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E18A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.pr = 0x0600E18Eu;
    state.pc = 0x0600E1F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E18C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x0600E18Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E18E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.pc = 0x0600E190u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E190(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600E192u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E192(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 16;
    state.pc = 0x0600E194u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E194(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[14] + 24);
    state.pc = 0x0600E196u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E196(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[4];
    state.pc = 0x0600E198u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E198(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E19A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600E19Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E19C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600E23Cu);
    state.pc = 0x0600E19Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E19E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600E22Au))));
    state.pc = 0x0600E1A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600E240u);
    state.pc = 0x0600E1A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x0600E1A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] &= state.r[3];
    state.pc = 0x0600E1A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[5] >= state.r[2]);
    state.pc = 0x0600E1A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600E1AEu : 0x0600E1AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600E244u);
    state.pc = 0x0600E1ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] |= state.r[0];
    state.pc = 0x0600E1AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.pc = 0x0600E1B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x0600E24Cu);
    state.pc = 0x0600E1B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x0600E1B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x0600E1B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x0600E1B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x0600E1BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0600E1BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600E248u);
    state.pc = 0x0600E1BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x0600E1C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[0] + state.r[4]);
    state.pc = 0x0600E1C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] & 1);
    state.r[4] >>= 1;
    state.pc = 0x0600E1D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] & 1);
    state.r[4] >>= 1;
    state.pc = 0x0600E1C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[5];
    state.pc = 0x0600E1C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[4]) == 0);
    state.pc = 0x0600E1CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600E1D4u : 0x0600E1CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[4] & 1);
    state.r[4] >>= 1;
    state.pc = 0x0600E1CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] += state.r[6];
    state.pc = 0x0600E1D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x0600E1D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600E1C6u : 0x0600E1D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600E23Cu);
    state.pc = 0x0600E1D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 24);
    state.pc = 0x0600E1D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] &= state.r[3];
    state.pc = 0x0600E1DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] += state.r[2];
    state.pc = 0x0600E1DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[7];
    state.pc = 0x0600E1DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600E1E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E1E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    mem.write32(state.r[15], state.r[4]);
    // nop
    state.pr = 0x0600E1EEu;
    state.pc = 0x0600E02Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E380(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.pc = 0x0600E384u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E382(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 0;
    state.pc = 0x0600E384u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E384(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0600E386u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E386(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    state.pc = 0x0600E388u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E388(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600E448u))));
    state.pc = 0x0600E38Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E38A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0600E38Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E38C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0600E38Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E38E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[4];
    state.pc = 0x0600E390u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E390(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x0600E392u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E392(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x0600E394u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E394(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x0600E396u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E396(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x0600E398u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E398(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0600E39Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E39A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] += state.r[0];
    state.pc = 0x0600E39Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E39C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 88;
    state.pc = 0x0600E39Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E39E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[15], state.r[6]);
    state.pc = 0x0600E3A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600E44Au))));
    state.pc = 0x0600E3A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[5])));
    state.pc = 0x0600E3A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[0] + state.r[13]);
    state.pc = 0x0600E3A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x0600E3A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[4]);
    state.pc = 0x0600E3AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 112;
    state.pc = 0x0600E3ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[4] + 4);
    state.pc = 0x0600E3AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x0600E3B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[4] + 8);
    state.pc = 0x0600E3B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[2];
    state.pc = 0x0600E3B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[6]);
    state.pc = 0x0600E3B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0600E3B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 116;
    state.pc = 0x0600E3BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[15], state.r[3]);
    state.pc = 0x0600E3BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 5))));
    state.pc = 0x0600E3BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x10u) == 0);
    state.pc = 0x0600E3C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600E3C6u : 0x0600E3C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = -1;
    state.pc = 0x0600EA60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x0600E3C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.pc = 0x0600E3CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = 0x0600E3CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600E3D6u : 0x0600E3CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 84;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(state.r[7]) + (1));
    state.pc = 0x0600E3E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x0600E3D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.pc = 0x0600E3DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 84;
    state.pc = 0x0600E3DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.pc = 0x0600E3DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] += state.r[3];
    state.pc = 0x0600E3E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600E44Cu);
    state.pc = 0x0600E3E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x0600E3E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[5]))));
    state.pc = 0x0600E3E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600E3E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600E3EEu : 0x0600E3EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = -1;
    state.pc = 0x0600EA60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x0600E3F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600E450u);
    state.pc = 0x0600E3F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[4];
    state.pc = 0x0600E3F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] += state.r[5];
    state.pc = 0x0600E3F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[7]))));
    state.pc = 0x0600E3F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[7]));
    state.pc = 0x0600E3FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0600E3FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600E402u : 0x0600E3FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E3FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = -1;
    state.pc = 0x0600EA60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E400(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = -1;
    state.pc = 0x0600E402u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E402(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[6];
    state.pc = 0x0600E404u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E404(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x0600E406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E406(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == -1);
    state.pc = 0x0600E408u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E408(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600E40Eu : 0x0600E40Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E40A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = -1;
    state.pc = 0x0600EA60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E40C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = -1;
    state.pc = 0x0600E40Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E40E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 84;
    state.pc = 0x0600E410u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E410(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x0600E412u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E412(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.pc = 0x0600E414u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E414(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600E416u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E416(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600E41Cu : 0x0600E418u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E418(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (4));
    state.pc = 0x0600E404u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E41A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (4));
    state.pc = 0x0600E41Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E41C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (2));
    state.pc = 0x0600E41Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E41E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 104;
    state.pc = 0x0600E420u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E420(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x0600E422u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E422(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[3];
    state.pc = 0x0600E424u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E424(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x0600E426u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E426(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x0600E428u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E428(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x0600E42Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E42A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x0600E42Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E42C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] += state.r[3];
    state.pc = 0x0600E42Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E42E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12]))));
    state.pc = 0x0600E430u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E430(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600E432u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E432(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 96;
    state.pc = 0x0600E434u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E434(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.pc = 0x0600E436u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E436(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x0600E438u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E438(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[7] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[7]));
    state.pc = branch_taken ? 0x0600E454u : 0x0600E43Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E43A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[7]));
    state.pc = 0x0600E43Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E43C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 96;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.r[0] = 60;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[2]));
    // nop
    state.pc = 0x0600E45Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E454(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12] + 8))));
    state.pc = 0x0600E456u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E456(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.pc = 0x0600E458u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E458(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (60));
    state.pc = 0x0600E45Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E45A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0600E45Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E45C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(0x0600E5E0u);
    state.pc = 0x0600E45Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E45E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = state.r[15];
    state.pc = 0x0600E460u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E460(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600E5D8u))));
    state.pc = 0x0600E462u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E462(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] += state.r[5];
    state.pc = 0x0600E464u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E464(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 20, state.r[7]);
    state.pc = 0x0600E466u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E466(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = 1;
    state.pc = 0x0600E468u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E468(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(state.r[10]) + (124));
    state.pc = 0x0600E46Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E46A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] += state.r[15];
    state.pc = 0x0600E46Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E46C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 20);
    state.pc = 0x0600E46Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E46E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 68;
    state.pc = 0x0600E470u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E470(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (2));
    state.pc = 0x0600E472u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E472(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 20, state.r[2]);
    state.pc = 0x0600E474u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E474(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-2));
    state.pc = 0x0600E476u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E476(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600E478u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E478(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600E5DAu))));
    state.pc = 0x0600E47Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E47A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600E47Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E47C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600E47Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E47E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600E484u : 0x0600E480u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E480(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600EA5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E482(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E484u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E484(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 20);
    state.pc = 0x0600E486u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E486(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.pc = 0x0600E488u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E488(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.pc = 0x0600E48Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E48A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 20, state.r[3]);
    state.pc = 0x0600E48Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E48C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-2));
    state.pc = 0x0600E48Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E48E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600E490u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E490(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600E492u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E492(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 80;
    state.pc = 0x0600E494u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E494(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 20);
    state.pc = 0x0600E496u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E496(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.pc = 0x0600E498u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E498(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 20, state.r[3]);
    state.pc = 0x0600E49Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E49A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-2));
    state.pc = 0x0600E49Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E49C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600E49Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E49E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600E4A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 20);
    state.pc = 0x0600E4A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x0600E4A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.pc = 0x0600E4A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 20, state.r[3]);
    state.pc = 0x0600E4A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-2));
    state.pc = 0x0600E4AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600E4ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600E4AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 72;
    state.pc = 0x0600E4B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 20);
    state.pc = 0x0600E4B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.pc = 0x0600E4B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 20, state.r[3]);
    state.pc = 0x0600E4B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-2));
    state.pc = 0x0600E4B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600E4BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.pc = 0x0600E4BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600E4BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 20);
    state.pc = 0x0600E4C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    state.pc = 0x0600E4C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 84;
    state.pc = 0x0600E4C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 20, state.r[3]);
    state.pc = 0x0600E4C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-2));
    state.pc = 0x0600E4C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600E4CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] >> 31) & 1);
    state.r[1] <<= 1;
    state.pc = 0x0600E4CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x0600E4CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x0600E4D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.pc = 0x0600E4D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = 0x0600E4D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600E4EAu : 0x0600E4D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.r[0] = 68;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.r[4] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[4]));
    state.r[3] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[3]));
    state.r[0] = 64;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 68;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x0600E4EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 88;
    state.pc = 0x0600E4ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600E5DCu))));
    state.pc = 0x0600E4EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.pc = 0x0600E4F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600E4F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600E510u : 0x0600E4F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 68;
    state.pc = 0x0600E4F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E4F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[9];
    state.r[5] = state.r[14];
    state.pr = 0x0600E4FCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    state.pc = 0x0600E4FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.pc = 0x0600E4FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E4FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (68));
    state.pc = 0x0600E500u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E500(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600E502u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E502(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.pc = 0x0600E504u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E504(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E506u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E506(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[9];
    state.r[5] = state.r[14];
    state.pr = 0x0600E50Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E508(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    state.pc = 0x0600E50Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E50A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.pc = 0x0600E50Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E50C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (64));
    state.pc = 0x0600E50Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E50E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600E510u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E510(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600E5DCu))));
    state.pc = 0x0600E512u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E512(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 90;
    state.pc = 0x0600E514u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E514(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.pc = 0x0600E516u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E516(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600E518u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E518(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600E552u : 0x0600E51Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E51A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 80;
    state.pc = 0x0600E51Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E51C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E51Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E51E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[9];
    state.r[5] = state.r[14];
    state.pr = 0x0600E522u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E520(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    state.pc = 0x0600E522u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E522(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.pc = 0x0600E524u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E524(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (80));
    state.pc = 0x0600E526u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E526(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600E528u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E528(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x0600E52Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E52A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E52Cu;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s21(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0600D3FEu: bb_0th2_0600D3FE(cpu, mem); return 1u;
        case 0x0600D400u: bb_0th2_0600D400(cpu, mem); return 1u;
        case 0x0600D402u: bb_0th2_0600D402(cpu, mem); return 1u;
        case 0x0600D404u: bb_0th2_0600D404(cpu, mem); return 1u;
        case 0x0600D406u: bb_0th2_0600D406(cpu, mem); return 2u;
        case 0x0600D408u: bb_0th2_0600D408(cpu, mem); return 3u;
        case 0x0600D40Eu: bb_0th2_0600D40E(cpu, mem); return 1u;
        case 0x0600D410u: bb_0th2_0600D410(cpu, mem); return 1u;
        case 0x0600D412u: bb_0th2_0600D412(cpu, mem); return 1u;
        case 0x0600D414u: bb_0th2_0600D414(cpu, mem); return 1u;
        case 0x0600D416u: bb_0th2_0600D416(cpu, mem); return 1u;
        case 0x0600D418u: bb_0th2_0600D418(cpu, mem); return 1u;
        case 0x0600D41Au: bb_0th2_0600D41A(cpu, mem); return 1u;
        case 0x0600D41Cu: bb_0th2_0600D41C(cpu, mem); return 1u;
        case 0x0600D41Eu: bb_0th2_0600D41E(cpu, mem); return 1u;
        case 0x0600D420u: bb_0th2_0600D420(cpu, mem); return 1u;
        case 0x0600D422u: bb_0th2_0600D422(cpu, mem); return 1u;
        case 0x0600D424u: bb_0th2_0600D424(cpu, mem); return 1u;
        case 0x0600D426u: bb_0th2_0600D426(cpu, mem); return 1u;
        case 0x0600D428u: bb_0th2_0600D428(cpu, mem); return 1u;
        case 0x0600D42Au: bb_0th2_0600D42A(cpu, mem); return 1u;
        case 0x0600D42Cu: bb_0th2_0600D42C(cpu, mem); return 1u;
        case 0x0600D42Eu: bb_0th2_0600D42E(cpu, mem); return 1u;
        case 0x0600D430u: bb_0th2_0600D430(cpu, mem); return 1u;
        case 0x0600D432u: bb_0th2_0600D432(cpu, mem); return 1u;
        case 0x0600D434u: bb_0th2_0600D434(cpu, mem); return 1u;
        case 0x0600D436u: bb_0th2_0600D436(cpu, mem); return 1u;
        case 0x0600D438u: bb_0th2_0600D438(cpu, mem); return 1u;
        case 0x0600D43Au: bb_0th2_0600D43A(cpu, mem); return 4u;
        case 0x0600D442u: bb_0th2_0600D442(cpu, mem); return 1u;
        case 0x0600D444u: bb_0th2_0600D444(cpu, mem); return 1u;
        case 0x0600D446u: bb_0th2_0600D446(cpu, mem); return 2u;
        case 0x0600D448u: bb_0th2_0600D448(cpu, mem); return 1u;
        case 0x0600D44Au: bb_0th2_0600D44A(cpu, mem); return 2u;
        case 0x0600D44Cu: bb_0th2_0600D44C(cpu, mem); return 1u;
        case 0x0600D44Eu: bb_0th2_0600D44E(cpu, mem); return 1u;
        case 0x0600D450u: bb_0th2_0600D450(cpu, mem); return 1u;
        case 0x0600D452u: bb_0th2_0600D452(cpu, mem); return 1u;
        case 0x0600D454u: bb_0th2_0600D454(cpu, mem); return 1u;
        case 0x0600D456u: bb_0th2_0600D456(cpu, mem); return 2u;
        case 0x0600D458u: bb_0th2_0600D458(cpu, mem); return 1u;
        case 0x0600E158u: bb_0th2_0600E158(cpu, mem); return 1u;
        case 0x0600E15Au: bb_0th2_0600E15A(cpu, mem); return 1u;
        case 0x0600E15Cu: bb_0th2_0600E15C(cpu, mem); return 1u;
        case 0x0600E15Eu: bb_0th2_0600E15E(cpu, mem); return 1u;
        case 0x0600E160u: bb_0th2_0600E160(cpu, mem); return 1u;
        case 0x0600E162u: bb_0th2_0600E162(cpu, mem); return 1u;
        case 0x0600E164u: bb_0th2_0600E164(cpu, mem); return 1u;
        case 0x0600E166u: bb_0th2_0600E166(cpu, mem); return 1u;
        case 0x0600E168u: bb_0th2_0600E168(cpu, mem); return 1u;
        case 0x0600E16Au: bb_0th2_0600E16A(cpu, mem); return 1u;
        case 0x0600E16Cu: bb_0th2_0600E16C(cpu, mem); return 1u;
        case 0x0600E16Eu: bb_0th2_0600E16E(cpu, mem); return 1u;
        case 0x0600E170u: bb_0th2_0600E170(cpu, mem); return 1u;
        case 0x0600E172u: bb_0th2_0600E172(cpu, mem); return 1u;
        case 0x0600E174u: bb_0th2_0600E174(cpu, mem); return 1u;
        case 0x0600E176u: bb_0th2_0600E176(cpu, mem); return 1u;
        case 0x0600E178u: bb_0th2_0600E178(cpu, mem); return 1u;
        case 0x0600E17Au: bb_0th2_0600E17A(cpu, mem); return 1u;
        case 0x0600E17Cu: bb_0th2_0600E17C(cpu, mem); return 1u;
        case 0x0600E17Eu: bb_0th2_0600E17E(cpu, mem); return 1u;
        case 0x0600E180u: bb_0th2_0600E180(cpu, mem); return 1u;
        case 0x0600E182u: bb_0th2_0600E182(cpu, mem); return 1u;
        case 0x0600E184u: bb_0th2_0600E184(cpu, mem); return 2u;
        case 0x0600E186u: bb_0th2_0600E186(cpu, mem); return 1u;
        case 0x0600E188u: bb_0th2_0600E188(cpu, mem); return 1u;
        case 0x0600E18Au: bb_0th2_0600E18A(cpu, mem); return 2u;
        case 0x0600E18Cu: bb_0th2_0600E18C(cpu, mem); return 1u;
        case 0x0600E18Eu: bb_0th2_0600E18E(cpu, mem); return 1u;
        case 0x0600E190u: bb_0th2_0600E190(cpu, mem); return 1u;
        case 0x0600E192u: bb_0th2_0600E192(cpu, mem); return 1u;
        case 0x0600E194u: bb_0th2_0600E194(cpu, mem); return 1u;
        case 0x0600E196u: bb_0th2_0600E196(cpu, mem); return 1u;
        case 0x0600E198u: bb_0th2_0600E198(cpu, mem); return 2u;
        case 0x0600E19Au: bb_0th2_0600E19A(cpu, mem); return 1u;
        case 0x0600E19Cu: bb_0th2_0600E19C(cpu, mem); return 1u;
        case 0x0600E19Eu: bb_0th2_0600E19E(cpu, mem); return 1u;
        case 0x0600E1A0u: bb_0th2_0600E1A0(cpu, mem); return 1u;
        case 0x0600E1A2u: bb_0th2_0600E1A2(cpu, mem); return 1u;
        case 0x0600E1A4u: bb_0th2_0600E1A4(cpu, mem); return 1u;
        case 0x0600E1A6u: bb_0th2_0600E1A6(cpu, mem); return 1u;
        case 0x0600E1A8u: bb_0th2_0600E1A8(cpu, mem); return 1u;
        case 0x0600E1AAu: bb_0th2_0600E1AA(cpu, mem); return 1u;
        case 0x0600E1ACu: bb_0th2_0600E1AC(cpu, mem); return 1u;
        case 0x0600E1AEu: bb_0th2_0600E1AE(cpu, mem); return 1u;
        case 0x0600E1B0u: bb_0th2_0600E1B0(cpu, mem); return 1u;
        case 0x0600E1B2u: bb_0th2_0600E1B2(cpu, mem); return 1u;
        case 0x0600E1B4u: bb_0th2_0600E1B4(cpu, mem); return 1u;
        case 0x0600E1B6u: bb_0th2_0600E1B6(cpu, mem); return 1u;
        case 0x0600E1B8u: bb_0th2_0600E1B8(cpu, mem); return 1u;
        case 0x0600E1BAu: bb_0th2_0600E1BA(cpu, mem); return 1u;
        case 0x0600E1BCu: bb_0th2_0600E1BC(cpu, mem); return 1u;
        case 0x0600E1BEu: bb_0th2_0600E1BE(cpu, mem); return 1u;
        case 0x0600E1C0u: bb_0th2_0600E1C0(cpu, mem); return 1u;
        case 0x0600E1C2u: bb_0th2_0600E1C2(cpu, mem); return 2u;
        case 0x0600E1C4u: bb_0th2_0600E1C4(cpu, mem); return 1u;
        case 0x0600E1C6u: bb_0th2_0600E1C6(cpu, mem); return 1u;
        case 0x0600E1C8u: bb_0th2_0600E1C8(cpu, mem); return 1u;
        case 0x0600E1CAu: bb_0th2_0600E1CA(cpu, mem); return 1u;
        case 0x0600E1CCu: bb_0th2_0600E1CC(cpu, mem); return 1u;
        case 0x0600E1CEu: bb_0th2_0600E1CE(cpu, mem); return 1u;
        case 0x0600E1D0u: bb_0th2_0600E1D0(cpu, mem); return 1u;
        case 0x0600E1D2u: bb_0th2_0600E1D2(cpu, mem); return 1u;
        case 0x0600E1D4u: bb_0th2_0600E1D4(cpu, mem); return 1u;
        case 0x0600E1D6u: bb_0th2_0600E1D6(cpu, mem); return 1u;
        case 0x0600E1D8u: bb_0th2_0600E1D8(cpu, mem); return 1u;
        case 0x0600E1DAu: bb_0th2_0600E1DA(cpu, mem); return 1u;
        case 0x0600E1DCu: bb_0th2_0600E1DC(cpu, mem); return 1u;
        case 0x0600E1DEu: bb_0th2_0600E1DE(cpu, mem); return 1u;
        case 0x0600E1E0u: bb_0th2_0600E1E0(cpu, mem); return 2u;
        case 0x0600E1E2u: bb_0th2_0600E1E2(cpu, mem); return 6u;
        case 0x0600E380u: bb_0th2_0600E380(cpu, mem); return 2u;
        case 0x0600E382u: bb_0th2_0600E382(cpu, mem); return 1u;
        case 0x0600E384u: bb_0th2_0600E384(cpu, mem); return 1u;
        case 0x0600E386u: bb_0th2_0600E386(cpu, mem); return 1u;
        case 0x0600E388u: bb_0th2_0600E388(cpu, mem); return 1u;
        case 0x0600E38Au: bb_0th2_0600E38A(cpu, mem); return 1u;
        case 0x0600E38Cu: bb_0th2_0600E38C(cpu, mem); return 1u;
        case 0x0600E38Eu: bb_0th2_0600E38E(cpu, mem); return 1u;
        case 0x0600E390u: bb_0th2_0600E390(cpu, mem); return 1u;
        case 0x0600E392u: bb_0th2_0600E392(cpu, mem); return 1u;
        case 0x0600E394u: bb_0th2_0600E394(cpu, mem); return 1u;
        case 0x0600E396u: bb_0th2_0600E396(cpu, mem); return 1u;
        case 0x0600E398u: bb_0th2_0600E398(cpu, mem); return 1u;
        case 0x0600E39Au: bb_0th2_0600E39A(cpu, mem); return 1u;
        case 0x0600E39Cu: bb_0th2_0600E39C(cpu, mem); return 1u;
        case 0x0600E39Eu: bb_0th2_0600E39E(cpu, mem); return 1u;
        case 0x0600E3A0u: bb_0th2_0600E3A0(cpu, mem); return 1u;
        case 0x0600E3A2u: bb_0th2_0600E3A2(cpu, mem); return 1u;
        case 0x0600E3A4u: bb_0th2_0600E3A4(cpu, mem); return 1u;
        case 0x0600E3A6u: bb_0th2_0600E3A6(cpu, mem); return 1u;
        case 0x0600E3A8u: bb_0th2_0600E3A8(cpu, mem); return 1u;
        case 0x0600E3AAu: bb_0th2_0600E3AA(cpu, mem); return 1u;
        case 0x0600E3ACu: bb_0th2_0600E3AC(cpu, mem); return 1u;
        case 0x0600E3AEu: bb_0th2_0600E3AE(cpu, mem); return 1u;
        case 0x0600E3B0u: bb_0th2_0600E3B0(cpu, mem); return 1u;
        case 0x0600E3B2u: bb_0th2_0600E3B2(cpu, mem); return 1u;
        case 0x0600E3B4u: bb_0th2_0600E3B4(cpu, mem); return 1u;
        case 0x0600E3B6u: bb_0th2_0600E3B6(cpu, mem); return 1u;
        case 0x0600E3B8u: bb_0th2_0600E3B8(cpu, mem); return 1u;
        case 0x0600E3BAu: bb_0th2_0600E3BA(cpu, mem); return 1u;
        case 0x0600E3BCu: bb_0th2_0600E3BC(cpu, mem); return 1u;
        case 0x0600E3BEu: bb_0th2_0600E3BE(cpu, mem); return 1u;
        case 0x0600E3C0u: bb_0th2_0600E3C0(cpu, mem); return 1u;
        case 0x0600E3C2u: bb_0th2_0600E3C2(cpu, mem); return 2u;
        case 0x0600E3C6u: bb_0th2_0600E3C6(cpu, mem); return 1u;
        case 0x0600E3C8u: bb_0th2_0600E3C8(cpu, mem); return 1u;
        case 0x0600E3CAu: bb_0th2_0600E3CA(cpu, mem); return 1u;
        case 0x0600E3CCu: bb_0th2_0600E3CC(cpu, mem); return 1u;
        case 0x0600E3CEu: bb_0th2_0600E3CE(cpu, mem); return 4u;
        case 0x0600E3D6u: bb_0th2_0600E3D6(cpu, mem); return 1u;
        case 0x0600E3D8u: bb_0th2_0600E3D8(cpu, mem); return 1u;
        case 0x0600E3DAu: bb_0th2_0600E3DA(cpu, mem); return 1u;
        case 0x0600E3DCu: bb_0th2_0600E3DC(cpu, mem); return 1u;
        case 0x0600E3DEu: bb_0th2_0600E3DE(cpu, mem); return 1u;
        case 0x0600E3E0u: bb_0th2_0600E3E0(cpu, mem); return 1u;
        case 0x0600E3E2u: bb_0th2_0600E3E2(cpu, mem); return 1u;
        case 0x0600E3E4u: bb_0th2_0600E3E4(cpu, mem); return 1u;
        case 0x0600E3E6u: bb_0th2_0600E3E6(cpu, mem); return 1u;
        case 0x0600E3E8u: bb_0th2_0600E3E8(cpu, mem); return 1u;
        case 0x0600E3EAu: bb_0th2_0600E3EA(cpu, mem); return 2u;
        case 0x0600E3EEu: bb_0th2_0600E3EE(cpu, mem); return 1u;
        case 0x0600E3F0u: bb_0th2_0600E3F0(cpu, mem); return 1u;
        case 0x0600E3F2u: bb_0th2_0600E3F2(cpu, mem); return 1u;
        case 0x0600E3F4u: bb_0th2_0600E3F4(cpu, mem); return 1u;
        case 0x0600E3F6u: bb_0th2_0600E3F6(cpu, mem); return 1u;
        case 0x0600E3F8u: bb_0th2_0600E3F8(cpu, mem); return 1u;
        case 0x0600E3FAu: bb_0th2_0600E3FA(cpu, mem); return 1u;
        case 0x0600E3FCu: bb_0th2_0600E3FC(cpu, mem); return 1u;
        case 0x0600E3FEu: bb_0th2_0600E3FE(cpu, mem); return 2u;
        case 0x0600E400u: bb_0th2_0600E400(cpu, mem); return 1u;
        case 0x0600E402u: bb_0th2_0600E402(cpu, mem); return 1u;
        case 0x0600E404u: bb_0th2_0600E404(cpu, mem); return 1u;
        case 0x0600E406u: bb_0th2_0600E406(cpu, mem); return 1u;
        case 0x0600E408u: bb_0th2_0600E408(cpu, mem); return 1u;
        case 0x0600E40Au: bb_0th2_0600E40A(cpu, mem); return 2u;
        case 0x0600E40Cu: bb_0th2_0600E40C(cpu, mem); return 1u;
        case 0x0600E40Eu: bb_0th2_0600E40E(cpu, mem); return 1u;
        case 0x0600E410u: bb_0th2_0600E410(cpu, mem); return 1u;
        case 0x0600E412u: bb_0th2_0600E412(cpu, mem); return 1u;
        case 0x0600E414u: bb_0th2_0600E414(cpu, mem); return 1u;
        case 0x0600E416u: bb_0th2_0600E416(cpu, mem); return 1u;
        case 0x0600E418u: bb_0th2_0600E418(cpu, mem); return 2u;
        case 0x0600E41Au: bb_0th2_0600E41A(cpu, mem); return 1u;
        case 0x0600E41Cu: bb_0th2_0600E41C(cpu, mem); return 1u;
        case 0x0600E41Eu: bb_0th2_0600E41E(cpu, mem); return 1u;
        case 0x0600E420u: bb_0th2_0600E420(cpu, mem); return 1u;
        case 0x0600E422u: bb_0th2_0600E422(cpu, mem); return 1u;
        case 0x0600E424u: bb_0th2_0600E424(cpu, mem); return 1u;
        case 0x0600E426u: bb_0th2_0600E426(cpu, mem); return 1u;
        case 0x0600E428u: bb_0th2_0600E428(cpu, mem); return 1u;
        case 0x0600E42Au: bb_0th2_0600E42A(cpu, mem); return 1u;
        case 0x0600E42Cu: bb_0th2_0600E42C(cpu, mem); return 1u;
        case 0x0600E42Eu: bb_0th2_0600E42E(cpu, mem); return 1u;
        case 0x0600E430u: bb_0th2_0600E430(cpu, mem); return 1u;
        case 0x0600E432u: bb_0th2_0600E432(cpu, mem); return 1u;
        case 0x0600E434u: bb_0th2_0600E434(cpu, mem); return 1u;
        case 0x0600E436u: bb_0th2_0600E436(cpu, mem); return 1u;
        case 0x0600E438u: bb_0th2_0600E438(cpu, mem); return 2u;
        case 0x0600E43Au: bb_0th2_0600E43A(cpu, mem); return 1u;
        case 0x0600E43Cu: bb_0th2_0600E43C(cpu, mem); return 6u;
        case 0x0600E454u: bb_0th2_0600E454(cpu, mem); return 1u;
        case 0x0600E456u: bb_0th2_0600E456(cpu, mem); return 1u;
        case 0x0600E458u: bb_0th2_0600E458(cpu, mem); return 1u;
        case 0x0600E45Au: bb_0th2_0600E45A(cpu, mem); return 1u;
        case 0x0600E45Cu: bb_0th2_0600E45C(cpu, mem); return 1u;
        case 0x0600E45Eu: bb_0th2_0600E45E(cpu, mem); return 1u;
        case 0x0600E460u: bb_0th2_0600E460(cpu, mem); return 1u;
        case 0x0600E462u: bb_0th2_0600E462(cpu, mem); return 1u;
        case 0x0600E464u: bb_0th2_0600E464(cpu, mem); return 1u;
        case 0x0600E466u: bb_0th2_0600E466(cpu, mem); return 1u;
        case 0x0600E468u: bb_0th2_0600E468(cpu, mem); return 1u;
        case 0x0600E46Au: bb_0th2_0600E46A(cpu, mem); return 1u;
        case 0x0600E46Cu: bb_0th2_0600E46C(cpu, mem); return 1u;
        case 0x0600E46Eu: bb_0th2_0600E46E(cpu, mem); return 1u;
        case 0x0600E470u: bb_0th2_0600E470(cpu, mem); return 1u;
        case 0x0600E472u: bb_0th2_0600E472(cpu, mem); return 1u;
        case 0x0600E474u: bb_0th2_0600E474(cpu, mem); return 1u;
        case 0x0600E476u: bb_0th2_0600E476(cpu, mem); return 1u;
        case 0x0600E478u: bb_0th2_0600E478(cpu, mem); return 1u;
        case 0x0600E47Au: bb_0th2_0600E47A(cpu, mem); return 1u;
        case 0x0600E47Cu: bb_0th2_0600E47C(cpu, mem); return 1u;
        case 0x0600E47Eu: bb_0th2_0600E47E(cpu, mem); return 1u;
        case 0x0600E480u: bb_0th2_0600E480(cpu, mem); return 2u;
        case 0x0600E482u: bb_0th2_0600E482(cpu, mem); return 1u;
        case 0x0600E484u: bb_0th2_0600E484(cpu, mem); return 1u;
        case 0x0600E486u: bb_0th2_0600E486(cpu, mem); return 1u;
        case 0x0600E488u: bb_0th2_0600E488(cpu, mem); return 1u;
        case 0x0600E48Au: bb_0th2_0600E48A(cpu, mem); return 1u;
        case 0x0600E48Cu: bb_0th2_0600E48C(cpu, mem); return 1u;
        case 0x0600E48Eu: bb_0th2_0600E48E(cpu, mem); return 1u;
        case 0x0600E490u: bb_0th2_0600E490(cpu, mem); return 1u;
        case 0x0600E492u: bb_0th2_0600E492(cpu, mem); return 1u;
        case 0x0600E494u: bb_0th2_0600E494(cpu, mem); return 1u;
        case 0x0600E496u: bb_0th2_0600E496(cpu, mem); return 1u;
        case 0x0600E498u: bb_0th2_0600E498(cpu, mem); return 1u;
        case 0x0600E49Au: bb_0th2_0600E49A(cpu, mem); return 1u;
        case 0x0600E49Cu: bb_0th2_0600E49C(cpu, mem); return 1u;
        case 0x0600E49Eu: bb_0th2_0600E49E(cpu, mem); return 1u;
        case 0x0600E4A0u: bb_0th2_0600E4A0(cpu, mem); return 1u;
        case 0x0600E4A2u: bb_0th2_0600E4A2(cpu, mem); return 1u;
        case 0x0600E4A4u: bb_0th2_0600E4A4(cpu, mem); return 1u;
        case 0x0600E4A6u: bb_0th2_0600E4A6(cpu, mem); return 1u;
        case 0x0600E4A8u: bb_0th2_0600E4A8(cpu, mem); return 1u;
        case 0x0600E4AAu: bb_0th2_0600E4AA(cpu, mem); return 1u;
        case 0x0600E4ACu: bb_0th2_0600E4AC(cpu, mem); return 1u;
        case 0x0600E4AEu: bb_0th2_0600E4AE(cpu, mem); return 1u;
        case 0x0600E4B0u: bb_0th2_0600E4B0(cpu, mem); return 1u;
        case 0x0600E4B2u: bb_0th2_0600E4B2(cpu, mem); return 1u;
        case 0x0600E4B4u: bb_0th2_0600E4B4(cpu, mem); return 1u;
        case 0x0600E4B6u: bb_0th2_0600E4B6(cpu, mem); return 1u;
        case 0x0600E4B8u: bb_0th2_0600E4B8(cpu, mem); return 1u;
        case 0x0600E4BAu: bb_0th2_0600E4BA(cpu, mem); return 1u;
        case 0x0600E4BCu: bb_0th2_0600E4BC(cpu, mem); return 1u;
        case 0x0600E4BEu: bb_0th2_0600E4BE(cpu, mem); return 1u;
        case 0x0600E4C0u: bb_0th2_0600E4C0(cpu, mem); return 1u;
        case 0x0600E4C2u: bb_0th2_0600E4C2(cpu, mem); return 1u;
        case 0x0600E4C4u: bb_0th2_0600E4C4(cpu, mem); return 1u;
        case 0x0600E4C6u: bb_0th2_0600E4C6(cpu, mem); return 1u;
        case 0x0600E4C8u: bb_0th2_0600E4C8(cpu, mem); return 1u;
        case 0x0600E4CAu: bb_0th2_0600E4CA(cpu, mem); return 1u;
        case 0x0600E4CCu: bb_0th2_0600E4CC(cpu, mem); return 1u;
        case 0x0600E4CEu: bb_0th2_0600E4CE(cpu, mem); return 1u;
        case 0x0600E4D0u: bb_0th2_0600E4D0(cpu, mem); return 1u;
        case 0x0600E4D2u: bb_0th2_0600E4D2(cpu, mem); return 1u;
        case 0x0600E4D4u: bb_0th2_0600E4D4(cpu, mem); return 1u;
        case 0x0600E4D6u: bb_0th2_0600E4D6(cpu, mem); return 10u;
        case 0x0600E4EAu: bb_0th2_0600E4EA(cpu, mem); return 1u;
        case 0x0600E4ECu: bb_0th2_0600E4EC(cpu, mem); return 1u;
        case 0x0600E4EEu: bb_0th2_0600E4EE(cpu, mem); return 1u;
        case 0x0600E4F0u: bb_0th2_0600E4F0(cpu, mem); return 1u;
        case 0x0600E4F2u: bb_0th2_0600E4F2(cpu, mem); return 1u;
        case 0x0600E4F4u: bb_0th2_0600E4F4(cpu, mem); return 1u;
        case 0x0600E4F6u: bb_0th2_0600E4F6(cpu, mem); return 1u;
        case 0x0600E4F8u: bb_0th2_0600E4F8(cpu, mem); return 2u;
        case 0x0600E4FAu: bb_0th2_0600E4FA(cpu, mem); return 1u;
        case 0x0600E4FCu: bb_0th2_0600E4FC(cpu, mem); return 1u;
        case 0x0600E4FEu: bb_0th2_0600E4FE(cpu, mem); return 1u;
        case 0x0600E500u: bb_0th2_0600E500(cpu, mem); return 1u;
        case 0x0600E502u: bb_0th2_0600E502(cpu, mem); return 1u;
        case 0x0600E504u: bb_0th2_0600E504(cpu, mem); return 1u;
        case 0x0600E506u: bb_0th2_0600E506(cpu, mem); return 2u;
        case 0x0600E508u: bb_0th2_0600E508(cpu, mem); return 1u;
        case 0x0600E50Au: bb_0th2_0600E50A(cpu, mem); return 1u;
        case 0x0600E50Cu: bb_0th2_0600E50C(cpu, mem); return 1u;
        case 0x0600E50Eu: bb_0th2_0600E50E(cpu, mem); return 1u;
        case 0x0600E510u: bb_0th2_0600E510(cpu, mem); return 1u;
        case 0x0600E512u: bb_0th2_0600E512(cpu, mem); return 1u;
        case 0x0600E514u: bb_0th2_0600E514(cpu, mem); return 1u;
        case 0x0600E516u: bb_0th2_0600E516(cpu, mem); return 1u;
        case 0x0600E518u: bb_0th2_0600E518(cpu, mem); return 1u;
        case 0x0600E51Au: bb_0th2_0600E51A(cpu, mem); return 1u;
        case 0x0600E51Cu: bb_0th2_0600E51C(cpu, mem); return 1u;
        case 0x0600E51Eu: bb_0th2_0600E51E(cpu, mem); return 2u;
        case 0x0600E520u: bb_0th2_0600E520(cpu, mem); return 1u;
        case 0x0600E522u: bb_0th2_0600E522(cpu, mem); return 1u;
        case 0x0600E524u: bb_0th2_0600E524(cpu, mem); return 1u;
        case 0x0600E526u: bb_0th2_0600E526(cpu, mem); return 1u;
        case 0x0600E528u: bb_0th2_0600E528(cpu, mem); return 1u;
        case 0x0600E52Au: bb_0th2_0600E52A(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
