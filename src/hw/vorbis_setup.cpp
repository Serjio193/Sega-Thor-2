/// @file vorbis_setup.cpp
/// @brief Vorbis I identification, comment, and setup header parser & IMDCT table builder.

#include "thor/hw/vorbis_internal.hpp"

#include <algorithm>
#include <cstring>

namespace thor::hw::vorbis_detail {

namespace {

constexpr double kPi = 3.14159265358979323846;

bool check_vorbis_magic(std::span<const uint8_t> pkt, uint8_t type) noexcept {
    return pkt.size() >= 7u && pkt[0] == type && std::memcmp(pkt.data() + 1, "vorbis", 6) == 0;
}

bool insert_huffman_symbol(std::vector<HuffmanNode>& trie, uint32_t node, int depth, int target_depth, int32_t sym) {
    if (trie[node].full) return false;
    if (depth == target_depth) {
        if (trie[node].child[0] != -1 || trie[node].child[1] != -1) return false;
        trie[node].symbol = sym;
        trie[node].full = true;
        return true;
    }
    for (int b = 0; b < 2; ++b) {
        if (trie[node].child[b] == -1) {
            const int32_t next = static_cast<int32_t>(trie.size());
            trie[node].child[b] = next;
            trie.push_back(HuffmanNode{});
        }
        const uint32_t child = static_cast<uint32_t>(trie[node].child[b]);
        if (insert_huffman_symbol(trie, child, depth + 1, target_depth, sym)) {
            const int32_t c0 = trie[node].child[0];
            const int32_t c1 = trie[node].child[1];
            trie[node].full = (c0 != -1 && trie[c0].full) && (c1 != -1 && trie[c1].full);
            return true;
        }
    }
    return false;
}

bool build_huffman_trie(Codebook& cb, const std::vector<uint8_t>& lengths) {
    cb.trie.clear();
    cb.trie.push_back(HuffmanNode{});
    uint32_t used = 0u;
    for (uint8_t len : lengths) {
        if (len > 0u) ++used;
    }
    if (used == 0u) return true;
    if (used == 1u) {
        for (uint32_t i = 0; i < lengths.size(); ++i) {
            if (lengths[i] != 0u) {
                if (lengths[i] != 1u) return false;
                cb.trie.push_back(HuffmanNode{{-1, -1}, static_cast<int32_t>(i), true});
                cb.trie[0].child[0] = 1;
                return true;
            }
        }
    }
    for (uint32_t i = 0; i < lengths.size(); ++i) {
        if (lengths[i] == 0u) continue;
        if (!insert_huffman_symbol(cb.trie, 0u, 0, static_cast<int>(lengths[i]), static_cast<int32_t>(i))) {
            return false;
        }
    }
    return true;
}

uint32_t lookup1_values(uint32_t entries, uint32_t dims) noexcept {
    if (dims == 0u) return 0u;
    uint32_t r = 1u;
    while (true) {
        uint64_t pow_val = 1u;
        for (uint32_t d = 0u; d < dims; ++d) {
            pow_val *= static_cast<uint64_t>(r + 1u);
            if (pow_val > entries) return r;
        }
        ++r;
    }
}

bool parse_codebook(BitReader& br, Codebook& cb) {
    if (br.read_bits(24) != 0x564342u) return false; // "BCV" codebook sync
    cb.dimensions = br.read_bits(16);
    cb.entries = br.read_bits(24);
    if (!br.ok() || cb.entries > (1u << 20) || cb.dimensions > 64u) return false;

    std::vector<uint8_t> lengths(cb.entries, 0u);
    const bool ordered = br.read_bits(1) != 0u;
    if (!ordered) {
        const bool sparse = br.read_bits(1) != 0u;
        for (uint32_t i = 0; i < cb.entries; ++i) {
            if (sparse) {
                if (br.read_bits(1) != 0u) lengths[i] = static_cast<uint8_t>(br.read_bits(5) + 1u);
            } else {
                lengths[i] = static_cast<uint8_t>(br.read_bits(5) + 1u);
            }
            if (!br.ok()) return false;
        }
    } else {
        uint32_t cur_entry = 0u;
        uint32_t cur_len = br.read_bits(5) + 1u;
        while (cur_entry < cb.entries) {
            const int bits = ilog(cb.entries - cur_entry);
            const uint32_t num = br.read_bits(bits);
            if (!br.ok() || cur_len > 32u || cur_entry + num > cb.entries) return false;
            for (uint32_t k = 0; k < num; ++k) lengths[cur_entry + k] = static_cast<uint8_t>(cur_len);
            cur_entry += num;
            ++cur_len;
        }
    }

    if (!build_huffman_trie(cb, lengths)) return false;

    cb.lookup_type = static_cast<uint8_t>(br.read_bits(4));
    if (cb.lookup_type > 2u || !br.ok()) return false;
    if (cb.lookup_type != 0u) {
        cb.minimum_value = float32_unpack(br.read_bits(32));
        cb.delta_value = float32_unpack(br.read_bits(32));
        const uint32_t val_bits = br.read_bits(4) + 1u;
        cb.sequence_p = br.read_bits(1) != 0u;
        cb.lookup_values = (cb.lookup_type == 1u)
            ? lookup1_values(cb.entries, cb.dimensions)
            : (cb.entries * cb.dimensions);
        if (!br.ok() || cb.lookup_values > (1u << 21)) return false;
        cb.multiplicands.resize(cb.lookup_values);
        for (uint32_t i = 0; i < cb.lookup_values; ++i) {
            cb.multiplicands[i] = static_cast<uint16_t>(br.read_bits(static_cast<int>(val_bits)));
        }
        if (!br.ok()) return false;

        // Materialize decoded VQ vectors so hot-path residue decoding uses linear indexing.
        cb.val_table.resize(static_cast<size_t>(cb.entries) * cb.dimensions);
        if (cb.lookup_type == 1u && cb.lookup_values > 0u) {
            for (uint32_t e = 0; e < cb.entries; ++e) {
                float last = 0.0f;
                uint32_t div = 1u;
                for (uint32_t d = 0; d < cb.dimensions; ++d) {
                    const uint32_t off = (e / div) % cb.lookup_values;
                    const float val = static_cast<float>(cb.multiplicands[off]) * cb.delta_value + cb.minimum_value + last;
                    cb.val_table[static_cast<size_t>(e) * cb.dimensions + d] = val;
                    if (cb.sequence_p) last = val;
                    div *= cb.lookup_values;
                }
            }
        } else if (cb.lookup_type == 2u) {
            for (uint32_t e = 0; e < cb.entries; ++e) {
                float last = 0.0f;
                for (uint32_t d = 0; d < cb.dimensions; ++d) {
                    const uint32_t off = e * cb.dimensions + d;
                    const float val = static_cast<float>(cb.multiplicands[off]) * cb.delta_value + cb.minimum_value + last;
                    cb.val_table[static_cast<size_t>(e) * cb.dimensions + d] = val;
                    if (cb.sequence_p) last = val;
                }
            }
        }
    }
    return true;
}

bool parse_floor(BitReader& br, Floor& fl, uint32_t codebook_count) {
    fl.type = static_cast<uint16_t>(br.read_bits(16));
    if (fl.type == 0u) {
        fl.f0.order = static_cast<uint8_t>(br.read_bits(8));
        fl.f0.rate = static_cast<uint16_t>(br.read_bits(16));
        fl.f0.bark_map_size = static_cast<uint16_t>(br.read_bits(16));
        fl.f0.amp_bits = static_cast<uint8_t>(br.read_bits(6));
        fl.f0.amp_offset = static_cast<uint8_t>(br.read_bits(8));
        const uint32_t num_books = br.read_bits(4) + 1u;
        fl.f0.book_list.resize(num_books);
        for (uint32_t i = 0; i < num_books; ++i) {
            const uint32_t b = br.read_bits(8);
            if (b >= codebook_count) return false;
            fl.f0.book_list[i] = static_cast<uint8_t>(b);
        }
        return br.ok();
    }
    if (fl.type != 1u) return false;

    Floor1& f1 = fl.f1;
    f1.partitions = static_cast<uint8_t>(br.read_bits(5));
    int max_class = -1;
    for (uint32_t i = 0; i < f1.partitions; ++i) {
        f1.partition_class[i] = static_cast<uint8_t>(br.read_bits(4));
        if (static_cast<int>(f1.partition_class[i]) > max_class) max_class = f1.partition_class[i];
    }
    for (int c = 0; c <= max_class; ++c) {
        f1.class_dim[c] = static_cast<uint8_t>(br.read_bits(3) + 1u);
        f1.class_subs[c] = static_cast<uint8_t>(br.read_bits(2));
        if (f1.class_subs[c] > 0u) {
            f1.class_book[c] = static_cast<uint8_t>(br.read_bits(8));
            if (f1.class_book[c] >= codebook_count) return false;
        }
        const uint32_t sub_cnt = 1u << f1.class_subs[c];
        for (uint32_t s = 0; s < sub_cnt; ++s) {
            const int32_t sb = static_cast<int32_t>(br.read_bits(8)) - 1;
            if (sb >= static_cast<int32_t>(codebook_count)) return false;
            f1.subclass_books[c][s] = static_cast<int16_t>(sb);
        }
    }
    f1.multiplier = static_cast<uint8_t>(br.read_bits(2) + 1u);
    f1.rangebits = static_cast<uint8_t>(br.read_bits(4));
    f1.x_list.clear();
    f1.x_list.push_back(0u);
    f1.x_list.push_back(static_cast<uint16_t>(1u << f1.rangebits));
    for (uint32_t i = 0; i < f1.partitions; ++i) {
        const uint8_t cls = f1.partition_class[i];
        for (uint32_t k = 0; k < f1.class_dim[cls]; ++k) {
            f1.x_list.push_back(static_cast<uint16_t>(br.read_bits(f1.rangebits)));
        }
    }
    if (!br.ok() || f1.x_list.size() > Floor1::kMaxPos) return false;

    const size_t n = f1.x_list.size();
    f1.sorted_order.resize(n);
    for (size_t i = 0; i < n; ++i) f1.sorted_order[i] = static_cast<uint16_t>(i);
    std::sort(f1.sorted_order.begin(), f1.sorted_order.end(), [&](uint16_t a, uint16_t b) {
        return f1.x_list[a] < f1.x_list[b];
    });
    // Validate unique x positions and precompute low/high neighbor indices per Vorbis spec §7.2.2.
    f1.neighbors_lo.assign(n, 0u);
    f1.neighbors_hi.assign(n, 1u);
    for (size_t i = 2; i < n; ++i) {
        const uint16_t xi = f1.x_list[i];
        uint16_t best_lo = 0u;
        uint16_t best_hi = 1u;
        for (size_t j = 0; j < i; ++j) {
            const uint16_t xj = f1.x_list[j];
            if (xj == xi) return false;
            if (xj < xi && xj > f1.x_list[best_lo]) best_lo = static_cast<uint16_t>(j);
            if (xj > xi && xj < f1.x_list[best_hi]) best_hi = static_cast<uint16_t>(j);
        }
        f1.neighbors_lo[i] = best_lo;
        f1.neighbors_hi[i] = best_hi;
    }
    return true;
}

bool parse_residue(BitReader& br, Residue& res, uint32_t codebook_count) {
    res.type = static_cast<uint16_t>(br.read_bits(16));
    if (res.type > 2u) return false;
    res.begin = br.read_bits(24);
    res.end = br.read_bits(24);
    res.partition_size = br.read_bits(24) + 1u;
    res.classifications = static_cast<uint8_t>(br.read_bits(6) + 1u);
    res.classbook = static_cast<uint8_t>(br.read_bits(8));
    if (!br.ok() || res.classbook >= codebook_count) return false;

    for (uint32_t i = 0; i < res.classifications; ++i) {
        const uint8_t low = static_cast<uint8_t>(br.read_bits(3));
        const uint8_t high = (br.read_bits(1) != 0u) ? static_cast<uint8_t>(br.read_bits(5)) : 0u;
        res.cascade[i] = static_cast<uint8_t>((high << 3) | low);
    }
    for (uint32_t i = 0; i < res.classifications; ++i) {
        for (uint32_t b = 0; b < 8u; ++b) {
            if ((res.cascade[i] & (1u << b)) != 0u) {
                const uint32_t bk = br.read_bits(8);
                if (bk >= codebook_count) return false;
                res.books[i][b] = static_cast<int16_t>(bk);
            } else {
                res.books[i][b] = -1;
            }
        }
    }
    return br.ok();
}

void init_window_and_twiddles(VorbisCodec& codec) {
    for (int idx = 0; idx < 2; ++idx) {
        const uint32_t n = codec.blocksize[idx];
        codec.window[idx].resize(n);
        const uint32_t half = n / 2u;
        for (uint32_t i = 0; i < n; ++i) {
            const uint32_t sym = (i < half) ? i : (n - 1u - i);
            const double s = std::sin(kPi / static_cast<double>(n) * (static_cast<double>(sym) + 0.5));
            codec.window[idx][i] = static_cast<float>(std::sin(0.5 * kPi * s * s));
        }
        // Precompute cosine/sine twiddles for IMDCT reduction into N/4-point FFT.
        const uint32_t q = n / 4u;
        codec.trig_cos[idx].resize(q);
        codec.trig_sin[idx].resize(q);
        for (uint32_t k = 0; k < q; ++k) {
            const double ang = 2.0 * kPi * (static_cast<double>(k) + 0.125) / static_cast<double>(n);
            codec.trig_cos[idx][k] = static_cast<float>(std::cos(ang));
            codec.trig_sin[idx][k] = static_cast<float>(std::sin(ang));
        }
    }
}

} // namespace

bool parse_id_header(std::span<const uint8_t> pkt, VorbisCodec& codec) noexcept {
    if (!check_vorbis_magic(pkt, 1u) || pkt.size() < 30u) return false;
    auto u32le = [&](size_t o) -> uint32_t {
        return uint32_t(pkt[o]) | (uint32_t(pkt[o + 1]) << 8) |
               (uint32_t(pkt[o + 2]) << 16) | (uint32_t(pkt[o + 3]) << 24);
    };
    if (u32le(7u) != 0u) return false; // vorbis_version must be 0
    codec.channels = static_cast<int>(pkt[11u]);
    codec.sample_rate = u32le(12u);
    const uint32_t b0_exp = pkt[28u] & 0x0Fu;
    const uint32_t b1_exp = (pkt[28u] >> 4) & 0x0Fu;
    if (codec.channels <= 0 || codec.channels > 8 || codec.sample_rate == 0u) return false;
    if (b0_exp < 6u || b0_exp > 13u || b1_exp < b0_exp || b1_exp > 13u) return false;
    if ((pkt[29u] & 1u) == 0u) return false;
    codec.blocksize[0] = 1u << b0_exp;
    codec.blocksize[1] = 1u << b1_exp;
    return true;
}

bool parse_comment_header(std::span<const uint8_t> pkt) noexcept {
    return check_vorbis_magic(pkt, 3u);
}

bool parse_setup_header(std::span<const uint8_t> pkt, VorbisCodec& codec) {
    if (!check_vorbis_magic(pkt, 5u)) return false;
    BitReader br(pkt.subspan(7u));

    const uint32_t cb_count = br.read_bits(8) + 1u;
    codec.codebooks.resize(cb_count);
    for (uint32_t i = 0; i < cb_count; ++i) {
        if (!parse_codebook(br, codec.codebooks[i])) return false;
    }

    const uint32_t time_count = br.read_bits(6) + 1u;
    for (uint32_t i = 0; i < time_count; ++i) {
        if (br.read_bits(16) != 0u) return false;
    }

    const uint32_t fl_count = br.read_bits(6) + 1u;
    codec.floors.resize(fl_count);
    for (uint32_t i = 0; i < fl_count; ++i) {
        if (!parse_floor(br, codec.floors[i], cb_count)) return false;
    }

    const uint32_t res_count = br.read_bits(6) + 1u;
    codec.residues.resize(res_count);
    for (uint32_t i = 0; i < res_count; ++i) {
        if (!parse_residue(br, codec.residues[i], cb_count)) return false;
    }

    const uint32_t map_count = br.read_bits(6) + 1u;
    codec.mappings.resize(map_count);
    const int ch_bits = ilog(static_cast<uint32_t>(codec.channels - 1));
    for (uint32_t i = 0; i < map_count; ++i) {
        if (br.read_bits(16) != 0u) return false;
        Mapping& mp = codec.mappings[i];
        mp.submaps = (br.read_bits(1) != 0u) ? static_cast<uint16_t>(br.read_bits(4) + 1u) : 1u;
        const uint32_t coupling_steps = (br.read_bits(1) != 0u) ? (br.read_bits(8) + 1u) : 0u;
        mp.coupling_mag.resize(coupling_steps);
        mp.coupling_ang.resize(coupling_steps);
        for (uint32_t c = 0; c < coupling_steps; ++c) {
            mp.coupling_mag[c] = static_cast<uint8_t>(br.read_bits(ch_bits));
            mp.coupling_ang[c] = static_cast<uint8_t>(br.read_bits(ch_bits));
            if (mp.coupling_mag[c] >= codec.channels || mp.coupling_ang[c] >= codec.channels) return false;
        }
        if (br.read_bits(2) != 0u) return false;
        mp.ch_mux.assign(static_cast<size_t>(codec.channels), 0u);
        if (mp.submaps > 1u) {
            for (int ch = 0; ch < codec.channels; ++ch) {
                mp.ch_mux[ch] = static_cast<uint8_t>(br.read_bits(4));
                if (mp.ch_mux[ch] >= mp.submaps) return false;
            }
        }
        mp.submap_floor.resize(mp.submaps);
        mp.submap_residue.resize(mp.submaps);
        for (uint16_t s = 0; s < mp.submaps; ++s) {
            (void)br.read_bits(8); // time submap (unused)
            mp.submap_floor[s] = static_cast<uint8_t>(br.read_bits(8));
            mp.submap_residue[s] = static_cast<uint8_t>(br.read_bits(8));
            if (mp.submap_floor[s] >= fl_count || mp.submap_residue[s] >= res_count) return false;
        }
    }

    const uint32_t mode_count = br.read_bits(6) + 1u;
    codec.modes.resize(mode_count);
    for (uint32_t i = 0; i < mode_count; ++i) {
        codec.modes[i].blockflag = br.read_bits(1) != 0u;
        codec.modes[i].windowtype = static_cast<uint16_t>(br.read_bits(16));
        codec.modes[i].transformtype = static_cast<uint16_t>(br.read_bits(16));
        codec.modes[i].mapping = static_cast<uint8_t>(br.read_bits(8));
        if (codec.modes[i].windowtype != 0u || codec.modes[i].transformtype != 0u ||
            codec.modes[i].mapping >= map_count) {
            return false;
        }
    }
    if (!br.ok() || br.read_bits(1) != 1u) return false;

    init_window_and_twiddles(codec);
    codec.prev_window_tail.assign(static_cast<size_t>(codec.channels),
                                  std::vector<float>(codec.blocksize[1] / 2u, 0.0f));
    codec.pcm_work.assign(static_cast<size_t>(codec.channels),
                          std::vector<float>(codec.blocksize[1], 0.0f));
    reset_decoder_overlap(codec);
    return true;
}

void reset_decoder_overlap(VorbisCodec& codec) noexcept {
    codec.have_prev_packet = false;
    codec.prev_block_n = 0;
    for (auto& tail : codec.prev_window_tail) std::fill(tail.begin(), tail.end(), 0.0f);
}

} // namespace thor::hw::vorbis_detail
