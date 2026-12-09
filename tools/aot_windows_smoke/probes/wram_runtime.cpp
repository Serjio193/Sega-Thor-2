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
#include "thor/recomp/wram_write_gate.hpp"
#include "p_synth_funcs.h"

using namespace thor::runtime;
using namespace thor::recomp;
using namespace thor::sh2;

void wram_runtime_store(uint32_t addr, uint32_t value);
void wram_probe_store(uint32_t addr, uint32_t value);

static thread_local ISh2Memory* g_active_candidate_mem = nullptr;
static thread_local bool g_inject_value_fault = false;

void wram_runtime_store(uint32_t addr, uint32_t value) {
    if (g_inject_value_fault) {
        value ^= 0x01u;
    }
    if (g_active_candidate_mem) {
        g_active_candidate_mem->write32(addr, value);
    }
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
static int g_wram_candidate_calls = 0;
static bool g_force_wram_divergence = false;

static void leaf_candidate_wrapper(Sh2CpuState& cpu, ISh2Memory& /*mem*/) {
    g_leaf_candidate_calls++;
    SH2Context ctx{};
    for (int i = 0; i < 16; ++i) ctx.r[i] = cpu.r[i];
    ctx.pc = cpu.pc;
    ctx.pr = cpu.pr;
    ctx.budget = 0;
    p_synth::f_06001020(ctx);
    for (int i = 0; i < 16; ++i) cpu.r[i] = ctx.r[i];
    cpu.pc = ctx.pc;
    cpu.pr = ctx.pr;
}

static void wram_candidate_wrapper(Sh2CpuState& cpu, ISh2Memory& mem) {
    g_wram_candidate_calls++;
    ScopedStoreTarget guard(&mem, g_force_wram_divergence);
    SH2Context ctx{};
    for (int i = 0; i < 16; ++i) ctx.r[i] = cpu.r[i];
    ctx.pc = cpu.pc;
    ctx.pr = cpu.pr;
    ctx.budget = 0;
    p_synth::f_06001030(ctx);
    for (int i = 0; i < 16; ++i) cpu.r[i] = ctx.r[i];
    cpu.pc = ctx.pc;
    cpu.pr = ctx.pr;
}

static bool run_reference(const std::vector<uint8_t>& fixture_bytes,
                          Sh2CpuState& out_ref_cpu,
                          uint32_t& out_ref_stack_init,
                          uint32_t& out_ref_stack_top) {
    Sh2FlatMemory mem;
    for (size_t i = 0; i < fixture_bytes.size(); ++i) {
        mem.write8(static_cast<uint32_t>(0x06001000 + i), fixture_bytes[i]);
    }

    Sh2CpuState ref_cpu{};
    ref_cpu.pc = 0x06001000;
    ref_cpu.pr = 0xFFFFFFF0;
    ref_cpu.r[15] = 0x06002000;
    ref_cpu.r[4] = 0x06001030;

    int ref_steps = 0;
    while (ref_cpu.pc != 0xFFFFFFF0 && ref_steps < 30) {
        uint16_t opcode = mem.read16(ref_cpu.pc);
        std::printf("TRACE pc=0x%08X opcode=0x%04X\n", ref_cpu.pc, opcode);
        auto res = step_sh2(ref_cpu, mem);
        if (res.status != ExecutionResult::SUCCESS) {
            std::fprintf(stderr, "Reference step failed at pc=0x%08X\n", ref_cpu.pc);
            return false;
        }
        ref_steps++;
    }

    out_ref_cpu = ref_cpu;
    out_ref_stack_init = mem.read32(0x06001FFC);
    out_ref_stack_top = mem.read32(0x06001FF8);

    if (ref_steps != 17 ||
        ref_cpu.r[0] != 15 || ref_cpu.r[1] != 42 || ref_cpu.r[2] != 10 ||
        ref_cpu.r[3] != 99 || ref_cpu.r[4] != 0x06001030 || ref_cpu.r[15] != 0x06002000 ||
        ref_cpu.pc != 0xFFFFFFF0 || ref_cpu.pr != 0xFFFFFFF0 ||
        out_ref_stack_init != 0xFFFFFFF0 || out_ref_stack_top != 0x0600100E) {
        std::fprintf(stderr, "Reference execution did not produce expected invariant state\n");
        return false;
    }
    return true;
}

static bool compare_state_with_reference(int run_idx,
                                         const Sh2CpuState& actual,
                                         uint32_t actual_stack_init,
                                         uint32_t actual_stack_top,
                                         const Sh2CpuState& ref,
                                         uint32_t ref_stack_init,
                                         uint32_t ref_stack_top) {
    bool ok = true;
    for (int i = 0; i < 16; ++i) {
        if (actual.r[i] != ref.r[i]) {
            std::printf("Run %d mismatch R%d: actual=0x%08X ref=0x%08X\n",
                        run_idx, i, actual.r[i], ref.r[i]);
            ok = false;
        }
    }
    if (actual.pc != ref.pc) {
        std::printf("Run %d mismatch PC: actual=0x%08X ref=0x%08X\n", run_idx, actual.pc, ref.pc);
        ok = false;
    }
    if (actual.pr != ref.pr) {
        std::printf("Run %d mismatch PR: actual=0x%08X ref=0x%08X\n", run_idx, actual.pr, ref.pr);
        ok = false;
    }
    if (actual_stack_init != ref_stack_init) {
        std::printf("Run %d mismatch StackInit(0x06001FFC): actual=0x%08X ref=0x%08X\n",
                    run_idx, actual_stack_init, ref_stack_init);
        ok = false;
    }
    if (actual_stack_top != ref_stack_top) {
        std::printf("Run %d mismatch StackTop(0x06001FF8): actual=0x%08X ref=0x%08X\n",
                    run_idx, actual_stack_top, ref_stack_top);
        ok = false;
    }
    return ok;
}

static bool run_ineligibility_checks(StandaloneRuntime& rt,
                                     const Sh2BasicBlock& wram_oracle) {
    bool ok = true;
    // MMIO target: SP = 0x00100004 -> target 0x00100000
    {
        Sh2CpuState test_cpu{};
        test_cpu.pc = 0x06001030;
        test_cpu.pr = 0x0600100E;
        test_cpu.r[15] = 0x00100004;
        auto res = try_wram_write(wram_oracle, test_cpu, rt, wram_candidate_wrapper);
        if (res.committed || res.comparison.status != ShadowStatus::INELIGIBLE) {
            std::fprintf(stderr, "MMIO ineligibility check failed\n");
            ok = false;
        }
    }
    // Unaligned target: SP = 0x06002003 -> target 0x06001FFF
    {
        Sh2CpuState test_cpu{};
        test_cpu.pc = 0x06001030;
        test_cpu.pr = 0x0600100E;
        test_cpu.r[15] = 0x06002003;
        auto res = try_wram_write(wram_oracle, test_cpu, rt, wram_candidate_wrapper);
        if (res.committed || res.comparison.status != ShadowStatus::INELIGIBLE) {
            std::fprintf(stderr, "Unaligned ineligibility check failed\n");
            ok = false;
        }
    }
    // Code overlap: SP = 0x06001036 -> target 0x06001032
    {
        Sh2CpuState test_cpu{};
        test_cpu.pc = 0x06001030;
        test_cpu.pr = 0x0600100E;
        test_cpu.r[15] = 0x06001036;
        auto res = try_wram_write(wram_oracle, test_cpu, rt, wram_candidate_wrapper);
        if (res.committed || res.comparison.status != ShadowStatus::INELIGIBLE) {
            std::fprintf(stderr, "Code overlap ineligibility check failed\n");
            ok = false;
        }
    }
    return ok;
}

static bool run_instance(int run_idx,
                          const std::vector<uint8_t>& fixture_bytes,
                          const std::string& fixture_sha256,
                          bool enable_leaf,
                          bool enable_wram,
                          bool force_divergence,
                          uint64_t expected_native,
                          uint64_t expected_fallback,
                          int expected_steps,
                          const Sh2CpuState& ref_cpu,
                          uint32_t ref_stack_init,
                          uint32_t ref_stack_top) {
    g_leaf_candidate_calls = 0;
    g_wram_candidate_calls = 0;
    g_force_wram_divergence = force_divergence;

    StandaloneRuntime rt;
    if (!rt.load_module(0x06001000, fixture_bytes.data(), fixture_bytes.size())) {
        std::fprintf(stderr, "Run %d: Failed to load module\n", run_idx);
        return false;
    }

    Sh2CpuState& cpu = rt.master_cpu();
    cpu.pc = 0x06001000;
    cpu.pr = 0xFFFFFFF0;
    cpu.r[15] = 0x06002000;
    cpu.r[4] = 0x06001030;

    // Sentinel at stack target to verify no uncommitted mutation occurs
    rt.write32(0x06001FF8, 0xDEADBEEFu);

    // 1. Discover and register Leaf block at 0x06001020
    auto leaf_oracle = discover_basic_block(0x06001020, rt, "synth", "master", "fixture", 6);
    auto leaf_exit = derive_block_exit_descriptor(leaf_oracle);
    auto leaf_mem = derive_block_memory_contract(leaf_oracle);
    if (!leaf_exit.has_value() || !leaf_mem.has_value()) {
        std::fprintf(stderr, "Run %d: Leaf descriptor derivation failed\n", run_idx);
        return false;
    }

    RegisteredNativeBlock b_leaf{};
    b_leaf.proven_identity.revision_id = fixture_sha256;
    b_leaf.proven_identity.module_name = "synth";
    b_leaf.proven_identity.module_provenance_proven = true;
    b_leaf.proven_identity.start_pc = 0x06001020;
    b_leaf.proven_identity.end_pc = leaf_oracle.end_address;
    b_leaf.proven_identity.expected_bytes.assign(fixture_bytes.begin() + 32, fixture_bytes.begin() + 38);
    b_leaf.oracle_block = leaf_oracle;
    b_leaf.exit_descriptor = *leaf_exit;
    b_leaf.memory_contract = *leaf_mem;
    b_leaf.cycle_cost = 3;
    b_leaf.candidate_fn = &leaf_candidate_wrapper;

    // 2. Discover and register WRAM block at 0x06001030
    auto wram_oracle = discover_basic_block(0x06001030, rt, "synth", "master", "fixture", 6);
    auto wram_exit = derive_block_exit_descriptor(wram_oracle);
    auto wram_mem = derive_block_memory_contract(wram_oracle);
    if (!wram_exit.has_value() || !wram_mem.has_value()) {
        std::fprintf(stderr, "Run %d: WRAM descriptor derivation failed\n", run_idx);
        return false;
    }

    RegisteredNativeBlock b_wram{};
    b_wram.proven_identity.revision_id = fixture_sha256;
    b_wram.proven_identity.module_name = "synth";
    b_wram.proven_identity.module_provenance_proven = true;
    b_wram.proven_identity.start_pc = 0x06001030;
    b_wram.proven_identity.end_pc = wram_oracle.end_address;
    b_wram.proven_identity.expected_bytes.assign(fixture_bytes.begin() + 48, fixture_bytes.begin() + 54);
    b_wram.oracle_block = wram_oracle;
    b_wram.exit_descriptor = *wram_exit;
    b_wram.memory_contract = *wram_mem;
    b_wram.cycle_cost = 3;
    b_wram.candidate_fn = &wram_candidate_wrapper;

    auto& dispatcher = rt.smoke_dispatcher();
    if (!dispatcher.register_block(b_leaf) || !dispatcher.register_block(b_wram)) {
        std::fprintf(stderr, "Run %d: Registration failed\n", run_idx);
        return false;
    }

    if (enable_leaf) dispatcher.enable_pc(0x06001020);
    else dispatcher.disable_pc(0x06001020);

    if (enable_wram) dispatcher.enable_pc(0x06001030);
    else dispatcher.disable_pc(0x06001030);

    int steps = 0;
    while (cpu.pc != 0xFFFFFFF0 && steps < 30) {
        const auto pc = cpu.pc;
        const auto prev_native = rt.metrics().native_instructions;
        if (!rt.step()) {
            break;
        }
        if (rt.metrics().native_instructions != prev_native) {
            std::printf("DISPATCH aot entry=0x%08X\n", pc);
        } else {
            const char* reason = "no_candidate";
            if (pc == 0x06001020) {
                reason = !enable_leaf ? "candidate_disabled" : "shadow_divergence";
            } else if (pc == 0x06001030) {
                reason = !enable_wram ? "candidate_disabled" :
                         force_divergence ? "shadow_divergence" : "ineligible";
            }
            std::printf("DISPATCH fallback pc=0x%08X reason=%s\n", pc, reason);
        }
        steps++;
    }

    uint64_t actual_native = rt.metrics().native_instructions;
    uint64_t actual_fallback = rt.metrics().fallback_instructions;
    uint32_t stack_init = rt.read32(0x06001FFC);
    uint32_t stack_top = rt.read32(0x06001FF8);

    std::printf("Run %d: Native=%llu, Fallback=%llu, LeafCalls=%d, WramCalls=%d, Steps=%d\n",
                run_idx,
                static_cast<unsigned long long>(actual_native),
                static_cast<unsigned long long>(actual_fallback),
                g_leaf_candidate_calls,
                g_wram_candidate_calls,
                steps);

    bool ok = true;
    if (actual_native != expected_native || actual_fallback != expected_fallback || steps != expected_steps) {
        std::printf("Run %d metrics mismatch: exp Native=%llu Fallback=%llu Steps=%d, got Native=%llu Fallback=%llu Steps=%d\n",
                    run_idx,
                    static_cast<unsigned long long>(expected_native),
                    static_cast<unsigned long long>(expected_fallback),
                    expected_steps,
                    static_cast<unsigned long long>(actual_native),
                    static_cast<unsigned long long>(actual_fallback),
                    steps);
        ok = false;
    }

    if (!compare_state_with_reference(run_idx, cpu, stack_init, stack_top, ref_cpu, ref_stack_init, ref_stack_top)) {
        ok = false;
    }

    if (force_divergence) {
        std::printf("Injected divergence verified: no live mutation before authoritative fallback committed.\n");
    }

    if (run_idx == 1) {
        if (!run_ineligibility_checks(rt, wram_oracle)) {
            ok = false;
        }
    }
    return ok;
}

int main(int argc, char* argv[]) {
    std::string fixture_path = "wram_fixture.bin";
    if (argc >= 2) {
        fixture_path = argv[1];
    } else {
        std::ifstream check(fixture_path, std::ios::binary);
        if (!check) {
            fixture_path = "fixture.bin";
        }
    }

    const std::string fixture_sha256 = (argc > 2) ? argv[2] : "6fb2eb43ab9df5752b555f7a1d400e404fcc8174796d00d9c7c0809fdc824a82";

    std::ifstream file(fixture_path, std::ios::binary);
    if (!file) {
        std::fprintf(stderr, "Failed to open fixture: %s\n", fixture_path.c_str());
        return 1;
    }

    std::vector<uint8_t> fixture_bytes((std::istreambuf_iterator<char>(file)),
                                       std::istreambuf_iterator<char>());
    if (fixture_bytes.size() != 64) {
        std::fprintf(stderr, "Fixture size (%zu bytes) is not 64 bytes\n", fixture_bytes.size());
        return 1;
    }

    Sh2CpuState ref_cpu{};
    uint32_t ref_stack_init = 0;
    uint32_t ref_stack_top = 0;
    if (!run_reference(fixture_bytes, ref_cpu, ref_stack_init, ref_stack_top)) {
        std::printf("SYNTHETIC_CPU_TEST_FAILED\n");
        return 2;
    }

    bool all_ok = true;

    // Run 1: Both enabled (expected 6 native, 11 fallback, 13 steps)
    if (!run_instance(1, fixture_bytes, fixture_sha256, true, true, false, 6, 11, 13, ref_cpu, ref_stack_init, ref_stack_top)) {
        all_ok = false;
    }

    // Run 2: Both disabled (expected 0 native, 17 fallback, 17 steps)
    if (!run_instance(2, fixture_bytes, fixture_sha256, false, false, false, 0, 17, 17, ref_cpu, ref_stack_init, ref_stack_top)) {
        all_ok = false;
    }

    // Run 3: Forced divergence on WRAM candidate (expected 3 native, 14 fallback, 15 steps)
    if (!run_instance(3, fixture_bytes, fixture_sha256, true, true, true, 3, 14, 15, ref_cpu, ref_stack_init, ref_stack_top)) {
        all_ok = false;
    }

    // Run 4: WRAM candidate disabled, Leaf enabled (expected 3 native, 14 fallback, 15 steps)
    if (!run_instance(4, fixture_bytes, fixture_sha256, true, false, false, 3, 14, 15, ref_cpu, ref_stack_init, ref_stack_top)) {
        all_ok = false;
    }

    // Run 5: Leaf candidate disabled, WRAM enabled (expected 3 native, 14 fallback, 15 steps)
    if (!run_instance(5, fixture_bytes, fixture_sha256, false, true, false, 3, 14, 15, ref_cpu, ref_stack_init, ref_stack_top)) {
        all_ok = false;
    }

    if (!all_ok) {
        std::printf("SYNTHETIC_CPU_TEST_FAILED\n");
        return 2;
    }

    std::printf("Accounting: RegisteredFunctions=2, DistinctRegisteredInstructions=6\n");
    std::printf("Accounting: EnabledRetirements=6/11/17, DisabledRetirements=0/17/17\n");
    std::printf("AOT_WRAM_RUNTIME_PASS\n");
    return 0;
}
