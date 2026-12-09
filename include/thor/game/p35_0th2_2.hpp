#pragma once
/**
 * @file p35_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P35 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E73FC`, `0x0600C6E8`, `0x06015332`, `0x0601C902`, `0x06021DB6`,
 * `0x0602ADE8`, `0x0602B804`, `0x0602D0CC`, `0x0602DA16`, `0x0602E270`,
 * `0x0603002E`, `0x060305AA`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM, actor pool, and camera addresses referenced by P35 Packet-2.
inline constexpr uint32_t P35_2_ADDR_PLAYER_ACTOR       = 0x06088D14u;
inline constexpr uint32_t P35_2_ADDR_CAM_X              = 0x06096A60u;
inline constexpr uint32_t P35_2_ADDR_CAM_Y              = 0x06096A64u;
inline constexpr uint32_t P35_2_ADDR_PROJ_SCREEN_TBL    = 0x060964A4u;

inline constexpr uint32_t P35_2_ADDR_MENU_LIST_A        = 0x06095AE0u;
inline constexpr uint32_t P35_2_ADDR_MENU_LIST_B        = 0x06095B64u;
inline constexpr uint32_t P35_2_ADDR_MENU_DRAW_CTX      = 0x06083D04u;

inline constexpr uint32_t P35_2_ADDR_STAGE_CLEAR_FLAGS  = 0x060886F2u;
inline constexpr uint32_t P35_2_ADDR_STAGE_TIMER_A      = 0x060886EEu;
inline constexpr uint32_t P35_2_ADDR_STAGE_TIMER_B      = 0x060886F0u;

inline constexpr uint32_t P35_2_ACTOR_STRIDE            = 0x114u;
inline constexpr uint32_t P35_2_ACTOR_COUNT_64          = 64u;
inline constexpr uint32_t P35_2_ACTOR_SCAN_2            = 2u;
inline constexpr uint32_t P35_2_ACTOR_SUB_OFFSET        = 0xD4u;
inline constexpr uint32_t P35_2_TEXT_SPACE_CHAR         = 0x20u;
inline constexpr uint32_t P35_2_VRAM_THRESHOLD          = 0x01000000u;

/**
 * @brief Signed integer division by 2 truncated toward zero (`f_0601C902`).
 *
 * Matches the SH-2 `cmp/gt rN, rZero ; addc rZero, rN ; shar rN` idiom,
 * which adds 1 before arithmetic right-shift when the signed value is negative.
 *
 * @param val Signed 32-bit input value.
 * @return    `val / 2` truncated toward zero.
 */
[[nodiscard]] constexpr int32_t p35_2_div2_trunc_0601C902(int32_t val) noexcept {
    const int32_t bias = (val < 0) ? 1 : 0;
    return (val + bias) >> 1;
}

/**
 * @brief Compute projected screen-space X coordinate (`f_0601C902`).
 *
 * @param base_x   Signed 16-bit local/frame X offset (`@r13`).
 * @param actor_x  Signed 16-bit actor X position (`@(16, r14)`).
 * @param cam_x    Signed 16-bit camera X position (`0x06096A60`).
 * @return         16-bit screen-space X coordinate.
 */
[[nodiscard]] constexpr uint16_t p35_2_calc_proj_x_0601C902(
    int16_t base_x,
    int16_t actor_x,
    int16_t cam_x) noexcept {
    return static_cast<uint16_t>(
        static_cast<int32_t>(base_x) + static_cast<int32_t>(actor_x) - static_cast<int32_t>(cam_x));
}

/**
 * @brief Compute projected screen-space Y coordinate (`f_0601C902`).
 *
 * Applies `p35_2_div2_trunc_0601C902` twice to mirror the two SH-2 `shar`
 * sequences on `actor_z_bias + actor_z_h` and `frame_z_offset`.
 *
 * @param actor_y        Signed 16-bit actor Y position (`@(20, r14)`).
 * @param frame_y_off    Signed 16-bit frame Y offset (`@(4, r13)`).
 * @param cam_y          Signed 16-bit camera Y position (`0x06096A64`).
 * @param actor_z        Signed 16-bit actor Z position (`@(24, r14)`).
 * @param actor_z_bias   Signed 8-bit actor Z bias (`@(35, r14)`).
 * @param actor_z_h      Signed 16-bit actor Z height (`@(36, r14)`).
 * @param frame_z_off    Signed 16-bit frame Z offset (`@(8, r13)`).
 * @return               16-bit screen-space Y coordinate.
 */
[[nodiscard]] constexpr uint16_t p35_2_calc_proj_y_0601C902(
    int16_t actor_y,
    int16_t frame_y_off,
    int16_t cam_y,
    int16_t actor_z,
    int8_t actor_z_bias,
    int16_t actor_z_h,
    int16_t frame_z_off) noexcept {
    const int32_t half_zh = p35_2_div2_trunc_0601C902(
        static_cast<int32_t>(actor_z_bias) + static_cast<int32_t>(actor_z_h));
    const int32_t combined_z = static_cast<int32_t>(actor_z) + half_zh + static_cast<int32_t>(frame_z_off);
    const int32_t half_z = p35_2_div2_trunc_0601C902(combined_z);
    return static_cast<uint16_t>(
        static_cast<int32_t>(actor_y) + static_cast<int32_t>(frame_y_off)
        - static_cast<int32_t>(cam_y) - half_z);
}

/**
 * @brief Map a stage-clear mode index to its bitmask in `0x060886F2` (`f_060305AA`).
 *
 * @param mode Signed 16-bit mode index from `@(6, sub_ctx)`.
 * @return     Bitmask to OR into `0x060886F2`, or `0` if mode is unmapped.
 */
[[nodiscard]] constexpr uint8_t p35_2_stage_clear_mask_060305AA(int16_t mode) noexcept {
    switch (mode) {
        case 0: return 0x01u;
        case 1: return 0x02u;
        case 2: return 0x04u;
        case 3: return 0x08u;
        case 5: return 0x20u;
        default: return 0x00u;
    }
}

} // namespace thor::game
