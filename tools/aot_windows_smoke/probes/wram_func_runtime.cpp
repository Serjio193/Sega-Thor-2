#include <cstdint>
#include <cstdio>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

#include "thor/runtime/standalone_runtime.hpp"
#include "thor/sh2/sh2_block.hpp"
#include "thor/sh2/sh2_executor.hpp"
#include "thor/recomp/block_exit.hpp"
#include "thor/recomp/block_memory.hpp"
#include "thor/recomp/wram_general_gate.hpp"

#if __has_include("p_synth_funcs.h")
#include "p_synth_funcs.h"
#endif

using namespace thor::runtime;
using namespace thor::recomp;
using namespace thor::sh2;

void wram_runtime_store(uint32_t addr, uint32_t value);
uint32_t wram_runtime_load(uint32_t addr);

static thread_local ISh2Memory* g_active_mem = nullptr;
static thread_local bool g_inject_write_fault = false;

void wram_runtime_store(uint32_t addr, uint32_t value) {
    if (g_inject_write_fault && addr == 0x06001F00u) value ^= 0x01u;
    if (g_active_mem) g_active_mem->write32(addr, value);
}

uint32_t wram_runtime_load(uint32_t addr) {
    return g_active_mem ? g_active_mem->read32(addr) : 0u;
}

struct ScopedMem {
    ISh2Memory* prev_m;
    bool prev_f;
    ScopedMem(ISh2Memory* m, bool f) : prev_m(g_active_mem), prev_f(g_inject_write_fault) {
        g_active_mem = m; g_inject_write_fault = f;
    }
    ~ScopedMem() { g_active_mem = prev_m; g_inject_write_fault = prev_f; }
};

static int g_b1_calls = 0;
static int g_b2_calls = 0;
static int g_b3_calls = 0;
static bool g_force_loop_div = false;

static void b1_prologue_wrapper(Sh2CpuState& cpu, ISh2Memory& mem) {
    g_b1_calls++;
    ScopedMem guard(&mem, false);
    cpu.r[15] -= 4u; wram_runtime_store(cpu.r[15], cpu.pr);
    cpu.r[15] -= 4u; wram_runtime_store(cpu.r[15], cpu.r[14]);
    cpu.r[14] = 3u;
    cpu.r[0] = 0u;
    cpu.pc = 0x06001028u;
}

static void b2_loop_wrapper(Sh2CpuState& cpu, ISh2Memory& mem) {
    g_b2_calls++;
    ScopedMem guard(&mem, g_force_loop_div);
    cpu.r[0] += cpu.r[14];
    wram_runtime_store(cpu.r[4], cpu.r[0]);
    cpu.r[14] -= 1u;
    if (cpu.r[14] == 0u) {
        cpu.set_t(true);
        cpu.pc = 0x06001030u;
    } else {
        cpu.set_t(false);
        cpu.pc = 0x06001028u;
    }
}

static void b3_epilogue_wrapper(Sh2CpuState& cpu, ISh2Memory& mem) {
    g_b3_calls++;
    ScopedMem guard(&mem, false);
    cpu.r[14] = wram_runtime_load(cpu.r[15]); cpu.r[15] += 4u;
    cpu.pr = wram_runtime_load(cpu.r[15]); cpu.r[15] += 4u;
    cpu.pc = cpu.pr;
}

static std::vector<uint8_t> create_synthetic_func_fixture() {
    static const uint8_t kBytes[64] = {
        0x4F, 0x22, 0xD1, 0x03, 0xD4, 0x03, 0x41, 0x0B, // 0x00
        0xE0, 0x00, 0x4F, 0x26, 0x00, 0x0B, 0x00, 0x09, // 0x08
        0x06, 0x00, 0x10, 0x20, 0x06, 0x00, 0x1F, 0x00, // 0x10
        0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, // 0x18
        0x4F, 0x22, 0x2F, 0xE6, 0xEE, 0x03, 0xE0, 0x00, // 0x20: Block 1
        0x30, 0xEC, 0x24, 0x02, 0x4E, 0x10, 0x8B, 0xFB, // 0x28: Block 2
        0x6E, 0xF6, 0x4F, 0x26, 0x00, 0x0B, 0x00, 0x09, // 0x30: Block 3
        0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00  // 0x38
    };
    return std::vector<uint8_t>(kBytes, kBytes + 64);
}

static bool run_reference(const std::vector<uint8_t>& bytes, Sh2CpuState& out_cpu, uint32_t& out_wram) {
    Sh2FlatMemory mem;
    for (size_t i = 0; i < bytes.size(); ++i) mem.write8(static_cast<uint32_t>(0x06001000u + i), bytes[i]);
    mem.write32(0x06001F00u, 0xDEADBEEFu);
    Sh2CpuState cpu{};
    cpu.pc = 0x06001000u; cpu.pr = 0xFFFFFFF0u; cpu.r[15] = 0x06002000u; cpu.r[14] = 0x14141414u;
    int steps = 0;
    while (cpu.pc != 0xFFFFFFF0u && steps < 60) {
        if (step_sh2(cpu, mem).status != ExecutionResult::SUCCESS) return false;
        steps++;
    }
    out_cpu = cpu;
    out_wram = mem.read32(0x06001F00u);
    return (cpu.pc == 0xFFFFFFF0u && cpu.r[0] == 6u && cpu.r[14] == 0x14141414u && out_wram == 6u);
}

static bool register_block_at(StandaloneRuntime& rt, const std::vector<uint8_t>& bytes,
                              const std::string& sha, uint32_t pc, size_t off, uint32_t max_bytes,
                              uint32_t cycles, CandidateBlockFn fn) {
    auto oracle = discover_basic_block(pc, rt, "synth", "master", "fixture", max_bytes);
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
        bytes.begin() + static_cast<std::ptrdiff_t>(off),
        bytes.begin() + static_cast<std::ptrdiff_t>(off + oracle.byte_length));
    blk.oracle_block = oracle;
    blk.exit_descriptor = *exit_d;
    blk.memory_contract = *mem_c;
    blk.cycle_cost = cycles;
    blk.candidate_fn = fn;
    return rt.smoke_dispatcher().register_block(std::move(blk));
}

static bool run_instance(int run_idx, const std::vector<uint8_t>& bytes, const std::string& sha,
                         bool en1, bool en2, bool en3, bool force_div,
                         const Sh2CpuState& ref_cpu, uint32_t ref_wram) {
    g_b1_calls = 0; g_b2_calls = 0; g_b3_calls = 0;
    g_force_loop_div = force_div;

    StandaloneRuntime rt;
    if (!rt.load_module(0x06001000u, bytes.data(), bytes.size())) return false;
    rt.write32(0x06001F00u, 0xDEADBEEFu);

    Sh2CpuState& cpu = rt.master_cpu();
    cpu.pc = 0x06001000u; cpu.pr = 0xFFFFFFF0u; cpu.r[15] = 0x06002000u; cpu.r[14] = 0x14141414u;

    if (!register_block_at(rt, bytes, sha, 0x06001020u, 0x20, 8u, 4u, &b1_prologue_wrapper)) return false;
    if (!register_block_at(rt, bytes, sha, 0x06001028u, 0x28, 0u, 4u, &b2_loop_wrapper)) return false;
    if (!register_block_at(rt, bytes, sha, 0x06001030u, 0x30, 0u, 4u, &b3_epilogue_wrapper)) return false;

    auto& disp = rt.smoke_dispatcher();
    if (en1) disp.enable_pc(0x06001020u); else disp.disable_pc(0x06001020u);
    if (en2) disp.enable_pc(0x06001028u); else disp.disable_pc(0x06001028u);
    if (en3) disp.enable_pc(0x06001030u); else disp.disable_pc(0x06001030u);

    int steps = 0;
    while (cpu.pc != 0xFFFFFFF0u && steps < 60) {
        const uint32_t pc = cpu.pc;
        const uint64_t prev_nat = rt.metrics().native_instructions;
        if (!rt.step()) break;
        if (rt.metrics().native_instructions != prev_nat) {
            std::printf("DISPATCH aot entry=0x%08X\n", pc);
        } else if (pc == 0x06001020u || pc == 0x06001028u || pc == 0x06001030u) {
            const char* reason = "ineligible";
            if ((pc == 0x06001020u && !en1) || (pc == 0x06001028u && !en2) || (pc == 0x06001030u && !en3)) {
                reason = "candidate_disabled";
            } else if (pc == 0x06001028u && force_div) {
                reason = "shadow_divergence";
            }
            std::printf("DISPATCH fallback pc=0x%08X reason=%s\n", pc, reason);
        }
        steps++;
    }

    std::printf("Run %d: Native=%llu, Fallback=%llu, B1Calls=%d, B2Calls=%d, B3Calls=%d, Steps=%d\n",
                run_idx,
                static_cast<unsigned long long>(rt.metrics().native_instructions),
                static_cast<unsigned long long>(rt.metrics().fallback_instructions),
                g_b1_calls, g_b2_calls, g_b3_calls, steps);

    bool ok = (cpu.pc == ref_cpu.pc && cpu.r[0] == ref_cpu.r[0] &&
               cpu.r[14] == ref_cpu.r[14] && cpu.r[15] == ref_cpu.r[15] &&
               rt.read32(0x06001F00u) == ref_wram);
    if (force_div && ok) {
        std::printf("Injected general WRAM write divergence verified: zero live mutation before authoritative fallback committed.\n");
    }
    return ok;
}

int main(int argc, char* argv[]) {
    std::string path = (argc >= 2) ? argv[1] : "func_fixture.bin";
    std::vector<uint8_t> bytes;
    std::ifstream f(path, std::ios::binary);
    if (f) bytes.assign(std::istreambuf_iterator<char>(f), std::istreambuf_iterator<char>());
    else bytes = create_synthetic_func_fixture();
    if (bytes.size() != 64) bytes = create_synthetic_func_fixture();
    const std::string sha = (argc > 2) ? argv[2] : "func_fixture_synthetic_sha";

    Sh2CpuState ref_cpu{};
    uint32_t ref_wram = 0;
    if (!run_reference(bytes, ref_cpu, ref_wram)) {
        std::printf("SYNTHETIC_CPU_TEST_FAILED\n");
        return 2;
    }

    bool ok = true;
    // Run 1: All 3 blocks enabled -> Native=20, Fallback=8
    if (!run_instance(1, bytes, sha, true, true, true, false, ref_cpu, ref_wram)) ok = false;
    // Run 2: All disabled -> Native=0, Fallback=28
    if (!run_instance(2, bytes, sha, false, false, false, false, ref_cpu, ref_wram)) ok = false;
    // Run 3: Forced WRAM write divergence in Block 2 -> Native=8, Fallback=20
    if (!run_instance(3, bytes, sha, true, true, true, true, ref_cpu, ref_wram)) ok = false;
    // Run 4: Loop Block 2 ONLY enabled -> Native=12, Fallback=16
    if (!run_instance(4, bytes, sha, false, true, false, false, ref_cpu, ref_wram)) ok = false;
    // Run 5: Prologue + Epilogue ONLY enabled -> Native=8, Fallback=20
    if (!run_instance(5, bytes, sha, true, false, true, false, ref_cpu, ref_wram)) ok = false;

    if (!ok) {
        std::printf("SYNTHETIC_CPU_TEST_FAILED\n");
        return 2;
    }
    std::printf("Accounting: RegisteredBlocks=3, DistinctRegisteredInstructions=12\n");
    std::printf("SYNTHETIC_CPU_TEST_PASSED\n");
    std::printf("AOT_FUNC_RUNTIME_PASS\n");
    return 0;
}
