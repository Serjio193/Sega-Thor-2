#pragma once
/**
 * @file p61_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P61 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601BA84`, `0x0602436C`, `0x060310CC`, `0x060382D2`, `0x0603A178`,
 * `0x0603B008`, `0x0603BF8C`, `0x0604A064`, `0x0605D666`, `0x06069D74`,
 * `0x0606C2D2`, `0x0606F4F8`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P61_4_OFF_OBJ_POS_X    = 0x18u; ///< Signed 16-bit X (`+24`).
inline constexpr uint32_t P61_4_OFF_OBJ_HALF_W   = 0x24u; ///< Signed 16-bit half-width (`+36`).
inline constexpr uint32_t P61_4_OFF_OBJ_VEL_Z    = 0x30u; ///< 32-bit Z vel/param (`+48`).
inline constexpr uint32_t P61_4_OFF_OBJ_VEL_X    = 0x38u; ///< 32-bit X vel (`+56`).
inline constexpr uint32_t P61_4_OFF_OBJ_VEL_Y    = 0x3Cu; ///< 32-bit Y vel (`+60`).
inline constexpr uint32_t P61_4_OFF_OBJ_WORD4C   = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P61_4_OFF_OBJ_WORD50   = 0x50u; ///< 16-bit counter (`+80`).
inline constexpr uint32_t P61_4_OFF_OBJ_BYTE5C   = 0x5Cu; ///< Signed 8-bit param (`+92`).
inline constexpr uint32_t P61_4_OFF_OBJ_BYTE62   = 0x62u; ///< Signed 8-bit countdown (`+98`).
inline constexpr uint32_t P61_4_OFF_OBJ_BYTE66   = 0x66u; ///< 8-bit flag (`+102`).
inline constexpr uint32_t P61_4_OFF_OBJ_WORD7E   = 0x7Eu; ///< 16-bit field (`+126`).
inline constexpr uint32_t P61_4_OFF_OBJ_WORD80   = 0x80u; ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P61_4_OFF_SUBSTRUCT_D4 = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P61_4_FUNC_06004076    = 0x06004076u; ///< Fixed-point multiply helper.
inline constexpr uint32_t P61_4_FUNC_06009F44    = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P61_4_FUNC_0600B1E6    = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P61_4_FUNC_0600DCFE    = 0x0600DCFEu; ///< Tile collision query.
inline constexpr uint32_t P61_4_FUNC_060180B8    = 0x060180B8u; ///< Flag/state update.
inline constexpr uint32_t P61_4_FUNC_06018BD4    = 0x06018BD4u; ///< State/probe check.
inline constexpr uint32_t P61_4_FUNC_060193CC    = 0x060193CCu; ///< Target lookup helper.
inline constexpr uint32_t P61_4_FUNC_0601A28C    = 0x0601A28Cu; ///< Aim/angle helper.
inline constexpr uint32_t P61_4_FUNC_0601ACF8    = 0x0601ACF8u; ///< Direction/sector check.
inline constexpr uint32_t P61_4_FUNC_0601AF1E    = 0x0601AF1Eu; ///< Threshold/range helper.
inline constexpr uint32_t P61_4_FUNC_0601B112    = 0x0601B112u; ///< Collision mask lookup.
inline constexpr uint32_t P61_4_FUNC_0601B1E8    = 0x0601B1E8u; ///< Bounds/active check.
inline constexpr uint32_t P61_4_FUNC_0601BF98    = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P61_4_FUNC_0605D3E0    = 0x0605D3E0u; ///< Sub-tick check (`0x0605D666`).
inline constexpr uint32_t P61_4_FUNC_06077948    = 0x06077948u; ///< Trig lookup Y (`0x0602436C`).
inline constexpr uint32_t P61_4_FUNC_06077988    = 0x06077988u; ///< Trig lookup X (`0x0602436C`).

inline constexpr uint32_t P61_4_TBL_060857BC     = 0x060857BCu; ///< State table (`0x0603A178`/`0x0603B008`).
inline constexpr uint32_t P61_4_TBL_0608585C     = 0x0608585Cu; ///< State table (`0x0603BF8C`).
inline constexpr uint32_t P61_4_TBL_06085F40     = 0x06085F40u; ///< State table (`0x0605D666`).
inline constexpr uint32_t P61_4_PTR_06088D14     = 0x06088D14u; ///< Target/player ptr (`0x0602436C`).
inline constexpr uint32_t P61_4_ADDR_06096A52    = 0x06096A52u; ///< Camera left bound (`0x0601BA84`).
inline constexpr uint32_t P61_4_ADDR_06096A54    = 0x06096A54u; ///< Camera right bound (`0x0601BA84`).
inline constexpr uint32_t P61_4_ADDR_06096A60    = 0x06096A60u; ///< View min X bound (`0x0601BA84`).

/// @brief Compute clamped random X within `[max(a, b), min(max(a, b) + 320, right_edge)]` (`0x0601BA84`).
constexpr int32_t p61_4_random_x_in_view(
    int16_t a, int16_t b, int16_t right_edge, uint32_t rng) noexcept {
    const int32_t left = (a >= b) ? static_cast<int32_t>(a) : static_cast<int32_t>(b);
    const uint16_t left_u16 = static_cast<uint16_t>(left);
    const int32_t span_end = static_cast<int32_t>(left_u16) + 0x0140;
    const uint16_t span = (span_end >= static_cast<int32_t>(right_edge))
        ? static_cast<uint16_t>(static_cast<uint32_t>(right_edge) - left_u16)
        : 0x0140u;
    const uint32_t scaled = (static_cast<uint32_t>(span) * (rng & 0xFFFFu)) >> 16;
    return static_cast<int32_t>(scaled + static_cast<uint32_t>(left));
}

/// @brief Sign-extend 27-bit trig output and double (`(int32_t)(raw << 5) >> 4`) (`0x0602436C`).
constexpr uint32_t p61_4_scale_trig(uint32_t raw) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(raw << 5) >> 4);
}

} // namespace thor::game
