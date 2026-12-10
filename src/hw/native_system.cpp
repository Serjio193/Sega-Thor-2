#include "thor/hw/native_system.hpp"
#include <algorithm>
#include <cstring>
#include <istream>
#include <ostream>

namespace thor::hw {

NativeSaturnSystem::NativeSaturnSystem() {
    vdp1_vram_.resize(VDP1_VRAM_SIZE, 0);
    vdp2_vram_.resize(VDP2_VRAM_SIZE, 0);
    vdp2_cram_.resize(VDP2_CRAM_SIZE, 0);
    sound_ram_.resize(SOUND_RAM_SIZE, 0);
    reset();
}

void NativeSaturnSystem::reset() noexcept {
    vdp1_.reset();
    vdp2_.reset();
    vdp2_regs_.fill(0);
    vdp1_front_plane_.clear();
    vdp1_front_prio_.clear();
    vdp1_front_w_ = 0u;
    vdp1_front_h_ = 0u;
    prev_nbg_scroll_.fill({0, 0});
    has_prev_nbg_scroll_ = false;
    vdp2_tvmd_ = 0;
#if THOR_ENABLE_SATURN_AUDIO
    scsp_.reset();
    scsp_regs_.fill(0);
    slot_phase_.fill(0.0);
    slot_eg_phase_.fill(ScspEgPhase::OFF);
    slot_eg_level_.fill(0x3FFu);
    slot_eg_cnt_.fill(0);
    slot_lfo_phase_.fill(0);
    slot_key_on_.fill(false);
    slot_loop_dir_rev_.fill(false);
    slot_fm_ring_.fill(0);
    fm_write_pos_ = 0;
    dsp_.reset();
    m68k_started_ = false;
    scsp_ta_acc_ = 0;
    scsp_tb_acc_ = 0;
    scsp_t2ms_acc_ = 0;
    scsp_mvol_raw_ = 15u;
#endif
}

bool NativeSaturnSystem::write_mmio_u16(uint32_t address, uint16_t value) noexcept {
    const uint32_t masked = address & 0x1FFFFFFFu;

    // VDP1 Registers
    if (masked >= 0x05D00000u && masked <= 0x05D0001Eu) {
        switch (masked) {
        case 0x05D00000u: vdp1_.set_tvmr(value); return true;
        case 0x05D00002u: vdp1_.set_fbcr(value); return true;
        case 0x05D00004u: vdp1_.set_ptmr(value); return true;
        case 0x05D00010u: vdp1_.set_edsr(value); return true;
        default: return true;
        }
    }

    // VDP2 Registers (0x25F80000..0x25F801FE)
    if (masked >= 0x05F80000u && masked <= 0x05F801FEu) {
        vdp2_regs_[(masked & 0x1FFu) >> 1] = value;
        auto update_plane = [&](Vdp2PlaneType plane, auto&& fn) {
            Vdp2PlaneConfig cfg = vdp2_.plane_config(plane);
            fn(cfg);
            vdp2_.set_plane_config(plane, cfg);
        };
        switch (masked) {
        case 0x05F80000u: vdp2_tvmd_ = value; break;
        case 0x05F8000Eu: {
            const uint16_t mode = (value >> 12) & 0x3u;
            vdp2_.set_cram_mode(mode == 1u ? Vdp2CramMode::MODE_1_2048_15B
                              : mode == 2u ? Vdp2CramMode::MODE_2_1024_24B
                                           : Vdp2CramMode::MODE_0_1024_15B);
            break;
        }
        case 0x05F80020u:
            update_plane(Vdp2PlaneType::NBG0, [&](Vdp2PlaneConfig& c) { c.enabled = (value & 0x0001u) != 0u; });
            update_plane(Vdp2PlaneType::NBG1, [&](Vdp2PlaneConfig& c) { c.enabled = (value & 0x0002u) != 0u; });
            update_plane(Vdp2PlaneType::NBG2, [&](Vdp2PlaneConfig& c) { c.enabled = (value & 0x0004u) != 0u; });
            update_plane(Vdp2PlaneType::NBG3, [&](Vdp2PlaneConfig& c) { c.enabled = (value & 0x0008u) != 0u; });
            update_plane(Vdp2PlaneType::RBG0, [&](Vdp2PlaneConfig& c) { c.enabled = (value & 0x0010u) != 0u; });
            break;
        case 0x05F80070u:
            update_plane(Vdp2PlaneType::NBG0, [&](Vdp2PlaneConfig& c) { c.scroll_x = static_cast<int16_t>(value); });
            break;
        case 0x05F80074u:
            update_plane(Vdp2PlaneType::NBG0, [&](Vdp2PlaneConfig& c) { c.scroll_y = static_cast<int16_t>(value); });
            break;
        case 0x05F80080u:
            update_plane(Vdp2PlaneType::NBG1, [&](Vdp2PlaneConfig& c) { c.scroll_x = static_cast<int16_t>(value); });
            break;
        case 0x05F80084u:
            update_plane(Vdp2PlaneType::NBG1, [&](Vdp2PlaneConfig& c) { c.scroll_y = static_cast<int16_t>(value); });
            break;
        case 0x05F80090u:
            update_plane(Vdp2PlaneType::NBG2, [&](Vdp2PlaneConfig& c) { c.scroll_x = static_cast<int16_t>(value); });
            break;
        case 0x05F80092u:
            update_plane(Vdp2PlaneType::NBG2, [&](Vdp2PlaneConfig& c) { c.scroll_y = static_cast<int16_t>(value); });
            break;
        case 0x05F800F0u:
        case 0x05F800F2u:
        case 0x05F800F4u:
        case 0x05F800F6u: {
            uint8_t best = 0u;
            for (uint32_t r = 0xF0u; r <= 0xF6u; r += 2u) {
                const uint16_t pv = vdp2_regs_[r >> 1];
                best = std::max<uint8_t>(best, static_cast<uint8_t>(pv & 0x7u));
                best = std::max<uint8_t>(best, static_cast<uint8_t>((pv >> 8) & 0x7u));
            }
            update_plane(Vdp2PlaneType::SPRITE_PLANE, [&](Vdp2PlaneConfig& c) {
                c.priority = best;
                c.enabled = best != 0u;
            });
            break;
        }
        case 0x05F800F8u:
            update_plane(Vdp2PlaneType::NBG0, [&](Vdp2PlaneConfig& c) { c.priority = static_cast<uint8_t>(value & 0x7u); });
            update_plane(Vdp2PlaneType::NBG1, [&](Vdp2PlaneConfig& c) { c.priority = static_cast<uint8_t>((value >> 8) & 0x7u); });
            break;
        case 0x05F800FAu:
            update_plane(Vdp2PlaneType::NBG2, [&](Vdp2PlaneConfig& c) { c.priority = static_cast<uint8_t>(value & 0x7u); });
            update_plane(Vdp2PlaneType::NBG3, [&](Vdp2PlaneConfig& c) { c.priority = static_cast<uint8_t>((value >> 8) & 0x7u); });
            break;
        case 0x05F800FCu:
            update_plane(Vdp2PlaneType::RBG0, [&](Vdp2PlaneConfig& c) { c.priority = static_cast<uint8_t>(value & 0x7u); });
            break;
        default: break;
        }
        return true;
    }

    // Legacy VDP2 TVMD alias
    if (masked >= 0x05E00000u && masked <= 0x05E00100u) {
        if (masked == 0x05E00000u) {
            vdp2_tvmd_ = value;
        }
        return true;
    }

    // VDP1 VRAM write (0x25C00000..0x25C7FFFE)
    if (masked >= 0x05C00000u && masked < 0x05C80000u) {
        const uint32_t off = (masked - 0x05C00000u) & ~1u;
        if (off + 2u <= vdp1_vram_.size()) {
            vdp1_vram_[off + 0] = static_cast<uint8_t>((value >> 8) & 0xFFu);
            vdp1_vram_[off + 1] = static_cast<uint8_t>(value & 0xFFu);
            return true;
        }
    }

    // VDP2 VRAM write (above legacy TVMD alias in 0x25E00102..0x25E7FFFE)
    if (masked > 0x05E00100u && masked < 0x05E80000u) {
        const uint32_t off = (masked - 0x05E00000u) & ~1u;
        if (off + 2u <= vdp2_vram_.size()) {
            vdp2_vram_[off + 0] = static_cast<uint8_t>((value >> 8) & 0xFFu);
            vdp2_vram_[off + 1] = static_cast<uint8_t>(value & 0xFFu);
            return true;
        }
    }

    // VDP2 CRAM write
    if (masked >= 0x05F00000u && masked <= 0x05F00FFFu) {
        const uint32_t off = masked - 0x05F00000u;
        if (off + 2 <= vdp2_cram_.size()) {
            vdp2_cram_[off + 0] = static_cast<uint8_t>((value >> 8) & 0xFFu);
            vdp2_cram_[off + 1] = static_cast<uint8_t>(value & 0xFFu);
            return true;
        }
    }

    // Sound RAM / SCSP Mailbox write
    if (masked >= 0x05A00000u && masked <= 0x05A7FFFFu) {
        const uint32_t off = masked - 0x05A00000u;
        if (off + 2 <= sound_ram_.size()) {
            sound_ram_[off + 0] = static_cast<uint8_t>((value >> 8) & 0xFFu);
            sound_ram_[off + 1] = static_cast<uint8_t>(value & 0xFFu);
            if ((off == 0x4E0u || off + 1u == 0x4E1u) &&
                ((sound_ram_[0x4E0u] | sound_ram_[0x4E1u]) & 0x80u) != 0u) {
                if (wav_bank_.enabled()) {
                    wav_bank_.on_sddrv_command(sound_ram_);
                }
                if (!m68k_started()) {
                    process_sddrv_mailbox_hle();
                }
            }
            return true;
        }
    }

    // SCSP Registers write (0x25B00000..0x25B00FFE -> M68K 0x100000..0x100FFE)
    if (masked >= 0x05B00000u && masked <= 0x05B00FFEu) {
#if THOR_ENABLE_SATURN_AUDIO
        m68k_bus_write16(0x100000u + (masked - 0x05B00000u), value);
#else
        if (masked == 0x05B00400u) wav_bank_.set_master_volume(static_cast<uint8_t>(value & 0x0Fu));
#endif
        return true;
    }

    return false;
}

bool NativeSaturnSystem::write_mmio_u32(uint32_t address, uint32_t value) noexcept {
    bool ok1 = write_mmio_u16(address, static_cast<uint16_t>((value >> 16) & 0xFFFFu));
    bool ok2 = write_mmio_u16(address + 2, static_cast<uint16_t>(value & 0xFFFFu));
    return ok1 && ok2;
}

uint16_t NativeSaturnSystem::read_mmio_u16(uint32_t address) const noexcept {
    const uint32_t masked = address & 0x1FFFFFFFu;
    if (masked >= 0x05D00000u && masked <= 0x05D0001Eu) {
        switch (masked) {
        case 0x05D00000u: return vdp1_.tvmr();
        case 0x05D00002u: return vdp1_.fbcr();
        case 0x05D00004u: return vdp1_.ptmr();
        case 0x05D00010u: return vdp1_.edsr();
        default: return 0;
        }
    }

    // VDP2 Registers (0x25F80000..0x25F801FE)
    if (masked >= 0x05F80000u && masked <= 0x05F801FEu) {
        return vdp2_regs_[(masked & 0x1FFu) >> 1];
    }

    // Legacy VDP2 TVMD alias & SCSP Registers read
    if (masked >= 0x05E00000u && masked <= 0x05E00100u) {
        if (masked == 0x05E00000u) return vdp2_tvmd_;
        return 0;
    }

    // VDP1 VRAM read (0x25C00000..0x25C7FFFE)
    if (masked >= 0x05C00000u && masked < 0x05C80000u) {
        const uint32_t off = (masked - 0x05C00000u) & ~1u;
        if (off + 2u <= vdp1_vram_.size()) {
            return static_cast<uint16_t>((static_cast<uint16_t>(vdp1_vram_[off]) << 8) | vdp1_vram_[off + 1]);
        }
    }

    // VDP2 VRAM read (above legacy TVMD alias in 0x25E00102..0x25E7FFFE)
    if (masked > 0x05E00100u && masked < 0x05E80000u) {
        const uint32_t off = (masked - 0x05E00000u) & ~1u;
        if (off + 2u <= vdp2_vram_.size()) {
            return static_cast<uint16_t>((static_cast<uint16_t>(vdp2_vram_[off]) << 8) | vdp2_vram_[off + 1]);
        }
    }

    // VDP2 CRAM read
    if (masked >= 0x05F00000u && masked <= 0x05F00FFFu) {
        const uint32_t off = masked - 0x05F00000u;
        if (off + 2 <= vdp2_cram_.size()) {
            return static_cast<uint16_t>((static_cast<uint16_t>(vdp2_cram_[off]) << 8) | vdp2_cram_[off + 1]);
        }
    }

    // Sound RAM read
    if (masked >= 0x05A00000u && masked <= 0x05A7FFFFu) {
        const uint32_t off = masked - 0x05A00000u;
        if (off + 2 <= sound_ram_.size()) {
            return static_cast<uint16_t>((static_cast<uint16_t>(sound_ram_[off]) << 8) | sound_ram_[off + 1]);
        }
    }

    // SCSP Registers read (0x25B00000..0x25B00FFE)
    if (masked >= 0x05B00000u && masked <= 0x05B00FFEu) {
#if THOR_ENABLE_SATURN_AUDIO
        return scsp_regs_[(masked - 0x05B00000u) >> 1];
#else
        return 0;
#endif
    }

    return 0;
}

uint32_t NativeSaturnSystem::read_mmio_u32(uint32_t address) const noexcept {
    const uint32_t high = read_mmio_u16(address);
    const uint32_t low = read_mmio_u16(address + 2);
    return (high << 16) | low;
}

bool NativeSaturnSystem::save_state(std::ostream& out) const {
    auto wr = [&](const auto& v) { out.write(reinterpret_cast<const char*>(&v), sizeof(v)); };
    auto wr_vec = [&](const std::vector<uint8_t>& v) {
        const uint32_t sz = static_cast<uint32_t>(v.size());
        wr(sz);
        if (sz > 0u) out.write(reinterpret_cast<const char*>(v.data()), sz);
    };
    wr(vdp1_); wr(vdp2_);
#if THOR_ENABLE_SATURN_AUDIO
    wr(scsp_); wr(m68k_); wr(m68k_started_);
#endif
    wr_vec(vdp1_vram_); wr_vec(vdp2_vram_); wr_vec(vdp2_cram_); wr_vec(sound_ram_);
    wr(vdp2_regs_);
#if THOR_ENABLE_SATURN_AUDIO
    wr(scsp_regs_);
    wr(slot_phase_); wr(slot_eg_phase_); wr(slot_eg_level_); wr(slot_eg_cnt_); wr(slot_lfo_phase_);
    wr(slot_fm_ring_); wr(fm_write_pos_); wr(dsp_);
#endif
    wr(cdda_base_fad_); wr(cdda_cur_sample_); wr(cdda_start_sample_); wr(cdda_end_sample_);
    wr(cdda_playing_); wr(cdda_paused_); wr(cdda_loop_); wr(cdda_vol_l_); wr(cdda_vol_r_); wr(vdp2_tvmd_);
    return static_cast<bool>(out);
}

bool NativeSaturnSystem::load_state(std::istream& in) {
    auto rd = [&](auto& v) { in.read(reinterpret_cast<char*>(&v), sizeof(v)); };
    auto rd_vec = [&](std::vector<uint8_t>& v) {
        uint32_t sz = 0u;
        rd(sz);
        if (!in || sz > 0x200000u) return false;
        v.resize(sz);
        if (sz > 0u) in.read(reinterpret_cast<char*>(v.data()), sz);
        return static_cast<bool>(in);
    };
    rd(vdp1_); rd(vdp2_);
#if THOR_ENABLE_SATURN_AUDIO
    rd(scsp_); rd(m68k_); rd(m68k_started_);
#endif
    if (!rd_vec(vdp1_vram_) || !rd_vec(vdp2_vram_) || !rd_vec(vdp2_cram_) || !rd_vec(sound_ram_)) return false;
    rd(vdp2_regs_);
#if THOR_ENABLE_SATURN_AUDIO
    rd(scsp_regs_);
    rd(slot_phase_); rd(slot_eg_phase_); rd(slot_eg_level_); rd(slot_eg_cnt_); rd(slot_lfo_phase_);
    rd(slot_fm_ring_); rd(fm_write_pos_); rd(dsp_);
#endif
    rd(cdda_base_fad_); rd(cdda_cur_sample_); rd(cdda_start_sample_); rd(cdda_end_sample_);
    rd(cdda_playing_); rd(cdda_paused_); rd(cdda_loop_); rd(cdda_vol_l_); rd(cdda_vol_r_); rd(vdp2_tvmd_);
#if THOR_ENABLE_SATURN_AUDIO
    // Rebind M68K host bus to `this` so deserialized M68kBus::user and callbacks never dangle across instances/ASLR.
    if (in) {
        m68k_.set_bus(make_m68k_bus());
        scsp_ta_acc_ = 0;
        scsp_tb_acc_ = 0;
        scsp_t2ms_acc_ = 0;
        for (size_t s = 0; s < SCSP_NUM_SLOTS; ++s) {
            slot_key_on_[s] = (scsp_regs_[(s * 0x20u) >> 1] & 0x0800u) != 0u;
            slot_loop_dir_rev_[s] = false;
        }
        scsp_mvol_raw_ = static_cast<uint8_t>(scsp_regs_[0x400u >> 1] & 0x0Fu);
    }
#endif
    return static_cast<bool>(in);
}

void NativeSaturnSystem::set_cdda_backing(std::span<const uint8_t> raw_audio_bytes, uint32_t base_fad) noexcept {
    cdda_backing_ = raw_audio_bytes;
    cdda_base_fad_ = base_fad;
    cdda_stop();
}

void NativeSaturnSystem::cdda_play(uint32_t start_fad, uint32_t end_fad, bool loop) noexcept {
    if (cdda_backing_.empty() || start_fad < cdda_base_fad_) {
        cdda_playing_ = false;
        return;
    }
    const uint64_t total_samples = cdda_backing_.size() / 4u;
    const uint64_t start_s = static_cast<uint64_t>(start_fad - cdda_base_fad_) * 588u;
    const uint64_t end_s = (end_fad > start_fad)
        ? std::min<uint64_t>(total_samples, static_cast<uint64_t>(end_fad - cdda_base_fad_) * 588u)
        : total_samples;
    if (start_s >= total_samples || end_s <= start_s) {
        cdda_playing_ = false;
        return;
    }
    cdda_start_sample_ = start_s;
    cdda_cur_sample_ = start_s;
    cdda_end_sample_ = end_s;
    cdda_loop_ = loop;
    cdda_paused_ = false;
    cdda_playing_ = true;
}

void NativeSaturnSystem::cdda_pause(bool paused) noexcept { cdda_paused_ = paused; }
void NativeSaturnSystem::cdda_stop() noexcept { cdda_playing_ = false; cdda_paused_ = false; cdda_cur_sample_ = 0; }
void NativeSaturnSystem::cdda_set_volume(uint8_t left, uint8_t right) noexcept { cdda_vol_l_ = left; cdda_vol_r_ = right; }

void NativeSaturnSystem::process_sddrv_mailbox_hle() noexcept {
    if (sound_ram_.size() < 0x800u) return;
    auto sbe32 = [&](uint32_t a) noexcept -> uint32_t {
        a &= 0x7FFFFu;
        return (static_cast<uint32_t>(sound_ram_[a]) << 24) |
               (static_cast<uint32_t>(sound_ram_[(a + 1u) & 0x7FFFFu]) << 16) |
               (static_cast<uint32_t>(sound_ram_[(a + 2u) & 0x7FFFFu]) << 8) |
               static_cast<uint32_t>(sound_ram_[(a + 3u) & 0x7FFFFu]);
    };
    if (sound_ram_[0x700u] == 0x08u) {
        const uint32_t hdr = sbe32(0x400u);
        uint32_t src = sbe32(hdr + 8u);
        uint32_t dst = sbe32(0x408u);
        for (uint8_t m = 0u; m < sound_ram_[0x702u]; ++m) {
            while ((sbe32(src) & 0x80000000u) == 0u && src + 8u < SOUND_RAM_SIZE) {
                src += 8u;
            }
            src += 4u;
        }
        while (dst + 8u < SOUND_RAM_SIZE && src + 4u <= SOUND_RAM_SIZE) {
            const uint32_t w = sbe32(src);
            const uint32_t n = ((w & 0x80000000u) != 0u) ? 4u : 8u;
            for (uint32_t i = 0u; i < n; ++i) {
                sound_ram_[dst + i] = sound_ram_[src + i];
            }
            src += n;
            dst += n;
            if ((w & 0x80000000u) != 0u) break;
        }
    }
    // Clear consumed SDDRV mailbox command bytes (matching M68K sddrv ack) so old SFX slots never re-trigger.
    for (size_t off = 0x700u; off <= 0x770u; off += 0x10u) {
        sound_ram_[off] = 0x00u;
    }
    sound_ram_[0x4E0u] &= 0x7Fu;
    sound_ram_[0x4E1u] &= 0x7Fu;
}

} // namespace thor::hw
