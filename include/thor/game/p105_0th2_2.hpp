#pragma once
/**
 * @file p105_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P105 Packet-2 (`0x0601772C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601772C` (with tail helper `0x06017B52`).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P105_2_SENTINEL_FFFF = 0x0000FFFFu;
inline constexpr int16_t P105_2_DIST_INF = 0x7FFF;
inline constexpr int32_t P105_2_SLOT_COUNT = 8;
inline constexpr uint32_t P105_2_SLOT_STRIDE = 8u;
inline constexpr uint32_t P105_2_FLAG_00080000 = 0x00080000u;
inline constexpr uint32_t P105_2_FLAG_C0000000 = 0xC0000000u;

inline constexpr uint32_t P105_2_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P105_2_ADDR_060963E8 = 0x060963E8u;

inline constexpr uint32_t P105_2_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P105_2_FUNC_0600DF24 = 0x0600DF24u;
inline constexpr uint32_t P105_2_FUNC_0600E0D0 = 0x0600E0D0u;
inline constexpr uint32_t P105_2_FUNC_0600E158 = 0x0600E158u;
inline constexpr uint32_t P105_2_FUNC_0600E1E4 = 0x0600E1E4u;
inline constexpr uint32_t P105_2_FUNC_06017B52 = 0x06017B52u;
inline constexpr uint32_t P105_2_FUNC_0606BEE8 = 0x0606BEE8u;

/// @brief Update 16-bit minimum distance using SH-2 `cmp/gt extu.w(cand), exts.w(cur)`.
inline constexpr int16_t p105_2_min_dist_i16(int16_t current_min, uint16_t candidate) {
    const int32_t cur_i32 = static_cast<int32_t>(current_min);
    const int32_t cand_i32 = static_cast<int32_t>(candidate);
    if (cur_i32 > cand_i32) {
        return static_cast<int16_t>(candidate);
    }
    return current_min;
}

/// @brief Compute randomized spawn coordinate from slot bounds, entity base, and RNG (`0x060179E8..0x06017A50`).
inline constexpr uint16_t p105_2_rand_coord_i16(int16_t min_off, int16_t max_off, int16_t base, uint32_t rng_val) {
    const int32_t base_plus_min = static_cast<int32_t>(min_off) + static_cast<int32_t>(base);
    const int32_t raw_span = static_cast<int32_t>(max_off) - base_plus_min - static_cast<int32_t>(base);
    const uint16_t span = (static_cast<int16_t>(raw_span) >= 0) ? static_cast<uint16_t>(raw_span) : 0u;
    const uint32_t prod = static_cast<uint32_t>(span) * (rng_val & 0xFFFFu);
    return static_cast<uint16_t>(base_plus_min + static_cast<int32_t>(prod >> 16));
}

/// @brief Clamp `z_val` up to `min_z` when `min_z > 0` (`0x06017B88..0x06017BA4`).
inline constexpr int16_t p105_2_clamp_min_z_i16(int16_t z_val, int16_t min_z) {
    if (min_z > 0 && z_val < min_z) {
        return min_z;
    }
    return z_val;
}

/// @brief Convert 16-bit integer to 16.16 fixed-point (`exts.w` + `shll16`, `0x06017BA6`).
inline constexpr uint32_t p105_2_shll16_i16(int16_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(v)) << 16;
}

} // namespace thor::game
