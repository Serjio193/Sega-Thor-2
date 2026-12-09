#pragma once
/**
 * @file p35_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P35 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E32F4`, `0x0600C684`, `0x06014CA2`, `0x0601BF08`, `0x0601F0AA`,
 * `0x0602A884`, `0x0602B6FE`, `0x0602C6DA`, `0x0602D7DA`, `0x0602E240`,
 * `0x0602FFE8`, `0x060301C0`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM and table addresses referenced by P35 Packet-1.
inline constexpr uint32_t P35_1_ADDR_MENU_SEL          = 0x002FDF33u;
inline constexpr uint32_t P35_1_ADDR_MENU_VAL_BASE     = 0x06088703u;

inline constexpr uint32_t P35_1_ADDR_PLAYER_ACTOR      = 0x06088D14u;
inline constexpr uint32_t P35_1_ADDR_ACTOR_POOL        = 0x06089278u;
inline constexpr uint32_t P35_1_ADDR_TARGET_SLOT_PTR   = 0x06088AF8u;
inline constexpr uint32_t P35_1_ADDR_TARGET_TIMER      = 0x06088AFCu;

inline constexpr uint32_t P35_1_ADDR_FX_QUEUE          = 0x06094F74u;
inline constexpr uint32_t P35_1_ADDR_FX_QUEUE_COUNT    = 0x06095034u;
inline constexpr uint32_t P35_1_ADDR_CAM_Y             = 0x06096A64u;

inline constexpr uint32_t P35_1_ACTOR_STRIDE           = 0x114u;
inline constexpr uint32_t P35_1_ACTOR_SCAN_COUNT       = 64u;
inline constexpr uint32_t P35_1_ACTOR_POOL_COUNT       = 43u;

inline constexpr uint32_t P35_1_FX_QUEUE_STRIDE        = 6u;
inline constexpr uint32_t P35_1_FX_QUEUE_BYTES         = 0xC0u;
inline constexpr uint32_t P35_1_FX_QUEUE_MAX_COUNT     = 32u;
inline constexpr uint32_t P35_1_FX_ID_LIMIT            = 0xDCu;

inline constexpr uint32_t P35_1_FALLBACK_Z             = 0x01DFFFFFu;
inline constexpr uint32_t P35_1_COLLISION_MASK         = 0x00018000u;

/**
 * @brief Compute the WRAM byte address and additive bias for menu slot `sel` (`f_002E32F4`).
 *
 * @param sel Signed 8-bit menu selection index from `0x002FDF33`.
 * @return    Guest WRAM byte address for `sel` in `0..3`, or `0u` if out of range.
 */
[[nodiscard]] constexpr uint32_t p35_1_menu_slot_addr_002E32F4(int8_t sel) noexcept {
    if (sel < 0 || sel > 3) {
        return 0u;
    }
    return P35_1_ADDR_MENU_VAL_BASE + static_cast<uint32_t>(sel);
}

/**
 * @brief Compute the biased menu value for `sel` in `0..3` (`f_002E32F4`).
 *
 * @param sel      Signed 8-bit menu selection index.
 * @param slot_val Signed 8-bit value loaded from `p35_1_menu_slot_addr_002E32F4(sel)`.
 * @return         `slot_val + sel * 3` as 32-bit unsigned.
 */
[[nodiscard]] constexpr uint32_t p35_1_menu_slot_value_002E32F4(
    int8_t sel,
    int8_t slot_val) noexcept {
    return static_cast<uint32_t>(
        static_cast<int32_t>(slot_val) + static_cast<int32_t>(sel) * 3);
}

/**
 * @brief Determine how many times `(dx, dy)` is added to actor position (`f_0600C684`).
 *
 * @param arg4_byte   Signed 8-bit mode byte from `r4`.
 * @param word_or_ptr 32-bit value at `actor + 12` (when `arg4_byte == 0`) or
 *                    sign-extended 16-bit value at `actor + 12` (when `arg4_byte != 0`).
 * @return            Repeat count in `{0, 1, 2}`.
 */
[[nodiscard]] constexpr uint32_t p35_1_nudge_repeat_0600C684(
    int8_t arg4_byte,
    uint32_t word_or_ptr) noexcept {
    if (arg4_byte == 0) {
        return (word_or_ptr == 0u) ? 1u : 0u;
    }
    return (static_cast<int16_t>(word_or_ptr) != 0) ? 2u : 1u;
}

/**
 * @brief Check whether FX queue insertion preconditions pass (`f_06014CA2`).
 *
 * @param fx_id       16-bit unsigned FX ID (`r4 & 0xFFFF`).
 * @param queue_count Current signed 16-bit queue count at `0x06095034`.
 * @return            `true` if `fx_id < 0xDC` and `queue_count < 32`.
 */
[[nodiscard]] constexpr bool p35_1_can_enqueue_fx_06014CA2(
    uint16_t fx_id,
    int16_t queue_count) noexcept {
    return static_cast<int32_t>(fx_id) < static_cast<int32_t>(P35_1_FX_ID_LIMIT) &&
           static_cast<int32_t>(queue_count) < static_cast<int32_t>(P35_1_FX_QUEUE_MAX_COUNT);
}

/**
 * @brief Map masked RNG/state bits `0..3` to action ID `20..23` (`f_0602A884`).
 *
 * @param raw_val Raw 32-bit return value from `f_06009F44`.
 * @return        Action ID in `20..23`.
 */
[[nodiscard]] constexpr uint32_t p35_1_select_action_0602A884(uint32_t raw_val) noexcept {
    return 20u + (raw_val & 3u);
}

/**
 * @brief Compute randomized timer value `60 + (raw_val & 63)` (`f_0602FFE8`).
 *
 * @param raw_val Raw 32-bit return value from `f_06009F44`.
 * @return        Timer value in `60..123`.
 */
[[nodiscard]] constexpr uint16_t p35_1_calc_timer_0602FFE8(uint32_t raw_val) noexcept {
    return static_cast<uint16_t>((raw_val & 0x3Fu) + 60u);
}

} // namespace thor::game
