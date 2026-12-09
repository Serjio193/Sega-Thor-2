#pragma once
/**
 * @file p112_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P112 Packet-1 (`0x0606559E`, `0x06058AD2`, `0x0606552A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606559E`, `0x06058AD2`, and `0x0606552A`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P112_1_TILE_MASK_TABLE_ADDR = 0x0609BAA0u;
inline constexpr uint32_t P112_1_TILE_MASK_ROW_STRIDE = 0x0200u;
inline constexpr uint32_t P112_1_TILE_MASK_COL_STRIDE = 4u;

inline constexpr uint32_t P112_1_ENTITY_HALF_HEIGHT_OFFSET = 40u;
inline constexpr uint32_t P112_1_STATE_OFFSET_12 = 12u;
inline constexpr uint32_t P112_1_FLAGS_OFFSET_16 = 16u;
inline constexpr uint32_t P112_1_ACCUM_OFFSET_52 = 52u;
inline constexpr uint32_t P112_1_STACK_POP_BYTES = 4u;

inline constexpr uint8_t P112_1_FLAG_DIR_BIT = 4u;
inline constexpr int32_t P112_1_OSCILLATE_MIN = -40960; // 0xFFFF6000
inline constexpr int32_t P112_1_OSCILLATE_MAX = 40960;  // 0x0000A000

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p112_1_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Compute byte offset for a tilemap row index (`exts.w` then `<< 9`, 512 bytes per row).
inline constexpr uint32_t p112_1_tile_row_offset(int32_t row_idx) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(row_idx))) << 9;
}

/// @brief Compute byte offset for a tilemap column index (`exts.w` then `<< 2`, 4 bytes per cell).
inline constexpr uint32_t p112_1_tile_col_offset(int32_t col_idx) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(col_idx))) << 2;
}

/// @brief Result of one oscillation/ping-pong step in `0x06058AD2`.
struct P112OscillateResult {
    int32_t value;
    uint8_t flags;
    bool flipped;
};

/// @brief Pure oscillation step matching `0x06058AD2`: subtracts `delta` if `dir_flag_set` else adds `delta`,
/// toggling `P112_1_FLAG_DIR_BIT` when crossing `[-40960, +40960]`.
inline constexpr P112OscillateResult p112_1_oscillate_step(
    int32_t value,
    int32_t delta,
    bool dir_flag_set,
    uint8_t flags_at_16) {
    if (dir_flag_set) {
        const int32_t next_val = value - delta;
        const bool in_bounds = (next_val >= P112_1_OSCILLATE_MIN);
        return P112OscillateResult{
            next_val,
            in_bounds ? flags_at_16 : static_cast<uint8_t>(flags_at_16 ^ P112_1_FLAG_DIR_BIT),
            !in_bounds,
        };
    }
    const int32_t next_val = value + delta;
    const bool out_of_bounds = (next_val > P112_1_OSCILLATE_MAX);
    return P112OscillateResult{
        next_val,
        out_of_bounds ? static_cast<uint8_t>(flags_at_16 ^ P112_1_FLAG_DIR_BIT) : flags_at_16,
        out_of_bounds,
    };
}

} // namespace thor::game
