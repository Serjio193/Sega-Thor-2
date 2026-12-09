/// @file vorbis_floor_residue.cpp
/// @brief Vorbis I floor0/floor1 curve decoding and residue VQ unpacker.

#include "thor/hw/vorbis_internal.hpp"

#include <algorithm>
#include <cmath>

namespace thor::hw::vorbis_detail {

namespace {

constexpr double kPi = 3.14159265358979323846;

/// Vorbis I specification Appendix A.2 (`FLOOR1_fromdB_LOOKUP[256]`) quantized to ~0.546875 dB steps (-140..0 dB).
float floor1_db_lookup(int idx) noexcept {
    static const std::array<float, 256> kTable = []() {
        std::array<float, 256> t{};
        // Exact Xiph Vorbis I step: exp((i - 255) * 0.546875 * ln(10)/20).
        constexpr double kStep = 0.546875 * 0.1151292546497022842;
        for (int i = 0; i < 256; ++i) {
            t[static_cast<size_t>(i)] = static_cast<float>(std::exp(static_cast<double>(i - 255) * kStep));
        }
        return t;
    }();
    return kTable[static_cast<size_t>(std::clamp(idx, 0, 255))];
}

void render_line(int x0, int y0, int x1, int y1, std::vector<float>& out, int limit_n) noexcept {
    const int dy = y1 - y0;
    const int adx = x1 - x0;
    if (adx <= 0) return;
    const int ady = (dy < 0) ? -dy : dy;
    const int base = dy / adx;
    const int sy = (dy < 0) ? (base - 1) : (base + 1);
    int err = 0;
    const int abs_base = (base < 0) ? -base : base;
    const int ady_rem = ady - abs_base * adx;
    int y = y0;
    if (x0 >= 0 && x0 < limit_n) out[static_cast<size_t>(x0)] *= floor1_db_lookup(y);
    for (int x = x0 + 1; x < x1 && x < limit_n; ++x) {
        err += ady_rem;
        if (err >= adx) {
            err -= adx;
            y += sy;
        } else {
            y += base;
        }
        if (x >= 0) out[static_cast<size_t>(x)] *= floor1_db_lookup(y);
    }
}

} // namespace

bool decode_floor0(BitReader& br, const VorbisCodec& codec, const Floor0& f0, int n_half, std::vector<float>& out) {
    const uint32_t amp = br.read_bits(f0.amp_bits);
    if (!br.ok() || amp == 0u || f0.amp_bits == 0u) {
        std::fill(out.begin(), out.begin() + n_half, 0.0f);
        return br.ok();
    }
    const uint32_t book_idx = br.read_bits(ilog(static_cast<uint32_t>(f0.book_list.size())));
    if (!br.ok() || book_idx >= f0.book_list.size()) return false;
    const Codebook& cb = codec.codebooks[f0.book_list[book_idx]];
    if (cb.dimensions == 0u || cb.val_table.empty()) return false;

    std::vector<float> lsp(f0.order, 0.0f);
    float last = 0.0f;
    size_t pos = 0u;
    while (pos < f0.order) {
        const int32_t entry = cb.decode_scalar(br);
        if (entry < 0 || static_cast<uint32_t>(entry) >= cb.entries) return false;
        const size_t base = static_cast<size_t>(entry) * cb.dimensions;
        for (uint32_t d = 0; d < cb.dimensions && pos < f0.order; ++d) {
            lsp[pos++] = cb.val_table[base + d] + last;
        }
        last = lsp[pos - 1u];
    }

    auto bark = [](double f) -> double {
        return 13.1 * std::atan(0.00074 * f) + 2.24 * std::atan(f * f * 1.85e-8) + 1e-4 * f;
    };
    const double max_bark = bark(static_cast<double>(f0.rate) * 0.5);
    const double amp_max = static_cast<double>((1u << f0.amp_bits) - 1u);
    const double db_scale = static_cast<double>(amp) / amp_max * static_cast<double>(f0.amp_offset);

    for (int i = 0; i < n_half; ++i) {
        int map_i = static_cast<int>(std::floor(bark(static_cast<double>(f0.rate) * i / (2.0 * n_half)) *
                                               static_cast<double>(f0.bark_map_size) / max_bark));
        if (map_i >= static_cast<int>(f0.bark_map_size)) map_i = static_cast<int>(f0.bark_map_size) - 1;
        const double omega = kPi * static_cast<double>(map_i) / static_cast<double>(f0.bark_map_size);
        const double cos_w = std::cos(omega);
        double p = 1.0;
        double q = 1.0;
        if (f0.order & 1u) {
            p = 2.0 * (1.0 - cos_w * cos_w);
            for (uint8_t j = 0; j + 1u < f0.order; j += 2u) {
                p *= 4.0 * (std::cos(lsp[j]) - cos_w) * (std::cos(lsp[j]) - cos_w);
            }
            q = 2.0 * (1.0 + cos_w);
            for (uint8_t j = 1u; j + 1u < f0.order; j += 2u) {
                q *= 4.0 * (std::cos(lsp[j]) - cos_w) * (std::cos(lsp[j]) - cos_w);
            }
        } else {
            p = 2.0 * (1.0 - cos_w);
            q = 2.0 * (1.0 + cos_w);
            for (uint8_t j = 0; j < f0.order; j += 2u) {
                p *= 4.0 * (std::cos(lsp[j]) - cos_w) * (std::cos(lsp[j]) - cos_w);
                q *= 4.0 * (std::cos(lsp[j + 1u]) - cos_w) * (std::cos(lsp[j + 1u]) - cos_w);
            }
        }
        const double lin = std::exp(0.11512925 * (db_scale / std::sqrt(p + q) - static_cast<double>(f0.amp_offset)));
        out[static_cast<size_t>(i)] *= static_cast<float>(lin);
    }
    return true;
}

bool decode_floor1(
    BitReader& br,
    const VorbisCodec& codec,
    const Floor1& f1,
    int n_half,
    bool& nonzero_out,
    std::array<int, Floor1::kMaxPos>& final_y) {
    nonzero_out = br.read_bits(1) != 0u;
    if (!br.ok()) return false;
    if (!nonzero_out) return true;

    static constexpr int kRanges[4] = {256, 128, 86, 64};
    const int range = kRanges[std::clamp<int>(f1.multiplier - 1, 0, 3)];
    const int y_bits = ilog(static_cast<uint32_t>(range - 1));
    std::array<int, Floor1::kMaxPos> y_vals{};
    y_vals[0] = static_cast<int>(br.read_bits(y_bits));
    y_vals[1] = static_cast<int>(br.read_bits(y_bits));

    size_t offset = 2u;
    for (uint8_t p = 0; p < f1.partitions; ++p) {
        const uint8_t cls = f1.partition_class[p];
        const uint8_t cdim = f1.class_dim[cls];
        const uint8_t cbits = f1.class_subs[cls];
        const uint32_t csub = 1u << cbits;
        uint32_t cval = 0u;
        if (cbits > 0u) {
            const int32_t sym = codec.codebooks[f1.class_book[cls]].decode_scalar(br);
            if (sym < 0) return false;
            cval = static_cast<uint32_t>(sym);
        }
        for (uint8_t k = 0; k < cdim; ++k) {
            const int16_t book = f1.subclass_books[cls][cval & (csub - 1u)];
            cval >>= cbits;
            if (book >= 0) {
                const int32_t sym = codec.codebooks[static_cast<size_t>(book)].decode_scalar(br);
                if (sym < 0) return false;
                y_vals[offset++] = sym;
            } else {
                y_vals[offset++] = 0;
            }
        }
    }
    if (!br.ok()) return false;

    final_y[0] = y_vals[0];
    final_y[1] = y_vals[1];
    for (size_t i = 2; i < f1.x_list.size(); ++i) {
        const uint16_t lo = f1.neighbors_lo[i];
        const uint16_t hi = f1.neighbors_hi[i];
        const int x0 = f1.x_list[lo];
        const int y0 = final_y[lo];
        const int x1 = f1.x_list[hi];
        const int y1 = final_y[hi];
        const int xi = f1.x_list[i];
        const int dx = x1 - x0;
        const int pred = y0 + ((y1 - y0) * (xi - x0)) / (dx ? dx : 1);
        const int highroom = range - pred;
        const int lowroom = pred;
        const int room = (highroom < lowroom ? highroom : lowroom) * 2;
        const int val = y_vals[i];
        if (val != 0) {
            if (val >= room) {
                final_y[i] = (highroom > lowroom) ? (val - lowroom + pred) : (pred - val + highroom - 1);
            } else {
                final_y[i] = (val & 1) ? (pred - ((val + 1) >> 1)) : (pred + (val >> 1));
            }
        } else {
            final_y[i] = pred;
        }
    }
    (void)n_half;
    return true;
}

void apply_floor1(const Floor1& f1, const std::array<int, Floor1::kMaxPos>& final_y, int n_half, std::vector<float>& out) noexcept {
    // Reconstruct active envelope segments in ascending X order.
    std::array<bool, Floor1::kMaxPos> active{};
    active[0] = true;
    active[1] = true;
    for (size_t i = 2; i < f1.x_list.size(); ++i) {
        const int lo = f1.neighbors_lo[i];
        const int hi = f1.neighbors_hi[i];
        const int dx = f1.x_list[hi] - f1.x_list[lo];
        const int pred = final_y[lo] + ((final_y[hi] - final_y[lo]) * (f1.x_list[i] - f1.x_list[lo])) / (dx ? dx : 1);
        if (final_y[i] != pred) {
            active[lo] = true;
            active[hi] = true;
            active[i] = true;
        }
    }

    int hx = 0;
    int hy = final_y[0] * f1.multiplier;
    for (size_t s = 1; s < f1.sorted_order.size(); ++s) {
        const uint16_t idx = f1.sorted_order[s];
        if (!active[idx]) continue;
        const int lx = hx;
        const int ly = hy;
        hx = f1.x_list[idx];
        hy = final_y[idx] * f1.multiplier;
        render_line(lx, ly, hx, hy, out, n_half);
    }
    if (hx < n_half) {
        const float tail = floor1_db_lookup(hy);
        for (int x = hx; x < n_half; ++x) out[static_cast<size_t>(x)] *= tail;
    }
}

bool decode_residue_block(
    BitReader& br,
    const VorbisCodec& codec,
    const Residue& res,
    std::span<const int> ch_indices,
    int n_half,
    std::vector<std::vector<float>>& vectors) {
    const int ch_count = static_cast<int>(ch_indices.size());
    if (ch_count <= 0) return true;
    const uint32_t limit_vec = (res.type == 2u) ? static_cast<uint32_t>(n_half * ch_count) : static_cast<uint32_t>(n_half);
    const uint32_t actual_begin = std::min(res.begin, limit_vec);
    const uint32_t actual_end = std::min(res.end, limit_vec);
    if (actual_end <= actual_begin || res.partition_size == 0u) return true;

    const uint32_t n_to_read = actual_end - actual_begin;
    const uint32_t parts_to_read = n_to_read / res.partition_size;
    if (parts_to_read == 0u) return true;

    const Codebook& classbook = codec.codebooks[res.classbook];
    const uint32_t classwords = std::max<uint32_t>(1u, classbook.dimensions);
    const int cls_channels = (res.type == 2u) ? 1 : ch_count;
    std::vector<std::vector<uint8_t>> part_cls(
        static_cast<size_t>(cls_channels), std::vector<uint8_t>(parts_to_read, 0u));

    for (uint32_t pass = 0; pass < 8u; ++pass) {
        uint32_t pcount = 0u;
        while (pcount < parts_to_read) {
            if (pass == 0u) {
                for (int c = 0; c < cls_channels; ++c) {
                    const int32_t sym = classbook.decode_scalar(br);
                    if (sym < 0) return false;
                    uint32_t temp = static_cast<uint32_t>(sym);
                    for (int k = static_cast<int>(classwords) - 1; k >= 0; --k) {
                        const uint32_t target_p = pcount + static_cast<uint32_t>(k);
                        if (target_p < parts_to_read) {
                            part_cls[c][target_p] = static_cast<uint8_t>(temp % res.classifications);
                        }
                        temp /= res.classifications;
                    }
                }
            }
            for (uint32_t k = 0; k < classwords && pcount < parts_to_read; ++k, ++pcount) {
                for (int c = 0; c < cls_channels; ++c) {
                    const uint8_t vq_class = part_cls[c][pcount];
                    const int16_t book_id = res.books[vq_class][pass];
                    if (book_id < 0) continue;
                    const Codebook& vq = codec.codebooks[static_cast<size_t>(book_id)];
                    if (vq.dimensions == 0u || vq.val_table.empty()) continue;

                    const uint32_t part_off = actual_begin + pcount * res.partition_size;
                    const uint32_t step = res.partition_size / vq.dimensions;
                    if (res.type == 0u) {
                        std::vector<float>& dst = vectors[static_cast<size_t>(ch_indices[c])];
                        for (uint32_t i = 0; i < step; ++i) {
                            const int32_t sym = vq.decode_scalar(br);
                            if (sym < 0 || static_cast<uint32_t>(sym) >= vq.entries) return false;
                            const size_t base = static_cast<size_t>(sym) * vq.dimensions;
                            for (uint32_t d = 0; d < vq.dimensions; ++d) {
                                dst[part_off + i + d * step] += vq.val_table[base + d];
                            }
                        }
                    } else if (res.type == 1u) {
                        std::vector<float>& dst = vectors[static_cast<size_t>(ch_indices[c])];
                        for (uint32_t i = 0; i < res.partition_size; i += vq.dimensions) {
                            const int32_t sym = vq.decode_scalar(br);
                            if (sym < 0 || static_cast<uint32_t>(sym) >= vq.entries) return false;
                            const size_t base = static_cast<size_t>(sym) * vq.dimensions;
                            for (uint32_t d = 0; d < vq.dimensions && (i + d) < res.partition_size; ++d) {
                                dst[part_off + i + d] += vq.val_table[base + d];
                            }
                        }
                    } else {
                        for (uint32_t i = 0; i < res.partition_size; i += vq.dimensions) {
                            const int32_t sym = vq.decode_scalar(br);
                            if (sym < 0 || static_cast<uint32_t>(sym) >= vq.entries) return false;
                            const size_t base = static_cast<size_t>(sym) * vq.dimensions;
                            for (uint32_t d = 0; d < vq.dimensions && (i + d) < res.partition_size; ++d) {
                                const uint32_t idx = part_off + i + d;
                                const int target_ch = ch_indices[idx % static_cast<uint32_t>(ch_count)];
                                const uint32_t target_bin = idx / static_cast<uint32_t>(ch_count);
                                if (target_bin < static_cast<uint32_t>(n_half)) {
                                    vectors[static_cast<size_t>(target_ch)][target_bin] += vq.val_table[base + d];
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return br.ok();
}

} // namespace thor::hw::vorbis_detail
