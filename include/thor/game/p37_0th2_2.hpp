#pragma once
/**
 * @file p37_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P37 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E8A30`, `0x060129D8`, `0x06025FDA`, `0x0602FED8`, `0x060378B2`,
 * `0x060380F0`, `0x06038ACE`, `0x0603947E`, `0x0603A0D6`, `0x0603AD30`,
 * `0x0603BD1E`, `0x0603C274`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM and actor/input addresses referenced by P37 Packet-2.
inline constexpr uint32_t P37_2_ADDR_DEMO_STEP_IDX    = 0x002FD4E7u;
inline constexpr uint32_t P37_2_ADDR_DEMO_SEQ_TABLE   = 0x002FD4F4u;
inline constexpr uint32_t P37_2_ADDR_DEMO_ACTIVE_FLAG = 0x002FDF4Eu;
inline constexpr uint32_t P37_2_ADDR_SFX_DISPATCH     = 0x06014CA2u;
inline constexpr uint32_t P37_2_ADDR_PLAYER_ACTOR     = 0x06088D14u;
inline constexpr uint32_t P37_2_ADDR_DEMO_DONE_FLAG   = 0x06088AF4u;
inline constexpr uint32_t P37_2_ADDR_INPUT_RING_HEAD  = 0x06094F40u;
inline constexpr uint32_t P37_2_ADDR_INPUT_RING_COUNT = 0x06094F42u;
inline constexpr uint32_t P37_2_ADDR_INPUT_RING_PTR   = 0x06094F44u;
inline constexpr uint32_t P37_2_ADDR_PAD_STATE_A      = 0x06096A36u;
inline constexpr uint32_t P37_2_ADDR_PAD_STATE_B      = 0x06096A38u;
inline constexpr uint32_t P37_2_ADDR_PAD_STATE_C      = 0x06096A3Au;

// Actor struct offsets and constants.
inline constexpr uint32_t P37_2_ACTOR_SUB_OFFSET      = 0xD4u;
inline constexpr uint32_t P37_2_INPUT_RING_MASK       = 0x7Fu;
inline constexpr uint32_t P37_2_INPUT_DIR_MASK        = 0x0Fu;
inline constexpr int32_t  P37_2_INPUT_MAX_LOOKBACK    = 15;
inline constexpr int32_t  P37_2_DIST_THRESHOLD_A      = 24;
inline constexpr int32_t  P37_2_DIST_THRESHOLD_B      = 40;

/**
 * @brief Search the input history ring for a repeated cardinal direction (`f_060129D8`).
 *
 * Inspects the newest entry at `head_idx`: if its upper-word low nibble (`(word >> 16) & 0xF`)
 * is a single cardinal bit (`1, 2, 4, 8`), scans up to `min(count, 15) - 1` prior entries
 * wrapping modulo 128 (`0x7F`). Returns the matched nibble if found, or `0` otherwise.
 *
 * @param ring     Pointer to 128-entry 32-bit input history ring buffer.
 * @param head_idx Signed 16-bit current head index.
 * @param count    Signed 16-bit number of valid history entries.
 * @return         Matched cardinal direction nibble (`1, 2, 4, 8`), or `0` if none.
 */
[[nodiscard]] constexpr uint32_t p37_2_find_recent_input_060129D8(
    const uint32_t* ring,
    int16_t head_idx,
    int16_t count) noexcept {
    if (count == 0) {
        return 0u;
    }

    int32_t idx = head_idx;
    const uint32_t head_nibble = (ring[idx & static_cast<int32_t>(P37_2_INPUT_RING_MASK)] >> 16u) & P37_2_INPUT_DIR_MASK;
    if (head_nibble != 1u && head_nibble != 2u && head_nibble != 4u && head_nibble != 8u) {
        return 0u;
    }

    int32_t remaining = (static_cast<int32_t>(count) >= P37_2_INPUT_MAX_LOOKBACK)
        ? (P37_2_INPUT_MAX_LOOKBACK - 1)
        : (static_cast<int32_t>(count) - 1);

    while (remaining > 0) {
        idx = (idx - 1) & static_cast<int32_t>(P37_2_INPUT_RING_MASK);
        const uint32_t nibble = (ring[idx] >> 16u) & P37_2_INPUT_DIR_MASK;
        if (nibble == head_nibble) {
            return head_nibble;
        }
        --remaining;
    }
    return 0u;
}

/**
 * @brief Check vertical AABB overlap between two actors (`f_0602FED8`).
 *
 * Mirrors SH-2 checks `y1 + h1 >= y2` and `y1 <= y2 + h2`.
 *
 * @param y1 First actor Y position.
 * @param h1 First actor vertical extent.
 * @param y2 Second actor Y position.
 * @param h2 Second actor vertical extent.
 * @return   `true` if vertical ranges overlap, `false` otherwise.
 */
[[nodiscard]] constexpr bool p37_2_y_ranges_overlap_0602FED8(
    int16_t y1,
    int16_t h1,
    int16_t y2,
    int16_t h2) noexcept {
    const int32_t top1 = static_cast<int32_t>(y1);
    const int32_t bot1 = top1 + static_cast<int32_t>(h1);
    const int32_t top2 = static_cast<int32_t>(y2);
    const int32_t bot2 = top2 + static_cast<int32_t>(h2);
    return (bot1 >= top2) && (top1 <= bot2);
}

/**
 * @brief Compute signed 16-bit wait timer from actor byte and sub-flags (`f_06038ACE`).
 *
 * Mirrors `42 - neg(step_b) - (sub_flags & 1)` (i.e. `42 - step_b - (sub_flags & 1)`).
 *
 * @param step_b    Unsigned 8-bit actor step/frame field at offset `97`.
 * @param sub_flags Unsigned 8-bit sub-actor flags at offset `0xD4 + 4`.
 * @return          Resulting 16-bit timer value stored at actor offset `0x80`.
 */
[[nodiscard]] constexpr int16_t p37_2_calc_wait_timer_06038ACE(
    uint8_t step_b,
    uint8_t sub_flags) noexcept {
    const uint32_t neg_b = 0u - static_cast<uint32_t>(step_b);
    const uint32_t bit0 = static_cast<uint32_t>(sub_flags & 1u);
    return static_cast<int16_t>(neg_b - bit0 + 42u);
}

/**
 * @brief Compute shifted target angle from base parameter and actor byte (`f_0603C274`).
 *
 * @param base_angle Input angle/value in `r5`.
 * @param dir_byte   Unsigned 8-bit actor field at offset `97`.
 * @return           `base_angle + (uint32_t(dir_byte) << 12)`.
 */
[[nodiscard]] constexpr uint32_t p37_2_calc_phase_target_0603C274(
    uint32_t base_angle,
    uint8_t dir_byte) noexcept {
    return base_angle + (static_cast<uint32_t>(dir_byte) << 12u);
}

} // namespace thor::game
