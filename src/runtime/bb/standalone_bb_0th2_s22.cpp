// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0600E52C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[9];
    state.r[5] = state.r[14];
    state.pr = 0x0600E530u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E52E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    state.pc = 0x0600E530u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E530(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.pc = 0x0600E532u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E532(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (76));
    state.pc = 0x0600E534u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E534(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600E536u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E536(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 72;
    state.pc = 0x0600E538u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E538(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E53Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E53A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[9];
    state.r[5] = state.r[14];
    state.pr = 0x0600E53Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E53C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    state.pc = 0x0600E53Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E53E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.pc = 0x0600E540u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E540(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (72));
    state.pc = 0x0600E542u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E542(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600E544u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E544(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 84;
    state.pc = 0x0600E546u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E546(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E548u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E548(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[9];
    state.r[5] = state.r[14];
    state.pr = 0x0600E54Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E54A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[14];
    state.pc = 0x0600E54Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E54C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.pc = 0x0600E54Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E54E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (84));
    state.pc = 0x0600E550u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E550(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600E552u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E552(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 16))));
    state.pc = 0x0600E554u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E554(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0600E556u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E556(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 68;
    state.pc = 0x0600E558u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E558(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E55Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E55A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 68;
    state.pc = 0x0600E55Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E55C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[4];
    state.pc = 0x0600E55Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E55E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600E560u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E560(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.pc = 0x0600E562u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E562(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E564u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E564(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[4];
    state.pc = 0x0600E566u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E566(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.pc = 0x0600E568u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E568(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600E56Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E56A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 20))));
    state.pc = 0x0600E56Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E56C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0600E56Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E56E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 80;
    state.pc = 0x0600E570u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E570(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E572u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E572(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 80;
    state.pc = 0x0600E574u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E574(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[4];
    state.pc = 0x0600E576u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E576(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600E578u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E578(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x0600E57Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E57A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E57Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E57C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[4];
    state.pc = 0x0600E57Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E57E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x0600E580u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E580(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600E582u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E582(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13] + 24))));
    state.pc = 0x0600E584u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E584(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0600E586u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E586(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 72;
    state.pc = 0x0600E588u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E588(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E58Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E58A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 72;
    state.pc = 0x0600E58Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E58C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[4];
    state.pc = 0x0600E58Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E58E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600E590u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E590(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(0x0600E5E4u);
    state.pc = 0x0600E592u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E592(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 0;
    state.pc = 0x0600E594u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E594(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 84;
    state.pc = 0x0600E596u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E596(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E598u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E598(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] += state.r[4];
    state.pc = 0x0600E59Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E59A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 84;
    state.pc = 0x0600E59Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E59C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600E59Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E59E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x0600E5A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[15], state.r[1]);
    state.pc = 0x0600E5A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14]))));
    state.pc = 0x0600E5A4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) > 0);
    state.pc = 0x0600E5A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600E5ACu : 0x0600E5A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600EA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E5ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 2))));
    state.pc = 0x0600E5AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.pc = 0x0600E5B0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (104));
    state.pc = 0x0600E5B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    state.pc = 0x0600E5B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[3]) == 0);
    state.pc = 0x0600E5B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600E5BCu : 0x0600E5B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600EA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E5BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[14]) == static_cast<int32_t>(state.r[13]));
    state.pc = 0x0600E5BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600E5C4u : 0x0600E5C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600EA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E5C4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 98;
    state.pc = 0x0600E5C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0600E5C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x0600E5CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600E5D0u : 0x0600E5CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600EA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.pc = 0x0600E5D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & 0x10u) == 0);
    state.pc = 0x0600E5D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E5E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E5D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600E5EEu : 0x0600E5EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600EA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E5EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 32;
    state.pc = 0x0600E5F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0600E5F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.pc = 0x0600E5F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x0600E5F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x0600E5F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 68;
    state.pc = 0x0600E5FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0600E5FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E5FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E5FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x0600E600u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E600(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 48, state.r[2]);
    state.pc = 0x0600E602u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E602(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600E604u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E604(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 40, state.r[4]);
    state.pc = 0x0600E606u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E606(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600E60Cu : 0x0600E608u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E608(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600EA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E60A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E60Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E60C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 31;
    state.pc = 0x0600E60Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E60E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0600E610u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E610(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 16))));
    state.pc = 0x0600E612u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E612(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x0600E614u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E614(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x0600E616u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E616(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 64;
    state.pc = 0x0600E618u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E618(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E61Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E61A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0600E61Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E61C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 36, state.r[2]);
    state.pc = 0x0600E61Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E61E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x0600E620u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E620(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[4]);
    state.pc = 0x0600E622u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E622(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600E624u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E624(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600E62Au : 0x0600E626u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E626(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600EA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E628(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E62Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E62A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 34;
    state.pc = 0x0600E62Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E62C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0600E62Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E62E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.pc = 0x0600E630u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E630(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x0600E632u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E632(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x0600E634u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E634(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 80;
    state.pc = 0x0600E636u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E636(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0600E638u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E638(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E63Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E63A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x0600E63Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E63C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 28, state.r[2]);
    state.pc = 0x0600E63Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E63E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600E640u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E640(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 32, state.r[4]);
    state.pc = 0x0600E642u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E642(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600E648u : 0x0600E644u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E644(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600EA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E646(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E648u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E648(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 33;
    state.pc = 0x0600E64Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E64A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x0600E64Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E64C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 20))));
    state.pc = 0x0600E64Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E64E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[0];
    state.pc = 0x0600E650u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E650(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[3];
    state.pc = 0x0600E652u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E652(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 76;
    state.pc = 0x0600E654u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E654(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600E656u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E656(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = 0x0600E658u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E658(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[2]);
    state.pc = 0x0600E65Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E65A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[4];
    state.pc = 0x0600E65Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E65C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 8, state.r[4]);
    state.pc = 0x0600E65Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E65E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600E660u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E660(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600E666u : 0x0600E662u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E662(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600EA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E664(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E666u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E666(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 36;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.r[4] = state.r[0];
    state.r[4] += state.r[3];
    state.r[0] = 72;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.r[3] = state.r[4];
    mem.write32(state.r[15] + 56, state.r[2]);
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    mem.write32(state.r[15] + 52, state.r[4]);
    state.pc = (!state.get_t()) ? 0x0600E684u : 0x0600E680u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E680(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600EA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E684(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 35;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[14] + 24))));
    state.r[3] = state.r[0];
    state.r[4] += state.r[3];
    state.r[0] = 84;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    mem.write32(state.r[15] + 44, state.r[2]);
    state.r[3] = state.r[4];
    mem.write32(state.r[15] + 24, state.r[4]);
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x0600E6A2u : 0x0600E69Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E69E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600EA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 116;
    mem.write32(state.r[0] + state.r[15], state.r[8]);
    state.r[3] = -1;
    state.r[0] = 108;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[3]));
    state.r[0] = 112;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.set_t(static_cast<int32_t>(state.r[4]) > static_cast<int32_t>(state.r[8]));
    state.pc = state.get_t() ? 0x0600E76Au : 0x0600E6B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = (!state.get_t()) ? 0x0600E6DEu : 0x0600E6B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 112;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[8]));
    state.r[0] = 108;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[13]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 4))));
    const uint32_t branch_reg = state.r[9];
    state.r[4] = state.r[0];
    state.pr = 0x0600E6C6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.pc = 0x0600E6C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (96));
    state.pc = 0x0600E6CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600E6CCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[12] + 20);
    state.pc = 0x0600E6CEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x0600E6D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600E6D6u : 0x0600E6D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x0600E6DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x0600E6D6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600E83Cu);
    state.pc = 0x0600E6D8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[4];
    state.pc = 0x0600E6DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 120;
    state.pc = 0x0600E6DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[15], state.r[3]);
    state.pc = 0x0600E6DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12] + 11))));
    state.set_t((state.r[0] & 0x20u) == 0);
    state.pc = state.get_t() ? 0x0600E6F6u : 0x0600E6E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600E840u);
    state.r[5] = state.r[14];
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[13];
    state.pr = 0x0600E6ECu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = state.r[15];
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (100));
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    // nop
    state.pc = 0x0600E704u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E6F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.r[3] = 2;
    state.r[0] = 100;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[2]));
    state.r[0] = 112;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0600E704u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E704(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 100;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.set_t(static_cast<int32_t>(state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0600E71Cu : 0x0600E70Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E70C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = state.get_t() ? 0x0600E726u : 0x0600E710u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E710(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = state.get_t() ? 0x0600E738u : 0x0600E714u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E714(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 3);
    state.pc = state.get_t() ? 0x0600E750u : 0x0600E718u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E718(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E76Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E71C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[12] + 12);
    state.r[3] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[3]));
    mem.write32(state.r[11], state.r[3]);
    state.r[2] = mem.read32(state.r[12] + 16);
    state.pc = 0x0600E72Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E726(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[12] + 16);
    mem.write32(state.r[11], state.r[3]);
    state.r[2] = mem.read32(state.r[12] + 12);
    state.pc = 0x0600E72Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E72C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = state.r[2];
    state.r[2] <<= 2;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.r[2] -= state.r[3];
    state.r[2] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[2]));
    state.pc = 0x0600E746u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E738(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[12] + 12);
    mem.write32(state.r[11], state.r[3]);
    state.r[2] = mem.read32(state.r[12] + 16);
    state.r[3] = state.r[2];
    state.r[2] <<= 2;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.r[2] -= state.r[3];
    state.pc = 0x0600E746u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E746(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    mem.write32(state.r[10], state.r[2]);
    state.pc = 0x0600E76Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E750(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[12] + 16);
    state.r[3] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[3]));
    mem.write32(state.r[11], state.r[3]);
    state.r[2] = mem.read32(state.r[12] + 12);
    state.r[3] = state.r[2];
    state.r[2] <<= 2;
    state.set_t((state.r[2] >> 31) & 1);
    state.r[2] <<= 1;
    state.r[2] -= state.r[3];
    state.r[2] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[2]));
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    state.set_t(state.r[2] & 1);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) >> 1);
    mem.write32(state.r[10], state.r[2]);
    state.pc = 0x0600E76Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E76A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15]);
    state.r[1] = mem.read32(state.r[15] + 48);
    state.set_t(static_cast<int32_t>(state.r[1]) >= static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x0600E778u : 0x0600E772u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E772(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15]);
    // nop
    state.pc = 0x0600E77Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E778(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[15] + 48);
    state.pc = 0x0600E77Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E77A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[1]));
    state.r[3] = mem.read32(state.r[15] + 40);
    state.r[2] = mem.read32(state.r[15] + 36);
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x0600E78Au : 0x0600E784u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E784(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 36);
    // nop
    state.pc = 0x0600E78Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E78A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 40);
    state.pc = 0x0600E78Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E78C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 8);
    state.r[2] = mem.read32(state.r[15] + 28);
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x0600E79Au : 0x0600E794u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E794(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15] + 8);
    // nop
    state.pc = 0x0600E79Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E79A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[15] + 28);
    state.pc = 0x0600E79Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E79C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[15] + 32);
    state.r[2] = mem.read32(state.r[15] + 4);
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = state.get_t() ? 0x0600E7ACu : 0x0600E7A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E7A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = mem.read32(state.r[15] + 4);
    // nop
    state.pc = 0x0600E7AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E7AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = mem.read32(state.r[15] + 32);
    state.pc = 0x0600E7AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E7AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 24);
    state.r[3] = mem.read32(state.r[15] + 56);
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x0600E7BCu : 0x0600E7B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E7B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 24);
    // nop
    state.pc = 0x0600E7BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E7BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 56);
    state.pc = 0x0600E7BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E7BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 52);
    state.r[3] = mem.read32(state.r[15] + 44);
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    const bool branch_taken = state.get_t();
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[4])));
    state.pc = branch_taken ? 0x0600E7CEu : 0x0600E7C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E7C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15] + 44);
    // nop
    state.pc = 0x0600E7D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E7CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(state.r[15] + 52);
    state.pc = 0x0600E7D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E7D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[7])));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[6])));
    state.r[4] -= state.r[2];
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.r[4] += state.r[3];
    state.r[3] = state.r[0];
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[4]));
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[5])));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.r[6] -= state.r[4];
    state.r[3] -= state.r[0];
    state.set_t(state.r[3] & 1);
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) >> 1);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.set_t(state.r[6] & 1);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) >> 1);
    state.r[6] += state.r[4];
    state.set_t(state.r[6] & 1);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) >> 1);
    state.r[3] -= state.r[6];
    state.r[0] += state.r[3];
    mem.write16(state.r[15] + 8, static_cast<uint16_t>(state.r[0]));
    state.r[3] = mem.read32(state.r[11]);
    mem.write32(state.r[15] + 4, state.r[3]);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.set_t((state.r[0] & 0x20u) == 0);
    state.pc = state.get_t() ? 0x0600E85Au : 0x0600E804u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E804(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.set_t(static_cast<int32_t>(state.r[3]) >= 0);
    const bool branch_taken = !state.get_t();
    state.r[5] = mem.read32(state.r[10]);
    state.pc = branch_taken ? 0x0600E812u : 0x0600E80Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E80C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 4);
    // nop
    state.pc = 0x0600E816u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E812(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15] + 4);
    state.r[4] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[4]));
    state.pc = 0x0600E816u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E816(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[5]) >= 0);
    mem.write32(state.r[15] + 16, state.r[5]);
    state.pc = (!state.get_t()) ? 0x0600E822u : 0x0600E81Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E81C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 16);
    // nop
    state.pc = 0x0600E826u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E822(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = mem.read32(state.r[15] + 16);
    state.r[5] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[5]));
    state.pc = 0x0600E826u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E826(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[5]));
    state.pc = (!state.get_t()) ? 0x0600E844u : 0x0600E82Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E82A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.set_t(static_cast<int32_t>(state.r[3]) >= 0);
    state.pc = (!state.get_t()) ? 0x0600E834u : 0x0600E830u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E830(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 3;
    state.pc = 0x0600E84Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E834(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 16;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[8]));
    // nop
    state.pc = 0x0600E85Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E844(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[15] + 16);
    state.set_t(static_cast<int32_t>(state.r[2]) >= 0);
    state.pc = (!state.get_t()) ? 0x0600E854u : 0x0600E84Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E84A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 0;
    state.pc = 0x0600E84Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E84C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 16;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[1]));
    // nop
    state.pc = 0x0600E85Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E854(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.r[0] = 16;
    mem.write8(state.r[0] + state.r[15], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x0600E85Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E85A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[14] + 7))));
    state.set_t((state.r[0] & 0x20u) == 0);
    state.pc = state.get_t() ? 0x0600E8BEu : 0x0600E860u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E860(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 16;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.r[0] = 92;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x0600E8BEu : 0x0600E86Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E86C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 2;
    state.r[0] = 100;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.r[5] = state.r[14];
    state.r[0] = 94;
    state.r[2] = 0;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[0] = 94;
    mem.write32(state.r[15] + 4, state.r[3]);
    state.r[3] = state.r[15];
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (12));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[0] = 64;
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.r[0] = 100;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.r[4] = state.r[13];
    state.pr = 0x0600E892u;
    state.pc = 0x0600EAECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E892(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.r[1] = 104;
    state.r[1] += state.r[14];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.r[0] = 94;
    state.r[3] = mem.read32(state.r[15] + 4);
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 5))));
    state.set_t((state.r[0] & 0x10u) == 0);
    const bool branch_taken = !state.get_t();
    state.r[7] = 0;
    state.pc = branch_taken ? 0x0600E8B4u : 0x0600E8A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E8A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 5))));
    state.r[3] = 77;
    state.r[0] |= 0x10u;
    mem.write8(state.r[13] + 5, static_cast<uint8_t>(state.r[0]));
    state.r[0] = 108;
    mem.write16(state.r[0] + state.r[15], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600E8B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E8B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.r[6] = state.r[0];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.r[4] = 1;
    state.pc = 0x0600E954u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E8BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 100;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12] + 11))));
    state.r[3] = 106;
    state.r[1] += state.r[14];
    state.r[3] += state.r[14];
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 6))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[2] += state.r[0];
    mem.write16(state.r[3], static_cast<uint16_t>(state.r[2]));
    state.r[0] = 120;
    state.r[4] = mem.read32(state.r[0] + state.r[15]);
    state.r[2] = 3;
    state.r[0] = 48;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x0600E8EAu : 0x0600E8E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E8E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(state.r[14] + 48);
    state.set_t(state.r[4] & 1);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(state.r[4]) >> 1);
    state.r[1] += state.r[4];
    mem.write32(state.r[14] + 48, state.r[1]);
    state.pc = 0x0600E8F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E8EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[14] + 48);
    state.r[3] += state.r[4];
    mem.write32(state.r[14] + 48, state.r[3]);
    state.pc = 0x0600E8F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E8F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[14] + 48);
    state.set_t(static_cast<int32_t>(state.r[2]) > 0);
    state.pc = state.get_t() ? 0x0600E902u : 0x0600E8F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E8F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 120;
    state.r[0] = mem.read32(state.r[0] + state.r[15]);
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x0600E902u : 0x0600E8FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E8FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600E9C4u);
    mem.write32(state.r[14] + 48, state.r[3]);
    state.pc = 0x0600E902u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E902(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = state.r[15];
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (12));
    state.r[0] = 64;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.r[5] = state.r[14];
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.r[0] = 100;
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.r[4] = state.r[13];
    state.pr = 0x0600E916u;
    state.pc = 0x0600EAECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E916(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 104;
    state.r[1] += state.r[14];
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 6))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = branch_taken ? 0x0600E932u : 0x0600E924u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E924(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 100;
    state.r[3] = -3;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.r[2] &= state.r[3];
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.r[0] = 3;
    mem.write16(state.r[15] + 12, static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600E932u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E932(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 5))));
    state.set_t((state.r[0] & 0x10u) == 0);
    state.pc = (!state.get_t()) ? 0x0600E946u : 0x0600E938u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E938(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13] + 5))));
    state.r[1] = state.r[15];
    state.r[0] |= 0x10u;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (108));
    mem.write8(state.r[13] + 5, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[12] + 2))));
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600E946u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E946(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 104;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 8))));
    state.r[6] = state.r[0];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15] + 12))));
    state.r[4] = state.r[0];
    state.pc = 0x0600E954u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E954(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x0600E958u;
    state.pc = 0x0600EC96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E958(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12] + 9))));
    state.r[2] = 98;
    state.r[2] += state.r[13];
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.r[3] += state.r[0];
    state.r[0] = 98;
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.r[3] = 15;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x0600E972u : 0x0600E96Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E96E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 98;
    mem.write8(state.r[0] + state.r[13], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x0600E972u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E972(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 98;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12] + 9))));
    state.r[2] = 99;
    state.r[1] += state.r[14];
    state.r[2] += state.r[14];
    mem.write8(state.r[1], static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12] + 10))));
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[0]));
    state.r[0] = 60;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.r[0] = 102;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.r[0] = 100;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[15]))));
    state.r[0] = 101;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (91));
    mem.write32(state.r[0] + state.r[14], state.r[13]);
    state.r[0] = 112;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = state.get_t() ? 0x0600E9AEu : 0x0600E99Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E99E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 112;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600E9C0u))));
    state.r[3] = mem.read32(0x0600E9C8u);
    const uint32_t branch_reg = state.r[3];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pr = 0x0600E9A8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x0600E9AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E9B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E9AEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600E9C2u))));
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[2]));
    state.pc = 0x0600E9B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 100;
    state.pc = 0x0600E9B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600E9B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[4]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600E9B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600E9CCu : 0x0600E9BAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[3]));
    // nop
    state.pc = 0x0600E9D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600EAC2u))));
    state.set_t(static_cast<int32_t>(state.r[4]) > static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x0600E9D4u : 0x0600E9D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[15], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x0600E9D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.r[3] = mem.read32(0x0600EACCu);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[11]);
    state.pr = 0x0600E9DCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600EACCu);
    state.pc = 0x0600E9DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 64;
    state.pc = 0x0600E9E0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[14];
    state.pc = 0x0600E9E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1], state.r[0]);
    state.pc = 0x0600E9E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[15]))));
    state.pc = 0x0600E9E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = mem.read32(state.r[10]);
    state.pr = 0x0600E9EAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[10]);
    state.pc = 0x0600E9EAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 68;
    state.pc = 0x0600E9ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] += state.r[14];
    state.pc = 0x0600E9EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[1], state.r[0]);
    state.pc = 0x0600E9F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 88;
    state.pc = 0x0600E9F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[15]);
    state.pc = 0x0600E9F4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x0600E9F6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600EA02u : 0x0600E9F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600E9F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 88;
    state.r[5] = state.r[14];
    state.r[3] = mem.read32(state.r[0] + state.r[15]);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[13];
    state.pr = 0x0600EA02u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = state.r[14];
    state.pc = 0x0600EA04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 108;
    state.pc = 0x0600EA06u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA06(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[15]))));
    state.pc = 0x0600EA08u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pr = 0x0600EA0Cu;
    state.pc = 0x0600EA76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA0A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[13];
    state.pc = 0x0600EA0Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA0C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x0600EA0Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x0600EA10u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA10(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600EA1Eu : 0x0600EA12u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 120;
    state.pc = 0x0600EA14u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA14(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = mem.read32(0x0600EAD4u);
    state.pc = 0x0600EA16u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA16(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x0600EAD0u);
    state.pc = 0x0600EA18u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[2], state.r[14]);
    state.pc = 0x0600EA1Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA1A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600EA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[1], static_cast<uint16_t>(state.r[3]));
    state.pc = 0x0600EA1Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA1E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[13]))));
    state.pc = 0x0600EA20u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA20(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 12);
    state.pc = 0x0600EA22u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA22(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] = state.r[0];
    state.pc = branch_taken ? 0x0600EA2Cu : 0x0600EA26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x0600EA26u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA26(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.pc = 0x0600EA28u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA28(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 13);
    state.pc = 0x0600EA2Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA2A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600EA40u : 0x0600EA2Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600EAD8u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600EAC4u))));
    state.r[2] = mem.read32(state.r[0] + state.r[13]);
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[3]));
    state.pc = (!state.get_t()) ? 0x0600EA40u : 0x0600EA36u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = 120;
    state.r[0] = mem.read32(0x0600EAD4u);
    state.r[2] = mem.read32(0x0600EAD0u);
    mem.write32(state.r[2], state.r[14]);
    mem.write16(state.r[0], static_cast<uint16_t>(state.r[1]));
    state.pc = 0x0600EA40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600EAC6u))));
    state.pc = 0x0600EA42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x0600EA44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[15]);
    state.pc = 0x0600EA46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] += state.r[3];
    state.pc = 0x0600EA48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(state.r[2]) + (1));
    state.pc = 0x0600EA4Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x0600EA4Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA4C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[0] + state.r[15], state.r[2]);
    state.pc = 0x0600EA4Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA4E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 48;
    state.pc = 0x0600EA50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) >= static_cast<int32_t>(state.r[3]));
    state.pc = 0x0600EA52u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA52(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x0600EA58u : 0x0600EA54u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600E5A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600EA56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600EA58u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s22(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0600E52Cu: bb_0th2_0600E52C(cpu, mem); return 2u;
        case 0x0600E52Eu: bb_0th2_0600E52E(cpu, mem); return 1u;
        case 0x0600E530u: bb_0th2_0600E530(cpu, mem); return 1u;
        case 0x0600E532u: bb_0th2_0600E532(cpu, mem); return 1u;
        case 0x0600E534u: bb_0th2_0600E534(cpu, mem); return 1u;
        case 0x0600E536u: bb_0th2_0600E536(cpu, mem); return 1u;
        case 0x0600E538u: bb_0th2_0600E538(cpu, mem); return 1u;
        case 0x0600E53Au: bb_0th2_0600E53A(cpu, mem); return 2u;
        case 0x0600E53Cu: bb_0th2_0600E53C(cpu, mem); return 1u;
        case 0x0600E53Eu: bb_0th2_0600E53E(cpu, mem); return 1u;
        case 0x0600E540u: bb_0th2_0600E540(cpu, mem); return 1u;
        case 0x0600E542u: bb_0th2_0600E542(cpu, mem); return 1u;
        case 0x0600E544u: bb_0th2_0600E544(cpu, mem); return 1u;
        case 0x0600E546u: bb_0th2_0600E546(cpu, mem); return 1u;
        case 0x0600E548u: bb_0th2_0600E548(cpu, mem); return 2u;
        case 0x0600E54Au: bb_0th2_0600E54A(cpu, mem); return 1u;
        case 0x0600E54Cu: bb_0th2_0600E54C(cpu, mem); return 1u;
        case 0x0600E54Eu: bb_0th2_0600E54E(cpu, mem); return 1u;
        case 0x0600E550u: bb_0th2_0600E550(cpu, mem); return 1u;
        case 0x0600E552u: bb_0th2_0600E552(cpu, mem); return 1u;
        case 0x0600E554u: bb_0th2_0600E554(cpu, mem); return 1u;
        case 0x0600E556u: bb_0th2_0600E556(cpu, mem); return 1u;
        case 0x0600E558u: bb_0th2_0600E558(cpu, mem); return 1u;
        case 0x0600E55Au: bb_0th2_0600E55A(cpu, mem); return 1u;
        case 0x0600E55Cu: bb_0th2_0600E55C(cpu, mem); return 1u;
        case 0x0600E55Eu: bb_0th2_0600E55E(cpu, mem); return 1u;
        case 0x0600E560u: bb_0th2_0600E560(cpu, mem); return 1u;
        case 0x0600E562u: bb_0th2_0600E562(cpu, mem); return 1u;
        case 0x0600E564u: bb_0th2_0600E564(cpu, mem); return 1u;
        case 0x0600E566u: bb_0th2_0600E566(cpu, mem); return 1u;
        case 0x0600E568u: bb_0th2_0600E568(cpu, mem); return 1u;
        case 0x0600E56Au: bb_0th2_0600E56A(cpu, mem); return 1u;
        case 0x0600E56Cu: bb_0th2_0600E56C(cpu, mem); return 1u;
        case 0x0600E56Eu: bb_0th2_0600E56E(cpu, mem); return 1u;
        case 0x0600E570u: bb_0th2_0600E570(cpu, mem); return 1u;
        case 0x0600E572u: bb_0th2_0600E572(cpu, mem); return 1u;
        case 0x0600E574u: bb_0th2_0600E574(cpu, mem); return 1u;
        case 0x0600E576u: bb_0th2_0600E576(cpu, mem); return 1u;
        case 0x0600E578u: bb_0th2_0600E578(cpu, mem); return 1u;
        case 0x0600E57Au: bb_0th2_0600E57A(cpu, mem); return 1u;
        case 0x0600E57Cu: bb_0th2_0600E57C(cpu, mem); return 1u;
        case 0x0600E57Eu: bb_0th2_0600E57E(cpu, mem); return 1u;
        case 0x0600E580u: bb_0th2_0600E580(cpu, mem); return 1u;
        case 0x0600E582u: bb_0th2_0600E582(cpu, mem); return 1u;
        case 0x0600E584u: bb_0th2_0600E584(cpu, mem); return 1u;
        case 0x0600E586u: bb_0th2_0600E586(cpu, mem); return 1u;
        case 0x0600E588u: bb_0th2_0600E588(cpu, mem); return 1u;
        case 0x0600E58Au: bb_0th2_0600E58A(cpu, mem); return 1u;
        case 0x0600E58Cu: bb_0th2_0600E58C(cpu, mem); return 1u;
        case 0x0600E58Eu: bb_0th2_0600E58E(cpu, mem); return 1u;
        case 0x0600E590u: bb_0th2_0600E590(cpu, mem); return 1u;
        case 0x0600E592u: bb_0th2_0600E592(cpu, mem); return 1u;
        case 0x0600E594u: bb_0th2_0600E594(cpu, mem); return 1u;
        case 0x0600E596u: bb_0th2_0600E596(cpu, mem); return 1u;
        case 0x0600E598u: bb_0th2_0600E598(cpu, mem); return 1u;
        case 0x0600E59Au: bb_0th2_0600E59A(cpu, mem); return 1u;
        case 0x0600E59Cu: bb_0th2_0600E59C(cpu, mem); return 1u;
        case 0x0600E59Eu: bb_0th2_0600E59E(cpu, mem); return 1u;
        case 0x0600E5A0u: bb_0th2_0600E5A0(cpu, mem); return 1u;
        case 0x0600E5A2u: bb_0th2_0600E5A2(cpu, mem); return 1u;
        case 0x0600E5A4u: bb_0th2_0600E5A4(cpu, mem); return 1u;
        case 0x0600E5A6u: bb_0th2_0600E5A6(cpu, mem); return 1u;
        case 0x0600E5A8u: bb_0th2_0600E5A8(cpu, mem); return 2u;
        case 0x0600E5AAu: bb_0th2_0600E5AA(cpu, mem); return 1u;
        case 0x0600E5ACu: bb_0th2_0600E5AC(cpu, mem); return 1u;
        case 0x0600E5AEu: bb_0th2_0600E5AE(cpu, mem); return 1u;
        case 0x0600E5B0u: bb_0th2_0600E5B0(cpu, mem); return 1u;
        case 0x0600E5B2u: bb_0th2_0600E5B2(cpu, mem); return 1u;
        case 0x0600E5B4u: bb_0th2_0600E5B4(cpu, mem); return 1u;
        case 0x0600E5B6u: bb_0th2_0600E5B6(cpu, mem); return 1u;
        case 0x0600E5B8u: bb_0th2_0600E5B8(cpu, mem); return 2u;
        case 0x0600E5BAu: bb_0th2_0600E5BA(cpu, mem); return 1u;
        case 0x0600E5BCu: bb_0th2_0600E5BC(cpu, mem); return 1u;
        case 0x0600E5BEu: bb_0th2_0600E5BE(cpu, mem); return 1u;
        case 0x0600E5C0u: bb_0th2_0600E5C0(cpu, mem); return 2u;
        case 0x0600E5C2u: bb_0th2_0600E5C2(cpu, mem); return 1u;
        case 0x0600E5C4u: bb_0th2_0600E5C4(cpu, mem); return 1u;
        case 0x0600E5C6u: bb_0th2_0600E5C6(cpu, mem); return 1u;
        case 0x0600E5C8u: bb_0th2_0600E5C8(cpu, mem); return 1u;
        case 0x0600E5CAu: bb_0th2_0600E5CA(cpu, mem); return 1u;
        case 0x0600E5CCu: bb_0th2_0600E5CC(cpu, mem); return 2u;
        case 0x0600E5D0u: bb_0th2_0600E5D0(cpu, mem); return 1u;
        case 0x0600E5D2u: bb_0th2_0600E5D2(cpu, mem); return 1u;
        case 0x0600E5D4u: bb_0th2_0600E5D4(cpu, mem); return 2u;
        case 0x0600E5D6u: bb_0th2_0600E5D6(cpu, mem); return 1u;
        case 0x0600E5E8u: bb_0th2_0600E5E8(cpu, mem); return 1u;
        case 0x0600E5EAu: bb_0th2_0600E5EA(cpu, mem); return 2u;
        case 0x0600E5ECu: bb_0th2_0600E5EC(cpu, mem); return 1u;
        case 0x0600E5EEu: bb_0th2_0600E5EE(cpu, mem); return 1u;
        case 0x0600E5F0u: bb_0th2_0600E5F0(cpu, mem); return 1u;
        case 0x0600E5F2u: bb_0th2_0600E5F2(cpu, mem); return 1u;
        case 0x0600E5F4u: bb_0th2_0600E5F4(cpu, mem); return 1u;
        case 0x0600E5F6u: bb_0th2_0600E5F6(cpu, mem); return 1u;
        case 0x0600E5F8u: bb_0th2_0600E5F8(cpu, mem); return 1u;
        case 0x0600E5FAu: bb_0th2_0600E5FA(cpu, mem); return 1u;
        case 0x0600E5FCu: bb_0th2_0600E5FC(cpu, mem); return 1u;
        case 0x0600E5FEu: bb_0th2_0600E5FE(cpu, mem); return 1u;
        case 0x0600E600u: bb_0th2_0600E600(cpu, mem); return 1u;
        case 0x0600E602u: bb_0th2_0600E602(cpu, mem); return 1u;
        case 0x0600E604u: bb_0th2_0600E604(cpu, mem); return 1u;
        case 0x0600E606u: bb_0th2_0600E606(cpu, mem); return 1u;
        case 0x0600E608u: bb_0th2_0600E608(cpu, mem); return 2u;
        case 0x0600E60Au: bb_0th2_0600E60A(cpu, mem); return 1u;
        case 0x0600E60Cu: bb_0th2_0600E60C(cpu, mem); return 1u;
        case 0x0600E60Eu: bb_0th2_0600E60E(cpu, mem); return 1u;
        case 0x0600E610u: bb_0th2_0600E610(cpu, mem); return 1u;
        case 0x0600E612u: bb_0th2_0600E612(cpu, mem); return 1u;
        case 0x0600E614u: bb_0th2_0600E614(cpu, mem); return 1u;
        case 0x0600E616u: bb_0th2_0600E616(cpu, mem); return 1u;
        case 0x0600E618u: bb_0th2_0600E618(cpu, mem); return 1u;
        case 0x0600E61Au: bb_0th2_0600E61A(cpu, mem); return 1u;
        case 0x0600E61Cu: bb_0th2_0600E61C(cpu, mem); return 1u;
        case 0x0600E61Eu: bb_0th2_0600E61E(cpu, mem); return 1u;
        case 0x0600E620u: bb_0th2_0600E620(cpu, mem); return 1u;
        case 0x0600E622u: bb_0th2_0600E622(cpu, mem); return 1u;
        case 0x0600E624u: bb_0th2_0600E624(cpu, mem); return 1u;
        case 0x0600E626u: bb_0th2_0600E626(cpu, mem); return 2u;
        case 0x0600E628u: bb_0th2_0600E628(cpu, mem); return 1u;
        case 0x0600E62Au: bb_0th2_0600E62A(cpu, mem); return 1u;
        case 0x0600E62Cu: bb_0th2_0600E62C(cpu, mem); return 1u;
        case 0x0600E62Eu: bb_0th2_0600E62E(cpu, mem); return 1u;
        case 0x0600E630u: bb_0th2_0600E630(cpu, mem); return 1u;
        case 0x0600E632u: bb_0th2_0600E632(cpu, mem); return 1u;
        case 0x0600E634u: bb_0th2_0600E634(cpu, mem); return 1u;
        case 0x0600E636u: bb_0th2_0600E636(cpu, mem); return 1u;
        case 0x0600E638u: bb_0th2_0600E638(cpu, mem); return 1u;
        case 0x0600E63Au: bb_0th2_0600E63A(cpu, mem); return 1u;
        case 0x0600E63Cu: bb_0th2_0600E63C(cpu, mem); return 1u;
        case 0x0600E63Eu: bb_0th2_0600E63E(cpu, mem); return 1u;
        case 0x0600E640u: bb_0th2_0600E640(cpu, mem); return 1u;
        case 0x0600E642u: bb_0th2_0600E642(cpu, mem); return 1u;
        case 0x0600E644u: bb_0th2_0600E644(cpu, mem); return 2u;
        case 0x0600E646u: bb_0th2_0600E646(cpu, mem); return 1u;
        case 0x0600E648u: bb_0th2_0600E648(cpu, mem); return 1u;
        case 0x0600E64Au: bb_0th2_0600E64A(cpu, mem); return 1u;
        case 0x0600E64Cu: bb_0th2_0600E64C(cpu, mem); return 1u;
        case 0x0600E64Eu: bb_0th2_0600E64E(cpu, mem); return 1u;
        case 0x0600E650u: bb_0th2_0600E650(cpu, mem); return 1u;
        case 0x0600E652u: bb_0th2_0600E652(cpu, mem); return 1u;
        case 0x0600E654u: bb_0th2_0600E654(cpu, mem); return 1u;
        case 0x0600E656u: bb_0th2_0600E656(cpu, mem); return 1u;
        case 0x0600E658u: bb_0th2_0600E658(cpu, mem); return 1u;
        case 0x0600E65Au: bb_0th2_0600E65A(cpu, mem); return 1u;
        case 0x0600E65Cu: bb_0th2_0600E65C(cpu, mem); return 1u;
        case 0x0600E65Eu: bb_0th2_0600E65E(cpu, mem); return 1u;
        case 0x0600E660u: bb_0th2_0600E660(cpu, mem); return 1u;
        case 0x0600E662u: bb_0th2_0600E662(cpu, mem); return 2u;
        case 0x0600E664u: bb_0th2_0600E664(cpu, mem); return 1u;
        case 0x0600E666u: bb_0th2_0600E666(cpu, mem); return 13u;
        case 0x0600E680u: bb_0th2_0600E680(cpu, mem); return 2u;
        case 0x0600E684u: bb_0th2_0600E684(cpu, mem); return 13u;
        case 0x0600E69Eu: bb_0th2_0600E69E(cpu, mem); return 2u;
        case 0x0600E6A2u: bb_0th2_0600E6A2(cpu, mem); return 9u;
        case 0x0600E6B4u: bb_0th2_0600E6B4(cpu, mem); return 2u;
        case 0x0600E6B8u: bb_0th2_0600E6B8(cpu, mem); return 7u;
        case 0x0600E6C6u: bb_0th2_0600E6C6(cpu, mem); return 1u;
        case 0x0600E6C8u: bb_0th2_0600E6C8(cpu, mem); return 1u;
        case 0x0600E6CAu: bb_0th2_0600E6CA(cpu, mem); return 1u;
        case 0x0600E6CCu: bb_0th2_0600E6CC(cpu, mem); return 1u;
        case 0x0600E6CEu: bb_0th2_0600E6CE(cpu, mem); return 1u;
        case 0x0600E6D0u: bb_0th2_0600E6D0(cpu, mem); return 1u;
        case 0x0600E6D2u: bb_0th2_0600E6D2(cpu, mem); return 2u;
        case 0x0600E6D4u: bb_0th2_0600E6D4(cpu, mem); return 1u;
        case 0x0600E6D6u: bb_0th2_0600E6D6(cpu, mem); return 1u;
        case 0x0600E6D8u: bb_0th2_0600E6D8(cpu, mem); return 1u;
        case 0x0600E6DAu: bb_0th2_0600E6DA(cpu, mem); return 1u;
        case 0x0600E6DCu: bb_0th2_0600E6DC(cpu, mem); return 1u;
        case 0x0600E6DEu: bb_0th2_0600E6DE(cpu, mem); return 3u;
        case 0x0600E6E4u: bb_0th2_0600E6E4(cpu, mem); return 4u;
        case 0x0600E6ECu: bb_0th2_0600E6EC(cpu, mem); return 5u;
        case 0x0600E6F6u: bb_0th2_0600E6F6(cpu, mem); return 7u;
        case 0x0600E704u: bb_0th2_0600E704(cpu, mem); return 4u;
        case 0x0600E70Cu: bb_0th2_0600E70C(cpu, mem); return 2u;
        case 0x0600E710u: bb_0th2_0600E710(cpu, mem); return 2u;
        case 0x0600E714u: bb_0th2_0600E714(cpu, mem); return 2u;
        case 0x0600E718u: bb_0th2_0600E718(cpu, mem); return 2u;
        case 0x0600E71Cu: bb_0th2_0600E71C(cpu, mem); return 5u;
        case 0x0600E726u: bb_0th2_0600E726(cpu, mem); return 3u;
        case 0x0600E72Cu: bb_0th2_0600E72C(cpu, mem); return 6u;
        case 0x0600E738u: bb_0th2_0600E738(cpu, mem); return 7u;
        case 0x0600E746u: bb_0th2_0600E746(cpu, mem); return 5u;
        case 0x0600E750u: bb_0th2_0600E750(cpu, mem); return 13u;
        case 0x0600E76Au: bb_0th2_0600E76A(cpu, mem); return 4u;
        case 0x0600E772u: bb_0th2_0600E772(cpu, mem); return 3u;
        case 0x0600E778u: bb_0th2_0600E778(cpu, mem); return 1u;
        case 0x0600E77Au: bb_0th2_0600E77A(cpu, mem); return 5u;
        case 0x0600E784u: bb_0th2_0600E784(cpu, mem); return 3u;
        case 0x0600E78Au: bb_0th2_0600E78A(cpu, mem); return 1u;
        case 0x0600E78Cu: bb_0th2_0600E78C(cpu, mem); return 4u;
        case 0x0600E794u: bb_0th2_0600E794(cpu, mem); return 3u;
        case 0x0600E79Au: bb_0th2_0600E79A(cpu, mem); return 1u;
        case 0x0600E79Cu: bb_0th2_0600E79C(cpu, mem); return 5u;
        case 0x0600E7A6u: bb_0th2_0600E7A6(cpu, mem); return 3u;
        case 0x0600E7ACu: bb_0th2_0600E7AC(cpu, mem); return 1u;
        case 0x0600E7AEu: bb_0th2_0600E7AE(cpu, mem); return 4u;
        case 0x0600E7B6u: bb_0th2_0600E7B6(cpu, mem); return 3u;
        case 0x0600E7BCu: bb_0th2_0600E7BC(cpu, mem); return 1u;
        case 0x0600E7BEu: bb_0th2_0600E7BE(cpu, mem); return 5u;
        case 0x0600E7C8u: bb_0th2_0600E7C8(cpu, mem); return 3u;
        case 0x0600E7CEu: bb_0th2_0600E7CE(cpu, mem); return 1u;
        case 0x0600E7D0u: bb_0th2_0600E7D0(cpu, mem); return 26u;
        case 0x0600E804u: bb_0th2_0600E804(cpu, mem); return 4u;
        case 0x0600E80Cu: bb_0th2_0600E80C(cpu, mem); return 3u;
        case 0x0600E812u: bb_0th2_0600E812(cpu, mem); return 2u;
        case 0x0600E816u: bb_0th2_0600E816(cpu, mem); return 3u;
        case 0x0600E81Cu: bb_0th2_0600E81C(cpu, mem); return 3u;
        case 0x0600E822u: bb_0th2_0600E822(cpu, mem); return 2u;
        case 0x0600E826u: bb_0th2_0600E826(cpu, mem); return 2u;
        case 0x0600E82Au: bb_0th2_0600E82A(cpu, mem); return 3u;
        case 0x0600E830u: bb_0th2_0600E830(cpu, mem); return 2u;
        case 0x0600E834u: bb_0th2_0600E834(cpu, mem); return 4u;
        case 0x0600E844u: bb_0th2_0600E844(cpu, mem); return 3u;
        case 0x0600E84Au: bb_0th2_0600E84A(cpu, mem); return 1u;
        case 0x0600E84Cu: bb_0th2_0600E84C(cpu, mem); return 4u;
        case 0x0600E854u: bb_0th2_0600E854(cpu, mem); return 3u;
        case 0x0600E85Au: bb_0th2_0600E85A(cpu, mem); return 3u;
        case 0x0600E860u: bb_0th2_0600E860(cpu, mem); return 6u;
        case 0x0600E86Cu: bb_0th2_0600E86C(cpu, mem); return 19u;
        case 0x0600E892u: bb_0th2_0600E892(cpu, mem); return 11u;
        case 0x0600E8A8u: bb_0th2_0600E8A8(cpu, mem); return 6u;
        case 0x0600E8B4u: bb_0th2_0600E8B4(cpu, mem); return 5u;
        case 0x0600E8BEu: bb_0th2_0600E8BE(cpu, mem); return 17u;
        case 0x0600E8E0u: bb_0th2_0600E8E0(cpu, mem); return 5u;
        case 0x0600E8EAu: bb_0th2_0600E8EA(cpu, mem); return 3u;
        case 0x0600E8F0u: bb_0th2_0600E8F0(cpu, mem); return 3u;
        case 0x0600E8F6u: bb_0th2_0600E8F6(cpu, mem); return 4u;
        case 0x0600E8FEu: bb_0th2_0600E8FE(cpu, mem); return 2u;
        case 0x0600E902u: bb_0th2_0600E902(cpu, mem); return 10u;
        case 0x0600E916u: bb_0th2_0600E916(cpu, mem); return 7u;
        case 0x0600E924u: bb_0th2_0600E924(cpu, mem); return 7u;
        case 0x0600E932u: bb_0th2_0600E932(cpu, mem); return 3u;
        case 0x0600E938u: bb_0th2_0600E938(cpu, mem); return 7u;
        case 0x0600E946u: bb_0th2_0600E946(cpu, mem); return 7u;
        case 0x0600E954u: bb_0th2_0600E954(cpu, mem); return 2u;
        case 0x0600E958u: bb_0th2_0600E958(cpu, mem); return 11u;
        case 0x0600E96Eu: bb_0th2_0600E96E(cpu, mem); return 2u;
        case 0x0600E972u: bb_0th2_0600E972(cpu, mem); return 22u;
        case 0x0600E99Eu: bb_0th2_0600E99E(cpu, mem); return 5u;
        case 0x0600E9A8u: bb_0th2_0600E9A8(cpu, mem); return 1u;
        case 0x0600E9AAu: bb_0th2_0600E9AA(cpu, mem); return 2u;
        case 0x0600E9ACu: bb_0th2_0600E9AC(cpu, mem); return 1u;
        case 0x0600E9AEu: bb_0th2_0600E9AE(cpu, mem); return 2u;
        case 0x0600E9B2u: bb_0th2_0600E9B2(cpu, mem); return 1u;
        case 0x0600E9B4u: bb_0th2_0600E9B4(cpu, mem); return 1u;
        case 0x0600E9B6u: bb_0th2_0600E9B6(cpu, mem); return 1u;
        case 0x0600E9B8u: bb_0th2_0600E9B8(cpu, mem); return 1u;
        case 0x0600E9BAu: bb_0th2_0600E9BA(cpu, mem); return 3u;
        case 0x0600E9CCu: bb_0th2_0600E9CC(cpu, mem); return 3u;
        case 0x0600E9D2u: bb_0th2_0600E9D2(cpu, mem); return 1u;
        case 0x0600E9D4u: bb_0th2_0600E9D4(cpu, mem); return 4u;
        case 0x0600E9DCu: bb_0th2_0600E9DC(cpu, mem); return 1u;
        case 0x0600E9DEu: bb_0th2_0600E9DE(cpu, mem); return 1u;
        case 0x0600E9E0u: bb_0th2_0600E9E0(cpu, mem); return 1u;
        case 0x0600E9E2u: bb_0th2_0600E9E2(cpu, mem); return 1u;
        case 0x0600E9E4u: bb_0th2_0600E9E4(cpu, mem); return 1u;
        case 0x0600E9E6u: bb_0th2_0600E9E6(cpu, mem); return 2u;
        case 0x0600E9E8u: bb_0th2_0600E9E8(cpu, mem); return 1u;
        case 0x0600E9EAu: bb_0th2_0600E9EA(cpu, mem); return 1u;
        case 0x0600E9ECu: bb_0th2_0600E9EC(cpu, mem); return 1u;
        case 0x0600E9EEu: bb_0th2_0600E9EE(cpu, mem); return 1u;
        case 0x0600E9F0u: bb_0th2_0600E9F0(cpu, mem); return 1u;
        case 0x0600E9F2u: bb_0th2_0600E9F2(cpu, mem); return 1u;
        case 0x0600E9F4u: bb_0th2_0600E9F4(cpu, mem); return 1u;
        case 0x0600E9F6u: bb_0th2_0600E9F6(cpu, mem); return 1u;
        case 0x0600E9F8u: bb_0th2_0600E9F8(cpu, mem); return 5u;
        case 0x0600EA02u: bb_0th2_0600EA02(cpu, mem); return 1u;
        case 0x0600EA04u: bb_0th2_0600EA04(cpu, mem); return 1u;
        case 0x0600EA06u: bb_0th2_0600EA06(cpu, mem); return 1u;
        case 0x0600EA08u: bb_0th2_0600EA08(cpu, mem); return 2u;
        case 0x0600EA0Au: bb_0th2_0600EA0A(cpu, mem); return 1u;
        case 0x0600EA0Cu: bb_0th2_0600EA0C(cpu, mem); return 1u;
        case 0x0600EA0Eu: bb_0th2_0600EA0E(cpu, mem); return 1u;
        case 0x0600EA10u: bb_0th2_0600EA10(cpu, mem); return 1u;
        case 0x0600EA12u: bb_0th2_0600EA12(cpu, mem); return 1u;
        case 0x0600EA14u: bb_0th2_0600EA14(cpu, mem); return 1u;
        case 0x0600EA16u: bb_0th2_0600EA16(cpu, mem); return 1u;
        case 0x0600EA18u: bb_0th2_0600EA18(cpu, mem); return 1u;
        case 0x0600EA1Au: bb_0th2_0600EA1A(cpu, mem); return 2u;
        case 0x0600EA1Cu: bb_0th2_0600EA1C(cpu, mem); return 1u;
        case 0x0600EA1Eu: bb_0th2_0600EA1E(cpu, mem); return 1u;
        case 0x0600EA20u: bb_0th2_0600EA20(cpu, mem); return 1u;
        case 0x0600EA22u: bb_0th2_0600EA22(cpu, mem); return 2u;
        case 0x0600EA24u: bb_0th2_0600EA24(cpu, mem); return 1u;
        case 0x0600EA26u: bb_0th2_0600EA26(cpu, mem); return 1u;
        case 0x0600EA28u: bb_0th2_0600EA28(cpu, mem); return 1u;
        case 0x0600EA2Au: bb_0th2_0600EA2A(cpu, mem); return 1u;
        case 0x0600EA2Cu: bb_0th2_0600EA2C(cpu, mem); return 5u;
        case 0x0600EA36u: bb_0th2_0600EA36(cpu, mem); return 5u;
        case 0x0600EA40u: bb_0th2_0600EA40(cpu, mem); return 1u;
        case 0x0600EA42u: bb_0th2_0600EA42(cpu, mem); return 1u;
        case 0x0600EA44u: bb_0th2_0600EA44(cpu, mem); return 1u;
        case 0x0600EA46u: bb_0th2_0600EA46(cpu, mem); return 1u;
        case 0x0600EA48u: bb_0th2_0600EA48(cpu, mem); return 1u;
        case 0x0600EA4Au: bb_0th2_0600EA4A(cpu, mem); return 1u;
        case 0x0600EA4Cu: bb_0th2_0600EA4C(cpu, mem); return 1u;
        case 0x0600EA4Eu: bb_0th2_0600EA4E(cpu, mem); return 1u;
        case 0x0600EA50u: bb_0th2_0600EA50(cpu, mem); return 1u;
        case 0x0600EA52u: bb_0th2_0600EA52(cpu, mem); return 1u;
        case 0x0600EA54u: bb_0th2_0600EA54(cpu, mem); return 2u;
        case 0x0600EA56u: bb_0th2_0600EA56(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
