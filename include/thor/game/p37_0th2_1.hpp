#pragma once
/**
 * @file p37_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P37 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E7E60`, `0x0600C8AE`, `0x0601BE92`, `0x0602FE4C`, `0x06037706`,
 * `0x06038008`, `0x06038A4E`, `0x060393E8`, `0x0603A066`, `0x0603AC14`,
 * `0x0603B84E`, `0x0603C228`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM addresses referenced by P37 Packet-1.
inline constexpr uint32_t P37_1_ADDR_SOUND_GATE      = 0x06088B0Au;
inline constexpr uint32_t P37_1_ADDR_PLAYER_ACTOR    = 0x06088D14u;
inline constexpr uint32_t P37_1_ADDR_TILE_HEIGHTMAP  = 0x0609BAA0u;
inline constexpr uint32_t P37_1_ADDR_SPARK_TABLE_A   = 0x0608585Cu;
inline constexpr uint32_t P37_1_ADDR_SPARK_TABLE_B   = 0x06085910u;

// Actor/entity structure offsets and constants used by P37 Packet-1.
inline constexpr uint32_t P37_1_ACTOR_EXT_OFFSET     = 0xD4u;
inline constexpr uint32_t P37_1_TILE_MASK            = 0x000FFFFFu;
inline constexpr uint32_t P37_1_TILE_HIGH_BIT        = 0x00080000u;

/**
 * @brief Compute 3D sound attenuation volume `max(1, 31 - (dist >> 3))` (`f_0600C8AE`).
 *
 * @param raw_dist 32-bit signed distance returned by `f_0606BEE8`.
 * @return         Clamped volume value (`>= 1` as signed 16-bit).
 */
[[nodiscard]] constexpr uint32_t p37_1_calc_sfx_vol_0600C8AE(int32_t raw_dist) noexcept {
    const int32_t scaled = raw_dist >> 3;
    const int32_t vol = 31 - scaled;
    if (static_cast<int16_t>(vol) >= 1) {
        return static_cast<uint32_t>(vol);
    }
    return 1u;
}

/**
 * @brief Compute tilemap WRAM address from signed 16-bit world coordinates (`f_0601BE92`).
 *
 * Grid cell is `(x >> 3, y >> 3)` with 128-entry (`<< 9` byte) row stride.
 *
 * @param x Signed 16-bit world X.
 * @param y Signed 16-bit world Y.
 * @return  Guest WRAM address into `0x0609BAA0`.
 */
[[nodiscard]] constexpr uint32_t p37_1_tile_addr_0601BE92(int16_t x, int16_t y) noexcept {
    const uint32_t ux = (static_cast<uint32_t>(static_cast<int32_t>(x)) >> 3) << 2;
    const uint32_t uy = (static_cast<uint32_t>(static_cast<int32_t>(y)) >> 3) << 9;
    return P37_1_ADDR_TILE_HEIGHTMAP + uy + ux;
}

/**
 * @brief Decode tile elevation (`level * 16`) from 20-bit tilemap word (`f_0601BE92`).
 *
 * - If bit 19 (`0x00080000`) is set, returns `51 << 4` (`816`).
 * - If `mode != 0`, counts consecutive set bits starting from bit 0 up to bit 18,
 *   returning `(count - 1) << 4` (`-16` if bit 0 is clear).
 * - If `mode == 0`, scans down from bit 18 to bit 0 for the highest set bit,
 *   returning `bit_idx << 4` (`-16` if bits `0..18` are all clear).
 *
 * @param raw_cell 32-bit tilemap entry loaded from `0x0609BAA0`.
 * @param mode     Scan mode (`0` = highest bit, non-zero = trailing ones).
 * @return         Signed elevation value (`level << 4`) as `uint32_t`.
 */
[[nodiscard]] constexpr uint32_t p37_1_tile_height_0601BE92(
    uint32_t raw_cell,
    uint32_t mode) noexcept {
    const uint32_t val = raw_cell & P37_1_TILE_MASK;
    if (val >= P37_1_TILE_HIGH_BIT) {
        return 51u << 4;
    }

    int32_t level = 0;
    if (mode != 0u) {
        uint32_t mask = 1u;
        while ((val & mask) != 0u && level <= 18) {
            ++level;
            mask <<= 1;
        }
        --level;
    } else {
        level = 18;
        uint32_t mask = 0x00040000u;
        while (mask != 0u && (val & mask) == 0u) {
            --level;
            mask >>= 1;
        }
    }
    return static_cast<uint32_t>(level) << 4;
}

/**
 * @brief Test vertical (Z-axis) bounding overlap between two actors (`f_0602FE4C`).
 *
 * @param a_z Actor Z position (`actor + 24`).
 * @param a_h Actor height (`actor + 36`).
 * @param p_z Target Z position (`target + 24`).
 * @param p_h Target height (`target + 36`).
 * @return    `true` if `[a_z, a_z + a_h]` overlaps `[p_z, p_z + p_h]`.
 */
[[nodiscard]] constexpr bool p37_1_z_overlap_0602FE4C(
    int16_t a_z,
    int16_t a_h,
    int16_t p_z,
    int16_t p_h) noexcept {
    if (static_cast<int32_t>(a_z) + static_cast<int32_t>(a_h) < static_cast<int32_t>(p_z)) {
        return false;
    }
    if (static_cast<int32_t>(a_z) > static_cast<int32_t>(p_z) + static_cast<int32_t>(p_h)) {
        return false;
    }
    return true;
}

/**
 * @brief Compute signed 16-bit timer reload `base - dir_byte - flag` (`f_06038A4E`, `f_060393E8`).
 *
 * @param dir_byte Unsigned 8-bit counter at `actor + 0x61`.
 * @param flag_bit Bit 0 of `actor + 0xD8` (`0` or `1`).
 * @param base     Base timer constant (`42` for `f_06038A4E`, `23` for `f_060393E8`).
 * @return         16-bit timer value to store at `actor + 0x80`.
 */
[[nodiscard]] constexpr uint16_t p37_1_calc_timer_reload(
    uint8_t dir_byte,
    uint8_t flag_bit,
    int32_t base) noexcept {
    const int32_t val = base - static_cast<int32_t>(dir_byte) - static_cast<int32_t>(flag_bit & 1u);
    return static_cast<uint16_t>(val);
}

} // namespace thor::game
