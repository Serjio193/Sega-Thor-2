// GENERATED FILE - DO NOT EDIT MANUALLY
// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"
#include <cstdint>
#include <optional>

namespace thor::runtime::bb {
namespace {
void bb_th2low_002EBD5A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 103;
    state.pc = 0x002EBD5Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD5C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.r[14]);
    state.pc = 0x002EBD5Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD5E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = state.r[4];
    state.pc = 0x002EBD60u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD60(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002EBDE4u))));
    state.pc = 0x002EBD62u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD62(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] -= 4;
    mem.write32(state.r[15], state.pr);
    state.pc = 0x002EBD64u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD64(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (-4));
    state.pc = 0x002EBD66u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD66(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] += state.r[14];
    state.pc = 0x002EBD68u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD68(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[3]);
    state.pc = 0x002EBD6Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD6A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x002EBD6Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD6C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t(static_cast<int32_t>(state.r[0]) == 2);
    state.pc = 0x002EBD6Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD6E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = (!state.get_t()) ? 0x002EBD80u : 0x002EBD70u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD70(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(0x002EBDE6u))));
    state.r[4] = state.r[14];
    state.r[2] = mem.read32(0x002EBDECu);
    state.r[6] = 32;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD80(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EBD82u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD82(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[14]))));
    state.pc = 0x002EBD84u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD84(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[2] & state.r[2]) == 0);
    state.pc = 0x002EBD86u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD86(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002EBDBCu : 0x002EBD88u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD88(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x002EBD8Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD8A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 92;
    state.pc = 0x002EBD8Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD8C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x002EBD8Eu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD8E(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = mem.read32(state.r[15]);
    state.pc = 0x002EBD90u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD90(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002EBDE8u);
    state.pc = 0x002EBD92u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD92(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[4] + 4))));
    state.pc = 0x002EBD94u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD94(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[0];
    state.pr = 0x002EBD98u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD96(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[0];
    state.pc = 0x002EBD98u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD98(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.set_t((state.r[0] & state.r[0]) == 0);
    state.pc = 0x002EBD9Au;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD9A(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pc = state.get_t() ? 0x002EBDA0u : 0x002EBD9Cu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBD9C(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    state.pc = 0x002EBDA2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDA0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 0;
    state.pc = 0x002EBDA2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDA2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[5] = state.r[2];
    state.pc = 0x002EBDA4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDA4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002EBDF4u);
    state.pc = 0x002EBDA6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDA6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write32(state.r[15], state.r[2]);
    state.pc = 0x002EBDA8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDA8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[6] = mem.read32(0x002EBDF0u);
    state.pc = 0x002EBDAAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDAA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x002EBDAEu;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDAC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x002EBDAEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDAE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = 1;
    state.pc = 0x002EBDB0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDB0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 103;
    state.pc = 0x002EBDB2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDB2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = 0;
    state.pc = 0x002EBDB4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDB4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[2]));
    state.pc = 0x002EBDB6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDB6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 30;
    state.pc = 0x002EBDB8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDB8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x002EBDDCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDBA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    mem.write8(state.r[0] + state.r[14], static_cast<uint8_t>(state.r[3]));
    state.pc = 0x002EBDBCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDBC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = mem.read32(0x002EBDF8u);
    state.pc = 0x002EBDBEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDBE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[3];
    state.r[4] = state.r[14];
    state.pr = 0x002EBDC2u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDC0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x002EBDC2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDC2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(0x002EBDFCu);
    state.pc = 0x002EBDC4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDC4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[4] = state.r[14];
    state.pr = 0x002EBDC8u;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDC6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x002EBDC8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDC8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = 126;
    state.pc = 0x002EBDCAu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDCA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[4] = state.r[14];
    state.pc = 0x002EBDCCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDCC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[14]))));
    state.pc = 0x002EBDCEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDCE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[3] <<= 2;
    state.pc = 0x002EBDD0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDD0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[0] = mem.read32(0x002EBDF0u);
    state.pc = 0x002EBDD2u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDD2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[2] = mem.read32(state.r[0] + state.r[3]);
    state.pc = 0x002EBDD4u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDD4(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x002EBDD6u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDD6(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EBDD8u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDD8(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    const uint32_t branch_reg = state.r[2];
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = branch_reg;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDDA(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EBDDCu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDDC(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[15] = static_cast<uint32_t>(static_cast<int32_t>(state.r[15]) + (4));
    state.pc = 0x002EBDDEu;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDDE(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.pr = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = 0x002EBDE0u;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDE0(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    state.pc = state.pr;
    state.delayed_pc = std::nullopt;
}
void bb_th2low_002EBDE2(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {
    (void)mem;
    state.r[14] = mem.read32(state.r[15]);
    state.r[15] += 4;
    mem.write8(state.r[0] + state.r[0], static_cast<uint8_t>(state.r[13]));
    state.pc = 0x002EBDE6u;
    state.delayed_pc = std::nullopt;
}
} // namespace

uint32_t dispatch_bb_th2low_s6(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {
    switch (pc) {
        case 0x002EBD5Au: bb_th2low_002EBD5A(cpu, mem); return 1u;
        case 0x002EBD5Cu: bb_th2low_002EBD5C(cpu, mem); return 1u;
        case 0x002EBD5Eu: bb_th2low_002EBD5E(cpu, mem); return 1u;
        case 0x002EBD60u: bb_th2low_002EBD60(cpu, mem); return 1u;
        case 0x002EBD62u: bb_th2low_002EBD62(cpu, mem); return 1u;
        case 0x002EBD64u: bb_th2low_002EBD64(cpu, mem); return 1u;
        case 0x002EBD66u: bb_th2low_002EBD66(cpu, mem); return 1u;
        case 0x002EBD68u: bb_th2low_002EBD68(cpu, mem); return 1u;
        case 0x002EBD6Au: bb_th2low_002EBD6A(cpu, mem); return 1u;
        case 0x002EBD6Cu: bb_th2low_002EBD6C(cpu, mem); return 1u;
        case 0x002EBD6Eu: bb_th2low_002EBD6E(cpu, mem); return 1u;
        case 0x002EBD70u: bb_th2low_002EBD70(cpu, mem); return 8u;
        case 0x002EBD80u: bb_th2low_002EBD80(cpu, mem); return 1u;
        case 0x002EBD82u: bb_th2low_002EBD82(cpu, mem); return 1u;
        case 0x002EBD84u: bb_th2low_002EBD84(cpu, mem); return 1u;
        case 0x002EBD86u: bb_th2low_002EBD86(cpu, mem); return 1u;
        case 0x002EBD88u: bb_th2low_002EBD88(cpu, mem); return 1u;
        case 0x002EBD8Au: bb_th2low_002EBD8A(cpu, mem); return 1u;
        case 0x002EBD8Cu: bb_th2low_002EBD8C(cpu, mem); return 1u;
        case 0x002EBD8Eu: bb_th2low_002EBD8E(cpu, mem); return 1u;
        case 0x002EBD90u: bb_th2low_002EBD90(cpu, mem); return 1u;
        case 0x002EBD92u: bb_th2low_002EBD92(cpu, mem); return 1u;
        case 0x002EBD94u: bb_th2low_002EBD94(cpu, mem); return 2u;
        case 0x002EBD96u: bb_th2low_002EBD96(cpu, mem); return 1u;
        case 0x002EBD98u: bb_th2low_002EBD98(cpu, mem); return 1u;
        case 0x002EBD9Au: bb_th2low_002EBD9A(cpu, mem); return 1u;
        case 0x002EBD9Cu: bb_th2low_002EBD9C(cpu, mem); return 2u;
        case 0x002EBDA0u: bb_th2low_002EBDA0(cpu, mem); return 1u;
        case 0x002EBDA2u: bb_th2low_002EBDA2(cpu, mem); return 1u;
        case 0x002EBDA4u: bb_th2low_002EBDA4(cpu, mem); return 1u;
        case 0x002EBDA6u: bb_th2low_002EBDA6(cpu, mem); return 1u;
        case 0x002EBDA8u: bb_th2low_002EBDA8(cpu, mem); return 1u;
        case 0x002EBDAAu: bb_th2low_002EBDAA(cpu, mem); return 2u;
        case 0x002EBDACu: bb_th2low_002EBDAC(cpu, mem); return 1u;
        case 0x002EBDAEu: bb_th2low_002EBDAE(cpu, mem); return 1u;
        case 0x002EBDB0u: bb_th2low_002EBDB0(cpu, mem); return 1u;
        case 0x002EBDB2u: bb_th2low_002EBDB2(cpu, mem); return 1u;
        case 0x002EBDB4u: bb_th2low_002EBDB4(cpu, mem); return 1u;
        case 0x002EBDB6u: bb_th2low_002EBDB6(cpu, mem); return 1u;
        case 0x002EBDB8u: bb_th2low_002EBDB8(cpu, mem); return 2u;
        case 0x002EBDBAu: bb_th2low_002EBDBA(cpu, mem); return 1u;
        case 0x002EBDBCu: bb_th2low_002EBDBC(cpu, mem); return 1u;
        case 0x002EBDBEu: bb_th2low_002EBDBE(cpu, mem); return 2u;
        case 0x002EBDC0u: bb_th2low_002EBDC0(cpu, mem); return 1u;
        case 0x002EBDC2u: bb_th2low_002EBDC2(cpu, mem); return 1u;
        case 0x002EBDC4u: bb_th2low_002EBDC4(cpu, mem); return 2u;
        case 0x002EBDC6u: bb_th2low_002EBDC6(cpu, mem); return 1u;
        case 0x002EBDC8u: bb_th2low_002EBDC8(cpu, mem); return 1u;
        case 0x002EBDCAu: bb_th2low_002EBDCA(cpu, mem); return 1u;
        case 0x002EBDCCu: bb_th2low_002EBDCC(cpu, mem); return 1u;
        case 0x002EBDCEu: bb_th2low_002EBDCE(cpu, mem); return 1u;
        case 0x002EBDD0u: bb_th2low_002EBDD0(cpu, mem); return 1u;
        case 0x002EBDD2u: bb_th2low_002EBDD2(cpu, mem); return 1u;
        case 0x002EBDD4u: bb_th2low_002EBDD4(cpu, mem); return 1u;
        case 0x002EBDD6u: bb_th2low_002EBDD6(cpu, mem); return 1u;
        case 0x002EBDD8u: bb_th2low_002EBDD8(cpu, mem); return 2u;
        case 0x002EBDDAu: bb_th2low_002EBDDA(cpu, mem); return 1u;
        case 0x002EBDDCu: bb_th2low_002EBDDC(cpu, mem); return 1u;
        case 0x002EBDDEu: bb_th2low_002EBDDE(cpu, mem); return 1u;
        case 0x002EBDE0u: bb_th2low_002EBDE0(cpu, mem); return 2u;
        case 0x002EBDE2u: bb_th2low_002EBDE2(cpu, mem); return 2u;
        default: return 0u;
    }
}
} // namespace thor::runtime::bb
