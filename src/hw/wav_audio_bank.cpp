/// @file wav_audio_bank.cpp
/// @brief Hybrid Ogg Vorbis streaming BGM & PCM16 SFX audio bank implementation.

#include "thor/hw/wav_audio_bank.hpp"

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>

namespace fs = std::filesystem;

namespace thor::hw {

namespace {

bool load_pcm16_wav(const fs::path& p, std::vector<int16_t>& out) {
    std::ifstream in(p, std::ios::binary);
    if (!in) return false;
    std::vector<uint8_t> raw((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
    if (raw.size() < 44u || std::memcmp(raw.data(), "RIFF", 4) != 0 || std::memcmp(raw.data() + 8, "WAVE", 4) != 0) {
        return false;
    }
    size_t off = 12u;
    while (off + 8u <= raw.size()) {
        const uint32_t csz = uint32_t(raw[off + 4]) | (uint32_t(raw[off + 5]) << 8) |
                             (uint32_t(raw[off + 6]) << 16) | (uint32_t(raw[off + 7]) << 24);
        if (std::memcmp(raw.data() + off, "data", 4) == 0 && off + 8u + csz <= raw.size()) {
            const size_t n = csz / sizeof(int16_t);
            out.resize(n);
            std::memcpy(out.data(), raw.data() + off + 8u, n * sizeof(int16_t));
            return !out.empty();
        }
        off += 8u + csz + (csz & 1u);
    }
    return false;
}

/// Inspect Ogg Vorbis stream header & leading samples (in a small stack buffer, no heap PCM kept).
bool probe_ogg_track(const fs::path& p, size_t min_frames, size_t& out_total_frames, size_t& out_loop_start) {
    OggStream probe;
    if (!probe.open(p.string())) return false;
    out_total_frames = probe.total_pcm_frames();
    if (out_total_frames > 0u && out_total_frames <= min_frames) return false;

    out_loop_start = 0u;
    std::array<int16_t, 512u * 2u> scratch{};
    size_t scanned = 0u;
    while (scanned < 44100u * 2u) {
        const size_t got = probe.read_frames_i16(scratch.data(), 512u);
        if (got == 0u) break;
        for (size_t i = 0; i < got; ++i) {
            if (std::abs(int(scratch[i * 2u])) > 64 || std::abs(int(scratch[i * 2u + 1u])) > 64) {
                out_loop_start = scanned + i;
                return true;
            }
        }
        scanned += got;
    }
    if (out_total_frames == 0u && scanned <= min_frames) return false;
    out_loop_start = 0u;
    return true;
}

} // namespace

WavAudioBank::WavAudioBank(const WavAudioBank& other)
    : tracks_(other.tracks_),
      bgm_hashes_(other.bgm_hashes_),
      player_vol_(other.player_vol_),
      master_vol_(other.master_vol_),
      bgm_vol_pct_(other.bgm_vol_pct_),
      sfx_vol_pct_(other.sfx_vol_pct_),
      enabled_(other.enabled_) {}

WavAudioBank& WavAudioBank::operator=(const WavAudioBank& other) {
    if (this == &other) return *this;
    clear();
    tracks_ = other.tracks_;
    bgm_hashes_ = other.bgm_hashes_;
    player_vol_ = other.player_vol_;
    master_vol_ = other.master_vol_;
    bgm_vol_pct_ = other.bgm_vol_pct_;
    sfx_vol_pct_ = other.sfx_vol_pct_;
    enabled_ = other.enabled_;
    return *this;
}

void WavAudioBank::clear() noexcept {
    for (size_t i = 0; i < kMaxVoices; ++i) stop_voice(i);
    tracks_.clear();
    bgm_hashes_.clear();
    player_vol_.fill(127u);
    master_vol_ = 15u;
    enabled_ = false;
}

bool WavAudioBank::load_directory(const std::string& root_dir) {
    clear();
    const fs::path root(root_dir);
    if (!fs::exists(root)) return false;

    for (uint32_t id = 0; id < 15u; ++id) {
        char ogg_name[32];
        std::snprintf(ogg_name, sizeof(ogg_name), "bgm/bgm_%02u.ogg", id);
        const fs::path ogg_path = root / ogg_name;
        size_t total_frames = 0u;
        size_t ls = 0u;
        if (fs::exists(ogg_path) && probe_ogg_track(ogg_path, 22050u, total_frames, ls)) {
            TrackData td;
            td.stream_path = ogg_path.string();
            td.loop_start_frames = ls;
            td.loop_default = true;
            td.is_stream = true;
            tracks_[make_key(1u, 0u, static_cast<uint8_t>(id))] = std::move(td);
            continue;
        }
        char wav_name[32];
        std::snprintf(wav_name, sizeof(wav_name), "bgm/bgm_%02u.wav", id);
        std::vector<int16_t> pcm;
        if (load_pcm16_wav(root / wav_name, pcm) && pcm.size() > 44100u) { // skip 0.32s stubs
            ls = 0u;
            const size_t nframes = pcm.size() / 2u;
            while (ls < nframes && std::abs(int(pcm[ls * 2u])) <= 64 && std::abs(int(pcm[ls * 2u + 1u])) <= 64) ++ls;
            if (ls >= nframes) ls = 0u;
            tracks_[make_key(1u, 0u, static_cast<uint8_t>(id))] = TrackData{std::move(pcm), {}, ls, true, false};
        }
    }
    for (uint8_t bank = 1u; bank <= 2u; ++bank) {
        const uint16_t limit = (bank == 1u) ? 0x74u : 0x68u;
        for (uint16_t sid = 0; sid < limit; ++sid) {
            char ogg_name[32];
            std::snprintf(ogg_name, sizeof(ogg_name), "sfx/sfx_b%u_%02X.ogg", bank, sid);
            const fs::path ogg_path = root / ogg_name;
            size_t total_frames = 0u;
            size_t ls = 0u;
            if (fs::exists(ogg_path) && probe_ogg_track(ogg_path, 0u, total_frames, ls)) {
                const bool is_loop = (total_frames >= 44100u * 9u);
                TrackData td;
                td.stream_path = ogg_path.string();
                td.loop_start_frames = is_loop ? ls : 0u;
                td.loop_default = is_loop;
                td.is_stream = true;
                tracks_[make_key(0u, bank, static_cast<uint8_t>(sid))] = std::move(td);
                continue;
            }
            char wav_name[32];
            std::snprintf(wav_name, sizeof(wav_name), "sfx/sfx_b%u_%02X.wav", bank, sid);
            std::vector<int16_t> pcm;
            if (load_pcm16_wav(root / wav_name, pcm)) {
                // Only mark a >=9s bank 1/2 track as looping if audio is still active in the final 0.25s;
                // otherwise it is a one-shot SFX padded with trailing silence by the 10s exporter cap.
                const size_t nframes = pcm.size() / 2u;
                bool tail_audible = false;
                if (nframes >= (44100u * 9u)) {
                    const size_t tail_start = (nframes > 11025u) ? (nframes - 11025u) : 0u;
                    for (size_t i = tail_start * 2u; i < pcm.size(); ++i) {
                        if (std::abs(int(pcm[i])) > 128) { tail_audible = true; break; }
                    }
                }
                const bool is_loop = tail_audible;
                if (!is_loop && nframes > 2205u) {
                    size_t last_audible = nframes;
                    while (last_audible > 2205u &&
                           std::abs(int(pcm[(last_audible - 1u) * 2u])) <= 64 &&
                           std::abs(int(pcm[(last_audible - 1u) * 2u + 1u])) <= 64) {
                        --last_audible;
                    }
                    pcm.resize(last_audible * 2u);
                }
                tracks_[make_key(0u, bank, static_cast<uint8_t>(sid))] =
                    TrackData{std::move(pcm), {}, 0u, is_loop, false};
            }
        }
    }
    if (std::ifstream hf(root / "bgm_hashes.txt"); hf) {
        uint32_t id = 0;
        uint64_t h = 0;
        while (hf >> id >> std::hex >> h >> std::dec) {
            if (id < 15u) bgm_hashes_[h] = static_cast<uint8_t>(id);
        }
    }
    enabled_ = !tracks_.empty();
    return enabled_;
}

size_t WavAudioBank::streamed_count() const noexcept {
    size_t count = 0u;
    for (const auto& kv : tracks_) {
        if (kv.second.is_stream) ++count;
    }
    return count;
}

void WavAudioBank::start_voice(size_t slot_idx, const TrackData& track, uint8_t player, bool loop) noexcept {
    stop_voice(slot_idx);
    if (track.is_stream) {
        try {
            if (!voice_streams_[slot_idx].open(track.stream_path)) return;
        } catch (...) {
            voice_streams_[slot_idx].close();
            return;
        }
    }
    voices_[slot_idx] = Voice{&track, 0u, player, loop, true};
}

void WavAudioBank::stop_voice(size_t slot_idx) noexcept {
    voices_[slot_idx] = Voice{};
    voice_streams_[slot_idx].close();
}

void WavAudioBank::play_bgm(uint32_t bgm_id, bool loop) noexcept {
    const auto it = tracks_.find(make_key(1u, 0u, static_cast<uint8_t>(bgm_id)));
    if (it == tracks_.end()) return;
    stop_player(0u);
    start_voice(0u, it->second, 0u, loop);
}

void WavAudioBank::play_song(uint8_t player, uint8_t bank, uint8_t song) noexcept {
    const uint8_t p = player & 7u;
    const auto it = tracks_.find(make_key(0u, bank, song));
    if (it == tracks_.end()) return;
    if (it->second.loop_default) stop_player(p);
    for (size_t i = 0; i < kMaxVoices; ++i) {
        if (!voices_[i].active) {
            start_voice(i, it->second, p, it->second.loop_default);
            return;
        }
    }
    start_voice(kMaxVoices - 1u, it->second, p, it->second.loop_default);
}

void WavAudioBank::stop_player(uint8_t player) noexcept {
    const uint8_t p = player & 7u;
    for (size_t i = 0; i < kMaxVoices; ++i) {
        if (voices_[i].active && voices_[i].player == p) stop_voice(i);
    }
}

void WavAudioBank::set_player_volume(uint8_t player, uint8_t vol) noexcept {
    player_vol_[player & 7u] = std::min<uint8_t>(127u, vol);
}

void WavAudioBank::set_master_volume(uint8_t mvol_0_15) noexcept {
    master_vol_ = std::min<uint8_t>(15u, mvol_0_15);
}

void WavAudioBank::on_sddrv_command(std::span<const uint8_t> sound_ram) noexcept {
    if (!enabled_ || sound_ram.size() < 0x780u) return;
    for (size_t off = 0x700u; off <= 0x770u; off += 0x10u) {
        const uint8_t cmd = sound_ram[off + 0u];
        if (cmd == 0x00u) continue;
        const uint8_t p1 = sound_ram[off + 2u];
        const uint8_t p2 = sound_ram[off + 3u];
        const uint8_t p3 = sound_ram[off + 4u];
        if (cmd == 0x01u) {
            if (p2 == 0u) {
                uint8_t bgm_id = p3;
                if (bgm_id == 0u && !bgm_hashes_.empty() && sound_ram.size() >= 0x46100u) {
                    uint64_t h = 14695981039346656037ULL;
                    for (size_t i = 0; i < 256u; ++i) {
                        h = (h ^ sound_ram[0x46000u + i]) * 1099511628211ULL;
                    }
                    if (const auto it = bgm_hashes_.find(h); it != bgm_hashes_.end()) bgm_id = it->second;
                }
                play_bgm(bgm_id, true);
            } else {
                play_song(p1, p2, p3);
            }
        } else if (cmd == 0x02u) {
            stop_player(p1);
        } else if (cmd == 0x04u || cmd == 0x05u) {
            set_player_volume(p1, p2);
        } else if (cmd == 0x82u) {
            set_master_volume(p1 & 0x0Fu);
        }
    }
}

void WavAudioBank::mix_audio(std::span<int16_t> pcm_out, size_t sample_frames) noexcept {
    if (!enabled_ || sample_frames == 0u || pcm_out.size() < sample_frames * 2u) return;
    const double m_gain = (master_vol_ == 0u) ? 0.0 : std::exp2(-0.5 * static_cast<double>(15u - master_vol_));

    for (size_t vi = 0; vi < kMaxVoices; ++vi) {
        Voice& v = voices_[vi];
        if (!v.active || !v.track) continue;
        const double p_gain = static_cast<double>(player_vol_[v.player]) / 127.0;
        const double user_gain = static_cast<double>(v.player == 0u ? bgm_vol_pct_ : sfx_vol_pct_) / 100.0;
        const double g = m_gain * p_gain * user_gain;

        if (v.track->is_stream) {
            std::array<int16_t, 512u * 2u> chunk{};
            size_t done = 0u;
            while (done < sample_frames && v.active) {
                const size_t want = std::min<size_t>(512u, sample_frames - done);
                size_t got = 0u;
                try {
                    got = voice_streams_[vi].read_frames_i16(chunk.data(), want);
                } catch (...) {
                    got = 0u;
                }
                for (size_t i = 0; i < got; ++i) {
                    const size_t out_i = (done + i) * 2u;
                    const int32_t l = static_cast<int32_t>(pcm_out[out_i + 0u]) +
                                      static_cast<int32_t>(static_cast<double>(chunk[i * 2u + 0u]) * g);
                    const int32_t r = static_cast<int32_t>(pcm_out[out_i + 1u]) +
                                      static_cast<int32_t>(static_cast<double>(chunk[i * 2u + 1u]) * g);
                    pcm_out[out_i + 0u] = static_cast<int16_t>(std::clamp(l, -32768, 32767));
                    pcm_out[out_i + 1u] = static_cast<int16_t>(std::clamp(r, -32768, 32767));
                }
                done += got;
                if (got < want) {
                    bool wrapped = false;
                    if (v.loop) {
                        try {
                            wrapped = voice_streams_[vi].seek_pcm_frame(v.track->loop_start_frames);
                        } catch (...) {
                            wrapped = false;
                        }
                    }
                    if (!wrapped) stop_voice(vi);
                }
            }
            continue;
        }

        if (v.track->pcm.empty()) {
            stop_voice(vi);
            continue;
        }
        const size_t total_frames = v.track->pcm.size() / 2u;
        for (size_t f = 0; f < sample_frames; ++f) {
            if (v.pos_frames >= total_frames) {
                if (v.loop) {
                    v.pos_frames = (v.track->loop_start_frames < total_frames) ? v.track->loop_start_frames : 0u;
                } else {
                    stop_voice(vi);
                    break;
                }
            }
            const size_t out_i = f * 2u;
            const int32_t l = static_cast<int32_t>(pcm_out[out_i + 0u]) +
                              static_cast<int32_t>(static_cast<double>(v.track->pcm[v.pos_frames * 2u + 0u]) * g);
            const int32_t r = static_cast<int32_t>(pcm_out[out_i + 1u]) +
                              static_cast<int32_t>(static_cast<double>(v.track->pcm[v.pos_frames * 2u + 1u]) * g);
            pcm_out[out_i + 0u] = static_cast<int16_t>(std::clamp(l, -32768, 32767));
            pcm_out[out_i + 1u] = static_cast<int16_t>(std::clamp(r, -32768, 32767));
            ++v.pos_frames;
        }
    }
}

uint32_t WavAudioBank::active_voices() const noexcept {
    uint32_t c = 0u;
    for (const auto& v : voices_) {
        if (v.active) ++c;
    }
    return c;
}

} // namespace thor::hw
