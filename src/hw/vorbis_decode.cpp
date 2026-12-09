/// @file vorbis_decode.cpp
/// @brief Vorbis I audio packet decoder: floor curve render, residue VQ, stereo decoupling, O(N log N) IMDCT.

#include "thor/hw/vorbis_internal.hpp"

#include <algorithm>
#include <cmath>

namespace thor::hw::vorbis_detail {

namespace {

constexpr double kPi = 3.14159265358979323846;

/// In-place radix-2 Cooley-Tukey DFT: `sum_{k=0}^{M-1} x[k] * exp(-i*2*pi*j*k/M)`.
void complex_fft(std::vector<float>& re, std::vector<float>& im) noexcept {
    const size_t m = re.size();
    for (size_t i = 1, j = 0; i < m; ++i) {
        size_t bit = m >> 1;
        for (; (j & bit) != 0u; bit >>= 1) j ^= bit;
        j ^= bit;
        if (i < j) {
            std::swap(re[i], re[j]);
            std::swap(im[i], im[j]);
        }
    }
    for (size_t len = 2; len <= m; len <<= 1) {
        const size_t half = len >> 1;
        const double ang = -2.0 * kPi / static_cast<double>(len);
        const float w_len_re = static_cast<float>(std::cos(ang));
        const float w_len_im = static_cast<float>(std::sin(ang));
        for (size_t i = 0; i < m; i += len) {
            float w_re = 1.0f;
            float w_im = 0.0f;
            for (size_t k = 0; k < half; ++k) {
                const float u_re = re[i + k];
                const float u_im = im[i + k];
                const float vx = re[i + k + half];
                const float vy = im[i + k + half];
                const float v_re = vx * w_re - vy * w_im;
                const float v_im = vx * w_im + vy * w_re;
                re[i + k] = u_re + v_re;
                im[i + k] = u_im + v_im;
                re[i + k + half] = u_re - v_re;
                im[i + k + half] = u_im - v_im;
                const float next_re = w_re * w_len_re - w_im * w_len_im;
                w_im = w_re * w_len_im + w_im * w_len_re;
                w_re = next_re;
            }
        }
    }
}

void compute_imdct(const VorbisCodec& codec, int bs_idx, std::span<const float> spec, std::vector<float>& out) {
    const uint32_t n = codec.blocksize[bs_idx];
    const uint32_t m = n / 4u;
    const auto& tc = codec.trig_cos[bs_idx];
    const auto& ts = codec.trig_sin[bs_idx];

    std::vector<float> re(m);
    std::vector<float> im(m);
    for (uint32_t k = 0; k < m; ++k) {
        const float xr = spec[2u * k];
        const float xi = spec[2u * m - 1u - 2u * k];
        // Pre-multiply by exp(-i * 2*pi*(k + 0.125)/N) = (tc[k], -ts[k]).
        re[k] = xr * tc[k] + xi * ts[k];
        im[k] = xi * tc[k] - xr * ts[k];
    }
    complex_fft(re, im);

    for (uint32_t j = 0; j < m; ++j) {
        const float gr = re[j] * tc[j] + im[j] * ts[j];
        const float gi = im[j] * tc[j] - re[j] * ts[j];
        out[m + 2u * j] = gi;
        out[3u * m - 1u - 2u * j] = -gr;
    }
    for (uint32_t i = 0; i < m; ++i) {
        out[i] = -out[2u * m - 1u - i];
        out[3u * m + i] = out[3u * m - 1u - i];
    }
}

} // namespace

bool decode_audio_packet(VorbisCodec& codec, std::span<const uint8_t> pkt, std::vector<int16_t>& out_stereo) {
    out_stereo.clear();
    if (pkt.empty()) return false;
    BitReader br(pkt);
    if (br.read_bits(1) != 0u) return false; // Must be audio packet

    const int mode_bits = ilog(static_cast<uint32_t>(codec.modes.size() - 1));
    const uint32_t mode_num = br.read_bits(mode_bits);
    if (!br.ok() || mode_num >= codec.modes.size()) return false;
    const Mode& mode = codec.modes[mode_num];
    const int bs_idx = mode.blockflag ? 1 : 0;
    const int n = static_cast<int>(codec.blocksize[bs_idx]);
    const int n_half = n / 2;

    bool prev_window_flag = false;
    bool next_window_flag = false;
    if (mode.blockflag) {
        prev_window_flag = br.read_bits(1) != 0u;
        next_window_flag = br.read_bits(1) != 0u;
        if (!br.ok()) return false;
    }

    const Mapping& mp = codec.mappings[mode.mapping];
    std::vector<bool> no_residue(static_cast<size_t>(codec.channels), false);
    std::vector<bool> do_not_decode(static_cast<size_t>(codec.channels), false);
    std::vector<std::array<int, Floor1::kMaxPos>> f1_y(static_cast<size_t>(codec.channels));

    for (int ch = 0; ch < codec.channels; ++ch) {
        std::fill(codec.pcm_work[ch].begin(), codec.pcm_work[ch].begin() + n, 1.0f);
        const Floor& fl = codec.floors[mp.submap_floor[mp.ch_mux[ch]]];
        if (fl.type == 0u) {
            if (!decode_floor0(br, codec, fl.f0, n_half, codec.pcm_work[ch])) return false;
            bool any = false;
            for (int i = 0; i < n_half; ++i) {
                if (codec.pcm_work[ch][i] != 0.0f) { any = true; break; }
            }
            no_residue[ch] = !any;
        } else {
            bool nz = false;
            if (!decode_floor1(br, codec, fl.f1, n_half, nz, f1_y[ch])) return false;
            no_residue[ch] = !nz;
        }
    }

    // Channel coupling rules (§4.3.5): propagate nonzero flag between paired mag/angle channels.
    for (size_t c = 0; c < mp.coupling_mag.size(); ++c) {
        const uint8_t m = mp.coupling_mag[c];
        const uint8_t a = mp.coupling_ang[c];
        if (!no_residue[m] || !no_residue[a]) {
            no_residue[m] = false;
            no_residue[a] = false;
        }
    }

    // Prepare floor curves for nonzero channels before adding residue vectors?
    // Wait: residue is decoded first into clean buffers, then multiplied by floor curves!
    std::vector<std::vector<float>> res_vec(
        static_cast<size_t>(codec.channels), std::vector<float>(static_cast<size_t>(n_half), 0.0f));
    for (uint16_t s = 0; s < mp.submaps; ++s) {
        std::vector<int> ch_bundle;
        std::vector<int> unused_ch;
        for (int ch = 0; ch < codec.channels; ++ch) {
            if (mp.ch_mux[ch] == s) {
                ch_bundle.push_back(ch);
                do_not_decode[ch] = no_residue[ch];
            }
        }
        // Only active bundle channels consume residue bits (type 2 encodes all channels in submap).
        std::vector<int> active;
        const Residue& res = codec.residues[mp.submap_residue[s]];
        if (res.type == 2u) {
            bool any_nz = false;
            for (int ch : ch_bundle) {
                if (!do_not_decode[ch]) { any_nz = true; break; }
            }
            if (any_nz && !decode_residue_block(br, codec, res, ch_bundle, n_half, res_vec)) return false;
        } else {
            for (int ch : ch_bundle) {
                if (!do_not_decode[ch]) active.push_back(ch);
            }
            if (!active.empty() && !decode_residue_block(br, codec, res, active, n_half, res_vec)) return false;
        }
    }

    // Inverse stereo coupling (§4.3.6).
    for (int c = static_cast<int>(mp.coupling_mag.size()) - 1; c >= 0; --c) {
        auto& mag = res_vec[mp.coupling_mag[c]];
        auto& ang = res_vec[mp.coupling_ang[c]];
        for (int i = 0; i < n_half; ++i) {
            const float m = mag[i];
            const float a = ang[i];
            if (m > 0.0f) {
                if (a > 0.0f) { mag[i] = m; ang[i] = m - a; }
                else          { ang[i] = m; mag[i] = m + a; }
            } else {
                if (a > 0.0f) { mag[i] = m; ang[i] = m + a; }
                else          { ang[i] = m; mag[i] = m - a; }
            }
        }
    }

    // Dot product with decoded floor curve + IMDCT + Vorbis slope windowing.
    std::vector<float> imdct_buf(static_cast<size_t>(n));
    const auto& win = codec.window[bs_idx];
    const int short_n = static_cast<int>(codec.blocksize[0]);
    const int long_n = static_cast<int>(codec.blocksize[1]);

    for (int ch = 0; ch < codec.channels; ++ch) {
        const Floor& fl = codec.floors[mp.submap_floor[mp.ch_mux[ch]]];
        if (no_residue[ch]) {
            std::fill(codec.pcm_work[ch].begin(), codec.pcm_work[ch].begin() + n, 0.0f);
        } else {
            if (fl.type == 1u) {
                std::fill(codec.pcm_work[ch].begin(), codec.pcm_work[ch].begin() + n_half, 1.0f);
                apply_floor1(fl.f1, f1_y[ch], n_half, codec.pcm_work[ch]);
            }
            for (int i = 0; i < n_half; ++i) res_vec[ch][i] *= codec.pcm_work[ch][i];
            compute_imdct(codec, bs_idx, std::span<const float>(res_vec[ch].data(), static_cast<size_t>(n_half)), imdct_buf);
            // Apply left window shape (previous packet overlap) and right window shape.
            if (mode.blockflag && !prev_window_flag) {
                const int left_start = (long_n - short_n) / 4;
                const int left_end = left_start + short_n / 2;
                const auto& swin = codec.window[0];
                for (int i = 0; i < left_start; ++i) imdct_buf[i] = 0.0f;
                for (int i = left_start; i < left_end; ++i) imdct_buf[i] *= swin[i - left_start];
            } else {
                for (int i = 0; i < n_half; ++i) imdct_buf[i] *= win[i];
            }
            if (mode.blockflag && !next_window_flag) {
                const int right_start = (long_n * 3 - short_n) / 4;
                const int right_end = right_start + short_n / 2;
                const auto& swin = codec.window[0];
                for (int i = right_start; i < right_end; ++i) {
                    imdct_buf[i] *= swin[short_n / 2 + (i - right_start)];
                }
                for (int i = right_end; i < n; ++i) imdct_buf[i] = 0.0f;
            } else {
                for (int i = n_half; i < n; ++i) imdct_buf[i] *= win[i];
            }
            std::copy(imdct_buf.begin(), imdct_buf.begin() + n, codec.pcm_work[ch].begin());
        }
    }

    // Overlap-add previous tail -> emit stereo int16 samples.
    int emit_frames = 0;
    if (codec.have_prev_packet) {
        const int prev_half = codec.prev_block_n / 2;
        const int cur_half = n / 2;
        int out_start = 0;
        if (codec.prev_block_n == long_n && n == short_n) {
            // Long-to-short transition: emit center of previous right half before overlap.
            emit_frames = (long_n + short_n) / 4;
            const int flat_prev = (long_n - short_n) / 4;
            out_stereo.resize(static_cast<size_t>(emit_frames) * 2u);
            for (int f = 0; f < emit_frames; ++f) {
                auto sample_ch = [&](int ch) -> float {
                    if (f < flat_prev) return codec.prev_window_tail[ch][f];
                    return codec.prev_window_tail[ch][f] + codec.pcm_work[ch][f - flat_prev];
                };
                const float l = sample_ch(0);
                const float r = (codec.channels > 1) ? sample_ch(1) : l;
                out_stereo[static_cast<size_t>(f) * 2u + 0u] = static_cast<int16_t>(std::clamp(std::lround(l * 32767.0f), -32768L, 32767L));
                out_stereo[static_cast<size_t>(f) * 2u + 1u] = static_cast<int16_t>(std::clamp(std::lround(r * 32767.0f), -32768L, 32767L));
            }
        } else if (codec.prev_block_n == short_n && n == long_n) {
            const int lead_zero = (long_n - short_n) / 4;
            emit_frames = (long_n + short_n) / 4;
            out_stereo.resize(static_cast<size_t>(emit_frames) * 2u);
            for (int f = 0; f < emit_frames; ++f) {
                auto sample_ch = [&](int ch) -> float {
                    if (f < prev_half) return codec.prev_window_tail[ch][f] + codec.pcm_work[ch][lead_zero + f];
                    return codec.pcm_work[ch][lead_zero + f];
                };
                const float l = sample_ch(0);
                const float r = (codec.channels > 1) ? sample_ch(1) : l;
                out_stereo[static_cast<size_t>(f) * 2u + 0u] = static_cast<int16_t>(std::clamp(std::lround(l * 32767.0f), -32768L, 32767L));
                out_stereo[static_cast<size_t>(f) * 2u + 1u] = static_cast<int16_t>(std::clamp(std::lround(r * 32767.0f), -32768L, 32767L));
            }
        } else {
            (void)out_start;
            emit_frames = std::min(prev_half, cur_half);
            out_stereo.resize(static_cast<size_t>(emit_frames) * 2u);
            for (int f = 0; f < emit_frames; ++f) {
                const float l = codec.prev_window_tail[0][f] + codec.pcm_work[0][f];
                const float r = (codec.channels > 1) ? (codec.prev_window_tail[1][f] + codec.pcm_work[1][f]) : l;
                out_stereo[static_cast<size_t>(f) * 2u + 0u] = static_cast<int16_t>(std::clamp(std::lround(l * 32767.0f), -32768L, 32767L));
                out_stereo[static_cast<size_t>(f) * 2u + 1u] = static_cast<int16_t>(std::clamp(std::lround(r * 32767.0f), -32768L, 32767L));
            }
        }
    }

    for (int ch = 0; ch < codec.channels; ++ch) {
        std::copy(codec.pcm_work[ch].begin() + n_half, codec.pcm_work[ch].begin() + n, codec.prev_window_tail[ch].begin());
    }
    codec.prev_block_n = n;
    codec.have_prev_packet = true;
    return true;
}

} // namespace thor::hw::vorbis_detail
