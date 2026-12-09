#pragma once
/**
 * @file p34_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P34 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002EA15C`, `0x060094D8`, `0x060114C0`, `0x060182CA`, `0x0601DFDA`,
 * `0x0601ED2A`, `0x060238E0`, `0x06024DF8`, `0x060262B8`, `0x06026ADA`,
 * `0x060284E8`, `0x06029800`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest SMPC MMIO, WRAM, and table addresses referenced by P34 Packet-1.
inline constexpr uint32_t P34_1_ADDR_SMPC_COMREG        = 0x2010001Fu;
inline constexpr uint32_t P34_1_ADDR_SMPC_SF            = 0x20100063u;
inline constexpr uint32_t P34_1_ADDR_SMPC_CB_PTR        = 0x06000358u;
inline constexpr uint32_t P34_1_ADDR_SMPC_BUF_A         = 0x060D3D18u;
inline constexpr uint32_t P34_1_ADDR_SMPC_BUF_B         = 0x060DBD18u;

inline constexpr uint32_t P34_1_ADDR_CAM_X              = 0x06096A60u;
inline constexpr uint32_t P34_1_ADDR_CAM_Y              = 0x06096A64u;
inline constexpr uint32_t P34_1_ADDR_SPR_IDX_TBL        = 0x06082169u;
inline constexpr uint32_t P34_1_ADDR_SPR_PTR_TBL        = 0x06082DF8u;

inline constexpr uint32_t P34_1_ADDR_HUD_CTX_PTR        = 0x06094F48u;
inline constexpr uint32_t P34_1_ADDR_PLAYER_ACTOR       = 0x06088D14u;
inline constexpr uint32_t P34_1_ADDR_STATE_8F3C         = 0x06088F3Cu;
inline constexpr uint32_t P34_1_ADDR_TARGET_SLOT_PTR    = 0x06088AF8u;
inline constexpr uint32_t P34_1_ADDR_TARGET_TIMER       = 0x06088AFCu;
inline constexpr uint32_t P34_1_ADDR_ACTOR_POOL         = 0x06089278u;

inline constexpr uint32_t P34_1_ACTOR_STRIDE            = 0x114u;
inline constexpr uint32_t P34_1_ACTOR_POOL_COUNT        = 43u;
inline constexpr uint32_t P34_1_PLAYER_SCAN_COUNT       = 2u;
inline constexpr uint32_t P34_1_HEIGHT_FLAG_MASK        = 0x00800000u;
inline constexpr uint32_t P34_1_HEIGHT_SCAN_INIT        = 0x00080000u;

/**
 * @brief Compute screen-space X coordinate relative to the camera (`f_060094D8`).
 *
 * @param obj_x Signed 16-bit actor X position (`@(16, r14)`).
 * @param cam_x Signed 16-bit camera X position (`0x06096A60`).
 * @return      16-bit screen-space X offset.
 */
[[nodiscard]] constexpr uint16_t p34_1_calc_screen_x_060094D8(
    int16_t obj_x,
    int16_t cam_x) noexcept {
    return static_cast<uint16_t>(static_cast<int32_t>(obj_x) - static_cast<int32_t>(cam_x));
}

/**
 * @brief Compute screen-space Y coordinate relative to camera and half-height (`f_060094D8`).
 *
 * Mirrors SH-2 `shar` arithmetic shift right by 1 on `obj_z_h`.
 *
 * @param obj_y   Signed 16-bit actor Y position (`@(20, r14)`).
 * @param obj_z_h Signed 16-bit actor height/Z value (`@(24, r14)`).
 * @param cam_y   Signed 16-bit camera Y position (`0x06096A64`).
 * @return        16-bit screen-space Y offset.
 */
[[nodiscard]] constexpr uint16_t p34_1_calc_screen_y_060094D8(
    int16_t obj_y,
    int16_t obj_z_h,
    int16_t cam_y) noexcept {
    const int32_t half_h = static_cast<int32_t>(obj_z_h) >> 1;
    return static_cast<uint16_t>(
        static_cast<int32_t>(obj_y) - half_h - static_cast<int32_t>(cam_y));
}

/**
 * @brief Classify actor height against a bitmask-selected threshold (`f_060182CA`).
 *
 * Returns `0u` when `P34_1_HEIGHT_FLAG_MASK` is clear in `flags_48`.
 * Otherwise finds the highest set bit in bits `19..0` of `flags_48` (scanning
 * down from `0x00080000`), multiplies its bit index by `16` (signed 16-bit),
 * and compares `height_18 >= threshold`:
 * - `>=`: returns `4u` if `flags_bc` has bit 23 set, else `2u`.
 * - `<`:  returns `3u` if `flags_bc` has bit 23 set, else `1u`.
 *
 * @param flags_48  32-bit actor flags at offset `0x48`.
 * @param height_18 Signed 16-bit actor height at offset `0x18`.
 * @param flags_bc  32-bit actor flags at offset `0xBC`.
 * @return          Classification code in `0..4`.
 */
[[nodiscard]] constexpr uint32_t p34_1_classify_height_state_060182CA(
    uint32_t flags_48,
    int16_t height_18,
    uint32_t flags_bc) noexcept {
    if ((flags_48 & P34_1_HEIGHT_FLAG_MASK) == 0u) {
        return 0u;
    }

    uint32_t probe = P34_1_HEIGHT_SCAN_INIT;
    while (probe != 0u && (probe & flags_48) == 0u) {
        probe >>= 1u;
    }

    int32_t threshold = 0;
    while (true) {
        probe >>= 1u;
        if (probe == 0u) {
            break;
        }
        threshold += 16;
    }
    threshold = static_cast<int32_t>(static_cast<int16_t>(threshold));

    const bool has_bc_flag = (flags_bc & P34_1_HEIGHT_FLAG_MASK) != 0u;
    if (static_cast<int32_t>(height_18) >= threshold) {
        return has_bc_flag ? 4u : 2u;
    }
    return has_bc_flag ? 3u : 1u;
}

/**
 * @brief Compute randomized frame delay `120 + (raw & 0x3F)` (`f_06026ADA`).
 *
 * @param rng_raw Raw value returned by `f_06009F44`.
 * @return        Signed 16-bit delay in `[120, 183]`.
 */
[[nodiscard]] constexpr uint16_t p34_1_calc_delay_06026ADA(uint32_t rng_raw) noexcept {
    return static_cast<uint16_t>((rng_raw & 0x3Fu) + 120u);
}

/**
 * @brief Convert a 16-bit signed coordinate to 16.16 fixed-point (`f_060238E0`).
 *
 * @param coord Signed 16-bit coordinate.
 * @return      32-bit 16.16 fixed-point value (`coord << 16`).
 */
[[nodiscard]] constexpr uint32_t p34_1_to_fixed16_060238E0(int16_t coord) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(coord)) << 16u;
}

} // namespace thor::game
