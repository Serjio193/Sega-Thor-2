// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_set02_060F8AEE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[14] = mem.read32(0x060F8BB4u);
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8BA8u))));
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060F8AFAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8AFA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060F8B2Cu : 0x060F8AFEu;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8AFE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8BAAu))));
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060F8B04u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B04(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060F8B2Cu : 0x060F8B08u;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B08(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8BACu))));
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060F8B0Eu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B0E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060F8B2Cu : 0x060F8B12u;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B12(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8BAEu))));
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060F8B18u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B18(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060F8B2Cu : 0x060F8B1Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B1C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8BB0u))));
    state.r[3] = mem.read32(0x060F8BBCu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060F8B24u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B24(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8BA8u))));
    state.r[2] = mem.read32(0x060F8BC0u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x060F8B2Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B2C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x060F8BC4u);
    const uint32_t branch_reg = state.r[3];
    state.r[4] = 11;
    state.pr = 0x060F8B32u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B32(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = (!state.get_t()) ? 0x060F8B6Cu : 0x060F8B36u;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B36(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8BA2u))));
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060F8B3Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B3C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060F8B6Cu : 0x060F8B40u;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B40(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8BA4u))));
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060F8B46u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B46(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060F8B6Cu : 0x060F8B4Au;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B4A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8BA6u))));
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060F8B50u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B50(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = state.get_t() ? 0x060F8B6Cu : 0x060F8B54u;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B54(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F8BB0u))));
    state.r[3] = mem.read32(0x060F8BBCu);
    const uint32_t branch_reg = state.r[3];
    // nop
    state.pr = 0x060F8B5Cu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x060F8BB8u);
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 10;
    state.pr = 0x060F8B62u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = 11;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[3] = mem.read32(0x060F8BB8u);
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F8B6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F90A4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x060F9112u))));
    state.r[6] = state.r[7];
    state.r[2] = mem.read32(0x060F9128u);
    state.r[6] = static_cast<uint32_t>(static_cast<int32_t>(state.r[6]) + (-36));
    const uint32_t branch_reg = state.r[2];
    state.r[4] = 0;
    state.pr = 0x060F90B0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F90B0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    const bool branch_taken = state.get_t();
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = branch_taken ? 0x060F9176u : 0x060F90B6u;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F90B6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060F912Cu);
    const uint32_t branch_reg = state.r[12];
    // nop
    state.pr = 0x060F90BCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F90BC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[14];
    // nop
    state.pr = 0x060F90C0u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F90C0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) > 0);
    state.pc = (!state.get_t()) ? 0x060F90BCu : 0x060F90C4u;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F90C4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = 30;
    const uint32_t branch_reg = state.r[10];
    state.r[4] = 0;
    state.pr = 0x060F90CAu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F90CA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[11];
    state.r[4] = 30;
    state.pr = 0x060F90CEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F90CE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    // nop
    state.pc = 0x060F9176u;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060F9176(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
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
    state.pc = 0x060F8AEEu;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060FA67C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060FA714u);
    state.r[2] = mem.read32(0x060FA718u);
    const uint32_t branch_reg = state.r[2];
    // nop
    state.pr = 0x060FA684u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060FA684(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(0x060FA71Cu);
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.r[3] = mem.read32(0x060FA720u);
    state.r[8] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x060FA68Cu;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060FA68C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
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
    const uint32_t branch_reg = state.r[3];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060FAECC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.r[1] = state.r[15];
    state.r[3] = mem.read32(0x060FB08Cu);
    state.r[1] = static_cast<uint32_t>(static_cast<int32_t>(state.r[1]) + (6));
    state.r[0] = mem.read32(state.r[3]);
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[1]))));
    const uint32_t branch_reg = state.r[0];
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[2]);
    state.pr = 0x060FAEDCu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060FAEDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    // nop
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_set02_060FB1C8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[6]) == static_cast<int32_t>(state.r[0]));
    state.pc = 0x060FB1CAu;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_set02_s0(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x060F8AEEu: bb_set02_060F8AEE(cpu, mem); return 6u;
        case 0x060F8AFAu: bb_set02_060F8AFA(cpu, mem); return 2u;
        case 0x060F8AFEu: bb_set02_060F8AFE(cpu, mem); return 3u;
        case 0x060F8B04u: bb_set02_060F8B04(cpu, mem); return 2u;
        case 0x060F8B08u: bb_set02_060F8B08(cpu, mem); return 3u;
        case 0x060F8B0Eu: bb_set02_060F8B0E(cpu, mem); return 2u;
        case 0x060F8B12u: bb_set02_060F8B12(cpu, mem); return 3u;
        case 0x060F8B18u: bb_set02_060F8B18(cpu, mem); return 2u;
        case 0x060F8B1Cu: bb_set02_060F8B1C(cpu, mem); return 4u;
        case 0x060F8B24u: bb_set02_060F8B24(cpu, mem); return 4u;
        case 0x060F8B2Cu: bb_set02_060F8B2C(cpu, mem); return 3u;
        case 0x060F8B32u: bb_set02_060F8B32(cpu, mem); return 2u;
        case 0x060F8B36u: bb_set02_060F8B36(cpu, mem); return 3u;
        case 0x060F8B3Cu: bb_set02_060F8B3C(cpu, mem); return 2u;
        case 0x060F8B40u: bb_set02_060F8B40(cpu, mem); return 3u;
        case 0x060F8B46u: bb_set02_060F8B46(cpu, mem); return 2u;
        case 0x060F8B4Au: bb_set02_060F8B4A(cpu, mem); return 3u;
        case 0x060F8B50u: bb_set02_060F8B50(cpu, mem); return 2u;
        case 0x060F8B54u: bb_set02_060F8B54(cpu, mem); return 4u;
        case 0x060F8B5Cu: bb_set02_060F8B5C(cpu, mem); return 3u;
        case 0x060F8B62u: bb_set02_060F8B62(cpu, mem); return 5u;
        case 0x060F8B6Cu: bb_set02_060F8B6C(cpu, mem); return 3u;
        case 0x060F90A4u: bb_set02_060F90A4(cpu, mem); return 6u;
        case 0x060F90B0u: bb_set02_060F90B0(cpu, mem); return 3u;
        case 0x060F90B6u: bb_set02_060F90B6(cpu, mem); return 3u;
        case 0x060F90BCu: bb_set02_060F90BC(cpu, mem); return 2u;
        case 0x060F90C0u: bb_set02_060F90C0(cpu, mem); return 2u;
        case 0x060F90C4u: bb_set02_060F90C4(cpu, mem); return 3u;
        case 0x060F90CAu: bb_set02_060F90CA(cpu, mem); return 2u;
        case 0x060F90CEu: bb_set02_060F90CE(cpu, mem); return 2u;
        case 0x060F9176u: bb_set02_060F9176(cpu, mem); return 9u;
        case 0x060FA67Cu: bb_set02_060FA67C(cpu, mem); return 4u;
        case 0x060FA684u: bb_set02_060FA684(cpu, mem); return 4u;
        case 0x060FA68Cu: bb_set02_060FA68C(cpu, mem); return 7u;
        case 0x060FAECCu: bb_set02_060FAECC(cpu, mem); return 8u;
        case 0x060FAEDCu: bb_set02_060FAEDC(cpu, mem); return 4u;
        case 0x060FB1C8u: bb_set02_060FB1C8(cpu, mem); return 1u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
