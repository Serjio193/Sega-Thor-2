#pragma once
/**
 * @file p70_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P70 Packet-5 helpers and constants (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06006CA8`, `0x06023104`, `0x06023310`, `0x06036294`, `0x060383EE`,
 * `0x060472B0`, `0x0604E402`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P70_5_OFF_OBJ_BYTE5      = 0x05u;  ///< 8-bit flags (`+5`).
inline constexpr uint32_t P70_5_OFF_OBJ_BYTE7      = 0x07u;  ///< 8-bit flags (`+7`).
inline constexpr uint32_t P70_5_OFF_OBJ_FLAGS8     = 0x08u;  ///< 32-bit flags (`+8`).
inline constexpr uint32_t P70_5_OFF_OBJ_POS_Z      = 0x18u;  ///< 16-bit Z (`+24`).
inline constexpr uint32_t P70_5_OFF_OBJ_BYTE1C     = 0x1Cu;  ///< 8-bit flags (`+28`).
inline constexpr uint32_t P70_5_OFF_OBJ_BYTE1E     = 0x1Eu;  ///< 8-bit state (`+30`).
inline constexpr uint32_t P70_5_OFF_OBJ_BYTE23     = 0x23u;  ///< 8-bit Z min offset (`+35`).
inline constexpr uint32_t P70_5_OFF_OBJ_WORD24     = 0x24u;  ///< 16-bit Z max offset (`+36`).
inline constexpr uint32_t P70_5_OFF_OBJ_VEL_Z      = 0x30u;  ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P70_5_OFF_OBJ_POS_X32    = 0x38u;  ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P70_5_OFF_OBJ_POS_Y32    = 0x3Cu;  ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P70_5_OFF_OBJ_VEL_X32    = 0x40u;  ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P70_5_OFF_OBJ_VEL_Y32    = 0x44u;  ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P70_5_OFF_OBJ_WORD4C     = 0x4Cu;  ///< 16-bit state/mode (`+76`).
inline constexpr uint32_t P70_5_OFF_OBJ_WORD50     = 0x50u;  ///< 16-bit counter (`+80`).
inline constexpr uint32_t P70_5_OFF_OBJ_WORD52     = 0x52u;  ///< 16-bit flag (`+82`).
inline constexpr uint32_t P70_5_OFF_OBJ_WORD58     = 0x58u;  ///< 16-bit param (`+88`).
inline constexpr uint32_t P70_5_OFF_OBJ_BYTE5C     = 0x5Cu;  ///< 8-bit flag (`+92`).
inline constexpr uint32_t P70_5_OFF_OBJ_BYTE61     = 0x61u;  ///< 8-bit param (`+97`).
inline constexpr uint32_t P70_5_OFF_OBJ_WORD7E     = 0x7Eu;  ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P70_5_OFF_OBJ_WORD80     = 0x80u;  ///< 16-bit timer (`+128`).
inline constexpr uint32_t P70_5_OFF_OBJ_LONG_B4    = 0xB4u;  ///< 32-bit field (`+180`).
inline constexpr uint32_t P70_5_OFF_SUBSTRUCT_D4   = 0xD4u;  ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P70_5_FUNC_0600406C      = 0x0600406Cu; ///< Scale helper.
inline constexpr uint32_t P70_5_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P70_5_FUNC_0600B1E6      = 0x0600B1E6u; ///< Sub-action (`0x0604E402`).
inline constexpr uint32_t P70_5_FUNC_0600E380      = 0x0600E380u; ///< Probe (`0x060472B0`, `0x06023104`).
inline constexpr uint32_t P70_5_FUNC_0600E384      = 0x0600E384u; ///< Probe (`0x0604E402`).
inline constexpr uint32_t P70_5_FUNC_06014D08      = 0x06014D08u; ///< Frame step (`0x06006CA8`).
inline constexpr uint32_t P70_5_FUNC_06018DB4      = 0x06018DB4u; ///< Overlap probe (`0x06023310`).
inline constexpr uint32_t P70_5_FUNC_060193A6      = 0x060193A6u; ///< Active check (`0x060383EE`).
inline constexpr uint32_t P70_5_FUNC_06019492      = 0x06019492u; ///< Overlap check (`0x060383EE`).
inline constexpr uint32_t P70_5_FUNC_0601B1E8      = 0x0601B1E8u; ///< Probe (`0x06036294`).
inline constexpr uint32_t P70_5_FUNC_0601B348      = 0x0601B348u; ///< Dir query (`0x0604E402`).
inline constexpr uint32_t P70_5_FUNC_0601BBE8      = 0x0601BBE8u; ///< Target search (`0x06036294`).
inline constexpr uint32_t P70_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P70_5_FUNC_06023280      = 0x06023280u; ///< Hit check (`0x06023104`).
inline constexpr uint32_t P70_5_FUNC_06023310      = 0x06023310u; ///< Actor hit check (`0x06023104`).
inline constexpr uint32_t P70_5_FUNC_06047C20      = 0x06047C20u; ///< Tail target (`0x060472B0`).
inline constexpr uint32_t P70_5_FUNC_0604D5D0      = 0x0604D5D0u; ///< Callback arg (`0x0604E402`).

inline constexpr uint32_t P70_5_TBL_0608585C       = 0x0608585Cu; ///< State table (`0x060383EE`).
inline constexpr uint32_t P70_5_TBL_06085DD4       = 0x06085DD4u; ///< State table (`0x0604E402`).
inline constexpr uint32_t P70_5_ARR_06088D14       = 0x06088D14u; ///< Actor array (`stride 0x114`).
inline constexpr uint32_t P70_5_ADDR_06089164      = 0x06089164u; ///< Global actor struct (`0x06023104`).
inline constexpr uint32_t P70_5_ADDR_06093207      = 0x06093207u; ///< Wait abort flag (`0x06006CA8`).
inline constexpr uint32_t P70_5_ADDR_06093208      = 0x06093208u; ///< Wait pause flag (`0x06006CA8`).
inline constexpr uint32_t P70_5_ADDR_06096514      = 0x06096514u; ///< VBlank frame counter (`0x06006CA8`).
inline constexpr uint32_t P70_5_ADDR_06096A2E      = 0x06096A2Eu; ///< Pad/input word (`0x06006CA8`).
inline constexpr uint32_t P70_5_ADDR_06096A30      = 0x06096A30u; ///< Pad edge word (`0x06006CA8`).

/// @brief Compute timer (`90 - 8 * param`) for `0x0604E402`.
constexpr uint16_t p70_5_timer_90_sub_8x(uint8_t param) noexcept {
    return static_cast<uint16_t>(90 - static_cast<int32_t>(static_cast<uint32_t>(param) << 3));
}

/// @brief Check if `obj_z` lies within `[tgt_z + min_off, tgt_z + max_off]` (`0x06036294`).
constexpr bool p70_5_in_z_band(
    int16_t obj_z, int16_t tgt_z, int8_t min_off, int16_t max_off) noexcept {
    const int32_t z = static_cast<int32_t>(obj_z);
    const int32_t base = static_cast<int32_t>(tgt_z);
    return z >= (base + static_cast<int32_t>(min_off)) &&
           z <= (base + static_cast<int32_t>(max_off));
}

} // namespace thor::game
