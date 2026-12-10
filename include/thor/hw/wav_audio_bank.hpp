#pragma once

/// @file wav_audio_bank.hpp
/// @brief Portable C++20 hybrid audio bank: streaming Ogg Vorbis BGM + PCM16 SFX mixer.

#include "thor/hw/ogg_stream.hpp"

#include <array>
#include <cstdint>
#include <span>
#include <string>
#include <unordered_map>
#include <vector>

namespace thor::hw {

/// Hybrid Ogg Vorbis streaming music & PCM16 SFX bank with multi-voice 44.1 kHz stereo mixing.
/// BGM tracks prefer `.ogg` and stream incrementally via `OggStream` with zero full-track RAM buffering;
/// short sound effects load as compact PCM16 buffers (or optional `.ogg` streams).
class WavAudioBank {
public:
    static constexpr size_t kMaxVoices = 16u;
    static constexpr size_t kMaxPlayers = 8u;

    WavAudioBank() = default;
    ~WavAudioBank() = default;
    WavAudioBank(const WavAudioBank& other);
    WavAudioBank& operator=(const WavAudioBank& other);
    WavAudioBank(WavAudioBank&&) noexcept = default;
    WavAudioBank& operator=(WavAudioBank&&) noexcept = default;

    /// Scan `root_dir` for `bgm/bgm_XX.ogg` (fallback `.wav`), `sfx/sfx_b{1,2}_XX.ogg` (fallback `.wav`),
    /// and `bgm_hashes.txt`. Returns true if at least one playable audio track was registered.
    bool load_directory(const std::string& root_dir);

    /// Release all loaded tracks, close open Ogg streams, and reset mixer state.
    void clear() noexcept;

    /// Return true when audio bank assets are loaded and playback is enabled.
    [[nodiscard]] bool enabled() const noexcept { return enabled_; }
    /// Enable or disable audio bank mixing.
    void set_enabled(bool e) noexcept { enabled_ = e; }
    /// Return number of registered tracks (both streamed `.ogg` and buffered `.wav`).
    [[nodiscard]] size_t loaded_count() const noexcept { return tracks_.size(); }
    /// Return number of registered tracks backed by streaming `.ogg` files.
    [[nodiscard]] size_t streamed_count() const noexcept;

    /// Play BGM track `bgm_id` (0..14) on player 0 (looping by default).
    void play_bgm(uint32_t bgm_id, bool loop = true) noexcept;
    /// Play bank/song `(bank, song)` on virtual `player` (0..7).
    void play_song(uint8_t player, uint8_t bank, uint8_t song) noexcept;
    /// Stop all voices belonging to `player` (0..7) and close their Ogg streams.
    void stop_player(uint8_t player) noexcept;
    /// Set linear gain (0..127) for `player` (0..7).
    void set_player_volume(uint8_t player, uint8_t vol) noexcept;
    /// Set master volume (0..15, SCSP MVOL 3 dB/step scale).
    void set_master_volume(uint8_t mvol_0_15) noexcept;
    /// Set host user BGM volume percentage (0..100).
    void set_bgm_volume_pct(uint8_t pct) noexcept { bgm_vol_pct_ = (pct > 100u) ? 100u : pct; }
    /// Return current host user BGM volume percentage (0..100).
    [[nodiscard]] uint8_t bgm_volume_pct() const noexcept { return bgm_vol_pct_; }
    /// Set host user SFX volume percentage (0..100).
    void set_sfx_volume_pct(uint8_t pct) noexcept { sfx_vol_pct_ = (pct > 100u) ? 100u : pct; }
    /// Return current host user SFX volume percentage (0..100).
    [[nodiscard]] uint8_t sfx_volume_pct() const noexcept { return sfx_vol_pct_; }

    /// Inspect SDDRV 16-byte command slots (`sound_ram[0x700..0x77F]`) and dispatch BGM/SFX playback.
    void on_sddrv_command(std::span<const uint8_t> sound_ram) noexcept;

    /// Mix `sample_frames` stereo PCM16 frames @ 44.1 kHz into `pcm_out` (saturating int16).
    void mix_audio(std::span<int16_t> pcm_out, size_t sample_frames) noexcept;

    /// Return count of currently active playback voices.
    [[nodiscard]] uint32_t active_voices() const noexcept;

private:
    struct TrackData {
        std::vector<int16_t> pcm;     ///< Cached interleaved stereo PCM16 for short WAV SFX (empty for OGG streams).
        std::string stream_path;      ///< Filesystem path for `.ogg` incremental streaming tracks.
        size_t loop_start_frames = 0; ///< First audible frame to skip leading silence on loop.
        bool loop_default = false;    ///< True for music/long ambience tracks.
        bool is_stream = false;       ///< True when backed by `stream_path` (`OggStream`) instead of `pcm`.
    };
    struct Voice {
        const TrackData* track = nullptr;
        size_t pos_frames = 0;
        uint8_t player = 0;
        bool loop = false;
        bool active = false;
    };

    static uint32_t make_key(uint8_t kind, uint8_t bank, uint8_t song) noexcept {
        return (uint32_t(kind) << 16) | (uint32_t(bank) << 8) | song;
    }

    void start_voice(size_t slot_idx, const TrackData& track, uint8_t player, bool loop) noexcept;
    void stop_voice(size_t slot_idx) noexcept;

    std::unordered_map<uint32_t, TrackData> tracks_;
    std::unordered_map<uint64_t, uint8_t> bgm_hashes_;
    std::array<Voice, kMaxVoices> voices_{};
    std::array<OggStream, kMaxVoices> voice_streams_{};
    std::array<uint8_t, kMaxPlayers> player_vol_{127, 127, 127, 127, 127, 127, 127, 127};
    uint8_t master_vol_ = 15u;
    uint8_t bgm_vol_pct_ = 100u;
    uint8_t sfx_vol_pct_ = 100u;
    bool enabled_ = false;
};

} // namespace thor::hw
