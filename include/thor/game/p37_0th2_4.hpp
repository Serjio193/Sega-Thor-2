#pragma once
/**
 * @file p37_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P37 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06008D60`, `0x06017BD4`, `0x06028DBA`, `0x0603126C`, `0x06037A0A`,
 * `0x060387B4`, `0x06038BD8`, `0x06039EBE`, `0x0603A4BE`, `0x0603B232`,
 * `0x0603BE6E`, `0x0603C312`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM and descriptor addresses referenced by P37 Packet-4.
inline constexpr uint32_t P37_4_ADDR_SOUND_QUEUE  = 0x06091746u;
inline constexpr uint32_t P37_4_SOUND_QUEUE_COUNT = 8u;
inline constexpr uint32_t P37_4_SOUND_QUEUE_STRIDE = 12u;

inline constexpr uint32_t P37_4_ADDR_CAM_X        = 0x06096A60u;
inline constexpr uint32_t P37_4_ADDR_CAM_Y        = 0x06096A64u;
inline constexpr uint32_t P37_4_ADDR_PLAYER_ACTOR = 0x06088D14u;
inline constexpr uint32_t P37_4_ADDR_PLAYER_LOCK  = 0x060917C0u;

inline constexpr uint32_t P37_4_ADDR_OBJ_DESC_A   = 0x060856ECu;
inline constexpr uint32_t P37_4_ADDR_OBJ_DESC_B   = 0x0608585Cu;
inline constexpr uint32_t P37_4_ADDR_OBJ_DESC_C   = 0x06085938u;

inline constexpr uint32_t P37_4_ACTOR_EXT_OFFSET  = 0xD4u;

/**
 * @brief Check whether 16-bit X coordinate lies within camera X margin (`f_06017BD4`).
 *
 * @param x     Unsigned 16-bit world X coordinate.
 * @param cam_x Signed 16-bit camera X origin.
 * @return      `true` if `x` is within `[cam_x - 64, cam_x - 64 + 0x1C0]` (mod 65536).
 */
[[nodiscard]] constexpr bool p37_4_in_cam_x_06017BD4(
    uint16_t x,
    int16_t cam_x) noexcept {
    const uint16_t min_x = static_cast<uint16_t>(static_cast<uint32_t>(cam_x) + 0xFFC0u);
    const uint16_t max_x = static_cast<uint16_t>(static_cast<uint32_t>(min_x) + 0x1C0u);
    return x >= min_x && x <= max_x;
}

/**
 * @brief Check whether elevation-adjusted Y coordinate lies within camera Y margin (`f_06017BD4`).
 *
 * @param y     Unsigned 16-bit world Y coordinate.
 * @param elev  Signed 16-bit elevation returned by `f_0601BE92`.
 * @param cam_y Signed 16-bit camera Y origin.
 * @return      `true` if `y - (elev >> 1)` is within `[min_y, max_y]`.
 */
[[nodiscard]] constexpr bool p37_4_in_cam_y_06017BD4(
    uint16_t y,
    int16_t elev,
    int16_t cam_y) noexcept {
    const int32_t adj_y = static_cast<int32_t>(y) - static_cast<int32_t>(static_cast<int16_t>(elev >> 1));
    const int32_t min_y = static_cast<int32_t>(static_cast<uint16_t>(static_cast<uint32_t>(cam_y) + 0xFFC0u));
    const int32_t max_y = static_cast<int32_t>(static_cast<uint16_t>(static_cast<uint32_t>(min_y) + 0x1E0u));
    return adj_y >= min_y && adj_y <= max_y;
}

/**
 * @brief Select animation/action mode from extension flags (`f_0603126C`).
 *
 * @param ext_flags Signed 8-bit flag byte at `actor + 0xD4`.
 * @return          `1`, `2`, or `3`.
 */
[[nodiscard]] constexpr uint32_t p37_4_select_anim_mode_0603126C(int8_t ext_flags) noexcept {
    if ((ext_flags & 2) == 0) {
        return 1u;
    }
    if ((ext_flags & 4) == 0) {
        return 3u;
    }
    return 2u;
}

/**
 * @brief Compute VRAM tile/sprite offset `0x0001A000 + (idx << 11)` (`f_0603126C`).
 *
 * @param idx Unsigned 8-bit index at `actor + 0x61`.
 * @return    32-bit VRAM offset.
 */
[[nodiscard]] constexpr uint32_t p37_4_calc_vram_offset_0603126C(uint8_t idx) noexcept {
    return 0x0001A000u + (static_cast<uint32_t>(idx) << 11);
}

/**
 * @brief Select SFX ID `14` or `15` from `ext + 4` bit 0 (`f_06038BD8`).
 *
 * @param ext_flags4 Unsigned 8-bit flag byte at `actor + 0xD8`.
 * @return           `15` if bit 0 is set, else `14`.
 */
[[nodiscard]] constexpr uint32_t p37_4_select_sfx_06038BD8(uint8_t ext_flags4) noexcept {
    return 14u + ((ext_flags4 & 1u) ? 1u : 0u);
}

/**
 * @brief Compute countdown timer `60 - val` (`f_06038BD8`).
 *
 * @param val Unsigned 8-bit value at `actor + 0x61`.
 * @return    16-bit timer value stored to `actor + 0x80`.
 */
[[nodiscard]] constexpr uint16_t p37_4_calc_timer_06038BD8(uint8_t val) noexcept {
    return static_cast<uint16_t>(60 - static_cast<int32_t>(val));
}

/**
 * @brief Select SFX ID `44` or `45` from `ext + 4` bit 0 (`f_06039EBE`).
 *
 * @param ext_flags4 Unsigned 8-bit flag byte at `actor + 0xD8`.
 * @return           `45` if bit 0 is set, else `44`.
 */
[[nodiscard]] constexpr uint32_t p37_4_select_sfx_06039EBE(uint8_t ext_flags4) noexcept {
    return 44u + ((ext_flags4 & 1u) ? 1u : 0u);
}

/**
 * @brief Check opposing-facing and active-flag match between two actors (`f_060387B4`).
 *
 * @param dir_ret Signed 8-bit direction returned by `f_0601B23A`.
 * @param b_dir   Signed 8-bit direction at `actor_b + 0x5C`.
 * @param a_dir   Signed 8-bit direction at `actor_a + 0x5C`.
 * @param b_flag  Signed 8-bit flag at `actor_b + 0xDF`.
 * @return        `true` if all conditions match (caller returns `0`).
 */
[[nodiscard]] constexpr bool p37_4_match_facing_060387B4(
    int8_t dir_ret,
    int8_t b_dir,
    int8_t a_dir,
    int8_t b_flag) noexcept {
    return dir_ret == b_dir &&
           dir_ret == static_cast<int8_t>(a_dir ^ 2) &&
           b_flag != 0;
}

} // namespace thor::game
