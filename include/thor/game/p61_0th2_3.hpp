#pragma once
/**
 * @file p61_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P61 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601F1E8`, `0x0602803A`, `0x06037662`, `0x06038A1E` (excluded),
 * `0x0603C0F0`, `0x0603C762`, `0x0605CBB4`, `0x0606635A`, `0x06066C6C`,
 * `0x0607298C`, `0x0607527C`, `0x06076E8C`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P61_3_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P61_3_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P61_3_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P61_3_OFF_OBJ_POS_Z      = 0x18u;       ///< 16-bit Z (`+24`).
inline constexpr uint32_t P61_3_OFF_OBJ_HALF_W     = 0x24u;       ///< 16-bit height/span (`+36`).
inline constexpr uint32_t P61_3_OFF_OBJ_W26        = 0x26u;       ///< 16-bit field (`+38`).
inline constexpr uint32_t P61_3_OFF_OBJ_W28        = 0x28u;       ///< 16-bit field (`+40`).
inline constexpr uint32_t P61_3_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit facing/dir (`+92`).
inline constexpr uint32_t P61_3_OFF_OBJ_WORD7C     = 0x7Cu;       ///< 16-bit field (`+124`).
inline constexpr uint32_t P61_3_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P61_3_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P61_3_OFF_OBJ_WORD94     = 0x94u;       ///< 32-bit field (`+148`).
inline constexpr uint32_t P61_3_OFF_OBJ_LONG_B4    = 0xB4u;       ///< 32-bit field (`+180`).
inline constexpr uint32_t P61_3_OFF_OBJ_LONG_C8    = 0xC8u;       ///< 32-bit state/ptr (`+200`).
inline constexpr uint32_t P61_3_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P61_3_OFF_OBJ_BYTE_DF    = 0xDFu;       ///< 8-bit flag (`+223`).

// --- Target function & global addresses ---
inline constexpr uint32_t P61_3_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P61_3_FUNC_0600B204      = 0x0600B204u; ///< Anim/state init (`0x0602803A`).
inline constexpr uint32_t P61_3_FUNC_060182CA      = 0x060182CAu; ///< Facing/dir query (`0x0602803A`).
inline constexpr uint32_t P61_3_FUNC_06019344      = 0x06019344u; ///< Object alloc (`0x06066C6C`).
inline constexpr uint32_t P61_3_FUNC_06019C3A      = 0x06019C3Au; ///< Active check (`0x0602803A`).
inline constexpr uint32_t P61_3_FUNC_0601AA14      = 0x0601AA14u; ///< Projectile aim (`0x0605CBB4`).
inline constexpr uint32_t P61_3_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir (`0x0603C0F0`).
inline constexpr uint32_t P61_3_FUNC_0601B23A      = 0x0601B23Au; ///< Relative dir (`0x0603C762`).
inline constexpr uint32_t P61_3_FUNC_0601B44C      = 0x0601B44Cu; ///< Arc/Z vel (`0x0605CBB4`).
inline constexpr uint32_t P61_3_FUNC_0601B488      = 0x0601B488u; ///< 2D angle helper (`0x0605CBB4`).
inline constexpr uint32_t P61_3_FUNC_0601B4C8      = 0x0601B4C8u; ///< Turn step (`0x0603C0F0`).
inline constexpr uint32_t P61_3_FUNC_0601B6EC      = 0x0601B6ECu; ///< Velocity step (`0x0603C0F0`).
inline constexpr uint32_t P61_3_FUNC_0601BF98      = 0x0601BF98u; ///< State transition (`0x0603C762`).
inline constexpr uint32_t P61_3_FUNC_060373C0      = 0x060373C0u; ///< Action trigger (`0x06037662`).
inline constexpr uint32_t P61_3_FUNC_0603759E      = 0x0603759Eu; ///< State check (`0x06037662`).
inline constexpr uint32_t P61_3_FUNC_0606BEE8      = 0x0606BEE8u; ///< Distance helper (`0x0601F1E8`).
inline constexpr uint32_t P61_3_FUNC_0606DD04      = 0x0606DD04u; ///< Signed div (`r0 / r1`, `0x0606635A`).
inline constexpr uint32_t P61_3_FUNC_0606DF28      = 0x0606DF28u; ///< Block copy (`r0=len, r1=dst, r2=src`).
inline constexpr uint32_t P61_3_FUNC_0606F67E      = 0x0606F67Eu; ///< Window/box draw (`0x0607298C`).
inline constexpr uint32_t P61_3_FUNC_06072D70      = 0x06072D70u; ///< Delay/wait helper (`0x06076E8C`).
inline constexpr uint32_t P61_3_FUNC_060751F0      = 0x060751F0u; ///< Queue/time query (`0x0607527C`).

inline constexpr uint32_t P61_3_TBL_0608585C       = 0x0608585Cu; ///< State table (`0x0603C762`).
inline constexpr uint32_t P61_3_PTR_06088D14       = 0x06088D14u; ///< Player actor struct (`0x0602803A`).
inline constexpr uint32_t P61_3_ADDR_06096A52      = 0x06096A52u; ///< Arena X0 (`0x0606635A`).
inline constexpr uint32_t P61_3_ADDR_06096A54      = 0x06096A54u; ///< Arena X1 (`0x0606635A`).
inline constexpr uint32_t P61_3_ADDR_06096A56      = 0x06096A56u; ///< Arena Y0 (`0x0606635A`).
inline constexpr uint32_t P61_3_ADDR_06096A58      = 0x06096A58u; ///< Arena Y1 (`0x0606635A`).

/// @brief Three-way signed 16-bit distance compare for `0x0601F1E8`.
/// @return `0` if `dist > thresh`, `1` if `dist < thresh`, `-1` (`0xFFFFFFFF`) if equal.
constexpr uint32_t p61_3_cmp_dist(int16_t dist, int16_t thresh) noexcept {
    if (dist > thresh) {
        return 0u;
    }
    if (dist < thresh) {
        return 1u;
    }
    return 0xFFFFFFFFu;
}

/// @brief Signed truncating midpoint `x0 + (x1 - x0) / 2` (`0x0606635A`).
constexpr int32_t p61_3_midpoint_x(int16_t x0, int16_t x1) noexcept {
    const int32_t diff = static_cast<int32_t>(x1) - static_cast<int32_t>(x0);
    return static_cast<int32_t>(x0) + (diff / 2);
}

} // namespace thor::game
