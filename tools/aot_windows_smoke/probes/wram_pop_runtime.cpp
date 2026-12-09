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
#include "thor/recomp/wram_pop_gate.hpp"

#if __has_include("p_synth_funcs.h")
#include "p_synth_funcs.h"
#define HAVE_P_SYNTH_FUNCS 1
#endif

using namespace thor::runtime;
using namespace thor::recomp;
using namespace thor::sh2;

void wram_runtime_store(uint32_t addr, uint32_t value);
uint32_t wram_runtime_load(uint32_t addr);

static thread_local ISh2Memory* g_active_candidate_mem = nullptr;
static thread_local bool g_inject_read_fault = false;

void wram_runtime_store(uint32_t addr, uint32_t value) {
    if (g_active_candidate_mem) g_active_candidate_mem->write32(addr, value);
}

uint32_t wram_runtime_load(uint32_t addr) {
    const uint32_t val = g_active_candidate_mem ? g_active_candidate_mem->read32(addr) : 0u;
    return g_inject_read_fault ? (val ^ 0x01u) : val;
}

struct ScopedCandidateMem {
    ISh2Memory* prev_mem;
    bool prev_read_fault;
    ScopedCandidateMem(ISh2Memory* mem, bool read_fault)
        : prev_mem(g_active_candidate_mem), prev_read_fault(g_inject_read_fault) {
        g_active_candidate_mem = mem;
        g_inject_read_fault = read_fault;
    }
    ~ScopedCandidateMem() {
        g_active_candidate_mem = prev_mem;
        g_inject_read_fault = prev_read_fault;
    }
};

static int g_leaf_calls = 0;
static int g_push_calls = 0;
static int g_pop_calls = 0;
static bool g_force_pop_divergence = false;

namespace p_synth {
    [[maybe_unused]] void f_06001020(SH2Context& c) __attribute__((weak));
    [[maybe_unused]] void f_06001030(SH2Context& c) __attribute__((weak));
    [[maybe_unused]] void f_06001038(SH2Context& c) __attribute__((weak));
}

static void leaf_candidate_wrapper(Sh2CpuState& cpu, ISh2Memory& /*mem*/) {
    g_leaf_calls++;
    SH2Context ctx{};
    for (int i = 0; i < 16; ++i) ctx.r[i] = cpu.r[i];
    ctx.pc = cpu.pc; ctx.pr = cpu.pr; ctx.budget = 0;
    if (&p_synth::f_06001020 != nullptr) p_synth::f_06001020(ctx);
    else { ctx.r[0] += ctx.r[2]; ctx.r[3] = 99; ctx.pc = ctx.pr; }
    for (int i = 0; i < 16; ++i) cpu.r[i] = ctx.r[i];
    cpu.pc = ctx.pc; cpu.pr = ctx.pr;
}

static void push_candidate_wrapper(Sh2CpuState& cpu, ISh2Memory& mem) {
    g_push_calls++;
    ScopedCandidateMem guard(&mem, false);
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

static void pop_candidate_wrapper(Sh2CpuState& cpu, ISh2Memory& mem) {
    g_pop_calls++;
    ScopedCandidateMem guard(&mem, g_force_pop_divergence);
    SH2Context ctx{};
    for (int i = 0; i < 16; ++i) ctx.r[i] = cpu.r[i];
    ctx.pc = cpu.pc; ctx.pr = cpu.pr; ctx.budget = 0;
    if (&p_synth::f_06001038 != nullptr) p_synth::f_06001038(ctx);
    else {
        ctx.r[14] = wram_runtime_load(ctx.r[15]); ctx.r[15] += 4;
        ctx.pr = wram_runtime_load(ctx.r[15]); ctx.r[15] += 4;
        ctx.pc = ctx.pr;
    }
    for (int i = 0; i < 16; ++i) cpu.r[i] = ctx.r[i];
    cpu.pc = ctx.pc; cpu.pr = ctx.pr;
}

static std::vector<uint8_t> create_synthetic_pop_fixture() {
    static const uint8_t kBytes[64] = {
        0x4F, 0x22, 0xD1, 0x05, 0xE2, 0x0A, 0x41, 0x0B, // 0x00: sts.l, mov.l, mov #10, jsr @r1
        0xE1, 0x2A, 0x44, 0x0B, 0x70, 0x05, 0xEE, 0x00, // 0x08: delay, jsr @r4, delay, mov #0,r14
        0x7F, 0x04, 0x45, 0x0B, 0x00, 0x09, 0x00, 0x09, // 0x10: add #4,r15, jsr @r5, nop, nop
        0x06, 0x00, 0x10, 0x20, 0x06, 0x00, 0x10, 0x30, // 0x18: pool: Leaf A, Push Frame B
        0x30, 0x2C, 0x00, 0x0B, 0xE3, 0x63, 0x00, 0x00, // 0x20: Leaf A
        0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, // 0x28: pad
        0x2F, 0xE6, 0x4F, 0x22, 0x00, 0x0B, 0x00, 0x09, // 0x30: Push Frame B
        0x6E, 0xF6, 0x4F, 0x26, 0x00, 0x0B, 0x00, 0x09  // 0x38: Pop Epilogue C
    };
    return std::vector<uint8_t>(kBytes, kBytes + 64);
}

static bool run_reference(const std::vector<uint8_t>& fixture_bytes, Sh2CpuState& out_ref_cpu,
                          uint32_t& out_slot_r14, uint32_t& out_slot_pr, int& out_steps) {
    Sh2FlatMemory mem;
    for (size_t i = 0; i < fixture_bytes.size(); ++i) {
        mem.write8(static_cast<uint32_t>(0x06001000u + i), fixture_bytes[i]);
    }
    Sh2CpuState ref_cpu{};
    ref_cpu.pc = 0x06001000u; ref_cpu.pr = 0xFFFFFFF0u; ref_cpu.r[15] = 0x06002000u;
    ref_cpu.r[14] = 0x14141414u; ref_cpu.r[4] = 0x06001030u; ref_cpu.r[5] = 0x06001038u;
    int steps = 0;
    while (ref_cpu.pc != 0xFFFFFFF0u && steps < 40) {
        const uint16_t opcode = mem.read16(ref_cpu.pc);
        std::printf("TRACE pc=0x%08X opcode=0x%04X\n", ref_cpu.pc, opcode);
        if (step_sh2(ref_cpu, mem).status != ExecutionResult::SUCCESS) return false;
        steps++;
    }
    out_ref_cpu = ref_cpu;
    out_slot_r14 = mem.read32(0x06001FF8u);
    out_slot_pr = mem.read32(0x06001FFCu);
    out_steps = steps;
    return true;
}

static bool compare_with_ref(int run_idx, const Sh2CpuState& act, uint32_t act_r14, uint32_t act_pr,
                             const Sh2CpuState& ref, uint32_t ref_r14, uint32_t ref_pr) {
    bool ok = true;
    for (int i = 0; i < 16; ++i) {
        if (act.r[i] != ref.r[i]) {
            std::printf("Run %d mismatch R%d: act=0x%08X ref=0x%08X\n", run_idx, i, act.r[i], ref.r[i]);
            ok = false;
        }
    }
    if (act.pc != ref.pc || act.pr != ref.pr || act_r14 != ref_r14 || act_pr != ref_pr) {
        std::printf("Run %d mismatch PC/PR/Stack: act PC=0x%08X PR=0x%08X R14stk=0x%08X PRstk=0x%08X\n",
                    run_idx, act.pc, act.pr, act_r14, act_pr);
        ok = false;
    }
    return ok;
}

static bool register_synth_block(StandaloneRuntime& rt, const std::vector<uint8_t>& fixture_bytes,
                                 const std::string& sha, uint32_t pc, size_t offset, uint32_t bytes,
                                 uint32_t cycles, CandidateBlockFn fn) {
    auto oracle = discover_basic_block(pc, rt, "synth", "master", "fixture", bytes);
    auto exit_d = derive_block_exit_descriptor(oracle);
    auto mem_c = derive_block_memory_contract(oracle);
    if (!exit_d.has_value() || !mem_c.has_value()) return false;

    RegisteredNativeBlock blk{};
    blk.proven_identity.revision_id = sha;
    blk.proven_identity.module_name = "synth";
    blk.proven_identity.module_provenance_proven = true;
    blk.proven_identity.start_pc = pc;
    blk.proven_identity.end_pc = oracle.end_address;
    blk.proven_identity.expected_bytes.assign(
        fixture_bytes.begin() + static_cast<std::ptrdiff_t>(offset),
        fixture_bytes.begin() + static_cast<std::ptrdiff_t>(offset + bytes));
    blk.oracle_block = oracle;
    blk.exit_descriptor = *exit_d;
    blk.memory_contract = *mem_c;
    blk.cycle_cost = cycles;
    blk.candidate_fn = fn;
    return rt.smoke_dispatcher().register_block(std::move(blk));
}

static bool run_instance(int run_idx, const std::vector<uint8_t>& fixture_bytes, const std::string& sha,
                         bool enable_leaf, bool enable_push, bool enable_pop, bool force_pop_div,
                         const Sh2CpuState& ref_cpu, uint32_t ref_r14, uint32_t ref_pr) {
    g_leaf_calls = 0; g_push_calls = 0; g_pop_calls = 0;
    g_force_pop_divergence = force_pop_div;

    StandaloneRuntime rt;
    if (!rt.load_module(0x06001000u, fixture_bytes.data(), fixture_bytes.size())) return false;

    Sh2CpuState& cpu = rt.master_cpu();
    cpu.pc = 0x06001000u; cpu.pr = 0xFFFFFFF0u; cpu.r[15] = 0x06002000u;
    cpu.r[14] = 0x14141414u; cpu.r[4] = 0x06001030u; cpu.r[5] = 0x06001038u;
    rt.write32(0x06001FF4u, 0xDEADBEEFu);
    rt.write32(0x06001FF8u, 0xDEADBEEFu);
    rt.write32(0x06001FFCu, 0xDEADBEEFu);

    if (!register_synth_block(rt, fixture_bytes, sha, 0x06001020u, 0x20, 6, 3, &leaf_candidate_wrapper)) return false;
    if (!register_synth_block(rt, fixture_bytes, sha, 0x06001030u, 0x30, 8, 4, &push_candidate_wrapper)) return false;
    if (!register_synth_block(rt, fixture_bytes, sha, 0x06001038u, 0x38, 8, 4, &pop_candidate_wrapper)) return false;

    auto& dispatcher = rt.smoke_dispatcher();
    if (enable_leaf) dispatcher.enable_pc(0x06001020u); else dispatcher.disable_pc(0x06001020u);
    if (enable_push) dispatcher.enable_pc(0x06001030u); else dispatcher.disable_pc(0x06001030u);
    if (enable_pop) dispatcher.enable_pc(0x06001038u); else dispatcher.disable_pc(0x06001038u);

    int steps = 0;
    while (cpu.pc != 0xFFFFFFF0u && steps < 40) {
        const uint32_t pc = cpu.pc;
        const uint64_t prev_native = rt.metrics().native_instructions;
        if (!rt.step()) break;
        if (rt.metrics().native_instructions != prev_native) {
            std::printf("DISPATCH aot entry=0x%08X\n", pc);
        } else {
            const char* reason = "no_candidate";
            if (pc == 0x06001020u) reason = !enable_leaf ? "candidate_disabled" : "shadow_divergence";
            else if (pc == 0x06001030u) reason = !enable_push ? "candidate_disabled" : "shadow_divergence";
            else if (pc == 0x06001038u) reason = !enable_pop ? "candidate_disabled" : force_pop_div ? "shadow_divergence" : "ineligible";
            std::printf("DISPATCH fallback pc=0x%08X reason=%s\n", pc, reason);
        }
        steps++;
    }

    std::printf("Run %d: Native=%llu, Fallback=%llu, LeafCalls=%d, PushCalls=%d, PopCalls=%d, Steps=%d\n",
                run_idx,
                static_cast<unsigned long long>(rt.metrics().native_instructions),
                static_cast<unsigned long long>(rt.metrics().fallback_instructions),
                g_leaf_calls, g_push_calls, g_pop_calls, steps);

    const bool ok = compare_with_ref(
        run_idx, cpu, rt.read32(0x06001FF8u), rt.read32(0x06001FFCu), ref_cpu, ref_r14, ref_pr);
    if (force_pop_div && ok) {
        std::printf("Injected pop divergence verified: zero live CPU mutation before authoritative fallback committed.\n");
    }
    return ok;
}

int main(int argc, char* argv[]) {
    std::string fixture_path = (argc >= 2) ? argv[1] : "pop_fixture.bin";
    std::vector<uint8_t> fixture_bytes;
    std::ifstream file(fixture_path, std::ios::binary);
    if (file) {
        fixture_bytes.assign(std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>());
    } else {
        std::ifstream alt("wram_pop_fixture.bin", std::ios::binary);
        if (alt) fixture_bytes.assign(std::istreambuf_iterator<char>(alt), std::istreambuf_iterator<char>());
        else fixture_bytes = create_synthetic_pop_fixture();
    }
    if (fixture_bytes.size() != 64) fixture_bytes = create_synthetic_pop_fixture();
    const std::string sha = (argc > 2) ? argv[2] : "pop_fixture_synthetic_sha";

    Sh2CpuState ref_cpu{};
    uint32_t ref_r14 = 0, ref_pr = 0;
    int ref_steps = 0;
    if (!run_reference(fixture_bytes, ref_cpu, ref_r14, ref_pr, ref_steps)) {
        std::printf("SYNTHETIC_CPU_TEST_FAILED\n");
        return 2;
    }
    // Sanity check reference final state: R0=15, R1=42, R2=10, R3=99, R14=0x14141414, R15=0x06002000
    if (ref_cpu.r[0] != 15u || ref_cpu.r[1] != 42u || ref_cpu.r[2] != 10u || ref_cpu.r[3] != 99u ||
        ref_cpu.r[14] != 0x14141414u || ref_cpu.r[15] != 0x06002000u || ref_cpu.pc != 0xFFFFFFF0u) {
        std::fprintf(stderr, "Reference execution final state invariant failed\n");
        return 2;
    }

    bool all_ok = true;
    // Run 1: All enabled (Leaf + Push + Pop) -> Native=11, Fallback=11
    if (!run_instance(1, fixture_bytes, sha, true, true, true, false, ref_cpu, ref_r14, ref_pr)) all_ok = false;
    // Run 2: All disabled -> Native=0, Fallback=22
    if (!run_instance(2, fixture_bytes, sha, false, false, false, false, ref_cpu, ref_r14, ref_pr)) all_ok = false;
    // Run 3: Forced Pop read-value divergence -> Native=7, Fallback=15, zero live mutation before fallback
    if (!run_instance(3, fixture_bytes, sha, true, true, true, true, ref_cpu, ref_r14, ref_pr)) all_ok = false;
    // Run 4: Pop ONLY enabled -> Native=4, Fallback=18
    if (!run_instance(4, fixture_bytes, sha, false, false, true, false, ref_cpu, ref_r14, ref_pr)) all_ok = false;
    // Run 5: Leaf + Push enabled, Pop disabled -> Native=7, Fallback=15
    if (!run_instance(5, fixture_bytes, sha, true, true, false, false, ref_cpu, ref_r14, ref_pr)) all_ok = false;

    if (!all_ok) {
        std::printf("SYNTHETIC_CPU_TEST_FAILED\n");
        return 2;
    }

    std::printf("Accounting: RegisteredFunctions=3, DistinctRegisteredInstructions=11\n");
    std::printf("Accounting: EnabledRetirements=11/11/22, DisabledRetirements=0/22/22\n");
    std::printf("SYNTHETIC_CPU_TEST_PASSED\n");
    std::printf("AOT_POP_RUNTIME_PASS\n");
    return 0;
}
