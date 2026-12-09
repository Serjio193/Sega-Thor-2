// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06015804(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[6];
    state.pc = 0x06015806u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015806(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[4]));
    state.pc = 0x06015808u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015808(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[13]));
    state.pc = branch_taken ? 0x060157FEu : 0x0601580Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601580A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x0601580Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601580C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[7];
    state.pc = 0x0601580Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601580E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x06015810u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015810(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[4]));
    state.pc = 0x06015812u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015812(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015752u : 0x06015814u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015814(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x0601584Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015816(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x06015818u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015818(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[13];
    state.pc = 0x0601581Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601581A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = state.r[5];
    state.pc = 0x0601581Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601581C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x0601581Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601581E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[7] >> 31) & 1);
    state.r[7] <<= 1;
    state.pc = 0x06015820u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015820(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] += state.r[3];
    state.pc = 0x06015822u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015822(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] <<= 2;
    state.pc = 0x06015824u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015824(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.pc = 0x06015826u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015826(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] += state.r[9];
    state.pc = 0x0601582Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015828(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] += state.r[9];
    state.pc = 0x0601582Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601582A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (1));
    state.pc = 0x0601582Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601582C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[7]))));
    state.pc = 0x0601582Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601582E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[4];
    state.pc = 0x06015830u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015830(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015832u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015832(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[6];
    state.pc = 0x06015834u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015834(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06015836u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015836(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06015838u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015838(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601582Au : 0x0601583Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601583A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[5];
    state.pc = 0x0601583Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601583C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x0601583Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601583E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.pc = 0x06015840u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015840(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x06015842u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015842(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015844u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015844(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.pc = 0x06015846u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015846(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[9];
    state.pc = 0x06015848u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015848(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.pc = 0x0601584Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601584A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x0601584Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601584C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0601584Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601584E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x06015850u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015850(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[5];
    state.pc = 0x06015852u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015852(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x06015854u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015854(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x06015856u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015856(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015858u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015858(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x0601585Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601585A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[9];
    state.pc = 0x0601585Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601585C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0601585Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601585E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06015860u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015860(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015818u : 0x06015862u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015862(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[13];
    state.pc = 0x0601592Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015864(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = state.r[13];
    state.pc = 0x06015866u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015866(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[8];
    state.pc = 0x06015868u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015868(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x0601586Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601586A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x0601586Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601586C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2] + 2))));
    state.pc = 0x0601586Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601586E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06015870u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015870(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0601592Au : 0x06015872u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015872(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[13];
    state.pc = 0x06015874u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015874(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[8];
    state.pc = 0x06015876u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015876(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x06015878u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015878(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[11];
    state.pc = 0x06015886u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601587A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[11];
    state.pc = 0x0601587Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015884(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(state.r[9]) + (1));
    state.pc = 0x06015886u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015886(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x06015888u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015888(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[9];
    state.pc = 0x0601588Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601588A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.pc = 0x0601588Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601588C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x0601588Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601588E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015890u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015890(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x06015892u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015892(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[14];
    state.pc = 0x06015894u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015894(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x06015896u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015896(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[4]));
    state.pc = 0x06015898u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015898(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x0601589Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601589A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060158AAu : 0x0601589Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601589C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[6]))));
    state.pc = 0x0601589Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601589E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060158A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[4]));
    state.pc = 0x060158A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015884u : 0x060158A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[5] + 2))));
    state.pc = 0x060158A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060158A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015884u : 0x060158AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[9];
    state.pc = 0x060158ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[9];
    state.pc = 0x060158AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x060158B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x060158B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060158B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x060158B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x060158B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x060158BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x060158BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0601592Au : 0x060158BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 1;
    state.pc = 0x060158C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[9];
    state.pc = 0x060158C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[9];
    state.pc = 0x060158C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x060158C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x060158C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06015988u))));
    state.pc = 0x060158CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x060158CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x060158CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[14];
    state.pc = 0x060158D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[6]);
    state.pc = 0x060158D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[6] + 8);
    state.pc = 0x060158D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[6]);
    state.pc = 0x060158D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[6];
    state.pc = 0x060158D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x060158DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x060158DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] >>= 8;
    state.pc = 0x060158DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pr = 0x060158E2u;
    state.pc = 0x06016258u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x060158E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060158E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0601598Cu);
    state.pc = 0x060158E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x060158E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x060158EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x060158ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[4]);
    state.pc = 0x060158EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[4];
    state.pc = 0x060158F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x060158F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060158F8u : 0x060158F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601601Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06015990u);
    state.pc = 0x060158FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x060158FEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060158FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060158FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x06015900u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015900(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060158F8u : 0x06015902u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015902(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[9];
    state.pc = 0x06015904u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015904(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[9];
    state.pc = 0x06015906u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015906(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x06015908u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015908(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[3];
    state.pc = 0x0601590Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601590A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x0601590Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601590C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015994u);
    state.pc = 0x0601590Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601590E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x06015910u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015910(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[14];
    state.pc = 0x06015912u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015912(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[6]);
    state.pc = 0x06015914u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015914(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[6] + 8);
    state.pc = 0x06015916u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015916(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x06015918u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015918(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 4);
    state.pc = 0x0601591Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601591A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x0601591Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601591C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[5] = mem.read32(state.r[5] + 4);
    state.pr = 0x06015920u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601591E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[5] + 4);
    state.pc = 0x06015920u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015920(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[8];
    state.pc = 0x06015922u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015922(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015924u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015924(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[11];
    state.pc = 0x06015926u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015926(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x06015928u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015928(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2] + 2, static_cast<uint8_t>(state.r[0]));
    state.pc = 0x0601592Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601592A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(state.r[8]) + (1));
    state.pc = 0x0601592Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601592C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[8];
    state.pc = 0x0601592Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601592E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015930(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[11];
    state.pc = 0x06015932u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015932(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06015934u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015934(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x06015936u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015936(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015866u : 0x06015938u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015938(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[13]);
    state.pc = 0x0601593Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601593A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(0x06015998u);
    state.pc = 0x0601593Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601593C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(0x0601599Cu);
    state.pc = 0x0601593Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601593E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015CD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015940(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015942u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015942(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.pc = 0x06015944u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015944(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015946u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015946(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[10];
    state.pc = 0x06015948u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015948(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2] + 2))));
    state.pc = 0x0601594Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601594A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0601594Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601594C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015952u : 0x0601594Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601594E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015B6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015950(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015952u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015952(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06015954u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015954(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0601595Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015956(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015958u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015958(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x0601595Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601595A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x0601595Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601595C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x0601595Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601595E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06015960u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015960(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[3];
    state.pc = 0x06015962u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015962(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] >> 31) & 1);
    state.r[3] <<= 1;
    state.pc = 0x06015964u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015964(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[2];
    state.pc = 0x06015966u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015966(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x06015968u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015968(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[3])));
    state.pc = 0x0601596Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601596A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x0601596Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601596C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0601596Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601596E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06015970u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015970(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015958u : 0x06015972u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015972(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 64;
    state.pc = 0x06015974u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015974(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x06015976u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015976(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x06015978u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015978(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060159A6u : 0x0601597Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601597A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0601597Eu;
    state.pc = 0x0601602Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0601597E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060159A0u : 0x06015984u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015984(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601601Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x060159A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.pc = 0x060159A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06015C04u);
    state.pc = 0x060159AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x060159ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[10];
    state.pc = 0x060159AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x060159B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060159B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-46));
    state.pc = 0x060159B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060159B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x060159B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[3]))));
    state.pc = 0x060159BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x060159BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015A34u : 0x060159BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 10;
    state.pc = 0x060159C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06015C0Cu);
    state.pc = 0x060159C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[9];
    state.pc = 0x060159C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 4);
    state.pc = 0x060159C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x060159C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x06015C08u);
    state.pc = 0x060159CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[10];
    state.pc = 0x060159CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[5]))));
    state.pc = 0x060159CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[5]));
    state.pc = 0x060159D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-46));
    state.pc = 0x060159D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x060159D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x060159D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[0] + state.r[5]);
    state.pc = 0x060159D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x060159DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015C10u);
    state.pc = 0x060159DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[2]);
    state.pr = 0x060159E0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[2]);
    state.pc = 0x060159E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06015C14u);
    state.pc = 0x060159E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 99;
    state.pc = 0x060159E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015C18u);
    state.pc = 0x060159E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x060159E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[9];
    state.pr = 0x060159ECu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[9];
    state.pc = 0x060159ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015C1Cu);
    state.pc = 0x060159EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[3]);
    state.pc = 0x060159F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (3));
    state.pc = 0x060159F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] >>= 2;
    state.pc = 0x060159F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[2]);
    state.pc = 0x060159F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015A0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060159FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060159FEu;
    state.pc = 0x0601602Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060159FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060159FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.pc = 0x06015A00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06015A02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06015A08u : 0x06015A04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601601Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06015A0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x06015A0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x06015A0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.pc = 0x06015A10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015A12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[2];
    state.pc = 0x06015A14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.pc = 0x06015A16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x06015A18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] <<= 2;
    state.pc = 0x06015A1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.pc = 0x06015A1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[14];
    state.pc = 0x06015A1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2] + 8);
    state.pc = 0x06015A20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[3] >= state.r[1]);
    state.pc = 0x06015A22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060159FAu : 0x06015A24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06015C20u);
    state.pc = 0x06015A26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x06015A2Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06015A2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x06015A2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06015A24u : 0x06015A2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015A30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x06015B0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] <<= 2;
    state.pc = 0x06015A34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.r[6] = state.r[9];
    state.r[0] = mem.read32(0x06015C24u);
    state.r[3] <<= 2;
    state.r[3] += state.r[10];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-46));
    state.r[2] <<= 2;
    state.r[2] <<= 2;
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    state.r[2] = 11;
    mem.write32(state.r[15] + 8, state.r[3]);
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[2]));
    state.r[5] = mem.read32(state.r[15] + 8);
    state.r[3] = mem.read32(0x06015C0Cu);
    state.r[2] = mem.read32(0x06015C10u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x06015A5Au;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 99;
    state.r[5] = mem.read32(0x06015C14u);
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[1]));
    state.r[3] = mem.read32(0x06015C18u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[9];
    state.pr = 0x06015A66u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015C1Cu);
    state.r[1] = mem.read32(0x06015C28u);
    state.r[2] = mem.read32(state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (3));
    state.r[2] >>= 2;
    mem.write32(state.r[15] + 12, state.r[2]);
    state.r[2] += state.r[1];
    mem.write32(state.r[15] + 8, state.r[2]);
    // nop
    state.pc = 0x06015A8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06015A7Eu;
    state.pc = 0x0601602Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06015A88u : 0x06015A84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 0;
    state.pc = 0x0601601Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x06015A8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015A8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.r[1] = mem.read32(state.r[15] + 8);
    state.r[3] = state.r[2];
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.r[2] += state.r[3];
    state.r[2] <<= 2;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[2])));
    state.r[2] += state.r[14];
    state.r[3] = mem.read32(state.r[2] + 8);
    state.set_t(state.r[3] >= state.r[1]);
    state.pc = (!state.get_t()) ? 0x06015A7Au : 0x06015AA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015AA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06015C20u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x06015AAAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015AAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x06015AA4u : 0x06015AAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015AAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15] + 12);
    state.r[5] = mem.read32(0x06015C14u);
    state.r[6] <<= 2;
    state.r[2] = mem.read32(0x06015C30u);
    mem.write32(state.r[15] + 16, state.r[5]);
    state.r[4] = mem.read32(state.r[15]);
    state.r[3] = state.r[4];
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.r[4] += state.r[3];
    state.r[3] = mem.read32(0x06015C2Cu);
    state.r[4] <<= 2;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.r[4] += state.r[14];
    state.r[4] = mem.read32(state.r[4] + 4);
    const uint32_t branch_reg = state.r[2];
    state.r[4] += state.r[3];
    state.pr = 0x06015ACEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015ACE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[9];
    state.r[3] = mem.read32(state.r[15] + 4);
    state.r[3] <<= 2;
    state.r[0] = mem.read32(0x06015C08u);
    state.r[3] += state.r[10];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[2] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[2]));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-46));
    state.r[2] <<= 2;
    state.r[2] <<= 2;
    state.r[3] = mem.read32(state.r[0] + state.r[2]);
    mem.write32(state.r[15] + 12, state.r[3]);
    state.r[2] = 12;
    state.r[3] = mem.read32(0x06015C0Cu);
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[2]));
    state.r[5] = mem.read32(state.r[15] + 12);
    state.r[2] = mem.read32(0x06015C10u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[3]);
    state.pr = 0x06015AF4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015AF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015C18u);
    state.r[1] = 99;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[1]));
    state.r[5] = mem.read32(state.r[15] + 16);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[9];
    state.pr = 0x06015B00u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06015C20u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x06015B06u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x06015B00u : 0x06015B0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x06015C2Cu);
    state.pc = 0x06015B0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(0x06015C14u);
    state.pc = 0x06015B0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x06015B10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06015C30u);
    state.pc = 0x06015B12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06015B14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x06015B16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x06015B18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 2;
    state.pc = 0x06015B1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x06015B1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[14];
    state.pc = 0x06015B1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = mem.read32(state.r[4] + 4);
    state.pr = 0x06015B22u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[4] + 4);
    state.pc = 0x06015B22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 1;
    state.pc = 0x06015B24u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06015C34u);
    state.pc = 0x06015B26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x06015B28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15]);
    state.pc = 0x06015B2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x06015B2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[5];
    state.pc = 0x06015B2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.pc = 0x06015B30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[3];
    state.pc = 0x06015B32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] <<= 2;
    state.pc = 0x06015B34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x06015B36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] += state.r[14];
    state.pc = 0x06015B38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[5], static_cast<uint16_t>(state.r[13]));
    state.pc = 0x06015B3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x06015B3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15] + 8);
    state.pc = 0x06015B3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x06015B40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] >> 31) & 1);
    state.r[4] <<= 1;
    state.pc = 0x06015B42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06015B42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x06015B44u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s28(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06015804u: bb_0th2_06015804(cpu, mem); return 1u;
        case 0x06015806u: bb_0th2_06015806(cpu, mem); return 1u;
        case 0x06015808u: bb_0th2_06015808(cpu, mem); return 2u;
        case 0x0601580Au: bb_0th2_0601580A(cpu, mem); return 1u;
        case 0x0601580Cu: bb_0th2_0601580C(cpu, mem); return 1u;
        case 0x0601580Eu: bb_0th2_0601580E(cpu, mem); return 1u;
        case 0x06015810u: bb_0th2_06015810(cpu, mem); return 1u;
        case 0x06015812u: bb_0th2_06015812(cpu, mem); return 1u;
        case 0x06015814u: bb_0th2_06015814(cpu, mem); return 2u;
        case 0x06015816u: bb_0th2_06015816(cpu, mem); return 1u;
        case 0x06015818u: bb_0th2_06015818(cpu, mem); return 1u;
        case 0x0601581Au: bb_0th2_0601581A(cpu, mem); return 1u;
        case 0x0601581Cu: bb_0th2_0601581C(cpu, mem); return 1u;
        case 0x0601581Eu: bb_0th2_0601581E(cpu, mem); return 1u;
        case 0x06015820u: bb_0th2_06015820(cpu, mem); return 1u;
        case 0x06015822u: bb_0th2_06015822(cpu, mem); return 1u;
        case 0x06015824u: bb_0th2_06015824(cpu, mem); return 1u;
        case 0x06015826u: bb_0th2_06015826(cpu, mem); return 2u;
        case 0x06015828u: bb_0th2_06015828(cpu, mem); return 1u;
        case 0x0601582Au: bb_0th2_0601582A(cpu, mem); return 1u;
        case 0x0601582Cu: bb_0th2_0601582C(cpu, mem); return 1u;
        case 0x0601582Eu: bb_0th2_0601582E(cpu, mem); return 1u;
        case 0x06015830u: bb_0th2_06015830(cpu, mem); return 1u;
        case 0x06015832u: bb_0th2_06015832(cpu, mem); return 1u;
        case 0x06015834u: bb_0th2_06015834(cpu, mem); return 1u;
        case 0x06015836u: bb_0th2_06015836(cpu, mem); return 1u;
        case 0x06015838u: bb_0th2_06015838(cpu, mem); return 1u;
        case 0x0601583Au: bb_0th2_0601583A(cpu, mem); return 1u;
        case 0x0601583Cu: bb_0th2_0601583C(cpu, mem); return 1u;
        case 0x0601583Eu: bb_0th2_0601583E(cpu, mem); return 1u;
        case 0x06015840u: bb_0th2_06015840(cpu, mem); return 1u;
        case 0x06015842u: bb_0th2_06015842(cpu, mem); return 1u;
        case 0x06015844u: bb_0th2_06015844(cpu, mem); return 1u;
        case 0x06015846u: bb_0th2_06015846(cpu, mem); return 1u;
        case 0x06015848u: bb_0th2_06015848(cpu, mem); return 1u;
        case 0x0601584Au: bb_0th2_0601584A(cpu, mem); return 1u;
        case 0x0601584Cu: bb_0th2_0601584C(cpu, mem); return 1u;
        case 0x0601584Eu: bb_0th2_0601584E(cpu, mem); return 1u;
        case 0x06015850u: bb_0th2_06015850(cpu, mem); return 1u;
        case 0x06015852u: bb_0th2_06015852(cpu, mem); return 1u;
        case 0x06015854u: bb_0th2_06015854(cpu, mem); return 1u;
        case 0x06015856u: bb_0th2_06015856(cpu, mem); return 1u;
        case 0x06015858u: bb_0th2_06015858(cpu, mem); return 1u;
        case 0x0601585Au: bb_0th2_0601585A(cpu, mem); return 1u;
        case 0x0601585Cu: bb_0th2_0601585C(cpu, mem); return 1u;
        case 0x0601585Eu: bb_0th2_0601585E(cpu, mem); return 1u;
        case 0x06015860u: bb_0th2_06015860(cpu, mem); return 1u;
        case 0x06015862u: bb_0th2_06015862(cpu, mem); return 2u;
        case 0x06015864u: bb_0th2_06015864(cpu, mem); return 1u;
        case 0x06015866u: bb_0th2_06015866(cpu, mem); return 1u;
        case 0x06015868u: bb_0th2_06015868(cpu, mem); return 1u;
        case 0x0601586Au: bb_0th2_0601586A(cpu, mem); return 1u;
        case 0x0601586Cu: bb_0th2_0601586C(cpu, mem); return 1u;
        case 0x0601586Eu: bb_0th2_0601586E(cpu, mem); return 1u;
        case 0x06015870u: bb_0th2_06015870(cpu, mem); return 1u;
        case 0x06015872u: bb_0th2_06015872(cpu, mem); return 1u;
        case 0x06015874u: bb_0th2_06015874(cpu, mem); return 1u;
        case 0x06015876u: bb_0th2_06015876(cpu, mem); return 1u;
        case 0x06015878u: bb_0th2_06015878(cpu, mem); return 2u;
        case 0x0601587Au: bb_0th2_0601587A(cpu, mem); return 1u;
        case 0x06015884u: bb_0th2_06015884(cpu, mem); return 1u;
        case 0x06015886u: bb_0th2_06015886(cpu, mem); return 1u;
        case 0x06015888u: bb_0th2_06015888(cpu, mem); return 1u;
        case 0x0601588Au: bb_0th2_0601588A(cpu, mem); return 1u;
        case 0x0601588Cu: bb_0th2_0601588C(cpu, mem); return 1u;
        case 0x0601588Eu: bb_0th2_0601588E(cpu, mem); return 1u;
        case 0x06015890u: bb_0th2_06015890(cpu, mem); return 1u;
        case 0x06015892u: bb_0th2_06015892(cpu, mem); return 1u;
        case 0x06015894u: bb_0th2_06015894(cpu, mem); return 1u;
        case 0x06015896u: bb_0th2_06015896(cpu, mem); return 1u;
        case 0x06015898u: bb_0th2_06015898(cpu, mem); return 1u;
        case 0x0601589Au: bb_0th2_0601589A(cpu, mem); return 1u;
        case 0x0601589Cu: bb_0th2_0601589C(cpu, mem); return 1u;
        case 0x0601589Eu: bb_0th2_0601589E(cpu, mem); return 1u;
        case 0x060158A0u: bb_0th2_060158A0(cpu, mem); return 1u;
        case 0x060158A2u: bb_0th2_060158A2(cpu, mem); return 1u;
        case 0x060158A4u: bb_0th2_060158A4(cpu, mem); return 1u;
        case 0x060158A6u: bb_0th2_060158A6(cpu, mem); return 1u;
        case 0x060158A8u: bb_0th2_060158A8(cpu, mem); return 1u;
        case 0x060158AAu: bb_0th2_060158AA(cpu, mem); return 1u;
        case 0x060158ACu: bb_0th2_060158AC(cpu, mem); return 1u;
        case 0x060158AEu: bb_0th2_060158AE(cpu, mem); return 1u;
        case 0x060158B0u: bb_0th2_060158B0(cpu, mem); return 1u;
        case 0x060158B2u: bb_0th2_060158B2(cpu, mem); return 1u;
        case 0x060158B4u: bb_0th2_060158B4(cpu, mem); return 1u;
        case 0x060158B6u: bb_0th2_060158B6(cpu, mem); return 1u;
        case 0x060158B8u: bb_0th2_060158B8(cpu, mem); return 1u;
        case 0x060158BAu: bb_0th2_060158BA(cpu, mem); return 1u;
        case 0x060158BCu: bb_0th2_060158BC(cpu, mem); return 1u;
        case 0x060158BEu: bb_0th2_060158BE(cpu, mem); return 1u;
        case 0x060158C0u: bb_0th2_060158C0(cpu, mem); return 1u;
        case 0x060158C2u: bb_0th2_060158C2(cpu, mem); return 1u;
        case 0x060158C4u: bb_0th2_060158C4(cpu, mem); return 1u;
        case 0x060158C6u: bb_0th2_060158C6(cpu, mem); return 1u;
        case 0x060158C8u: bb_0th2_060158C8(cpu, mem); return 1u;
        case 0x060158CAu: bb_0th2_060158CA(cpu, mem); return 1u;
        case 0x060158CCu: bb_0th2_060158CC(cpu, mem); return 1u;
        case 0x060158CEu: bb_0th2_060158CE(cpu, mem); return 1u;
        case 0x060158D0u: bb_0th2_060158D0(cpu, mem); return 1u;
        case 0x060158D2u: bb_0th2_060158D2(cpu, mem); return 1u;
        case 0x060158D4u: bb_0th2_060158D4(cpu, mem); return 1u;
        case 0x060158D6u: bb_0th2_060158D6(cpu, mem); return 1u;
        case 0x060158D8u: bb_0th2_060158D8(cpu, mem); return 1u;
        case 0x060158DAu: bb_0th2_060158DA(cpu, mem); return 1u;
        case 0x060158DCu: bb_0th2_060158DC(cpu, mem); return 1u;
        case 0x060158DEu: bb_0th2_060158DE(cpu, mem); return 2u;
        case 0x060158E0u: bb_0th2_060158E0(cpu, mem); return 1u;
        case 0x060158E2u: bb_0th2_060158E2(cpu, mem); return 1u;
        case 0x060158E4u: bb_0th2_060158E4(cpu, mem); return 1u;
        case 0x060158E6u: bb_0th2_060158E6(cpu, mem); return 1u;
        case 0x060158E8u: bb_0th2_060158E8(cpu, mem); return 1u;
        case 0x060158EAu: bb_0th2_060158EA(cpu, mem); return 1u;
        case 0x060158ECu: bb_0th2_060158EC(cpu, mem); return 1u;
        case 0x060158EEu: bb_0th2_060158EE(cpu, mem); return 1u;
        case 0x060158F0u: bb_0th2_060158F0(cpu, mem); return 1u;
        case 0x060158F2u: bb_0th2_060158F2(cpu, mem); return 1u;
        case 0x060158F4u: bb_0th2_060158F4(cpu, mem); return 2u;
        case 0x060158F8u: bb_0th2_060158F8(cpu, mem); return 1u;
        case 0x060158FAu: bb_0th2_060158FA(cpu, mem); return 2u;
        case 0x060158FCu: bb_0th2_060158FC(cpu, mem); return 1u;
        case 0x060158FEu: bb_0th2_060158FE(cpu, mem); return 1u;
        case 0x06015900u: bb_0th2_06015900(cpu, mem); return 1u;
        case 0x06015902u: bb_0th2_06015902(cpu, mem); return 1u;
        case 0x06015904u: bb_0th2_06015904(cpu, mem); return 1u;
        case 0x06015906u: bb_0th2_06015906(cpu, mem); return 1u;
        case 0x06015908u: bb_0th2_06015908(cpu, mem); return 1u;
        case 0x0601590Au: bb_0th2_0601590A(cpu, mem); return 1u;
        case 0x0601590Cu: bb_0th2_0601590C(cpu, mem); return 1u;
        case 0x0601590Eu: bb_0th2_0601590E(cpu, mem); return 1u;
        case 0x06015910u: bb_0th2_06015910(cpu, mem); return 1u;
        case 0x06015912u: bb_0th2_06015912(cpu, mem); return 1u;
        case 0x06015914u: bb_0th2_06015914(cpu, mem); return 1u;
        case 0x06015916u: bb_0th2_06015916(cpu, mem); return 1u;
        case 0x06015918u: bb_0th2_06015918(cpu, mem); return 1u;
        case 0x0601591Au: bb_0th2_0601591A(cpu, mem); return 1u;
        case 0x0601591Cu: bb_0th2_0601591C(cpu, mem); return 2u;
        case 0x0601591Eu: bb_0th2_0601591E(cpu, mem); return 1u;
        case 0x06015920u: bb_0th2_06015920(cpu, mem); return 1u;
        case 0x06015922u: bb_0th2_06015922(cpu, mem); return 1u;
        case 0x06015924u: bb_0th2_06015924(cpu, mem); return 1u;
        case 0x06015926u: bb_0th2_06015926(cpu, mem); return 1u;
        case 0x06015928u: bb_0th2_06015928(cpu, mem); return 1u;
        case 0x0601592Au: bb_0th2_0601592A(cpu, mem); return 1u;
        case 0x0601592Cu: bb_0th2_0601592C(cpu, mem); return 1u;
        case 0x0601592Eu: bb_0th2_0601592E(cpu, mem); return 1u;
        case 0x06015930u: bb_0th2_06015930(cpu, mem); return 1u;
        case 0x06015932u: bb_0th2_06015932(cpu, mem); return 1u;
        case 0x06015934u: bb_0th2_06015934(cpu, mem); return 1u;
        case 0x06015936u: bb_0th2_06015936(cpu, mem); return 1u;
        case 0x06015938u: bb_0th2_06015938(cpu, mem); return 1u;
        case 0x0601593Au: bb_0th2_0601593A(cpu, mem); return 1u;
        case 0x0601593Cu: bb_0th2_0601593C(cpu, mem); return 1u;
        case 0x0601593Eu: bb_0th2_0601593E(cpu, mem); return 2u;
        case 0x06015940u: bb_0th2_06015940(cpu, mem); return 1u;
        case 0x06015942u: bb_0th2_06015942(cpu, mem); return 1u;
        case 0x06015944u: bb_0th2_06015944(cpu, mem); return 1u;
        case 0x06015946u: bb_0th2_06015946(cpu, mem); return 1u;
        case 0x06015948u: bb_0th2_06015948(cpu, mem); return 1u;
        case 0x0601594Au: bb_0th2_0601594A(cpu, mem); return 1u;
        case 0x0601594Cu: bb_0th2_0601594C(cpu, mem); return 1u;
        case 0x0601594Eu: bb_0th2_0601594E(cpu, mem); return 2u;
        case 0x06015950u: bb_0th2_06015950(cpu, mem); return 1u;
        case 0x06015952u: bb_0th2_06015952(cpu, mem); return 1u;
        case 0x06015954u: bb_0th2_06015954(cpu, mem); return 2u;
        case 0x06015956u: bb_0th2_06015956(cpu, mem); return 1u;
        case 0x06015958u: bb_0th2_06015958(cpu, mem); return 1u;
        case 0x0601595Au: bb_0th2_0601595A(cpu, mem); return 1u;
        case 0x0601595Cu: bb_0th2_0601595C(cpu, mem); return 1u;
        case 0x0601595Eu: bb_0th2_0601595E(cpu, mem); return 1u;
        case 0x06015960u: bb_0th2_06015960(cpu, mem); return 1u;
        case 0x06015962u: bb_0th2_06015962(cpu, mem); return 1u;
        case 0x06015964u: bb_0th2_06015964(cpu, mem); return 1u;
        case 0x06015966u: bb_0th2_06015966(cpu, mem); return 1u;
        case 0x06015968u: bb_0th2_06015968(cpu, mem); return 1u;
        case 0x0601596Au: bb_0th2_0601596A(cpu, mem); return 1u;
        case 0x0601596Cu: bb_0th2_0601596C(cpu, mem); return 1u;
        case 0x0601596Eu: bb_0th2_0601596E(cpu, mem); return 1u;
        case 0x06015970u: bb_0th2_06015970(cpu, mem); return 1u;
        case 0x06015972u: bb_0th2_06015972(cpu, mem); return 1u;
        case 0x06015974u: bb_0th2_06015974(cpu, mem); return 1u;
        case 0x06015976u: bb_0th2_06015976(cpu, mem); return 1u;
        case 0x06015978u: bb_0th2_06015978(cpu, mem); return 1u;
        case 0x0601597Au: bb_0th2_0601597A(cpu, mem); return 2u;
        case 0x0601597Eu: bb_0th2_0601597E(cpu, mem); return 3u;
        case 0x06015984u: bb_0th2_06015984(cpu, mem); return 2u;
        case 0x060159A0u: bb_0th2_060159A0(cpu, mem); return 3u;
        case 0x060159A6u: bb_0th2_060159A6(cpu, mem); return 1u;
        case 0x060159A8u: bb_0th2_060159A8(cpu, mem); return 1u;
        case 0x060159AAu: bb_0th2_060159AA(cpu, mem); return 1u;
        case 0x060159ACu: bb_0th2_060159AC(cpu, mem); return 1u;
        case 0x060159AEu: bb_0th2_060159AE(cpu, mem); return 1u;
        case 0x060159B0u: bb_0th2_060159B0(cpu, mem); return 1u;
        case 0x060159B2u: bb_0th2_060159B2(cpu, mem); return 1u;
        case 0x060159B4u: bb_0th2_060159B4(cpu, mem); return 1u;
        case 0x060159B6u: bb_0th2_060159B6(cpu, mem); return 1u;
        case 0x060159B8u: bb_0th2_060159B8(cpu, mem); return 1u;
        case 0x060159BAu: bb_0th2_060159BA(cpu, mem); return 1u;
        case 0x060159BCu: bb_0th2_060159BC(cpu, mem); return 1u;
        case 0x060159BEu: bb_0th2_060159BE(cpu, mem); return 1u;
        case 0x060159C0u: bb_0th2_060159C0(cpu, mem); return 1u;
        case 0x060159C2u: bb_0th2_060159C2(cpu, mem); return 1u;
        case 0x060159C4u: bb_0th2_060159C4(cpu, mem); return 1u;
        case 0x060159C6u: bb_0th2_060159C6(cpu, mem); return 1u;
        case 0x060159C8u: bb_0th2_060159C8(cpu, mem); return 1u;
        case 0x060159CAu: bb_0th2_060159CA(cpu, mem); return 1u;
        case 0x060159CCu: bb_0th2_060159CC(cpu, mem); return 1u;
        case 0x060159CEu: bb_0th2_060159CE(cpu, mem); return 1u;
        case 0x060159D0u: bb_0th2_060159D0(cpu, mem); return 1u;
        case 0x060159D2u: bb_0th2_060159D2(cpu, mem); return 1u;
        case 0x060159D4u: bb_0th2_060159D4(cpu, mem); return 1u;
        case 0x060159D6u: bb_0th2_060159D6(cpu, mem); return 1u;
        case 0x060159D8u: bb_0th2_060159D8(cpu, mem); return 1u;
        case 0x060159DAu: bb_0th2_060159DA(cpu, mem); return 1u;
        case 0x060159DCu: bb_0th2_060159DC(cpu, mem); return 2u;
        case 0x060159DEu: bb_0th2_060159DE(cpu, mem); return 1u;
        case 0x060159E0u: bb_0th2_060159E0(cpu, mem); return 1u;
        case 0x060159E2u: bb_0th2_060159E2(cpu, mem); return 1u;
        case 0x060159E4u: bb_0th2_060159E4(cpu, mem); return 1u;
        case 0x060159E6u: bb_0th2_060159E6(cpu, mem); return 1u;
        case 0x060159E8u: bb_0th2_060159E8(cpu, mem); return 2u;
        case 0x060159EAu: bb_0th2_060159EA(cpu, mem); return 1u;
        case 0x060159ECu: bb_0th2_060159EC(cpu, mem); return 1u;
        case 0x060159EEu: bb_0th2_060159EE(cpu, mem); return 1u;
        case 0x060159F0u: bb_0th2_060159F0(cpu, mem); return 1u;
        case 0x060159F2u: bb_0th2_060159F2(cpu, mem); return 1u;
        case 0x060159F4u: bb_0th2_060159F4(cpu, mem); return 1u;
        case 0x060159F6u: bb_0th2_060159F6(cpu, mem); return 2u;
        case 0x060159F8u: bb_0th2_060159F8(cpu, mem); return 1u;
        case 0x060159FAu: bb_0th2_060159FA(cpu, mem); return 2u;
        case 0x060159FCu: bb_0th2_060159FC(cpu, mem); return 1u;
        case 0x060159FEu: bb_0th2_060159FE(cpu, mem); return 1u;
        case 0x06015A00u: bb_0th2_06015A00(cpu, mem); return 1u;
        case 0x06015A02u: bb_0th2_06015A02(cpu, mem); return 1u;
        case 0x06015A04u: bb_0th2_06015A04(cpu, mem); return 2u;
        case 0x06015A08u: bb_0th2_06015A08(cpu, mem); return 1u;
        case 0x06015A0Au: bb_0th2_06015A0A(cpu, mem); return 1u;
        case 0x06015A0Cu: bb_0th2_06015A0C(cpu, mem); return 1u;
        case 0x06015A0Eu: bb_0th2_06015A0E(cpu, mem); return 1u;
        case 0x06015A10u: bb_0th2_06015A10(cpu, mem); return 1u;
        case 0x06015A12u: bb_0th2_06015A12(cpu, mem); return 1u;
        case 0x06015A14u: bb_0th2_06015A14(cpu, mem); return 1u;
        case 0x06015A16u: bb_0th2_06015A16(cpu, mem); return 1u;
        case 0x06015A18u: bb_0th2_06015A18(cpu, mem); return 1u;
        case 0x06015A1Au: bb_0th2_06015A1A(cpu, mem); return 1u;
        case 0x06015A1Cu: bb_0th2_06015A1C(cpu, mem); return 1u;
        case 0x06015A1Eu: bb_0th2_06015A1E(cpu, mem); return 1u;
        case 0x06015A20u: bb_0th2_06015A20(cpu, mem); return 1u;
        case 0x06015A22u: bb_0th2_06015A22(cpu, mem); return 1u;
        case 0x06015A24u: bb_0th2_06015A24(cpu, mem); return 1u;
        case 0x06015A26u: bb_0th2_06015A26(cpu, mem); return 2u;
        case 0x06015A28u: bb_0th2_06015A28(cpu, mem); return 1u;
        case 0x06015A2Au: bb_0th2_06015A2A(cpu, mem); return 1u;
        case 0x06015A2Cu: bb_0th2_06015A2C(cpu, mem); return 1u;
        case 0x06015A2Eu: bb_0th2_06015A2E(cpu, mem); return 1u;
        case 0x06015A30u: bb_0th2_06015A30(cpu, mem); return 2u;
        case 0x06015A32u: bb_0th2_06015A32(cpu, mem); return 1u;
        case 0x06015A34u: bb_0th2_06015A34(cpu, mem); return 19u;
        case 0x06015A5Au: bb_0th2_06015A5A(cpu, mem); return 6u;
        case 0x06015A66u: bb_0th2_06015A66(cpu, mem); return 10u;
        case 0x06015A7Au: bb_0th2_06015A7A(cpu, mem); return 2u;
        case 0x06015A7Eu: bb_0th2_06015A7E(cpu, mem); return 3u;
        case 0x06015A84u: bb_0th2_06015A84(cpu, mem); return 2u;
        case 0x06015A88u: bb_0th2_06015A88(cpu, mem); return 3u;
        case 0x06015A8Eu: bb_0th2_06015A8E(cpu, mem); return 11u;
        case 0x06015AA4u: bb_0th2_06015AA4(cpu, mem); return 3u;
        case 0x06015AAAu: bb_0th2_06015AAA(cpu, mem); return 2u;
        case 0x06015AAEu: bb_0th2_06015AAE(cpu, mem); return 16u;
        case 0x06015ACEu: bb_0th2_06015ACE(cpu, mem); return 19u;
        case 0x06015AF4u: bb_0th2_06015AF4(cpu, mem); return 6u;
        case 0x06015B00u: bb_0th2_06015B00(cpu, mem); return 3u;
        case 0x06015B06u: bb_0th2_06015B06(cpu, mem); return 2u;
        case 0x06015B0Au: bb_0th2_06015B0A(cpu, mem); return 1u;
        case 0x06015B0Cu: bb_0th2_06015B0C(cpu, mem); return 1u;
        case 0x06015B0Eu: bb_0th2_06015B0E(cpu, mem); return 1u;
        case 0x06015B10u: bb_0th2_06015B10(cpu, mem); return 1u;
        case 0x06015B12u: bb_0th2_06015B12(cpu, mem); return 1u;
        case 0x06015B14u: bb_0th2_06015B14(cpu, mem); return 1u;
        case 0x06015B16u: bb_0th2_06015B16(cpu, mem); return 1u;
        case 0x06015B18u: bb_0th2_06015B18(cpu, mem); return 1u;
        case 0x06015B1Au: bb_0th2_06015B1A(cpu, mem); return 1u;
        case 0x06015B1Cu: bb_0th2_06015B1C(cpu, mem); return 1u;
        case 0x06015B1Eu: bb_0th2_06015B1E(cpu, mem); return 2u;
        case 0x06015B20u: bb_0th2_06015B20(cpu, mem); return 1u;
        case 0x06015B22u: bb_0th2_06015B22(cpu, mem); return 1u;
        case 0x06015B24u: bb_0th2_06015B24(cpu, mem); return 1u;
        case 0x06015B26u: bb_0th2_06015B26(cpu, mem); return 1u;
        case 0x06015B28u: bb_0th2_06015B28(cpu, mem); return 1u;
        case 0x06015B2Au: bb_0th2_06015B2A(cpu, mem); return 1u;
        case 0x06015B2Cu: bb_0th2_06015B2C(cpu, mem); return 1u;
        case 0x06015B2Eu: bb_0th2_06015B2E(cpu, mem); return 1u;
        case 0x06015B30u: bb_0th2_06015B30(cpu, mem); return 1u;
        case 0x06015B32u: bb_0th2_06015B32(cpu, mem); return 1u;
        case 0x06015B34u: bb_0th2_06015B34(cpu, mem); return 1u;
        case 0x06015B36u: bb_0th2_06015B36(cpu, mem); return 1u;
        case 0x06015B38u: bb_0th2_06015B38(cpu, mem); return 1u;
        case 0x06015B3Au: bb_0th2_06015B3A(cpu, mem); return 1u;
        case 0x06015B3Cu: bb_0th2_06015B3C(cpu, mem); return 1u;
        case 0x06015B3Eu: bb_0th2_06015B3E(cpu, mem); return 1u;
        case 0x06015B40u: bb_0th2_06015B40(cpu, mem); return 1u;
        case 0x06015B42u: bb_0th2_06015B42(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
