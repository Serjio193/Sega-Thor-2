#pragma once

/// @file vorbis_internal.hpp
/// @brief Internal Vorbis I codec structures shared across setup and packet decode units.

#include <array>
#include <cmath>
#include <cstdint>
#include <span>
#include <vector>

namespace thor::hw::vorbis_detail {

/// LSB-first bitstream reader used by Vorbis I headers and audio packets.
class BitReader {
public:
    explicit BitReader(std::span<const uint8_t> data) noexcept : data_(data) {}

    [[nodiscard]] bool eof() const noexcept { return byte_pos_ >= data_.size(); }
    [[nodiscard]] size_t bits_left() const noexcept {
        if (byte_pos_ >= data_.size()) return 0u;
        return (data_.size() - byte_pos_) * 8u - static_cast<size_t>(bit_pos_);
    }

    uint32_t read_bits(int n) noexcept {
        if (n <= 0) return 0u;
        if (bits_left() < static_cast<size_t>(n)) {
            byte_pos_ = data_.size();
            bit_pos_ = 0;
            overread_ = true;
            return 0u;
        }
        uint32_t val = 0u;
        for (int i = 0; i < n; ++i) {
            const uint32_t b = (data_[byte_pos_] >> bit_pos_) & 1u;
            val |= (b << i);
            if (++bit_pos_ == 8) {
                bit_pos_ = 0;
                ++byte_pos_;
            }
        }
        return val;
    }

    int32_t read_bit() noexcept {
        if (byte_pos_ >= data_.size()) {
            overread_ = true;
            return -1;
        }
        const int32_t b = (data_[byte_pos_] >> bit_pos_) & 1;
        if (++bit_pos_ == 8) {
            bit_pos_ = 0;
            ++byte_pos_;
        }
        return b;
    }

    [[nodiscard]] bool ok() const noexcept { return !overread_; }

private:
    std::span<const uint8_t> data_;
    size_t byte_pos_ = 0u;
    int bit_pos_ = 0;
    bool overread_ = false;
};

[[nodiscard]] inline int ilog(uint32_t v) noexcept {
    int ret = 0;
    while (v > 0u) {
        ++ret;
        v >>= 1u;
    }
    return ret;
}

[[nodiscard]] inline float float32_unpack(uint32_t x) noexcept {
    const uint32_t mant = x & 0x1FFFFFu;
    const uint32_t sign = x & 0x80000000u;
    const int32_t exp = static_cast<int32_t>((x & 0x7FE00000u) >> 21) - 788;
    const double signed_mant = sign ? -static_cast<double>(mant) : static_cast<double>(mant);
    return static_cast<float>(std::ldexp(signed_mant, exp));
}

struct HuffmanNode {
    int32_t child[2]{-1, -1};
    int32_t symbol = -1;
    bool full = false;
};

struct Codebook {
    uint32_t dimensions = 0;
    uint32_t entries = 0;
    uint8_t lookup_type = 0;
    bool sequence_p = false;
    float minimum_value = 0.0f;
    float delta_value = 0.0f;
    uint32_t lookup_values = 0;
    std::vector<uint16_t> multiplicands;
    std::vector<float> val_table; ///< Flattened `entries * dimensions` VQ scalars when lookup_type != 0.
    std::vector<HuffmanNode> trie;

    int32_t decode_scalar(BitReader& br) const noexcept {
        if (trie.empty()) return -1;
        if (trie[0].symbol >= 0) return trie[0].symbol;
        int32_t node = 0;
        while (node >= 0 && trie[node].symbol < 0) {
            const int32_t b = br.read_bit();
            if (b < 0) return -1;
            node = trie[node].child[b];
        }
        return (node >= 0) ? trie[node].symbol : -1;
    }
};

struct Floor0 {
    uint8_t order = 0;
    uint16_t rate = 0;
    uint16_t bark_map_size = 0;
    uint8_t amp_bits = 0;
    uint8_t amp_offset = 0;
    std::vector<uint8_t> book_list;
};

struct Floor1 {
    static constexpr int kMaxPartitions = 32;
    static constexpr int kMaxClasses = 16;
    static constexpr int kMaxPos = 65;

    uint8_t partitions = 0;
    std::array<uint8_t, kMaxPartitions> partition_class{};
    std::array<uint8_t, kMaxClasses> class_dim{};
    std::array<uint8_t, kMaxClasses> class_subs{};
    std::array<uint8_t, kMaxClasses> class_book{};
    std::array<std::array<int16_t, 8>, kMaxClasses> subclass_books{};
    uint8_t multiplier = 1;
    uint8_t rangebits = 0;
    std::vector<uint16_t> x_list;
    std::vector<uint16_t> sorted_order; ///< Sorted indices into `x_list` by ascending x.
    std::vector<uint16_t> neighbors_lo;
    std::vector<uint16_t> neighbors_hi;
};

struct Floor {
    uint16_t type = 0;
    Floor0 f0{};
    Floor1 f1{};
};

struct Residue {
    uint16_t type = 0;
    uint32_t begin = 0;
    uint32_t end = 0;
    uint32_t partition_size = 0;
    uint8_t classifications = 0;
    uint8_t classbook = 0;
    std::array<uint8_t, 64> cascade{};
    std::array<std::array<int16_t, 8>, 64> books{};
};

struct Mapping {
    uint16_t submaps = 1;
    std::vector<uint8_t> ch_mux;
    std::vector<uint8_t> submap_floor;
    std::vector<uint8_t> submap_residue;
    std::vector<uint8_t> coupling_mag;
    std::vector<uint8_t> coupling_ang;
};

struct Mode {
    bool blockflag = false;
    uint16_t windowtype = 0;
    uint16_t transformtype = 0;
    uint8_t mapping = 0;
};

struct VorbisCodec {
    int channels = 0;
    uint32_t sample_rate = 0;
    uint32_t blocksize[2]{};

    std::vector<Codebook> codebooks;
    std::vector<Floor> floors;
    std::vector<Residue> residues;
    std::vector<Mapping> mappings;
    std::vector<Mode> modes;

    std::array<std::vector<float>, 2> window;      ///< Full Vorbis window [0..N-1] for bs0 and bs1.
    std::array<std::vector<float>, 2> trig_cos;    ///< Precomputed IMDCT twiddle cos.
    std::array<std::vector<float>, 2> trig_sin;    ///< Precomputed IMDCT twiddle sin.

    // Per-stream overlap-add state
    std::vector<std::vector<float>> prev_window_tail;
    int prev_block_n = 0;
    bool have_prev_packet = false;
    std::vector<std::vector<float>> pcm_work;
};

bool parse_id_header(std::span<const uint8_t> pkt, VorbisCodec& codec) noexcept;
bool parse_comment_header(std::span<const uint8_t> pkt) noexcept;
bool parse_setup_header(std::span<const uint8_t> pkt, VorbisCodec& codec);
void reset_decoder_overlap(VorbisCodec& codec) noexcept;

bool decode_floor0(
    BitReader& br,
    const VorbisCodec& codec,
    const Floor0& f0,
    int n_half,
    std::vector<float>& out);
bool decode_floor1(
    BitReader& br,
    const VorbisCodec& codec,
    const Floor1& f1,
    int n_half,
    bool& nonzero_out,
    std::array<int, Floor1::kMaxPos>& final_y);
void apply_floor1(
    const Floor1& f1,
    const std::array<int, Floor1::kMaxPos>& final_y,
    int n_half,
    std::vector<float>& out) noexcept;
bool decode_residue_block(
    BitReader& br,
    const VorbisCodec& codec,
    const Residue& res,
    std::span<const int> ch_indices,
    int n_half,
    std::vector<std::vector<float>>& vectors);

/// Decode a single Vorbis I audio packet; emits `out_frames` stereo PCM16 frames (or mono duplicated).
bool decode_audio_packet(
    VorbisCodec& codec,
    std::span<const uint8_t> pkt,
    std::vector<int16_t>& out_stereo);

} // namespace thor::hw::vorbis_detail
