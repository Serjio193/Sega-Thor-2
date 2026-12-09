#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <mmsystem.h>

#include <array>
#include <cstdint>
#include <vector>

namespace thor::probe {

class Win32ScspAudio {
public:
    static constexpr uint32_t kSampleRate = 44100u;
    static constexpr size_t kFrameSamples = 735u; // 44100 / 60 fps
    static constexpr size_t kNumBuffers = 8u;

    bool open() {
        WAVEFORMATEX wf{};
        wf.wFormatTag = WAVE_FORMAT_PCM;
        wf.nChannels = 2;
        wf.nSamplesPerSec = kSampleRate;
        wf.wBitsPerSample = 16;
        wf.nBlockAlign = 4;
        wf.nAvgBytesPerSec = kSampleRate * 4u;
        if (waveOutOpen(&hwo_, WAVE_MAPPER, &wf, 0, 0, CALLBACK_NULL) != MMSYSERR_NOERROR) {
            hwo_ = nullptr;
            return false;
        }
        for (size_t i = 0; i < kNumBuffers; ++i) {
            bufs_[i].assign(kFrameSamples * 2u, 0);
            hdrs_[i] = {};
            hdrs_[i].lpData = reinterpret_cast<LPSTR>(bufs_[i].data());
            hdrs_[i].dwBufferLength = static_cast<DWORD>(bufs_[i].size() * sizeof(int16_t));
            waveOutPrepareHeader(hwo_, &hdrs_[i], sizeof(WAVEHDR));
            hdrs_[i].dwFlags |= WHDR_DONE;
        }
        return true;
    }

    void submit_frame(const std::vector<int16_t>& pcm) {
        if (!hwo_ || pcm.size() < kFrameSamples * 2u) return;
        for (size_t i = 0; i < kNumBuffers; ++i) {
            const size_t idx = (next_buf_ + i) % kNumBuffers;
            if ((hdrs_[idx].dwFlags & WHDR_DONE) != 0u) {
                std::copy_n(pcm.data(), kFrameSamples * 2u, bufs_[idx].data());
                waveOutWrite(hwo_, &hdrs_[idx], sizeof(WAVEHDR));
                next_buf_ = (idx + 1u) % kNumBuffers;
                return;
            }
        }
    }

    void close() {
        if (!hwo_) return;
        waveOutReset(hwo_);
        for (size_t i = 0; i < kNumBuffers; ++i) {
            waveOutUnprepareHeader(hwo_, &hdrs_[i], sizeof(WAVEHDR));
        }
        waveOutClose(hwo_);
        hwo_ = nullptr;
    }

    [[nodiscard]] bool is_open() const noexcept { return hwo_ != nullptr; }

private:
    HWAVEOUT hwo_ = nullptr;
    std::array<std::vector<int16_t>, kNumBuffers> bufs_{};
    std::array<WAVEHDR, kNumBuffers> hdrs_{};
    size_t next_buf_ = 0u;
};

} // namespace thor::probe
