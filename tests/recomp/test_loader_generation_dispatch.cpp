#include <cstdint>
#include <iostream>
#include <vector>

#include "tests/sh2/test_framework.hpp"
#include "thor/recomp/block_exit.hpp"
#include "thor/recomp/block_memory.hpp"
#include "thor/recomp/module_identity_registry.hpp"
#include "thor/recomp/module_registration.hpp"
#include "thor/runtime/standalone_runtime.hpp"

using namespace thor::recomp;
using namespace thor::runtime;
using namespace thor::sh2;

static std::vector<uint8_t> make_leaf_bytes() {
    // 0x00: ADD R2, R0 (0x302C); RTS (0x000B); MOV #99, R3 (0xE363)
    return {0x30, 0x2C, 0x00, 0x0B, 0xE3, 0x63};
}

static RegisteredNativeBlock make_leaf_block(StandaloneRuntime& rt,
                                             uint32_t pc,
                                             const std::vector<uint8_t>& bytes,
                                             const ActiveModule& mod) {
    auto oracle = discover_basic_block(pc, rt, mod.module, "master", "test", 6);
    auto exit_d = derive_block_exit_descriptor(oracle);
    auto mem_c = derive_block_memory_contract(oracle);
    THOR_ASSERT(exit_d.has_value() && mem_c.has_value());

    RegisteredNativeBlock blk{};
    blk.proven_identity.revision_id = mod.revision;
    blk.proven_identity.module_name = mod.module;
    blk.proven_identity.module_provenance_proven = true;
    blk.proven_identity.cpu = mod.cpu;
    blk.proven_identity.generation = mod.generation;
    blk.proven_identity.start_pc = pc;
    blk.proven_identity.end_pc = oracle.end_address;
    blk.proven_identity.expected_bytes = bytes;
    blk.oracle_block = oracle;
    blk.exit_descriptor = *exit_d;
    blk.memory_contract = *mem_c;
    blk.cycle_cost = 3u;
    blk.candidate_fn = [](Sh2CpuState& s, ISh2Memory&) {
        s.r[0] += s.r[2];
        s.r[3] = 99u;
        s.pc = s.pr;
    };
    return blk;
}

static void run_leaf_and_check(StandaloneRuntime& rt, uint32_t pc, uint64_t exp_nat, uint64_t exp_fb) {
    const uint64_t n0 = rt.metrics().native_instructions;
    const uint64_t f0 = rt.metrics().fallback_instructions;
    auto& cpu = rt.master_cpu();
    cpu.pc = pc;
    cpu.pr = 0xFFFFFFF0u;
    cpu.r[0] = 0u;
    cpu.r[2] = 10u;
    cpu.r[3] = 0u;
    cpu.r[15] = 0x06002000u;

    int steps = 0;
    while (cpu.pc != 0xFFFFFFF0u && steps < 10) {
        THOR_ASSERT(rt.step());
        steps++;
    }
    THOR_ASSERT(cpu.pc == 0xFFFFFFF0u && cpu.r[0] == 10u && cpu.r[3] == 99u);
    THOR_ASSERT((rt.metrics().native_instructions - n0) == exp_nat);
    THOR_ASSERT((rt.metrics().fallback_instructions - f0) == exp_fb);
}

int main() {
    std::cout << "=== Running test_loader_generation_dispatch ===\n";

    StandaloneRuntime rt;
    const auto leaf = make_leaf_bytes();

    // 1. Disjoint modules A (0x06001000) & B (0x06003000) get generations 1 & 2
    THOR_ASSERT(rt.load_module(0x06001000u, leaf.data(), leaf.size(), "rev_a", "mod_a"));
    THOR_ASSERT(rt.load_module(0x06003000u, leaf.data(), leaf.size(), "rev_b", "mod_b"));
    const auto* mod_a = rt.module_registry().find(0x06001000u);
    const auto* mod_b = rt.module_registry().find(0x06003000u);
    THOR_ASSERT(mod_a && mod_a->generation == 1u);
    THOR_ASSERT(mod_b && mod_b->generation == 2u);

    // Partial overlap & invalid loads fail closed without mutating RAM or registry
    const std::vector<uint8_t> junk = {0x00, 0x09, 0x00, 0x09};
    THOR_ASSERT(!rt.load_module(0x06001002u, junk.data(), junk.size(), "rev_bad", "bad"));
    THOR_ASSERT(!rt.load_module(0x10000000u, junk.data(), junk.size(), "rev_bad", "bad"));
    THOR_ASSERT(rt.module_registry().active_count() == 2u);

    // Register A (gen 1) and B (gen 2) and run both natively
    auto& disp = rt.native_dispatcher();
    THOR_ASSERT(disp.register_block(make_leaf_block(rt, 0x06001000u, leaf, *mod_a)));
    THOR_ASSERT(disp.register_block(make_leaf_block(rt, 0x06003000u, leaf, *mod_b)));
    disp.enable_pc(0x06001000u);
    disp.enable_pc(0x06003000u);

    run_leaf_and_check(rt, 0x06001000u, 3u, 0u);
    run_leaf_and_check(rt, 0x06003000u, 3u, 0u);

    // 2. Exact same-byte reload of A increments A to gen 3 while B remains gen 2
    THOR_ASSERT(rt.load_module(0x06001000u, leaf.data(), leaf.size(), "rev_a", "mod_a"));
    const auto* mod_a2 = rt.module_registry().find(0x06001000u);
    THOR_ASSERT(mod_a2 && mod_a2->generation == 3u);
    THOR_ASSERT(rt.module_registry().find(0x06003000u)->generation == 2u);

    // Stale A (gen 1) falls back (0 native / 3 fallback), B (gen 2) still runs natively (3 / 0)
    run_leaf_and_check(rt, 0x06001000u, 0u, 3u);
    run_leaf_and_check(rt, 0x06003000u, 3u, 0u);

    // 3. Re-register A with gen 3 restores native execution
    THOR_ASSERT(disp.register_block(make_leaf_block(rt, 0x06001000u, leaf, *mod_a2)));
    run_leaf_and_check(rt, 0x06001000u, 3u, 0u);

    // 4. Raw 3-arg reload invalidates A only; B remains gen 2
    THOR_ASSERT(rt.load_module(0x06001000u, leaf.data(), leaf.size()));
    THOR_ASSERT(rt.module_registry().find(0x06001000u) == nullptr);
    THOR_ASSERT(rt.module_registry().find(0x06003000u) != nullptr);
    run_leaf_and_check(rt, 0x06001000u, 0u, 3u);
    run_leaf_and_check(rt, 0x06003000u, 3u, 0u);

    // 5. boot() clears registry -> B also falls back
    rt.boot();
    THOR_ASSERT(rt.module_registry().active_count() == 0u);
    THOR_ASSERT(rt.load_module(0x06003000u, leaf.data(), leaf.size()));
    run_leaf_and_check(rt, 0x06003000u, 0u, 3u);

    // 6. Generation-scoped registration helper: fail-closed checks + valid bind/reload
    rt.boot();
    THOR_ASSERT(rt.load_module(0x06005000u, leaf.data(), leaf.size(), "rev_helper", "mod_h"));
    const auto* mod_h = rt.module_registry().find(0x06005000u);
    THOR_ASSERT(mod_h != nullptr && mod_h->generation >= 1u);
    const uint32_t gen_h1 = mod_h->generation;

    auto helper_fn = [](Sh2CpuState& s, ISh2Memory&) {
        s.r[0] += s.r[2];
        s.r[3] = 99u;
        s.pc = s.pr;
    };

    // Fail-closed: cycle_cost == 0
    THOR_ASSERT(!register_generation_scoped_block(
        disp, rt, *mod_h, {0x06005000u, leaf, helper_fn, 0u, true}));
    // Fail-closed: out-of-range PC
    THOR_ASSERT(!register_generation_scoped_block(
        disp, rt, *mod_h, {0x06006000u, leaf, helper_fn, 3u, true}));
    // Fail-closed: expected_bytes mismatch against RAM
    std::vector<uint8_t> wrong_bytes = leaf;
    wrong_bytes[5] ^= 0x01u;
    THOR_ASSERT(!register_generation_scoped_block(
        disp, rt, *mod_h, {0x06005000u, wrong_bytes, helper_fn, 3u, true}));

    // Valid generation-scoped registration + native execution
    THOR_ASSERT(register_generation_scoped_block(
        disp, rt, *mod_h, {0x06005000u, leaf, helper_fn, 3u, true}));
    run_leaf_and_check(rt, 0x06005000u, 3u, 0u);

    // Reload -> next generation invalidates gen_h1 automatically; re-bind restores native
    THOR_ASSERT(rt.load_module(0x06005000u, leaf.data(), leaf.size(), "rev_helper", "mod_h"));
    const auto* mod_h2 = rt.module_registry().find(0x06005000u);
    THOR_ASSERT(mod_h2 != nullptr && mod_h2->generation > gen_h1);
    run_leaf_and_check(rt, 0x06005000u, 0u, 3u);
    THOR_ASSERT(register_generation_scoped_block(
        disp, rt, *mod_h2, {0x06005000u, leaf, helper_fn, 3u, true}));
    run_leaf_and_check(rt, 0x06005000u, 3u, 0u);

    std::cout << "All test_loader_generation_dispatch tests passed successfully.\n";
    return 0;
}
