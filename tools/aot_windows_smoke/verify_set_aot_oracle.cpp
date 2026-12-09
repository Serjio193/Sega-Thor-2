// verify_set_aot_oracle.cpp — L1+L2 differential verifier for saturnkit.recomp SET00..SET07 AOT functions
// against the repository's reference SH-2 oracle (step_sh2_oracle).
//
// Compares per-function final CPU state (L1: R0..R15, PC, PR, SR, GBR, VBR, MACH, MACL) and
// ordered memory writes (L2: addr, size, value) across randomized initial states.

#include <algorithm>
#include <array>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <random>
#include <string>
#include <unordered_map>
#include <vector>

#include "sh2.h"
#include "thor/sh2/sh2_executor.hpp"
#include "oracle_step_ext.hpp"

// Generated saturnkit module tables (one namespace per module).
namespace p_0th2 { extern const SH2Module module; }
namespace p_th2_low { extern const SH2Module module; }
namespace p_set00 { extern const SH2Module module; }
namespace p_set01 { extern const SH2Module module; }
namespace p_set02 { extern const SH2Module module; }
namespace p_set03 { extern const SH2Module module; }
namespace p_set04 { extern const SH2Module module; }
namespace p_set05 { extern const SH2Module module; }
namespace p_set06 { extern const SH2Module module; }
namespace p_set07 { extern const SH2Module module; }

// ---- saturnkit runtime globals required by generated AOT objects ----
uint8_t g_wram_h[0x100000];
uint8_t g_wram_l[0x100000];
uint32_t g_sh2_watch_lo = 0u;
uint32_t g_sh2_watch_len = 0xFFFFFFFFu; // Watch all 32-bit addresses for L2 write logging.

namespace {

constexpr uint32_t kReturnSentinel = 0xDEADBEE0u;
constexpr int kMaxOracleSteps = 100000;
constexpr int kTrials = 8;

enum class VerifyAbort : uint8_t {
    BUDGET_LIMIT = 1,
    SLEEP = 2,
    TRAPA = 3,
    BAD_RETURN = 4,
};

struct VerifyExternalCall {
    uint32_t target_pc;
};

struct WriteEntry {
    uint32_t addr;
    uint32_t val;
    uint8_t size;
    bool operator==(const WriteEntry& o) const noexcept = default;
};

// Active module set for sh2_call dispatch during a single SETXX verification pass.
const SH2Module* g_active_set = nullptr;
std::vector<WriteEntry> g_aot_writes;
std::unordered_map<uint32_t, uint8_t> g_aot_io;
int g_aot_polls = 0;

/// Big-endian sparse+WRAM memory backing for step_sh2_oracle, matching saturnkit's memory map.
class FastSh2Memory final : public thor::sh2::ISh2Memory {
public:
    std::vector<uint8_t> wram_h;
    std::vector<uint8_t> wram_l;
    std::unordered_map<uint32_t, uint8_t> io;
    std::vector<WriteEntry> writes;

    FastSh2Memory() : wram_h(0x100000, 0), wram_l(0x100000, 0) {}

    [[nodiscard]] uint8_t peek8(uint32_t addr) const override {
        if (SH2_IS_WRAM_H(addr)) return wram_h[addr & 0xFFFFFu];
        if (SH2_IS_WRAM_L(addr)) return wram_l[addr & 0xFFFFFu];
        auto it = io.find(addr);
        return (it != io.end()) ? it->second : 0u;
    }

    uint8_t read8(uint32_t addr) override { return peek8(addr); }

    uint16_t read16(uint32_t addr) override {
        return static_cast<uint16_t>((static_cast<uint16_t>(peek8(addr)) << 8) | peek8(addr + 1u));
    }

    uint32_t read32(uint32_t addr) override {
        return (static_cast<uint32_t>(peek8(addr)) << 24) |
               (static_cast<uint32_t>(peek8(addr + 1u)) << 16) |
               (static_cast<uint32_t>(peek8(addr + 2u)) << 8) |
               static_cast<uint32_t>(peek8(addr + 3u));
    }

    void write8(uint32_t addr, uint8_t val) override {
        poke8(addr, val);
        writes.push_back({addr, val, 1u});
    }

    void write16(uint32_t addr, uint16_t val) override {
        poke8(addr, static_cast<uint8_t>(val >> 8));
        poke8(addr + 1u, static_cast<uint8_t>(val & 0xFFu));
        writes.push_back({addr, val, 2u});
    }

    void write32(uint32_t addr, uint32_t val) override {
        poke8(addr, static_cast<uint8_t>(val >> 24));
        poke8(addr + 1u, static_cast<uint8_t>((val >> 16) & 0xFFu));
        poke8(addr + 2u, static_cast<uint8_t>((val >> 8) & 0xFFu));
        poke8(addr + 3u, static_cast<uint8_t>(val & 0xFFu));
        writes.push_back({addr, val, 4u});
    }

private:
    void poke8(uint32_t addr, uint8_t val) {
        if (SH2_IS_WRAM_H(addr)) wram_h[addr & 0xFFFFFu] = val;
        else if (SH2_IS_WRAM_L(addr)) wram_l[addr & 0xFFFFFu] = val;
        else io[addr] = val;
    }
};

/// Binary-search a module's sorted SH2FuncEntry table for an exact guest entry address.
SH2Func find_in_module(const SH2Module* m, uint32_t addr) {
    if (!m) return nullptr;
    const SH2FuncEntry* lo = m->funcs;
    const SH2FuncEntry* hi = m->funcs + m->nfuncs;
    const auto* it = std::lower_bound(lo, hi, addr, [](const SH2FuncEntry& e, uint32_t a) { return e.addr < a; });
    if (it != hi && it->addr == addr) return it->fn;
    return nullptr;
}

/// Load a raw retail binary file into both the baseline oracle memory and WRAM buffer.
bool load_bin(const char* path, uint32_t base, FastSh2Memory& mem) {
    std::ifstream ifs(path, std::ios::binary);
    if (!ifs) return false;
    std::vector<uint8_t> buf((std::istreambuf_iterator<char>(ifs)), std::istreambuf_iterator<char>());
    for (size_t i = 0; i < buf.size(); ++i) {
        uint32_t a = base + static_cast<uint32_t>(i);
        if (SH2_IS_WRAM_H(a)) mem.wram_h[a & 0xFFFFFu] = buf[i];
        else if (SH2_IS_WRAM_L(a)) mem.wram_l[a & 0xFFFFFu] = buf[i];
    }
    return true;
}

} // namespace

// ---- saturnkit runtime callbacks ----
void sh2_watch_store(uint32_t a, uint32_t v, int size) {
    uint32_t masked = (size == 1) ? (v & 0xFFu) : (size == 2 ? (v & 0xFFFFu) : v);
    g_aot_writes.push_back({a, masked, static_cast<uint8_t>(size)});
}

uint32_t sh2_io_read(uint32_t a, int size) {
    auto rd = [](uint32_t addr) -> uint8_t {
        auto it = g_aot_io.find(addr);
        return (it != g_aot_io.end()) ? it->second : 0u;
    };
    if (size == 1) return rd(a);
    if (size == 2) return (static_cast<uint32_t>(rd(a)) << 8) | rd(a + 1u);
    return (static_cast<uint32_t>(rd(a)) << 24) | (static_cast<uint32_t>(rd(a + 1u)) << 16) |
           (static_cast<uint32_t>(rd(a + 2u)) << 8) | rd(a + 3u);
}

void sh2_io_write(uint32_t a, uint32_t v, int size) {
    if (size == 1) g_aot_io[a] = static_cast<uint8_t>(v);
    else if (size == 2) {
        g_aot_io[a] = static_cast<uint8_t>(v >> 8);
        g_aot_io[a + 1u] = static_cast<uint8_t>(v & 0xFFu);
    } else {
        g_aot_io[a] = static_cast<uint8_t>(v >> 24);
        g_aot_io[a + 1u] = static_cast<uint8_t>((v >> 16) & 0xFFu);
        g_aot_io[a + 2u] = static_cast<uint8_t>((v >> 8) & 0xFFu);
        g_aot_io[a + 3u] = static_cast<uint8_t>(v & 0xFFu);
    }
}

void sh2_call(SH2Context& c, uint32_t addr) {
    if (SH2Func fn = find_in_module(g_active_set, addr)) { fn(c); return; }
    if (SH2Func fn = find_in_module(&p_0th2::module, addr)) { fn(c); return; }
    if (SH2Func fn = find_in_module(&p_th2_low::module, addr)) { fn(c); return; }
    c.pc = addr;
    throw VerifyExternalCall{addr};
}

void sh2_poll(SH2Context&) {
    if (++g_aot_polls > 20000) {
        throw VerifyAbort::BUDGET_LIMIT;
    }
}
void sh2_sleep(SH2Context&, uint32_t) {}
void sh2_trapa(SH2Context&, uint32_t, uint32_t) { throw VerifyAbort::TRAPA; }
void sh2_hook(SH2Context&, uint32_t) {}
void sh2_bad_return(SH2Context&, uint32_t) { throw VerifyAbort::BAD_RETURN; }

namespace {

const SH2Module* select_module(const std::string& name) {
    if (name == "0TH2") return &p_0th2::module;
    if (name == "TH2_LOW") return &p_th2_low::module;
    if (name == "SET00") return &p_set00::module;
    if (name == "SET01") return &p_set01::module;
    if (name == "SET02") return &p_set02::module;
    if (name == "SET03") return &p_set03::module;
    if (name == "SET04") return &p_set04::module;
    if (name == "SET05") return &p_set05::module;
    if (name == "SET06") return &p_set06::module;
    if (name == "SET07") return &p_set07::module;
    return nullptr;
}

} // namespace

int main(int argc, char** argv) {
    if (argc < 6) {
        std::fprintf(stderr, "Usage: %s <MODULE> <0TH2.BIN> <TH2.LOW> <SETXX.BIN> <OUT_JSON>\n", argv[0]);
        return 2;
    }
    const std::string mod_name = argv[1];
    const SH2Module* mod = select_module(mod_name);
    if (!mod) { std::fprintf(stderr, "Unknown module: %s\n", mod_name.c_str()); return 2; }
    g_active_set = mod;

    FastSh2Memory base_mem;
    if (!load_bin(argv[2], 0x06004000u, base_mem) ||
        !load_bin(argv[3], 0x002DA000u, base_mem) ||
        !load_bin(argv[4], mod->base, base_mem)) {
        std::fprintf(stderr, "Failed loading retail binaries\n");
        return 2;
    }

    std::mt19937 rng(0x7407u);
    int n_pass = 0, n_mismatch = 0, n_oracle_unsup = 0, n_budget = 0, n_ext_call = 0, n_other = 0;

    std::FILE* out = std::fopen(argv[5], "w");
    if (!out) { std::fprintf(stderr, "Failed opening output JSON\n"); return 2; }
    std::fprintf(out, "{\n  \"module\": \"%s\",\n  \"total\": %u,\n  \"functions\": [\n", mod_name.c_str(), mod->nfuncs);

    for (uint32_t fi = 0; fi < mod->nfuncs; ++fi) {
        const auto& fe = mod->funcs[fi];
        const char* status = "PASS";
        std::string detail;

        for (int t = 0; t < kTrials && std::strcmp(status, "PASS") == 0; ++t) {
            thor::sh2::Sh2CpuState s0{};
            for (auto& r : s0.r) r = rng();
            if (t < 2) {
                for (auto& r : s0.r) r &= 0x07u;
            } else if (t < 4) {
                for (auto& r : s0.r) r &= 0x0Fu;
            } else if (t < 6) {
                for (int i = 0; i < 16; ++i) {
                    s0.r[i] = (i >= 4 && i <= 7) ? (rng() & 0x0Fu)
                                                 : static_cast<uint32_t>(static_cast<int32_t>(rng() & 0x1Fu) - 16);
                }
            } else {
                // Pointer+size pattern: r4 as safe scratch WRAM pointer (never overwriting loaded code), r5/r6/r7/others bounded small counts.
                for (int i = 0; i < 16; ++i) {
                    s0.r[i] = (i == 4) ? (0x060B0000u + (rng() & 0xFFCu)) : (rng() & 0x0Fu);
                }
            }
            s0.r[15] = 0x060FF000u;
            s0.pr = kReturnSentinel;
            s0.gbr = rng() & 0xFFFFFFFCu;
            s0.vbr = 0x06000000u;
            s0.mach = rng();
            s0.macl = rng();
            s0.sr = (rng() & 0x3F2u) | static_cast<uint32_t>(t & 1);
            s0.pc = fe.addr;

            // 1. Run AOT function.
            std::memcpy(g_wram_h, base_mem.wram_h.data(), 0x100000);
            std::memcpy(g_wram_l, base_mem.wram_l.data(), 0x100000);
            g_aot_io.clear();
            g_aot_writes.clear();
            g_aot_polls = 0;

            SH2Context c{};
            for (int i = 0; i < 16; ++i) c.r[i] = s0.r[i];
            sh2_set_sr(c, s0.sr);
            c.gbr = s0.gbr; c.vbr = s0.vbr; c.mach = s0.mach; c.macl = s0.macl; c.pr = s0.pr;
            c.pc = s0.pc; c.budget = kMaxOracleSteps; c.cpu = 0;

            uint32_t stop_pc = kReturnSentinel;
            try {
                fe.fn(c);
            } catch (const VerifyExternalCall& ext) {
                stop_pc = ext.target_pc;
            } catch (VerifyAbort ab) {
                if (ab == VerifyAbort::BUDGET_LIMIT) status = "BUDGET_LIMIT";
                else if (ab == VerifyAbort::BAD_RETURN) status = "BAD_RETURN";
                else status = "TRAP_OR_SLEEP";
                break;
            }

            // 2. Run step_sh2_oracle on identical initial state up to return or external call boundary.
            FastSh2Memory mr;
            mr.wram_h = base_mem.wram_h;
            mr.wram_l = base_mem.wram_l;
            thor::sh2::Sh2CpuState ref = s0;
            int steps = 0;
            bool oracle_done = false;
            while (steps < kMaxOracleSteps) {
                auto res = thor::pipeline_oracle::step_sh2_oracle(ref, mr);
                if (res.status != thor::sh2::ExecutionResult::SUCCESS) {
                    std::fprintf(stderr, "[ORACLE_UNSUP] %s pc=0x%08X op=0x%04X\n",
                                 mod_name.c_str(), res.pre_pc, res.instruction.raw_opcode);
                    status = "ORACLE_UNSUPPORTED";
                    break;
                }
                ++steps;
                if (ref.pc == stop_pc && !ref.has_delayed_branch()) {
                    oracle_done = true;
                    break;
                }
            }
            if (std::strcmp(status, "PASS") != 0) break;
            if (!oracle_done) { status = "BUDGET_LIMIT"; break; }

            // 3. Compare L1 CPU state + L2 memory writes.
            bool l1_ok = true;
            for (int i = 0; i < 16; ++i) if (c.r[i] != ref.r[i]) l1_ok = false;
            if (c.pc != ref.pc || c.pr != ref.pr || sh2_get_sr(c) != (ref.sr & 0x3F3u) ||
                c.gbr != ref.gbr || c.vbr != ref.vbr || c.mach != ref.mach || c.macl != ref.macl) {
                l1_ok = false;
            }
            if (!l1_ok || g_aot_writes != mr.writes) {
                status = "MISMATCH";
                char buf[256];
                std::string extra;
                for (int i = 0; i < 16 && extra.empty(); ++i) {
                    if (c.r[i] != ref.r[i]) extra = "r" + std::to_string(i) + "=" + std::to_string(c.r[i]) + "!=" + std::to_string(ref.r[i]);
                }
                if (extra.empty() && !l1_ok) {
                    extra = "pc/sr/pr/mac";
                }
                if (extra.empty()) {
                    for (size_t wi = 0; wi < g_aot_writes.size() && wi < mr.writes.size(); ++wi) {
                        if (!(g_aot_writes[wi] == mr.writes[wi])) {
                            char wb[96];
                            std::snprintf(wb, sizeof(wb), "w[%zu] a=%X:%X/%u r=%X:%X/%u", wi,
                                          g_aot_writes[wi].addr, g_aot_writes[wi].val, g_aot_writes[wi].size,
                                          mr.writes[wi].addr, mr.writes[wi].val, mr.writes[wi].size);
                            extra = wb;
                            break;
                        }
                    }
                }
                std::snprintf(buf, sizeof(buf), "trial=%d l1_ok=%d w_aot=%zu w_ref=%zu %s",
                              t, l1_ok ? 1 : 0, g_aot_writes.size(), mr.writes.size(), extra.c_str());
                detail = buf;
            }
        }

        if (std::strcmp(status, "PASS") == 0) ++n_pass;
        else if (std::strcmp(status, "MISMATCH") == 0) ++n_mismatch;
        else if (std::strcmp(status, "ORACLE_UNSUPPORTED") == 0) ++n_oracle_unsup;
        else if (std::strcmp(status, "BUDGET_LIMIT") == 0) ++n_budget;
        else if (std::strcmp(status, "EXTERNAL_OR_UNKNOWN_CALL") == 0) ++n_ext_call;
        else ++n_other;

        std::fprintf(out, "    {\"func\": \"f_%08X\", \"status\": \"%s\", \"detail\": \"%s\"}%s\n",
                     fe.addr, status, detail.c_str(), (fi + 1 < mod->nfuncs) ? "," : "");
    }

    std::fprintf(out,
                 "  ],\n  \"summary\": {\"pass\": %d, \"mismatch\": %d, \"oracle_unsupported\": %d, "
                 "\"budget_limit\": %d, \"external_or_unknown_call\": %d, \"other\": %d}\n}\n",
                 n_pass, n_mismatch, n_oracle_unsup, n_budget, n_ext_call, n_other);
    std::fclose(out);
    std::printf("[%s] total=%u pass=%d mismatch=%d oracle_unsup=%d budget=%d ext_call=%d other=%d\n",
                mod_name.c_str(), mod->nfuncs, n_pass, n_mismatch, n_oracle_unsup, n_budget, n_ext_call, n_other);
    return (n_mismatch > 0) ? 1 : 0;
}
