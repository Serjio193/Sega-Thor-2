#pragma once
/**
 * @file p70_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P70 Packet-1 helpers and constants (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06026C5E`, `0x060367E0`, `0x0603D66E`, `0x060584D4`, `0x06062B64`,
 * `0x06072548`, `0x0607DEDC`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P70_1_OFF_OBJ_FLAGS8     = 0x08u;       ///< 32-bit flags (`+8`).
inline constexpr uint32_t P70_1_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P70_1_OFF_OBJ_BYTE6      = 0x06u;       ///< 8-bit flags (`+6`).
inline constexpr uint32_t P70_1_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P70_1_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P70_1_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit aux Z vel (`+52`).
inline constexpr uint32_t P70_1_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P70_1_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P70_1_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P70_1_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P70_1_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P70_1_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit field (`+82`).
inline constexpr uint32_t P70_1_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P70_1_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P70_1_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P70_1_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P70_1_OFF_OBJ_BYTE62     = 0x62u;       ///< 8-bit counter (`+98`).
inline constexpr uint32_t P70_1_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P70_1_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P70_1_OFF_OBJ_LONG_B4    = 0xB4u;       ///< 32-bit field (`+180`).
inline constexpr uint32_t P70_1_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P70_1_FUNC_0600B1E6      = 0x0600B1E6u; ///< Init/setup helper.
inline constexpr uint32_t P70_1_FUNC_0600DEDC      = 0x0600DEDCu; ///< Object init.
inline constexpr uint32_t P70_1_FUNC_0600E380      = 0x0600E380u; ///< Step/collision query.
inline constexpr uint32_t P70_1_FUNC_06014BDC      = 0x06014BDCu; ///< Sub-action (`0x060584D4`).
inline constexpr uint32_t P70_1_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P70_1_FUNC_060193A6      = 0x060193A6u; ///< Active check.
inline constexpr uint32_t P70_1_FUNC_06019492      = 0x06019492u; ///< Overlap check.
inline constexpr uint32_t P70_1_FUNC_0601985E      = 0x0601985Eu; ///< Bounds/despawn check.
inline constexpr uint32_t P70_1_FUNC_0601A920      = 0x0601A920u; ///< Param init (`0x06062B64`).
inline constexpr uint32_t P70_1_FUNC_0601B1BA      = 0x0601B1BAu; ///< Dir/target query.
inline constexpr uint32_t P70_1_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P70_1_FUNC_060356B8      = 0x060356B8u; ///< Sub-init (`0x060367E0`).
inline constexpr uint32_t P70_1_FUNC_06036066      = 0x06036066u; ///< Sub-tick (`0x060367E0`).
inline constexpr uint32_t P70_1_FUNC_06036178      = 0x06036178u; ///< Sub-tick (`0x060367E0`).
inline constexpr uint32_t P70_1_FUNC_06062C0A      = 0x06062C0Au; ///< Sub-tick (`0x06062B64`).
inline constexpr uint32_t P70_1_FUNC_06062DFE      = 0x06062DFEu; ///< Sub-tick (`0x06062B64`).
inline constexpr uint32_t P70_1_FUNC_0606EDF2      = 0x0606EDF2u; ///< Channel extract A (`0x06072548`).
inline constexpr uint32_t P70_1_FUNC_0606EE06      = 0x0606EE06u; ///< Channel extract B (`0x06072548`).
inline constexpr uint32_t P70_1_FUNC_0607E0D4      = 0x0607E0D4u; ///< Tail byte copy (`0x0607DEDC`).

inline constexpr uint32_t P70_1_TBL_060857BC       = 0x060857BCu; ///< State table (`0x060367E0`).
inline constexpr uint32_t P70_1_TBL_060859A0       = 0x060859A0u; ///< State table (`0x0603D66E`).
inline constexpr uint32_t P70_1_TBL_06085F40       = 0x06085F40u; ///< State table (`0x060584D4`).
inline constexpr uint32_t P70_1_ADDR_06096A5C      = 0x06096A5Cu; ///< Global 16-bit flag (`0x060584D4`).

/// @brief Compute timer (`60 - 8 * param`) for `0x060367E0`.
constexpr uint16_t p70_1_timer_60_sub_8x(uint8_t param) noexcept {
    return static_cast<uint16_t>(60u - (static_cast<uint32_t>(param) << 3));
}

/// @brief Compute timer (`20 - param`) for `0x060584D4`.
constexpr uint16_t p70_1_timer_20_sub_x(uint8_t param) noexcept {
    return static_cast<uint16_t>(20u - static_cast<uint32_t>(param));
}

/// @brief Compute L1 distance between two 3-channel 8-bit tuples (`0x06072548`).
constexpr int32_t p70_1_rgb_l1_distance(
    uint8_t a0, uint8_t a1, uint8_t a2,
    uint8_t b0, uint8_t b1, uint8_t b2) noexcept {
    const int32_t d0 = (a0 >= b0) ? (a0 - b0) : (b0 - a0);
    const int32_t d1 = (a1 >= b1) ? (a1 - b1) : (b1 - a1);
    const int32_t d2 = (a2 >= b2) ? (a2 - b2) : (b2 - a2);
    return d0 + d1 + d2;
}

} // namespace thor::game
