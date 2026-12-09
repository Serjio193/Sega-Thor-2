// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_0th2_0600656E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006574u : 0x06006570u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006570(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006702u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006574(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 11);
    state.pc = 0x06006576u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006576(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600657Cu : 0x06006578u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006578(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006724u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600657C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 12);
    state.pc = 0x0600657Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600657E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006584u : 0x06006580u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006580(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006712u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006584(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 13);
    state.pc = 0x06006586u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006586(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600658Cu : 0x06006588u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006588(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006796u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600658C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 14);
    state.pc = 0x0600658Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600658E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006594u : 0x06006590u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006590(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006756u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006594(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 15);
    state.pc = 0x06006596u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006596(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600659Cu : 0x06006598u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006598(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060067BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600659C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006630u))));
    state.pc = 0x0600659Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600659E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x060065A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060065A6u : 0x060065A2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065A2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600681Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006632u))));
    state.pc = 0x060065A8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065A8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x060065AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060065B0u : 0x060065ACu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065AC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600681Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006634u))));
    state.pc = 0x060065B2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065B2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x060065B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060065BAu : 0x060065B6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600681Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065BA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006636u))));
    state.pc = 0x060065BCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x060065BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060065C4u : 0x060065C0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600681Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006638u))));
    state.pc = 0x060065C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x060065C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060065CEu : 0x060065CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600681Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600663Au))));
    state.pc = 0x060065D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x060065D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060065D8u : 0x060065D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600681Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600663Cu))));
    state.pc = 0x060065DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x060065DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060065E2u : 0x060065DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600681Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600663Eu))));
    state.pc = 0x060065E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x060065E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060065ECu : 0x060065E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600681Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006640u))));
    state.pc = 0x060065EEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065EE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x060065F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x060065F6u : 0x060065F2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065F2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600681Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065F6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006642u))));
    state.pc = 0x060065F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x060065FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006600u : 0x060065FCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060065FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006884u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006600(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006644u))));
    state.pc = 0x06006602u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006602(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06006604u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006604(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600660Au : 0x06006606u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006606(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006830u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600660A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006646u))));
    state.pc = 0x0600660Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600660C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600660Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600660E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006614u : 0x06006610u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006610(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006852u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006614(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006648u))));
    state.pc = 0x06006616u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006616(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06006618u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006618(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600661Eu : 0x0600661Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600661A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600686Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600661E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600664Au))));
    state.pc = 0x06006620u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006620(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06006622u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006622(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006628u : 0x06006624u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006624(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600686Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006628(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600664Cu))));
    state.pc = 0x0600662Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600662A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600662Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600662C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006658u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600662E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006630u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006658(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600665Eu : 0x0600665Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600665A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600686Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600665E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006736u))));
    state.pc = 0x06006660u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006660(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06006662u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006662(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006668u : 0x06006664u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006664(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600686Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006668(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006738u))));
    state.pc = 0x0600666Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600666A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x0600666Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600666C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006672u : 0x0600666Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600666E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600686Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006672(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600673Au))));
    state.pc = 0x06006674u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006674(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06006676u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006676(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x0600667Cu : 0x06006678u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006678(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600686Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600667C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600673Cu))));
    state.pc = 0x0600667Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600667E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06006680u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006680(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006686u : 0x06006682u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006682(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600686Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006684(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006686u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006686(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600673Eu))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06006690u : 0x0600668Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600668C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006888u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006690(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006740u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x0600669Au : 0x06006696u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006696(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006892u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600669A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006742u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x060066A4u : 0x060066A0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006812u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006744u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x060066AEu : 0x060066AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600689Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006746u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x060066B8u : 0x060066B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060068AAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006748u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x060066C2u : 0x060066BEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066BE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060068B8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600674Au))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x060066CCu : 0x060066C8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060068C6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066CC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600674Cu))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x060066D6u : 0x060066D2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066D2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060068D4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066D6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600674Eu))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x060066E0u : 0x060066DCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066DC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060068E2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066E0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006750u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x060066EAu : 0x060066E6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060068F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066EA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006752u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x060066F4u : 0x060066F0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060068FEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006754u))));
    state.set_t(static_cast<int32_t>(state.r[0]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x060066FEu : 0x060066FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x0600690Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060066FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006702(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pr = 0x06006706u;
    state.pc = 0x06006DBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006706(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[14]));
    state.pc = (!state.get_t()) ? 0x06006710u : 0x0600670Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600670C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006710(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[10]));
    state.pc = 0x06006712u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006712(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06006716u;
    state.pc = 0x06006ED0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006716(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[14]));
    state.pc = (!state.get_t()) ? 0x06006720u : 0x0600671Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600671C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006720(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006724(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pr = 0x06006728u;
    state.pc = 0x06006DBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006728(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[14]));
    state.pc = (!state.get_t()) ? 0x06006732u : 0x0600672Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600672E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006732(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006756(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pr = 0x0600675Au;
    state.pc = 0x06006DBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600675A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006824u);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600681Eu))));
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = state.get_t() ? 0x060067CAu : 0x06006764u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006764(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006824u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006820u))));
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x06006772u : 0x0600676Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600676E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x0600677Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006772(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[14]));
    state.pc = (!state.get_t()) ? 0x0600677Cu : 0x06006778u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006778(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600677C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06006780u;
    state.pc = 0x06006ED0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006780(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[14]));
    state.pc = (!state.get_t()) ? 0x0600678Au : 0x06006786u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006786(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600678A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006828u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0600678Au : 0x06006792u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006792(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006796(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 3;
    mem.write16(state.r[11], static_cast<uint16_t>(state.r[10]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[9]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write8(state.r[9], static_cast<uint8_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[3])));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = state.get_t() ? 0x060067AAu : 0x060067A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060067AEu;
    state.pc = 0x06006F60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[14]));
    state.pc = (!state.get_t()) ? 0x060067B8u : 0x060067B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 0;
    state.pr = 0x060067C0u;
    state.pc = 0x06006DBEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006824u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x0600681Eu))));
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x060067D0u : 0x060067CAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x0600682Cu);
    mem.write8(state.r[0], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006824u);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006820u))));
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = (!state.get_t()) ? 0x060067DEu : 0x060067DAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067DA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x060067E8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[14]));
    state.pc = (!state.get_t()) ? 0x060067E8u : 0x060067E4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067E4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067E8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[11], static_cast<uint16_t>(state.r[10]));
    state.r[2] = 3;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[9]))));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (1));
    mem.write8(state.r[9], static_cast<uint8_t>(state.r[3]));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[3])));
    state.set_t(static_cast<int32_t>(state.r[3]) >= static_cast<int32_t>(state.r[2]));
    state.pc = (!state.get_t()) ? 0x06006806u : 0x060067F8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067F8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x060067FCu;
    state.pc = 0x06006F60u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060067FC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[14]));
    state.pc = (!state.get_t()) ? 0x06006806u : 0x06006802u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006802(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006806(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006828u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06006806u : 0x0600680Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600680E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006812(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[12];
    state.pr = 0x06006816u;
    state.pc = 0x0600695Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006816(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write16(state.r[11], static_cast<uint16_t>(state.r[0]));
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600681A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (1));
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006830(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 8))));
    state.r[3] = state.r[12];
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (1));
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state.r[3]) + (2));
    mem.write8(state.r[15] + 8, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.r[0] <<= 2;
    mem.write32(state.r[0] + state.r[4], state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.r[3] = mem.read32(state.r[15] + 4);
    state.r[2] <<= 8;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.r[1] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[1]));
    state.r[2] += state.r[1];
    state.r[12] += state.r[2];
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006852(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 8))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x0600685Cu : 0x06006858u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006858(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006702u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600685C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15] + 8))));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state.r[0]) + (-1));
    mem.write8(state.r[15] + 8, static_cast<uint8_t>(state.r[0]));
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[0])));
    state.r[0] <<= 2;
    state.r[12] = mem.read32(state.r[0] + state.r[4]);
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600686A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (3));
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600686E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 64;
    state.pc = 0x06006870u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006870(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.pc = 0x06006872u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006872(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = 127;
    state.pc = 0x06006874u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006874(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.pc = 0x06006876u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006876(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 50;
    state.pc = 0x06006878u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006878(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[3]))));
    state.pc = 0x0600687Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600687A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] <<= 8;
    state.pc = 0x0600687Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600687C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x0600691Cu);
    state.pc = 0x0600687Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600687E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[2]));
    state.pc = 0x06006880u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006880(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] += state.r[2];
    state.pr = 0x06006884u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006882(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] += state.r[2];
    state.pc = 0x06006884u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006884(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (2));
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006886(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = static_cast<uint32_t>(static_cast<int32_t>(state.r[12]) + (2));
    state.pc = 0x06006888u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006888(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006920u);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x0600688Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600688E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006892(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006924u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.r[12] += 1;
    state.pr = 0x06006898u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006898(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600689C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.r[12] += 1;
    state.pr = 0x060068A0u;
    state.pc = 0x06006CA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068A0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[14]));
    state.pc = state.get_t() ? 0x06006930u : 0x060068A6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068A6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068AA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 2;
    state.pr = 0x060068AEu;
    state.pc = 0x06006CA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068AE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[14]));
    state.pc = state.get_t() ? 0x06006930u : 0x060068B4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068B4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068B8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 4;
    state.pr = 0x060068BCu;
    state.pc = 0x06006CA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[14]));
    state.pc = state.get_t() ? 0x06006930u : 0x060068C2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068C2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068C6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 6;
    state.pr = 0x060068CAu;
    state.pc = 0x06006CA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[14]));
    state.pc = state.get_t() ? 0x06006930u : 0x060068D0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068D0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068D4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 8;
    state.pr = 0x060068D8u;
    state.pc = 0x06006CA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068D8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[14]));
    state.pc = state.get_t() ? 0x06006930u : 0x060068DEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068DE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068E2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 10;
    state.pr = 0x060068E6u;
    state.pc = 0x06006CA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068E6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[14]));
    state.pc = state.get_t() ? 0x06006930u : 0x060068ECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068EC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068F0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 20;
    state.pr = 0x060068F4u;
    state.pc = 0x06006CA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068F4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[14]));
    state.pc = state.get_t() ? 0x06006930u : 0x060068FAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068FA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_060068FE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 30;
    state.pr = 0x06006902u;
    state.pc = 0x06006CA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006902(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[3]) > static_cast<int32_t>(state.r[14]));
    state.pc = state.get_t() ? 0x06006930u : 0x06006908u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006908(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600690C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 60;
    state.pr = 0x06006910u;
    state.pc = 0x06006CA8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006910(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[13]))));
    state.set_t(static_cast<int32_t>(state.r[2]) > static_cast<int32_t>(state.r[14]));
    state.pc = state.get_t() ? 0x06006930u : 0x06006916u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006916(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006406u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006928(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060069A8u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x06006928u : 0x06006930u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006930(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060069ACu);
    state.r[7] = 56;
    state.r[6] = 80;
    state.r[5] = state.r[6];
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state.r[5]) + (104));
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 0;
    state.pr = 0x0600693Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_0600693E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 2;
    state.r[2] = mem.read32(0x060069B0u);
    mem.write8(state.r[2], static_cast<uint8_t>(state.r[3]));
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060069A6u))));
    state.r[15] += state.r[1];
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
void bb_0th2_06006D96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[7] = 5;
    state.r[2] = mem.read32(0x06006E0Cu);
    state.r[6] = 2;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006E04u))));
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[3] = mem.read32(0x06006E1Cu);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[3]);
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[2]))));
    state.r[1] = state.r[5];
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006E06u))));
    state.set_t((state.r[5] >> 31) & 1);
    state.r[5] <<= 1;
    state.r[3] = mem.read32(0x06006E20u);
    state.r[5] += state.r[1];
    state.r[5] <<= 2;
    const uint32_t branch_reg = state.r[3];
    state.r[5] += state.r[0];
    state.pr = 0x06006DB6u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x06006DC0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[13]);
    state.pc = 0x06006DC2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = 1;
    state.pc = 0x06006DC4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06006E24u);
    state.pc = 0x06006DC6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[12]);
    state.pc = 0x06006DC8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[11]);
    state.pc = 0x06006DCAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[10]);
    state.pc = 0x06006DCCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[9]);
    state.pc = 0x06006DCEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[8]);
    state.pc = 0x06006DD0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x06006DD2u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-8));
    state.pc = 0x06006DD4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(0x06006E28u);
    state.pc = 0x06006DD6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[15], static_cast<uint8_t>(state.r[4]));
    state.pc = 0x06006DD8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[2]);
    state.pc = 0x06006DDAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15] + 4, state.r[3]);
    state.pc = 0x06006DDCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[8]))));
    state.pc = 0x06006DDEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[1] & state.r[1]) == 0);
    state.pc = 0x06006DE0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = !state.get_t();
    state.r[13] = state.r[14];
    state.pc = branch_taken ? 0x06006EACu : 0x06006DE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[14];
    state.pc = 0x06006DE4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DE4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x06006DE6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DE6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pr = 0x06006DEAu;
    state.pc = 0x06006D50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DE8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006DEAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DEA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[11] = mem.read32(0x06006E2Cu);
    state.pc = 0x06006DECu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DEC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006DF4u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006DF0u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DF0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[11];
    state.r[4] = 1;
    state.pr = 0x06006DF4u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DF4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006E30u);
    state.pc = 0x06006DF6u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DF6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06006DF8u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DF8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x06006DFAu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006DF0u : 0x06006DFCu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DFC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[12] = mem.read32(0x06006E34u);
    state.pc = 0x06006DFEu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006DFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[9] = 2;
    state.pc = 0x06006E00u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E00(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = 112;
    state.pc = 0x06006E90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E02(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[10] = 112;
    state.pc = 0x06006E04u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E38(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06006EC4u);
    state.pc = 0x06006E3Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E3A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06006E3Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006EC0u))));
    state.pc = 0x06006E3Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E3E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[3]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06006E40u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06006E98u : 0x06006E42u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E42(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[12]))));
    state.pc = 0x06006E44u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E44(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x06006E46u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06006E54u : 0x06006E48u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E48(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006EC8u);
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.set_t((state.r[0] & 0x80u) == 0);
    state.pc = state.get_t() ? 0x06006E54u : 0x06006E50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[12], static_cast<uint8_t>(state.r[9]));
    state.pc = 0x06006E98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x06006EC4u);
    state.pc = 0x06006E56u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E56(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[3]))));
    state.pc = 0x06006E58u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E58(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x06006EC2u))));
    state.pc = 0x06006E5Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[2]) == static_cast<int32_t>(state.r[1]));
    state.pc = 0x06006E5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006E62u : 0x06006E5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[8], static_cast<uint8_t>(state.r[14]));
    state.pc = 0x06006E98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(state.r[15] + 4);
    state.pc = 0x06006E64u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06006ECCu);
    state.pc = 0x06006E66u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(state.r[2]);
    state.pc = 0x06006E68u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] -= state.r[3];
    state.pc = 0x06006E6Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] &= 0x1fu;
    state.pc = 0x06006E6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 20;
    state.pc = 0x06006E6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(state.r[0] >= state.r[3]);
    state.pc = 0x06006E70u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const bool branch_taken = state.get_t();
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[13])));
    state.pc = branch_taken ? 0x06006E82u : 0x06006E74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E72(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[13])));
    state.pc = 0x06006E74u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E74(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[4] & state.r[4]) == 0);
    state.pc = 0x06006E76u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E76(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006E8Cu : 0x06006E78u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E78(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[15]))));
    state.pc = 0x06006E7Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E7A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[14];
    state.pr = 0x06006E7Eu;
    state.pc = 0x06006D50u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E7C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = state.r[14];
    state.pc = 0x06006E7Eu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E7E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006E8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x06006E82u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = state.r[4];
    state.pc = 0x06006E84u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 1);
    state.pc = 0x06006E86u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x06006E8Cu : 0x06006E88u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 0;
    state.pr = 0x06006E8Cu;
    state.pc = 0x06006D96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[13] = 0;
    state.pc = 0x06006E8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[11];
    state.r[4] = 1;
    state.pr = 0x06006E90u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 1;
    state.pc = 0x06006E90u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x06006EC8u);
    state.pc = 0x06006E92u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[2]))));
    state.pc = 0x06006E94u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[3] & state.r[10]) == 0);
    state.pc = 0x06006E96u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x06006E38u : 0x06006E98u;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (8));
    state.pc = 0x06006E9Au;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06006E9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_0th2_06006E9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x06006E9Eu;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_0th2_s3(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x0600656Eu: bb_0th2_0600656E(cpu, mem); return 1u;
        case 0x06006570u: bb_0th2_06006570(cpu, mem); return 2u;
        case 0x06006574u: bb_0th2_06006574(cpu, mem); return 1u;
        case 0x06006576u: bb_0th2_06006576(cpu, mem); return 1u;
        case 0x06006578u: bb_0th2_06006578(cpu, mem); return 2u;
        case 0x0600657Cu: bb_0th2_0600657C(cpu, mem); return 1u;
        case 0x0600657Eu: bb_0th2_0600657E(cpu, mem); return 1u;
        case 0x06006580u: bb_0th2_06006580(cpu, mem); return 2u;
        case 0x06006584u: bb_0th2_06006584(cpu, mem); return 1u;
        case 0x06006586u: bb_0th2_06006586(cpu, mem); return 1u;
        case 0x06006588u: bb_0th2_06006588(cpu, mem); return 2u;
        case 0x0600658Cu: bb_0th2_0600658C(cpu, mem); return 1u;
        case 0x0600658Eu: bb_0th2_0600658E(cpu, mem); return 1u;
        case 0x06006590u: bb_0th2_06006590(cpu, mem); return 2u;
        case 0x06006594u: bb_0th2_06006594(cpu, mem); return 1u;
        case 0x06006596u: bb_0th2_06006596(cpu, mem); return 1u;
        case 0x06006598u: bb_0th2_06006598(cpu, mem); return 2u;
        case 0x0600659Cu: bb_0th2_0600659C(cpu, mem); return 1u;
        case 0x0600659Eu: bb_0th2_0600659E(cpu, mem); return 1u;
        case 0x060065A0u: bb_0th2_060065A0(cpu, mem); return 1u;
        case 0x060065A2u: bb_0th2_060065A2(cpu, mem); return 2u;
        case 0x060065A6u: bb_0th2_060065A6(cpu, mem); return 1u;
        case 0x060065A8u: bb_0th2_060065A8(cpu, mem); return 1u;
        case 0x060065AAu: bb_0th2_060065AA(cpu, mem); return 1u;
        case 0x060065ACu: bb_0th2_060065AC(cpu, mem); return 2u;
        case 0x060065B0u: bb_0th2_060065B0(cpu, mem); return 1u;
        case 0x060065B2u: bb_0th2_060065B2(cpu, mem); return 1u;
        case 0x060065B4u: bb_0th2_060065B4(cpu, mem); return 1u;
        case 0x060065B6u: bb_0th2_060065B6(cpu, mem); return 2u;
        case 0x060065BAu: bb_0th2_060065BA(cpu, mem); return 1u;
        case 0x060065BCu: bb_0th2_060065BC(cpu, mem); return 1u;
        case 0x060065BEu: bb_0th2_060065BE(cpu, mem); return 1u;
        case 0x060065C0u: bb_0th2_060065C0(cpu, mem); return 2u;
        case 0x060065C4u: bb_0th2_060065C4(cpu, mem); return 1u;
        case 0x060065C6u: bb_0th2_060065C6(cpu, mem); return 1u;
        case 0x060065C8u: bb_0th2_060065C8(cpu, mem); return 1u;
        case 0x060065CAu: bb_0th2_060065CA(cpu, mem); return 2u;
        case 0x060065CEu: bb_0th2_060065CE(cpu, mem); return 1u;
        case 0x060065D0u: bb_0th2_060065D0(cpu, mem); return 1u;
        case 0x060065D2u: bb_0th2_060065D2(cpu, mem); return 1u;
        case 0x060065D4u: bb_0th2_060065D4(cpu, mem); return 2u;
        case 0x060065D8u: bb_0th2_060065D8(cpu, mem); return 1u;
        case 0x060065DAu: bb_0th2_060065DA(cpu, mem); return 1u;
        case 0x060065DCu: bb_0th2_060065DC(cpu, mem); return 1u;
        case 0x060065DEu: bb_0th2_060065DE(cpu, mem); return 2u;
        case 0x060065E2u: bb_0th2_060065E2(cpu, mem); return 1u;
        case 0x060065E4u: bb_0th2_060065E4(cpu, mem); return 1u;
        case 0x060065E6u: bb_0th2_060065E6(cpu, mem); return 1u;
        case 0x060065E8u: bb_0th2_060065E8(cpu, mem); return 2u;
        case 0x060065ECu: bb_0th2_060065EC(cpu, mem); return 1u;
        case 0x060065EEu: bb_0th2_060065EE(cpu, mem); return 1u;
        case 0x060065F0u: bb_0th2_060065F0(cpu, mem); return 1u;
        case 0x060065F2u: bb_0th2_060065F2(cpu, mem); return 2u;
        case 0x060065F6u: bb_0th2_060065F6(cpu, mem); return 1u;
        case 0x060065F8u: bb_0th2_060065F8(cpu, mem); return 1u;
        case 0x060065FAu: bb_0th2_060065FA(cpu, mem); return 1u;
        case 0x060065FCu: bb_0th2_060065FC(cpu, mem); return 2u;
        case 0x06006600u: bb_0th2_06006600(cpu, mem); return 1u;
        case 0x06006602u: bb_0th2_06006602(cpu, mem); return 1u;
        case 0x06006604u: bb_0th2_06006604(cpu, mem); return 1u;
        case 0x06006606u: bb_0th2_06006606(cpu, mem); return 2u;
        case 0x0600660Au: bb_0th2_0600660A(cpu, mem); return 1u;
        case 0x0600660Cu: bb_0th2_0600660C(cpu, mem); return 1u;
        case 0x0600660Eu: bb_0th2_0600660E(cpu, mem); return 1u;
        case 0x06006610u: bb_0th2_06006610(cpu, mem); return 2u;
        case 0x06006614u: bb_0th2_06006614(cpu, mem); return 1u;
        case 0x06006616u: bb_0th2_06006616(cpu, mem); return 1u;
        case 0x06006618u: bb_0th2_06006618(cpu, mem); return 1u;
        case 0x0600661Au: bb_0th2_0600661A(cpu, mem); return 2u;
        case 0x0600661Eu: bb_0th2_0600661E(cpu, mem); return 1u;
        case 0x06006620u: bb_0th2_06006620(cpu, mem); return 1u;
        case 0x06006622u: bb_0th2_06006622(cpu, mem); return 1u;
        case 0x06006624u: bb_0th2_06006624(cpu, mem); return 2u;
        case 0x06006628u: bb_0th2_06006628(cpu, mem); return 1u;
        case 0x0600662Au: bb_0th2_0600662A(cpu, mem); return 1u;
        case 0x0600662Cu: bb_0th2_0600662C(cpu, mem); return 2u;
        case 0x0600662Eu: bb_0th2_0600662E(cpu, mem); return 1u;
        case 0x06006658u: bb_0th2_06006658(cpu, mem); return 1u;
        case 0x0600665Au: bb_0th2_0600665A(cpu, mem); return 2u;
        case 0x0600665Eu: bb_0th2_0600665E(cpu, mem); return 1u;
        case 0x06006660u: bb_0th2_06006660(cpu, mem); return 1u;
        case 0x06006662u: bb_0th2_06006662(cpu, mem); return 1u;
        case 0x06006664u: bb_0th2_06006664(cpu, mem); return 2u;
        case 0x06006668u: bb_0th2_06006668(cpu, mem); return 1u;
        case 0x0600666Au: bb_0th2_0600666A(cpu, mem); return 1u;
        case 0x0600666Cu: bb_0th2_0600666C(cpu, mem); return 1u;
        case 0x0600666Eu: bb_0th2_0600666E(cpu, mem); return 2u;
        case 0x06006672u: bb_0th2_06006672(cpu, mem); return 1u;
        case 0x06006674u: bb_0th2_06006674(cpu, mem); return 1u;
        case 0x06006676u: bb_0th2_06006676(cpu, mem); return 1u;
        case 0x06006678u: bb_0th2_06006678(cpu, mem); return 2u;
        case 0x0600667Cu: bb_0th2_0600667C(cpu, mem); return 1u;
        case 0x0600667Eu: bb_0th2_0600667E(cpu, mem); return 1u;
        case 0x06006680u: bb_0th2_06006680(cpu, mem); return 1u;
        case 0x06006682u: bb_0th2_06006682(cpu, mem); return 2u;
        case 0x06006684u: bb_0th2_06006684(cpu, mem); return 1u;
        case 0x06006686u: bb_0th2_06006686(cpu, mem); return 3u;
        case 0x0600668Cu: bb_0th2_0600668C(cpu, mem); return 2u;
        case 0x06006690u: bb_0th2_06006690(cpu, mem); return 3u;
        case 0x06006696u: bb_0th2_06006696(cpu, mem); return 2u;
        case 0x0600669Au: bb_0th2_0600669A(cpu, mem); return 3u;
        case 0x060066A0u: bb_0th2_060066A0(cpu, mem); return 2u;
        case 0x060066A4u: bb_0th2_060066A4(cpu, mem); return 3u;
        case 0x060066AAu: bb_0th2_060066AA(cpu, mem); return 2u;
        case 0x060066AEu: bb_0th2_060066AE(cpu, mem); return 3u;
        case 0x060066B4u: bb_0th2_060066B4(cpu, mem); return 2u;
        case 0x060066B8u: bb_0th2_060066B8(cpu, mem); return 3u;
        case 0x060066BEu: bb_0th2_060066BE(cpu, mem); return 2u;
        case 0x060066C2u: bb_0th2_060066C2(cpu, mem); return 3u;
        case 0x060066C8u: bb_0th2_060066C8(cpu, mem); return 2u;
        case 0x060066CCu: bb_0th2_060066CC(cpu, mem); return 3u;
        case 0x060066D2u: bb_0th2_060066D2(cpu, mem); return 2u;
        case 0x060066D6u: bb_0th2_060066D6(cpu, mem); return 3u;
        case 0x060066DCu: bb_0th2_060066DC(cpu, mem); return 2u;
        case 0x060066E0u: bb_0th2_060066E0(cpu, mem); return 3u;
        case 0x060066E6u: bb_0th2_060066E6(cpu, mem); return 2u;
        case 0x060066EAu: bb_0th2_060066EA(cpu, mem); return 3u;
        case 0x060066F0u: bb_0th2_060066F0(cpu, mem); return 2u;
        case 0x060066F4u: bb_0th2_060066F4(cpu, mem); return 3u;
        case 0x060066FAu: bb_0th2_060066FA(cpu, mem); return 2u;
        case 0x060066FEu: bb_0th2_060066FE(cpu, mem); return 2u;
        case 0x06006702u: bb_0th2_06006702(cpu, mem); return 2u;
        case 0x06006706u: bb_0th2_06006706(cpu, mem); return 3u;
        case 0x0600670Cu: bb_0th2_0600670C(cpu, mem); return 2u;
        case 0x06006710u: bb_0th2_06006710(cpu, mem); return 1u;
        case 0x06006712u: bb_0th2_06006712(cpu, mem); return 2u;
        case 0x06006716u: bb_0th2_06006716(cpu, mem); return 3u;
        case 0x0600671Cu: bb_0th2_0600671C(cpu, mem); return 2u;
        case 0x06006720u: bb_0th2_06006720(cpu, mem); return 2u;
        case 0x06006724u: bb_0th2_06006724(cpu, mem); return 2u;
        case 0x06006728u: bb_0th2_06006728(cpu, mem); return 3u;
        case 0x0600672Eu: bb_0th2_0600672E(cpu, mem); return 2u;
        case 0x06006732u: bb_0th2_06006732(cpu, mem); return 2u;
        case 0x06006756u: bb_0th2_06006756(cpu, mem); return 2u;
        case 0x0600675Au: bb_0th2_0600675A(cpu, mem); return 5u;
        case 0x06006764u: bb_0th2_06006764(cpu, mem); return 5u;
        case 0x0600676Eu: bb_0th2_0600676E(cpu, mem); return 2u;
        case 0x06006772u: bb_0th2_06006772(cpu, mem); return 3u;
        case 0x06006778u: bb_0th2_06006778(cpu, mem); return 2u;
        case 0x0600677Cu: bb_0th2_0600677C(cpu, mem); return 2u;
        case 0x06006780u: bb_0th2_06006780(cpu, mem); return 3u;
        case 0x06006786u: bb_0th2_06006786(cpu, mem); return 2u;
        case 0x0600678Au: bb_0th2_0600678A(cpu, mem); return 4u;
        case 0x06006792u: bb_0th2_06006792(cpu, mem); return 2u;
        case 0x06006796u: bb_0th2_06006796(cpu, mem); return 8u;
        case 0x060067A6u: bb_0th2_060067A6(cpu, mem); return 2u;
        case 0x060067AAu: bb_0th2_060067AA(cpu, mem); return 2u;
        case 0x060067AEu: bb_0th2_060067AE(cpu, mem); return 3u;
        case 0x060067B4u: bb_0th2_060067B4(cpu, mem); return 2u;
        case 0x060067B8u: bb_0th2_060067B8(cpu, mem); return 2u;
        case 0x060067BCu: bb_0th2_060067BC(cpu, mem); return 2u;
        case 0x060067C0u: bb_0th2_060067C0(cpu, mem); return 5u;
        case 0x060067CAu: bb_0th2_060067CA(cpu, mem); return 3u;
        case 0x060067D0u: bb_0th2_060067D0(cpu, mem); return 5u;
        case 0x060067DAu: bb_0th2_060067DA(cpu, mem); return 2u;
        case 0x060067DEu: bb_0th2_060067DE(cpu, mem); return 3u;
        case 0x060067E4u: bb_0th2_060067E4(cpu, mem); return 2u;
        case 0x060067E8u: bb_0th2_060067E8(cpu, mem); return 8u;
        case 0x060067F8u: bb_0th2_060067F8(cpu, mem); return 2u;
        case 0x060067FCu: bb_0th2_060067FC(cpu, mem); return 3u;
        case 0x06006802u: bb_0th2_06006802(cpu, mem); return 2u;
        case 0x06006806u: bb_0th2_06006806(cpu, mem); return 4u;
        case 0x0600680Eu: bb_0th2_0600680E(cpu, mem); return 2u;
        case 0x06006812u: bb_0th2_06006812(cpu, mem); return 2u;
        case 0x06006816u: bb_0th2_06006816(cpu, mem); return 2u;
        case 0x0600681Au: bb_0th2_0600681A(cpu, mem); return 2u;
        case 0x06006830u: bb_0th2_06006830(cpu, mem); return 17u;
        case 0x06006852u: bb_0th2_06006852(cpu, mem); return 3u;
        case 0x06006858u: bb_0th2_06006858(cpu, mem); return 2u;
        case 0x0600685Cu: bb_0th2_0600685C(cpu, mem); return 7u;
        case 0x0600686Au: bb_0th2_0600686A(cpu, mem); return 2u;
        case 0x0600686Eu: bb_0th2_0600686E(cpu, mem); return 1u;
        case 0x06006870u: bb_0th2_06006870(cpu, mem); return 1u;
        case 0x06006872u: bb_0th2_06006872(cpu, mem); return 1u;
        case 0x06006874u: bb_0th2_06006874(cpu, mem); return 1u;
        case 0x06006876u: bb_0th2_06006876(cpu, mem); return 1u;
        case 0x06006878u: bb_0th2_06006878(cpu, mem); return 1u;
        case 0x0600687Au: bb_0th2_0600687A(cpu, mem); return 1u;
        case 0x0600687Cu: bb_0th2_0600687C(cpu, mem); return 1u;
        case 0x0600687Eu: bb_0th2_0600687E(cpu, mem); return 1u;
        case 0x06006880u: bb_0th2_06006880(cpu, mem); return 2u;
        case 0x06006882u: bb_0th2_06006882(cpu, mem); return 1u;
        case 0x06006884u: bb_0th2_06006884(cpu, mem); return 2u;
        case 0x06006886u: bb_0th2_06006886(cpu, mem); return 1u;
        case 0x06006888u: bb_0th2_06006888(cpu, mem); return 3u;
        case 0x0600688Eu: bb_0th2_0600688E(cpu, mem); return 2u;
        case 0x06006892u: bb_0th2_06006892(cpu, mem); return 3u;
        case 0x06006898u: bb_0th2_06006898(cpu, mem); return 2u;
        case 0x0600689Cu: bb_0th2_0600689C(cpu, mem); return 2u;
        case 0x060068A0u: bb_0th2_060068A0(cpu, mem); return 3u;
        case 0x060068A6u: bb_0th2_060068A6(cpu, mem); return 2u;
        case 0x060068AAu: bb_0th2_060068AA(cpu, mem); return 2u;
        case 0x060068AEu: bb_0th2_060068AE(cpu, mem); return 3u;
        case 0x060068B4u: bb_0th2_060068B4(cpu, mem); return 2u;
        case 0x060068B8u: bb_0th2_060068B8(cpu, mem); return 2u;
        case 0x060068BCu: bb_0th2_060068BC(cpu, mem); return 3u;
        case 0x060068C2u: bb_0th2_060068C2(cpu, mem); return 2u;
        case 0x060068C6u: bb_0th2_060068C6(cpu, mem); return 2u;
        case 0x060068CAu: bb_0th2_060068CA(cpu, mem); return 3u;
        case 0x060068D0u: bb_0th2_060068D0(cpu, mem); return 2u;
        case 0x060068D4u: bb_0th2_060068D4(cpu, mem); return 2u;
        case 0x060068D8u: bb_0th2_060068D8(cpu, mem); return 3u;
        case 0x060068DEu: bb_0th2_060068DE(cpu, mem); return 2u;
        case 0x060068E2u: bb_0th2_060068E2(cpu, mem); return 2u;
        case 0x060068E6u: bb_0th2_060068E6(cpu, mem); return 3u;
        case 0x060068ECu: bb_0th2_060068EC(cpu, mem); return 2u;
        case 0x060068F0u: bb_0th2_060068F0(cpu, mem); return 2u;
        case 0x060068F4u: bb_0th2_060068F4(cpu, mem); return 3u;
        case 0x060068FAu: bb_0th2_060068FA(cpu, mem); return 2u;
        case 0x060068FEu: bb_0th2_060068FE(cpu, mem); return 2u;
        case 0x06006902u: bb_0th2_06006902(cpu, mem); return 3u;
        case 0x06006908u: bb_0th2_06006908(cpu, mem); return 2u;
        case 0x0600690Cu: bb_0th2_0600690C(cpu, mem); return 2u;
        case 0x06006910u: bb_0th2_06006910(cpu, mem); return 3u;
        case 0x06006916u: bb_0th2_06006916(cpu, mem); return 2u;
        case 0x06006928u: bb_0th2_06006928(cpu, mem); return 4u;
        case 0x06006930u: bb_0th2_06006930(cpu, mem); return 7u;
        case 0x0600693Eu: bb_0th2_0600693E(cpu, mem); return 14u;
        case 0x06006D96u: bb_0th2_06006D96(cpu, mem); return 16u;
        case 0x06006DB6u: bb_0th2_06006DB6(cpu, mem); return 4u;
        case 0x06006DBEu: bb_0th2_06006DBE(cpu, mem); return 1u;
        case 0x06006DC0u: bb_0th2_06006DC0(cpu, mem); return 1u;
        case 0x06006DC2u: bb_0th2_06006DC2(cpu, mem); return 1u;
        case 0x06006DC4u: bb_0th2_06006DC4(cpu, mem); return 1u;
        case 0x06006DC6u: bb_0th2_06006DC6(cpu, mem); return 1u;
        case 0x06006DC8u: bb_0th2_06006DC8(cpu, mem); return 1u;
        case 0x06006DCAu: bb_0th2_06006DCA(cpu, mem); return 1u;
        case 0x06006DCCu: bb_0th2_06006DCC(cpu, mem); return 1u;
        case 0x06006DCEu: bb_0th2_06006DCE(cpu, mem); return 1u;
        case 0x06006DD0u: bb_0th2_06006DD0(cpu, mem); return 1u;
        case 0x06006DD2u: bb_0th2_06006DD2(cpu, mem); return 1u;
        case 0x06006DD4u: bb_0th2_06006DD4(cpu, mem); return 1u;
        case 0x06006DD6u: bb_0th2_06006DD6(cpu, mem); return 1u;
        case 0x06006DD8u: bb_0th2_06006DD8(cpu, mem); return 1u;
        case 0x06006DDAu: bb_0th2_06006DDA(cpu, mem); return 1u;
        case 0x06006DDCu: bb_0th2_06006DDC(cpu, mem); return 1u;
        case 0x06006DDEu: bb_0th2_06006DDE(cpu, mem); return 1u;
        case 0x06006DE0u: bb_0th2_06006DE0(cpu, mem); return 2u;
        case 0x06006DE2u: bb_0th2_06006DE2(cpu, mem); return 1u;
        case 0x06006DE4u: bb_0th2_06006DE4(cpu, mem); return 1u;
        case 0x06006DE6u: bb_0th2_06006DE6(cpu, mem); return 2u;
        case 0x06006DE8u: bb_0th2_06006DE8(cpu, mem); return 1u;
        case 0x06006DEAu: bb_0th2_06006DEA(cpu, mem); return 1u;
        case 0x06006DECu: bb_0th2_06006DEC(cpu, mem); return 2u;
        case 0x06006DEEu: bb_0th2_06006DEE(cpu, mem); return 1u;
        case 0x06006DF0u: bb_0th2_06006DF0(cpu, mem); return 2u;
        case 0x06006DF4u: bb_0th2_06006DF4(cpu, mem); return 1u;
        case 0x06006DF6u: bb_0th2_06006DF6(cpu, mem); return 1u;
        case 0x06006DF8u: bb_0th2_06006DF8(cpu, mem); return 1u;
        case 0x06006DFAu: bb_0th2_06006DFA(cpu, mem); return 1u;
        case 0x06006DFCu: bb_0th2_06006DFC(cpu, mem); return 1u;
        case 0x06006DFEu: bb_0th2_06006DFE(cpu, mem); return 1u;
        case 0x06006E00u: bb_0th2_06006E00(cpu, mem); return 2u;
        case 0x06006E02u: bb_0th2_06006E02(cpu, mem); return 1u;
        case 0x06006E38u: bb_0th2_06006E38(cpu, mem); return 1u;
        case 0x06006E3Au: bb_0th2_06006E3A(cpu, mem); return 1u;
        case 0x06006E3Cu: bb_0th2_06006E3C(cpu, mem); return 1u;
        case 0x06006E3Eu: bb_0th2_06006E3E(cpu, mem); return 1u;
        case 0x06006E40u: bb_0th2_06006E40(cpu, mem); return 1u;
        case 0x06006E42u: bb_0th2_06006E42(cpu, mem); return 1u;
        case 0x06006E44u: bb_0th2_06006E44(cpu, mem); return 1u;
        case 0x06006E46u: bb_0th2_06006E46(cpu, mem); return 1u;
        case 0x06006E48u: bb_0th2_06006E48(cpu, mem); return 4u;
        case 0x06006E50u: bb_0th2_06006E50(cpu, mem); return 2u;
        case 0x06006E54u: bb_0th2_06006E54(cpu, mem); return 1u;
        case 0x06006E56u: bb_0th2_06006E56(cpu, mem); return 1u;
        case 0x06006E58u: bb_0th2_06006E58(cpu, mem); return 1u;
        case 0x06006E5Au: bb_0th2_06006E5A(cpu, mem); return 1u;
        case 0x06006E5Cu: bb_0th2_06006E5C(cpu, mem); return 1u;
        case 0x06006E5Eu: bb_0th2_06006E5E(cpu, mem); return 2u;
        case 0x06006E62u: bb_0th2_06006E62(cpu, mem); return 1u;
        case 0x06006E64u: bb_0th2_06006E64(cpu, mem); return 1u;
        case 0x06006E66u: bb_0th2_06006E66(cpu, mem); return 1u;
        case 0x06006E68u: bb_0th2_06006E68(cpu, mem); return 1u;
        case 0x06006E6Au: bb_0th2_06006E6A(cpu, mem); return 1u;
        case 0x06006E6Cu: bb_0th2_06006E6C(cpu, mem); return 1u;
        case 0x06006E6Eu: bb_0th2_06006E6E(cpu, mem); return 1u;
        case 0x06006E70u: bb_0th2_06006E70(cpu, mem); return 2u;
        case 0x06006E72u: bb_0th2_06006E72(cpu, mem); return 1u;
        case 0x06006E74u: bb_0th2_06006E74(cpu, mem); return 1u;
        case 0x06006E76u: bb_0th2_06006E76(cpu, mem); return 1u;
        case 0x06006E78u: bb_0th2_06006E78(cpu, mem); return 1u;
        case 0x06006E7Au: bb_0th2_06006E7A(cpu, mem); return 2u;
        case 0x06006E7Cu: bb_0th2_06006E7C(cpu, mem); return 1u;
        case 0x06006E7Eu: bb_0th2_06006E7E(cpu, mem); return 2u;
        case 0x06006E80u: bb_0th2_06006E80(cpu, mem); return 1u;
        case 0x06006E82u: bb_0th2_06006E82(cpu, mem); return 1u;
        case 0x06006E84u: bb_0th2_06006E84(cpu, mem); return 1u;
        case 0x06006E86u: bb_0th2_06006E86(cpu, mem); return 1u;
        case 0x06006E88u: bb_0th2_06006E88(cpu, mem); return 2u;
        case 0x06006E8Au: bb_0th2_06006E8A(cpu, mem); return 1u;
        case 0x06006E8Cu: bb_0th2_06006E8C(cpu, mem); return 2u;
        case 0x06006E8Eu: bb_0th2_06006E8E(cpu, mem); return 1u;
        case 0x06006E90u: bb_0th2_06006E90(cpu, mem); return 1u;
        case 0x06006E92u: bb_0th2_06006E92(cpu, mem); return 1u;
        case 0x06006E94u: bb_0th2_06006E94(cpu, mem); return 1u;
        case 0x06006E96u: bb_0th2_06006E96(cpu, mem); return 1u;
        case 0x06006E98u: bb_0th2_06006E98(cpu, mem); return 1u;
        case 0x06006E9Au: bb_0th2_06006E9A(cpu, mem); return 1u;
        case 0x06006E9Cu: bb_0th2_06006E9C(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
