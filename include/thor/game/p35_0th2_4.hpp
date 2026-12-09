#pragma once
/**
 * @file p35_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P35 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06009ECE`, `0x06010C08`, `0x06017358`, `0x0601CA9E`, `0x0602A2D4`,
 * `0x0602B648`, `0x0602B8C0`, `0x0602D3EA`, `0x0602E054`, `0x0602ED7A`,
 * `0x06030084`, `0x06030B14`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM and table addresses referenced by P35 Packet-4.
inline constexpr uint32_t P35_4_ADDR_XOR_TABLE_BASE     = 0x06093244u;
inline constexpr uint32_t P35_4_ADDR_HUD_CTX_PTR        = 0x06094F48u;
inline constexpr uint32_t P35_4_ADDR_STATE_8B05         = 0x06088B05u;
inline constexpr uint32_t P35_4_ADDR_SPR_UPLOAD_BUF     = 0x06095BE8u;
inline constexpr uint32_t P35_4_ADDR_GLOBAL_FLAGS_917CC = 0x060917CCu;
inline constexpr uint32_t P35_4_ADDR_PLAYER_ACTOR       = 0x06088D14u;

inline constexpr uint32_t P35_4_XOR_HEAD_BYTES          = 0x80u;
inline constexpr uint32_t P35_4_XOR_TAIL_OFFSET         = 0x7A4u;
inline constexpr uint32_t P35_4_XOR_TOTAL_END           = 0x824u;

inline constexpr uint32_t P35_4_SPR_SLOT_COUNT          = 32u;
inline constexpr uint32_t P35_4_SPR_SLOT_STRIDE         = 32u;

inline constexpr uint32_t P35_4_ACTOR_STRIDE            = 0x114u;
inline constexpr uint32_t P35_4_ACTOR_SCAN_64           = 64u;
inline constexpr uint32_t P35_4_ACTOR_SCAN_48           = 48u;
inline constexpr uint32_t P35_4_PLAYER_SCAN_2           = 2u;

inline constexpr uint32_t P35_4_FLAG_BIT23              = 0x00800000u;
inline constexpr uint32_t P35_4_FLAG_LOW20_MASK         = 0x000FFFFFu;

/**
 * @brief Evaluate the signed 16-bit angle visibility predicate (`f_0601CA9E`).
 *
 * Adjusts `angle_2` by `+30` (wrapping `> 180` by `-360`). If the adjusted
 * `angle_2` is negative, adjusts `angle_4` by `+180` (wrapping `> 180` by `-360`).
 * Returns `true` when the resulting `angle_4 >= 0`.
 *
 * @param angle_2 Signed 16-bit primary angle at `@(2, r13)`.
 * @param angle_4 Signed 16-bit secondary angle at `@(4, r13)`.
 * @return        `true` if the entry should be dispatched to `0x0601C98C`.
 */
[[nodiscard]] constexpr bool p35_4_is_angle_visible_0601CA9E(
    int16_t angle_2,
    int16_t angle_4) noexcept {
    int32_t a4 = static_cast<int32_t>(angle_4);
    int32_t a2 = static_cast<int32_t>(angle_2) + 30;
    if (a2 > 180) {
        a2 -= 360;
    }
    if (a2 < 0) {
        a4 += 180;
        if (a4 > 180) {
            a4 -= 360;
        }
    }
    return a4 >= 0;
}

/**
 * @brief Check whether global/actor flag contract allows action (`f_0602A2D4`).
 *
 * Matches when bit 23 (`0x00800000`) is set in `global_flags`, or when the
 * lower 20 bits (`0x000FFFFF`) of `actor_flags` equal those of `global_flags`.
 *
 * @param global_flags 32-bit value at `0x060917CC`.
 * @param actor_flags  32-bit actor flags at `@(72, r14)`.
 * @return             `true` if the flag guard passes.
 */
[[nodiscard]] constexpr bool p35_4_check_flag_guard_0602A2D4(
    uint32_t global_flags,
    uint32_t actor_flags) noexcept {
    if ((global_flags & P35_4_FLAG_BIT23) != 0u) {
        return true;
    }
    return (actor_flags & P35_4_FLAG_LOW20_MASK) == (global_flags & P35_4_FLAG_LOW20_MASK);
}

/**
 * @brief Compute sprite table byte offset from actor byte `@(97, r13)` (`f_0602B8C0`).
 *
 * Computes `((uint8_t)raw_idx << 3) + 72`.
 *
 * @param raw_idx Signed/unsigned byte read from `@(97, r13)`.
 * @return        32-bit offset passed in `r6` to `0x0601998C`.
 */
[[nodiscard]] constexpr uint32_t p35_4_calc_slot_offset_0602B8C0(uint8_t raw_idx) noexcept {
    return (static_cast<uint32_t>(raw_idx) << 3u) + 72u;
}

} // namespace thor::game
