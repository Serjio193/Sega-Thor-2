#include <algorithm>
#include <array>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <deque>
#include <fstream>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "sh2.h"
#include "oth2_bios_hle_telemetry.hpp"
#include "oth2_cd_block_response.hpp"
#include "oth2_dtr_sector_watch.hpp"

namespace {

struct SaturnDiscHw {
    std::vector<uint8_t> iso_bytes;
    uint16_t cd_hirq = 0x0081u; // CMOK | EHST ready
    uint16_t cd_hirq_mask = 0xFFFFu;
    uint16_t cd_cr1 = 0x0200u;
    uint16_t cd_cr2 = 0x0101u;
    uint16_t cd_cr3 = 0x0000u;
    uint16_t cd_cr4 = 0x0000u;
    uint32_t cd_cmds = 0;
    uint32_t cd_hirq_polls = 0;
    uint32_t cd_act_words = 0;
    uint32_t cd_cur_fad = 150u;
    bool cd_playing = false;
    uint32_t cd_play_end_fad = 0u;
    std::deque<std::vector<uint8_t>> cd_buf;
    std::vector<uint8_t> dtr_bytes;
    uint32_t dtr_byte_off = 0;
    bool pvd_copy_pending = false;
    DtrSectorWriteWatch pvd_store_watch;
    std::vector<uint32_t> read_fads;

    std::array<uint16_t, 0x100> vdp2_regs{};
    uint32_t vdp2_poll_count = 0;
    uint32_t scu_ims = 0xBFFFu;
    std::array<uint32_t, 0x20> scu_dma{}; // 0x05FE0000..0x05FE007C
    std::array<uint8_t, 0x80> smpc_regs{};
    uint32_t scu_dma_xfers = 0;
    uint32_t smpc_cmds = 0;

    BiosHleState bios_hle;

    uint64_t mmio_reads = 0;
    uint64_t mmio_writes = 0;
    uint8_t last_cd_cmd = 0xFFu;
    std::unordered_set<uint8_t> seen_cd_cmds;

    void stage_toc() {
        pvd_copy_pending = false;
        dtr_bytes.assign(408u, 0xFFu);
        auto put32 = [&](size_t idx, uint32_t v) {
            dtr_bytes[idx * 4 + 0] = static_cast<uint8_t>(v >> 24);
            dtr_bytes[idx * 4 + 1] = static_cast<uint8_t>(v >> 16);
            dtr_bytes[idx * 4 + 2] = static_cast<uint8_t>(v >> 8);
            dtr_bytes[idx * 4 + 3] = static_cast<uint8_t>(v);
        };
        const uint32_t total_sec = static_cast<uint32_t>(iso_bytes.size() / 2048u);
        const uint32_t leadout_fad = 150u + total_sec;
        put32(0, 0x41000096u); // Track 1: Data, FAD 150
        put32(99, 0x41010000u);
        put32(100, 0x41010000u);
        put32(101, 0x41000000u | (leadout_fad & 0x00FFFFFFu));
        dtr_byte_off = 0;
    }

    void buffer_fad_range(uint32_t start_fad, uint32_t count) {
        const uint32_t total_sec = static_cast<uint32_t>(iso_bytes.size() / 2048u);
        const uint32_t n = std::min<uint32_t>(count, 128u);
        // Saturn disc layout: 150 sectors pre-gap, data track starts at FAD 150
        // ISO9660 LBA 0 corresponds to FAD 150 (start of data track from TOC)
        const uint32_t base_fad = 150u;
        for (uint32_t i = 0; i < n; ++i) {
            const uint32_t fad = start_fad + i;
            if (read_fads.size() < 32u) read_fads.push_back(fad);
            std::vector<uint8_t> sec(2048u, 0u);
            if (fad >= base_fad) {
                const uint32_t lba = fad - base_fad;
                if (lba < total_sec) {
                    std::memcpy(sec.data(), iso_bytes.data() + static_cast<size_t>(lba) * 2048u, 2048u);
                }
            }
            if (cd_buf.size() < 200u) cd_buf.push_back(std::move(sec));
        }
    }
};

SaturnDiscHw g_hw;

void handle_cd_cmd() {
    const uint8_t cmd = static_cast<uint8_t>(g_hw.cd_cr1 >> 8);
    const uint8_t sub = static_cast<uint8_t>(g_hw.cd_cr1 & 0xFFu);
    const uint16_t in_cr2 = g_hw.cd_cr2;
    const uint16_t in_cr3 = g_hw.cd_cr3;
    const uint16_t in_cr4 = g_hw.cd_cr4;
    if (g_hw.cd_cmds < 70u || g_hw.seen_cd_cmds.find(cmd) == g_hw.seen_cd_cmds.end())
        std::printf("CD_CMD #%u cmd=0x%02X cr1=0x%04X cr2=0x%04X cr3=0x%04X cr4=0x%04X\n",
                    g_hw.cd_cmds, cmd, g_hw.cd_cr1, in_cr2, in_cr3, in_cr4);
    g_hw.last_cd_cmd = cmd;
    g_hw.cd_cmds++;
    g_hw.seen_cd_cmds.insert(cmd);

    g_hw.cd_cr1 = 0x0200u; // PAUSE
    g_hw.cd_cr2 = 0x4101u;
    g_hw.cd_cr3 = static_cast<uint16_t>(0x0100u | ((g_hw.cd_cur_fad >> 16) & 0xFFu));
    g_hw.cd_cr4 = static_cast<uint16_t>(g_hw.cd_cur_fad & 0xFFFFu);

    if (cmd == 0x01u) { // GetHwInfo
        g_hw.cd_cr2 = 0x0002u;
        g_hw.cd_cr4 = 0x0400u;
    } else if (cmd == 0x02u) { // GetToc
        g_hw.stage_toc();
        thor::probe::set_get_toc_response(g_hw.cd_cr1, g_hw.cd_cr2, g_hw.cd_cr3, g_hw.cd_cr4);
        g_hw.cd_hirq |= 0x0003u; // CMOK | DRDY
    } else if (cmd == 0x03u) { // GetSessionInfo
        const uint32_t total_sec = static_cast<uint32_t>(g_hw.iso_bytes.size() / 2048u);
        const uint32_t leadout_fad = 150u + total_sec;
        if (sub == 0u) {
            g_hw.cd_cr3 = static_cast<uint16_t>(0x0100u | ((leadout_fad >> 16) & 0xFFu));
            g_hw.cd_cr4 = static_cast<uint16_t>(leadout_fad & 0xFFFFu);
        } else {
            g_hw.cd_cr3 = 0x0100u;
            g_hw.cd_cr4 = 0x0096u;
        }
    } else if (cmd == 0x06u) { // EndDataTransfer
        if (g_hw.dtr_byte_off > 0u) {
            const uint32_t words = g_hw.dtr_byte_off / 2u;
            thor::probe::set_end_data_transfer_response(g_hw.dtr_byte_off, g_hw.cd_cr1, g_hw.cd_cr2);
            if (g_hw.cd_cmds < 70u) {
                std::printf("END_DTR cmd#%u bytes=%u words=%u cr1=0x%04X cr2=0x%04X\n",
                            g_hw.cd_cmds, g_hw.dtr_byte_off, words, g_hw.cd_cr1, g_hw.cd_cr2);
            }
        }
        g_hw.cd_hirq = static_cast<uint16_t>((g_hw.cd_hirq & ~0x0002u) | 0x0001u);
    } else if (cmd == 0x10u) { // PlayDisc (0x10)
        uint32_t fad = (static_cast<uint32_t>(sub) << 16) | in_cr2;
        if (fad & 0x800000u) fad &= 0x007FFFFFu;
        else fad = 150u;
        g_hw.cd_cur_fad = fad;
        g_hw.cd_playing = true;
        // Saturn CD-Block: PlayDisc starts continuous reading from fad
        // End position in cr3/cr4 is typically the leadout or large; we cap at ISO end
        const uint32_t total_sec = static_cast<uint32_t>(g_hw.iso_bytes.size() / 2048u);
        g_hw.cd_play_end_fad = 150u + total_sec; // base_fad + total ISO sectors
        // Buffer initial batch
        const uint32_t initial = std::min<uint32_t>(g_hw.cd_play_end_fad - fad, 32u);
        g_hw.buffer_fad_range(fad, initial);
        g_hw.cd_cur_fad = fad + initial;
        g_hw.cd_hirq |= 0x0005u; // CMOK | CSCT
    } else if (cmd == 0x50u) { // GetBufferSize (CDC_GetBufSiz)
        g_hw.cd_cr2 = 0x00C8u; // 200 total sectors
        g_hw.cd_cr3 = 0x1800u; // 24 partitions
        g_hw.cd_cr4 = static_cast<uint16_t>(200u - std::min<size_t>(200u, g_hw.cd_buf.size()));
    } else if (cmd == 0x51u) { // GetSctNum
        // Auto-feed sectors if in continuous playback mode and buffer is low
        if (g_hw.cd_playing && g_hw.cd_buf.empty() && g_hw.cd_cur_fad < g_hw.cd_play_end_fad) {
            const uint32_t feed = std::min<uint32_t>(g_hw.cd_play_end_fad - g_hw.cd_cur_fad, 8u);
            g_hw.buffer_fad_range(g_hw.cd_cur_fad, feed);
            g_hw.cd_cur_fad += feed;
            g_hw.cd_hirq |= 0x0004u; // CSCT
        }
        g_hw.cd_cr4 = static_cast<uint16_t>(g_hw.cd_buf.size());
    } else if (cmd == 0x52u) { // CalcActSiz
        const uint16_t spos = in_cr2;
        const uint16_t snum = in_cr4;
        const uint32_t avail = (spos < g_hw.cd_buf.size()) ? static_cast<uint32_t>(g_hw.cd_buf.size() - spos) : 0u;
        const uint32_t n = std::min<uint32_t>(snum, avail);
        g_hw.cd_act_words = n * 1024u;
        g_hw.cd_hirq |= 0x0041u; // CMOK | ESEL
    } else if (cmd == 0x53u) { // GetActSiz
        g_hw.cd_cr3 = static_cast<uint16_t>(g_hw.cd_act_words >> 16);
        g_hw.cd_cr4 = static_cast<uint16_t>(g_hw.cd_act_words & 0xFFFFu);
    } else if (cmd == 0x61u || cmd == 0x63u) { // GetSectorData / GetThenDelSectorData
        const uint16_t spos = in_cr2;
        const uint16_t snum = in_cr4;
        g_hw.dtr_bytes.clear();
        g_hw.dtr_byte_off = 0u;
        g_hw.pvd_copy_pending = false;
        const uint32_t avail = (spos < g_hw.cd_buf.size()) ? static_cast<uint32_t>(g_hw.cd_buf.size() - spos) : 0u;
        const uint32_t n = std::min<uint32_t>(snum, avail);
        for (uint32_t i = 0; i < n; ++i) {
            const auto& sec = g_hw.cd_buf[spos + i];
            g_hw.dtr_bytes.insert(g_hw.dtr_bytes.end(), sec.begin(), sec.end());
        }
        static constexpr std::array<uint8_t, 16> pvd_prefix = {1u, 'C', 'D', '0', '0', '1', 1u, 0u, 'S', 'E', 'G', 'A', ' ', 'S', 'A', 'T'};
        g_hw.pvd_copy_pending = cmd == 0x61u && g_hw.dtr_bytes.size() >= pvd_prefix.size() &&
                                std::equal(pvd_prefix.begin(), pvd_prefix.end(), g_hw.dtr_bytes.begin());
        if (g_hw.cd_cmds < 45u && !g_hw.dtr_bytes.empty()) {
            std::printf("DTR_DATA cmd#%u n=%u bytes=%zu first32:", g_hw.cd_cmds, n, g_hw.dtr_bytes.size());
            for (size_t j = 0; j < std::min<size_t>(32u, g_hw.dtr_bytes.size()); ++j)
                std::printf(" %02X", g_hw.dtr_bytes[j]);
            std::printf("\n");
        }
        g_hw.cd_hirq |= 0x0083u; // CMOK | DRDY | EHST
    } else if (cmd == 0x62u) { // DelSectorData
        if (g_hw.cd_cmds < 45u) {
            std::printf("DEL_SECT cmd#%u dtr_read_bytes=%u\n", g_hw.cd_cmds, g_hw.dtr_byte_off);
        }
        const uint16_t spos = in_cr2;
        const uint16_t snum = in_cr4;
        const uint32_t avail = (spos < g_hw.cd_buf.size()) ? static_cast<uint32_t>(g_hw.cd_buf.size() - spos) : 0u;
        const uint32_t n = std::min<uint32_t>(snum, avail);
        if (n > 0u) {
            g_hw.cd_buf.erase(g_hw.cd_buf.begin() + spos, g_hw.cd_buf.begin() + spos + n);
        }
        g_hw.cd_hirq |= 0x0081u; // CMOK | EHST
    } else if (cmd == 0x04u || cmd == 0x30u || (cmd >= 0x40u && cmd <= 0x48u) || cmd == 0x60u) {
        g_hw.cd_hirq |= 0x00C1u; // CMOK | ESEL | EHST
    } else if (cmd == 0x11u) { // SeekDisc / Pause
        g_hw.cd_playing = false;
        g_hw.cd_hirq |= 0x0001u; // CMOK
    } else if (cmd >= 0x70u && cmd <= 0x75u) {
        g_hw.cd_hirq |= 0x0241u; // CMOK | ESEL | EFLS
    }
    g_hw.cd_hirq |= 0x0001u; // CMOK
}

} // namespace

extern uint32_t g_sh2_watch_lo, g_sh2_watch_len;
extern void (*g_sh2_watch_report)(uint32_t, uint32_t, int, const void*);
extern const void* g_sh2_last_io_write_host;
extern "C" void sh2_pvd_store_watch(uint32_t address, uint32_t value, int size, const void* host) {
    if (g_hw.pvd_copy_pending && g_hw.dtr_byte_off > 0u && g_hw.pvd_store_watch.write_count == 0u)
        std::printf("PVD_WATCH_BASE host=%p callback=0x%llX\n", host, static_cast<unsigned long long>(reinterpret_cast<uintptr_t>(&sh2_pvd_store_watch)));
    g_hw.pvd_store_watch.observe(g_hw.pvd_copy_pending, g_hw.dtr_byte_off, address, value, size, host);
}

void sh2_poll(SH2Context& c) {
    g_hw.bios_hle.poll(c);
    if (g_hw.bios_hle.poll_calls >= BiosHleState::kMaxPollCalls)
        throw std::runtime_error("poll_limit");
}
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
        g_hw.bios_hle.observe(addr, c);
        const uint32_t stub_idx = (addr - 0x06000800u) / 4u;

        if (stub_idx == 0u) {
            // SYS_SETSINT: r4 = vector number, r5 = handler address
            const uint32_t vec = c.r[4];
            const uint32_t handler = c.r[5];
            if (vec == 0x40u) {
                g_hw.bios_hle.vblank_in_handler = handler;
                std::printf("HLE_SETSINT VBlankIN handler=0x%08X\n", handler);
            } else if (vec == 0x41u) {
                g_hw.bios_hle.vblank_out_handler = handler;
                std::printf("HLE_SETSINT VBlankOUT handler=0x%08X\n", handler);
            } else if (vec == 0x43u) {
                g_hw.bios_hle.timer0_handler = handler;
                std::printf("HLE_SETSINT Timer0 handler=0x%08X\n", handler);
            } else {
                std::printf("HLE_SETSINT vec=0x%02X handler=0x%08X (ignored)\n", vec, handler);
            }
            c.r[0] = 0u;
        } else if (stub_idx == 8u) {
            // SYS_SETSCUIM: r4 = new mask
            g_hw.bios_hle.scu_mask = c.r[4];
            std::printf("HLE_SETSCUIM mask=0x%08X\n", g_hw.bios_hle.scu_mask);
            c.r[0] = 0u;
        } else if (stub_idx == 17u) {
            // SYS_CHGSCUIM: r4 = AND mask, r5 = OR mask
            const uint32_t old_mask = g_hw.bios_hle.scu_mask;
            g_hw.bios_hle.scu_mask = (g_hw.bios_hle.scu_mask & c.r[4]) | c.r[5];
            g_hw.bios_hle.chgscuim_calls++;
            c.r[0] = old_mask;

        } else {
            c.r[0] = 0u;
        }
        g_hw.bios_hle.record_return(addr, c.r[0]);
        c.pc = c.pr;
        return;
    }
    std::fprintf(stderr, "saturnkit: unknown call %08X (pr=%08X)\n", addr, c.pr);
    throw std::runtime_error("unknown_call");
}
void sh2_program_start(SH2Context& c, uint32_t addr) {
    std::printf("PROGRAM_START addr=0x%08X\n", addr);
    if (const SH2Module* m = sh2_identify(addr)) sh2_activate(m);
    if (SH2Func f = sh2_lookup(addr)) f(c);
    else throw std::runtime_error("program_start");
}
void sh2_overlay_call(SH2Context& c, uint32_t addr, const SH2Module* m) {
    (void)c;
    std::printf("OVERLAY_CALL addr=0x%08X has_mod=%d\n", addr, m ? 1 : 0);
    if (!m) throw std::runtime_error("overlay_call");
    sh2_activate(m);
}

uint32_t sh2_mmio_read(uint32_t a, int size) {
    const uint32_t p = a & 0x1FFFFFFFu;
    g_hw.mmio_reads++;
    if (p == 0x05898000u || p == 0x05818000u) {
        uint32_t v = 0u;
        for (int i = 0; i < size; ++i) {
            const uint8_t b = (g_hw.dtr_byte_off < g_hw.dtr_bytes.size()) ? g_hw.dtr_bytes[g_hw.dtr_byte_off++] : 0u;
            v = (v << 8) | b;
        }
        return v;
    }
    if (p >= 0x05890000u && p < 0x058A0000u) {
        const uint32_t reg = p & 0xFFu;
        if (reg == 0x08u) {
            if ((++g_hw.cd_hirq_polls & 15u) == 0u) g_hw.cd_hirq |= 0x0414u;
            // Auto-feed sectors during continuous playback
            if (g_hw.cd_playing && g_hw.cd_buf.size() < 8u &&
                g_hw.cd_cur_fad < g_hw.cd_play_end_fad &&
                (g_hw.cd_hirq_polls & 7u) == 0u) {
                const uint32_t feed = std::min<uint32_t>(g_hw.cd_play_end_fad - g_hw.cd_cur_fad, 4u);
                g_hw.buffer_fad_range(g_hw.cd_cur_fad, feed);
                g_hw.cd_cur_fad += feed;
                g_hw.cd_hirq |= 0x0004u; // CSCT
            }
            return g_hw.cd_hirq;
        }
        if (reg == 0x0Cu) return g_hw.cd_hirq_mask;
        if (reg == 0x18u) return g_hw.cd_cr1;
        if (reg == 0x1Cu) return g_hw.cd_cr2;
        if (reg == 0x20u) return g_hw.cd_cr3;
        if (reg == 0x24u) return g_hw.cd_cr4;
        return 0u;
    }
    if (p >= 0x05F80000u && p < 0x05F80200u) {
        const uint32_t idx = (p & 0x1FFu) >> 1;
        if (idx == 2u) return ((++g_hw.vdp2_poll_count & 1u) != 0u) ? 0x0008u : 0x0000u;
        if (idx == 5u) return (g_hw.vdp2_poll_count * 16u) & 0x01FFu;
        return g_hw.vdp2_regs[idx];
    }
    if (p == 0x05D00010u) return 0x0002u;
    if (p == 0x05FE00A4u) return g_hw.scu_ims;
    if (p >= 0x05FE0000u && p < 0x05FE0080u) return g_hw.scu_dma[(p & 0x7Fu) >> 2];
    if (p >= 0x00100000u && p < 0x00100080u) {
        if ((p & 0x7Fu) == 0x63u) return 0u; // SMPC SF ready
        return g_hw.smpc_regs[p & 0x7Fu];
    }
    return 0u;
}

void sh2_mmio_write(uint32_t a, uint32_t v, int size) {
    const uint32_t p = a & 0x1FFFFFFFu;
    g_hw.mmio_writes++;
    if (p >= 0x05890000u && p < 0x058A0000u) {
        const uint32_t reg = p & 0xFFu;
        if (reg == 0x08u) g_hw.cd_hirq = static_cast<uint16_t>((g_hw.cd_hirq & v) | 0x0001u);
        else if (reg == 0x0Cu) g_hw.cd_hirq_mask = static_cast<uint16_t>(v);
        else if (reg == 0x18u) g_hw.cd_cr1 = static_cast<uint16_t>(v);
        else if (reg == 0x1Cu) g_hw.cd_cr2 = static_cast<uint16_t>(v);
        else if (reg == 0x20u) g_hw.cd_cr3 = static_cast<uint16_t>(v);
        else if (reg == 0x24u) {
            g_hw.cd_cr4 = static_cast<uint16_t>(v);
            handle_cd_cmd();
            if (g_hw.cd_cmds == 64u && g_hw.last_cd_cmd == 0x02u)
                std::fprintf(stderr, "CD_REENTRY_STORE io_caller=%p cr1=0x%04X cr2=0x%04X cr3=0x%04X cr4=0x%04X\n", g_sh2_last_io_write_host, g_hw.cd_cr1, g_hw.cd_cr2, g_hw.cd_cr3, g_hw.cd_cr4);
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
    } else if (p >= 0x05FE0000u && p < 0x05FE0060u) {
        const uint32_t reg_idx = (p & 0x7Fu) >> 2;
        g_hw.scu_dma[reg_idx] = v;
        if ((reg_idx % 8u) == 4u && (v & 1u) != 0u) { // D0EN/D1EN/D2EN start
            const uint32_t base = (reg_idx / 8u) * 8u;
            const uint32_t src = g_hw.scu_dma[base + 0u];
            const uint32_t dst = g_hw.scu_dma[base + 1u];
            const uint32_t cnt = g_hw.scu_dma[base + 2u] & 0xFFFFFu;
            g_hw.scu_dma_xfers++;
            std::vector<uint8_t> tmp(cnt);
            if ((src & 0x1FFFFFFFu) == 0x05898000u) {
                for (uint32_t i = 0; i < cnt; ++i) {
                    tmp[i] = (g_hw.dtr_byte_off < g_hw.dtr_bytes.size()) ? g_hw.dtr_bytes[g_hw.dtr_byte_off++] : 0u;
                }
            } else {
                sh2_mem_read(src, tmp.data(), cnt);
            }
            sh2_mem_write(dst, tmp.data(), cnt);
            g_hw.scu_dma[reg_idx] &= ~1u;
        }
    } else if (p >= 0x00100000u && p < 0x00100080u) {
        const uint32_t r = p & 0x7Fu;
        g_hw.smpc_regs[r] = static_cast<uint8_t>(v);
        if (r == 0x1Fu) { // COMREG
            g_hw.smpc_cmds++;
            g_hw.smpc_regs[0x61u] = 0x04u; // SR: US/NTSC region
            if (v == 0x10u) { // INTBACK
                g_hw.smpc_regs[0x21u] = 0x80u; // OREG[0]: status
                g_hw.smpc_regs[0x23u] = 0xF1u; // OREG[1]: P1 Saturn pad
                g_hw.smpc_regs[0x25u] = 0xFFu; // OREG[2]: buttons
                g_hw.smpc_regs[0x27u] = 0xFFu; // OREG[3]: buttons
            }
        }
    }
}

static bool read_binary(const std::string& path, std::vector<uint8_t>& out) {
    std::ifstream f(path, std::ios::binary);
    if (!f) return false;
    out.assign(std::istreambuf_iterator<char>(f), std::istreambuf_iterator<char>());
    return !out.empty();
}

int main(int argc, char* argv[]) {
    if (argc < 3) {
        std::fprintf(stderr, "Usage: %s <0TH2.BIN> <oth2_disc.iso>\n", argv[0]);
        return 1;
    }
    std::vector<uint8_t> bin;
    if (!read_binary(argv[1], bin) || bin.size() != 535552u) return 2;
    if (!read_binary(argv[2], g_hw.iso_bytes) || g_hw.iso_bytes.size() < 2048u * 20u) return 2;
    if (g_sh2_nmodules < 1) return 2;
    sh2_activate(g_sh2_modules[0]);
    g_sh2_watch_lo = 0x06000000u;
    g_sh2_watch_len = 0x00100000u;
    g_sh2_watch_report = sh2_pvd_store_watch;

    sh2_mem_write(0x06004000u, bin.data(), bin.size());
    for (uint32_t i = 0; i < 32u; ++i) {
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
    ctx.budget = BiosHleState::kFramePollBudget;

    std::string stop_reason = "RETURNED";
    uint32_t stop_pr = 0;
    try {
        sh2_call(ctx, 0x06004000u);
    } catch (const std::exception& e) {
        stop_reason = std::string("EXC:") + e.what();
        stop_pr = ctx.pr;
    }

    uint32_t gfs_ret = 0, gfs_mng = 0;
    auto rd32be = [&](uint32_t a) -> uint32_t {
        uint32_t v = 0; sh2_mem_read(a, &v, 4);
        return ((v >> 24) & 0xFFu) | (((v >> 16) & 0xFFu) << 8) | (((v >> 8) & 0xFFu) << 16) | ((v & 0xFFu) << 24);
    };
    gfs_ret = rd32be(0x06094F28u);
    gfs_mng = rd32be(0x06088504u);
    std::printf("GFS_DBG gfs_mng=0x%08X pvd0=0x%08X pvd1=0x%08X root_lba=0x%08X root_sz=0x%08X dir_t=%u dir_n=%u\n",
                gfs_mng, gfs_mng ? rd32be(gfs_mng + 0x460u) : 0u, gfs_mng ? rd32be(gfs_mng + 0x464u) : 0u,
                gfs_mng ? rd32be(gfs_mng + 0x460u + 0x9Cu + 6u) : 0u,
                gfs_mng ? rd32be(gfs_mng + 0x460u + 0x9Cu + 14u) : 0u,
                rd32be(0x0609497Cu), rd32be(0x06094980u));
    std::printf("DISC_BOOT stop=%s pr=0x%08X pc=0x%08X gfs_init_ret=%d bios_calls=%llu mmio_reads=%llu mmio_writes=%llu cd_cmds=%u scu_dma=%u smpc=%u last_cd=0x%02X vblank_fires=%u poll_calls=%llu vblank_handler_failures=%u\n",
                stop_reason.c_str(), stop_pr, ctx.pc, static_cast<int32_t>(gfs_ret),
                static_cast<unsigned long long>(g_hw.bios_hle.calls),
                static_cast<unsigned long long>(g_hw.mmio_reads),
                static_cast<unsigned long long>(g_hw.mmio_writes),
                g_hw.cd_cmds, g_hw.scu_dma_xfers, g_hw.smpc_cmds, g_hw.last_cd_cmd,
                g_hw.bios_hle.vblank_fires,
                static_cast<unsigned long long>(g_hw.bios_hle.poll_calls),
                g_hw.bios_hle.handler_failures);
    g_hw.bios_hle.print_calls();
    std::printf("READ_FADS count=%zu:", g_hw.read_fads.size());
    for (uint32_t f : g_hw.read_fads) std::printf(" %u", f);
    std::printf("\n");
    return 0;
}
