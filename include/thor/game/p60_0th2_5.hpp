#pragma once
/**
 * @file p60_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P60 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601E8B8`, `0x0601F44C`, `0x06020558`, `0x06027BA0`, `0x060396FC`,
 * `0x0604173E`, `0x06044940`, `0x06045EDC`, `0x060466DC`, `0x060477CE`,
 * `0x0604C640`, `0x0605CC02`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P60_5_OFF_OBJ_BYTE6      = 0x06u;       ///< 8-bit flags (`+6`).
inline constexpr uint32_t P60_5_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P60_5_OFF_OBJ_DWORD8     = 0x08u;       ///< 32-bit flags (`+8`).
inline constexpr uint32_t P60_5_OFF_OBJ_WORD18     = 0x18u;       ///< 16-bit field (`+24`).
inline constexpr uint32_t P60_5_OFF_OBJ_BYTE1D     = 0x1Du;       ///< 8-bit active flag (`+29`).
inline constexpr uint32_t P60_5_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P60_5_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P60_5_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit dir/param (`+92`).
inline constexpr uint32_t P60_5_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit toggle flag (`+101`).
inline constexpr uint32_t P60_5_OFF_OBJ_WORD7A     = 0x7Au;       ///< 16-bit field (`+122`).
inline constexpr uint32_t P60_5_OFF_OBJ_WORD7C     = 0x7Cu;       ///< 16-bit field (`+124`).
inline constexpr uint32_t P60_5_OFF_OBJ_DWORDA8    = 0xA8u;       ///< 32-bit param (`+168`).
inline constexpr uint32_t P60_5_OFF_OBJ_DWORDC0    = 0xC0u;       ///< 32-bit state ptr (`+192`).
inline constexpr uint32_t P60_5_OFF_OBJ_DWORDC4    = 0xC4u;       ///< 32-bit target ptr (`+196`).
inline constexpr uint32_t P60_5_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P60_5_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P60_5_FUNC_0600DEDC      = 0x0600DEDCu; ///< Reset/init helper (`0x06027BA0`).
inline constexpr uint32_t P60_5_FUNC_060147D4      = 0x060147D4u; ///< Setup helper (`0x0601E8B8`).
inline constexpr uint32_t P60_5_FUNC_0601A28C      = 0x0601A28Cu; ///< Target action helper (`0x0604C640`).
inline constexpr uint32_t P60_5_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target search (`0x0604C640`).
inline constexpr uint32_t P60_5_FUNC_0601AA14      = 0x0601AA14u; ///< Dist/diff helper (`0x0605CC02`).
inline constexpr uint32_t P60_5_FUNC_0601ACF8      = 0x0601ACF8u; ///< Check helper (`0x0604173E`).
inline constexpr uint32_t P60_5_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle/dir helper.
inline constexpr uint32_t P60_5_FUNC_0601B1BA      = 0x0601B1BAu; ///< Angle helper (`0x060396FC`).
inline constexpr uint32_t P60_5_FUNC_0601B44C      = 0x0601B44Cu; ///< Diff/clamp helper (`0x0605CC02`).
inline constexpr uint32_t P60_5_FUNC_0601B488      = 0x0601B488u; ///< Angle-to-target helper.
inline constexpr uint32_t P60_5_FUNC_0601B568      = 0x0601B568u; ///< Angle-diff helper (`0x06045EDC`).
inline constexpr uint32_t P60_5_FUNC_0601B5C6      = 0x0601B5C6u; ///< Probe helper (`0x060396FC`).
inline constexpr uint32_t P60_5_FUNC_0601B6EC      = 0x0601B6ECu; ///< Move/step helper (`0x060466DC`).
inline constexpr uint32_t P60_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P60_5_FUNC_060396B8      = 0x060396B8u; ///< Tail helper (`0x060396FC`).
inline constexpr uint32_t P60_5_FUNC_0604780A      = 0x0604780Au; ///< Sub-handler (`0x060477CE`).
inline constexpr uint32_t P60_5_FUNC_0606BFBC      = 0x0606BFBCu; ///< Atan2 helper (`0x0601F44C`).

inline constexpr uint32_t P60_5_TBL_06085A3C       = 0x06085A3Cu; ///< State table (`0x06044940`).
inline constexpr uint32_t P60_5_PTR_06088D14       = 0x06088D14u; ///< Global actor struct (`0x06027BA0`).
inline constexpr uint32_t P60_5_ADDR_060917B7      = 0x060917B7u; ///< Global byte flag (`0x06027BA0`).
inline constexpr uint32_t P60_5_CONST_002C2ED0     = 0x002C2ED0u; ///< Constant arg (`0x0601E8B8`).

/// @brief Wrap signed angle > 180 into (-180, 180] for `0x0601F44C`.
constexpr int32_t p60_5_wrap_gt_180(int16_t angle) noexcept {
    int32_t v = static_cast<int32_t>(angle);
    if (v > 180) {
        v -= 360;
    }
    return v;
}

/// @brief Add signed delta and wrap into (-180, 180] for `0x06020558`.
constexpr int16_t p60_5_add_wrap_angle(int16_t angle, int16_t delta) noexcept {
    int32_t v = static_cast<int32_t>(angle) + static_cast<int32_t>(delta);
    if (v > 180) {
        v -= 360;
    } else if (v <= -180) {
        v += 360;
    }
    return static_cast<int16_t>(v);
}

} // namespace thor::game
