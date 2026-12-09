#include "thor/hw/native_system.hpp"
#include <algorithm>
#include <cmath>
#include <cstdio>

namespace thor::hw {

#if THOR_ENABLE_SATURN_AUDIO
uint8_t NativeSaturnSystem::m68k_bus_read8(uint32_t addr) noexcept {
    if (addr < sound_ram_.size()) return sound_ram_[addr];
    if (addr >= 0x100000u && addr < 0x101000u) {
        const uint16_t w = m68k_bus_read16(addr & ~1u);
        return ((addr & 1u) == 0u) ? static_cast<uint8_t>(w >> 8) : static_cast<uint8_t>(w & 0xFFu);
    }
    return 0u;
}

uint16_t NativeSaturnSystem::m68k_bus_read16(uint32_t addr) noexcept {
    if (addr + 1u < sound_ram_.size()) {
        return static_cast<uint16_t>((uint16_t(sound_ram_[addr]) << 8) | sound_ram_[addr + 1u]);
    }
    if (addr >= 0x100000u && addr < 0x101000u) {
        return scsp_regs_[(addr & 0xFFEu) >> 1];
    }
    return 0u;
}

void NativeSaturnSystem::m68k_bus_write8(uint32_t addr, uint8_t val) noexcept {
    if (addr < sound_ram_.size()) {
        sound_ram_[addr] = val;
        return;
    }
    if (addr >= 0x100000u && addr < 0x101000u) {
        const uint32_t idx = (addr & 0xFFEu) >> 1;
        uint16_t w = scsp_regs_[idx];
        w = ((addr & 1u) == 0u) ? static_cast<uint16_t>((w & 0x00FFu) | (uint16_t(val) << 8))
                                 : static_cast<uint16_t>((w & 0xFF00u) | val);
        m68k_bus_write16(addr & ~1u, w);
    }
}

void NativeSaturnSystem::m68k_bus_write16(uint32_t addr, uint16_t val) noexcept {
    if (addr + 1u < sound_ram_.size()) {
        sound_ram_[addr] = static_cast<uint8_t>(val >> 8);
        sound_ram_[addr + 1u] = static_cast<uint8_t>(val & 0xFFu);
        return;
    }
    if (addr >= 0x100000u && addr < 0x101000u) {
        const uint32_t off = addr & 0xFFEu;
        scsp_regs_[off >> 1] = val;
        if (off == 0x400u) {
            scsp_mvol_raw_ = static_cast<uint8_t>(val & 0x0Fu);
            const uint8_t mvol = (scsp_mvol_raw_ == 0u) ? 0u : 127u;
            (void)scsp_.enqueue_command({0u, ScspCommandType::MASTER_VOLUME, 0u, mvol, 0, 0u, 0u});
            scsp_.process_next_command();
        } else if (off == 0x422u) {
            scsp_regs_[0x420u >> 1] &= static_cast<uint16_t>(~val); // SCIRE clears SCIPD
        } else if (off < 0x400u) {
            const size_t s = off >> 5;
            const uint32_t reg = off & 0x1Eu;
            if (reg == 0u && (val & 0x1000u) != 0u) {
                apply_scsp_key_on_off();
            } else if (reg == 0x0Cu) {
                ScspSlotConfig cfg = scsp_.slot(s);
                if (cfg.enabled) {
                    cfg.volume = static_cast<uint8_t>(std::max<int>(0, 127 - (static_cast<int>(val & 0xFFu) >> 1)));
                    scsp_.configure_slot(s, cfg);
                }
            } else if (reg == 0x10u) {
                ScspSlotConfig cfg = scsp_.slot(s);
                if (cfg.enabled) {
                    const uint8_t oct_raw = static_cast<uint8_t>((val >> 11) & 0xFu);
                    const int8_t oct = static_cast<int8_t>((oct_raw & 0x8u) ? (oct_raw | 0xF0u) : oct_raw);
                    const uint16_t fns = static_cast<uint16_t>(val & 0x3FFu);
                    const double sr = std::clamp(44100.0 * std::ldexp(1.0 + static_cast<double>(fns) / 1024.0, oct), 100.0, 192000.0);
                    cfg.sample_rate = static_cast<uint32_t>(sr);
                    scsp_.configure_slot(s, cfg);
                }
            } else if (reg == 0x16u) {
                ScspSlotConfig cfg = scsp_.slot(s);
                if (cfg.enabled) {
                    const int8_t p = static_cast<int8_t>(((val >> 8) & 0xFu) * 4u);
                    cfg.pan = ((val & 0x1000u) != 0u) ? static_cast<int8_t>(-p) : p;
                    scsp_.configure_slot(s, cfg);
                }
            }
        }
    }
}

void NativeSaturnSystem::apply_scsp_key_on_off() noexcept {
    for (size_t s = 0; s < SCSP_NUM_SLOTS; ++s) {
        const size_t base = (s * 0x20u) >> 1;
        const uint16_t r0 = scsp_regs_[base + 0u];
        const bool key_on = (r0 & 0x0800u) != 0u;
        const bool prev_key_on = slot_key_on_[s];
        slot_key_on_[s] = key_on;
        scsp_regs_[base + 0u] &= static_cast<uint16_t>(~0x1000u);
        ScspSlotConfig cfg = scsp_.slot(s);
        if (key_on && !prev_key_on) {
            const uint32_t sa = ((uint32_t(r0 & 0x0Fu)) << 16) | scsp_regs_[base + 1u];
            const uint16_t lsa = scsp_regs_[base + 2u];
            const uint16_t lea = scsp_regs_[base + 3u];
            const uint16_t r08 = scsp_regs_[base + 4u];
            const uint16_t r0c = scsp_regs_[base + 6u];
            const uint16_t r10 = scsp_regs_[base + 8u];
            const uint16_t r16 = scsp_regs_[base + 11u];
            const uint8_t tl = static_cast<uint8_t>(r0c & 0xFFu);
            const uint8_t oct_raw = static_cast<uint8_t>((r10 >> 11) & 0xFu);
            const int8_t oct = static_cast<int8_t>((oct_raw & 0x8u) ? (oct_raw | 0xF0u) : oct_raw);
            const uint16_t fns = static_cast<uint16_t>(r10 & 0x3FFu);
            const double sr = std::clamp(44100.0 * std::ldexp(1.0 + static_cast<double>(fns) / 1024.0, oct), 100.0, 192000.0);
            const int8_t p = static_cast<int8_t>(((r16 >> 8) & 0xFu) * 4u);
            const uint8_t lpctl = static_cast<uint8_t>((r0 >> 5) & 0x3u);
            cfg.enabled = (sa < sound_ram_.size());
            cfg.start_address = sa;
            cfg.loop_start = lsa;
            cfg.loop_end = (lea > 0u) ? lea : 0xFFFFu;
            cfg.loop_enabled = (lpctl != 0u);
            cfg.is_pcm16 = (r0 & 0x0010u) == 0u;
            cfg.volume = static_cast<uint8_t>(std::max<int>(0, 127 - (tl >> 1)));
            cfg.sample_rate = static_cast<uint32_t>(sr);
            cfg.pan = ((r16 & 0x1000u) != 0u) ? static_cast<int8_t>(-p) : p;
            slot_phase_[s] = (lpctl == 2u) ? static_cast<double>(cfg.loop_end > 0u ? cfg.loop_end - 1u : 0u) : 0.0;
            slot_loop_dir_rev_[s] = (lpctl == 2u);
            const uint8_t ar = static_cast<uint8_t>(r08 & 0x1Fu);
            const bool eghold = (r08 & 0x0020u) != 0u;
            slot_eg_phase_[s] = cfg.enabled ? ScspEgPhase::ATTACK : ScspEgPhase::OFF;
            slot_eg_level_[s] = (eghold || ar >= 30u) ? 0u : 0x3FFu;
            slot_eg_cnt_[s] = 0u;
            scsp_.configure_slot(s, cfg);
        } else if (!key_on && prev_key_on && cfg.enabled && slot_eg_phase_[s] != ScspEgPhase::RELEASE && slot_eg_phase_[s] != ScspEgPhase::OFF) {
            slot_eg_phase_[s] = ScspEgPhase::RELEASE;
            slot_eg_cnt_[s] = 0u;
        }
    }
    if (scsp_.driver_status() != ScspDriverStatus::PLAYING) {
        (void)scsp_.enqueue_command({0u, ScspCommandType::BGM_PLAY, 1u, 127u, 0, 0u, 0u});
        scsp_.process_next_command();
    }
}

M68kBus NativeSaturnSystem::make_m68k_bus() noexcept {
    M68kBus bus{};
    bus.user = this;
    bus.read8 = [](void* u, uint32_t a) noexcept { return static_cast<NativeSaturnSystem*>(u)->m68k_bus_read8(a); };
    bus.read16 = [](void* u, uint32_t a) noexcept { return static_cast<NativeSaturnSystem*>(u)->m68k_bus_read16(a); };
    bus.write8 = [](void* u, uint32_t a, uint8_t v) noexcept { static_cast<NativeSaturnSystem*>(u)->m68k_bus_write8(a, v); };
    bus.write16 = [](void* u, uint32_t a, uint16_t v) noexcept { static_cast<NativeSaturnSystem*>(u)->m68k_bus_write16(a, v); };
    return bus;
}

void NativeSaturnSystem::start_m68k() noexcept {
    auto be32 = [&](uint32_t a) {
        return (uint32_t(sound_ram_[a]) << 24) | (uint32_t(sound_ram_[a + 1]) << 16) |
               (uint32_t(sound_ram_[a + 2]) << 8) | uint32_t(sound_ram_[a + 3]);
    };
    if (sound_ram_.size() < 0x1000u || be32(0) == 0u || be32(4) == 0u) return;
    m68k_.reset(make_m68k_bus());
    m68k_started_ = true;
    m68k_.step_cycles(600000u);
}

void NativeSaturnSystem::stop_m68k() noexcept {
    m68k_started_ = false;
}

void NativeSaturnSystem::step_sound_frame() noexcept {
    if (!m68k_started_) {
        auto be32 = [&](uint32_t a) {
            return (uint32_t(sound_ram_[a]) << 24) | (uint32_t(sound_ram_[a + 1]) << 16) |
                   (uint32_t(sound_ram_[a + 2]) << 8) | uint32_t(sound_ram_[a + 3]);
        };
        if (sound_ram_.size() < 0x7000u || be32(0) == 0u || be32(4) == 0u || be32(0x63D0u) != 0x53454741u) {
            return;
        }
        start_m68k();
    }
    auto scsp_irq_level = [&](uint8_t bit) -> uint8_t {
        const uint8_t b = (bit > 7u) ? 7u : bit;
        const uint16_t l0 = (scsp_regs_[0x424u >> 1] >> b) & 1u;
        const uint16_t l1 = (scsp_regs_[0x426u >> 1] >> b) & 1u;
        const uint16_t l2 = (scsp_regs_[0x428u >> 1] >> b) & 1u;
        return static_cast<uint8_t>((l2 << 2) | (l1 << 1) | l0);
    };
    // Advance M68K across 9 uniform sub-slices per 60 Hz frame (~188,154 cycles total = 11.29 MHz / 60 Hz)
    // and fire SCSP timers at sample-accurate intervals (44100 Hz / 60 Hz = 735 samples/frame).
    const uint16_t ta_reg = scsp_regs_[0x418u >> 1];
    const uint16_t tb_reg = scsp_regs_[0x41Au >> 1];
    const uint32_t ta_period = std::max<uint32_t>(1u, (256u - (ta_reg & 0xFFu)) << ((ta_reg >> 8) & 7u));
    const uint32_t tb_period = std::max<uint32_t>(1u, (256u - (tb_reg & 0xFFu)) << ((tb_reg >> 8) & 7u));
    constexpr uint32_t kSubSlices = 9u;
    for (uint32_t t = 0; t < kSubSlices; ++t) {
        const uint32_t slice_samples = (t < 6u) ? 82u : 81u; // 6*82 + 3*81 = 735 samples/frame
        scsp_ta_acc_ += slice_samples;
        scsp_tb_acc_ += slice_samples;
        scsp_t2ms_acc_ += slice_samples;
        uint16_t irq_bits = 0u;
        if (scsp_ta_acc_ >= ta_period) { scsp_ta_acc_ -= ta_period; irq_bits |= 0x0040u; }
        if (scsp_tb_acc_ >= tb_period) { scsp_tb_acc_ -= tb_period; irq_bits |= 0x0080u; }
        if (scsp_t2ms_acc_ >= 88u) { scsp_t2ms_acc_ -= 88u; irq_bits |= 0x0400u; }
        if (irq_bits != 0u) {
            scsp_regs_[0x420u >> 1] |= irq_bits;
            const uint16_t ieb = scsp_regs_[0x41Eu >> 1];
            if ((irq_bits & 0x0080u) != 0u && (ieb & 0x0080u) != 0u) {
                const uint8_t lvl = scsp_irq_level(7u);
                if (lvl > 0u) m68k_.raise_interrupt(lvl);
            }
            if ((irq_bits & 0x0040u) != 0u && (ieb & 0x0040u) != 0u) {
                const uint8_t lvl = scsp_irq_level(6u);
                if (lvl > 0u) m68k_.raise_interrupt(lvl);
            }
            if ((irq_bits & 0x0400u) != 0u && (ieb & 0x0400u) != 0u) {
                const uint8_t lvl = scsp_irq_level(10u);
                if (lvl > 0u) m68k_.raise_interrupt(lvl);
            }
        }
        m68k_.step_cycles(20906u);
    }
}

uint32_t NativeSaturnSystem::active_scsp_slots() const noexcept {
    uint32_t cnt = 0;
    for (size_t s = 0; s < SCSP_NUM_SLOTS; ++s) {
        if (scsp_.slot(s).enabled) ++cnt;
    }
    return cnt;
}

void NativeSaturnSystem::step_slot_eg(size_t s, uint32_t pos, uint32_t loop_start) noexcept {
    const ScspEgPhase ph = slot_eg_phase_[s];
    if (ph == ScspEgPhase::OFF) return;

    const size_t base = (s * 0x20u) >> 1;
    const uint16_t r08 = scsp_regs_[base + 4u];
    const uint16_t r0a = scsp_regs_[base + 5u];
    const uint16_t r10 = scsp_regs_[base + 8u];
    const uint8_t ar = static_cast<uint8_t>(r08 & 0x1Fu);
    const bool eghold = (r08 & 0x0020u) != 0u;
    const uint8_t d1r = static_cast<uint8_t>((r08 >> 6) & 0x1Fu);
    const uint8_t d2r = static_cast<uint8_t>((r08 >> 11) & 0x1Fu);
    const uint8_t rr = static_cast<uint8_t>(r0a & 0x1Fu);
    const uint16_t dl = static_cast<uint16_t>(((r0a >> 5) & 0x1Fu) << 5);
    const uint8_t krs = static_cast<uint8_t>((r0a >> 10) & 0xFu);
    const bool lpslnk = (r0a & 0x4000u) != 0u;

    uint8_t rate = 0;
    if (ph == ScspEgPhase::ATTACK) rate = ar;
    else if (ph == ScspEgPhase::DECAY1) rate = d1r;
    else if (ph == ScspEgPhase::DECAY2) rate = d2r;
    else rate = rr;
    if (ph == ScspEgPhase::ATTACK && eghold) {
        slot_eg_level_[s] = 0u;
        if (!lpslnk || pos >= loop_start) slot_eg_phase_[s] = (dl == 0u) ? ScspEgPhase::DECAY2 : ScspEgPhase::DECAY1;
        return;
    }
    if (ph == ScspEgPhase::DECAY1 && slot_eg_level_[s] >= dl) { slot_eg_phase_[s] = ScspEgPhase::DECAY2; rate = d2r; }
    if (rate == 0u) return;

    int32_t eff = static_cast<int32_t>(rate) * 2;
    if (krs != 0xFu) {
        const uint8_t oct_raw = static_cast<uint8_t>((r10 >> 11) & 0xFu);
        const int8_t oct = static_cast<int8_t>((oct_raw & 0x8u) ? (oct_raw | 0xF0u) : oct_raw);
        eff += (oct + static_cast<int32_t>(krs) - 8) >> 1;
    }
    eff = std::clamp(eff, 0, 63);
    const uint32_t shift = static_cast<uint32_t>(std::max<int32_t>(0, 11 - (eff >> 2)));
    const uint32_t inc = (eff >= 48) ? (1u << ((eff - 48) >> 2)) : 1u;
    if ((++slot_eg_cnt_[s] & ((1u << shift) - 1u)) != 0u) return;

    uint16_t lvl = slot_eg_level_[s];
    if (ph == ScspEgPhase::ATTACK) {
        const uint16_t step = static_cast<uint16_t>(std::max<uint32_t>(1u, ((~lvl & 0x3FFu) >> 4) + inc));
        lvl = (lvl > step) ? static_cast<uint16_t>(lvl - step) : 0u;
        slot_eg_level_[s] = lvl;
        if (lvl == 0u && (!lpslnk || pos >= loop_start)) slot_eg_phase_[s] = (dl == 0u) ? ScspEgPhase::DECAY2 : ScspEgPhase::DECAY1;
    } else {
        lvl = static_cast<uint16_t>(std::min<uint32_t>(0x3FFu, lvl + inc));
        slot_eg_level_[s] = lvl;
        if (ph == ScspEgPhase::DECAY1 && lvl >= dl) {
            slot_eg_phase_[s] = ScspEgPhase::DECAY2;
        } else if (ph == ScspEgPhase::RELEASE && lvl >= 0x3BFu) {
            slot_eg_phase_[s] = ScspEgPhase::OFF;
        }
    }
}
#else
void NativeSaturnSystem::start_m68k() noexcept {}
void NativeSaturnSystem::stop_m68k() noexcept {}
void NativeSaturnSystem::step_sound_frame() noexcept {}
uint32_t NativeSaturnSystem::active_scsp_slots() const noexcept { return 0u; }
#endif

void NativeSaturnSystem::render_audio(std::span<int16_t> pcm_out, size_t sample_frames) noexcept {
    if (pcm_out.size() < sample_frames * 2u) return;
    std::fill(pcm_out.begin(), pcm_out.begin() + (sample_frames * 2u), static_cast<int16_t>(0));
    const bool wav_active = wav_bank_.enabled();
    if (wav_active) wav_bank_.mix_audio(pcm_out, sample_frames);
    const bool cdda_active = (cdda_playing_ && !cdda_paused_ && !cdda_backing_.empty());
#if THOR_ENABLE_SATURN_AUDIO
    const bool scsp_playing = (!wav_active || wav_bank_.active_voices() == 0u) && (scsp_.driver_status() == ScspDriverStatus::PLAYING);
    if (!scsp_playing && !cdda_active) return;

    const double mvol_raw_gain = (scsp_mvol_raw_ == 0u) ? 0.0 : std::exp2(-0.5 * static_cast<double>(15u - scsp_mvol_raw_));
    const double mvol_gain = mvol_raw_gain * (static_cast<double>(scsp_.master_volume()) / 127.0);
    const bool dsp_active = scsp_playing && dsp_.has_active_program(scsp_regs_);

    for (size_t f = 0; f < sample_frames; ++f) {
        int32_t dry_l = pcm_out[f * 2 + 0];
        int32_t dry_r = pcm_out[f * 2 + 1];
        std::array<int32_t, 16> mixs{};

        if (scsp_playing) for (size_t s = 0; s < SCSP_NUM_SLOTS; ++s) {
            ScspSlotConfig slot = scsp_.slot(s);
            if (!slot.enabled) {
                slot_fm_ring_[(fm_write_pos_ + s) & 63u] = 0;
                continue;
            }

            const size_t base = (s * 0x20u) >> 1;
            const uint16_t r0e = scsp_regs_[base + 7u];
            const uint16_t r12 = scsp_regs_[base + 9u];
            const uint16_t r14 = scsp_regs_[base + 10u];
            const uint16_t r16 = scsp_regs_[base + 11u];

            // LFO update (when LFORE == 0)
            double pitch_mod = 1.0;
            double amp_mod_db = 0.0;
            if ((r12 & 0x8000u) == 0u) {
                const uint8_t lfof = static_cast<uint8_t>((r12 >> 10) & 0x1Fu);
                slot_lfo_phase_[s] += (1u << std::min<uint32_t>(10u, lfof >> 2)) + 1u;
                const uint8_t ph = static_cast<uint8_t>((slot_lfo_phase_[s] >> 12) & 0xFFu);
                auto lfo_wave = [&](uint8_t ws) -> int32_t {
                    if (ws == 0u) return static_cast<int32_t>(ph) - 128; // saw
                    if (ws == 1u) return (ph < 128u) ? 127 : -128;       // square
                    if (ws == 2u) return (ph < 128u) ? (ph * 2 - 128) : (383 - ph * 2); // tri
                    return static_cast<int32_t>((ph * 73u ^ slot_lfo_phase_[s]) & 0xFFu) - 128; // noise
                };
                const uint8_t plfos = static_cast<uint8_t>((r12 >> 5) & 0x7u);
                const uint8_t alfos = static_cast<uint8_t>(r12 & 0x7u);
                if (plfos > 0u) {
                    const int32_t pw = lfo_wave(static_cast<uint8_t>((r12 >> 8) & 0x3u));
                    pitch_mod = std::exp2(static_cast<double>(pw * plfos) / (128.0 * 12.0 * 4.0));
                }
                if (alfos > 0u) {
                    const int32_t aw = lfo_wave(static_cast<uint8_t>((r12 >> 3) & 0x3u)) + 128;
                    amp_mod_db = static_cast<double>(aw * alfos) / 64.0;
                }
            }

            // FM phase modulation from slot ring buffer (MDL / MDXSL / MDYSL)
            double fm_offset = 0.0;
            const uint8_t mdl = static_cast<uint8_t>((r0e >> 12) & 0xFu);
            if (mdl > 0u) {
                const uint32_t x_idx = (fm_write_pos_ + ((r0e >> 6) & 0x3Fu)) & 63u;
                const uint32_t y_idx = (fm_write_pos_ + (r0e & 0x3Fu)) & 63u;
                const int32_t fm_sum = (slot_fm_ring_[x_idx] + slot_fm_ring_[y_idx]) >> 1;
                fm_offset = static_cast<double>(fm_sum) / static_cast<double>(1u << (15u - std::min<uint8_t>(14u, mdl)));
            }

            const double eff_phase = std::max(0.0, slot_phase_[s] + fm_offset);
            uint32_t pos = static_cast<uint32_t>(eff_phase);
            if (pos >= slot.loop_end) {
                if (!slot.loop_enabled) {
                    slot.enabled = false;
                    slot_eg_phase_[s] = ScspEgPhase::OFF;
                    scsp_.configure_slot(s, slot);
                    slot_fm_ring_[(fm_write_pos_ + s) & 63u] = 0;
                    continue;
                }
                const uint32_t len = (slot.loop_end > slot.loop_start) ? (slot.loop_end - slot.loop_start) : 1u;
                pos = slot.loop_start + ((pos - slot.loop_start) % len);
                if (fm_offset == 0.0) {
                    slot_phase_[s] = static_cast<double>(pos) + (slot_phase_[s] - std::floor(slot_phase_[s]));
                }
            }

            step_slot_eg(s, pos, slot.loop_start);
            if (slot_eg_phase_[s] == ScspEgPhase::OFF) {
                slot.enabled = false;
                scsp_.configure_slot(s, slot);
                slot_fm_ring_[(fm_write_pos_ + s) & 63u] = 0;
                continue;
            }

            const uint8_t sbctl = static_cast<uint8_t>((scsp_regs_[base + 0u] >> 9) & 0x3u);
            auto read_pcm = [&](uint32_t idx) -> double {
                uint16_t raw = 0u;
                if (!slot.is_pcm16) {
                    const uint32_t addr = slot.start_address + idx;
                    if (addr >= sound_ram_.size()) return 0.0;
                    raw = static_cast<uint16_t>(sound_ram_[addr]) << 8;
                } else {
                    const uint32_t addr = slot.start_address + idx * 2u;
                    if (addr + 1u >= sound_ram_.size()) return 0.0;
                    raw = static_cast<uint16_t>((uint16_t(sound_ram_[addr]) << 8) | sound_ram_[addr + 1u]);
                }
                if (sbctl == 1u) raw ^= 0x8000u;
                else if (sbctl == 2u) raw ^= 0x7FFFu;
                else if (sbctl == 3u) raw ^= 0xFFFFu;
                return static_cast<double>(static_cast<int16_t>(raw));
            };

            uint32_t pos2 = pos + 1u;
            if (pos2 >= slot.loop_end) pos2 = slot.loop_enabled ? slot.loop_start : pos;
            const double frac = eff_phase - std::floor(eff_phase);
            const double s0 = read_pcm(pos);
            const double s1 = read_pcm(pos2);
            const double sample = s0 + (s1 - s0) * frac;

            const uint32_t tl = scsp_regs_[base + 6u] & 0xFFu;
            const uint32_t eg = slot_eg_level_[s] >> 2;
            const double att_db = static_cast<double>(std::min<uint32_t>(510u, tl + eg)) * 0.375 + amp_mod_db;
            const double env_gain = std::exp2(-att_db / 6.0);
            const double voice_out = sample * env_gain;
            slot_fm_ring_[(fm_write_pos_ + s) & 63u] = static_cast<int32_t>(voice_out);

            const uint8_t imxl = static_cast<uint8_t>(r14 & 0x7u);
            if (dsp_active && imxl > 0u) {
                const uint8_t isel = static_cast<uint8_t>((r14 >> 3) & 0xFu);
                const double send_gain = std::ldexp(1.0, -static_cast<int>(7u - imxl));
                mixs[isel] += static_cast<int32_t>(voice_out * send_gain) << 8;
            }

            const uint8_t disdl = static_cast<uint8_t>((r16 >> 13) & 0x7u);
            if (disdl > 0u) {
                const double disdl_gain = std::ldexp(1.0, -static_cast<int>(7u - disdl));
                const uint8_t dipan = static_cast<uint8_t>((r16 >> 8) & 0x1Fu);
                const uint8_t pan_att = dipan & 0x0Fu;
                const double opp_gain = (pan_att == 0x0Fu) ? 0.0 : std::exp2(-0.5 * static_cast<double>(pan_att));
                const bool pan_left = (dipan & 0x10u) != 0u;
                const double left_gain = pan_left ? 1.0 : opp_gain;
                const double right_gain = pan_left ? opp_gain : 1.0;
                const double dry = voice_out * disdl_gain * mvol_gain;
                dry_l += static_cast<int32_t>(dry * left_gain);
                dry_r += static_cast<int32_t>(dry * right_gain);
            }

            slot_phase_[s] += (static_cast<double>(slot.sample_rate) / 44100.0) * pitch_mod;
        }

        if (dsp_active) {
            int32_t wet_l = 0;
            int32_t wet_r = 0;
            dsp_.step_sample(sound_ram_, scsp_regs_, mixs, wet_l, wet_r);
            dry_l += static_cast<int32_t>(wet_l * mvol_gain);
            dry_r += static_cast<int32_t>(wet_r * mvol_gain);
        }
#else
    if (!cdda_active) return;
    for (size_t f = 0; f < sample_frames; ++f) {
        int32_t dry_l = pcm_out[f * 2 + 0];
        int32_t dry_r = pcm_out[f * 2 + 1];
#endif

        if (cdda_playing_ && !cdda_paused_ && !cdda_backing_.empty()) {
            if (cdda_cur_sample_ >= cdda_end_sample_) {
                if (cdda_loop_) cdda_cur_sample_ = cdda_start_sample_;
                else cdda_playing_ = false;
            }
            if (cdda_playing_) {
                const size_t off = static_cast<size_t>(cdda_cur_sample_) * 4u;
                if (off + 3u < cdda_backing_.size()) {
                    const int16_t cl = static_cast<int16_t>(uint16_t(cdda_backing_[off]) | (uint16_t(cdda_backing_[off + 1u]) << 8));
                    const int16_t cr = static_cast<int16_t>(uint16_t(cdda_backing_[off + 2u]) | (uint16_t(cdda_backing_[off + 3u]) << 8));
                    dry_l += (static_cast<int32_t>(cl) * static_cast<int32_t>(cdda_vol_l_)) / 255;
                    dry_r += (static_cast<int32_t>(cr) * static_cast<int32_t>(cdda_vol_r_)) / 255;
                }
                ++cdda_cur_sample_;
            }
        }

        pcm_out[f * 2 + 0] = static_cast<int16_t>(std::clamp(dry_l, -32768, 32767));
        pcm_out[f * 2 + 1] = static_cast<int16_t>(std::clamp(dry_r, -32768, 32767));
#if THOR_ENABLE_SATURN_AUDIO
        fm_write_pos_ = (fm_write_pos_ + 32u) & 63u;
#endif
    }
}

} // namespace thor::hw
