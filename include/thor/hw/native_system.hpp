#pragma once

#include <array>
#include <cstdint>
#include <iosfwd>
#include <vector>
#include <span>
#include "thor/hw/vdp1.hpp"
#include "thor/hw/vdp2.hpp"
#ifndef THOR_ENABLE_SATURN_AUDIO
#define THOR_ENABLE_SATURN_AUDIO 1
#endif
#if THOR_ENABLE_SATURN_AUDIO
#include "thor/hw/scsp.hpp"
#include "thor/hw/scsp_dsp.hpp"
#include "thor/hw/m68k.hpp"
#endif
#include "thor/hw/wav_audio_bank.hpp"
#include "thor/hw/gfs_host_fs.hpp"
#include "thor/hw/bup_host_storage.hpp"
#include "thor/hw/native_input.hpp"

namespace thor::hw {

inline constexpr uint32_t DEFAULT_SCREEN_WIDTH = 320;
inline constexpr uint32_t DEFAULT_SCREEN_HEIGHT = 224;
inline constexpr uint32_t SOUND_RAM_SIZE = 0x80000u;

/// Complete Native Saturn Hardware Bridge.
/// Bridges host SH-2 execution to native VDP1, VDP2, and SCSP subsystems.
class NativeSaturnSystem {
public:
    NativeSaturnSystem();

    void reset() noexcept;

    // Subsystem accessors
    [[nodiscard]] Vdp1Engine& vdp1() noexcept { return vdp1_; }
    [[nodiscard]] const Vdp1Engine& vdp1() const noexcept { return vdp1_; }

    [[nodiscard]] Vdp2Engine& vdp2() noexcept { return vdp2_; }
    [[nodiscard]] const Vdp2Engine& vdp2() const noexcept { return vdp2_; }

#if THOR_ENABLE_SATURN_AUDIO
    [[nodiscard]] ScspEngine& scsp() noexcept { return scsp_; }
    [[nodiscard]] const ScspEngine& scsp() const noexcept { return scsp_; }
#endif

    // Memory accessors
    [[nodiscard]] std::span<uint8_t> vdp1_vram() noexcept { return vdp1_vram_; }
    [[nodiscard]] std::span<const uint8_t> vdp1_vram() const noexcept { return vdp1_vram_; }

    [[nodiscard]] std::span<uint8_t> vdp2_vram() noexcept { return vdp2_vram_; }
    [[nodiscard]] std::span<const uint8_t> vdp2_vram() const noexcept { return vdp2_vram_; }

    [[nodiscard]] std::span<uint8_t> vdp2_cram() noexcept { return vdp2_cram_; }
    [[nodiscard]] std::span<const uint8_t> vdp2_cram() const noexcept { return vdp2_cram_; }

    [[nodiscard]] std::span<uint8_t> sound_ram() noexcept { return sound_ram_; }
    [[nodiscard]] std::span<const uint8_t> sound_ram() const noexcept { return sound_ram_; }

    // MMIO Read / Write dispatch (SH-2 to Saturn B-Bus / Peripherals)
    [[nodiscard]] bool write_mmio_u16(uint32_t address, uint16_t value) noexcept;
    [[nodiscard]] bool write_mmio_u32(uint32_t address, uint32_t value) noexcept;
    [[nodiscard]] uint16_t read_mmio_u16(uint32_t address) const noexcept;
    [[nodiscard]] uint32_t read_mmio_u32(uint32_t address) const noexcept;

    /// Active horizontal resolution decoded from VDP2 TVMD HRESO bits (320 or 352; 640/704 for hires).
    [[nodiscard]] uint32_t active_screen_width() const noexcept {
        const uint16_t hreso = vdp2_tvmd_ & 0x0007u;
        if (hreso == 1u || hreso == 5u) return 352u;
        if (hreso == 2u || hreso == 6u) return 640u;
        if (hreso == 3u || hreso == 7u) return 704u;
        return DEFAULT_SCREEN_WIDTH;
    }

    /// Active vertical resolution decoded from VDP2 TVMD VRESO bits (224, 240, or 256).
    [[nodiscard]] uint32_t active_screen_height() const noexcept {
        const uint16_t vreso = (vdp2_tvmd_ >> 4) & 0x0003u;
        if (vreso == 1u) return 240u;
        if (vreso == 2u) return 256u;
        return DEFAULT_SCREEN_HEIGHT;
    }

    // Unified Native Frame Presentation
    // Renders VDP1 sprites, composites VDP2 planes, and produces a 320x224 RGBA8888 frame.
    void render_frame(
        std::span<uint32_t> framebuffer_out,
        uint32_t width = DEFAULT_SCREEN_WIDTH,
        uint32_t height = DEFAULT_SCREEN_HEIGHT) noexcept;

    // Native Audio Synthesis
    // Resets/starts or halts the M68K sound driver (via SMPC SNDON / SNDOFF).
    void start_m68k() noexcept;
    void stop_m68k() noexcept;

    // Steps M68K sound driver (if loaded) for one 60Hz frame.
    void step_sound_frame() noexcept;

    // Renders PCM16 stereo interleaved samples (L, R, L, R...) from active SCSP slots + CDDA.
    void render_audio(
        std::span<int16_t> pcm_out,
        size_t sample_frames) noexcept;

    // Portable CD-DA (2352-byte/sector 44.1kHz stereo PCM) backing & transport control.
    void set_cdda_backing(std::span<const uint8_t> raw_audio_bytes, uint32_t base_fad) noexcept;
    void cdda_play(uint32_t start_fad, uint32_t end_fad, bool loop = false) noexcept;
    void cdda_pause(bool paused) noexcept;
    void cdda_stop() noexcept;
    void cdda_set_volume(uint8_t left, uint8_t right) noexcept;

#if THOR_ENABLE_SATURN_AUDIO
    [[nodiscard]] const M68kCpu& m68k() const noexcept { return m68k_; }
    [[nodiscard]] bool m68k_started() const noexcept { return m68k_started_; }
#else
    [[nodiscard]] bool m68k_started() const noexcept { return false; }
#endif
    [[nodiscard]] uint32_t active_scsp_slots() const noexcept;
    [[nodiscard]] WavAudioBank& wav_bank() noexcept { return wav_bank_; }
    [[nodiscard]] const WavAudioBank& wav_bank() const noexcept { return wav_bank_; }
    bool enable_wav_audio(const std::string& dir) { return wav_bank_.load_directory(dir); }

    /// Host-backed Sega GFS directory reader (decouples from CD-Block / ISO images).
    [[nodiscard]] GfsHostFs& gfs() noexcept { return gfs_; }
    [[nodiscard]] const GfsHostFs& gfs() const noexcept { return gfs_; }

    /// Host-backed Sega Backup RAM storage (`.bup` save persistence on disk).
    [[nodiscard]] BupHostStorage& bup() noexcept { return bup_; }
    [[nodiscard]] const BupHostStorage& bup() const noexcept { return bup_; }

    /// Portable host controller/keyboard pad state adapter.
    [[nodiscard]] NativeInputState& input() noexcept { return input_; }
    [[nodiscard]] const NativeInputState& input() const noexcept { return input_; }
    /// Set VDP1/VDP2 frame pipeline sync mode: 0=Direct, 1=VDP1 1-frame double-buffer (Saturn HW default), 2=VDP2 1-frame scroll latch.
    void set_vdp_sync_mode(uint8_t mode) noexcept { vdp_sync_mode_ = mode % 3u; }
    [[nodiscard]] uint8_t vdp_sync_mode() const noexcept { return vdp_sync_mode_; }

    /// Serialize VDP1/VDP2/SCSP/M68K state and VRAM/CRAM/SoundRAM to a binary stream.
    [[nodiscard]] bool save_state(std::ostream& out) const;
    /// Restore VDP1/VDP2/SCSP/M68K state and VRAM/CRAM/SoundRAM from a binary stream.
    [[nodiscard]] bool load_state(std::istream& in);

private:
    /// Acknowledge Sega `sddrv` SCSP mailbox commands when M68K is inactive (e.g. `CHG_MAP` `0x08`).
    void process_sddrv_mailbox_hle() noexcept;
#if THOR_ENABLE_SATURN_AUDIO
    M68kBus make_m68k_bus() noexcept;
    uint8_t m68k_bus_read8(uint32_t addr) noexcept;
    uint16_t m68k_bus_read16(uint32_t addr) noexcept;
    void m68k_bus_write8(uint32_t addr, uint8_t val) noexcept;
    void m68k_bus_write16(uint32_t addr, uint16_t val) noexcept;
    void apply_scsp_key_on_off() noexcept;
    void step_slot_eg(size_t s, uint32_t pos, uint32_t loop_start) noexcept;

    enum class ScspEgPhase : uint8_t { OFF = 0, ATTACK, DECAY1, DECAY2, RELEASE };
#endif

    Vdp1Engine vdp1_{};
    Vdp2Engine vdp2_{};
#if THOR_ENABLE_SATURN_AUDIO
    ScspEngine scsp_{};
    M68kCpu m68k_{};
    bool m68k_started_ = false;
#endif

    std::vector<uint8_t> vdp1_vram_{};
    std::vector<uint8_t> vdp2_vram_{};
    std::vector<uint8_t> vdp2_cram_{};
    std::vector<uint8_t> sound_ram_{};
    std::array<uint16_t, 0x100> vdp2_regs_{};
    std::vector<Vdp2Rgba> vdp1_front_plane_{};
    std::vector<uint8_t> vdp1_front_prio_{};
    uint32_t vdp1_front_w_ = 0u;
    uint32_t vdp1_front_h_ = 0u;
    std::array<std::pair<int32_t, int32_t>, 3> prev_nbg_scroll_{};
    bool has_prev_nbg_scroll_ = false;
    uint8_t vdp_sync_mode_ = 1u;
#if THOR_ENABLE_SATURN_AUDIO
    std::array<uint16_t, 0x800> scsp_regs_{};
    std::array<double, SCSP_NUM_SLOTS> slot_phase_{};
    std::array<ScspEgPhase, SCSP_NUM_SLOTS> slot_eg_phase_{};
    std::array<uint16_t, SCSP_NUM_SLOTS> slot_eg_level_{};
    std::array<uint32_t, SCSP_NUM_SLOTS> slot_eg_cnt_{};
    std::array<uint32_t, SCSP_NUM_SLOTS> slot_lfo_phase_{};
    std::array<bool, SCSP_NUM_SLOTS> slot_key_on_{};
    std::array<bool, SCSP_NUM_SLOTS> slot_loop_dir_rev_{};
    std::array<int32_t, 64> slot_fm_ring_{};
    uint32_t fm_write_pos_ = 0;
    ScspDsp dsp_{};
#endif
    std::span<const uint8_t> cdda_backing_{};
    uint32_t cdda_base_fad_ = 0;
    uint64_t cdda_cur_sample_ = 0;
    uint64_t cdda_start_sample_ = 0;
    uint64_t cdda_end_sample_ = 0;
    bool cdda_playing_ = false;
    bool cdda_paused_ = false;
    bool cdda_loop_ = false;
    uint8_t cdda_vol_l_ = 255;
    uint8_t cdda_vol_r_ = 255;
    uint16_t vdp2_tvmd_ = 0;
#if THOR_ENABLE_SATURN_AUDIO
    // Sample-accurate SCSP timer phase accumulators (44100 Hz sample units).
    uint32_t scsp_ta_acc_ = 0;
    uint32_t scsp_tb_acc_ = 0;
    uint32_t scsp_t2ms_acc_ = 0;
    uint8_t scsp_mvol_raw_ = 15u;
#endif
    WavAudioBank wav_bank_{};
    GfsHostFs gfs_{};
    BupHostStorage bup_{};
    NativeInputState input_{};
};

} // namespace thor::hw
