#pragma once
/**
 * @file oth2_pipe_agent.hpp
 * @brief Interactive pipe-mode protocol, state snapshots, and VBlank-out command loop for the Windows probe.
 */

#include <cstdint>
#include <cstdio>
#include <fstream>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "sh2.h"
#include "oth2_vertical_slice_hw.hpp"

namespace thor::probe {

struct PipeHwSnapshot {
    uint16_t cd_hirq, cd_hirq_mask, cd_cr1, cd_cr2, cd_cr3, cd_cr4;
    uint32_t cd_cmds, cd_hirq_polls, cd_act_words, cd_cur_fad, cd_play_end_fad;
    bool cd_playing;
    std::deque<std::vector<uint8_t>> cd_buf;
    std::vector<uint8_t> dtr_bytes;
    uint32_t dtr_byte_off, dtr_total_reads;
    bool dtr_active, dtr_is_sector;
    std::array<uint16_t, 0x100> vdp2_regs;
    uint32_t vdp2_poll_count, scu_ims, scu_dma_xfers, smpc_cmds, scu_mask;
    std::array<uint32_t, 0x20> scu_dma;
    std::array<uint8_t, 0x80> smpc_regs;
    uint8_t pad_oreg2, pad_oreg3, dma_irq_pending, smpc_cont_bit;
    uint32_t vblank_in_handler, vblank_out_handler, timer0_handler, smpc_handler;
    std::array<uint32_t, 3> dma_handlers;
    uint32_t smpc_irq_fires, vblank_in_fires, vblank_out_fires, handler_failures;
    bool smpc_irq_pending, smpc_intback_active, inside_handler, next_is_vbout;
    uint64_t poll_calls, mmio_reads, mmio_writes;
    uint32_t vdp1_writes, vdp2_writes;
};

struct PipeSnapshot {
    SH2Context ctx{};
    PipeHwSnapshot hw{};
    std::vector<uint8_t> hi_wram;
    std::vector<uint8_t> lo_wram;
    thor::hw::NativeSaturnSystem sys;
    const SH2Module* overlay = nullptr;
};

inline PipeHwSnapshot capture_hw(const VerticalSliceHw& h) {
    return {
        h.cd_hirq, h.cd_hirq_mask, h.cd_cr1, h.cd_cr2, h.cd_cr3, h.cd_cr4,
        h.cd_cmds, h.cd_hirq_polls, h.cd_act_words, h.cd_cur_fad, h.cd_play_end_fad,
        h.cd_playing, h.cd_buf, h.dtr_bytes, h.dtr_byte_off, h.dtr_total_reads,
        h.dtr_active, h.dtr_is_sector, h.vdp2_regs, h.vdp2_poll_count, h.scu_ims,
        h.scu_dma_xfers, h.smpc_cmds, h.scu_mask, h.scu_dma, h.smpc_regs,
        h.pad_oreg2, h.pad_oreg3, h.dma_irq_pending, h.smpc_cont_bit,
        h.vblank_in_handler, h.vblank_out_handler, h.timer0_handler, h.smpc_handler,
        h.dma_handlers, h.smpc_irq_fires, h.vblank_in_fires, h.vblank_out_fires,
        h.handler_failures, h.smpc_irq_pending, h.smpc_intback_active,
        h.inside_handler, h.next_is_vbout, h.poll_calls, h.mmio_reads, h.mmio_writes,
        h.vdp1_writes, h.vdp2_writes
    };
}

/// @brief Restore VerticalSliceHw fields from a saved PipeHwSnapshot.
inline void restore_hw(VerticalSliceHw& h, const PipeHwSnapshot& s) {
    h.cd_hirq = s.cd_hirq; h.cd_hirq_mask = s.cd_hirq_mask;
    h.cd_cr1 = s.cd_cr1; h.cd_cr2 = s.cd_cr2; h.cd_cr3 = s.cd_cr3; h.cd_cr4 = s.cd_cr4;
    h.cd_cmds = s.cd_cmds; h.cd_hirq_polls = s.cd_hirq_polls;
    h.cd_act_words = s.cd_act_words; h.cd_cur_fad = s.cd_cur_fad;
    h.cd_play_end_fad = s.cd_play_end_fad; h.cd_playing = s.cd_playing;
    h.cd_buf = s.cd_buf; h.dtr_bytes = s.dtr_bytes;
    h.dtr_byte_off = s.dtr_byte_off; h.dtr_total_reads = s.dtr_total_reads;
    h.dtr_active = s.dtr_active; h.dtr_is_sector = s.dtr_is_sector;
    h.vdp2_regs = s.vdp2_regs; h.vdp2_poll_count = s.vdp2_poll_count;
    h.scu_ims = s.scu_ims; h.scu_dma_xfers = s.scu_dma_xfers;
    h.smpc_cmds = s.smpc_cmds; h.scu_mask = s.scu_mask;
    h.scu_dma = s.scu_dma; h.smpc_regs = s.smpc_regs;
    h.pad_oreg2 = s.pad_oreg2; h.pad_oreg3 = s.pad_oreg3;
    h.dma_irq_pending = s.dma_irq_pending; h.smpc_cont_bit = s.smpc_cont_bit;
    h.vblank_in_handler = s.vblank_in_handler; h.vblank_out_handler = s.vblank_out_handler;
    h.timer0_handler = s.timer0_handler; h.smpc_handler = s.smpc_handler;
    h.dma_handlers = s.dma_handlers; h.smpc_irq_fires = s.smpc_irq_fires;
    h.vblank_in_fires = s.vblank_in_fires; h.vblank_out_fires = s.vblank_out_fires;
    h.handler_failures = s.handler_failures; h.smpc_irq_pending = s.smpc_irq_pending;
    h.smpc_intback_active = s.smpc_intback_active; h.inside_handler = s.inside_handler;
    h.next_is_vbout = s.next_is_vbout; h.poll_calls = s.poll_calls;
    h.mmio_reads = s.mmio_reads; h.mmio_writes = s.mmio_writes;
    h.vdp1_writes = s.vdp1_writes; h.vdp2_writes = s.vdp2_writes;
}

/// @brief Read a big-endian 16-bit signed integer from guest memory at `addr`.
inline int16_t read_be16(uint32_t addr) {
    uint8_t b[2]{};
    sh2_mem_read(addr, b, 2);
    return static_cast<int16_t>((uint16_t(b[0]) << 8) | b[1]);
}

/// @brief Read a big-endian 32-bit signed integer from guest memory at `addr`.
inline int32_t read_be32(uint32_t addr) {
    uint8_t b[4]{};
    sh2_mem_read(addr, b, 4);
    return static_cast<int32_t>((uint32_t(b[0]) << 24) | (uint32_t(b[1]) << 16) |
                                (uint32_t(b[2]) << 8) | uint32_t(b[3]));
}

/// @brief Render/hash the current framebuffer and emit a PIPE_STATE telemetry line.
inline void emit_pipe_state(const SH2Context& c, VerticalSliceHw& hw) {
    const uint32_t sw = hw.native_sys.active_screen_width();
    const uint32_t sh = hw.native_sys.active_screen_height();
    if (hw.fb.size() != size_t(sw) * sh) {
        hw.fb.assign(size_t(sw) * sh, 0u);
        hw.native_sys.render_frame(hw.fb, sw, sh);
    }
    const auto v1 = hw.native_sys.vdp1().trace_display_list(hw.native_sys.vdp1_vram(), 0);
    uint32_t nz = 0;
    uint32_t h = 2166136261u;
    std::unordered_set<uint32_t> uniq;
    for (uint32_t px : hw.fb) {
        if ((px & 0x00FFFFFFu) != 0u) ++nz;
        uniq.insert(px & 0x00FFFFFFu);
        h = (h ^ px) * 16777619u;
    }
    int32_t peak = 0;
    for (int16_t s : hw.pcm_buf) {
        const int32_t a = s < 0 ? -int32_t(s) : int32_t(s);
        if (a > peak) peak = a;
    }
    const int16_t st = read_be16(0x06096A4Au);
    const int16_t rm = read_be16(0x06096A4Cu);
    const int16_t x = static_cast<int16_t>(read_be32(0x06088D14u + 16u) >> 16);
    const int16_t y = static_cast<int16_t>(read_be32(0x06088D14u + 20u) >> 16);
    // Player HP (uint16 BE = HP * 16) at 0x06088D86 (0x06088D14 + 0x72), verified via f_0600F7A8 and Pause UI.
    const int16_t hp = static_cast<int16_t>(static_cast<uint16_t>(read_be16(0x06088D86u)) >> 4);
    std::printf("PIPE_STATE f=%u st=%d rm=%d x=%d y=%d hp=%d v1=%zu nz=%u uniq=%zu tvmd=0x%04X slots=%u peak=%d pc=0x%08X sp=0x%08X hash=0x%08X\n",
                hw.vblank_out_fires, st, rm, x, y, hp, v1.size(), nz, uniq.size(),
                hw.native_sys.read_mmio_u16(0x25F80000u),
                hw.native_sys.active_scsp_slots(), peak, c.pc, c.r[15], h);
    const int16_t mp = static_cast<int16_t>(static_cast<uint16_t>(read_be16(0x06088D8Au)) >> 4);
    uint8_t inv_buf[0x13]{};
    uint8_t flg_buf[0x60]{};
    sh2_mem_read(0x060886F5u, inv_buf, sizeof(inv_buf));
    sh2_mem_read(0x0608868Cu, flg_buf, sizeof(flg_buf));
    uint8_t keys = 0u, spr = 0u;
    sh2_mem_read(0x060886F4u, &keys, 1);
    sh2_mem_read(0x060886F2u, &spr, 1);
    auto fnv32 = [](const uint8_t* p, size_t n) {
        uint32_t v = 2166136261u;
        for (size_t i = 0; i < n; ++i) v = (v ^ p[i]) * 16777619u;
        return v;
    };
    // Scan actor table slots 5..47 (base 0x06088D14, stride 0x114) for active hostile actors (id!=0, flags2&4, hp>0).
    uint32_t en = 0u;
    int32_t ehp = 0;
    for (uint32_t slot = 5u; slot < 48u; ++slot) {
        const uint32_t actor = 0x06088D14u + slot * 0x114u;
        const uint16_t actor_id = static_cast<uint16_t>(read_be16(actor));
        const uint16_t actor_f2 = static_cast<uint16_t>(read_be16(actor + 2u));
        const int16_t actor_hp = read_be16(actor + 0x72u);
        if (actor_id != 0u && (actor_f2 & 0x0004u) != 0u && actor_hp > 0) {
            ++en;
            ehp += static_cast<int32_t>(actor_hp >> 4);
        }
    }
    std::printf("PIPE_GAME f=%u mp=%d keys=%u spr=0x%02X inv=0x%08X flg=0x%08X en=%u ehp=%d\n",
                hw.vblank_out_fires, mp, keys, spr, fnv32(inv_buf, sizeof(inv_buf)), fnv32(flg_buf, sizeof(flg_buf)), en, ehp);
    std::fflush(stdout);
}

/// Return true when guest PR/SP match the first main-loop pipe root (prevents host C++ stack corruption on LOAD/LOAD_FILE).
inline bool is_at_pipe_root(const SH2Context& c, uint32_t& root_pr, uint32_t& root_sp) {
    if (root_pr == 0u) {
        root_pr = c.pr;
        root_sp = c.r[15];
    }
    return c.pr == root_pr && c.r[15] == root_sp;
}

/// @brief Handle interactive pipe commands (step/warp/save/load/audio) on each VBlank-out boundary.
inline void pipe_on_vblank_out(SH2Context& c, VerticalSliceHw& hw) {
    if (!hw.pipe_mode || hw.vblank_out_fires < hw.pipe_target_frame) return;
    static std::unordered_map<int, PipeSnapshot> snaps;
    static uint32_t root_pr = 0u, root_sp = 0u;
    static std::ofstream wav_out;
    static uint32_t wav_bytes = 0u;
    if (wav_out.is_open() && !hw.pcm_buf.empty()) {
        const uint32_t nbytes = static_cast<uint32_t>(hw.pcm_buf.size() * sizeof(int16_t));
        wav_out.write(reinterpret_cast<const char*>(hw.pcm_buf.data()), nbytes);
        wav_bytes += nbytes;
    }
    (void)is_at_pipe_root(c, root_pr, root_sp);
    emit_pipe_state(c, hw);
    std::string line;
    while (std::getline(std::cin, line)) {
        std::istringstream iss(line);
        std::string cmd;
        if (!(iss >> cmd)) continue;
        if (cmd == "STEP") {
            uint32_t n = 1;
            // STEP frames OREG2 [OREG3]. FF releases every button in that byte.
            std::string oreg2 = "FF", oreg3 = "FF";
            iss >> n >> oreg2 >> oreg3;
            hw.pipe_pad_oreg2 = static_cast<uint8_t>(std::stoul(oreg2, nullptr, 16));
            hw.pipe_pad_oreg3 = static_cast<uint8_t>(std::stoul(oreg3, nullptr, 16));
            hw.pipe_active_input = true;
            hw.pipe_target_frame = hw.vblank_out_fires + n;
            return;
        } else if (cmd == "WARP") {
            uint16_t st = 0, rm = 0;
            iss >> st >> rm;
            int spawn_x = -1, spawn_y = -1;
            if (iss >> spawn_x >> spawn_y) {
                const uint16_t be_x = static_cast<uint16_t>((uint16_t(spawn_x) >> 8) | (uint16_t(spawn_x) << 8));
                const uint16_t be_y = static_cast<uint16_t>((uint16_t(spawn_y) >> 8) | (uint16_t(spawn_y) << 8));
                sh2_mem_write(0x06096A4Eu, &be_x, 2);
                sh2_mem_write(0x06096A50u, &be_y, 2);
            }
            const uint16_t packed = static_cast<uint16_t>((st << 4) | (rm & 0xFu));
            const uint16_t be_p = static_cast<uint16_t>((packed >> 8) | (packed << 8));
            const uint16_t be_neg = 0xFFFFu; const uint8_t one = 1u;
            sh2_mem_write(0x06096A48u, &be_p, 2);
            sh2_mem_write(0x060886ECu, &be_neg, 2);
            sh2_mem_write(0x06088B0Du, &one, 1);
            std::printf("PIPE_OK WARP %u %u\n", st, rm);
            std::fflush(stdout);
        } else if (cmd == "SAVE") {
            int id = 0;
            iss >> id;
            if (!is_at_pipe_root(c, root_pr, root_sp)) {
                std::printf("PIPE_ERR NOT_ROOT %d cur=(0x%08X,0x%08X) root=(0x%08X,0x%08X)\n",
                            id, c.pr, c.r[15], root_pr, root_sp);
                std::fflush(stdout);
                continue;
            }
            PipeSnapshot s;
            s.ctx = c;
            s.hw = capture_hw(hw);
            s.hi_wram.resize(0x100000u);
            s.lo_wram.resize(0x100000u);
            sh2_mem_read(0x06000000u, s.hi_wram.data(), s.hi_wram.size());
            sh2_mem_read(0x00200000u, s.lo_wram.data(), s.lo_wram.size());
            s.sys = hw.native_sys;
            const int16_t cur_st = read_be16(0x06096A4Au);
            for (int i = 0; i < g_sh2_nmodules; ++i) {
                const SH2Module* m = g_sh2_modules[i];
                if (m && m->base == 0x060F8000u && m->name && m->name[0] == 'S' &&
                    m->name[3] == '0' && m->name[4] == ('0' + cur_st)) {
                    s.overlay = m;
                    break;
                }
            }
            snaps[id] = std::move(s);
            std::printf("PIPE_OK SAVE %d sp=0x%08X\n", id, c.r[15]);
            std::fflush(stdout);
        } else if (cmd == "LOAD") {
            int id = 0;
            iss >> id;
            auto it = snaps.find(id);
            if (it == snaps.end()) {
                std::printf("PIPE_ERR NO_SNAP %d\n", id);
            } else if (c.pr != it->second.ctx.pr || c.r[15] != it->second.ctx.r[15]) {
                std::printf("PIPE_ERR STACK_MISMATCH %d cur=(0x%08X,0x%08X) saved=(0x%08X,0x%08X)\n",
                            id, c.pr, c.r[15], it->second.ctx.pr, it->second.ctx.r[15]);
            } else {
                const auto& s = it->second;
                c = s.ctx;
                restore_hw(hw, s.hw);
                sh2_mem_write(0x06000000u, s.hi_wram.data(), s.hi_wram.size());
                sh2_mem_write(0x00200000u, s.lo_wram.data(), s.lo_wram.size());
                hw.native_sys = s.sys;
                if (s.overlay) sh2_activate(s.overlay);
                std::printf("PIPE_OK LOAD %d f=%u\n", id, hw.vblank_out_fires);
            }
            std::fflush(stdout);
        } else if (cmd == "SHOT") {
            std::string path;
            iss >> path;
            std::ofstream ppm(path, std::ios::binary);
            if (ppm) {
                const uint32_t sw = hw.native_sys.active_screen_width();
                const uint32_t sh = hw.native_sys.active_screen_height();
                ppm << "P6\n" << sw << " " << sh << "\n255\n";
                for (uint32_t px : hw.fb) {
                    const uint8_t rgb[3] = {uint8_t(px & 0xFFu), uint8_t((px >> 8) & 0xFFu), uint8_t((px >> 16) & 0xFFu)};
                    ppm.write(reinterpret_cast<const char*>(rgb), 3);
                }
            }
            std::printf("PIPE_OK SHOT %s\n", path.c_str());
            std::fflush(stdout);
        } else if (cmd == "SAVE_FILE") {
            std::string path;
            iss >> path;
            std::ofstream out(path, std::ios::binary);
            if (!out) {
                std::printf("PIPE_ERR OPEN %s\n", path.c_str());
            } else {
                const uint32_t magic = 0x54483243u; // "TH2C"
                out.write(reinterpret_cast<const char*>(&magic), 4);
                out.write(reinterpret_cast<const char*>(&c), sizeof(c));
                const auto hs = capture_hw(hw);
                out.write(reinterpret_cast<const char*>(&hs.cd_hirq), offsetof(PipeHwSnapshot, cd_buf) - offsetof(PipeHwSnapshot, cd_hirq));
                out.write(reinterpret_cast<const char*>(&hs.dtr_byte_off), sizeof(PipeHwSnapshot) - offsetof(PipeHwSnapshot, dtr_byte_off));
                const uint32_t cbn = static_cast<uint32_t>(hs.cd_buf.size());
                out.write(reinterpret_cast<const char*>(&cbn), 4);
                for (const auto& b : hs.cd_buf) {
                    const uint32_t sz = static_cast<uint32_t>(b.size());
                    out.write(reinterpret_cast<const char*>(&sz), 4);
                    if (sz) out.write(reinterpret_cast<const char*>(b.data()), sz);
                }
                const uint32_t dsz = static_cast<uint32_t>(hs.dtr_bytes.size());
                out.write(reinterpret_cast<const char*>(&dsz), 4);
                if (dsz) out.write(reinterpret_cast<const char*>(hs.dtr_bytes.data()), dsz);
                std::vector<uint8_t> hi(0x100000u), lo(0x100000u);
                sh2_mem_read(0x06000000u, hi.data(), hi.size());
                sh2_mem_read(0x00200000u, lo.data(), lo.size());
                out.write(reinterpret_cast<const char*>(hi.data()), hi.size());
                out.write(reinterpret_cast<const char*>(lo.data()), lo.size());
                const int16_t cur_st = read_be16(0x06096A4Au);
                out.write(reinterpret_cast<const char*>(&cur_st), 2);
                if (!hw.native_sys.save_state(out)) std::printf("PIPE_ERR WRITE %s\n", path.c_str());
                else std::printf("PIPE_OK SAVE_FILE %s\n", path.c_str());
            }
            std::fflush(stdout);
        } else if (cmd == "LOAD_FILE") {
            std::string path;
            iss >> path;
            std::ifstream in(path, std::ios::binary);
            uint32_t magic = 0u;
            if (!in || !in.read(reinterpret_cast<char*>(&magic), 4) || magic != 0x54483243u) {
                std::printf("PIPE_ERR BAD_CKPT %s\n", path.c_str());
            } else {
                SH2Context nc{};
                PipeHwSnapshot hs{};
                in.read(reinterpret_cast<char*>(&nc), sizeof(nc));
                in.read(reinterpret_cast<char*>(&hs.cd_hirq), offsetof(PipeHwSnapshot, cd_buf) - offsetof(PipeHwSnapshot, cd_hirq));
                in.read(reinterpret_cast<char*>(&hs.dtr_byte_off), sizeof(PipeHwSnapshot) - offsetof(PipeHwSnapshot, dtr_byte_off));
                uint32_t cbn = 0u, dsz = 0u;
                in.read(reinterpret_cast<char*>(&cbn), 4);
                for (uint32_t i = 0; i < cbn && in; ++i) {
                    uint32_t sz = 0u;
                    in.read(reinterpret_cast<char*>(&sz), 4);
                    std::vector<uint8_t> b(sz);
                    if (sz) in.read(reinterpret_cast<char*>(b.data()), sz);
                    hs.cd_buf.push_back(std::move(b));
                }
                in.read(reinterpret_cast<char*>(&dsz), 4);
                hs.dtr_bytes.resize(dsz);
                if (dsz) in.read(reinterpret_cast<char*>(hs.dtr_bytes.data()), dsz);
                std::vector<uint8_t> hi(0x100000u), lo(0x100000u);
                in.read(reinterpret_cast<char*>(hi.data()), hi.size());
                in.read(reinterpret_cast<char*>(lo.data()), lo.size());
                int16_t cur_st = 0;
                in.read(reinterpret_cast<char*>(&cur_st), 2);
                if (!in || nc.pr != c.pr || nc.r[15] != c.r[15]) {
                    std::printf("PIPE_ERR STACK_MISMATCH %s cur=(0x%08X,0x%08X) ckpt=(0x%08X,0x%08X)\n",
                                path.c_str(), c.pr, c.r[15], nc.pr, nc.r[15]);
                } else if (!hw.native_sys.load_state(in)) {
                    std::printf("PIPE_ERR CORRUPT_CKPT %s\n", path.c_str());
                } else {
                    c = nc;
                    restore_hw(hw, hs);
                    sh2_mem_write(0x06000000u, hi.data(), hi.size());
                    sh2_mem_write(0x00200000u, lo.data(), lo.size());
                    for (int i = 0; i < g_sh2_nmodules; ++i) {
                        const SH2Module* m = g_sh2_modules[i];
                        if (m && m->base == 0x060F8000u && m->name && m->name[0] == 'S' &&
                            m->name[3] == '0' && m->name[4] == ('0' + cur_st)) {
                            sh2_activate(m);
                            break;
                        }
                    }
                    std::printf("PIPE_OK LOAD_FILE %s f=%u\n", path.c_str(), hw.vblank_out_fires);
                }
            }
            std::fflush(stdout);
        } else if (cmd == "WAV_OPEN") {
            std::string path;
            iss >> path;
            if (wav_out.is_open()) wav_out.close();
            wav_out.open(path, std::ios::binary);
            wav_bytes = 0u;
            if (wav_out) {
                const uint8_t hdr[44] = {'R','I','F','F', 0,0,0,0, 'W','A','V','E', 'f','m','t',' ',
                    16,0,0,0, 1,0, 2,0, 0x44,0xAC,0,0, 0x10,0xB1,2,0, 4,0, 16,0, 'd','a','t','a', 0,0,0,0};
                wav_out.write(reinterpret_cast<const char*>(hdr), 44);
                std::printf("PIPE_OK WAV_OPEN %s\n", path.c_str());
            } else {
                std::printf("PIPE_ERR WAV_OPEN %s\n", path.c_str());
            }
            std::fflush(stdout);
        } else if (cmd == "WAV_CLOSE") {
            if (wav_out.is_open()) {
                const uint32_t riff_sz = 36u + wav_bytes;
                wav_out.seekp(4); wav_out.write(reinterpret_cast<const char*>(&riff_sz), 4);
                wav_out.seekp(40); wav_out.write(reinterpret_cast<const char*>(&wav_bytes), 4);
                wav_out.close();
            }
            std::printf("PIPE_OK WAV_CLOSE bytes=%u\n", wav_bytes);
            std::fflush(stdout);
        } else if (cmd == "QUIT") {
            throw std::runtime_error("pipe_quit");
        }
    }
    throw std::runtime_error("pipe_quit");
}

} // namespace thor::probe
