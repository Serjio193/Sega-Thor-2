#pragma once
/**
 * @file p39_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P39 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E4996`, `0x002E9CD6`, `0x0601D1CC`, `0x06031ADC`, `0x060470C4`,
 * `0x0605320A`, `0x0606B278`, `0x0606DF4A`, `0x0606DF5E`, `0x0606E49C`,
 * `0x060711F0`, `0x0607EF02`.
 */

#include <cstddef>
#include <cstdint>

namespace thor::game {

// Fixed guest WRAM, MMIO, and dispatch target addresses referenced by P39 Packet-2.
inline constexpr uint32_t P39_2_ADDR_TARGET_06014CA2   = 0x06014CA2u;
inline constexpr uint32_t P39_2_ADDR_TARGET_0601B6EC   = 0x0601B6ECu;
inline constexpr uint32_t P39_2_ADDR_TARGET_0600E380   = 0x0600E380u;
inline constexpr uint32_t P39_2_ADDR_TARGET_06013924   = 0x06013924u;
inline constexpr uint32_t P39_2_ADDR_TARGET_0607039C   = 0x0607039Cu;
inline constexpr uint32_t P39_2_ADDR_FRT_FRCH          = 0xFFFFFE12u; ///< SH-2 Free-Running Timer high byte.
inline constexpr uint32_t P39_2_ADDR_FRT_FRCL          = 0xFFFFFE13u; ///< SH-2 Free-Running Timer low byte.
inline constexpr uint32_t P39_2_ADDR_FRT_HI_ACCUM      = 0x060B1CFCu; ///< 32-bit FRT overflow accumulator (+0x100 per wrap).
inline constexpr uint32_t P39_2_ADDR_FRT_LAST_SAMPLE   = 0x060B1D00u; ///< Last 16-bit FRT sample.
inline constexpr uint32_t P39_2_ADDR_LOCK_STATE_PTR    = 0x06088648u; ///< Global pointer to lock/owner state (`0x0607EF02`).

// Wrapper constants for `0x002E4996` and `0x002E9CD6`.
inline constexpr uint32_t P39_2_WRAPPER_ARG_R5         = 0x20u;
inline constexpr uint32_t P39_2_WRAPPER_ARG_R6         = 0x7Fu;
inline constexpr uint32_t P39_2_WRAPPER_ARG_R7         = 0x40u;

// Struct offsets, flags, and error codes used by P39 Packet-2.
inline constexpr int16_t  P39_2_RING_MAGIC             = -2;          ///< `0xFFFE` sentinel at trail ring `+0`.
inline constexpr uint32_t P39_2_ACTOR_SUB_OFFSET       = 0xD4u;       ///< Embedded sub-struct offset on actor.
inline constexpr uint32_t P39_2_ACTOR_DIR_OFFSET       = 0x5Cu;       ///< Facing/direction byte offset.
inline constexpr uint32_t P39_2_ACTOR_TIMER_OFFSET     = 0x70u;       ///< Signed 16-bit timer/threshold offset.
inline constexpr uint32_t P39_2_ACTOR_FLAGS7_OFFSET    = 7u;          ///< Actor flags byte `+7`.
inline constexpr uint8_t  P39_2_ACTOR_FLAGS7_CLEAR_10  = 0xEFu;       ///< Mask clearing bit 4 (`~0x10`).
inline constexpr uint32_t P39_2_BIT_0480               = 0x0480u;     ///< `0x0605320A` X/angle mirror mask.
inline constexpr uint32_t P39_2_BIT_0900               = 0x0900u;     ///< `0x0605320A` negate angle mask.
inline constexpr uint32_t P39_2_BIT_1200               = 0x1200u;     ///< `0x0605320A` negate Y/Z mask.
inline constexpr uint32_t P39_2_LOCK_ERR_NOT_ACTIVE    = 0xFFFFFFF9u; ///< `-7`: lock/resource not active.
inline constexpr uint32_t P39_2_LOCK_ERR_OWNER_MISMATCH= 0xFFFFFFF7u; ///< `-9`: caller handle != owner.

/**
 * @brief Decrement and wrap a ring-buffer index (`f_0601D1CC`).
 *
 * @param idx Current signed 16-bit index.
 * @param cap Ring-buffer capacity (added when `idx - 1 < 0`).
 * @return    Wrapped 16-bit index.
 */
[[nodiscard]] constexpr int16_t p39_2_ring_prev_index_0601D1CC(
    int16_t idx,
    int16_t cap) noexcept {
    int32_t next = static_cast<int32_t>(idx) - 1;
    if (next < 0) {
        next += static_cast<int32_t>(cap);
    }
    return static_cast<int16_t>(next);
}

/**
 * @brief Compute ring entry Y coordinate `y - (h >> 1)` (`f_0601D1CC`).
 *
 * Mirrors SH-2 `shar` (`int32_t(h) >> 1`) subtracted from `y`.
 *
 * @param y Actor Y coordinate (`+20`).
 * @param h Actor height/extent (`+24`).
 * @return  Computed 16-bit entry Y coordinate.
 */
[[nodiscard]] constexpr int16_t p39_2_ring_entry_y_0601D1CC(
    int16_t y,
    int16_t h) noexcept {
    const int32_t half_h = static_cast<int32_t>(h) >> 1;
    return static_cast<int16_t>(static_cast<int32_t>(y) - half_h);
}

/**
 * @brief Flip bit 1 of the actor direction byte (`f_06031ADC`).
 *
 * @param dir Current byte at `actor + 0x5C`.
 * @return    `dir ^ 0x02`.
 */
[[nodiscard]] constexpr uint8_t p39_2_flip_dir_bit1_06031ADC(uint8_t dir) noexcept {
    return static_cast<uint8_t>(dir ^ 0x02u);
}

/**
 * @brief Rotate a signed 16-bit angle by 180 degrees (`f_06031ADC`).
 *
 * @param angle Current signed 16-bit angle (`> 0` subtracts 180, else adds 180).
 * @return      Rotated 16-bit angle.
 */
[[nodiscard]] constexpr int16_t p39_2_rotate_180_06031ADC(int16_t angle) noexcept {
    const int32_t a = static_cast<int32_t>(angle);
    return static_cast<int16_t>((a > 0) ? (a - 180) : (a + 180));
}

/**
 * @brief Result of `p39_2_transform_sub_vec_0605320A`.
 */
struct P39SubVecResult {
    int16_t val12;    ///< Updated 16-bit field at `actor + 0xD4 + 12`.
    int16_t val14;    ///< Updated 16-bit field at `actor + 0xD4 + 14`.
    uint32_t changed; ///< `1` if any reflection/negation occurred, else `0`.
};

/**
 * @brief Conditionally mirror/negate sub-struct fields `+12` and `+14` (`f_0605320A`).
 *
 * @param flags   32-bit mask word at `actor + 8`.
 * @param val12   Signed 16-bit field at `actor + 0xD4 + 12`.
 * @param val14   Signed 16-bit field at `actor + 0xD4 + 14`.
 * @param field24 Signed 16-bit field at `actor + 24`.
 * @param arg_r5  Signed 16-bit threshold in `r5`.
 * @return        Updated `(val12, val14, changed)` matching `f_0605320A`.
 */
[[nodiscard]] constexpr P39SubVecResult p39_2_transform_sub_vec_0605320A(
    uint32_t flags,
    int16_t val12,
    int16_t val14,
    int16_t field24,
    int16_t arg_r5) noexcept {
    int32_t v12 = static_cast<int32_t>(val12);
    int32_t v14 = static_cast<int32_t>(val14);
    uint32_t changed = 0u;

    if ((flags & P39_2_BIT_0480) != 0u) {
        v12 = -180 - v12;
        if (v12 <= -180) {
            v12 += 360;
        }
        changed = 1u;
    }
    if ((flags & P39_2_BIT_0900) != 0u) {
        v12 = -v12;
        changed = 1u;
    }
    const bool negate_14 = ((flags & P39_2_BIT_1200) != 0u) ||
                           ((v14 > 0) && (static_cast<int32_t>(field24) >= static_cast<int32_t>(arg_r5)));
    if (negate_14) {
        v14 = -v14;
        changed = 1u;
    }
    return P39SubVecResult{static_cast<int16_t>(v12), static_cast<int16_t>(v14), changed};
}

/**
 * @brief Select animation/action ID based on `actor + 0x70` threshold `> 120` (`f_0606B278`).
 *
 * @param val70      Signed 16-bit value at `actor + 0x70`.
 * @param primary_hi True for the `0xBC` bit-29 branch (`24`/`25`), false for `0xB8` (`87`/`86`).
 * @return           Selected action ID (`24`, `25`, `86`, or `87`).
 */
[[nodiscard]] constexpr uint32_t p39_2_select_action_0606B278(
    int16_t val70,
    bool primary_hi) noexcept {
    const bool gt_120 = (val70 > 120);
    if (primary_hi) {
        return gt_120 ? 0x18u : 0x19u;
    }
    return gt_120 ? 0x57u : 0x56u;
}

/**
 * @brief Copy `count` 32-bit words in reverse order `[count-1 .. 0]` (`f_0606DF4A` / `f_0606DF5E`).
 *
 * Mirrors the compiler-emitted reverse-order struct copy ladder.
 *
 * @param dst   Destination array of at least `count` `uint32_t` elements.
 * @param src   Source array of at least `count` `uint32_t` elements.
 * @param count Number of 32-bit words to copy (`13` for `0x0606DF4A`, `8` for `0x0606DF5E`).
 * @return      Final word copied (`src[0]`), matching `r0` on return (0 if `count == 0`).
 */
constexpr uint32_t p39_2_copy_words_reverse(
    uint32_t* dst,
    const uint32_t* src,
    std::size_t count) noexcept {
    uint32_t last = 0u;
    for (std::size_t i = count; i > 0u; --i) {
        const std::size_t idx = i - 1u;
        last = src[idx];
        dst[idx] = last;
    }
    return last;
}

/**
 * @brief Combine SH-2 FRT `FRCH`/`FRCL` bytes into a 16-bit sample and advance overflow accumulator (`f_060711F0`).
 *
 * @param frch       High byte (`0xFFFFFE12`).
 * @param frcl       Low byte (`0xFFFFFE13`).
 * @param prev_frc   Previous 16-bit FRT sample (`0x060B1D00`).
 * @param hi_accum   In/out 32-bit overflow accumulator (`0x060B1CFC`), incremented by `0x100` on wrap.
 * @param out_sample Receives the new 16-bit FRT sample.
 * @return           Monotonic tick value `hi_accum + (new_sample >> 8)`.
 */
constexpr uint32_t p39_2_frt_tick_060711F0(
    uint8_t frch,
    uint8_t frcl,
    uint16_t prev_frc,
    uint32_t& hi_accum,
    uint16_t& out_sample) noexcept {
    const uint16_t sample = static_cast<uint16_t>((static_cast<uint16_t>(frch) << 8u) | frcl);
    if (sample < prev_frc) {
        hi_accum += 0x100u;
    }
    out_sample = sample;
    return hi_accum + static_cast<uint32_t>(sample >> 8u);
}

/**
 * @brief Evaluate lock-release preconditions for `f_0607EF02`.
 *
 * @param active_flag Current `state->active` word (`+48`).
 * @param owner_ptr   Current `state->owner` word (`+56`).
 * @param sub_obj     Sub-object handle loaded from `arg + 28`.
 * @return            `0` if release succeeds, `-7` (`0xFFFFFFF9`) if inactive, `-9` (`0xFFFFFFF7`) if mismatch.
 */
[[nodiscard]] constexpr uint32_t p39_2_release_lock_status_0607EF02(
    uint32_t active_flag,
    uint32_t owner_ptr,
    uint32_t sub_obj) noexcept {
    if (active_flag == 0u) {
        return P39_2_LOCK_ERR_NOT_ACTIVE;
    }
    if (owner_ptr != sub_obj) {
        return P39_2_LOCK_ERR_OWNER_MISMATCH;
    }
    return 0u;
}

} // namespace thor::game
