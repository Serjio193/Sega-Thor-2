#include <cstdint>
#include <iostream>
#include <vector>

#include "tests/sh2/test_framework.hpp"
#include "thor/recomp/block_exit.hpp"
#include "thor/recomp/block_memory.hpp"
#include "thor/recomp/wram_general_gate.hpp"
#include "thor/sh2/sh2_block.hpp"
#include "thor/sh2/sh2_memory.hpp"

using namespace thor::recomp;
using namespace thor::sh2;

static Sh2BasicBlock make_seq_block(uint32_t pc, const std::vector<uint16_t>& ops, ISh2Memory& mem) {
    for (size_t i = 0; i < ops.size(); ++i) {
        mem.write16(pc + static_cast<uint32_t>(i * 2u), ops[i]);
    }
    return discover_basic_block(pc, mem, "synth", "master", "evidence",
                                static_cast<uint32_t>(ops.size() * 2u));
}

// 1. Multi-terminator exit & general WRAM contract derivation
static void test_multi_block_exit_and_memory_contracts() {
    Sh2FlatMemory mem;

    // Sequential fallthrough block: MOV #3, R14; MOV #0, R0
    auto b_seq = make_seq_block(0x06004000u, {0xEE03, 0xE000}, mem);
    auto e_seq = derive_block_exit_descriptor(b_seq);
    THOR_ASSERT(e_seq.has_value() && e_seq->kind == BlockExitKind::DIRECT);
    THOR_ASSERT(e_seq->static_target_pc == 0x06004004u && !e_seq->writes_pr);
    THOR_ASSERT(derive_block_memory_contract(b_seq).has_value());

    // Conditional BF loop block: ADD R14,R0; MOV.L R0,@R4; DT R14; BF -5 (0x06004020)
    auto b_bf = make_seq_block(0x06004020u, {0x30EC, 0x2402, 0x4E10, 0x8BFB}, mem);
    auto e_bf = derive_block_exit_descriptor(b_bf);
    THOR_ASSERT(e_bf.has_value() && e_bf->kind == BlockExitKind::CONDITIONAL);
    THOR_ASSERT(e_bf->static_target_pc == 0x06004020u && e_bf->fallthrough_pc == 0x06004028u);
    auto m_bf = derive_block_memory_contract(b_bf);
    THOR_ASSERT(m_bf.has_value() && m_bf->dependencies.size() == 1);
    THOR_ASSERT(m_bf->dependencies[0].access_kind == MemoryAccessKind::WRITE);
    THOR_ASSERT(m_bf->dependencies[0].width == MemoryAccessWidth::U32);
    THOR_ASSERT(m_bf->dependencies[0].source_register == 4);

    // Displacement read/write contract: MOV.L R0, @(2, R4) (0x1402); MOV.W @(1, R5), R0 (0x8551); RTS; NOP
    auto b_disp = make_seq_block(0x06004040u, {0x1402, 0x8551, 0x000B, 0x0009}, mem);
    auto e_disp = derive_block_exit_descriptor(b_disp);
    THOR_ASSERT(e_disp.has_value() && e_disp->kind == BlockExitKind::RETURN);
    auto m_disp = derive_block_memory_contract(b_disp);
    THOR_ASSERT(m_disp.has_value() && m_disp->dependencies.size() == 2);
    THOR_ASSERT(m_disp->dependencies[0].address_offset == 8);
    THOR_ASSERT(m_disp->dependencies[1].address_offset == 2);

    std::cout << "  [OK] test_multi_block_exit_and_memory_contracts\n";
}

// 2. General WRAM 8/16/32-bit writes, displacement, and conditional branch execution
static void test_general_wram_writes_and_branches() {
    Sh2FlatMemory live;

    // 2a. MOV.B R1,@R4; MOV.W R2,@R5; MOV.L R3,@(1,R6); DT R14; BT 0x06005022
    auto b = make_seq_block(0x06005000u, {0x2410, 0x2521, 0x1631, 0x4E10, 0x890B}, live);
    live.write32(0x06002000u, 0x00000000u);
    live.write32(0x06002010u, 0x00000000u);
    live.write32(0x06002024u, 0x00000000u);

    Sh2CpuState cpu{};
    cpu.pc = 0x06005000u;
    cpu.r[1] = 0xABu;
    cpu.r[2] = 0xCDEFu;
    cpu.r[3] = 0x12345678u;
    cpu.r[4] = 0x06002000u;
    cpu.r[5] = 0x06002010u;
    cpu.r[6] = 0x06002020u;
    cpu.r[14] = 1u; // DT sets T=1 -> BT/S taken to 0x06005008 + 4 + 22 = 0x06005022

    auto cand = [](Sh2CpuState& s, ISh2Memory& m) {
        m.write8(s.r[4], static_cast<uint8_t>(s.r[1]));
        m.write16(s.r[5], static_cast<uint16_t>(s.r[2]));
        m.write32(s.r[6] + 4u, s.r[3]);
        s.r[14] -= 1u;
        s.set_t(true);
        s.pc = 0x06005022u;
    };

    auto res = try_wram_general(b, cpu, live, cand);
    THOR_ASSERT(res.committed && res.exit_resolved && res.write_count == 3u && res.comparison.is_match());
    THOR_ASSERT(live.read8(0x06002000u) == 0xABu);
    THOR_ASSERT(live.read16(0x06002010u) == 0xCDEFu);
    THOR_ASSERT(live.read32(0x06002024u) == 0x12345678u);
    THOR_ASSERT(cpu.pc == 0x06005022u && cpu.get_t());

    // 2b. Low WRAM write (0x00201000) is also valid RAM
    auto b_low = make_seq_block(0x06005100u, {0x2402}, live);
    live.write32(0x00201000u, 0u);
    Sh2CpuState cpu_low{}; cpu_low.pc = 0x06005100u; cpu_low.r[0] = 0xCAFE1234u; cpu_low.r[4] = 0x00201000u;
    auto cand_low = [](Sh2CpuState& s, ISh2Memory& m) { m.write32(s.r[4], s.r[0]); s.pc = 0x06005102u; };
    auto r_low = try_wram_general(b_low, cpu_low, live, cand_low);
    THOR_ASSERT(r_low.committed && live.read32(0x00201000u) == 0xCAFE1234u);

    std::cout << "  [OK] test_general_wram_writes_and_branches\n";
}

// 3. Fault injection & zero live mutation
static void test_fault_injection_zero_mutation() {
    Sh2FlatMemory live;
    auto b = make_seq_block(0x06005200u, {0x2402, 0x000B, 0x0009}, live);
    live.write32(0x06002100u, 0xDEADBEEFu);

    Sh2CpuState cpu{};
    cpu.pc = 0x06005200u; cpu.pr = 0x06001010u; cpu.r[0] = 0x11223344u; cpu.r[4] = 0x06002100u;

    // 3a. Value perturbation -> MEMORY_EFFECT_VALUE, live RAM/CPU unchanged
    auto bad_val = [](Sh2CpuState& s, ISh2Memory& m) {
        m.write32(s.r[4], s.r[0] ^ 0x01u);
        s.pc = s.pr;
    };
    auto r_val = try_wram_general(b, cpu, live, bad_val);
    THOR_ASSERT(!r_val.committed && r_val.comparison.status == ShadowStatus::DIVERGENCE);
    bool has_val = false;
    for (const auto& d : r_val.comparison.divergences) {
        if (d.category == DivergenceCategory::MEMORY_EFFECT_VALUE) has_val = true;
    }
    THOR_ASSERT(has_val);
    THOR_ASSERT(live.read32(0x06002100u) == 0xDEADBEEFu && cpu.pc == 0x06005200u);

    // 3b. Address perturbation -> MEMORY_EFFECT_ADDRESS, live RAM unchanged
    live.write32(0x06002104u, 0xCAFEBABEu);
    auto bad_addr = [](Sh2CpuState& s, ISh2Memory& m) {
        m.write32(s.r[4] + 4u, s.r[0]);
        s.pc = s.pr;
    };
    auto r_addr = try_wram_general(b, cpu, live, bad_addr);
    THOR_ASSERT(!r_addr.committed && r_addr.comparison.status == ShadowStatus::DIVERGENCE);
    THOR_ASSERT(live.read32(0x06002100u) == 0xDEADBEEFu && live.read32(0x06002104u) == 0xCAFEBABEu);

    std::cout << "  [OK] test_fault_injection_zero_mutation\n";
}

// 4. Fail-closed safety checks (MMIO, ROM write, UNKNOWN, code overlap, unaligned, IRQ/DMA/Slave)
static void test_fail_closed_safety_checks() {
    Sh2FlatMemory live;
    auto b = make_seq_block(0x06005300u, {0x2402}, live);
    auto dummy = [](Sh2CpuState&, ISh2Memory&) {};

    const uint32_t bad_targets[] = {
        0x25800000u, // B-Bus / VDP MMIO
        0xFFFFFE00u, // SH-2 on-chip MMIO
        0x00001000u, // BIOS ROM write
        0x10000000u, // UNKNOWN region
        0x06005300u, // Self-modifying code overlap
        0x06002002u  // Unaligned 32-bit write
    };
    for (uint32_t tgt : bad_targets) {
        Sh2CpuState c{}; c.pc = 0x06005300u; c.r[4] = tgt; c.r[0] = 0x1234u;
        auto r = try_wram_general(b, c, live, dummy);
        THOR_ASSERT(!r.committed && r.comparison.status == ShadowStatus::INELIGIBLE);
    }

    // Active delayed branch & unsafe event flags rejected
    {
        Sh2CpuState c{}; c.pc = 0x06005300u; c.r[4] = 0x06002100u; c.delayed_pc = 0x06001000u;
        THOR_ASSERT(try_wram_general(b, c, live, dummy).comparison.status == ShadowStatus::INELIGIBLE);

        Sh2CpuState c2{}; c2.pc = 0x06005300u; c2.r[4] = 0x06002100u;
        WramGeneralOptions o_irq{}; o_irq.event_metadata.irq_accepted = true;
        THOR_ASSERT(try_wram_general(b, c2, live, dummy, o_irq).comparison.status == ShadowStatus::INELIGIBLE);
        WramGeneralOptions o_dma{}; o_dma.event_metadata.scu_dma_crossing = true;
        THOR_ASSERT(try_wram_general(b, c2, live, dummy, o_dma).comparison.status == ShadowStatus::INELIGIBLE);
        WramGeneralOptions o_slv{}; o_slv.event_metadata.slave_sh2_active = true;
        THOR_ASSERT(try_wram_general(b, c2, live, dummy, o_slv).comparison.status == ShadowStatus::INELIGIBLE);
    }

    std::cout << "  [OK] test_fail_closed_safety_checks\n";
}

int main() {
    std::cout << "=== Running test_wram_general_gate ===\n";
    test_multi_block_exit_and_memory_contracts();
    test_general_wram_writes_and_branches();
    test_fault_injection_zero_mutation();
    test_fail_closed_safety_checks();
    std::cout << "All test_wram_general_gate tests passed successfully.\n";
    return 0;
}
