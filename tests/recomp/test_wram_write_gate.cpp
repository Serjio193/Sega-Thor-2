#include <cstdint>
#include <iostream>
#include <vector>

#include "tests/sh2/test_framework.hpp"
#include "thor/recomp/block_memory.hpp"
#include "thor/recomp/shadow_checker.hpp"
#include "thor/recomp/wram_write_gate.hpp"
#include "thor/sh2/sh2_block.hpp"
#include "thor/sh2/sh2_decoder.hpp"
#include "thor/sh2/sh2_executor.hpp"
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"

using namespace thor::recomp;
using namespace thor::sh2;

static Sh2BasicBlock make_block(uint32_t pc, const std::vector<uint16_t>& opcodes, ISh2Memory& mem) {
    for (size_t i = 0; i < opcodes.size(); ++i) {
        mem.write16(pc + static_cast<uint32_t>(i * 2), opcodes[i]);
    }
    return discover_basic_block(pc, mem, "synth", "master", "evidence",
                                static_cast<uint32_t>(opcodes.size() * 2));
}

// 1. Classification and Memory Contract tests (K=1, 2, 4 and non-stack rejection)
static void test_memory_classification_and_contract() {
    // High WRAM: 0x06000000..0x060FFFFF (cached and uncached 0x26...)
    THOR_ASSERT(classify_memory_address(0x06000000u) == MemoryRegionClass::RAM);
    THOR_ASSERT(classify_memory_address(0x060FFFFCu) == MemoryRegionClass::RAM);
    THOR_ASSERT(classify_memory_address(0x26040000u) == MemoryRegionClass::RAM);

    // Low WRAM: 0x00200000..0x002FFFFF
    THOR_ASSERT(classify_memory_address(0x00200000u) == MemoryRegionClass::RAM);
    THOR_ASSERT(classify_memory_address(0x002FFFFCu) == MemoryRegionClass::RAM);

    // BIOS ROM: 0x00000000..0x0007FFFF
    THOR_ASSERT(classify_memory_address(0x00000000u) == MemoryRegionClass::ROM);

    // MMIO areas: SCU / VDP1 / VDP2 (0x25800000..0x25FFFFFF), On-chip SH2 (0xFFFFFE00..)
    THOR_ASSERT(classify_memory_address(0x25800000u) == MemoryRegionClass::MMIO_PROHIBITED);
    THOR_ASSERT(classify_memory_address(0xFFFFFE00u) == MemoryRegionClass::MMIO_PROHIBITED);
    THOR_ASSERT(classify_memory_address(0xFFFFFFFCu) == MemoryRegionClass::MMIO_PROHIBITED);

    // Unknown regions
    THOR_ASSERT(classify_memory_address(0x10000000u) == MemoryRegionClass::UNKNOWN);

    // Runtime dependency validation: write accesses MUST target RAM only
    MemoryDependencyDescriptor write_dep{};
    write_dep.width = MemoryAccessWidth::U32;
    write_dep.access_kind = MemoryAccessKind::WRITE;
    write_dep.address_source = AddressSourceKind::REGISTER_AT_EXECUTION;
    write_dep.region_class = MemoryRegionClass::RUNTIME_CLASSIFICATION_REQUIRED;

    THOR_ASSERT(validate_runtime_memory_dependency(write_dep, 0x06002000u));  // High WRAM OK
    THOR_ASSERT(!validate_runtime_memory_dependency(write_dep, 0x00020000u)); // ROM write fails closed
    THOR_ASSERT(!validate_runtime_memory_dependency(write_dep, 0x25800000u)); // MMIO write fails closed
    THOR_ASSERT(!validate_runtime_memory_dependency(write_dep, 0x10000000u)); // UNKNOWN fails closed
    THOR_ASSERT(!validate_runtime_memory_dependency(write_dep, 0xFFFFFFFEu)); // Wrap overflow fails

    Sh2FlatMemory mem;
    // K=1: STS.L PR, @-R15 (0x4F22)
    auto block_k1 = make_block(0x06002000u, {0x4F22, 0x000B, 0x0009}, mem);
    auto contract_k1 = derive_block_memory_contract(block_k1);
    THOR_ASSERT(contract_k1.has_value() && contract_k1->dependencies.size() == 1);
    THOR_ASSERT(contract_k1->dependencies[0].access_kind == MemoryAccessKind::WRITE);
    THOR_ASSERT(contract_k1->dependencies[0].source_register == 15);

    // K=2: MOV.L R14, @-R15 (0x2FE6) + STS.L PR, @-R15 (0x4F22)
    auto block_k2 = make_block(0x06002020u, {0x2FE6, 0x4F22, 0x000B, 0x0009}, mem);
    auto contract_k2 = derive_block_memory_contract(block_k2);
    THOR_ASSERT(contract_k2.has_value() && contract_k2->dependencies.size() == 2);
    THOR_ASSERT(contract_k2->dependencies[0].source_register == 15);
    THOR_ASSERT(contract_k2->dependencies[1].source_register == 15);

    // K=4: R11, R12, R14, PR pushes
    auto block_k4 = make_block(0x06002040u, {0x2FB6, 0x2FC6, 0x2FE6, 0x4F22, 0x000B, 0x0009}, mem);
    auto contract_k4 = derive_block_memory_contract(block_k4);
    THOR_ASSERT(contract_k4.has_value() && contract_k4->dependencies.size() == 4);
    for (int i = 0; i < 4; ++i) {
        THOR_ASSERT(contract_k4->dependencies[i].source_register == 15);
        THOR_ASSERT(contract_k4->dependencies[i].access_kind == MemoryAccessKind::WRITE);
    }

    // Non-stack push STS.L PR, @-R0 (0x4022) with Rn != 15: must fail closed
    auto block_nonstack_pr = make_block(0x06002060u, {0x4022, 0x000B, 0x0009}, mem);
    auto contract_nonstack_pr = derive_block_memory_contract(block_nonstack_pr);
    THOR_ASSERT(!contract_nonstack_pr.has_value());

    // Non-stack MOV.L Rm, @-Rn with Rn != 15 (e.g. MOV.L R14, @-R0, 0x20E6): must fail closed
    auto block_nonstack_mov = make_block(0x06002070u, {0x20E6, 0x000B, 0x0009}, mem);
    auto contract_nonstack_mov = derive_block_memory_contract(block_nonstack_mov);
    THOR_ASSERT(!contract_nonstack_mov.has_value());
}

// 2. Rm == R15 predecrement alias semantics test
static void test_rm_equals_r15_alias_semantics() {
    // Canonical opcode 0x2nm6 with m=15, n=15 -> 0x2FF6: MOV.L R15, @-R15
    // SH-2 specification: R15 is decremented first (SP -= 4),
    // and the stored 32-bit word is the *decremented* R15 value.
    Sh2FlatMemory mem;
    Sh2CpuState cpu{};
    cpu.pc = 0x06002100u;
    cpu.r[15] = 0x06003000u; // Initial SP
    mem.write16(cpu.pc, 0x2FF6);

    const auto instr = decode_sh2(0x2FF6, cpu.pc);
    THOR_ASSERT(instr.id == OpcodeId::MOV_L_WRITE_PREDEC);
    THOR_ASSERT(instr.rn == 15 && instr.rm == 15);

    auto res = execute_sh2_instruction(instr, cpu, mem);
    THOR_ASSERT(res == ExecutionResult::SUCCESS);
    THOR_ASSERT(cpu.r[15] == 0x06002FFCu);
    // Verified alias effect: stored value is decremented SP (0x06002FFC), not old SP (0x06003000)
    THOR_ASSERT(mem.read32(0x06002FFCu) == 0x06002FFCu);
}

// 3. K=1 gate success and live mutation commit test
static void test_gate_k1_success_and_commit() {
    Sh2FlatMemory live;
    const uint32_t pc = 0x06002200u;
    const auto block = make_block(pc, {0x4F22, 0x000B, 0x0009}, live);

    Sh2CpuState cpu{};
    cpu.pc = pc;
    cpu.pr = 0x0600100Eu;
    cpu.r[15] = 0x06004000u;

    const uint32_t target_addr = 0x06003FFCu;
    live.write32(target_addr, 0xDEADBEEFu); // Sentinel before gate

    auto candidate = [](Sh2CpuState& c, ISh2Memory& m) {
        c.r[15] -= 4;
        m.write32(c.r[15], c.pr);
        c.pc = c.pr;
    };

    auto res = try_wram_write(block, cpu, live, candidate);
    THOR_ASSERT(res.committed);
    THOR_ASSERT(res.comparison.status == ShadowStatus::MATCH);
    THOR_ASSERT(res.reference_log.size() == 1);
    THOR_ASSERT(res.candidate_log.size() == 1);

    // Memory commit verified on live
    THOR_ASSERT(live.read32(target_addr) == 0x0600100Eu);
    // CPU state commit verified
    THOR_ASSERT(cpu.pc == 0x0600100Eu);
    THOR_ASSERT(cpu.r[15] == 0x06003FFCu);
}

// 4. Zero live mutation before parity and fault detection tests
static void test_gate_k1_zero_mutation_on_faults() {
    const uint32_t pc = 0x06002300u;
    const uint32_t target_addr = 0x06004FFCu;

    // Fault 1: Value perturbation (candidate produces MEMORY_EFFECT_VALUE divergence)
    {
        Sh2FlatMemory live;
        const auto block = make_block(pc, {0x4F22, 0x000B, 0x0009}, live);
        live.write32(target_addr, 0xCAFEBABE);

        Sh2CpuState cpu{};
        cpu.pc = pc;
        cpu.pr = 0x0600100Eu;
        cpu.r[15] = 0x06005000u;

        auto candidate_val_pert = [](Sh2CpuState& c, ISh2Memory& m) {
            c.r[15] -= 4;
            m.write32(c.r[15], c.pr ^ 0x01u); // Perturbed value
            c.pc = c.pr;
        };

        auto res = try_wram_write(block, cpu, live, candidate_val_pert);
        THOR_ASSERT(!res.committed);
        THOR_ASSERT(res.comparison.status == ShadowStatus::DIVERGENCE);
        // ZERO live mutation verified: live memory remains sentinel
        THOR_ASSERT(live.read32(target_addr) == 0xCAFEBABE);
        THOR_ASSERT(cpu.r[15] == 0x06005000u); // CPU state unchanged
    }

    // Fault 2: Address perturbation (candidate writes wrong address)
    {
        Sh2FlatMemory live;
        const auto block = make_block(pc, {0x4F22, 0x000B, 0x0009}, live);
        live.write32(target_addr, 0xCAFEBABE);

        Sh2CpuState cpu{};
        cpu.pc = pc;
        cpu.pr = 0x0600100Eu;
        cpu.r[15] = 0x06005000u;

        auto candidate_addr_pert = [](Sh2CpuState& c, ISh2Memory& m) {
            c.r[15] -= 4;
            m.write32(c.r[15] - 4, c.pr); // Address offset fault
            c.pc = c.pr;
        };

        auto res = try_wram_write(block, cpu, live, candidate_addr_pert);
        THOR_ASSERT(!res.committed);
        THOR_ASSERT(res.comparison.status == ShadowStatus::DIVERGENCE);
        THOR_ASSERT(live.read32(target_addr) == 0xCAFEBABE);
    }

    // Fault 3: Register divergence (candidate corrupts unarchitected register)
    {
        Sh2FlatMemory live;
        const auto block = make_block(pc, {0x4F22, 0x000B, 0x0009}, live);
        live.write32(target_addr, 0xCAFEBABE);

        Sh2CpuState cpu{};
        cpu.pc = pc;
        cpu.pr = 0x0600100Eu;
        cpu.r[15] = 0x06005000u;
        cpu.r[0] = 0x12345678u;

        auto candidate_reg_pert = [](Sh2CpuState& c, ISh2Memory& m) {
            c.r[15] -= 4;
            m.write32(c.r[15], c.pr);
            c.r[0] = 0x99999999u; // Corrupted R0
            c.pc = c.pr;
        };

        auto res = try_wram_write(block, cpu, live, candidate_reg_pert);
        THOR_ASSERT(!res.committed);
        THOR_ASSERT(res.comparison.status == ShadowStatus::DIVERGENCE);
        THOR_ASSERT(live.read32(target_addr) == 0xCAFEBABE);
        THOR_ASSERT(cpu.r[0] == 0x12345678u);
    }
}

// 5. Ineligibility conditions (fail-closed before candidate invocation)
static void test_gate_ineligibility_conditions() {
    Sh2FlatMemory live;
    const uint32_t pc = 0x06002400u;
    const auto block = make_block(pc, {0x4F22, 0x000B, 0x0009}, live);

    auto dummy_cand = [](Sh2CpuState& c, ISh2Memory& m) {
        c.r[15] -= 4;
        m.write32(c.r[15], c.pr);
        c.pc = c.pr;
    };

    // Case 1: Delayed branch state active
    {
        Sh2CpuState cpu{};
        cpu.pc = pc;
        cpu.pr = 0x06001000u;
        cpu.r[15] = 0x06003000u;
        cpu.delayed_pc = 0x06009000u; // Active delayed branch
        auto res = try_wram_write(block, cpu, live, dummy_cand);
        THOR_ASSERT(!res.committed);
        THOR_ASSERT(res.comparison.status == ShadowStatus::INELIGIBLE);
    }

    // Case 2: SP underflow (SP < 4)
    {
        Sh2CpuState cpu{};
        cpu.pc = pc;
        cpu.r[15] = 0x00000002u;
        auto res = try_wram_write(block, cpu, live, dummy_cand);
        THOR_ASSERT(!res.committed);
        THOR_ASSERT(res.comparison.status == ShadowStatus::INELIGIBLE);
    }

    // Case 3: SP unaligned (SP & 3 != 0)
    {
        Sh2CpuState cpu{};
        cpu.pc = pc;
        cpu.r[15] = 0x06003003u; // Unaligned
        auto res = try_wram_write(block, cpu, live, dummy_cand);
        THOR_ASSERT(!res.committed);
        THOR_ASSERT(res.comparison.status == ShadowStatus::INELIGIBLE);
    }

    // Case 4: Destination outside High WRAM (Low WRAM 0x00201000)
    {
        Sh2CpuState cpu{};
        cpu.pc = pc;
        cpu.r[15] = 0x00201000u;
        auto res = try_wram_write(block, cpu, live, dummy_cand);
        THOR_ASSERT(!res.committed);
        THOR_ASSERT(res.comparison.status == ShadowStatus::INELIGIBLE);
    }

    // Case 5: Destination in MMIO area (0x25800004 -> target 0x25800000)
    {
        Sh2CpuState cpu{};
        cpu.pc = pc;
        cpu.r[15] = 0x25800004u;
        auto res = try_wram_write(block, cpu, live, dummy_cand);
        THOR_ASSERT(!res.committed);
        THOR_ASSERT(res.comparison.status == ShadowStatus::INELIGIBLE);
    }

    // Case 6: Target overlaps code bytes [pc, pc + 6)
    {
        Sh2CpuState cpu{};
        cpu.pc = pc;
        cpu.r[15] = pc + 4; // Target SP-4 == pc (overlap with instruction 0)
        auto res = try_wram_write(block, cpu, live, dummy_cand);
        THOR_ASSERT(!res.committed);
        THOR_ASSERT(res.comparison.status == ShadowStatus::INELIGIBLE);
    }
}

// 6. Deterministic K=1, K=2, K=4 multi-store execution and contract tests
static void test_multistore_execution_and_gate_contract() {
    Sh2FlatMemory mem;
    const uint32_t sp_init = 0x06008000u;

    // Test K=1: STS.L PR, @-R15 (0x4F22)
    {
        Sh2CpuState cpu{};
        cpu.pc = 0x06003100u;
        cpu.pr = 0xA1B2C3D4u;
        cpu.r[15] = sp_init;

        const auto block = make_block(cpu.pc, {0x4F22, 0x000B, 0x0009}, mem);
        Sh2FlatMemory ref_mem = mem;
        ref_mem.clear_log();
        auto res = execute_basic_block(block, cpu, ref_mem);
        THOR_ASSERT(res == ExecutionResult::SUCCESS);
        THOR_ASSERT(cpu.r[15] == sp_init - 4);
        THOR_ASSERT(ref_mem.log().size() == 1);
        THOR_ASSERT(ref_mem.log()[0].address == sp_init - 4);
        THOR_ASSERT(ref_mem.log()[0].value == 0xA1B2C3D4u);
    }

    // Test K=2: MOV.L R14, @-R15 (0x2FE6), STS.L PR, @-R15 (0x4F22)
    {
        Sh2CpuState cpu{};
        cpu.pc = 0x06003200u;
        cpu.pr = 0x11112222u;
        cpu.r[14] = 0x33334444u;
        cpu.r[15] = sp_init;

        const auto block = make_block(cpu.pc, {0x2FE6, 0x4F22, 0x000B, 0x0009}, mem);
        Sh2FlatMemory ref_mem = mem;
        ref_mem.clear_log();
        auto res = execute_basic_block(block, cpu, ref_mem);
        THOR_ASSERT(res == ExecutionResult::SUCCESS);
        THOR_ASSERT(cpu.r[15] == sp_init - 8);

        // Strict address ordering verified: [SP-4, SP-8)
        const auto& log = ref_mem.log();
        THOR_ASSERT(log.size() == 2);
        THOR_ASSERT(log[0].address == sp_init - 4 && log[0].value == 0x33334444u);
        THOR_ASSERT(log[1].address == sp_init - 8 && log[1].value == 0x11112222u);

        // Exercise try_wram_write on K=2
        auto cand_k2 = [](Sh2CpuState& c, ISh2Memory& m) {
            c.r[15] -= 4;
            m.write32(c.r[15], c.r[14]);
            c.r[15] -= 4;
            m.write32(c.r[15], c.pr);
            c.pc = c.pr;
        };
        Sh2FlatMemory live = mem;
        live.write32(sp_init - 4, 0xDEAD0001u);
        live.write32(sp_init - 8, 0xDEAD0002u);

        Sh2CpuState test_cpu = cpu;
        test_cpu.pc = 0x06003200u;
        test_cpu.r[15] = sp_init;
        auto gate_res = try_wram_write(block, test_cpu, live, cand_k2);
        if (gate_res.comparison.status == ShadowStatus::MATCH) {
            THOR_ASSERT(gate_res.committed);
            THOR_ASSERT(gate_res.candidate_log.size() == 2);
            THOR_ASSERT(live.read32(sp_init - 4) == 0x33334444u);
            THOR_ASSERT(live.read32(sp_init - 8) == 0x11112222u);
        } else {
            // Unextended gate fails closed without corrupting live memory
            THOR_ASSERT(!gate_res.committed);
            THOR_ASSERT(gate_res.comparison.status == ShadowStatus::INELIGIBLE);
            THOR_ASSERT(live.read32(sp_init - 4) == 0xDEAD0001u);
            THOR_ASSERT(live.read32(sp_init - 8) == 0xDEAD0002u);
        }
    }

    // Test K=4: R11, R12, R14, PR pushes
    // 0x2FB6: MOV.L R11, @-R15; 0x2FC6: MOV.L R12, @-R15; 0x2FE6: MOV.L R14, @-R15; 0x4F22: STS.L PR, @-R15
    {
        Sh2CpuState cpu{};
        cpu.pc = 0x06003400u;
        cpu.r[11] = 0xAAAA0001u;
        cpu.r[12] = 0xBBBB0002u;
        cpu.r[14] = 0xCCCC0003u;
        cpu.pr    = 0xDDDD0004u;
        cpu.r[15] = sp_init;

        const auto block = make_block(cpu.pc, {0x2FB6, 0x2FC6, 0x2FE6, 0x4F22, 0x000B, 0x0009}, mem);
        Sh2FlatMemory ref_mem = mem;
        ref_mem.clear_log();
        auto res = execute_basic_block(block, cpu, ref_mem);
        THOR_ASSERT(res == ExecutionResult::SUCCESS);
        THOR_ASSERT(cpu.r[15] == sp_init - 16);

        // Strict address ordering verified: [SP-4, SP-8, SP-12, SP-16)
        const auto& log = ref_mem.log();
        THOR_ASSERT(log.size() == 4);
        THOR_ASSERT(log[0].address == sp_init - 4  && log[0].value == 0xAAAA0001u);
        THOR_ASSERT(log[1].address == sp_init - 8  && log[1].value == 0xBBBB0002u);
        THOR_ASSERT(log[2].address == sp_init - 12 && log[2].value == 0xCCCC0003u);
        THOR_ASSERT(log[3].address == sp_init - 16 && log[3].value == 0xDDDD0004u);

        // Underflow check for K=4: SP < 16 must fail closed
        Sh2CpuState underflow_cpu = cpu;
        underflow_cpu.r[15] = 12u; // 12 < 16
        Sh2FlatMemory live = mem;
        auto cand_k4 = [](Sh2CpuState& c, ISh2Memory& m) {
            c.r[15] -= 4; m.write32(c.r[15], c.r[11]);
            c.r[15] -= 4; m.write32(c.r[15], c.r[12]);
            c.r[15] -= 4; m.write32(c.r[15], c.r[14]);
            c.r[15] -= 4; m.write32(c.r[15], c.pr);
            c.pc = c.pr;
        };
        auto gate_res = try_wram_write(block, underflow_cpu, live, cand_k4);
        THOR_ASSERT(!gate_res.committed);
        THOR_ASSERT(gate_res.comparison.status == ShadowStatus::INELIGIBLE);
    }
}

int main() {
    std::cout << "Running test_wram_write_gate..." << std::endl;

    test_memory_classification_and_contract();
    std::cout << "  [PASS] test_memory_classification_and_contract" << std::endl;

    test_rm_equals_r15_alias_semantics();
    std::cout << "  [PASS] test_rm_equals_r15_alias_semantics" << std::endl;

    test_gate_k1_success_and_commit();
    std::cout << "  [PASS] test_gate_k1_success_and_commit" << std::endl;

    test_gate_k1_zero_mutation_on_faults();
    std::cout << "  [PASS] test_gate_k1_zero_mutation_on_faults" << std::endl;

    test_gate_ineligibility_conditions();
    std::cout << "  [PASS] test_gate_ineligibility_conditions" << std::endl;

    test_multistore_execution_and_gate_contract();
    std::cout << "  [PASS] test_multistore_execution_and_gate_contract" << std::endl;

    std::cout << "All test_wram_write_gate tests passed successfully." << std::endl;
    return 0;
}
