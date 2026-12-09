#pragma once
/**
 * @file rng_anim_map.hpp
 * @brief Portable C++20 recovery of Thor 2 521-word LFSR PRNG, actor anim setters, and ID maps.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06008574`, `0x06008DE4`, `0x06009F44`, `0x0600B1E6`, `0x0600B204`,
 * `0x0600B668`, `0x0600B692`.
 */

#include <cstdint>
#include <span>

namespace thor::game {

inline constexpr uint32_t kAddrInputSlotBase   = 0x0609321Au;
inline constexpr uint32_t kAddrPrngIndex       = 0x06093240u;
inline constexpr uint32_t kAddrPrngRing        = 0x06093244u;
inline constexpr int32_t  kPrngRingSize        = 0x209; // 521 words
inline constexpr int32_t  kPrngTapOffset       = 32;
inline constexpr uint32_t kAddrIdRemapTable    = 0x06082EB6u;

/**
 * @brief Advance 521-word XOR-tap PRNG ring and return next 32-bit value (f_06009F44).
 */
inline uint32_t step_lfsr_prng_521(int32_t& index, std::span<uint32_t, kPrngRingSize> ring) noexcept {
    index += 1;
    if (index >= kPrngRingSize) {
        index = 0;
    }
    int32_t tap = index - kPrngTapOffset;
    if (tap < 0) {
        tap += kPrngRingSize;
    }
    ring[static_cast<size_t>(index)] ^= ring[static_cast<size_t>(tap)];
    return ring[static_cast<size_t>(index)];
}

/**
 * @brief Forward-map ID via null-terminated (key, val) int16 pairs (f_0600B668).
 */
[[nodiscard]] inline int16_t map_id_to_slot(int16_t id, std::span<const int16_t> pairs) noexcept {
    if (id < 0x100) {
        return id;
    }
    for (size_t i = 0; i + 1 < pairs.size(); i += 2) {
        if (pairs[i] == 0) {
            return 0x50;
        }
        if (pairs[i] == id) {
            return pairs[i + 1];
        }
    }
    return 0x50;
}

/**
 * @brief Reverse-map slot value to key via null-terminated (key, val) int16 pairs (f_0600B692).
 */
[[nodiscard]] inline int16_t reverse_map_slot(int16_t val, std::span<const int16_t> pairs) noexcept {
    for (size_t i = 0; i + 1 < pairs.size(); i += 2) {
        if (pairs[i] == 0) {
            return -1;
        }
        if (pairs[i + 1] == val) {
            return pairs[i];
        }
    }
    return -1;
}

} // namespace thor::game
