#pragma once
/**
 * @file p71_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P71 Packet-5 helpers and constants (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0605D2C2`, `0x06051292`, `0x060766D8`, `0x0602EC7C`, `0x06012370`,
 * `0x0603F5B4`, `0x06021B38`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P71_5_OFF_OBJ_BYTE5      = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P71_5_OFF_OBJ_FLAGS8     = 0x08u; ///< 32-bit flags (`+8`).
inline constexpr uint32_t P71_5_OFF_OBJ_LONG0C     = 0x0Cu; ///< 32-bit field (`+12`).
inline constexpr uint32_t P71_5_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P71_5_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P71_5_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P71_5_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P71_5_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P71_5_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit state (`+76`).
inline constexpr uint32_t P71_5_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P71_5_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P71_5_OFF_OBJ_WORD76     = 0x76u; ///< 16-bit flag (`+118`).
inline constexpr uint32_t P71_5_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P71_5_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P71_5_OFF_OBJ_LONG_BC    = 0xBCu; ///< 32-bit flags (`+188`).
inline constexpr uint32_t P71_5_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P71_5_FUNC_0600406C      = 0x0600406Cu; ///< Helper (`0x0603F5B4`).
inline constexpr uint32_t P71_5_FUNC_06009F44      = 0x06009F44u; ///< PRNG step.
inline constexpr uint32_t P71_5_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/sound setup.
inline constexpr uint32_t P71_5_FUNC_0600B204      = 0x0600B204u; ///< Anim/state helper.
inline constexpr uint32_t P71_5_FUNC_06010094      = 0x06010094u; ///< Check (`0x06012370`).
inline constexpr uint32_t P71_5_FUNC_06010260      = 0x06010260u; ///< Pre-step (`0x06012370`).
inline constexpr uint32_t P71_5_FUNC_060123EE      = 0x060123EEu; ///< Tail target (`0x06012370`).
inline constexpr uint32_t P71_5_FUNC_06012E92      = 0x06012E92u; ///< Sub-step (`0x06012370`).
inline constexpr uint32_t P71_5_FUNC_06013924      = 0x06013924u; ///< Sub-step (`0x06012370`).
inline constexpr uint32_t P71_5_FUNC_060182CA      = 0x060182CAu; ///< Query (`0x0603F5B4`).
inline constexpr uint32_t P71_5_FUNC_06018326      = 0x06018326u; ///< Tile/wall check (`0x0603F5B4`).
inline constexpr uint32_t P71_5_FUNC_06019344      = 0x06019344u; ///< Object alloc (`0x06051292`).
inline constexpr uint32_t P71_5_FUNC_060193A6      = 0x060193A6u; ///< Active check (`0x0603F5B4`).
inline constexpr uint32_t P71_5_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle to dir (`0x06051292`).
inline constexpr uint32_t P71_5_FUNC_0601B348      = 0x0601B348u; ///< Angle helper (`0x0603F5B4`).
inline constexpr uint32_t P71_5_FUNC_0601B488      = 0x0601B488u; ///< Aim angle (`0x06051292`).
inline constexpr uint32_t P71_5_FUNC_0601B6B4      = 0x0601B6B4u; ///< Bounds check (`0x0603F5B4`).
inline constexpr uint32_t P71_5_FUNC_0601B792      = 0x0601B792u; ///< Offset vec (`0x0603F5B4`).
inline constexpr uint32_t P71_5_FUNC_0601BCE4      = 0x0601BCE4u; ///< Target query (`0x06051292`).
inline constexpr uint32_t P71_5_FUNC_0601BE92      = 0x0601BE92u; ///< Floor height (`0x0603F5B4`).
inline constexpr uint32_t P71_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P71_5_FUNC_06021856      = 0x06021856u; ///< Sub-step (`0x06021B38`).
inline constexpr uint32_t P71_5_FUNC_06021934      = 0x06021934u; ///< Tail target (`0x06021B38`).
inline constexpr uint32_t P71_5_FUNC_06021962      = 0x06021962u; ///< Pre-check (`0x06021B38`).
inline constexpr uint32_t P71_5_FUNC_0602DA16      = 0x0602DA16u; ///< Pre-check (`0x0602EC7C`).
inline constexpr uint32_t P71_5_FUNC_060510A8      = 0x060510A8u; ///< Sub-step (`0x06051292`).
inline constexpr uint32_t P71_5_FUNC_060511B0      = 0x060511B0u; ///< Child init (`0x06051292`).
inline constexpr uint32_t P71_5_FUNC_0605136A      = 0x0605136Au; ///< Child setup (`0x06051292`).
inline constexpr uint32_t P71_5_FUNC_0605D4C8      = 0x0605D4C8u; ///< Tail target A (`0x0605D2C2`).
inline constexpr uint32_t P71_5_FUNC_0605D6C8      = 0x0605D6C8u; ///< Tail target B (`0x0605D2C2`).
inline constexpr uint32_t P71_5_FUNC_0605D9A6      = 0x0605D9A6u; ///< Sub-step (`0x0605D2C2`).
inline constexpr uint32_t P71_5_FUNC_0606DF28      = 0x0606DF28u; ///< Struct copy (`0x06051292`).
inline constexpr uint32_t P71_5_FUNC_0606EC54      = 0x0606EC54u; ///< Palette/VDP helper (`0x060766D8`).
inline constexpr uint32_t P71_5_FUNC_06077948      = 0x06077948u; ///< Cos lookup (`0x0602EC7C`).
inline constexpr uint32_t P71_5_FUNC_06077988      = 0x06077988u; ///< Sin lookup.

inline constexpr uint32_t P71_5_TBL_060859F0       = 0x060859F0u; ///< State table (`0x0603F5B4`).
inline constexpr uint32_t P71_5_TBL_06085E34       = 0x06085E34u; ///< State table (`0x06051292`).
inline constexpr uint32_t P71_5_ADDR_06087E92      = 0x06087E92u; ///< Base struct (`0x060766D8`).
inline constexpr uint32_t P71_5_ADDR_06087EA4      = 0x06087EA4u; ///< Aux struct (`0x060766D8`).
inline constexpr uint32_t P71_5_ADDR_06088B0A      = 0x06088B0Au; ///< Global frame flags.
inline constexpr uint32_t P71_5_ADDR_06088B0E      = 0x06088B0Eu; ///< Global byte (`0x06012370`).
inline constexpr uint32_t P71_5_ADDR_060917B6      = 0x060917B6u; ///< Global pause/flag (`0x0603F5B4`).

/// @brief Scale signed value by `mul / 16` via arithmetic right shift (`0x0605D2C2`, `0x0602EC7C`).
constexpr int32_t p71_5_scale_mul_div16(int32_t val, uint32_t mul) noexcept {
    return static_cast<int32_t>(static_cast<uint32_t>(val) * mul) >> 4;
}

/// @brief Compute spawn count `(param >> 1) + 1` for `0x06051292`.
constexpr int32_t p71_5_spawn_count(uint8_t param) noexcept {
    return (static_cast<int32_t>(param) >> 1) + 1;
}

/// @brief Damp a signed 32-bit velocity toward zero by `step` (`0x06021B38`).
constexpr int32_t p71_5_damp_vel(int32_t vel, int32_t step) noexcept {
    if (vel >= 0) {
        vel -= step;
        return (vel < 0) ? 0 : vel;
    }
    vel += step;
    return (vel > 0) ? 0 : vel;
}

} // namespace thor::game
