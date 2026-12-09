#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "sh2.h"
#include "thor/sh2/sh2_executor.hpp"
#include "thor/sh2/sh2_memory.hpp"

struct PollStopException : std::runtime_error {
    uint32_t pr;
    explicit PollStopException(uint32_t p) : std::runtime_error("poll"), pr(p) {}
};

static uint32_t g_mmio_reads = 0;
static uint32_t g_mmio_writes = 0;
static uint32_t g_bios_calls = 0;
static std::unordered_map<uint32_t, uint32_t> g_mmio_read_addrs;
static std::unordered_map<uint32_t, uint32_t> g_mmio_write_addrs;

void sh2_poll(SH2Context& c) { throw PollStopException(c.pr); }
void sh2_sleep(SH2Context& c, uint32_t pc) {
    std::fprintf(stderr, "saturnkit: sleep at %08X (pr=%08X)\n", pc, c.pr);
    throw std::runtime_error("sleep");
}
void sh2_trapa(SH2Context& c, uint32_t imm, uint32_t pc) {
    std::fprintf(stderr, "saturnkit: trapa #%u at %08X (pr=%08X)\n", imm, pc, c.pr);
    throw std::runtime_error("trapa");
}
void sh2_bad_return(SH2Context& c, uint32_t expected) {
    if (sh2_is_landing(c.pc)) throw SH2Unwind{c.pc};
    std::fprintf(stderr, "saturnkit: returned to %08X, expected %08X\n", c.pc, expected);
    throw std::runtime_error("bad_return");
}
void sh2_call_unknown(SH2Context& c, uint32_t addr) {
    if (addr == 0x06000800u || (addr >= 0x06000300u && addr < 0x06000380u)) {
        g_bios_calls++;
        c.pc = c.pr;
        return;
    }
    std::fprintf(stderr, "saturnkit: unknown call %08X (pr=%08X)\n", addr, c.pr);
    throw std::runtime_error("unknown_call");
}
void sh2_program_start(SH2Context& c, uint32_t addr) {
    if (const SH2Module* m = sh2_identify(addr)) sh2_activate(m);
    if (SH2Func f = sh2_lookup(addr)) f(c);
    else throw std::runtime_error("program_start");
}
void sh2_overlay_call(SH2Context& c, uint32_t addr, const SH2Module* m) {
    (void)c;
    if (!m) {
        std::fprintf(stderr, "saturnkit: overlay call %08X with no module\n", addr);
        throw std::runtime_error("overlay_call");
    }
    sh2_activate(m);
}
uint32_t sh2_mmio_read(uint32_t a, int size) {
    (void)size;
    g_mmio_reads++;
    g_mmio_read_addrs[a]++;
    return 0u;
}
void sh2_mmio_write(uint32_t a, uint32_t v, int size) {
    (void)v;
    (void)size;
    g_mmio_writes++;
    g_mmio_write_addrs[a]++;
}

static bool read_binary(const std::string& path, std::vector<uint8_t>& out) {
    std::ifstream f(path, std::ios::binary);
    if (!f) return false;
    out.assign(std::istreambuf_iterator<char>(f), std::istreambuf_iterator<char>());
    return !out.empty();
}

static void init_thor_cpu(thor::sh2::Sh2CpuState& cpu) {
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

static bool shadow_verify_at_snapshot(uint32_t entry_pc,
                                      const thor::sh2::Sh2CpuState& entry_cpu,
                                      const thor::sh2::Sh2FlatMemory& entry_mem,
                                      const thor::sh2::Sh2CpuState& ref_exit_cpu) {
    SH2Func fn = sh2_lookup(entry_pc);
    if (!fn) return false;

    // Copy High WRAM [0x06000000..0x06100000) into SaturnKit guest memory
    std::vector<uint8_t> hwram(0x00100000u);
    for (uint32_t i = 0; i < 0x00100000u; ++i) {
        hwram[i] = entry_mem.peek8(0x06000000u + i);
    }
    sh2_mem_write(0x06000000u, hwram.data(), hwram.size());

    SH2Context ctx{};
    for (int i = 0; i < 16; ++i) ctx.r[i] = entry_cpu.r[i];
    ctx.pc = entry_pc;
    ctx.pr = entry_cpu.pr;
    ctx.t = entry_cpu.sr & 1u;
    ctx.s = (entry_cpu.sr >> 1) & 1u;
    ctx.imask = (entry_cpu.sr >> 4) & 0xFu;
    ctx.q = (entry_cpu.sr >> 8) & 1u;
    ctx.m = (entry_cpu.sr >> 9) & 1u;
    ctx.gbr = entry_cpu.gbr;
    ctx.vbr = entry_cpu.vbr;
    ctx.mach = entry_cpu.mach;
    ctx.macl = entry_cpu.macl;
    ctx.budget = 2000000;

    try {
        fn(ctx);
    } catch (const std::exception& e) {
        std::fprintf(stderr, "SHADOW_EXCEPTION fn=0x%08X: %s\n", entry_pc, e.what());
        return false;
    }

    for (int i = 0; i < 16; ++i) {
        if (ctx.r[i] != ref_exit_cpu.r[i]) {
            std::fprintf(stderr, "SHADOW_MISMATCH fn=0x%08X R%d: aot=0x%08X ref=0x%08X\n",
                         entry_pc, i, ctx.r[i], ref_exit_cpu.r[i]);
            return false;
        }
    }
    const uint32_t ctx_sr = (ctx.m << 9) | (ctx.q << 8) | (ctx.imask << 4) | (ctx.s << 1) | ctx.t;
    if (ctx_sr != ref_exit_cpu.sr || ctx.gbr != ref_exit_cpu.gbr || ctx.vbr != ref_exit_cpu.vbr ||
        ctx.mach != ref_exit_cpu.mach || ctx.macl != ref_exit_cpu.macl) {
        std::fprintf(stderr, "SHADOW_MISMATCH fn=0x%08X control reg: aot_sr=0x%08X ref_sr=0x%08X\n",
                     entry_pc, ctx_sr, ref_exit_cpu.sr);
        return false;
    }
    return true;
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::fprintf(stderr, "Usage: %s <path_to_0TH2.BIN>\n", argv[0]);
        return 1;
    }
    std::vector<uint8_t> bin;
    if (!read_binary(argv[1], bin) || bin.size() != 535552u) {
        std::fprintf(stderr, "Invalid 0TH2.BIN\n");
        return 2;
    }
    if (g_sh2_nmodules < 1) {
        std::fprintf(stderr, "No SaturnKit modules linked\n");
        return 2;
    }
    const SH2Module* mod = g_sh2_modules[0];
    sh2_activate(mod);

    // 1. Mass native AOT boot run (all 3093 functions linked)
    sh2_mem_write(0x06004000u, bin.data(), bin.size());
    const uint32_t stub_be = 0x00080006u;
    for (uint32_t a = 0x06000300u; a < 0x06000380u; a += 4u) sh2_mem_write(a, &stub_be, 4);

    SH2Context ctx{};
    ctx.pc = 0x06004000u;
    ctx.r[0] = 0x06002EDCu;
    ctx.r[1] = 0x06004000u;
    ctx.r[4] = 0x00002650u;
    ctx.r[15] = 0x06001000u;
    ctx.t = 1u;
    ctx.vbr = 0x06000000u;
    ctx.pr = 0x06002244u;
    ctx.budget = 2000000;

    uint32_t poll_pr = 0;
    try {
        sh2_call(ctx, 0x06004000u);
    } catch (const PollStopException& e) {
        poll_pr = e.pr;
    } catch (const std::exception& e) {
        std::fprintf(stderr, "Mass AOT run failed: %s\n", e.what());
        return 2;
    }

    std::printf("MASS_AOT_BOOT module=%s nfuncs=%u poll_pr=0x%08X bios_calls=%u mmio_reads=%u mmio_writes=%u\n",
                mod->name, mod->nfuncs, poll_pr, g_bios_calls, g_mmio_reads, g_mmio_writes);
    for (const auto& kv : g_mmio_read_addrs) {
        std::printf("MMIO_READ addr=0x%08X count=%u\n", kv.first, kv.second);
    }

    // 2. Automated shadow-verification sweep over all returning SaturnKit functions reached in 0x06004000..0x060044FA
    thor::sh2::Sh2FlatMemory ref_mem;
    for (size_t i = 0; i < bin.size(); ++i) ref_mem.write8(0x06004000u + static_cast<uint32_t>(i), bin[i]);
    ref_mem.write16(0x06000800u, 0x000Bu);
    ref_mem.write16(0x06000802u, 0x0009u);
    for (uint32_t a = 0x06000300u; a < 0x06000380u; a += 4u) ref_mem.write32(a, 0x06000800u);

    thor::sh2::Sh2CpuState ref{};
    init_thor_cpu(ref);

    struct CallFrame {
        uint32_t entry_pc;
        uint32_t ret_pc;
        thor::sh2::Sh2CpuState entry_cpu;
        thor::sh2::Sh2FlatMemory entry_mem;
    };
    std::vector<CallFrame> call_stack;
    std::unordered_set<uint32_t> tested_funcs;
    int shadow_passed = 0;
    int shadow_failed = 0;

    int steps = 0;
    while (ref.pc != 0x060044FAu && steps < 5000000) {
        const uint32_t cur_pc = ref.pc;
        const bool was_delayed = ref.has_delayed_branch();
        const auto res = thor::sh2::step_sh2(ref, ref_mem);
        if (res.status != thor::sh2::ExecutionResult::SUCCESS) {
            std::fprintf(stderr, "Ref step failed at 0x%08X\n", cur_pc);
            return 2;
        }
        steps++;

        if (was_delayed && (res.instruction.flow != thor::sh2::ControlFlowType::CALL) &&
            ref.pc >= 0x06004000u && sh2_lookup(ref.pc) != nullptr &&
            tested_funcs.find(ref.pc) == tested_funcs.end() && call_stack.size() < 8) {
            // Entered a SaturnKit function after a JSR/BSR delay slot
            if (ref.pr == cur_pc + 2u) {
                CallFrame cf;
                cf.entry_pc = ref.pc;
                cf.ret_pc = ref.pr;
                cf.entry_cpu = ref;
                cf.entry_mem = ref_mem;
                call_stack.push_back(std::move(cf));
            }
        }

        while (!call_stack.empty() && ref.pc == call_stack.back().ret_pc) {
            auto cf = std::move(call_stack.back());
            call_stack.pop_back();
            if (tested_funcs.insert(cf.entry_pc).second) {
                if (shadow_verify_at_snapshot(cf.entry_pc, cf.entry_cpu, cf.entry_mem, ref)) {
                    shadow_passed++;
                } else {
                    shadow_failed++;
                }
            }
        }
    }

    std::printf("AOT_0TH2_MASS_SHADOW_PASS nfuncs=%u shadow_passed=%d shadow_failed=%d\n",
                mod->nfuncs, shadow_passed, shadow_failed);
    return (shadow_failed == 0 && shadow_passed > 0) ? 0 : 2;
}
