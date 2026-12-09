// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0600C214(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 32;
    state.pc = 0x0600C216u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C216(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) >= static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600C218u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C218(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600C22Eu : 0x0600C21Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C21A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 44;
    state.set_t(static_cast<int32_t>(state.r[12]) >= static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x0600C224u : 0x0600C220u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C220(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[13];
    state.pc = 0x0600C24Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C224(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-43));
    state.pc = 0x0600C24Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C228(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = -32;
    state.pc = 0x0600C22Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C22A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) > static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600C22Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C22C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600C232u : 0x0600C22Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C22E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[11];
    state.pc = 0x0600C24Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C230(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[11];
    state.pc = 0x0600C232u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C232(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = -44;
    state.pc = 0x0600C234u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C234(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[12]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600C236u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C236(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600C248u : 0x0600C238u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C238(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[9];
    state.pc = 0x0600C24Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C23A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[9];
    state.pc = 0x0600C23Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C248(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (43));
    state.pc = 0x0600C24Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C24A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) >= 0);
    state.pc = 0x0600C24Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C24C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600C26Cu : 0x0600C24Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C24E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 26;
    state.pc = 0x0600C250u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C250(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) >= static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600C252u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C252(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600C270u : 0x0600C254u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C254(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 34;
    state.pc = 0x0600C256u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C256(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600C258u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C258(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C25Eu : 0x0600C25Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C25A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x0600C28Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C25C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x0600C25Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C25E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 46;
    state.pc = 0x0600C260u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C260(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) >= static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600C262u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C262(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C268u : 0x0600C264u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C264(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 2;
    state.pc = 0x0600C28Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C266(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 2;
    state.pc = 0x0600C268u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C268(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-45));
    state.pc = 0x0600C28Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C26A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (-45));
    state.pc = 0x0600C26Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C26C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) > static_cast<int32_t>(state.r[9]));
    state.pc = (!state.get_t()) ? 0x0600C274u : 0x0600C270u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C270(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[11];
    state.pc = 0x0600C28Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C272(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[11];
    state.pc = 0x0600C274u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C274(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = -9;
    state.set_t(static_cast<int32_t>(state.r[14]) > static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x0600C27Eu : 0x0600C27Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C27A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.pc = 0x0600C28Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C27E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = -21;
    state.set_t(static_cast<int32_t>(state.r[14]) > static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x0600C288u : 0x0600C284u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C284(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = -2;
    state.pc = 0x0600C28Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C288(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (20));
    state.pc = 0x0600C28Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C28A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[7]))));
    state.pc = 0x0600C28Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C28C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600C314u);
    state.pc = 0x0600C28Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C28E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[6];
    state.pc = 0x0600C290u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C290(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[7], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600C292u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C292(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600C294u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C294(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[7]))));
    state.pc = 0x0600C296u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C296(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0600C298u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C298(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600C29Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C29A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C2A0u : 0x0600C29Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C29C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[7], static_cast<uint16_t>(state.r[6]));
    state.pc = 0x0600C2B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C29E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[7], static_cast<uint16_t>(state.r[6]));
    state.pc = 0x0600C2A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600C318u);
    state.pc = 0x0600C2A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600C2A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[7]))));
    state.pc = 0x0600C2A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.pc = 0x0600C2A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600C310u))));
    state.pc = 0x0600C2AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[2];
    state.pc = 0x0600C2ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) > static_cast<int32_t>(state.r[0]));
    state.pc = 0x0600C2AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600C2B6u : 0x0600C2B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600C310u))));
    state.pc = 0x0600C2B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] += state.r[0];
    state.pc = 0x0600C2B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[7], static_cast<uint16_t>(state.r[6]));
    state.pc = 0x0600C2B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600C31Cu);
    state.pc = 0x0600C2B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600C320u);
    state.pc = 0x0600C2BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x0600C2BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x0600C2BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] -= state.r[10];
    state.pc = 0x0600C2C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[10];
    state.pc = 0x0600C2C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[11])));
    state.pc = 0x0600C2C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600C312u))));
    state.pc = 0x0600C2C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] += state.r[2];
    state.pc = 0x0600C2C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x0600C2CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[5];
    state.pc = 0x0600C2CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600C2CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x0600C2D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) >= static_cast<int32_t>(state.r[9]));
    state.pc = 0x0600C2D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[10])));
    state.pc = branch_taken ? 0x0600C2DAu : 0x0600C2D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[10])));
    state.pc = 0x0600C2D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x0600C2E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x0600C2DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[8]));
    state.pc = 0x0600C2DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600C2E2u : 0x0600C2E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[10]));
    state.pc = 0x0600C2E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x0600C324u);
    state.pc = 0x0600C2E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.pc = 0x0600C2E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[5] & state.r[5]) == 0);
    state.pc = 0x0600C2E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C358u : 0x0600C2EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600C328u);
    state.pc = 0x0600C2ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x0600C2EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[13]) == 0);
    state.pc = 0x0600C2F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C358u : 0x0600C2F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[5])));
    state.pc = 0x0600C2F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[6];
    state.pc = 0x0600C2F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[13]) == 0);
    state.pc = 0x0600C2F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[5])));
    state.pc = branch_taken ? 0x0600C32Cu : 0x0600C2FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[5])));
    state.pc = 0x0600C2FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 5;
    state.pc = 0x0600C2FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C2FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[6]) >= static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600C300u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C300(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C308u : 0x0600C302u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C302(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x0600C304u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C304(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[14];
    state.pc = 0x0600C336u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C306(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] += state.r[14];
    state.pc = 0x0600C308u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C308(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x0600C30Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C30A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[1];
    state.pc = 0x0600C30Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C30C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600C340u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C30E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600C310u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C32C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 5;
    state.pc = 0x0600C32Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C32E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[6]) >= static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600C330u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C330(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C33Au : 0x0600C332u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C332(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x0600C334u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C334(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[14];
    state.pc = 0x0600C336u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C336(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600C340u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C338(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600C33Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C33A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x0600C33Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C33C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] -= state.r[1];
    state.pc = 0x0600C33Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C33E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600C340u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C340(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x0600C342u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C342(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[9]));
    state.pc = 0x0600C344u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C344(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C34Au : 0x0600C346u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C346(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[11]));
    state.pc = 0x0600C352u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C34A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4]))));
    state.pc = 0x0600C34Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C34C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[8]));
    state.pc = 0x0600C34Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C34E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600C352u : 0x0600C350u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C350(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[4], static_cast<uint16_t>(state.r[10]));
    state.pc = 0x0600C352u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C352(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.pc = 0x0600C354u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C354(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (-1));
    state.pc = 0x0600C356u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C356(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[12], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0600C358u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C358(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[7]);
    state.pc = 0x0600C35Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C35A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 8);
    state.pc = 0x0600C35Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C35C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[1]) == static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600C35Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C35E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600C36Au : 0x0600C360u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C360(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600C418u);
    state.pc = 0x0600C362u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C362(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2]);
    state.pc = 0x0600C364u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C364(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 4);
    state.pc = 0x0600C366u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C366(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600C368u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C368(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600C36Eu : 0x0600C36Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C36A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600C41Cu);
    state.pc = 0x0600C36Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C36C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[3], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x0600C36Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C36E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (12));
    state.pc = 0x0600C370u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C370(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600C372u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C372(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600C374u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C374(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600C376u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C376(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600C378u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C378(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600C37Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C37A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x0600C37Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C37C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C37E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[0] = 126;
    state.r[2] = mem.read32(0x0600C424u);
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
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.r[4] = mem.read32(0x0600C420u);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[4]))));
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[3]));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = state.get_t() ? 0x0600C3A4u : 0x0600C3A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C6E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.r[13] = 64;
    state.r[14] = mem.read32(0x0600C714u);
    state.r[12] = 4;
    state.pc = 0x0600C762u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C718(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    state.pc = (!state.get_t()) ? 0x0600C75Cu : 0x0600C71Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C71E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.set_t((state.r[0] & state.r[12]) == 0);
    state.pc = (!state.get_t()) ? 0x0600C75Cu : 0x0600C724u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C724(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600C7F6u))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[5])));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x0600C75Cu : 0x0600C72Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C72E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[4])));
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = (!state.get_t()) ? 0x0600C73Eu : 0x0600C734u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C734(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 12);
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = (!state.get_t()) ? 0x0600C75Cu : 0x0600C73Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C73A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600C750u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C73E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 12))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0600C750u : 0x0600C744u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C744(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 56);
    state.r[3] += state.r[6];
    mem.write32(state.r[14] + 56, state.r[3]);
    state.r[2] = mem.read32(state.r[14] + 60);
    state.r[2] += state.r[7];
    mem.write32(state.r[14] + 60, state.r[2]);
    state.pc = 0x0600C750u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C750(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 56);
    state.r[3] += state.r[6];
    mem.write32(state.r[14] + 56, state.r[3]);
    state.r[2] = mem.read32(state.r[14] + 60);
    state.r[2] += state.r[7];
    mem.write32(state.r[14] + 60, state.r[2]);
    state.pc = 0x0600C75Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C75C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600C7F8u))));
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (-1));
    state.r[14] += state.r[3];
    state.pc = 0x0600C762u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C762(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[13]) > 0);
    state.pc = state.get_t() ? 0x0600C718u : 0x0600C766u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C766(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[13] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C82E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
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
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-16));
    mem.write16(state.r[15] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[0] = state.r[5];
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.r[0] = state.r[6];
    mem.write16(state.r[15] + 12, static_cast<uint16_t>(state.r[0]));
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[7]));
    state.r[12] = 0;
    state.pc = 0x0600C892u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C852(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = 0;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.r[13] = 0;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.r[8] = state.r[12];
    state.r[13] += state.r[0];
    state.r[14] = 0;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 12))));
    state.r[14] += state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.r[8] += state.r[0];
    state.r[0] = 51;
    state.r[10] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.set_t(static_cast<int32_t>(state.r[10]) > 0);
    const bool branch_taken = !state.get_t();
    state.r[9] += state.r[12];
    state.pc = branch_taken ? 0x0600C890u : 0x0600C872u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C872(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[9];
    state.r[4] = state.r[14];
    state.pr = 0x0600C878u;
    state.pc = 0x0600C7DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C878(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[0]);
    state.r[5] = state.r[8];
    state.r[4] = state.r[13];
    state.pr = 0x0600C880u;
    state.pc = 0x0600C7DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C880(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[11] = static_cast<uint32_t>(static_cast<int32_t>(state.r[11]) + (1));
    state.r[3] = mem.read32(state.r[0]);
    state.r[13] = static_cast<uint32_t>(static_cast<int32_t>(state.r[13]) + (1));
    mem.write32(state.r[2], state.r[3]);
    state.set_t(static_cast<int32_t>(state.r[11]) >= static_cast<int32_t>(state.r[10]));
    const bool branch_taken = !state.get_t();
    state.r[14] = static_cast<uint32_t>(static_cast<int32_t>(state.r[14]) + (1));
    state.pc = branch_taken ? 0x0600C872u : 0x0600C890u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C890(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = 0x0600C892u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C892(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 55;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.set_t(static_cast<int32_t>(state.r[12]) >= static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x0600C852u : 0x0600C89Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C89A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (16));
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
void bb_0th2_0600C9C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x0600C9CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 20;
    state.pc = 0x0600C9CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CAE0u);
    state.pc = 0x0600C9CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x0600C9D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0600C9D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0600C9D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x0600C9D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = 0;
    state.pc = 0x0600C9D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x0600C9DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x0600C9DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x0600C9DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x0600C9E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-36));
    state.pc = 0x0600C9E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[12]));
    state.pc = 0x0600C9E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[3], state.r[12]);
    state.pc = 0x0600C9E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 29;
    state.pc = 0x0600C9E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0600C9EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600C9ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[11] = state.r[12];
    state.pc = branch_taken ? 0x0600C9F8u : 0x0600C9F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = state.r[12];
    state.pc = 0x0600C9F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 29;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (-1));
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0600C9F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 48);
    state.pc = 0x0600C9FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 24, state.r[3]);
    state.pc = 0x0600C9FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x0600C9FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600C9FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600CADCu))));
    state.pc = 0x0600CA00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600CAE4u);
    state.pc = 0x0600CA02u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[0] + state.r[14]);
    state.pc = 0x0600CA04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[3]);
    state.pc = 0x0600CA06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[14], state.r[12]);
    state.pc = 0x0600CA08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 98;
    state.pc = 0x0600CA0Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0600CA0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0600CA0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[10] = -1;
    state.pc = branch_taken ? 0x0600CA28u : 0x0600CA12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = -1;
    state.pc = 0x0600CA12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.pc = 0x0600CA14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x8u) == 0);
    state.pc = 0x0600CA16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CA28u : 0x0600CA18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CAE8u);
    state.pc = 0x0600CA1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14] + 48);
    state.pc = 0x0600CA1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] -= state.r[3];
    state.pc = 0x0600CA1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[1];
    state.pc = 0x0600CA20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600CA22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    mem.write32(state.r[14] + 48, state.r[1]);
    state.pc = branch_taken ? 0x0600CA28u : 0x0600CA26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 48, state.r[1]);
    state.pc = 0x0600CA26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 48, state.r[10]);
    state.pc = 0x0600CA28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 24);
    state.pc = 0x0600CA2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = state.r[15];
    state.pc = 0x0600CA2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 32, state.r[3]);
    state.pc = 0x0600CA2Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA2E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 98;
    state.pc = 0x0600CA30u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA30(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0600CA32u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = static_cast<uint32_t>(static_cast<int32_t>(state.r[9]) + (28));
    state.pc = 0x0600CA34u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA34(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0600CA36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CA3Eu : 0x0600CA38u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 48);
    state.pc = 0x0600CA3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[9], state.r[2]);
    state.pc = 0x0600CA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[9], state.r[2]);
    state.pc = 0x0600CA3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[9], state.r[12]);
    state.pc = 0x0600CA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 52);
    state.pc = 0x0600CA42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[9]);
    state.pc = 0x0600CA44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x0600CA46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[9], state.r[2]);
    state.pc = 0x0600CA48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[14] + 52, state.r[12]);
    state.pc = 0x0600CA4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 24);
    state.pc = 0x0600CA4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[9]);
    state.pc = 0x0600CA4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[3];
    state.pc = 0x0600CA50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[9], state.r[2]);
    state.pc = 0x0600CA52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9] + 2))));
    state.pc = 0x0600CA54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 26, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CA56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x0600CA58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9]))));
    state.pc = 0x0600CA5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600CA5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] -= state.r[3];
    state.pc = 0x0600CA5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x0600CA60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[9], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600CA62u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600CA64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[9]))));
    state.pc = 0x0600CA66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[12];
    state.pc = 0x0600CA68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[9] + 2, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CA6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[9]);
    state.pc = 0x0600CA6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[12]));
    state.pc = 0x0600CA6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[13] = 1;
    state.pc = branch_taken ? 0x0600CAF8u : 0x0600CA72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 1;
    state.pc = 0x0600CA72u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.pc = 0x0600CA74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x0600CAECu);
    state.pc = 0x0600CA76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[3]) == 0);
    state.pc = 0x0600CA78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CB5Au : 0x0600CA7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[8];
    state.pc = 0x0600CA7Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pr = 0x0600CA80u;
    state.pc = 0x0600D45Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600CA80u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CA82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 15;
    state.pc = 0x0600CA84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x0600CA86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[5];
    state.pc = 0x0600CA88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600CA8Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] += state.r[3];
    state.pc = 0x0600CA8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[8];
    state.pc = 0x0600CA8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] &= state.r[5];
    state.pc = 0x0600CA90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] -= state.r[3];
    state.pc = 0x0600CA92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0600CA94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x0600CA96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600CA98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600CAC0u : 0x0600CA9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] += state.r[4];
    state.pc = 0x0600CA9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600CAF0u);
    state.pc = 0x0600CA9Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CA9E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[8];
    state.pc = 0x0600CAA0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x0600CAA2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (1));
    state.pc = 0x0600CAA4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[4];
    state.pc = 0x0600CAA6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 4, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CAA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0600CAAAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x0600CAAEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x0600CAAEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600CAB0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CABCu : 0x0600CAB2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[10];
    state.r[11] = mem.read32(0x0600CAF4u);
    mem.write16(state.r[14] + 26, static_cast<uint16_t>(state.r[0]));
    mem.write32(state.r[14] + 48, state.r[0]);
    state.pc = 0x0600CAD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CABC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 16;
    state.pc = 0x0600CA92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CABE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 16;
    state.pc = 0x0600CAC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x0600CAC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x0600CAC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600CAD0u : 0x0600CAC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 4))));
    state.pc = 0x0600CAC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x0600CACAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CACA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] += state.r[0];
    state.pc = 0x0600CACCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CACC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CAD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CACE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600CAD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.pc = 0x0600CAD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x0600CAD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] -= state.r[3];
    state.pc = 0x0600CAD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[8];
    state.pc = 0x0600CAD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600CAD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[14] + 24, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600CB5Au;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s17(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0600C214u: bb_0th2_0600C214(cpu, mem); return 1u;
        case 0x0600C216u: bb_0th2_0600C216(cpu, mem); return 1u;
        case 0x0600C218u: bb_0th2_0600C218(cpu, mem); return 1u;
        case 0x0600C21Au: bb_0th2_0600C21A(cpu, mem); return 3u;
        case 0x0600C220u: bb_0th2_0600C220(cpu, mem); return 2u;
        case 0x0600C224u: bb_0th2_0600C224(cpu, mem); return 2u;
        case 0x0600C228u: bb_0th2_0600C228(cpu, mem); return 1u;
        case 0x0600C22Au: bb_0th2_0600C22A(cpu, mem); return 1u;
        case 0x0600C22Cu: bb_0th2_0600C22C(cpu, mem); return 1u;
        case 0x0600C22Eu: bb_0th2_0600C22E(cpu, mem); return 2u;
        case 0x0600C230u: bb_0th2_0600C230(cpu, mem); return 1u;
        case 0x0600C232u: bb_0th2_0600C232(cpu, mem); return 1u;
        case 0x0600C234u: bb_0th2_0600C234(cpu, mem); return 1u;
        case 0x0600C236u: bb_0th2_0600C236(cpu, mem); return 1u;
        case 0x0600C238u: bb_0th2_0600C238(cpu, mem); return 2u;
        case 0x0600C23Au: bb_0th2_0600C23A(cpu, mem); return 1u;
        case 0x0600C248u: bb_0th2_0600C248(cpu, mem); return 1u;
        case 0x0600C24Au: bb_0th2_0600C24A(cpu, mem); return 1u;
        case 0x0600C24Cu: bb_0th2_0600C24C(cpu, mem); return 1u;
        case 0x0600C24Eu: bb_0th2_0600C24E(cpu, mem); return 1u;
        case 0x0600C250u: bb_0th2_0600C250(cpu, mem); return 1u;
        case 0x0600C252u: bb_0th2_0600C252(cpu, mem); return 1u;
        case 0x0600C254u: bb_0th2_0600C254(cpu, mem); return 1u;
        case 0x0600C256u: bb_0th2_0600C256(cpu, mem); return 1u;
        case 0x0600C258u: bb_0th2_0600C258(cpu, mem); return 1u;
        case 0x0600C25Au: bb_0th2_0600C25A(cpu, mem); return 2u;
        case 0x0600C25Cu: bb_0th2_0600C25C(cpu, mem); return 1u;
        case 0x0600C25Eu: bb_0th2_0600C25E(cpu, mem); return 1u;
        case 0x0600C260u: bb_0th2_0600C260(cpu, mem); return 1u;
        case 0x0600C262u: bb_0th2_0600C262(cpu, mem); return 1u;
        case 0x0600C264u: bb_0th2_0600C264(cpu, mem); return 2u;
        case 0x0600C266u: bb_0th2_0600C266(cpu, mem); return 1u;
        case 0x0600C268u: bb_0th2_0600C268(cpu, mem); return 2u;
        case 0x0600C26Au: bb_0th2_0600C26A(cpu, mem); return 1u;
        case 0x0600C26Cu: bb_0th2_0600C26C(cpu, mem); return 2u;
        case 0x0600C270u: bb_0th2_0600C270(cpu, mem); return 2u;
        case 0x0600C272u: bb_0th2_0600C272(cpu, mem); return 1u;
        case 0x0600C274u: bb_0th2_0600C274(cpu, mem); return 3u;
        case 0x0600C27Au: bb_0th2_0600C27A(cpu, mem); return 2u;
        case 0x0600C27Eu: bb_0th2_0600C27E(cpu, mem); return 3u;
        case 0x0600C284u: bb_0th2_0600C284(cpu, mem); return 2u;
        case 0x0600C288u: bb_0th2_0600C288(cpu, mem); return 1u;
        case 0x0600C28Au: bb_0th2_0600C28A(cpu, mem); return 1u;
        case 0x0600C28Cu: bb_0th2_0600C28C(cpu, mem); return 1u;
        case 0x0600C28Eu: bb_0th2_0600C28E(cpu, mem); return 1u;
        case 0x0600C290u: bb_0th2_0600C290(cpu, mem); return 1u;
        case 0x0600C292u: bb_0th2_0600C292(cpu, mem); return 1u;
        case 0x0600C294u: bb_0th2_0600C294(cpu, mem); return 1u;
        case 0x0600C296u: bb_0th2_0600C296(cpu, mem); return 1u;
        case 0x0600C298u: bb_0th2_0600C298(cpu, mem); return 1u;
        case 0x0600C29Au: bb_0th2_0600C29A(cpu, mem); return 1u;
        case 0x0600C29Cu: bb_0th2_0600C29C(cpu, mem); return 2u;
        case 0x0600C29Eu: bb_0th2_0600C29E(cpu, mem); return 1u;
        case 0x0600C2A0u: bb_0th2_0600C2A0(cpu, mem); return 1u;
        case 0x0600C2A2u: bb_0th2_0600C2A2(cpu, mem); return 1u;
        case 0x0600C2A4u: bb_0th2_0600C2A4(cpu, mem); return 1u;
        case 0x0600C2A6u: bb_0th2_0600C2A6(cpu, mem); return 1u;
        case 0x0600C2A8u: bb_0th2_0600C2A8(cpu, mem); return 1u;
        case 0x0600C2AAu: bb_0th2_0600C2AA(cpu, mem); return 1u;
        case 0x0600C2ACu: bb_0th2_0600C2AC(cpu, mem); return 1u;
        case 0x0600C2AEu: bb_0th2_0600C2AE(cpu, mem); return 1u;
        case 0x0600C2B0u: bb_0th2_0600C2B0(cpu, mem); return 1u;
        case 0x0600C2B2u: bb_0th2_0600C2B2(cpu, mem); return 1u;
        case 0x0600C2B4u: bb_0th2_0600C2B4(cpu, mem); return 1u;
        case 0x0600C2B6u: bb_0th2_0600C2B6(cpu, mem); return 1u;
        case 0x0600C2B8u: bb_0th2_0600C2B8(cpu, mem); return 1u;
        case 0x0600C2BAu: bb_0th2_0600C2BA(cpu, mem); return 1u;
        case 0x0600C2BCu: bb_0th2_0600C2BC(cpu, mem); return 1u;
        case 0x0600C2BEu: bb_0th2_0600C2BE(cpu, mem); return 1u;
        case 0x0600C2C0u: bb_0th2_0600C2C0(cpu, mem); return 1u;
        case 0x0600C2C2u: bb_0th2_0600C2C2(cpu, mem); return 1u;
        case 0x0600C2C4u: bb_0th2_0600C2C4(cpu, mem); return 1u;
        case 0x0600C2C6u: bb_0th2_0600C2C6(cpu, mem); return 1u;
        case 0x0600C2C8u: bb_0th2_0600C2C8(cpu, mem); return 1u;
        case 0x0600C2CAu: bb_0th2_0600C2CA(cpu, mem); return 1u;
        case 0x0600C2CCu: bb_0th2_0600C2CC(cpu, mem); return 1u;
        case 0x0600C2CEu: bb_0th2_0600C2CE(cpu, mem); return 1u;
        case 0x0600C2D0u: bb_0th2_0600C2D0(cpu, mem); return 1u;
        case 0x0600C2D2u: bb_0th2_0600C2D2(cpu, mem); return 2u;
        case 0x0600C2D4u: bb_0th2_0600C2D4(cpu, mem); return 1u;
        case 0x0600C2D6u: bb_0th2_0600C2D6(cpu, mem); return 2u;
        case 0x0600C2DAu: bb_0th2_0600C2DA(cpu, mem); return 1u;
        case 0x0600C2DCu: bb_0th2_0600C2DC(cpu, mem); return 1u;
        case 0x0600C2DEu: bb_0th2_0600C2DE(cpu, mem); return 1u;
        case 0x0600C2E0u: bb_0th2_0600C2E0(cpu, mem); return 1u;
        case 0x0600C2E2u: bb_0th2_0600C2E2(cpu, mem); return 1u;
        case 0x0600C2E4u: bb_0th2_0600C2E4(cpu, mem); return 1u;
        case 0x0600C2E6u: bb_0th2_0600C2E6(cpu, mem); return 1u;
        case 0x0600C2E8u: bb_0th2_0600C2E8(cpu, mem); return 1u;
        case 0x0600C2EAu: bb_0th2_0600C2EA(cpu, mem); return 1u;
        case 0x0600C2ECu: bb_0th2_0600C2EC(cpu, mem); return 1u;
        case 0x0600C2EEu: bb_0th2_0600C2EE(cpu, mem); return 1u;
        case 0x0600C2F0u: bb_0th2_0600C2F0(cpu, mem); return 1u;
        case 0x0600C2F2u: bb_0th2_0600C2F2(cpu, mem); return 1u;
        case 0x0600C2F4u: bb_0th2_0600C2F4(cpu, mem); return 1u;
        case 0x0600C2F6u: bb_0th2_0600C2F6(cpu, mem); return 1u;
        case 0x0600C2F8u: bb_0th2_0600C2F8(cpu, mem); return 2u;
        case 0x0600C2FAu: bb_0th2_0600C2FA(cpu, mem); return 1u;
        case 0x0600C2FCu: bb_0th2_0600C2FC(cpu, mem); return 1u;
        case 0x0600C2FEu: bb_0th2_0600C2FE(cpu, mem); return 1u;
        case 0x0600C300u: bb_0th2_0600C300(cpu, mem); return 1u;
        case 0x0600C302u: bb_0th2_0600C302(cpu, mem); return 1u;
        case 0x0600C304u: bb_0th2_0600C304(cpu, mem); return 2u;
        case 0x0600C306u: bb_0th2_0600C306(cpu, mem); return 1u;
        case 0x0600C308u: bb_0th2_0600C308(cpu, mem); return 1u;
        case 0x0600C30Au: bb_0th2_0600C30A(cpu, mem); return 1u;
        case 0x0600C30Cu: bb_0th2_0600C30C(cpu, mem); return 2u;
        case 0x0600C30Eu: bb_0th2_0600C30E(cpu, mem); return 1u;
        case 0x0600C32Cu: bb_0th2_0600C32C(cpu, mem); return 1u;
        case 0x0600C32Eu: bb_0th2_0600C32E(cpu, mem); return 1u;
        case 0x0600C330u: bb_0th2_0600C330(cpu, mem); return 1u;
        case 0x0600C332u: bb_0th2_0600C332(cpu, mem); return 1u;
        case 0x0600C334u: bb_0th2_0600C334(cpu, mem); return 1u;
        case 0x0600C336u: bb_0th2_0600C336(cpu, mem); return 2u;
        case 0x0600C338u: bb_0th2_0600C338(cpu, mem); return 1u;
        case 0x0600C33Au: bb_0th2_0600C33A(cpu, mem); return 1u;
        case 0x0600C33Cu: bb_0th2_0600C33C(cpu, mem); return 1u;
        case 0x0600C33Eu: bb_0th2_0600C33E(cpu, mem); return 1u;
        case 0x0600C340u: bb_0th2_0600C340(cpu, mem); return 1u;
        case 0x0600C342u: bb_0th2_0600C342(cpu, mem); return 1u;
        case 0x0600C344u: bb_0th2_0600C344(cpu, mem); return 1u;
        case 0x0600C346u: bb_0th2_0600C346(cpu, mem); return 2u;
        case 0x0600C34Au: bb_0th2_0600C34A(cpu, mem); return 1u;
        case 0x0600C34Cu: bb_0th2_0600C34C(cpu, mem); return 1u;
        case 0x0600C34Eu: bb_0th2_0600C34E(cpu, mem); return 1u;
        case 0x0600C350u: bb_0th2_0600C350(cpu, mem); return 1u;
        case 0x0600C352u: bb_0th2_0600C352(cpu, mem); return 1u;
        case 0x0600C354u: bb_0th2_0600C354(cpu, mem); return 1u;
        case 0x0600C356u: bb_0th2_0600C356(cpu, mem); return 1u;
        case 0x0600C358u: bb_0th2_0600C358(cpu, mem); return 1u;
        case 0x0600C35Au: bb_0th2_0600C35A(cpu, mem); return 1u;
        case 0x0600C35Cu: bb_0th2_0600C35C(cpu, mem); return 1u;
        case 0x0600C35Eu: bb_0th2_0600C35E(cpu, mem); return 1u;
        case 0x0600C360u: bb_0th2_0600C360(cpu, mem); return 1u;
        case 0x0600C362u: bb_0th2_0600C362(cpu, mem); return 1u;
        case 0x0600C364u: bb_0th2_0600C364(cpu, mem); return 1u;
        case 0x0600C366u: bb_0th2_0600C366(cpu, mem); return 1u;
        case 0x0600C368u: bb_0th2_0600C368(cpu, mem); return 1u;
        case 0x0600C36Au: bb_0th2_0600C36A(cpu, mem); return 1u;
        case 0x0600C36Cu: bb_0th2_0600C36C(cpu, mem); return 1u;
        case 0x0600C36Eu: bb_0th2_0600C36E(cpu, mem); return 1u;
        case 0x0600C370u: bb_0th2_0600C370(cpu, mem); return 1u;
        case 0x0600C372u: bb_0th2_0600C372(cpu, mem); return 1u;
        case 0x0600C374u: bb_0th2_0600C374(cpu, mem); return 1u;
        case 0x0600C376u: bb_0th2_0600C376(cpu, mem); return 1u;
        case 0x0600C378u: bb_0th2_0600C378(cpu, mem); return 1u;
        case 0x0600C37Au: bb_0th2_0600C37A(cpu, mem); return 1u;
        case 0x0600C37Cu: bb_0th2_0600C37C(cpu, mem); return 2u;
        case 0x0600C37Eu: bb_0th2_0600C37E(cpu, mem); return 17u;
        case 0x0600C6E8u: bb_0th2_0600C6E8(cpu, mem); return 7u;
        case 0x0600C718u: bb_0th2_0600C718(cpu, mem); return 3u;
        case 0x0600C71Eu: bb_0th2_0600C71E(cpu, mem); return 3u;
        case 0x0600C724u: bb_0th2_0600C724(cpu, mem); return 5u;
        case 0x0600C72Eu: bb_0th2_0600C72E(cpu, mem); return 3u;
        case 0x0600C734u: bb_0th2_0600C734(cpu, mem); return 3u;
        case 0x0600C73Au: bb_0th2_0600C73A(cpu, mem); return 2u;
        case 0x0600C73Eu: bb_0th2_0600C73E(cpu, mem); return 3u;
        case 0x0600C744u: bb_0th2_0600C744(cpu, mem); return 6u;
        case 0x0600C750u: bb_0th2_0600C750(cpu, mem); return 6u;
        case 0x0600C75Cu: bb_0th2_0600C75C(cpu, mem); return 3u;
        case 0x0600C762u: bb_0th2_0600C762(cpu, mem); return 2u;
        case 0x0600C766u: bb_0th2_0600C766(cpu, mem); return 4u;
        case 0x0600C82Eu: bb_0th2_0600C82E(cpu, mem); return 18u;
        case 0x0600C852u: bb_0th2_0600C852(cpu, mem); return 16u;
        case 0x0600C872u: bb_0th2_0600C872(cpu, mem); return 3u;
        case 0x0600C878u: bb_0th2_0600C878(cpu, mem); return 4u;
        case 0x0600C880u: bb_0th2_0600C880(cpu, mem); return 8u;
        case 0x0600C890u: bb_0th2_0600C890(cpu, mem); return 1u;
        case 0x0600C892u: bb_0th2_0600C892(cpu, mem); return 4u;
        case 0x0600C89Au: bb_0th2_0600C89A(cpu, mem); return 10u;
        case 0x0600C9C8u: bb_0th2_0600C9C8(cpu, mem); return 1u;
        case 0x0600C9CAu: bb_0th2_0600C9CA(cpu, mem); return 1u;
        case 0x0600C9CCu: bb_0th2_0600C9CC(cpu, mem); return 1u;
        case 0x0600C9CEu: bb_0th2_0600C9CE(cpu, mem); return 1u;
        case 0x0600C9D0u: bb_0th2_0600C9D0(cpu, mem); return 1u;
        case 0x0600C9D2u: bb_0th2_0600C9D2(cpu, mem); return 1u;
        case 0x0600C9D4u: bb_0th2_0600C9D4(cpu, mem); return 1u;
        case 0x0600C9D6u: bb_0th2_0600C9D6(cpu, mem); return 1u;
        case 0x0600C9D8u: bb_0th2_0600C9D8(cpu, mem); return 1u;
        case 0x0600C9DAu: bb_0th2_0600C9DA(cpu, mem); return 1u;
        case 0x0600C9DCu: bb_0th2_0600C9DC(cpu, mem); return 1u;
        case 0x0600C9DEu: bb_0th2_0600C9DE(cpu, mem); return 1u;
        case 0x0600C9E0u: bb_0th2_0600C9E0(cpu, mem); return 1u;
        case 0x0600C9E2u: bb_0th2_0600C9E2(cpu, mem); return 1u;
        case 0x0600C9E4u: bb_0th2_0600C9E4(cpu, mem); return 1u;
        case 0x0600C9E6u: bb_0th2_0600C9E6(cpu, mem); return 1u;
        case 0x0600C9E8u: bb_0th2_0600C9E8(cpu, mem); return 1u;
        case 0x0600C9EAu: bb_0th2_0600C9EA(cpu, mem); return 1u;
        case 0x0600C9ECu: bb_0th2_0600C9EC(cpu, mem); return 2u;
        case 0x0600C9EEu: bb_0th2_0600C9EE(cpu, mem); return 1u;
        case 0x0600C9F0u: bb_0th2_0600C9F0(cpu, mem); return 4u;
        case 0x0600C9F8u: bb_0th2_0600C9F8(cpu, mem); return 1u;
        case 0x0600C9FAu: bb_0th2_0600C9FA(cpu, mem); return 1u;
        case 0x0600C9FCu: bb_0th2_0600C9FC(cpu, mem); return 1u;
        case 0x0600C9FEu: bb_0th2_0600C9FE(cpu, mem); return 1u;
        case 0x0600CA00u: bb_0th2_0600CA00(cpu, mem); return 1u;
        case 0x0600CA02u: bb_0th2_0600CA02(cpu, mem); return 1u;
        case 0x0600CA04u: bb_0th2_0600CA04(cpu, mem); return 1u;
        case 0x0600CA06u: bb_0th2_0600CA06(cpu, mem); return 1u;
        case 0x0600CA08u: bb_0th2_0600CA08(cpu, mem); return 1u;
        case 0x0600CA0Au: bb_0th2_0600CA0A(cpu, mem); return 1u;
        case 0x0600CA0Cu: bb_0th2_0600CA0C(cpu, mem); return 1u;
        case 0x0600CA0Eu: bb_0th2_0600CA0E(cpu, mem); return 2u;
        case 0x0600CA10u: bb_0th2_0600CA10(cpu, mem); return 1u;
        case 0x0600CA12u: bb_0th2_0600CA12(cpu, mem); return 1u;
        case 0x0600CA14u: bb_0th2_0600CA14(cpu, mem); return 1u;
        case 0x0600CA16u: bb_0th2_0600CA16(cpu, mem); return 1u;
        case 0x0600CA18u: bb_0th2_0600CA18(cpu, mem); return 1u;
        case 0x0600CA1Au: bb_0th2_0600CA1A(cpu, mem); return 1u;
        case 0x0600CA1Cu: bb_0th2_0600CA1C(cpu, mem); return 1u;
        case 0x0600CA1Eu: bb_0th2_0600CA1E(cpu, mem); return 1u;
        case 0x0600CA20u: bb_0th2_0600CA20(cpu, mem); return 1u;
        case 0x0600CA22u: bb_0th2_0600CA22(cpu, mem); return 2u;
        case 0x0600CA24u: bb_0th2_0600CA24(cpu, mem); return 1u;
        case 0x0600CA26u: bb_0th2_0600CA26(cpu, mem); return 1u;
        case 0x0600CA28u: bb_0th2_0600CA28(cpu, mem); return 1u;
        case 0x0600CA2Au: bb_0th2_0600CA2A(cpu, mem); return 1u;
        case 0x0600CA2Cu: bb_0th2_0600CA2C(cpu, mem); return 1u;
        case 0x0600CA2Eu: bb_0th2_0600CA2E(cpu, mem); return 1u;
        case 0x0600CA30u: bb_0th2_0600CA30(cpu, mem); return 1u;
        case 0x0600CA32u: bb_0th2_0600CA32(cpu, mem); return 1u;
        case 0x0600CA34u: bb_0th2_0600CA34(cpu, mem); return 1u;
        case 0x0600CA36u: bb_0th2_0600CA36(cpu, mem); return 1u;
        case 0x0600CA38u: bb_0th2_0600CA38(cpu, mem); return 1u;
        case 0x0600CA3Au: bb_0th2_0600CA3A(cpu, mem); return 2u;
        case 0x0600CA3Cu: bb_0th2_0600CA3C(cpu, mem); return 1u;
        case 0x0600CA3Eu: bb_0th2_0600CA3E(cpu, mem); return 1u;
        case 0x0600CA40u: bb_0th2_0600CA40(cpu, mem); return 1u;
        case 0x0600CA42u: bb_0th2_0600CA42(cpu, mem); return 1u;
        case 0x0600CA44u: bb_0th2_0600CA44(cpu, mem); return 1u;
        case 0x0600CA46u: bb_0th2_0600CA46(cpu, mem); return 1u;
        case 0x0600CA48u: bb_0th2_0600CA48(cpu, mem); return 1u;
        case 0x0600CA4Au: bb_0th2_0600CA4A(cpu, mem); return 1u;
        case 0x0600CA4Cu: bb_0th2_0600CA4C(cpu, mem); return 1u;
        case 0x0600CA4Eu: bb_0th2_0600CA4E(cpu, mem); return 1u;
        case 0x0600CA50u: bb_0th2_0600CA50(cpu, mem); return 1u;
        case 0x0600CA52u: bb_0th2_0600CA52(cpu, mem); return 1u;
        case 0x0600CA54u: bb_0th2_0600CA54(cpu, mem); return 1u;
        case 0x0600CA56u: bb_0th2_0600CA56(cpu, mem); return 1u;
        case 0x0600CA58u: bb_0th2_0600CA58(cpu, mem); return 1u;
        case 0x0600CA5Au: bb_0th2_0600CA5A(cpu, mem); return 1u;
        case 0x0600CA5Cu: bb_0th2_0600CA5C(cpu, mem); return 1u;
        case 0x0600CA5Eu: bb_0th2_0600CA5E(cpu, mem); return 1u;
        case 0x0600CA60u: bb_0th2_0600CA60(cpu, mem); return 1u;
        case 0x0600CA62u: bb_0th2_0600CA62(cpu, mem); return 1u;
        case 0x0600CA64u: bb_0th2_0600CA64(cpu, mem); return 1u;
        case 0x0600CA66u: bb_0th2_0600CA66(cpu, mem); return 1u;
        case 0x0600CA68u: bb_0th2_0600CA68(cpu, mem); return 1u;
        case 0x0600CA6Au: bb_0th2_0600CA6A(cpu, mem); return 1u;
        case 0x0600CA6Cu: bb_0th2_0600CA6C(cpu, mem); return 1u;
        case 0x0600CA6Eu: bb_0th2_0600CA6E(cpu, mem); return 2u;
        case 0x0600CA70u: bb_0th2_0600CA70(cpu, mem); return 1u;
        case 0x0600CA72u: bb_0th2_0600CA72(cpu, mem); return 1u;
        case 0x0600CA74u: bb_0th2_0600CA74(cpu, mem); return 1u;
        case 0x0600CA76u: bb_0th2_0600CA76(cpu, mem); return 1u;
        case 0x0600CA78u: bb_0th2_0600CA78(cpu, mem); return 1u;
        case 0x0600CA7Au: bb_0th2_0600CA7A(cpu, mem); return 1u;
        case 0x0600CA7Cu: bb_0th2_0600CA7C(cpu, mem); return 2u;
        case 0x0600CA7Eu: bb_0th2_0600CA7E(cpu, mem); return 1u;
        case 0x0600CA80u: bb_0th2_0600CA80(cpu, mem); return 1u;
        case 0x0600CA82u: bb_0th2_0600CA82(cpu, mem); return 1u;
        case 0x0600CA84u: bb_0th2_0600CA84(cpu, mem); return 1u;
        case 0x0600CA86u: bb_0th2_0600CA86(cpu, mem); return 1u;
        case 0x0600CA88u: bb_0th2_0600CA88(cpu, mem); return 1u;
        case 0x0600CA8Au: bb_0th2_0600CA8A(cpu, mem); return 1u;
        case 0x0600CA8Cu: bb_0th2_0600CA8C(cpu, mem); return 1u;
        case 0x0600CA8Eu: bb_0th2_0600CA8E(cpu, mem); return 1u;
        case 0x0600CA90u: bb_0th2_0600CA90(cpu, mem); return 1u;
        case 0x0600CA92u: bb_0th2_0600CA92(cpu, mem); return 1u;
        case 0x0600CA94u: bb_0th2_0600CA94(cpu, mem); return 1u;
        case 0x0600CA96u: bb_0th2_0600CA96(cpu, mem); return 1u;
        case 0x0600CA98u: bb_0th2_0600CA98(cpu, mem); return 1u;
        case 0x0600CA9Au: bb_0th2_0600CA9A(cpu, mem); return 1u;
        case 0x0600CA9Cu: bb_0th2_0600CA9C(cpu, mem); return 1u;
        case 0x0600CA9Eu: bb_0th2_0600CA9E(cpu, mem); return 1u;
        case 0x0600CAA0u: bb_0th2_0600CAA0(cpu, mem); return 1u;
        case 0x0600CAA2u: bb_0th2_0600CAA2(cpu, mem); return 1u;
        case 0x0600CAA4u: bb_0th2_0600CAA4(cpu, mem); return 1u;
        case 0x0600CAA6u: bb_0th2_0600CAA6(cpu, mem); return 1u;
        case 0x0600CAA8u: bb_0th2_0600CAA8(cpu, mem); return 1u;
        case 0x0600CAAAu: bb_0th2_0600CAAA(cpu, mem); return 2u;
        case 0x0600CAACu: bb_0th2_0600CAAC(cpu, mem); return 1u;
        case 0x0600CAAEu: bb_0th2_0600CAAE(cpu, mem); return 1u;
        case 0x0600CAB0u: bb_0th2_0600CAB0(cpu, mem); return 1u;
        case 0x0600CAB2u: bb_0th2_0600CAB2(cpu, mem); return 5u;
        case 0x0600CABCu: bb_0th2_0600CABC(cpu, mem); return 2u;
        case 0x0600CABEu: bb_0th2_0600CABE(cpu, mem); return 1u;
        case 0x0600CAC0u: bb_0th2_0600CAC0(cpu, mem); return 1u;
        case 0x0600CAC2u: bb_0th2_0600CAC2(cpu, mem); return 1u;
        case 0x0600CAC4u: bb_0th2_0600CAC4(cpu, mem); return 1u;
        case 0x0600CAC6u: bb_0th2_0600CAC6(cpu, mem); return 1u;
        case 0x0600CAC8u: bb_0th2_0600CAC8(cpu, mem); return 1u;
        case 0x0600CACAu: bb_0th2_0600CACA(cpu, mem); return 1u;
        case 0x0600CACCu: bb_0th2_0600CACC(cpu, mem); return 2u;
        case 0x0600CACEu: bb_0th2_0600CACE(cpu, mem); return 1u;
        case 0x0600CAD0u: bb_0th2_0600CAD0(cpu, mem); return 1u;
        case 0x0600CAD2u: bb_0th2_0600CAD2(cpu, mem); return 1u;
        case 0x0600CAD4u: bb_0th2_0600CAD4(cpu, mem); return 1u;
        case 0x0600CAD6u: bb_0th2_0600CAD6(cpu, mem); return 1u;
        case 0x0600CAD8u: bb_0th2_0600CAD8(cpu, mem); return 2u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
