#pragma once
/**
 * @file p63_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P63 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06055B58`, `0x06059028`, `0x0605CDA0`, `0x0602D144`, `0x0605570C`,
 * `0x0605DD70`, `0x0600B030`, `0x0603AA44`, `0x0603AE1C`, `0x0606A130`,
 * `0x002E7638`, `0x06057148`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & substruct offsets ---
inline constexpr uint32_t P63_5_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P63_5_OFF_OBJ_POS_X      = 0x10u;       ///< 32-bit fixed X (`+16`).
inline constexpr uint32_t P63_5_OFF_OBJ_POS_Y      = 0x14u;       ///< 32-bit fixed Y (`+20`).
inline constexpr uint32_t P63_5_OFF_OBJ_POS_Z      = 0x18u;       ///< 32-bit fixed Z (`+24`).
inline constexpr uint32_t P63_5_OFF_OBJ_BYTE1C     = 0x1Cu;       ///< 8-bit flags (`+28`).
inline constexpr uint32_t P63_5_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit field (`+30`).
inline constexpr uint32_t P63_5_OFF_OBJ_BYTE23     = 0x23u;       ///< Signed 8-bit Z-off (`+35`).
inline constexpr uint32_t P63_5_OFF_OBJ_WORD24     = 0x24u;       ///< Signed 16-bit Z-off (`+36`).
inline constexpr uint32_t P63_5_OFF_OBJ_HALF_W     = 0x26u;       ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P63_5_OFF_OBJ_HALF_H     = 0x28u;       ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P63_5_OFF_OBJ_WORD2A     = 0x2Au;       ///< 16-bit Z copy (`+42`).
inline constexpr uint32_t P63_5_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P63_5_OFF_OBJ_VEL_X      = 0x38u;       ///< 32-bit X vel (`+56`).
inline constexpr uint32_t P63_5_OFF_OBJ_VEL_Y      = 0x3Cu;       ///< 32-bit Y vel (`+60`).
inline constexpr uint32_t P63_5_OFF_OBJ_OFF_X      = 0x40u;       ///< 32-bit X offset (`+64`).
inline constexpr uint32_t P63_5_OFF_OBJ_OFF_Y      = 0x44u;       ///< 32-bit Y offset (`+68`).
inline constexpr uint32_t P63_5_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit angle/dir (`+88`).
inline constexpr uint32_t P63_5_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit param (`+90`).
inline constexpr uint32_t P63_5_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit dir index (`+92`).
inline constexpr uint32_t P63_5_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P63_5_OFF_OBJ_WORD7C     = 0x7Cu;       ///< 16-bit field (`+124`).
inline constexpr uint32_t P63_5_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit field (`+128`).
inline constexpr uint32_t P63_5_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit flags (`+138`).
inline constexpr uint32_t P63_5_OFF_OBJ_PTR_C8     = 0xC8u;       ///< 32-bit target ptr (`+200`).
inline constexpr uint32_t P63_5_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P63_5_FUNC_002E74D8      = 0x002E74D8u; ///< Digits draw (`0x002E7638`).
inline constexpr uint32_t P63_5_FUNC_002E7588      = 0x002E7588u; ///< 2-digit draw (`0x002E7638`).
inline constexpr uint32_t P63_5_FUNC_0600406C      = 0x0600406Cu; ///< Fixed-scale mul helper.
inline constexpr uint32_t P63_5_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P63_5_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P63_5_FUNC_0600B204      = 0x0600B204u; ///< Anim/sprite setup.
inline constexpr uint32_t P63_5_FUNC_0600DEDC      = 0x0600DEDCu; ///< Object position sync.
inline constexpr uint32_t P63_5_FUNC_0600E1E4      = 0x0600E1E4u; ///< Floor height query.
inline constexpr uint32_t P63_5_FUNC_060138C0      = 0x060138C0u; ///< Object alloc (`0x0602D144`).
inline constexpr uint32_t P63_5_FUNC_06018754      = 0x06018754u; ///< State query (`0x0603AA44`).
inline constexpr uint32_t P63_5_FUNC_06019344      = 0x06019344u; ///< Object alloc (`0x06059028`).
inline constexpr uint32_t P63_5_FUNC_06019386      = 0x06019386u; ///< Parent link (`0x0602D144`).
inline constexpr uint32_t P63_5_FUNC_06019A34      = 0x06019A34u; ///< Sprite data bind.
inline constexpr uint32_t P63_5_FUNC_0601AA98      = 0x0601AA98u; ///< Distance/angle check.
inline constexpr uint32_t P63_5_FUNC_0601B1BA      = 0x0601B1BAu; ///< Angle helper.
inline constexpr uint32_t P63_5_FUNC_0601B488      = 0x0601B488u; ///< Aim angle helper.
inline constexpr uint32_t P63_5_FUNC_0601B6EC      = 0x0601B6ECu; ///< Velocity setup helper.
inline constexpr uint32_t P63_5_FUNC_0601B792      = 0x0601B792u; ///< Polar-to-cartesian vec.
inline constexpr uint32_t P63_5_FUNC_0601BCE4      = 0x0601BCE4u; ///< Player target lookup.
inline constexpr uint32_t P63_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P63_5_FUNC_0603528A      = 0x0603528Au; ///< Sub-tick (`0x0603AA44`).
inline constexpr uint32_t P63_5_FUNC_06052888      = 0x06052888u; ///< Spawn helper (`0x0605570C`).
inline constexpr uint32_t P63_5_FUNC_06056888      = 0x06056888u; ///< Spawn helper (`0x06055B58`).
inline constexpr uint32_t P63_5_FUNC_0605A770      = 0x0605A770u; ///< Sub-check (`0x0605CDA0`).
inline constexpr uint32_t P63_5_FUNC_0605A896      = 0x0605A896u; ///< Sub-check (`0x0605CDA0`).
inline constexpr uint32_t P63_5_FUNC_0605A8D8      = 0x0605A8D8u; ///< Sub-check (`0x0605CDA0`).
inline constexpr uint32_t P63_5_FUNC_0605C3DA      = 0x0605C3DAu; ///< Sub-check (`0x0605CDA0`).
inline constexpr uint32_t P63_5_FUNC_0605CB22      = 0x0605CB22u; ///< Sub-tick (`0x0605CDA0`).
inline constexpr uint32_t P63_5_FUNC_0605CBB4      = 0x0605CBB4u; ///< Sub-tick (`0x0605CDA0`).
inline constexpr uint32_t P63_5_FUNC_0605CECC      = 0x0605CECCu; ///< Sub-check (`0x0605CDA0`).
inline constexpr uint32_t P63_5_FUNC_0605D54A      = 0x0605D54Au; ///< Sub-check (`0x0605CDA0`).
inline constexpr uint32_t P63_5_FUNC_0605D998      = 0x0605D998u; ///< Sub-check (`0x0605CDA0`).
inline constexpr uint32_t P63_5_FUNC_0606A1EE      = 0x0606A1EEu; ///< Step update (`0x0606A130`).
inline constexpr uint32_t P63_5_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check (`0x0606A130`).
inline constexpr uint32_t P63_5_FUNC_0606DD04      = 0x0606DD04u; ///< Custom-ABI div/clamp.
inline constexpr uint32_t P63_5_FUNC_0606DF28      = 0x0606DF28u; ///< Custom-ABI block copy.

inline constexpr uint32_t P63_5_DATA_002EDD88      = 0x002EDD88u; ///< Sprite table (`0x0602D144`).
inline constexpr uint32_t P63_5_ADDR_05C1E410      = 0x05C1E410u; ///< 4bpp font glyph base.
inline constexpr uint32_t P63_5_ADDR_25E00000      = 0x25E00000u; ///< VDP2 VRAM tilemap base.
inline constexpr uint32_t P63_5_TBL_060857BC       = 0x060857BCu; ///< State table (`0x0603AA44`).
inline constexpr uint32_t P63_5_TBL_06085EE0       = 0x06085EE0u; ///< State table (`0x06059028`).
inline constexpr uint32_t P63_5_TBL_06085F40       = 0x06085F40u; ///< State table (`0x0605CDA0`).
inline constexpr uint32_t P63_5_PTR_06088B0A       = 0x06088B0Au; ///< Global frame mask word.
inline constexpr uint32_t P63_5_PTR_06096A52       = 0x06096A52u; ///< Camera min X (`0x0605DD70`).
inline constexpr uint32_t P63_5_PTR_06096A54       = 0x06096A54u; ///< Camera max X (`0x0605DD70`).
inline constexpr uint32_t P63_5_PTR_06096A56       = 0x06096A56u; ///< Camera min Y (`0x0605DD70`).
inline constexpr uint32_t P63_5_PTR_06096A58       = 0x06096A58u; ///< Camera max Y (`0x0605DD70`).

/// @brief Signed division by 2 truncating toward zero (SH-2 `cmp/gt + addc + shar`).
constexpr int32_t p63_5_half_trunc(int32_t v) noexcept {
    return (v < 0 ? v + 1 : v) >> 1;
}

/// @brief Compute clamped scale `(0xD0 + (arg2 << 1))` capped at `max_val` (`0x06055B58`/`0x0605570C`).
constexpr int32_t p63_5_clamp_scale(int16_t arg2, int16_t max_val) noexcept {
    const int32_t s = static_cast<int16_t>(0x00D0 + (static_cast<int32_t>(arg2) << 1));
    return (s > max_val) ? static_cast<int32_t>(max_val) : s;
}

/// @brief Clamp Z velocity to `0x00046000` floor and double (`0x06055B58`/`0x0605570C`).
constexpr uint32_t p63_5_clamp_vel_z(int32_t vel_z) noexcept {
    const uint32_t v = (vel_z > 0x00046000) ? static_cast<uint32_t>(vel_z) : 0x00046000u;
    return v << 1;
}

/// @brief Check if `(x, y)` with half-extents `(hw, hh)` lies strictly inside camera bounds (`0x0605DD70`).
constexpr bool p63_5_in_screen_bounds(
    int16_t x, int16_t hw, int16_t y, int16_t hh,
    int16_t xmin, int16_t xmax, int16_t ymin, int16_t ymax) noexcept {
    if (x + hw >= xmax || x - hw <= xmin) {
        return false;
    }
    if (y + hh >= ymax - 16 || y - hh <= ymin + 64) {
        return false;
    }
    return true;
}

/// @brief Split 50Hz tick count (`< 0x0112A880`) into `(min, sec, sub)` (`0x002E7638`).
constexpr void p63_5_split_time_50hz(
    uint32_t ticks, uint32_t& out_min, uint32_t& out_sec, uint32_t& out_sub) noexcept {
    out_min = ticks / 0x0002BF20u;
    ticks %= 0x0002BF20u;
    out_sec = ticks / 0x0BB8u;
    ticks %= 0x0BB8u;
    out_sub = ticks / 50u;
}

} // namespace thor::game
