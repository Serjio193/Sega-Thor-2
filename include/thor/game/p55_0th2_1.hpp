#pragma once
/**
 * @file p55_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P55 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601B2E4`, `0x0604703C`, `0x0604F8BE`, `0x060502EC`, `0x06051E32`,
 * `0x06065586`, `0x06065E5A`, `0x06067CC8`, `0x06067EA2`, `0x0607A7F4`,
 * `0x0607D0C4`, `0x0607EE70`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P55_1_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P55_1_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P55_1_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P55_1_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P55_1_OFF_OBJ_HALF_W     = 0x26u;       ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P55_1_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P55_1_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit Z/aux vel (`+52`).
inline constexpr uint32_t P55_1_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P55_1_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P55_1_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit substate (`+95`).
inline constexpr uint32_t P55_1_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P55_1_OFF_OBJ_BYTE62     = 0x62u;       ///< 8-bit step (`+98`).
inline constexpr uint32_t P55_1_OFF_OBJ_BYTE67     = 0x67u;       ///< 8-bit flag (`+103`).
inline constexpr uint32_t P55_1_OFF_OBJ_WORD76     = 0x76u;       ///< 16-bit field (`+118`).
inline constexpr uint32_t P55_1_OFF_OBJ_WORD78     = 0x78u;       ///< 16-bit field (`+120`).
inline constexpr uint32_t P55_1_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P55_1_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P55_1_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P55_1_FUNC_060078F4      = 0x060078F4u; ///< Tail helper (`0x0604F8BE`).
inline constexpr uint32_t P55_1_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P55_1_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P55_1_FUNC_0600E380      = 0x0600E380u; ///< State transition helper.
inline constexpr uint32_t P55_1_FUNC_0600E384      = 0x0600E384u; ///< Tail step (`0x06051E32`).
inline constexpr uint32_t P55_1_FUNC_060180B8      = 0x060180B8u; ///< Flag/state update.
inline constexpr uint32_t P55_1_FUNC_06018AE0      = 0x06018AE0u; ///< Tail helper (`0x060502EC`).
inline constexpr uint32_t P55_1_FUNC_06018AFE      = 0x06018AFEu; ///< Probe helper (`0x060502EC`).
inline constexpr uint32_t P55_1_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target search (`0x0604703C`).
inline constexpr uint32_t P55_1_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P55_1_FUNC_0604FB34      = 0x0604FB34u; ///< Sub-tick (`0x060502EC`).
inline constexpr uint32_t P55_1_FUNC_06051ABC      = 0x06051ABCu; ///< Callback (`0x06051E32`).
inline constexpr uint32_t P55_1_FUNC_06051C94      = 0x06051C94u; ///< Sub-tick (`0x06051E32`).
inline constexpr uint32_t P55_1_FUNC_06065610      = 0x06065610u; ///< Tail (`0x06065E5A`).
inline constexpr uint32_t P55_1_FUNC_0606599E      = 0x0606599Eu; ///< Tail (`0x06065E5A`).
inline constexpr uint32_t P55_1_FUNC_06067C98      = 0x06067C98u; ///< Sub-tick (`0x06067CC8`).
inline constexpr uint32_t P55_1_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check (`0x0604703C`).
inline constexpr uint32_t P55_1_FUNC_0607A70A      = 0x0607A70Au; ///< SMPC/pad busy check.
inline constexpr uint32_t P55_1_FUNC_0607D0D0      = 0x0607D0D0u; ///< GFS sync target (`0x0607D0C4`).
inline constexpr uint32_t P55_1_FUNC_0607F664      = 0x0607F664u; ///< CD status poll (`0x0607EE70`).
inline constexpr uint32_t P55_1_FUNC_060814DE      = 0x060814DEu; ///< CDC command (`0x0607EE70`).

inline constexpr uint32_t P55_1_TBL_06085DD4       = 0x06085DD4u; ///< State table (`0x0604F8BE`).
inline constexpr uint32_t P55_1_TBL_06085E34       = 0x06085E34u; ///< State table (`0x060502EC`).
inline constexpr uint32_t P55_1_TBL_0608631C       = 0x0608631Cu; ///< State table (`0x06067CC8`).
inline constexpr uint32_t P55_1_TBL_06086328       = 0x06086328u; ///< State table (`0x06067EA2`).
inline constexpr uint32_t P55_1_PTR_06088520       = 0x06088520u; ///< SMPC lock flag.
inline constexpr uint32_t P55_1_PTR_06088544       = 0x06088544u; ///< SMPC cmd buffer ptr.
inline constexpr uint32_t P55_1_PTR_06088648       = 0x06088648u; ///< CD handle ptr.
inline constexpr uint32_t P55_1_PTR_06088AF8       = 0x06088AF8u; ///< Active target actor ptr.
inline constexpr uint32_t P55_1_PTR_06088AFC       = 0x06088AFCu; ///< Active target flag word.
inline constexpr uint32_t P55_1_ADDR_0609BAA0      = 0x0609BAA0u; ///< Tile collision mask grid.

/// @brief Random octant angle in `{-90, -45, 0, 45, 90, 135, 180, -135}` (`0x0601B2E4`).
constexpr int32_t p55_1_octant_angle(uint32_t rng) noexcept {
    constexpr int32_t kAngles[8] = {-90, -45, 0, 45, 90, 135, 180, -135};
    return kAngles[rng & 7u];
}

/// @brief Compute timer (`90 - 6 * param`) for `0x06051E32`.
constexpr uint16_t p55_1_timer_90_sub_6x(uint8_t param) noexcept {
    return static_cast<uint16_t>(90u - (static_cast<uint32_t>(param) * 6u));
}

} // namespace thor::game
