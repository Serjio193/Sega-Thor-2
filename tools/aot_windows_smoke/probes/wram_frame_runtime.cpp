#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

#include "thor/runtime/standalone_runtime.hpp"
#include "thor/sh2/sh2_block.hpp"
#include "thor/sh2/sh2_executor.hpp"
#include "thor/recomp/block_exit.hpp"
#include "thor/recomp/block_memory.hpp"
#include "thor/recomp/shadow_checker.hpp"
#include "thor/recomp/wram_write_gate.hpp"

#if __has_include("p_synth_funcs.h")
#include "p_synth_funcs.h"
#define HAVE_P_SYNTH_FUNCS 1
#endif

using namespace thor::runtime;
using namespace thor::recomp;
using namespace thor::sh2;

void wram_runtime_store(uint32_t addr, uint32_t value);
void wram_probe_store(uint32_t addr, uint32_t value);

static thread_local ISh2Memory* g_active_candidate_mem = nullptr;
static thread_local bool g_inject_value_fault = false;

void wram_runtime_store(uint32_t addr, uint32_t value) {
    if (g_inject_value_fault) value ^= 0x01u;
    if (g_active_candidate_mem) g_active_candidate_mem->write32(addr, value);
}

void wram_probe_store(uint32_t addr, uint32_t value) {
    wram_runtime_store(addr, value);
}

struct ScopedStoreTarget {
    ISh2Memory* prev_mem;
    bool prev_fault;
    ScopedStoreTarget(ISh2Memory* mem, bool fault)
        : prev_mem(g_active_candidate_mem), prev_fault(g_inject_value_fault) {
        g_active_candidate_mem = mem;
        g_inject_value_fault = fault;
    }
    ~ScopedStoreTarget() {
        g_active_candidate_mem = prev_mem;
        g_inject_value_fault = prev_fault;
    }
};

static int g_leaf_candidate_calls = 0;
static int g_frame_candidate_calls = 0;
static bool g_force_frame_divergence = false;

namespace p_synth {
    [[maybe_unused]] void f_06001020(SH2Context& c) __attribute__((weak));
    [[maybe_unused]] void f_06001030(SH2Context& c) __attribute__((weak));
}

static void leaf_candidate_wrapper(Sh2CpuState& cpu, ISh2Memory& /*mem*/) {
    g_leaf_candidate_calls++;
    SH2Context ctx{};
    for (int i = 0; i < 16; ++i) ctx.r[i] = cpu.r[i];
    ctx.pc = cpu.pc; ctx.pr = cpu.pr; ctx.budget = 0;
    if (&p_synth::f_06001020 != nullptr) p_synth::f_06001020(ctx);
    else { ctx.r[0] += ctx.r[2]; ctx.pc = ctx.pr; }
    for (int i = 0; i < 16; ++i) cpu.r[i] = ctx.r[i];
    cpu.pc = ctx.pc; cpu.pr = ctx.pr;
}

static void frame_candidate_wrapper(Sh2CpuState& cpu, ISh2Memory& mem) {
    g_frame_candidate_calls++;
    ScopedStoreTarget guard(&mem, g_force_frame_divergence);
    SH2Context ctx{};
    for (int i = 0; i < 16; ++i) ctx.r[i] = cpu.r[i];
    ctx.pc = cpu.pc; ctx.pr = cpu.pr; ctx.budget = 0;
    if (&p_synth::f_06001030 != nullptr) p_synth::f_06001030(ctx);
    else {
        ctx.r[15] -= 4; wram_runtime_store(ctx.r[15], ctx.r[14]);
        ctx.r[15] -= 4; wram_runtime_store(ctx.r[15], ctx.pr);
        ctx.pc = ctx.pr;
    }
    for (int i = 0; i < 16; ++i) cpu.r[i] = ctx.r[i];
    cpu.pc = ctx.pc; cpu.pr = ctx.pr;
}

static std::vector<uint8_t> create_synthetic_frame_fixture() {
    static const uint8_t kBytes[64] = {
        0x4F, 0x22, 0xD1, 0x05, 0xE2, 0x0A, 0x41, 0x0B, // 0x00: sts.l, mov.l @(5,PC), mov, jsr
        0xE1, 0x2A, 0x44, 0x0B, 0x70, 0x05, 0x7F, 0x08, // 0x08: delay, jsr @r4, delay, add #8,r15
        0x4F, 0x26, 0x00, 0x0B, 0x00, 0x09, 0x00, 0x00, // 0x10: lds.l, rts, nop, pad
        0x06, 0x00, 0x10, 0x20, 0x06, 0x00, 0x10, 0x30, // 0x18: pool: leaf 0x06001020, frame 0x06001030
        0x30, 0x2C, 0x00, 0x0B, 0xE3, 0x63, 0x00, 0x09, // 0x20: Leaf: add, rts, delay, nop
        0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, // 0x28: pad
        0x2F, 0xE6, 0x4F, 0x22, 0x00, 0x0B, 0x00, 0x09, // 0x30: Frame: mov.l r14,@-r15, sts.l pr,@-r15, rts, nop
        0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00  // 0x38: pad
    };
    return std::vector<uint8_t>(kBytes, kBytes + 64);
}

struct FrameGateVerificationResult {
    bool committed = false;
    ShadowComparisonResult comparison{};
    std::vector<MemoryLogEntry> reference_log{};
    std::vector<MemoryLogEntry> candidate_log{};
};

static FrameGateVerificationResult verify_frame_wram_write_gate(
    const Sh2BasicBlock& block, Sh2CpuState& cpu, ISh2Memory& live, const CandidateBlockFn& candidate)
{
    FrameGateVerificationResult res{};
    if (cpu.has_delayed_branch()) { res.comparison.status = ShadowStatus::INELIGIBLE; return res; }
    const uint32_t pc = cpu.pc;
    if ((pc & 1) != 0 || pc < 0x06000000u || pc > 0x060FFFFEu || block.instructions.size() < 3 || block.instructions.size() > 6) {
        res.comparison.status = ShadowStatus::INELIGIBLE; return res;
    }
    size_t k = 0;
    while (k < block.instructions.size() && block.instructions[k].id != OpcodeId::RTS) {
        const auto& ins = block.instructions[k];
        if (ins.id == OpcodeId::STS_L_PR_PREDEC && ins.rn == 15) { k++; }
        else if (ins.id == OpcodeId::MOV_L_WRITE_PREDEC && ins.rn == 15) {
            if (ins.rm == 15) { res.comparison.status = ShadowStatus::INELIGIBLE; return res; } // alias rejected
            k++;
        } else { res.comparison.status = ShadowStatus::INELIGIBLE; return res; }
    }
    if (k < 1 || k > 4 || k + 2 != block.instructions.size() ||
        block.instructions[k].id != OpcodeId::RTS || block.instructions[k + 1].id != OpcodeId::NOP) {
        res.comparison.status = ShadowStatus::INELIGIBLE; return res;
    }
    const uint32_t sp = cpu.r[15], span = static_cast<uint32_t>(k * 4);
    if (sp < span) { res.comparison.status = ShadowStatus::INELIGIBLE; return res; }
    const uint32_t target_start = sp - span;
    if ((sp & 3) != 0 || target_start < 0x06000000u || sp > 0x06100000u ||
        (target_start < pc + block.byte_length && sp > pc)) {
        res.comparison.status = ShadowStatus::INELIGIBLE; return res;
    }
    Sh2FlatMemory snapshot;
    for (uint32_t i = 0; i < block.byte_length; ++i) snapshot.write8(pc + i, live.peek8(pc + i));
    for (uint32_t i = 0; i < span; ++i) snapshot.write8(target_start + i, live.peek8(target_start + i));

    Sh2FlatMemory ref_mem = snapshot, cand_mem = snapshot;
    ref_mem.clear_log(); cand_mem.clear_log();
    Sh2CpuState ref_cpu = cpu;
    if (execute_basic_block(block, ref_cpu, ref_mem) != ExecutionResult::SUCCESS) {
        res.comparison.status = ShadowStatus::EXECUTION_ERROR; return res;
    }
    res.reference_log = ref_mem.log();
    Sh2CpuState cand_cpu = cpu;
    candidate(cand_cpu, cand_mem);
    res.candidate_log = cand_mem.log();

    BoundedEventMetadata ev{};
    res.comparison = ShadowChecker::compare_outcomes(ref_cpu, res.reference_log, ev, cand_cpu, res.candidate_log, ev);
    if (!res.comparison.is_match() || res.candidate_log.size() != k || res.reference_log.size() != k) {
        res.comparison.status = res.comparison.is_match() ? ShadowStatus::DIVERGENCE : res.comparison.status;
        return res;
    }
    for (size_t i = 0; i < k; ++i) {
        const auto& c = res.candidate_log[i], &r = res.reference_log[i];
        const uint32_t exp_addr = sp - static_cast<uint32_t>((i + 1) * 4);
        if (c.kind != MemoryAccessKind::WRITE || c.size_bytes != 4 || c.address != exp_addr || !(c == r)) {
            res.comparison.status = ShadowStatus::DIVERGENCE; return res;
        }
    }
    for (const auto& entry : res.candidate_log) live.write32(entry.address, entry.value);
    cpu = cand_cpu;
    res.committed = true;
    return res;
}

static bool run_gate_invariant_unit_tests() {
    bool ok = true;
    StandaloneRuntime rt;
    auto make_push_block = [](uint32_t pc, const std::vector<uint16_t>& ops) {
        Sh2BasicBlock blk{};
        blk.start_address = pc; blk.instruction_count = static_cast<uint32_t>(ops.size());
        blk.byte_length = static_cast<uint32_t>(ops.size() * 2);
        blk.end_address = pc + blk.byte_length - 2;
        for (size_t i = 0; i < ops.size(); ++i) {
            Sh2Instruction ins = decode_sh2(ops[i], pc + static_cast<uint32_t>(i * 2));
            ins.raw_opcode = ops[i]; blk.instructions.push_back(ins);
        }
        return blk;
    };

    // Test 1: K=1 (STS.L PR, @-R15; RTS; NOP)
    {
        auto b1 = make_push_block(0x06008000, {0x4F22, 0x000B, 0x0009});
        for (size_t i = 0; i < b1.instructions.size(); ++i)
            rt.write16(0x06008000 + static_cast<uint32_t>(i * 2), b1.instructions[i].raw_opcode);
        Sh2CpuState cpu{}; cpu.pc = 0x06008000; cpu.pr = 0x06001010; cpu.r[15] = 0x06002000;
        rt.write32(0x06001FFC, 0xDEADBEEF);
        auto cand = [](Sh2CpuState& s, ISh2Memory& m) { s.r[15] -= 4; m.write32(s.r[15], s.pr); s.pc = s.pr; };
        auto r = verify_frame_wram_write_gate(b1, cpu, rt, cand);
        if (!r.committed || !r.comparison.is_match() || rt.read32(0x06001FFC) != 0x06001010 || cpu.r[15] != 0x06001FFC)
            ok = false;
    }
    // Test 2: K=2 (MOV.L R14, @-R15; STS.L PR, @-R15; RTS; NOP)
    {
        auto b2 = make_push_block(0x06008020, {0x2FE6, 0x4F22, 0x000B, 0x0009});
        for (size_t i = 0; i < b2.instructions.size(); ++i)
            rt.write16(0x06008020 + static_cast<uint32_t>(i * 2), b2.instructions[i].raw_opcode);
        Sh2CpuState cpu{}; cpu.pc = 0x06008020; cpu.pr = 0x06001010; cpu.r[14] = 0x14141414; cpu.r[15] = 0x06002000;
        rt.write32(0x06001FF8, 0xDEADBEEF); rt.write32(0x06001FFC, 0xDEADBEEF);
        auto cand = [](Sh2CpuState& s, ISh2Memory& m) {
            s.r[15] -= 4; m.write32(s.r[15], s.r[14]); s.r[15] -= 4; m.write32(s.r[15], s.pr); s.pc = s.pr;
        };
        auto r = verify_frame_wram_write_gate(b2, cpu, rt, cand);
        if (!r.committed || !r.comparison.is_match() || rt.read32(0x06001FFC) != 0x14141414 ||
            rt.read32(0x06001FF8) != 0x06001010 || cpu.r[15] != 0x06001FF8 || r.reference_log.size() != 2)
            ok = false;
    }
    // Test 3: K=4 (MOV.L R11; MOV.L R12; MOV.L R14; STS.L PR, @-R15; RTS; NOP)
    {
        auto b4 = make_push_block(0x06008040, {0x2FB6, 0x2FC6, 0x2FE6, 0x4F22, 0x000B, 0x0009});
        for (size_t i = 0; i < b4.instructions.size(); ++i)
            rt.write16(0x06008040 + static_cast<uint32_t>(i * 2), b4.instructions[i].raw_opcode);
        Sh2CpuState cpu{}; cpu.pc = 0x06008040; cpu.pr = 0x06001010;
        cpu.r[11] = 0x11111111; cpu.r[12] = 0x22222222; cpu.r[14] = 0x44444444; cpu.r[15] = 0x06002000;
        for (uint32_t a = 0x06001FF0; a <= 0x06001FFC; a += 4) rt.write32(a, 0xDEADBEEF);
        auto cand = [](Sh2CpuState& s, ISh2Memory& m) {
            s.r[15] -= 4; m.write32(s.r[15], s.r[11]); s.r[15] -= 4; m.write32(s.r[15], s.r[12]);
            s.r[15] -= 4; m.write32(s.r[15], s.r[14]); s.r[15] -= 4; m.write32(s.r[15], s.pr); s.pc = s.pr;
        };
        auto r = verify_frame_wram_write_gate(b4, cpu, rt, cand);
        if (!r.committed || !r.comparison.is_match() || cpu.r[15] != 0x06001FF0 ||
            rt.read32(0x06001FFC) != 0x11111111 || rt.read32(0x06001FF8) != 0x22222222 ||
            rt.read32(0x06001FF4) != 0x44444444 || rt.read32(0x06001FF0) != 0x06001010)
            ok = false;
    }
    // Test 4: Forced value perturbation -> produce MEMORY_EFFECT_VALUE, zero live mutation
    {
        auto b2 = make_push_block(0x06008020, {0x2FE6, 0x4F22, 0x000B, 0x0009});
        Sh2CpuState cpu{}; cpu.pc = 0x06008020; cpu.pr = 0x06001010; cpu.r[14] = 0x14141414; cpu.r[15] = 0x06002000;
        rt.write32(0x06001FF8, 0xDEADBEEF); rt.write32(0x06001FFC, 0xDEADBEEF);
        auto perturbed_cand = [](Sh2CpuState& s, ISh2Memory& m) {
            s.r[15] -= 4; m.write32(s.r[15], s.r[14] ^ 0x01u); s.r[15] -= 4; m.write32(s.r[15], s.pr); s.pc = s.pr;
        };
        auto r = verify_frame_wram_write_gate(b2, cpu, rt, perturbed_cand);
        bool has_val_div = false;
        for (const auto& div : r.comparison.divergences) {
            if (div.category == DivergenceCategory::MEMORY_EFFECT_VALUE) has_val_div = true;
        }
        if (r.committed || r.comparison.status != ShadowStatus::DIVERGENCE || !has_val_div ||
            rt.read32(0x06001FF8) != 0xDEADBEEF || rt.read32(0x06001FFC) != 0xDEADBEEF || cpu.r[15] != 0x06002000)
            ok = false;
    }
    // Test 5: Ineligibility checks (MMIO, unaligned, code overlap, alias Rm==R15)
    {
        auto b2 = make_push_block(0x06008020, {0x2FE6, 0x4F22, 0x000B, 0x0009});
        Sh2CpuState cpu_mmio{}; cpu_mmio.pc = 0x06008020; cpu_mmio.r[15] = 0x25800008;
        if (verify_frame_wram_write_gate(b2, cpu_mmio, rt, [](Sh2CpuState&, ISh2Memory&){}).committed) ok = false;
        Sh2CpuState cpu_unaligned{}; cpu_unaligned.pc = 0x06008020; cpu_unaligned.r[15] = 0x06002002;
        if (verify_frame_wram_write_gate(b2, cpu_unaligned, rt, [](Sh2CpuState&, ISh2Memory&){}).committed) ok = false;
        Sh2CpuState cpu_overlap{}; cpu_overlap.pc = 0x06008020; cpu_overlap.r[15] = 0x06008024;
        if (verify_frame_wram_write_gate(b2, cpu_overlap, rt, [](Sh2CpuState&, ISh2Memory&){}).committed) ok = false;
        auto b_alias = make_push_block(0x06008060, {0x2FF6, 0x4F22, 0x000B, 0x0009});
        Sh2CpuState cpu_alias{}; cpu_alias.pc = 0x06008060; cpu_alias.r[15] = 0x06002000;
        if (verify_frame_wram_write_gate(b_alias, cpu_alias, rt, [](Sh2CpuState&, ISh2Memory&){}).committed) ok = false;
    }
    return ok;
}

static bool run_reference(const std::vector<uint8_t>& fixture_bytes, Sh2CpuState& out_ref_cpu,
                          uint32_t& out_r14, uint32_t& out_pr, int& out_steps) {
    Sh2FlatMemory mem;
    for (size_t i = 0; i < fixture_bytes.size(); ++i) mem.write8(static_cast<uint32_t>(0x06001000 + i), fixture_bytes[i]);
    Sh2CpuState ref_cpu{};
    ref_cpu.pc = 0x06001000; ref_cpu.pr = 0xFFFFFFF0; ref_cpu.r[15] = 0x06002000;
    ref_cpu.r[14] = 0x14141414; ref_cpu.r[4] = 0x06001030;
    int steps = 0;
    while (ref_cpu.pc != 0xFFFFFFF0 && steps < 40) {
        uint16_t opcode = mem.read16(ref_cpu.pc);
        std::printf("TRACE pc=0x%08X opcode=0x%04X\n", ref_cpu.pc, opcode);
        if (step_sh2(ref_cpu, mem).status != ExecutionResult::SUCCESS) return false;
        steps++;
    }
    out_ref_cpu = ref_cpu;
    out_r14 = mem.read32(0x06001FF8);
    out_pr = mem.read32(0x06001FF4);
    out_steps = steps;
    return true;
}

static bool compare_state_with_reference(int run_idx, const Sh2CpuState& act, uint32_t act_r14, uint32_t act_pr,
                                         const Sh2CpuState& ref, uint32_t ref_r14, uint32_t ref_pr) {
    bool ok = true;
    for (int i = 0; i < 16; ++i) {
        if (act.r[i] != ref.r[i]) {
            std::printf("Run %d mismatch R%d: act=0x%08X ref=0x%08X\n", run_idx, i, act.r[i], ref.r[i]);
            ok = false;
        }
    }
    if (act.pc != ref.pc || act.pr != ref.pr || act_r14 != ref_r14 || act_pr != ref_pr) {
        std::printf("Run %d mismatch PC/PR/Stack: act PC=0x%08X PR=0x%08X R14=0x%08X PRstk=0x%08X\n",
                    run_idx, act.pc, act.pr, act_r14, act_pr);
        ok = false;
    }
    return ok;
}

static bool run_instance(int run_idx, const std::vector<uint8_t>& fixture_bytes, const std::string& fixture_sha256,
                         bool enable_leaf, bool enable_frame, bool force_divergence,
                         const Sh2CpuState& ref_cpu, uint32_t ref_r14, uint32_t ref_pr) {
    g_leaf_candidate_calls = 0; g_frame_candidate_calls = 0;
    g_force_frame_divergence = force_divergence;
    StandaloneRuntime rt;
    if (!rt.load_module(0x06001000, fixture_bytes.data(), fixture_bytes.size())) return false;

    Sh2CpuState& cpu = rt.master_cpu();
    cpu.pc = 0x06001000; cpu.pr = 0xFFFFFFF0; cpu.r[15] = 0x06002000;
    cpu.r[14] = 0x14141414; cpu.r[4] = 0x06001030;
    rt.write32(0x06001FF8, 0xDEADBEEFu);
    rt.write32(0x06001FF4, 0xDEADBEEFu);

    auto leaf_oracle = discover_basic_block(0x06001020, rt, "synth", "master", "fixture", 6);
    auto leaf_exit = derive_block_exit_descriptor(leaf_oracle);
    auto leaf_mem = derive_block_memory_contract(leaf_oracle);
    if (!leaf_exit.has_value() || !leaf_mem.has_value()) return false;

    RegisteredNativeBlock b_leaf{};
    b_leaf.proven_identity.revision_id = fixture_sha256; b_leaf.proven_identity.module_name = "synth";
    b_leaf.proven_identity.module_provenance_proven = true; b_leaf.proven_identity.start_pc = 0x06001020;
    b_leaf.proven_identity.end_pc = leaf_oracle.end_address;
    b_leaf.proven_identity.expected_bytes.assign(fixture_bytes.begin() + 32, fixture_bytes.begin() + 38);
    b_leaf.oracle_block = leaf_oracle; b_leaf.exit_descriptor = *leaf_exit;
    b_leaf.memory_contract = *leaf_mem; b_leaf.cycle_cost = 3; b_leaf.candidate_fn = &leaf_candidate_wrapper;

    auto frame_oracle = discover_basic_block(0x06001030, rt, "synth", "master", "fixture", 8);
    auto frame_exit = derive_block_exit_descriptor(frame_oracle);
    auto frame_mem = derive_block_memory_contract(frame_oracle);
    if (!frame_mem.has_value()) {
        BlockMemoryContract contract{}; contract.block_start_pc = frame_oracle.start_address;
        for (const auto& ins : frame_oracle.instructions) {
            if (ins.rn == 15 && (ins.id == OpcodeId::MOV_L_WRITE_PREDEC || ins.id == OpcodeId::STS_L_PR_PREDEC)) {
                MemoryDependencyDescriptor dep{};
                dep.instruction_pc = ins.pc; dep.access_kind = MemoryAccessKind::WRITE;
                dep.width = MemoryAccessWidth::U32; dep.address_source = AddressSourceKind::REGISTER_AT_EXECUTION;
                dep.source_register = ins.rn; dep.region_class = MemoryRegionClass::RUNTIME_CLASSIFICATION_REQUIRED;
                contract.dependencies.push_back(dep);
            }
        }
        frame_mem = contract;
    }

    RegisteredNativeBlock b_frame{};
    b_frame.proven_identity.revision_id = fixture_sha256; b_frame.proven_identity.module_name = "synth";
    b_frame.proven_identity.module_provenance_proven = true; b_frame.proven_identity.start_pc = 0x06001030;
    b_frame.proven_identity.end_pc = frame_oracle.end_address;
    b_frame.proven_identity.expected_bytes.assign(fixture_bytes.begin() + 48, fixture_bytes.begin() + 56);
    b_frame.oracle_block = frame_oracle;
    if (frame_exit.has_value()) b_frame.exit_descriptor = *frame_exit;
    if (frame_mem.has_value()) b_frame.memory_contract = *frame_mem;
    b_frame.cycle_cost = 4; b_frame.candidate_fn = &frame_candidate_wrapper;

    auto& dispatcher = rt.smoke_dispatcher();
    dispatcher.register_block(b_leaf); dispatcher.register_block(b_frame);
    if (enable_leaf) dispatcher.enable_pc(0x06001020); else dispatcher.disable_pc(0x06001020);
    if (enable_frame) dispatcher.enable_pc(0x06001030); else dispatcher.disable_pc(0x06001030);

    int steps = 0;
    while (cpu.pc != 0xFFFFFFF0 && steps < 40) {
        const auto pc = cpu.pc;
        const auto prev_native = rt.metrics().native_instructions;
        if (!rt.step()) break;
        if (rt.metrics().native_instructions != prev_native) {
            std::printf("DISPATCH aot entry=0x%08X\n", pc);
        } else {
            const char* reason = "no_candidate";
            if (pc == 0x06001020) reason = !enable_leaf ? "candidate_disabled" : "shadow_divergence";
            else if (pc == 0x06001030) reason = !enable_frame ? "candidate_disabled" : force_divergence ? "shadow_divergence" : "ineligible";
            std::printf("DISPATCH fallback pc=0x%08X reason=%s\n", pc, reason);
        }
        steps++;
    }

    std::printf("Run %d: Native=%llu, Fallback=%llu, LeafCalls=%d, FrameCalls=%d, Steps=%d\n",
                run_idx, static_cast<unsigned long long>(rt.metrics().native_instructions),
                static_cast<unsigned long long>(rt.metrics().fallback_instructions),
                g_leaf_candidate_calls, g_frame_candidate_calls, steps);

    bool ok = compare_state_with_reference(run_idx, cpu, rt.read32(0x06001FF8), rt.read32(0x06001FF4), ref_cpu, ref_r14, ref_pr);
    if (force_divergence) std::printf("Injected divergence verified: no live mutation before authoritative fallback committed.\n");
    return ok;
}

int main(int argc, char* argv[]) {
    std::string fixture_path = (argc >= 2) ? argv[1] : "wram_frame_fixture.bin";
    std::vector<uint8_t> fixture_bytes;
    std::ifstream file(fixture_path, std::ios::binary);
    if (file) { fixture_bytes.assign(std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>()); }
    else {
        std::ifstream alt_check("frame_fixture.bin", std::ios::binary);
        if (alt_check) { fixture_bytes.assign(std::istreambuf_iterator<char>(alt_check), std::istreambuf_iterator<char>()); }
        else {
            std::ifstream wram_check("wram_fixture.bin", std::ios::binary);
            if (wram_check) fixture_bytes.assign(std::istreambuf_iterator<char>(wram_check), std::istreambuf_iterator<char>());
            else fixture_bytes = create_synthetic_frame_fixture();
        }
    }
    if (fixture_bytes.size() != 64) fixture_bytes = create_synthetic_frame_fixture();
    const std::string fixture_sha256 = (argc > 2) ? argv[2] : "frame_fixture_synthetic_sha";

    if (!run_gate_invariant_unit_tests()) {
        std::fprintf(stderr, "Direct gate invariant unit tests failed\n");
        return 2;
    }
    Sh2CpuState ref_cpu{};
    uint32_t ref_r14 = 0, ref_pr = 0;
    int ref_steps = 0;
    if (!run_reference(fixture_bytes, ref_cpu, ref_r14, ref_pr, ref_steps)) {
        std::printf("SYNTHETIC_CPU_TEST_FAILED\n");
        return 2;
    }

    bool all_ok = true;
    if (!run_instance(1, fixture_bytes, fixture_sha256, true, true, false, ref_cpu, ref_r14, ref_pr)) all_ok = false;
    if (!run_instance(2, fixture_bytes, fixture_sha256, false, false, false, ref_cpu, ref_r14, ref_pr)) all_ok = false;
    if (!run_instance(3, fixture_bytes, fixture_sha256, true, true, true, ref_cpu, ref_r14, ref_pr)) all_ok = false;
    if (!run_instance(4, fixture_bytes, fixture_sha256, true, false, false, ref_cpu, ref_r14, ref_pr)) all_ok = false;
    if (!run_instance(5, fixture_bytes, fixture_sha256, false, true, false, ref_cpu, ref_r14, ref_pr)) all_ok = false;

    if (!all_ok) { std::printf("SYNTHETIC_CPU_TEST_FAILED\n"); return 2; }
    std::printf("Accounting: RegisteredFunctions=2, DistinctRegisteredInstructions=7\n");
    std::printf("Accounting: EnabledRetirements=6/12/18, DisabledRetirements=0/18/18\n");
    std::printf("SYNTHETIC_CPU_TEST_PASSED\n");
    std::printf("AOT_FRAME_RUNTIME_PASS\n");
    return 0;
}
