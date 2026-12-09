#include <cstdint>
#include <cstdio>
#include <vector>

#include "thor/recomp/block_exit.hpp"
#include "thor/recomp/block_memory.hpp"
#include "thor/recomp/module_identity_registry.hpp"
#include "thor/runtime/standalone_runtime.hpp"

using namespace thor::recomp;
using namespace thor::runtime;
using namespace thor::sh2;

static int g_cand_calls = 0;

static void leaf_fn(Sh2CpuState& cpu, ISh2Memory&) {
    g_cand_calls++;
    cpu.r[0] += cpu.r[2];
    cpu.r[3] = 99u;
    cpu.pc = cpu.pr;
}

static bool register_leaf(StandaloneRuntime& rt, uint32_t pc, const std::vector<uint8_t>& bytes,
                          const ActiveModule& mod) {
    auto oracle = discover_basic_block(pc, rt, mod.module, "master", "smoke", 6);
    auto exit_d = derive_block_exit_descriptor(oracle);
    auto mem_c = derive_block_memory_contract(oracle);
    if (!exit_d.has_value() || !mem_c.has_value()) return false;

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
    blk.candidate_fn = &leaf_fn;
    return rt.smoke_dispatcher().register_block(std::move(blk));
}

static bool exec_leaf(StandaloneRuntime& rt, uint32_t pc, uint64_t exp_nat, uint64_t exp_fb, int exp_calls) {
    auto& cpu = rt.master_cpu();
    cpu.pc = pc; cpu.pr = 0xFFFFFFF0u;
    cpu.r[0] = 0u; cpu.r[2] = 10u; cpu.r[3] = 0u; cpu.r[15] = 0x06002000u;

    const uint64_t n0 = rt.metrics().native_instructions;
    const uint64_t f0 = rt.metrics().fallback_instructions;
    const int c0 = g_cand_calls;
    int steps = 0;
    while (cpu.pc != 0xFFFFFFF0u && steps < 10) {
        if (!rt.step()) return false;
        steps++;
    }
    const uint64_t dn = rt.metrics().native_instructions - n0;
    const uint64_t df = rt.metrics().fallback_instructions - f0;
    const int dc = g_cand_calls - c0;
    return (cpu.pc == 0xFFFFFFF0u && cpu.r[0] == 10u && cpu.r[3] == 99u &&
            dn == exp_nat && df == exp_fb && dc == exp_calls);
}

int main() {
    StandaloneRuntime rt;
    const std::vector<uint8_t> leaf = {0x30, 0x2C, 0x00, 0x0B, 0xE3, 0x63};

    if (!rt.load_module(0x06001000u, leaf.data(), leaf.size(), "synth_rev", "mod_a")) return 2;
    if (!rt.load_module(0x06003000u, leaf.data(), leaf.size(), "synth_rev", "mod_b")) return 2;

    const auto* mod_a1 = rt.module_registry().find(0x06001000u);
    const auto* mod_b1 = rt.module_registry().find(0x06003000u);
    if (!mod_a1 || !mod_b1 || mod_a1->generation != 1u || mod_b1->generation != 2u) return 2;

    if (!register_leaf(rt, 0x06001000u, leaf, *mod_a1)) return 2;
    if (!register_leaf(rt, 0x06003000u, leaf, *mod_b1)) return 2;
    rt.smoke_dispatcher().enable_pc(0x06001000u);
    rt.smoke_dispatcher().enable_pc(0x06003000u);

    if (!exec_leaf(rt, 0x06001000u, 3u, 0u, 2)) return 2; // A gen 1 native
    if (!exec_leaf(rt, 0x06003000u, 3u, 0u, 2)) return 2; // B gen 2 native

    // Same-byte reload of A -> gen 3; stale gen 1 falls back, B gen 2 stays native
    if (!rt.load_module(0x06001000u, leaf.data(), leaf.size(), "synth_rev", "mod_a")) return 2;
    const auto* mod_a3 = rt.module_registry().find(0x06001000u);
    if (!mod_a3 || mod_a3->generation != 3u) return 2;
    if (!exec_leaf(rt, 0x06001000u, 0u, 3u, 0)) return 2;
    if (!exec_leaf(rt, 0x06003000u, 3u, 0u, 2)) return 2;

    // Re-register A with gen 3 -> native restored
    if (!register_leaf(rt, 0x06001000u, leaf, *mod_a3)) return 2;
    if (!exec_leaf(rt, 0x06001000u, 3u, 0u, 2)) return 2;

    // Raw 3-arg reload invalidates A only
    if (!rt.load_module(0x06001000u, leaf.data(), leaf.size())) return 2;
    if (!exec_leaf(rt, 0x06001000u, 0u, 3u, 0)) return 2;
    if (!exec_leaf(rt, 0x06003000u, 3u, 0u, 2)) return 2;

    std::printf("SYNTHETIC_CPU_TEST_PASSED\n");
    std::printf("AOT_LOADER_GEN_PASS\n");
    return 0;
}
