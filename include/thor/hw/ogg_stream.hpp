#pragma once

/// @file ogg_stream.hpp
/// @brief Portable C++20 streaming Ogg Vorbis I audio decoder (PCM16 stereo output).
///
/// Decodes `.ogg` Vorbis I audio incrementally packet-by-packet without loading
/// the full uncompressed PCM waveform into memory. Designed to replace multi-megabyte
/// full-RAM WAV music tracks across Windows, Linux, Switch, and PS Vita targets.

#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>

namespace thor::hw {

/// Streaming Ogg Vorbis I reader producing interleaved stereo PCM16 frames.
class OggStream {
public:
    OggStream();
    ~OggStream();

    OggStream(const OggStream&) = delete;
    OggStream& operator=(const OggStream&) = delete;
    OggStream(OggStream&&) noexcept;
    OggStream& operator=(OggStream&&) noexcept;

    /// Open `path` and parse Ogg/Vorbis identification, comment, and setup headers.
    /// Does not decode the full audio payload into RAM.
    bool open(const std::string& path);

    /// Close stream and release decoder state.
    void close() noexcept;

    /// Return true when an Ogg Vorbis stream is open and ready to decode.
    [[nodiscard]] bool is_open() const noexcept;

    /// Return source stream channel count (1 or 2).
    [[nodiscard]] int channels() const noexcept;

    /// Return source stream sample rate in Hz (e.g. 44100).
    [[nodiscard]] uint32_t sample_rate() const noexcept;

    /// Return total stream PCM frames parsed from the final Ogg page granule position (or 0 if unavailable).
    [[nodiscard]] size_t total_pcm_frames() const noexcept;

    /// Seek stream to approximate/exact PCM `frame_index` for seamless music looping.
    bool seek_pcm_frame(size_t frame_index);

    /// Decode up to `max_frames` interleaved stereo PCM16 frames (mono sources are duplicated to L/R).
    /// Returns number of stereo frames written; returns 0 on end-of-stream or error.
    size_t read_frames_i16(int16_t* out_stereo_frames, size_t max_frames);

private:
    struct Impl;
    std::unique_ptr<Impl> impl_;
};

} // namespace thor::hw
