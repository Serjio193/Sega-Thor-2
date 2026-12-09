#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <vector>
#include <fstream>
#include <iostream>

#include "thor/runtime/standalone_runtime.hpp"
#include "thor/sh2/sh2_block.hpp"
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

static bool run_instance(int run_idx,
                         const std::vector<uint8_t>& fixture_bytes,
                         bool enable_leaf,
                         bool force_divergence,
                         bool change_leaf_bytes,
                         uint64_t expected_native,
                         uint64_t expected_fallback,
                         int expected_calls) {
    g_candidate_calls = 0;

    StandaloneRuntime rt;
    if (!rt.load_module(0x06001000, fixture_bytes.data(), fixture_bytes.size())) {
        return false;
    }

    Sh2CpuState& cpu = rt.master_cpu();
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
    b.proven_identity.revision_id = "9bcdd28e8f4fd76b9103e25c29dd9248c49f4a8f0c4ee944bed04487b7a9add0";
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
    if (!dispatcher.register_block(b)) { std::fprintf(stderr, "registration failed\n"); return false; }

    if (enable_leaf) {
        dispatcher.enable_pc(0x06001020);
    } else {
        dispatcher.disable_pc(0x06001020);
    }

    dispatcher.inject_forced_divergence(force_divergence);
    if (change_leaf_bytes) {
        // ADD #10,R0 has the same result for this fixture, but different source bytes.
        rt.write16(0x06001020, 0x700A);
    }

    int steps = 0;
    while (cpu.pc != 0xFFFFFFF0 && steps < 20) {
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
                reason = !enable_leaf ? "candidate_disabled" :
                    change_leaf_bytes ? "content_mismatch" : "shadow_divergence";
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
    if (stats.shadow_divergence_count != static_cast<unsigned>(force_divergence) ||
        stats.ineligible_count != static_cast<unsigned>(change_leaf_bytes) ||
        stats.native_executed_count != static_cast<unsigned>(expected_native != 0)) {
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
    if (cpu.r[0] != 15 || cpu.r[1] != 42 || cpu.r[2] != 10 || cpu.r[3] != 99 ||
        cpu.r[15] != 0x06002000 || cpu.pr != 0xFFFFFFF0 || cpu.pc != 0xFFFFFFF0 ||
        stack_val != 0xFFFFFFF0) {
        std::printf("Run %d register state mismatch: R0=%u R1=%u R2=%u R3=%u R15=0x%08X PR=0x%08X PC=0x%08X Stack=0x%08X\n",
                    run_idx, cpu.r[0], cpu.r[1], cpu.r[2], cpu.r[3],
                    cpu.r[15], cpu.pr, cpu.pc, stack_val);
        ok = false;
    }

    return ok;
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::fprintf(stderr, "Usage: %s <fixture.bin>\n", argv[0]);
        return 1;
    }

    std::ifstream file(argv[1], std::ios::binary);
    if (!file) {
        std::fprintf(stderr, "Failed to open fixture file: %s\n", argv[1]);
        return 1;
    }

    std::vector<uint8_t> fixture_bytes((std::istreambuf_iterator<char>(file)),
                                       std::istreambuf_iterator<char>());
    if (fixture_bytes.size() < 64) {
        std::fprintf(stderr, "Fixture size (%zu bytes) is less than 64 bytes\n", fixture_bytes.size());
        return 1;
    }

    bool all_ok = true;

    // Run 1: Leaf enabled, no forced divergence (expected 3 native, 9 fallback, 2 candidate calls)
    if (!run_instance(1, fixture_bytes, true, false, false, 3, 9, 2)) {
        all_ok = false;
    }

    // Run 2: Leaf disabled (expected 0 native, 12 fallback, 0 candidate calls)
    if (!run_instance(2, fixture_bytes, false, false, false, 0, 12, 0)) {
        all_ok = false;
    }

    // Run 3: Leaf enabled, forced divergence injected (expected 0 native, 12 fallback, 0 candidate calls)
    if (!run_instance(3, fixture_bytes, true, true, false, 0, 12, 0)) {
        all_ok = false;
    }
    if (!run_instance(4, fixture_bytes, true, false, true, 0, 12, 0)) {
        all_ok = false;
    }

    if (!all_ok) {
        std::printf("SYNTHETIC_CPU_TEST_FAILED\n");
        return 2;
    }

    std::printf("SYNTHETIC_CPU_TEST_PASSED\n");
    return 0;
}


