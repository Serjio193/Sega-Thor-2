// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_06008712(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 120;
    state.pc = 0x06008714u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008714(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[9];
    state.pc = 0x06008716u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008716(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06008718u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008718(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= 0);
    state.pc = 0x0600871Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600871A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[9]))));
    state.pc = branch_taken ? 0x06008720u : 0x0600871Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600871C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[9]))));
    state.pc = 0x0600871Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600871E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (7));
    state.pc = 0x06008720u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008720(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06008722u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008722(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06008724u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008724(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.pc = 0x06008726u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008726(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x06008728u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008728(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008740u : 0x0600872Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600872A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 8;
    state.r[1] = mem.read32(state.r[15]);
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[2]));
    // nop
    state.pc = 0x06008744u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008740(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15]);
    state.pc = 0x06008742u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008742(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x06008744u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008744(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x06008746u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008746(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0600874Au;
    state.pc = 0x06008508u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008748(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600874Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600874A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x0600874Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600874C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600885Cu);
    state.pc = 0x0600874Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600874E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[10]));
    state.pc = 0x06008750u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008750(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008752u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008752(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    state.pc = 0x06008754u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008754(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x06008756u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008756(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06008758u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008758(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008852u))));
    state.pc = 0x0600875Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600875A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (6));
    state.pc = 0x0600875Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600875C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600875Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600875E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06008760u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008760(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x06008762u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008762(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (8));
    state.pc = 0x06008764u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008764(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 8))));
    state.pc = 0x06008766u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008766(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.pc = 0x06008768u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008768(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008854u))));
    state.pc = 0x0600876Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600876A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[1]))));
    state.pc = 0x0600876Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600876C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[3];
    state.pc = 0x0600876Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600876E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06008770u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008770(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06008772u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008772(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (10));
    state.pc = 0x06008774u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008774(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008856u))));
    state.pc = 0x06008776u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008776(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06008778u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008778(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x0600877Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600877A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 48;
    state.pc = 0x0600877Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600877C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (12));
    state.pc = 0x0600877Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600877E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06008780u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008780(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06008782u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008782(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 24;
    state.pc = 0x06008784u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008784(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (14));
    state.pc = 0x06008786u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008786(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x06008788u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008788(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x0600878Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600878A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[12]));
    state.pc = 0x0600878Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600878C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600879Au : 0x0600878Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600878E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06008790u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008790(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (32));
    state.pc = 0x06008792u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008792(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[2]);
    state.pc = 0x06008794u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008794(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x06008796u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008796(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (1));
    state.pc = 0x06008798u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008798(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x0600879Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600879A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06008860u);
    state.pc = 0x0600879Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600879C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x0600879Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600879E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[3];
    state.pc = 0x060087A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060087A4u;
    state.pc = 0x06008508u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060087A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060087A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[10]));
    state.pc = 0x060087A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060087AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    state.pc = 0x060087ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x060087AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060087B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008858u))));
    state.pc = 0x060087B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (6));
    state.pc = 0x060087B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600885Cu);
    state.pc = 0x060087B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060087B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060087BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (8));
    state.pc = 0x060087BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.pc = 0x060087BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3] + 8))));
    state.pc = 0x060087C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008854u))));
    state.pc = 0x060087C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] >> 31) & 1);
    state.r[0] <<= 1;
    state.pc = 0x060087C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[1]))));
    state.pc = 0x060087C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[3];
    state.pc = 0x060087C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060087CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060087CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008856u))));
    state.pc = 0x060087CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (10));
    state.pc = 0x060087D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060087D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 48;
    state.pc = 0x060087D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060087D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (12));
    state.pc = 0x060087D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060087DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 24;
    state.pc = 0x060087DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060087DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (14));
    state.pc = 0x060087E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060087E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x060087E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[12]));
    state.pc = 0x060087E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060087F4u : 0x060087E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060087EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (32));
    state.pc = 0x060087ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[2]);
    state.pc = 0x060087EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x060087F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (1));
    state.pc = 0x060087F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x060087F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06008864u);
    state.pc = 0x060087F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x060087F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x060087FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x060087FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x060087FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060087FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600880Au : 0x06008800u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008800(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x06008802u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008802(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 58;
    state.pc = 0x06008804u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008804(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 18;
    state.pc = 0x06008806u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008806(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (12));
    state.pr = 0x0600880Au;
    state.pc = 0x06008498u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008808(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (12));
    state.pc = 0x0600880Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600880A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 72;
    state.pc = 0x0600880Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600880C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06008868u);
    state.pc = 0x0600880Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600880E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 40;
    state.pc = 0x06008810u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008810(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pr = 0x06008814u;
    state.pc = 0x06008420u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008812(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x06008814u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008814(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600886Cu);
    state.pc = 0x06008816u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008816(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 48;
    state.pc = 0x06008818u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008818(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 40;
    state.pc = 0x0600881Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600881A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pr = 0x0600881Eu;
    state.pc = 0x06008420u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600881C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x0600881Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600881E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06008870u);
    state.pc = 0x06008820u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008820(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x06008822u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008822(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[1]));
    state.pc = 0x06008824u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008824(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x06008826u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008826(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x06008828u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008828(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008834u : 0x0600882Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600882A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 6;
    state.pc = 0x0600882Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600882C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600885Au))));
    state.pc = 0x0600882Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600882E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x06008830u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008830(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (35));
    state.pr = 0x06008834u;
    state.pc = 0x06008498u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008832(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) + (35));
    state.pc = 0x06008834u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008834(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06008874u);
    state.pc = 0x06008836u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008836(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x06008838u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008838(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = 0x0600883Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600883A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600884Cu : 0x0600883Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600883C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x0600887Cu : 0x06008840u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008840(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x06008884u : 0x06008844u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008844(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0600888Cu : 0x06008848u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008848(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06008894u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600884C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06008878u);
    state.pc = 0x0600884Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600884E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pc = 0x06008892u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008850(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (32));
    state.set_t((state.r[6] >> 31) & 1);
    state.r[6] <<= 1;
    state.pc = 0x06008856u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600887C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060088B8u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (3));
    state.pc = 0x06008892u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008884(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060088BCu);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (6));
    state.pc = 0x06008892u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600888C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060088C0u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (9));
    state.pc = 0x06008892u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008892(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06008894u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008894(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x06008896u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008896(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 17;
    state.pc = 0x06008898u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008898(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0600889Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600889A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 27;
    state.pr = 0x0600889Eu;
    state.pc = 0x06008498u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600889C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 27;
    state.pc = 0x0600889Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600889E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060088C4u);
    state.pc = 0x060088A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x060088A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x060088A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060088D4u : 0x060088A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 10;
    state.r[2] = mem.read32(0x060088C8u);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.set_t(static_cast<int32_t>(state.r[5]) >= static_cast<int32_t>(state.r[1]));
    const bool branch_taken = state.get_t();
    state.r[6] = 16;
    state.pc = branch_taken ? 0x060088CCu : 0x060088B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 28;
    state.pc = 0x060088CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 24;
    state.pc = 0x060088CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06008A48u);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.pr = 0x060088D4u;
    state.pc = 0x06008420u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14]);
    state.pc = 0x060088D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 116;
    state.pc = 0x060088D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008A3Cu))));
    state.pc = 0x060088DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 93;
    state.pc = 0x060088DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008A3Eu))));
    state.pc = 0x060088DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[8]));
    state.pc = 0x060088E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060088E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (4));
    state.pc = 0x060088E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x060088E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060088E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008A3Au))));
    state.pc = 0x060088EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (6));
    state.pc = 0x060088ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x060088EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060088F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (8));
    state.pc = 0x060088F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x060088F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060088F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (10));
    state.pc = 0x060088F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x060088FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[9]))));
    state.pc = 0x060088FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060088FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060088FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (31));
    state.pc = 0x06008900u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008900(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[6] & 1);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) >> 1);
    state.pc = 0x06008902u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008902(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[6] & 1);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) >> 1);
    state.pc = 0x06008904u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008904(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[6] & 1);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) >> 1);
    state.pc = 0x06008906u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008906(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[6] & 1);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) >> 1);
    state.pc = 0x06008908u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008908(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[6] & 1);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) >> 1);
    state.pc = 0x0600890Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600890A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (93));
    state.pc = 0x0600890Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600890C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (12));
    state.pc = 0x0600890Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600890E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[7]));
    state.pc = 0x06008910u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008910(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06008912u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008912(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (14));
    state.pc = 0x06008914u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008914(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 11;
    state.pc = 0x06008916u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008916(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x06008918u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008918(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x0600891Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600891A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (20));
    state.pc = 0x0600891Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600891C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[6]));
    state.pc = 0x0600891Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600891E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 15;
    state.pc = 0x06008920u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008920(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008922u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008922(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (22));
    state.pc = 0x06008924u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008924(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008926u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008926(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x06008928u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008928(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[12]));
    state.pc = 0x0600892Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600892A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06008938u : 0x0600892Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600892C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0600892Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600892E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (32));
    state.pc = 0x06008930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008930(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[3]);
    state.pc = 0x06008932u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008932(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x06008934u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008934(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x06008936u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008936(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008938u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008938(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008A40u))));
    state.pc = 0x0600893Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600893A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 114;
    state.pc = 0x0600893Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600893C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[9]))));
    state.pc = 0x0600893Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600893E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (31));
    state.pc = 0x06008940u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008940(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06008942u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008942(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06008944u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008944(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06008946u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008946(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x06008948u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008948(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x0600894Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600894A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600894Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600894C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.pc = 0x0600894Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600894E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06008950u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008950(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060089A4u : 0x06008952u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008952(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008954u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008954(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[8]));
    state.pc = 0x06008956u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008956(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06008958u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008958(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (4));
    state.pc = 0x0600895Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600895A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x0600895Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600895C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0600895Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600895E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (6));
    state.pc = 0x06008960u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008960(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008A42u))));
    state.pc = 0x06008962u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008962(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008964u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008964(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008966u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008966(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (8));
    state.pc = 0x06008968u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008968(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008A44u))));
    state.pc = 0x0600896Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600896A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600896Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600896C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0600896Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600896E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (10));
    state.pc = 0x06008970u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008970(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[6]));
    state.pc = 0x06008972u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008972(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x06008974u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008974(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (12));
    state.pc = 0x06008976u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008976(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[7]));
    state.pc = 0x06008978u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008978(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0600897Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600897A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 12;
    state.pc = 0x0600897Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600897C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (14));
    state.pc = 0x0600897Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600897E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008980u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008980(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x06008982u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008982(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 14;
    state.pc = 0x06008984u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008984(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x06008986u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008986(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (20));
    state.pc = 0x06008988u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008988(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (92));
    state.pc = 0x0600898Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600898A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600898Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600898C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0600898Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600898E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (22));
    state.pc = 0x06008990u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008990(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x06008992u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008992(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x06008994u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008994(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[12]));
    state.pc = 0x06008996u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008996(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x060089A4u : 0x06008998u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06008998(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x0600899Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600899A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (32));
    state.pc = 0x0600899Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600899C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14], state.r[3]);
    state.pc = 0x0600899Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600899E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x060089A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x060089A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[13], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x060089A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 120;
    state.pc = 0x060089A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[9]))));
    state.pc = 0x060089A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (31));
    state.pc = 0x060089AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x060089ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x060089AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x060089B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x060089B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] & 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) >> 1);
    state.pc = 0x060089B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x060089B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[0])));
    state.pc = 0x060089B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x060089BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[7] = 88;
    state.pc = branch_taken ? 0x06008A0Eu : 0x060089BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 88;
    state.pc = 0x060089BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060089C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[8]));
    state.pc = 0x060089C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060089C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (4));
    state.pc = 0x060089C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x060089C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060089CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (6));
    state.pc = 0x060089CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06008A3Au))));
    state.pc = 0x060089CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x060089D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060089D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (8));
    state.pc = 0x060089D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[5]));
    state.pc = 0x060089D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060089D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (10));
    state.pc = 0x060089DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[2], static_cast<uint16_t>(state.r[4]));
    state.pc = 0x060089DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14]);
    state.pc = 0x060089DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (12));
    state.pc = 0x060089E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[7]));
    state.pc = 0x060089E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 18;
    state.pc = 0x060089E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060089E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14]);
    state.pc = 0x060089E6u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s9(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x06008712u: bb_0th2_06008712(cpu, mem); return 1u;
        case 0x06008714u: bb_0th2_06008714(cpu, mem); return 1u;
        case 0x06008716u: bb_0th2_06008716(cpu, mem); return 1u;
        case 0x06008718u: bb_0th2_06008718(cpu, mem); return 1u;
        case 0x0600871Au: bb_0th2_0600871A(cpu, mem); return 2u;
        case 0x0600871Cu: bb_0th2_0600871C(cpu, mem); return 1u;
        case 0x0600871Eu: bb_0th2_0600871E(cpu, mem); return 1u;
        case 0x06008720u: bb_0th2_06008720(cpu, mem); return 1u;
        case 0x06008722u: bb_0th2_06008722(cpu, mem); return 1u;
        case 0x06008724u: bb_0th2_06008724(cpu, mem); return 1u;
        case 0x06008726u: bb_0th2_06008726(cpu, mem); return 1u;
        case 0x06008728u: bb_0th2_06008728(cpu, mem); return 1u;
        case 0x0600872Au: bb_0th2_0600872A(cpu, mem); return 5u;
        case 0x06008740u: bb_0th2_06008740(cpu, mem); return 1u;
        case 0x06008742u: bb_0th2_06008742(cpu, mem); return 1u;
        case 0x06008744u: bb_0th2_06008744(cpu, mem); return 1u;
        case 0x06008746u: bb_0th2_06008746(cpu, mem); return 2u;
        case 0x06008748u: bb_0th2_06008748(cpu, mem); return 1u;
        case 0x0600874Au: bb_0th2_0600874A(cpu, mem); return 1u;
        case 0x0600874Cu: bb_0th2_0600874C(cpu, mem); return 1u;
        case 0x0600874Eu: bb_0th2_0600874E(cpu, mem); return 1u;
        case 0x06008750u: bb_0th2_06008750(cpu, mem); return 1u;
        case 0x06008752u: bb_0th2_06008752(cpu, mem); return 1u;
        case 0x06008754u: bb_0th2_06008754(cpu, mem); return 1u;
        case 0x06008756u: bb_0th2_06008756(cpu, mem); return 1u;
        case 0x06008758u: bb_0th2_06008758(cpu, mem); return 1u;
        case 0x0600875Au: bb_0th2_0600875A(cpu, mem); return 1u;
        case 0x0600875Cu: bb_0th2_0600875C(cpu, mem); return 1u;
        case 0x0600875Eu: bb_0th2_0600875E(cpu, mem); return 1u;
        case 0x06008760u: bb_0th2_06008760(cpu, mem); return 1u;
        case 0x06008762u: bb_0th2_06008762(cpu, mem); return 1u;
        case 0x06008764u: bb_0th2_06008764(cpu, mem); return 1u;
        case 0x06008766u: bb_0th2_06008766(cpu, mem); return 1u;
        case 0x06008768u: bb_0th2_06008768(cpu, mem); return 1u;
        case 0x0600876Au: bb_0th2_0600876A(cpu, mem); return 1u;
        case 0x0600876Cu: bb_0th2_0600876C(cpu, mem); return 1u;
        case 0x0600876Eu: bb_0th2_0600876E(cpu, mem); return 1u;
        case 0x06008770u: bb_0th2_06008770(cpu, mem); return 1u;
        case 0x06008772u: bb_0th2_06008772(cpu, mem); return 1u;
        case 0x06008774u: bb_0th2_06008774(cpu, mem); return 1u;
        case 0x06008776u: bb_0th2_06008776(cpu, mem); return 1u;
        case 0x06008778u: bb_0th2_06008778(cpu, mem); return 1u;
        case 0x0600877Au: bb_0th2_0600877A(cpu, mem); return 1u;
        case 0x0600877Cu: bb_0th2_0600877C(cpu, mem); return 1u;
        case 0x0600877Eu: bb_0th2_0600877E(cpu, mem); return 1u;
        case 0x06008780u: bb_0th2_06008780(cpu, mem); return 1u;
        case 0x06008782u: bb_0th2_06008782(cpu, mem); return 1u;
        case 0x06008784u: bb_0th2_06008784(cpu, mem); return 1u;
        case 0x06008786u: bb_0th2_06008786(cpu, mem); return 1u;
        case 0x06008788u: bb_0th2_06008788(cpu, mem); return 1u;
        case 0x0600878Au: bb_0th2_0600878A(cpu, mem); return 1u;
        case 0x0600878Cu: bb_0th2_0600878C(cpu, mem); return 1u;
        case 0x0600878Eu: bb_0th2_0600878E(cpu, mem); return 1u;
        case 0x06008790u: bb_0th2_06008790(cpu, mem); return 1u;
        case 0x06008792u: bb_0th2_06008792(cpu, mem); return 1u;
        case 0x06008794u: bb_0th2_06008794(cpu, mem); return 1u;
        case 0x06008796u: bb_0th2_06008796(cpu, mem); return 1u;
        case 0x06008798u: bb_0th2_06008798(cpu, mem); return 1u;
        case 0x0600879Au: bb_0th2_0600879A(cpu, mem); return 1u;
        case 0x0600879Cu: bb_0th2_0600879C(cpu, mem); return 1u;
        case 0x0600879Eu: bb_0th2_0600879E(cpu, mem); return 1u;
        case 0x060087A0u: bb_0th2_060087A0(cpu, mem); return 2u;
        case 0x060087A2u: bb_0th2_060087A2(cpu, mem); return 1u;
        case 0x060087A4u: bb_0th2_060087A4(cpu, mem); return 1u;
        case 0x060087A6u: bb_0th2_060087A6(cpu, mem); return 1u;
        case 0x060087A8u: bb_0th2_060087A8(cpu, mem); return 1u;
        case 0x060087AAu: bb_0th2_060087AA(cpu, mem); return 1u;
        case 0x060087ACu: bb_0th2_060087AC(cpu, mem); return 1u;
        case 0x060087AEu: bb_0th2_060087AE(cpu, mem); return 1u;
        case 0x060087B0u: bb_0th2_060087B0(cpu, mem); return 1u;
        case 0x060087B2u: bb_0th2_060087B2(cpu, mem); return 1u;
        case 0x060087B4u: bb_0th2_060087B4(cpu, mem); return 1u;
        case 0x060087B6u: bb_0th2_060087B6(cpu, mem); return 1u;
        case 0x060087B8u: bb_0th2_060087B8(cpu, mem); return 1u;
        case 0x060087BAu: bb_0th2_060087BA(cpu, mem); return 1u;
        case 0x060087BCu: bb_0th2_060087BC(cpu, mem); return 1u;
        case 0x060087BEu: bb_0th2_060087BE(cpu, mem); return 1u;
        case 0x060087C0u: bb_0th2_060087C0(cpu, mem); return 1u;
        case 0x060087C2u: bb_0th2_060087C2(cpu, mem); return 1u;
        case 0x060087C4u: bb_0th2_060087C4(cpu, mem); return 1u;
        case 0x060087C6u: bb_0th2_060087C6(cpu, mem); return 1u;
        case 0x060087C8u: bb_0th2_060087C8(cpu, mem); return 1u;
        case 0x060087CAu: bb_0th2_060087CA(cpu, mem); return 1u;
        case 0x060087CCu: bb_0th2_060087CC(cpu, mem); return 1u;
        case 0x060087CEu: bb_0th2_060087CE(cpu, mem); return 1u;
        case 0x060087D0u: bb_0th2_060087D0(cpu, mem); return 1u;
        case 0x060087D2u: bb_0th2_060087D2(cpu, mem); return 1u;
        case 0x060087D4u: bb_0th2_060087D4(cpu, mem); return 1u;
        case 0x060087D6u: bb_0th2_060087D6(cpu, mem); return 1u;
        case 0x060087D8u: bb_0th2_060087D8(cpu, mem); return 1u;
        case 0x060087DAu: bb_0th2_060087DA(cpu, mem); return 1u;
        case 0x060087DCu: bb_0th2_060087DC(cpu, mem); return 1u;
        case 0x060087DEu: bb_0th2_060087DE(cpu, mem); return 1u;
        case 0x060087E0u: bb_0th2_060087E0(cpu, mem); return 1u;
        case 0x060087E2u: bb_0th2_060087E2(cpu, mem); return 1u;
        case 0x060087E4u: bb_0th2_060087E4(cpu, mem); return 1u;
        case 0x060087E6u: bb_0th2_060087E6(cpu, mem); return 1u;
        case 0x060087E8u: bb_0th2_060087E8(cpu, mem); return 1u;
        case 0x060087EAu: bb_0th2_060087EA(cpu, mem); return 1u;
        case 0x060087ECu: bb_0th2_060087EC(cpu, mem); return 1u;
        case 0x060087EEu: bb_0th2_060087EE(cpu, mem); return 1u;
        case 0x060087F0u: bb_0th2_060087F0(cpu, mem); return 1u;
        case 0x060087F2u: bb_0th2_060087F2(cpu, mem); return 1u;
        case 0x060087F4u: bb_0th2_060087F4(cpu, mem); return 1u;
        case 0x060087F6u: bb_0th2_060087F6(cpu, mem); return 1u;
        case 0x060087F8u: bb_0th2_060087F8(cpu, mem); return 1u;
        case 0x060087FAu: bb_0th2_060087FA(cpu, mem); return 1u;
        case 0x060087FCu: bb_0th2_060087FC(cpu, mem); return 1u;
        case 0x060087FEu: bb_0th2_060087FE(cpu, mem); return 1u;
        case 0x06008800u: bb_0th2_06008800(cpu, mem); return 1u;
        case 0x06008802u: bb_0th2_06008802(cpu, mem); return 1u;
        case 0x06008804u: bb_0th2_06008804(cpu, mem); return 1u;
        case 0x06008806u: bb_0th2_06008806(cpu, mem); return 2u;
        case 0x06008808u: bb_0th2_06008808(cpu, mem); return 1u;
        case 0x0600880Au: bb_0th2_0600880A(cpu, mem); return 1u;
        case 0x0600880Cu: bb_0th2_0600880C(cpu, mem); return 1u;
        case 0x0600880Eu: bb_0th2_0600880E(cpu, mem); return 1u;
        case 0x06008810u: bb_0th2_06008810(cpu, mem); return 2u;
        case 0x06008812u: bb_0th2_06008812(cpu, mem); return 1u;
        case 0x06008814u: bb_0th2_06008814(cpu, mem); return 1u;
        case 0x06008816u: bb_0th2_06008816(cpu, mem); return 1u;
        case 0x06008818u: bb_0th2_06008818(cpu, mem); return 1u;
        case 0x0600881Au: bb_0th2_0600881A(cpu, mem); return 2u;
        case 0x0600881Cu: bb_0th2_0600881C(cpu, mem); return 1u;
        case 0x0600881Eu: bb_0th2_0600881E(cpu, mem); return 1u;
        case 0x06008820u: bb_0th2_06008820(cpu, mem); return 1u;
        case 0x06008822u: bb_0th2_06008822(cpu, mem); return 1u;
        case 0x06008824u: bb_0th2_06008824(cpu, mem); return 1u;
        case 0x06008826u: bb_0th2_06008826(cpu, mem); return 1u;
        case 0x06008828u: bb_0th2_06008828(cpu, mem); return 1u;
        case 0x0600882Au: bb_0th2_0600882A(cpu, mem); return 1u;
        case 0x0600882Cu: bb_0th2_0600882C(cpu, mem); return 1u;
        case 0x0600882Eu: bb_0th2_0600882E(cpu, mem); return 1u;
        case 0x06008830u: bb_0th2_06008830(cpu, mem); return 2u;
        case 0x06008832u: bb_0th2_06008832(cpu, mem); return 1u;
        case 0x06008834u: bb_0th2_06008834(cpu, mem); return 1u;
        case 0x06008836u: bb_0th2_06008836(cpu, mem); return 1u;
        case 0x06008838u: bb_0th2_06008838(cpu, mem); return 1u;
        case 0x0600883Au: bb_0th2_0600883A(cpu, mem); return 1u;
        case 0x0600883Cu: bb_0th2_0600883C(cpu, mem); return 2u;
        case 0x06008840u: bb_0th2_06008840(cpu, mem); return 2u;
        case 0x06008844u: bb_0th2_06008844(cpu, mem); return 2u;
        case 0x06008848u: bb_0th2_06008848(cpu, mem); return 2u;
        case 0x0600884Cu: bb_0th2_0600884C(cpu, mem); return 1u;
        case 0x0600884Eu: bb_0th2_0600884E(cpu, mem); return 2u;
        case 0x06008850u: bb_0th2_06008850(cpu, mem); return 3u;
        case 0x0600887Cu: bb_0th2_0600887C(cpu, mem); return 4u;
        case 0x06008884u: bb_0th2_06008884(cpu, mem); return 4u;
        case 0x0600888Cu: bb_0th2_0600888C(cpu, mem); return 3u;
        case 0x06008892u: bb_0th2_06008892(cpu, mem); return 1u;
        case 0x06008894u: bb_0th2_06008894(cpu, mem); return 1u;
        case 0x06008896u: bb_0th2_06008896(cpu, mem); return 1u;
        case 0x06008898u: bb_0th2_06008898(cpu, mem); return 1u;
        case 0x0600889Au: bb_0th2_0600889A(cpu, mem); return 2u;
        case 0x0600889Cu: bb_0th2_0600889C(cpu, mem); return 1u;
        case 0x0600889Eu: bb_0th2_0600889E(cpu, mem); return 1u;
        case 0x060088A0u: bb_0th2_060088A0(cpu, mem); return 1u;
        case 0x060088A2u: bb_0th2_060088A2(cpu, mem); return 1u;
        case 0x060088A4u: bb_0th2_060088A4(cpu, mem); return 1u;
        case 0x060088A6u: bb_0th2_060088A6(cpu, mem); return 6u;
        case 0x060088B2u: bb_0th2_060088B2(cpu, mem); return 2u;
        case 0x060088CCu: bb_0th2_060088CC(cpu, mem); return 1u;
        case 0x060088CEu: bb_0th2_060088CE(cpu, mem); return 3u;
        case 0x060088D4u: bb_0th2_060088D4(cpu, mem); return 1u;
        case 0x060088D6u: bb_0th2_060088D6(cpu, mem); return 1u;
        case 0x060088D8u: bb_0th2_060088D8(cpu, mem); return 1u;
        case 0x060088DAu: bb_0th2_060088DA(cpu, mem); return 1u;
        case 0x060088DCu: bb_0th2_060088DC(cpu, mem); return 1u;
        case 0x060088DEu: bb_0th2_060088DE(cpu, mem); return 1u;
        case 0x060088E0u: bb_0th2_060088E0(cpu, mem); return 1u;
        case 0x060088E2u: bb_0th2_060088E2(cpu, mem); return 1u;
        case 0x060088E4u: bb_0th2_060088E4(cpu, mem); return 1u;
        case 0x060088E6u: bb_0th2_060088E6(cpu, mem); return 1u;
        case 0x060088E8u: bb_0th2_060088E8(cpu, mem); return 1u;
        case 0x060088EAu: bb_0th2_060088EA(cpu, mem); return 1u;
        case 0x060088ECu: bb_0th2_060088EC(cpu, mem); return 1u;
        case 0x060088EEu: bb_0th2_060088EE(cpu, mem); return 1u;
        case 0x060088F0u: bb_0th2_060088F0(cpu, mem); return 1u;
        case 0x060088F2u: bb_0th2_060088F2(cpu, mem); return 1u;
        case 0x060088F4u: bb_0th2_060088F4(cpu, mem); return 1u;
        case 0x060088F6u: bb_0th2_060088F6(cpu, mem); return 1u;
        case 0x060088F8u: bb_0th2_060088F8(cpu, mem); return 1u;
        case 0x060088FAu: bb_0th2_060088FA(cpu, mem); return 1u;
        case 0x060088FCu: bb_0th2_060088FC(cpu, mem); return 1u;
        case 0x060088FEu: bb_0th2_060088FE(cpu, mem); return 1u;
        case 0x06008900u: bb_0th2_06008900(cpu, mem); return 1u;
        case 0x06008902u: bb_0th2_06008902(cpu, mem); return 1u;
        case 0x06008904u: bb_0th2_06008904(cpu, mem); return 1u;
        case 0x06008906u: bb_0th2_06008906(cpu, mem); return 1u;
        case 0x06008908u: bb_0th2_06008908(cpu, mem); return 1u;
        case 0x0600890Au: bb_0th2_0600890A(cpu, mem); return 1u;
        case 0x0600890Cu: bb_0th2_0600890C(cpu, mem); return 1u;
        case 0x0600890Eu: bb_0th2_0600890E(cpu, mem); return 1u;
        case 0x06008910u: bb_0th2_06008910(cpu, mem); return 1u;
        case 0x06008912u: bb_0th2_06008912(cpu, mem); return 1u;
        case 0x06008914u: bb_0th2_06008914(cpu, mem); return 1u;
        case 0x06008916u: bb_0th2_06008916(cpu, mem); return 1u;
        case 0x06008918u: bb_0th2_06008918(cpu, mem); return 1u;
        case 0x0600891Au: bb_0th2_0600891A(cpu, mem); return 1u;
        case 0x0600891Cu: bb_0th2_0600891C(cpu, mem); return 1u;
        case 0x0600891Eu: bb_0th2_0600891E(cpu, mem); return 1u;
        case 0x06008920u: bb_0th2_06008920(cpu, mem); return 1u;
        case 0x06008922u: bb_0th2_06008922(cpu, mem); return 1u;
        case 0x06008924u: bb_0th2_06008924(cpu, mem); return 1u;
        case 0x06008926u: bb_0th2_06008926(cpu, mem); return 1u;
        case 0x06008928u: bb_0th2_06008928(cpu, mem); return 1u;
        case 0x0600892Au: bb_0th2_0600892A(cpu, mem); return 1u;
        case 0x0600892Cu: bb_0th2_0600892C(cpu, mem); return 1u;
        case 0x0600892Eu: bb_0th2_0600892E(cpu, mem); return 1u;
        case 0x06008930u: bb_0th2_06008930(cpu, mem); return 1u;
        case 0x06008932u: bb_0th2_06008932(cpu, mem); return 1u;
        case 0x06008934u: bb_0th2_06008934(cpu, mem); return 1u;
        case 0x06008936u: bb_0th2_06008936(cpu, mem); return 1u;
        case 0x06008938u: bb_0th2_06008938(cpu, mem); return 1u;
        case 0x0600893Au: bb_0th2_0600893A(cpu, mem); return 1u;
        case 0x0600893Cu: bb_0th2_0600893C(cpu, mem); return 1u;
        case 0x0600893Eu: bb_0th2_0600893E(cpu, mem); return 1u;
        case 0x06008940u: bb_0th2_06008940(cpu, mem); return 1u;
        case 0x06008942u: bb_0th2_06008942(cpu, mem); return 1u;
        case 0x06008944u: bb_0th2_06008944(cpu, mem); return 1u;
        case 0x06008946u: bb_0th2_06008946(cpu, mem); return 1u;
        case 0x06008948u: bb_0th2_06008948(cpu, mem); return 1u;
        case 0x0600894Au: bb_0th2_0600894A(cpu, mem); return 1u;
        case 0x0600894Cu: bb_0th2_0600894C(cpu, mem); return 1u;
        case 0x0600894Eu: bb_0th2_0600894E(cpu, mem); return 1u;
        case 0x06008950u: bb_0th2_06008950(cpu, mem); return 1u;
        case 0x06008952u: bb_0th2_06008952(cpu, mem); return 1u;
        case 0x06008954u: bb_0th2_06008954(cpu, mem); return 1u;
        case 0x06008956u: bb_0th2_06008956(cpu, mem); return 1u;
        case 0x06008958u: bb_0th2_06008958(cpu, mem); return 1u;
        case 0x0600895Au: bb_0th2_0600895A(cpu, mem); return 1u;
        case 0x0600895Cu: bb_0th2_0600895C(cpu, mem); return 1u;
        case 0x0600895Eu: bb_0th2_0600895E(cpu, mem); return 1u;
        case 0x06008960u: bb_0th2_06008960(cpu, mem); return 1u;
        case 0x06008962u: bb_0th2_06008962(cpu, mem); return 1u;
        case 0x06008964u: bb_0th2_06008964(cpu, mem); return 1u;
        case 0x06008966u: bb_0th2_06008966(cpu, mem); return 1u;
        case 0x06008968u: bb_0th2_06008968(cpu, mem); return 1u;
        case 0x0600896Au: bb_0th2_0600896A(cpu, mem); return 1u;
        case 0x0600896Cu: bb_0th2_0600896C(cpu, mem); return 1u;
        case 0x0600896Eu: bb_0th2_0600896E(cpu, mem); return 1u;
        case 0x06008970u: bb_0th2_06008970(cpu, mem); return 1u;
        case 0x06008972u: bb_0th2_06008972(cpu, mem); return 1u;
        case 0x06008974u: bb_0th2_06008974(cpu, mem); return 1u;
        case 0x06008976u: bb_0th2_06008976(cpu, mem); return 1u;
        case 0x06008978u: bb_0th2_06008978(cpu, mem); return 1u;
        case 0x0600897Au: bb_0th2_0600897A(cpu, mem); return 1u;
        case 0x0600897Cu: bb_0th2_0600897C(cpu, mem); return 1u;
        case 0x0600897Eu: bb_0th2_0600897E(cpu, mem); return 1u;
        case 0x06008980u: bb_0th2_06008980(cpu, mem); return 1u;
        case 0x06008982u: bb_0th2_06008982(cpu, mem); return 1u;
        case 0x06008984u: bb_0th2_06008984(cpu, mem); return 1u;
        case 0x06008986u: bb_0th2_06008986(cpu, mem); return 1u;
        case 0x06008988u: bb_0th2_06008988(cpu, mem); return 1u;
        case 0x0600898Au: bb_0th2_0600898A(cpu, mem); return 1u;
        case 0x0600898Cu: bb_0th2_0600898C(cpu, mem); return 1u;
        case 0x0600898Eu: bb_0th2_0600898E(cpu, mem); return 1u;
        case 0x06008990u: bb_0th2_06008990(cpu, mem); return 1u;
        case 0x06008992u: bb_0th2_06008992(cpu, mem); return 1u;
        case 0x06008994u: bb_0th2_06008994(cpu, mem); return 1u;
        case 0x06008996u: bb_0th2_06008996(cpu, mem); return 1u;
        case 0x06008998u: bb_0th2_06008998(cpu, mem); return 1u;
        case 0x0600899Au: bb_0th2_0600899A(cpu, mem); return 1u;
        case 0x0600899Cu: bb_0th2_0600899C(cpu, mem); return 1u;
        case 0x0600899Eu: bb_0th2_0600899E(cpu, mem); return 1u;
        case 0x060089A0u: bb_0th2_060089A0(cpu, mem); return 1u;
        case 0x060089A2u: bb_0th2_060089A2(cpu, mem); return 1u;
        case 0x060089A4u: bb_0th2_060089A4(cpu, mem); return 1u;
        case 0x060089A6u: bb_0th2_060089A6(cpu, mem); return 1u;
        case 0x060089A8u: bb_0th2_060089A8(cpu, mem); return 1u;
        case 0x060089AAu: bb_0th2_060089AA(cpu, mem); return 1u;
        case 0x060089ACu: bb_0th2_060089AC(cpu, mem); return 1u;
        case 0x060089AEu: bb_0th2_060089AE(cpu, mem); return 1u;
        case 0x060089B0u: bb_0th2_060089B0(cpu, mem); return 1u;
        case 0x060089B2u: bb_0th2_060089B2(cpu, mem); return 1u;
        case 0x060089B4u: bb_0th2_060089B4(cpu, mem); return 1u;
        case 0x060089B6u: bb_0th2_060089B6(cpu, mem); return 1u;
        case 0x060089B8u: bb_0th2_060089B8(cpu, mem); return 1u;
        case 0x060089BAu: bb_0th2_060089BA(cpu, mem); return 2u;
        case 0x060089BCu: bb_0th2_060089BC(cpu, mem); return 1u;
        case 0x060089BEu: bb_0th2_060089BE(cpu, mem); return 1u;
        case 0x060089C0u: bb_0th2_060089C0(cpu, mem); return 1u;
        case 0x060089C2u: bb_0th2_060089C2(cpu, mem); return 1u;
        case 0x060089C4u: bb_0th2_060089C4(cpu, mem); return 1u;
        case 0x060089C6u: bb_0th2_060089C6(cpu, mem); return 1u;
        case 0x060089C8u: bb_0th2_060089C8(cpu, mem); return 1u;
        case 0x060089CAu: bb_0th2_060089CA(cpu, mem); return 1u;
        case 0x060089CCu: bb_0th2_060089CC(cpu, mem); return 1u;
        case 0x060089CEu: bb_0th2_060089CE(cpu, mem); return 1u;
        case 0x060089D0u: bb_0th2_060089D0(cpu, mem); return 1u;
        case 0x060089D2u: bb_0th2_060089D2(cpu, mem); return 1u;
        case 0x060089D4u: bb_0th2_060089D4(cpu, mem); return 1u;
        case 0x060089D6u: bb_0th2_060089D6(cpu, mem); return 1u;
        case 0x060089D8u: bb_0th2_060089D8(cpu, mem); return 1u;
        case 0x060089DAu: bb_0th2_060089DA(cpu, mem); return 1u;
        case 0x060089DCu: bb_0th2_060089DC(cpu, mem); return 1u;
        case 0x060089DEu: bb_0th2_060089DE(cpu, mem); return 1u;
        case 0x060089E0u: bb_0th2_060089E0(cpu, mem); return 1u;
        case 0x060089E2u: bb_0th2_060089E2(cpu, mem); return 1u;
        case 0x060089E4u: bb_0th2_060089E4(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
