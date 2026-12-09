#include <cstdint>
#include <cstdio>
#include <fstream>
#include <string>
#include <unordered_set>
#include <vector>

#include "thor/runtime/standalone_runtime.hpp"
#include "thor/sh2/sh2_executor.hpp"
#include "thor/sh2/sh2_memory.hpp"

using namespace thor::runtime;
using namespace thor::recomp;
using namespace thor::sh2;

static bool read_binary(const std::string& path, std::vector<uint8_t>& out) {
    std::ifstream f(path, std::ios::binary);
    if (!f) return false;
    out.assign(std::istreambuf_iterator<char>(f), std::istreambuf_iterator<char>());
    return !out.empty();
}

static void install_bios_stubs(ISh2Memory& mem) {
    // Minimal deterministic Saturn BIOS vector stubs (RTS; NOP) for 0x06000300..0x0600037C.
    constexpr uint32_t kStubAddr = 0x06000800u;
    mem.write16(kStubAddr, 0x000Bu);      // rts
    mem.write16(kStubAddr + 2u, 0x0009u); // nop
    for (uint32_t vec = 0x06000300u; vec < 0x06000380u; vec += 4u) {
        mem.write32(vec, kStubAddr);
    }
}

static void init_boot_cpu(Sh2CpuState& cpu) {
    cpu = {};
    cpu.pc = 0x06004000u;
    cpu.r[0] = 0x06002EDCu;
    cpu.r[1] = 0x06004000u;
    cpu.r[4] = 0x00002650u;
    cpu.r[15] = 0x06001000u;
    cpu.sr = 0x00000001u;
    cpu.vbr = 0x06000000u;
    cpu.pr = 0x06002244u;
}

static bool run_reference_boot_slice(const std::vector<uint8_t>& bin,
                                     Sh2CpuState& out_cpu,
                                     int& out_steps,
                                     bool emit_trace) {
    Sh2FlatMemory mem;
    install_bios_stubs(mem);
    for (size_t i = 0; i < bin.size(); ++i) {
        mem.write8(0x06004000u + static_cast<uint32_t>(i), bin[i]);
    }
    Sh2CpuState cpu{};
    init_boot_cpu(cpu);

    int steps = 0;
    const int kMaxSteps = 5000000;
    std::unordered_set<uint32_t> seen_pcs;
    while (cpu.pc != 0x060044FAu && steps < kMaxSteps) {
        const uint32_t pc = cpu.pc;
        const uint16_t op = mem.read16(pc);
        if (emit_trace && pc >= 0x06004000u && pc < 0x06004000u + static_cast<uint32_t>(bin.size()) &&
            seen_pcs.insert(pc).second) {
            std::printf("TRACE pc=0x%08X opcode=0x%04X\n", pc, op);
        }
        const auto res = step_sh2(cpu, mem);
        if (res.status != ExecutionResult::SUCCESS) {
            std::fprintf(stderr, "Reference step_sh2 stopped at PC=0x%08X op=0x%04X status=%d\n",
                         pc, op, static_cast<int>(res.status));
            return false;
        }
        steps++;
    }
    out_cpu = cpu;
    out_steps = steps;
    return (cpu.pc == 0x060044FAu);
}

static bool run_runtime_boot_slice(const std::vector<uint8_t>& bin,
                                   bool enable_aot,
                                   Sh2CpuState& out_cpu,
                                   RuntimeMetrics& out_metrics) {
    StandaloneRuntime rt;
    rt.boot();
    install_bios_stubs(rt);
    if (!rt.load_module(0x06004000u, bin.data(), bin.size(),
                        "thor2_ntsc_patched_fe11d2fb", "0TH2.BIN", CpuTarget::MASTER_SH2)) {
        return false;
    }
    auto& disp = rt.native_dispatcher();
    if (enable_aot) {
        disp.enable_all_proven();
    } else {
        disp.disable_all();
    }

    int steps = 0;
    const int kMaxSteps = 5000000;
    while (rt.master_cpu().pc != 0x060044FAu && steps < kMaxSteps) {
        const uint32_t pc = rt.master_cpu().pc;
        const uint64_t prev_nat = rt.metrics().native_instructions;
        if (!rt.step()) {
            std::fprintf(stderr, "Runtime step failed at PC=0x%08X\n", pc);
            return false;
        }
        if (rt.metrics().native_instructions != prev_nat) {
            std::printf("DISPATCH aot entry=0x%08X (mode=%s)\n", pc, enable_aot ? "aot" : "fallback");
        }
        steps++;
    }
    out_cpu = rt.master_cpu();
    out_metrics = rt.metrics();
    return (out_cpu.pc == 0x060044FAu);
}

static bool compare_cpu(const char* tag, const Sh2CpuState& a, const Sh2CpuState& b) {
    bool ok = true;
    for (int i = 0; i < 16; ++i) {
        if (a.r[i] != b.r[i]) {
            std::fprintf(stderr, "[%s] R%d mismatch: 0x%08X vs 0x%08X\n", tag, i, a.r[i], b.r[i]);
            ok = false;
        }
    }
    if (a.pc != b.pc || a.pr != b.pr || a.sr != b.sr ||
        a.gbr != b.gbr || a.vbr != b.vbr || a.mach != b.mach || a.macl != b.macl) {
        std::fprintf(stderr, "[%s] Control/PC mismatch: PC=0x%08X vs 0x%08X\n", tag, a.pc, b.pc);
        ok = false;
    }
    return ok;
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::fprintf(stderr, "Usage: %s <path_to_0TH2.BIN>\n", argv[0]);
        return 1;
    }
    std::vector<uint8_t> bin;
    if (!read_binary(argv[1], bin) || bin.size() != 535552u) {
        std::fprintf(stderr, "Invalid or missing 0TH2.BIN at %s (size=%zu)\n", argv[1], bin.size());
        return 2;
    }

    Sh2CpuState ref_cpu{};
    int ref_steps = 0;
    if (!run_reference_boot_slice(bin, ref_cpu, ref_steps, true)) {
        std::fprintf(stderr, "Reference 0TH2.BIN boot slice failed\n");
        return 2;
    }

    Sh2CpuState aot_cpu{}, fb_cpu{};
    RuntimeMetrics aot_m{}, fb_m{};
    if (!run_runtime_boot_slice(bin, true, aot_cpu, aot_m)) return 2;
    if (!run_runtime_boot_slice(bin, false, fb_cpu, fb_m)) return 2;

    if (!compare_cpu("AOT_vs_REF", aot_cpu, ref_cpu) ||
        !compare_cpu("FB_vs_REF", fb_cpu, ref_cpu)) {
        return 2;
    }

    if (aot_m.native_instructions != 6u || fb_m.native_instructions != 0u) {
        std::fprintf(stderr, "Unexpected native counts: aot=%llu fb=%llu\n",
                     static_cast<unsigned long long>(aot_m.native_instructions),
                     static_cast<unsigned long long>(fb_m.native_instructions));
        return 2;
    }

    std::printf("0TH2_BOOT_SLICE ref_steps=%d target_pc=0x%08X\n", ref_steps, aot_cpu.pc);
    std::printf("Run AOT: Native=%llu, Fallback=%llu\n",
                static_cast<unsigned long long>(aot_m.native_instructions),
                static_cast<unsigned long long>(aot_m.fallback_instructions));
    std::printf("Run Fallback: Native=%llu, Fallback=%llu\n",
                static_cast<unsigned long long>(fb_m.native_instructions),
                static_cast<unsigned long long>(fb_m.fallback_instructions));
    std::printf("AOT_0TH2_BOOT_SLICE_PASS\n");
    return 0;
}
