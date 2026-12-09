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
#include "p_synth_funcs.h"

using namespace thor::runtime;
using namespace thor::recomp;
using namespace thor::sh2;

static int g_candidate_calls = 0;

static void leaf_candidate_wrapper(Sh2CpuState& cpu, ISh2Memory& /*mem*/) {
    g_candidate_calls++;
    SH2Context ctx{};
    for (int i = 0; i < 16; ++i) {
        ctx.r[i] = cpu.r[i];
    }
    ctx.pc = cpu.pc;
    ctx.pr = cpu.pr;
    // The generated leaf does not read or write SR.
    ctx.budget = 0;

    p_synth::f_06001020(ctx);

    for (int i = 0; i < 16; ++i) {
        cpu.r[i] = ctx.r[i];
    }
    cpu.pc = ctx.pc;
    cpu.pr = ctx.pr;
}

static bool run_reference(const std::vector<uint8_t>& fixture_bytes,
                          Sh2CpuState& out_ref_cpu,
                          uint32_t& out_ref_stack_val) {
    Sh2FlatMemory mem;
    for (size_t i = 0; i < fixture_bytes.size(); ++i) {
        mem.write8(static_cast<uint32_t>(0x06001000 + i), fixture_bytes[i]);
    }

    Sh2CpuState ref_cpu{};
    ref_cpu.r[4] = 0x06001020;
    ref_cpu.r[15] = 0x06002000;
    ref_cpu.pr = 0xFFFFFFF0;
    ref_cpu.pc = 0x06001000;

    int ref_steps = 0;
    while (ref_cpu.pc != 0xFFFFFFF0 && ref_steps < 25) {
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
    out_ref_stack_val = mem.read32(0x06001FFC);

    if (ref_cpu.r[0] != 25 || ref_cpu.r[1] != 42 || ref_cpu.r[2] != 10 ||
        ref_cpu.r[3] != 99 || ref_cpu.r[4] != 0x06001020 || ref_cpu.r[15] != 0x06002000 ||
        ref_cpu.pc != 0xFFFFFFF0 || ref_cpu.pr != 0xFFFFFFF0 ||
        out_ref_stack_val != 0xFFFFFFF0) {
        std::fprintf(stderr, "Reference execution did not produce expected invariant state\n");
        return false;
    }

    return true;
}

static bool compare_state_with_reference(int run_idx,
                                         const Sh2CpuState& actual,
                                         uint32_t actual_stack,
                                         const Sh2CpuState& ref,
                                         uint32_t ref_stack) {
    bool ok = true;
    for (int i = 0; i < 16; ++i) {
        if (actual.r[i] != ref.r[i]) {
            std::printf("Run %d mismatch R%d: actual=0x%08X ref=0x%08X\n",
                        run_idx, i, actual.r[i], ref.r[i]);
            ok = false;
        }
    }
    if (actual.pc != ref.pc) {
        std::printf("Run %d mismatch PC: actual=0x%08X ref=0x%08X\n",
                    run_idx, actual.pc, ref.pc);
        ok = false;
    }
    if (actual.pr != ref.pr) {
        std::printf("Run %d mismatch PR: actual=0x%08X ref=0x%08X\n",
                    run_idx, actual.pr, ref.pr);
        ok = false;
    }
    if (actual.sr != ref.sr) {
        std::printf("Run %d mismatch SR: actual=0x%08X ref=0x%08X\n",
                    run_idx, actual.sr, ref.sr);
        ok = false;
    }
    if (actual.gbr != ref.gbr) {
        std::printf("Run %d mismatch GBR: actual=0x%08X ref=0x%08X\n",
                    run_idx, actual.gbr, ref.gbr);
        ok = false;
    }
    if (actual.vbr != ref.vbr) {
        std::printf("Run %d mismatch VBR: actual=0x%08X ref=0x%08X\n",
                    run_idx, actual.vbr, ref.vbr);
        ok = false;
    }
    if (actual.mach != ref.mach) {
        std::printf("Run %d mismatch MACH: actual=0x%08X ref=0x%08X\n",
                    run_idx, actual.mach, ref.mach);
        ok = false;
    }
    if (actual.macl != ref.macl) {
        std::printf("Run %d mismatch MACL: actual=0x%08X ref=0x%08X\n",
                    run_idx, actual.macl, ref.macl);
        ok = false;
    }
    if (actual_stack != ref_stack) {
        std::printf("Run %d mismatch Stack(0x06001FFC): actual=0x%08X ref=0x%08X\n",
                    run_idx, actual_stack, ref_stack);
        ok = false;
    }
    return ok;
}

static bool run_instance(int run_idx,
                         const std::vector<uint8_t>& fixture_bytes,
                         const std::string& fixture_sha256,
                         bool enable_leaf,
                         bool force_divergence,
                         uint64_t expected_native,
                         uint64_t expected_fallback,
                         int expected_calls,
                         const Sh2CpuState& ref_cpu,
                         uint32_t ref_stack_val) {
    g_candidate_calls = 0;

    StandaloneRuntime rt;
    if (!rt.load_module(0x06001000, fixture_bytes.data(), fixture_bytes.size())) {
        return false;
    }

    Sh2CpuState& cpu = rt.master_cpu();
    cpu.r[4] = 0x06001020;
    cpu.r[15] = 0x06002000;
    cpu.pr = 0xFFFFFFF0;
    cpu.pc = 0x06001000;

    auto oracle = discover_basic_block(0x06001020, rt, "synth", "master", "fixture", 6);
    auto exit_desc = derive_block_exit_descriptor(oracle);
    auto mem_contract = derive_block_memory_contract(oracle);

    if (!exit_desc.has_value() || !mem_contract.has_value()) {
        std::printf("ORIGINAL_GATE_REJECTED\n");
        std::exit(3);
    }

    RegisteredNativeBlock b{};
    b.proven_identity.revision_id = fixture_sha256;
    b.proven_identity.module_name = "synth";
    b.proven_identity.module_provenance_proven = true;
    b.proven_identity.start_pc = 0x06001020;
    b.proven_identity.end_pc = oracle.end_address;
    b.proven_identity.expected_bytes.assign(fixture_bytes.begin() + 32, fixture_bytes.begin() + 38);

    b.oracle_block = oracle;
    b.exit_descriptor = *exit_desc;
    b.memory_contract = *mem_contract;
    b.cycle_cost = 3;
    b.candidate_fn = &leaf_candidate_wrapper;

    auto& dispatcher = rt.smoke_dispatcher();
    if (!dispatcher.register_block(b)) {
        std::fprintf(stderr, "registration failed\n");
        return false;
    }

    if (enable_leaf) {
        dispatcher.enable_pc(0x06001020);
    } else {
        dispatcher.disable_pc(0x06001020);
    }

    dispatcher.inject_forced_divergence(force_divergence);

    int steps = 0;
    while (cpu.pc != 0xFFFFFFF0 && steps < 25) {
        const auto pc = cpu.pc;
        const auto previous = rt.metrics().native_instructions;
        if (!rt.step()) {
            break;
        }
        if (rt.metrics().native_instructions != previous) {
            std::printf("DISPATCH aot entry=0x%08X\n", pc);
        } else {
            const char* reason = "no_candidate";
            if (pc == 0x06001020) {
                reason = !enable_leaf ? "candidate_disabled" : "shadow_divergence";
            }
            std::printf("DISPATCH fallback pc=0x%08X reason=%s\n", pc, reason);
        }
        steps++;
    }

    uint64_t actual_native = rt.metrics().native_instructions;
    uint64_t actual_fallback = rt.metrics().fallback_instructions;

    std::printf("Run %d: Native=%llu, Fallback=%llu, CandidateCalls=%d, Steps=%d\n",
                run_idx,
                static_cast<unsigned long long>(actual_native),
                static_cast<unsigned long long>(actual_fallback),
                g_candidate_calls,
                steps);

    bool ok = true;
    const auto stats = dispatcher.get_stats();
    unsigned expected_native_commits = (expected_native > 0) ? 2 : 0;
    if (stats.shadow_divergence_count != static_cast<unsigned>(force_divergence) ||
        stats.native_executed_count != expected_native_commits) {
        std::fprintf(stderr, "Run %d dispatcher stats mismatch\n", run_idx);
        ok = false;
    }
    if (actual_native != expected_native || actual_fallback != expected_fallback) {
        std::printf("Run %d metrics mismatch: expected native=%llu fallback=%llu, got native=%llu fallback=%llu\n",
                    run_idx,
                    static_cast<unsigned long long>(expected_native),
                    static_cast<unsigned long long>(expected_fallback),
                    static_cast<unsigned long long>(actual_native),
                    static_cast<unsigned long long>(actual_fallback));
        ok = false;
    }

    if (g_candidate_calls != expected_calls) {
        std::printf("Run %d candidate calls mismatch: expected %d, got %d\n",
                    run_idx, expected_calls, g_candidate_calls);
        ok = false;
    }

    uint32_t stack_val = rt.read32(0x06001FFC);
    if (!compare_state_with_reference(run_idx, cpu, stack_val, ref_cpu, ref_stack_val)) {
        ok = false;
    }

    return ok;
}

int main(int argc, char* argv[]) {
    if (argc < 3) {
        std::fprintf(stderr, "Usage: %s <fixture.bin> <fixture_sha256>\n", argv[0]);
        return 1;
    }

    const char* fixture_path = argv[1];
    const std::string fixture_sha256 = argv[2];

    std::ifstream file(fixture_path, std::ios::binary);
    if (!file) {
        std::fprintf(stderr, "Failed to open fixture file: %s\n", fixture_path);
        return 1;
    }

    std::vector<uint8_t> fixture_bytes((std::istreambuf_iterator<char>(file)),
                                       std::istreambuf_iterator<char>());
    if (fixture_bytes.size() != 64) {
        std::fprintf(stderr, "Fixture size (%zu bytes) is not exactly 64 bytes\n", fixture_bytes.size());
        return 1;
    }

    Sh2CpuState ref_cpu{};
    uint32_t ref_stack_val = 0;
    if (!run_reference(fixture_bytes, ref_cpu, ref_stack_val)) {
        std::printf("SYNTHETIC_CPU_TEST_FAILED\n");
        return 2;
    }

    bool all_ok = true;

    // Run 1: AOT enabled (expected 6 native, 11 fallback, 4 candidate calls)
    if (!run_instance(1, fixture_bytes, fixture_sha256, true, false, 6, 11, 4, ref_cpu, ref_stack_val)) {
        all_ok = false;
    }

    // Run 2: Forced fallback (expected 0 native, 17 fallback, 0 candidate calls)
    if (!run_instance(2, fixture_bytes, fixture_sha256, false, false, 0, 17, 0, ref_cpu, ref_stack_val)) {
        all_ok = false;
    }

    if (!all_ok) {
        std::printf("SYNTHETIC_CPU_TEST_FAILED\n");
        return 2;
    }

    std::printf("SYNTHETIC_CPU_TEST_PASSED\n");
    return 0;
}
