#include <cstdint>
#include <iostream>
#include <vector>

#include "tests/sh2/test_framework.hpp"
#include "thor/recomp/block_memory.hpp"
#include "thor/recomp/shadow_checker.hpp"
#include "thor/recomp/wram_pop_gate.hpp"
#include "thor/sh2/sh2_block.hpp"
#include "thor/sh2/sh2_decoder.hpp"
#include "thor/sh2/sh2_executor.hpp"
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"

using namespace thor::recomp;
using namespace thor::sh2;

static Sh2BasicBlock make_block(uint32_t pc, const std::vector<uint16_t>& opcodes, ISh2Memory& mem) {
    for (size_t i = 0; i < opcodes.size(); ++i) {
        mem.write16(pc + static_cast<uint32_t>(i * 2u), opcodes[i]);
    }
    return discover_basic_block(pc, mem, "synth", "master", "evidence",
                                static_cast<uint32_t>(opcodes.size() * 2u));
}

// 1. Stack-pop memory contract derivation (K=1, 2, 4, delay-slot epilogue, non-stack fail-closed)
static void test_pop_memory_contract() {
    Sh2FlatMemory mem;

    // K=1: LDS.L @R15+, PR (0x4F26); RTS; NOP
    auto b_k1 = make_block(0x06003000u, {0x4F26, 0x000B, 0x0009}, mem);
    auto c_k1 = derive_block_memory_contract(b_k1);
    THOR_ASSERT(c_k1.has_value() && c_k1->dependencies.size() == 1);
    THOR_ASSERT(c_k1->dependencies[0].access_kind == MemoryAccessKind::READ);
    THOR_ASSERT(c_k1->dependencies[0].width == MemoryAccessWidth::U32);
    THOR_ASSERT(c_k1->dependencies[0].source_register == 15);

    // K=2 (pre-RTS): MOV.L @R15+, R14 (0x6EF6); LDS.L @R15+, PR (0x4F26); RTS; NOP
    auto b_k2 = make_block(0x06003020u, {0x6EF6, 0x4F26, 0x000B, 0x0009}, mem);
    auto c_k2 = derive_block_memory_contract(b_k2);
    THOR_ASSERT(c_k2.has_value() && c_k2->dependencies.size() == 2);
    for (size_t i = 0; i < 2; ++i) {
        THOR_ASSERT(c_k2->dependencies[i].access_kind == MemoryAccessKind::READ);
        THOR_ASSERT(c_k2->dependencies[i].source_register == 15);
    }

    // K=2 (GCC delay-slot epilogue): LDS.L @R15+, PR (0x4F26); RTS; MOV.L @R15+, R14 (0x6EF6)
    auto b_gcc = make_block(0x06003040u, {0x4F26, 0x000B, 0x6EF6}, mem);
    auto c_gcc = derive_block_memory_contract(b_gcc);
    THOR_ASSERT(c_gcc.has_value() && c_gcc->dependencies.size() == 2);
    THOR_ASSERT(c_gcc->dependencies[0].source_register == 15);
    THOR_ASSERT(c_gcc->dependencies[1].source_register == 15);

    // K=4: LDS.L PR + R14 + R12 + R11
    auto b_k4 = make_block(0x06003060u, {0x4F26, 0x6EF6, 0x6CF6, 0x6BF6, 0x000B, 0x0009}, mem);
    auto c_k4 = derive_block_memory_contract(b_k4);
    THOR_ASSERT(c_k4.has_value() && c_k4->dependencies.size() == 4);

    // Non-stack LDS.L @R0+, PR (0x4026): must fail closed
    auto b_nonstack_pr = make_block(0x06003080u, {0x4026, 0x000B, 0x0009}, mem);
    THOR_ASSERT(!derive_block_memory_contract(b_nonstack_pr).has_value());

    // Non-stack MOV.L @R0+, R14 (0x6E06): must fail closed
    auto b_nonstack_mov = make_block(0x06003090u, {0x6E06, 0x000B, 0x0009}, mem);
    THOR_ASSERT(!derive_block_memory_contract(b_nonstack_mov).has_value());

    std::cout << "  [OK] test_pop_memory_contract\n";
}

// 2. Rn == R15 alias semantics (MOV.L @R15+, R15, opcode 0x6FF6)
static void test_rn_equals_r15_alias_semantics() {
    Sh2FlatMemory live;
    // Exact SH-2 hardware rule: MOV.L @R15+, R15 loads word into R15 WITHOUT adding 4 afterwards.
    auto b_alias = make_block(0x06003100u, {0x6FF6, 0x000B, 0x0009}, live);
    live.write32(0x06002000u, 0x06009000u);

    Sh2CpuState cpu{};
    cpu.pc = 0x06003100u;
    cpu.pr = 0x06001234u;
    cpu.r[15] = 0x06002000u;

    auto exact_cand = [](Sh2CpuState& s, ISh2Memory& m) {
        const uint32_t v = m.read32(s.r[15]);
        s.r[15] = v; // No +4 post-increment when Rn == Rm
        s.pc = s.pr;
    };

    // 2a. Default mode accepts exact SH-2 semantics when final pop
    auto res_ok = try_wram_pop(b_alias, cpu, live, exact_cand);
    THOR_ASSERT(res_ok.committed);
    THOR_ASSERT(res_ok.pop_count == 1u);
    THOR_ASSERT(res_ok.comparison.is_match());
    THOR_ASSERT(cpu.r[15] == 0x06009000u);
    THOR_ASSERT(cpu.pc == 0x06001234u);

    // 2b. Wrong candidate (adds +4 after overwriting R15) must fail shadow parity
    Sh2CpuState cpu_bad{};
    cpu_bad.pc = 0x06003100u;
    cpu_bad.pr = 0x06001234u;
    cpu_bad.r[15] = 0x06002000u;
    auto buggy_cand = [](Sh2CpuState& s, ISh2Memory& m) {
        s.r[15] = m.read32(s.r[15]);
        s.r[15] += 4u; // Buggy post-increment!
        s.pc = s.pr;
    };
    auto res_div = try_wram_pop(b_alias, cpu_bad, live, buggy_cand);
    THOR_ASSERT(!res_div.committed);
    THOR_ASSERT(res_div.comparison.status == ShadowStatus::DIVERGENCE);
    THOR_ASSERT(cpu_bad.r[15] == 0x06002000u); // Zero live CPU mutation

    // 2c. Explicit reject_rn_r15_alias = true fails closed as INELIGIBLE
    Sh2CpuState cpu_rej{};
    cpu_rej.pc = 0x06003100u;
    cpu_rej.pr = 0x06001234u;
    cpu_rej.r[15] = 0x06002000u;
    WramPopOptions rej_opts{};
    rej_opts.reject_rn_r15_alias = true;
    auto res_rej = try_wram_pop(b_alias, cpu_rej, live, exact_cand, rej_opts);
    THOR_ASSERT(!res_rej.committed);
    THOR_ASSERT(res_rej.comparison.status == ShadowStatus::INELIGIBLE);
    THOR_ASSERT(cpu_rej.r[15] == 0x06002000u);

    // 2d. Non-final 0x6FF6 followed by another pop breaks contiguity -> fail closed INELIGIBLE
    auto b_nonfinal = make_block(0x06003120u, {0x6FF6, 0x4F26, 0x000B, 0x0009}, live);
    Sh2CpuState cpu_nf{};
    cpu_nf.pc = 0x06003120u;
    cpu_nf.pr = 0x06001234u;
    cpu_nf.r[15] = 0x06002000u;
    auto res_nf = try_wram_pop(b_nonfinal, cpu_nf, live, exact_cand);
    THOR_ASSERT(!res_nf.committed);
    THOR_ASSERT(res_nf.comparison.status == ShadowStatus::INELIGIBLE);

    // 2e. 0x6FF6 in RTS delay slot -> fail closed INELIGIBLE
    auto b_slot_alias = make_block(0x06003140u, {0x4F26, 0x000B, 0x6FF6}, live);
    Sh2CpuState cpu_sa{};
    cpu_sa.pc = 0x06003140u;
    cpu_sa.r[15] = 0x06002000u;
    auto res_sa = try_wram_pop(b_slot_alias, cpu_sa, live, exact_cand);
    THOR_ASSERT(!res_sa.committed);
    THOR_ASSERT(res_sa.comparison.status == ShadowStatus::INELIGIBLE);

    std::cout << "  [OK] test_rn_equals_r15_alias_semantics\n";
}

// 3. Deterministic K=1, K=2 (pre-RTS & GCC delay-slot), and K=4 vectors
static void test_deterministic_k1_k2_k4_vectors() {
    Sh2FlatMemory live;

    // 3a. K=1: LDS.L @R15+, PR; RTS; NOP
    {
        auto b = make_block(0x06003200u, {0x4F26, 0x000B, 0x0009}, live);
        live.write32(0x06001FFCu, 0x06004444u);
        Sh2CpuState cpu{};
        cpu.pc = 0x06003200u;
        cpu.r[15] = 0x06001FFCu;
        auto cand = [](Sh2CpuState& s, ISh2Memory& m) {
            s.pr = m.read32(s.r[15]);
            s.r[15] += 4u;
            s.pc = s.pr;
        };
        auto r = try_wram_pop(b, cpu, live, cand);
        THOR_ASSERT(r.committed && r.pop_count == 1u && r.comparison.is_match());
        THOR_ASSERT(cpu.pr == 0x06004444u && cpu.pc == 0x06004444u && cpu.r[15] == 0x06002000u);
        THOR_ASSERT(r.candidate_log.size() == 1u && r.candidate_log[0].kind == MemoryAccessKind::READ);
        THOR_ASSERT(r.candidate_log[0].address == 0x06001FFCu);
    }

    // 3b. K=2 (pre-RTS): MOV.L @R15+, R14; LDS.L @R15+, PR; RTS; NOP
    {
        auto b = make_block(0x06003220u, {0x6EF6, 0x4F26, 0x000B, 0x0009}, live);
        live.write32(0x06001FF8u, 0xCAFEBABEu);
        live.write32(0x06001FFCu, 0x06005555u);
        Sh2CpuState cpu{};
        cpu.pc = 0x06003220u;
        cpu.r[15] = 0x06001FF8u;
        auto cand = [](Sh2CpuState& s, ISh2Memory& m) {
            s.r[14] = m.read32(s.r[15]); s.r[15] += 4u;
            s.pr = m.read32(s.r[15]); s.r[15] += 4u;
            s.pc = s.pr;
        };
        auto r = try_wram_pop(b, cpu, live, cand);
        THOR_ASSERT(r.committed && r.pop_count == 2u && r.comparison.is_match());
        THOR_ASSERT(cpu.r[14] == 0xCAFEBABEu && cpu.pr == 0x06005555u);
        THOR_ASSERT(cpu.pc == 0x06005555u && cpu.r[15] == 0x06002000u);
        THOR_ASSERT(r.candidate_log.size() == 2u);
        THOR_ASSERT(r.candidate_log[0].address == 0x06001FF8u);
        THOR_ASSERT(r.candidate_log[1].address == 0x06001FFCu);
    }

    // 3c. K=2 (GCC delay-slot epilogue): LDS.L @R15+, PR; RTS; MOV.L @R15+, R14
    {
        auto b = make_block(0x06003240u, {0x4F26, 0x000B, 0x6EF6}, live);
        live.write32(0x06001FF8u, 0x06006666u);
        live.write32(0x06001FFCu, 0x14141414u);
        Sh2CpuState cpu{};
        cpu.pc = 0x06003240u;
        cpu.r[15] = 0x06001FF8u;
        auto cand = [](Sh2CpuState& s, ISh2Memory& m) {
            s.pr = m.read32(s.r[15]); s.r[15] += 4u;
            const uint32_t ret = s.pr;
            s.r[14] = m.read32(s.r[15]); s.r[15] += 4u;
            s.pc = ret;
        };
        auto r = try_wram_pop(b, cpu, live, cand);
        THOR_ASSERT(r.committed && r.pop_count == 2u && r.comparison.is_match());
        THOR_ASSERT(cpu.r[14] == 0x14141414u && cpu.pr == 0x06006666u);
        THOR_ASSERT(cpu.pc == 0x06006666u && cpu.r[15] == 0x06002000u);
    }

    // 3d. K=4 (pre-RTS + delay slot): LDS.L PR; MOV.L R14; MOV.L R12; RTS; MOV.L R11
    {
        auto b = make_block(0x06003260u, {0x4F26, 0x6EF6, 0x6CF6, 0x000B, 0x6BF6}, live);
        live.write32(0x06001FF0u, 0x06007777u);
        live.write32(0x06001FF4u, 0x44444444u);
        live.write32(0x06001FF8u, 0x22222222u);
        live.write32(0x06001FFCu, 0x11111111u);
        Sh2CpuState cpu{};
        cpu.pc = 0x06003260u;
        cpu.r[15] = 0x06001FF0u;
        auto cand = [](Sh2CpuState& s, ISh2Memory& m) {
            s.pr = m.read32(s.r[15]); s.r[15] += 4u;
            s.r[14] = m.read32(s.r[15]); s.r[15] += 4u;
            s.r[12] = m.read32(s.r[15]); s.r[15] += 4u;
            const uint32_t ret = s.pr;
            s.r[11] = m.read32(s.r[15]); s.r[15] += 4u;
            s.pc = ret;
        };
        auto r = try_wram_pop(b, cpu, live, cand);
        THOR_ASSERT(r.committed && r.pop_count == 4u && r.comparison.is_match());
        THOR_ASSERT(cpu.pr == 0x06007777u && cpu.pc == 0x06007777u);
        THOR_ASSERT(cpu.r[14] == 0x44444444u && cpu.r[12] == 0x22222222u && cpu.r[11] == 0x11111111u);
        THOR_ASSERT(cpu.r[15] == 0x06002000u && r.candidate_log.size() == 4u);
        // Verify High WRAM upper boundary word 0x060FFFFC..0x060FFFFF is accepted for K=1
        auto b_hi = make_block(0x06003280u, {0x4F26, 0x000B, 0x0009}, live);
        live.write32(0x060FFFFCu, 0x06008888u);
        Sh2CpuState cpu_hi{};
        cpu_hi.pc = 0x06003280u;
        cpu_hi.r[15] = 0x060FFFFCu;
        auto cand_hi = [](Sh2CpuState& s, ISh2Memory& m) {
            s.pr = m.read32(s.r[15]); s.r[15] += 4u; s.pc = s.pr;
        };
        auto r_hi = try_wram_pop(b_hi, cpu_hi, live, cand_hi);
        THOR_ASSERT(r_hi.committed && cpu_hi.r[15] == 0x06100000u && cpu_hi.pc == 0x06008888u);
    }

    std::cout << "  [OK] test_deterministic_k1_k2_k4_vectors\n";
}

// 4. Fault injection & zero live state mutation on divergence
static void test_fault_injection_zero_mutation() {
    Sh2FlatMemory live;
    auto b = make_block(0x06003300u, {0x6EF6, 0x4F26, 0x000B, 0x0009}, live);
    live.write32(0x06001FF8u, 0x12345678u);
    live.write32(0x06001FFCu, 0x06009999u);

    auto make_initial_cpu = []() {
        Sh2CpuState c{};
        c.pc = 0x06003300u;
        c.pr = 0xAAAAAAA0u;
        c.r[14] = 0xBBBBBBBBu;
        c.r[15] = 0x06001FF8u;
        return c;
    };

    // 4a. Perturbed register value (loaded R14 corrupted)
    {
        Sh2CpuState cpu = make_initial_cpu();
        auto bad_val = [](Sh2CpuState& s, ISh2Memory& m) {
            s.r[14] = m.read32(s.r[15]) ^ 0x01u; s.r[15] += 4u;
            s.pr = m.read32(s.r[15]); s.r[15] += 4u;
            s.pc = s.pr;
        };
        auto r = try_wram_pop(b, cpu, live, bad_val);
        THOR_ASSERT(!r.committed && r.comparison.status == ShadowStatus::DIVERGENCE);
        bool has_reg_div = false;
        for (const auto& d : r.comparison.divergences) {
            if (d.category == DivergenceCategory::REGISTER) has_reg_div = true;
        }
        THOR_ASSERT(has_reg_div);
        THOR_ASSERT(cpu.pc == 0x06003300u && cpu.pr == 0xAAAAAAA0u &&
                    cpu.r[14] == 0xBBBBBBBBu && cpu.r[15] == 0x06001FF8u);
    }

    // 4b. Wrong read address (reads SP+4 twice)
    {
        Sh2CpuState cpu = make_initial_cpu();
        auto bad_addr = [](Sh2CpuState& s, ISh2Memory& m) {
            s.r[14] = m.read32(s.r[15] + 4u); s.r[15] += 4u;
            s.pr = m.read32(s.r[15]); s.r[15] += 4u;
            s.pc = s.pr;
        };
        auto r = try_wram_pop(b, cpu, live, bad_addr);
        THOR_ASSERT(!r.committed && r.comparison.status == ShadowStatus::DIVERGENCE);
        bool has_addr_div = false;
        for (const auto& d : r.comparison.divergences) {
            if (d.category == DivergenceCategory::MEMORY_EFFECT_ADDRESS) has_addr_div = true;
        }
        THOR_ASSERT(has_addr_div);
        THOR_ASSERT(cpu.r[15] == 0x06001FF8u && cpu.r[14] == 0xBBBBBBBBu);
    }

    // 4c. Unexpected write by candidate inside isolated memory -> rejected, live memory untouched
    {
        Sh2CpuState cpu = make_initial_cpu();
        auto bad_write = [](Sh2CpuState& s, ISh2Memory& m) {
            s.r[14] = m.read32(s.r[15]); s.r[15] += 4u;
            s.pr = m.read32(s.r[15]); s.r[15] += 4u;
            m.write32(0x06001FF8u, 0xDEADBEEFu); // Illegal write!
            s.pc = s.pr;
        };
        auto r = try_wram_pop(b, cpu, live, bad_write);
        THOR_ASSERT(!r.committed && r.comparison.status == ShadowStatus::DIVERGENCE);
        THOR_ASSERT(live.read32(0x06001FF8u) == 0x12345678u);
        THOR_ASSERT(cpu.r[15] == 0x06001FF8u);
    }

    std::cout << "  [OK] test_fault_injection_zero_mutation\n";
}

// 5. Fail-closed ineligibility controls
static void test_fail_closed_ineligibility() {
    Sh2FlatMemory live;
    auto dummy = [](Sh2CpuState&, ISh2Memory&) {};

    // 5a. K=5 exceeds bound
    {
        auto b5 = make_block(0x06003400u, {0x4F26, 0x6EF6, 0x6DF6, 0x6CF6, 0x6BF6, 0x000B, 0x0009}, live);
        Sh2CpuState c{}; c.pc = 0x06003400u; c.r[15] = 0x06002000u;
        auto r = try_wram_pop(b5, c, live, dummy);
        THOR_ASSERT(!r.committed && r.comparison.status == ShadowStatus::INELIGIBLE);
    }

    // 5b. Non-stack pop (rm != 15)
    {
        auto b_ns = make_block(0x06003420u, {0x6E06, 0x000B, 0x0009}, live);
        Sh2CpuState c{}; c.pc = 0x06003420u; c.r[15] = 0x06002000u;
        auto r = try_wram_pop(b_ns, c, live, dummy);
        THOR_ASSERT(!r.committed && r.comparison.status == ShadowStatus::INELIGIBLE);
    }

    // 5c. LDS.L @R15+, PR in RTS delay slot -> rejected fail-closed
    {
        auto b_lds_slot = make_block(0x06003440u, {0x6EF6, 0x000B, 0x4F26}, live);
        Sh2CpuState c{}; c.pc = 0x06003440u; c.r[15] = 0x06002000u;
        auto r = try_wram_pop(b_lds_slot, c, live, dummy);
        THOR_ASSERT(!r.committed && r.comparison.status == ShadowStatus::INELIGIBLE);
    }

    // 5d. SP alignment, overflow, out-of-High-WRAM, MMIO, delayed branch, IRQ/DMA/Slave
    auto b2 = make_block(0x06003460u, {0x6EF6, 0x4F26, 0x000B, 0x0009}, live);
    const uint32_t bad_sps[] = {
        0x06002002u, // unaligned
        0xFFFFFFFCu, // uint32 wrap overflow
        0x060FFFFCu, // K=2 crosses past 0x06100000
        0x00200000u, // Low WRAM (outside High WRAM)
        0x00001000u, // BIOS ROM
        0x25800000u, // B-Bus MMIO
        0xFFFFFE00u  // SH-2 on-chip MMIO
    };
    for (uint32_t bad_sp : bad_sps) {
        Sh2CpuState c{}; c.pc = 0x06003460u; c.r[15] = bad_sp;
        auto r = try_wram_pop(b2, c, live, dummy);
        THOR_ASSERT(!r.committed && r.comparison.status == ShadowStatus::INELIGIBLE);
    }

    // Active delayed branch rejected
    {
        Sh2CpuState c{}; c.pc = 0x06003460u; c.r[15] = 0x06002000u; c.delayed_pc = 0x06001000u;
        auto r = try_wram_pop(b2, c, live, dummy);
        THOR_ASSERT(!r.committed && r.comparison.status == ShadowStatus::INELIGIBLE);
    }

    // Unsafe event flags rejected (IRQ, DMA, Slave SH-2, MMIO, non-atomic slot)
    {
        Sh2CpuState c{}; c.pc = 0x06003460u; c.r[15] = 0x06002000u;
        BoundedEventMetadata m_irq{}; m_irq.irq_accepted = true;
        THOR_ASSERT(try_wram_pop(b2, c, live, dummy, m_irq).comparison.status == ShadowStatus::INELIGIBLE);
        BoundedEventMetadata m_dma{}; m_dma.scu_dma_crossing = true;
        THOR_ASSERT(try_wram_pop(b2, c, live, dummy, m_dma).comparison.status == ShadowStatus::INELIGIBLE);
        BoundedEventMetadata m_slv{}; m_slv.slave_sh2_active = true;
        THOR_ASSERT(try_wram_pop(b2, c, live, dummy, m_slv).comparison.status == ShadowStatus::INELIGIBLE);
        BoundedEventMetadata m_mmio{}; m_mmio.mmio_accessed = true;
        THOR_ASSERT(try_wram_pop(b2, c, live, dummy, m_mmio).comparison.status == ShadowStatus::INELIGIBLE);
    }

    // Live memory opcode tamper rejected fail-closed
    {
        Sh2CpuState c{}; c.pc = 0x06003460u; c.r[15] = 0x06002000u;
        live.write16(0x06003460u, 0x0009u); // Tamper opcode in live memory
        auto r = try_wram_pop(b2, c, live, dummy);
        THOR_ASSERT(!r.committed && r.comparison.status == ShadowStatus::INELIGIBLE);
    }

    std::cout << "  [OK] test_fail_closed_ineligibility\n";
}

int main() {
    std::cout << "=== Running test_wram_pop_gate ===\n";
    test_pop_memory_contract();
    test_rn_equals_r15_alias_semantics();
    test_deterministic_k1_k2_k4_vectors();
    test_fault_injection_zero_mutation();
    test_fail_closed_ineligibility();
    std::cout << "All test_wram_pop_gate tests passed successfully.\n";
    return 0;
}
