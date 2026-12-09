#pragma once
/**
 * @file p59_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P59 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06007030`, `0x06029144`, `0x0603EECC`, `0x06044E20`, `0x06047358`,
 * `0x06047860`, `0x06049E2C`, `0x0605170C`, `0x06051B58`, `0x06055028`,
 * `0x06059D70`, `0x06060590`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P59_5_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P59_5_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P59_5_OFF_OBJ_POS_X      = 0x10u;       ///< 32-bit X (`+16`).
inline constexpr uint32_t P59_5_OFF_OBJ_POS_Y      = 0x14u;       ///< 32-bit Y (`+20`).
inline constexpr uint32_t P59_5_OFF_OBJ_WORD18     = 0x18u;       ///< 16-bit field (`+24`).
inline constexpr uint32_t P59_5_OFF_OBJ_BYTE1C     = 0x1Cu;       ///< 8-bit flags (`+28`).
inline constexpr uint32_t P59_5_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit field (`+30`).
inline constexpr uint32_t P59_5_OFF_OBJ_BYTE23     = 0x23u;       ///< 8-bit field (`+35`).
inline constexpr uint32_t P59_5_OFF_OBJ_WORD24     = 0x24u;       ///< 16-bit field (`+36`).
inline constexpr uint32_t P59_5_OFF_OBJ_HALF_W     = 0x26u;       ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P59_5_OFF_OBJ_HALF_H     = 0x28u;       ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P59_5_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel / field (`+48`).
inline constexpr uint32_t P59_5_OFF_OBJ_VEL_X      = 0x40u;       ///< 32-bit X vel (`+64`).
inline constexpr uint32_t P59_5_OFF_OBJ_VEL_Y      = 0x44u;       ///< 32-bit Y vel (`+68`).
inline constexpr uint32_t P59_5_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P59_5_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit field (`+82`).
inline constexpr uint32_t P59_5_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P59_5_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P59_5_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit direction (`+92`).
inline constexpr uint32_t P59_5_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P59_5_OFF_OBJ_BYTE66     = 0x66u;       ///< 8-bit field (`+102`).
inline constexpr uint32_t P59_5_OFF_OBJ_WORD68     = 0x68u;       ///< 16-bit damage/delta (`+104`).
inline constexpr uint32_t P59_5_OFF_OBJ_WORD6A     = 0x6Au;       ///< 16-bit flag (`+106`).
inline constexpr uint32_t P59_5_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit HP (`+114`).
inline constexpr uint32_t P59_5_OFF_OBJ_WORD74     = 0x74u;       ///< 16-bit max HP (`+116`).
inline constexpr uint32_t P59_5_OFF_OBJ_WORD7C     = 0x7Cu;       ///< 16-bit field (`+124`).
inline constexpr uint32_t P59_5_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P59_5_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P59_5_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P59_5_OFF_OBJ_PTR_B0     = 0xB0u;       ///< 32-bit callback (`+176`).
inline constexpr uint32_t P59_5_OFF_OBJ_PTR_B4     = 0xB4u;       ///< 32-bit callback (`+180`).
inline constexpr uint32_t P59_5_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P59_5_FUNC_0600406C      = 0x0600406Cu; ///< Fixed-point / trig helper.
inline constexpr uint32_t P59_5_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P59_5_FUNC_0600B204      = 0x0600B204u; ///< Anim/palette init helper.
inline constexpr uint32_t P59_5_FUNC_0600DEDC      = 0x0600DEDCu; ///< Position/tile update helper.
inline constexpr uint32_t P59_5_FUNC_0600E380      = 0x0600E380u; ///< State transition helper.
inline constexpr uint32_t P59_5_FUNC_060138C0      = 0x060138C0u; ///< Object/slot allocator.
inline constexpr uint32_t P59_5_FUNC_06013924      = 0x06013924u; ///< Effect/sound helper.
inline constexpr uint32_t P59_5_FUNC_06018AE0      = 0x06018AE0u; ///< Target/facing helper.
inline constexpr uint32_t P59_5_FUNC_06018AFE      = 0x06018AFEu; ///< Probe helper.
inline constexpr uint32_t P59_5_FUNC_06019344      = 0x06019344u; ///< Child object spawn helper.
inline constexpr uint32_t P59_5_FUNC_06019386      = 0x06019386u; ///< Child link helper.
inline constexpr uint32_t P59_5_FUNC_060193A6      = 0x060193A6u; ///< Object active check.
inline constexpr uint32_t P59_5_FUNC_06019A34      = 0x06019A34u; ///< Sprite/anim setup helper.
inline constexpr uint32_t P59_5_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target search.
inline constexpr uint32_t P59_5_FUNC_0601B1BA      = 0x0601B1BAu; ///< Angle/heading helper.
inline constexpr uint32_t P59_5_FUNC_0601B488      = 0x0601B488u; ///< Projectile/attack helper.
inline constexpr uint32_t P59_5_FUNC_0601B6EC      = 0x0601B6ECu; ///< Velocity vector helper.
inline constexpr uint32_t P59_5_FUNC_0601B792      = 0x0601B792u; ///< Polar offset helper.
inline constexpr uint32_t P59_5_FUNC_0601BB50      = 0x0601BB50u; ///< Orbit/spawn step helper.
inline constexpr uint32_t P59_5_FUNC_0601BBE8      = 0x0601BBE8u; ///< Orbit/spawn init helper.
inline constexpr uint32_t P59_5_FUNC_0601BCE4      = 0x0601BCE4u; ///< Distance/angle helper.
inline constexpr uint32_t P59_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P59_5_FUNC_0601C534      = 0x0601C534u; ///< Script/text init helper.
inline constexpr uint32_t P59_5_FUNC_0604B0AA      = 0x0604B0AAu; ///< Callback (`0x06049E2C`).
inline constexpr uint32_t P59_5_FUNC_0604B110      = 0x0604B110u; ///< Callback (`0x06049E2C`).
inline constexpr uint32_t P59_5_FUNC_06052888      = 0x06052888u; ///< Spawn/hit helper (`0x0605170C`, `0x06051B58`).
inline constexpr uint32_t P59_5_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check (`0x06047860`).
inline constexpr uint32_t P59_5_FUNC_0606DD04      = 0x0606DD04u; ///< Stat/HP scale helper.
inline constexpr uint32_t P59_5_FUNC_0606DF28      = 0x0606DF28u; ///< Substruct copy helper (`0x06055028`).
inline constexpr uint32_t P59_5_FUNC_06077948      = 0x06077948u; ///< Sine/Y lookup (`0x06060590`).
inline constexpr uint32_t P59_5_FUNC_06077988      = 0x06077988u; ///< Cosine/X lookup (`0x06060590`).

inline constexpr uint32_t P59_5_TBL_060859F0       = 0x060859F0u; ///< State table (`0x0603EECC`).
inline constexpr uint32_t P59_5_TBL_06085EE0       = 0x06085EE0u; ///< State table (`0x06055028`).
inline constexpr uint32_t P59_5_PTR_06088B0A       = 0x06088B0Au; ///< Frame/mask word (`0x06029144`).
inline constexpr uint32_t P59_5_PTR_06096A52       = 0x06096A52u; ///< Room min X (`0x06059D70`).
inline constexpr uint32_t P59_5_PTR_06096A54       = 0x06096A54u; ///< Room max X (`0x06059D70`).
inline constexpr uint32_t P59_5_PTR_06096A56       = 0x06096A56u; ///< Room min Y (`0x06059D70`).
inline constexpr uint32_t P59_5_PTR_06096A58       = 0x06096A58u; ///< Room max Y (`0x06059D70`).
inline constexpr uint32_t P59_5_ADDR_05C1E410      = 0x05C1E410u; ///< VDP1/VRAM font glyph base (`0x06007030`).
inline constexpr uint32_t P59_5_ADDR_25E00000      = 0x25E00000u; ///< VDP2 VRAM framebuffer base (`0x06007030`).
inline constexpr uint32_t P59_5_CONST_002EDD88     = 0x002EDD88u; ///< Sprite/anim ID (`0x06029144`).

/// @brief Signed integer division by 2 matching SH-2 `cmp/gt rX,0; addc 0,rX; shar rX`.
constexpr int32_t p59_5_signed_div2(int32_t v) noexcept {
    return (v < 0) ? ((v + 1) >> 1) : (v >> 1);
}

/// @brief Clamp a signed 16-bit value to `max_val` (`0x0605170C` / `0x06051B58`).
constexpr int32_t p59_5_clamp_max_i16(int16_t val, int32_t max_val) noexcept {
    return (static_cast<int32_t>(val) > max_val) ? max_val : static_cast<int32_t>(val);
}

/// @brief Scale `val * factor` and arithmetic-shift right by 4 (`0x06060590`).
constexpr int32_t p59_5_scale_mul_div16(int32_t val, int32_t factor) noexcept {
    return (val * factor) >> 4;
}

/// @brief Extract 4-bit pixel nibble for column `x` (`0x06007030`).
constexpr uint8_t p59_5_nibble_from_byte(uint8_t packed, int32_t col) noexcept {
    return ((col & 1) != 0) ? static_cast<uint8_t>(packed & 0x0Fu)
                            : static_cast<uint8_t>((packed >> 4) & 0x0Fu);
}

/// @brief Check if `(x, y)` with `(hw, hh)` is strictly inside room bounds (`0x06059D70`).
constexpr bool p59_5_in_room_bounds(
    int16_t x, int16_t y, int16_t hw, int16_t hh,
    int16_t min_x, int16_t max_x, int16_t min_y, int16_t max_y) noexcept {
    return (x + hw < max_x) && (x - hw > min_x)
        && (y + hh < (max_y - 16)) && (y - hh > (min_y + 64));
}

} // namespace thor::game
