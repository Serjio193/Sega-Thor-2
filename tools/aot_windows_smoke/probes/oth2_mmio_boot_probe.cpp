#include <array>
#include <cstdint>
#include <cstdio>
#include <fstream>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "sh2.h"

struct PollStopException : std::runtime_error {
    uint32_t pr;
    explicit PollStopException(uint32_t p) : std::runtime_error("poll"), pr(p) {}
};

namespace {

struct SaturnMmioState {
    // CD-Block
    uint16_t cd_hirq = 0x0001u; // CMOK ready
    uint16_t cd_hirq_mask = 0xFFFFu;
    uint16_t cd_cr1 = 0x0200u;  // Status = PAUSE (0x02)
    uint16_t cd_cr2 = 0x0101u;
    uint16_t cd_cr3 = 0x0000u;
    uint16_t cd_cr4 = 0x0000u;
    uint32_t cd_cmds = 0;
    uint32_t cd_hirq_polls = 0;
    uint32_t cd_dtr_idx = 0;
    std::unordered_set<uint8_t> seen_cd_cmds;

    // VDP2 / VDP1 / SCU
    std::array<uint16_t, 0x100> vdp2_regs{};
    uint32_t vdp2_poll_count = 0;
    uint32_t scu_ims = 0xBFFFU;

    // Telemetry
    uint64_t mmio_reads = 0;
    uint64_t mmio_writes = 0;
    uint64_t bios_calls = 0;
    uint8_t last_cd_cmd = 0xFFu;
    uint16_t last_hirq_write = 0;
    std::unordered_set<uint32_t> seen_bios_vecs;
    std::unordered_map<uint32_t, uint32_t> read_counts;
    std::unordered_map<uint32_t, uint32_t> write_counts;
    std::vector<std::string> first_events;

    void log_event(const char* kind, uint32_t addr, uint32_t val, int size) {
        if (first_events.size() < 40) {
            char buf[96];
            std::snprintf(buf, sizeof(buf), "%s_%d addr=0x%08X val=0x%08X", kind, size, addr, val);
            first_events.emplace_back(buf);
        }
    }
};

SaturnMmioState g_hw;

void handle_cd_cmd() {
    const uint8_t cmd = static_cast<uint8_t>(g_hw.cd_cr1 >> 8);
    const uint8_t sub = static_cast<uint8_t>(g_hw.cd_cr1 & 0xFFu);
    if (g_hw.cd_cmds < 16u) {
        std::printf("CD_SEQ #%u cmd=0x%02X cr1=0x%04X cr2=0x%04X cr3=0x%04X cr4=0x%04X\n",
                    g_hw.cd_cmds, cmd, g_hw.cd_cr1, g_hw.cd_cr2, g_hw.cd_cr3, g_hw.cd_cr4);
    }
    g_hw.last_cd_cmd = cmd;
    g_hw.cd_cmds++;
    g_hw.seen_cd_cmds.insert(cmd);
    // Default Saturn CD-Block PAUSE response + CMOK
    g_hw.cd_cr1 = 0x0200u;
    g_hw.cd_cr2 = 0x0101u;
    g_hw.cd_cr3 = 0x0000u;
    g_hw.cd_cr4 = 0x0000u;
    if (cmd == 0x01u) { // GetHwInfo
        g_hw.cd_cr2 = 0x0002u;
        g_hw.cd_cr3 = 0x0000u;
        g_hw.cd_cr4 = 0x0400u;
    } else if (cmd == 0x02u) { // GetToc
        g_hw.cd_dtr_idx = 0u;
        g_hw.cd_cr4 = 0x00CCu;
        g_hw.cd_hirq |= 0x0003u; // CMOK | DRDY
    } else if (cmd == 0x03u) { // GetSessionInfo
        if (sub == 0u) {
            g_hw.cd_cr3 = 0x0101u; // 1 session, lead-out FAD 0x010000
            g_hw.cd_cr4 = 0x0000u;
        } else {
            g_hw.cd_cr3 = 0x0100u; // Session 1, FAD 150 (0x000096)
            g_hw.cd_cr4 = 0x0096u;
        }
    } else if (cmd == 0x06u) { // EndDataTransfer
        g_hw.cd_hirq = static_cast<uint16_t>((g_hw.cd_hirq & ~0x0002u) | 0x0001u);
    } else if (cmd == 0x50u) { // PlayDisc
        g_hw.cd_hirq |= 0x0005u; // CMOK | CSCT
    } else if (cmd == 0x51u) { // GetSctNum
        g_hw.cd_cr4 = 1u; // 1 sector buffered
    } else if (cmd == 0x04u || (cmd >= 0x40u && cmd <= 0x48u)) {
        g_hw.cd_hirq |= 0x0041u; // CMOK | ESEL
    } else if (cmd == 0x60u) {
        g_hw.cd_hirq |= 0x0051u; // CMOK | PEND | ESEL
    } else if (cmd >= 0x61u && cmd <= 0x63u) {
        g_hw.cd_hirq |= 0x0081u; // CMOK | EHST
    } else if (cmd >= 0x64u && cmd <= 0x66u) {
        g_hw.cd_hirq |= 0x0101u; // CMOK | ECPY
    } else if (cmd >= 0x70u && cmd <= 0x75u) {
        g_hw.cd_hirq |= 0x0241u; // CMOK | ESEL | EFLS
    }
    g_hw.cd_hirq |= 0x0001u; // CMOK
}

} // namespace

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
    if ((addr >= 0x06000800u && addr < 0x06000900u) || (addr >= 0x06000300u && addr < 0x06000380u)) {
        g_hw.bios_calls++;
        g_hw.seen_bios_vecs.insert(addr);
        c.r[0] = 0u;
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
    const uint32_t p = a & 0x1FFFFFFFu;
    g_hw.mmio_reads++;
    g_hw.read_counts[p]++;

    uint32_t val = 0u;
    if (p == 0x05898000u) { // CD-Block Data Transfer Register (DTR) — must precede 0x05890000..0x0589FFFF
        if (g_hw.read_counts[p] <= 3u) {
            std::printf("DTR_RD cmd#%u idx=%u size=%d\n", g_hw.cd_cmds, g_hw.cd_dtr_idx, size);
        }
        const uint32_t word_off = g_hw.cd_dtr_idx;
        const uint32_t entry_idx = (size == 2) ? (word_off >> 1) : word_off;
        uint32_t entry = 0x41010000u;
        if (entry_idx == 0u) entry = 0x41000096u;       // Track 1: Data, FAD 150
        else if (entry_idx < 99u) entry = 0xFFFFFFFFu;  // Unused tracks
        else if (entry_idx == 99u) entry = 0x41010000u; // First track = 1
        else if (entry_idx == 100u) entry = 0x41010000u;// Last track = 1
        else entry = 0x41010000u;                       // Lead-out FAD 0x010000
        if (size == 2) {
            val = ((word_off & 1u) == 0u) ? ((entry >> 16) & 0xFFFFu) : (entry & 0xFFFFu);
        } else {
            val = entry;
        }
        g_hw.cd_dtr_idx++;
    } else if (p >= 0x05890000u && p < 0x058A0000u) {
        const uint32_t reg = p & 0xFFu;
        if (reg == 0x08u) {
            if ((++g_hw.cd_hirq_polls & 15u) == 0u) {
                g_hw.cd_hirq |= 0x0414u; // Periodic SCDQ | PEND | CSCT
            }
            val = g_hw.cd_hirq;
        }
        else if (reg == 0x0Cu) val = g_hw.cd_hirq_mask;
        else if (reg == 0x18u) val = g_hw.cd_cr1;
        else if (reg == 0x1Cu) val = g_hw.cd_cr2;
        else if (reg == 0x20u) val = g_hw.cd_cr3;
        else if (reg == 0x24u) val = g_hw.cd_cr4;
    } else if (p >= 0x05F80000u && p < 0x05F80200u) {
        const uint32_t idx = (p & 0x1FFu) >> 1;
        if (idx == 2u) { // TVSTAT: toggle VBlank bit 0x0008 on reads
            g_hw.vdp2_poll_count++;
            val = ((g_hw.vdp2_poll_count & 1u) != 0u) ? 0x0008u : 0x0000u;
        } else if (idx == 5u) { // VCNT
            val = (g_hw.vdp2_poll_count * 16u) & 0x01FFu;
        } else {
            val = g_hw.vdp2_regs[idx];
        }
    } else if (p == 0x05D00010u) {
        val = 0x0002u; // VDP1 EDSR CEF
    } else if (p == 0x05FE00A4u) {
        val = g_hw.scu_ims;
    } else if (p == 0x00100063u) {
        val = 0x00u; // SMPC SF ready
    }

    if (g_hw.read_counts[p] <= 2u) g_hw.log_event("RD", p, val, size);
    return val;
}

void sh2_mmio_write(uint32_t a, uint32_t v, int size) {
    const uint32_t p = a & 0x1FFFFFFFu;
    g_hw.mmio_writes++;
    g_hw.write_counts[p]++;
    if (g_hw.write_counts[p] <= 2u) g_hw.log_event("WR", p, v, size);

    if (p >= 0x05890000u && p < 0x058A0000u) {
        const uint32_t reg = p & 0xFFu;
        if (reg == 0x08u) {
            g_hw.last_hirq_write = static_cast<uint16_t>(v);
            g_hw.cd_hirq = static_cast<uint16_t>((g_hw.cd_hirq & v) | 0x0001u);
        }
        else if (reg == 0x0Cu) g_hw.cd_hirq_mask = static_cast<uint16_t>(v);
        else if (reg == 0x18u) g_hw.cd_cr1 = static_cast<uint16_t>(v);
        else if (reg == 0x1Cu) g_hw.cd_cr2 = static_cast<uint16_t>(v);
        else if (reg == 0x20u) g_hw.cd_cr3 = static_cast<uint16_t>(v);
        else if (reg == 0x24u) {
            g_hw.cd_cr4 = static_cast<uint16_t>(v);
            handle_cd_cmd();
        }
    } else if (p >= 0x05F80000u && p < 0x05F80200u) {
        const uint32_t idx = (p & 0x1FFu) >> 1;
        if (size == 4) {
            g_hw.vdp2_regs[idx] = static_cast<uint16_t>(v >> 16);
            if (idx + 1 < g_hw.vdp2_regs.size()) g_hw.vdp2_regs[idx + 1] = static_cast<uint16_t>(v & 0xFFFFu);
        } else {
            g_hw.vdp2_regs[idx] = static_cast<uint16_t>(v);
        }
    } else if (p == 0x05FE00A4u) {
        g_hw.scu_ims = v;
    }
}

static bool read_binary(const std::string& path, std::vector<uint8_t>& out) {
    std::ifstream f(path, std::ios::binary);
    if (!f) return false;
    out.assign(std::istreambuf_iterator<char>(f), std::istreambuf_iterator<char>());
    return !out.empty();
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
    if (g_sh2_nmodules < 1) return 2;
    sh2_activate(g_sh2_modules[0]);

    sh2_mem_write(0x06004000u, bin.data(), bin.size());
    for (uint32_t i = 0; i < 32u; ++i) {
        // Unique BIOS stub address per vector 0x06000800 + i*4 so we see which vector was called
        const uint32_t stub = 0x06000800u + i * 4u;
        const uint32_t be = ((stub >> 24) & 0xFFu) | (((stub >> 16) & 0xFFu) << 8) |
                            (((stub >> 8) & 0xFFu) << 16) | ((stub & 0xFFu) << 24);
        sh2_mem_write(0x06000300u + i * 4u, &be, 4);
    }

    SH2Context ctx{};
    ctx.pc = 0x06004000u;
    ctx.r[0] = 0x06002EDCu;
    ctx.r[1] = 0x06004000u;
    ctx.r[4] = 0x00002650u;
    ctx.r[15] = 0x06001000u;
    ctx.t = 1u;
    ctx.vbr = 0x06000000u;
    ctx.pr = 0x06002244u;
    ctx.budget = 5000000;

    std::string stop_reason = "RETURNED";
    uint32_t stop_pr = 0;
    try {
        sh2_call(ctx, 0x06004000u);
    } catch (const PollStopException& e) {
        stop_reason = "POLL_BUDGET";
        stop_pr = e.pr;
    } catch (const std::exception& e) {
        stop_reason = std::string("EXC:") + e.what();
        stop_pr = ctx.pr;
    }

    std::printf("MMIO_BOOT stop=%s pr=0x%08X pc=0x%08X bios_calls=%llu mmio_reads=%llu mmio_writes=%llu cd_cmds=%u last_cd=0x%02X last_hirq_wr=0x%04X cur_hirq=0x%04X\n",
                stop_reason.c_str(), stop_pr, ctx.pc,
                static_cast<unsigned long long>(g_hw.bios_calls),
                static_cast<unsigned long long>(g_hw.mmio_reads),
                static_cast<unsigned long long>(g_hw.mmio_writes),
                g_hw.cd_cmds, g_hw.last_cd_cmd, g_hw.last_hirq_write, g_hw.cd_hirq);
    for (uint8_t c : g_hw.seen_cd_cmds) {
        std::printf("CD_CMD code=0x%02X\n", c);
    }
    for (uint32_t bv : g_hw.seen_bios_vecs) {
        std::printf("BIOS_VEC stub=0x%08X vec=0x%08X\n", bv, 0x06000300u + (bv - 0x06000800u));
    }
    for (const auto& kv : g_hw.read_counts) {
        if (kv.second > 10u) {
            std::printf("HOT_MMIO_RD addr=0x%08X count=%u\n", kv.first, kv.second);
        }
    }
    for (const auto& ev : g_hw.first_events) {
        std::printf("EV %s\n", ev.c_str());
    }
    return 0;
}
