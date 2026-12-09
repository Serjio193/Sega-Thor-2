#pragma once
/**
 * @file p53_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P53 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06035BF2`, `0x06048C44`, `0x060537DE`, `0x060594EA`, `0x0605D9A6`,
 * `0x06062DFE`, `0x0606ADC4`, `0x06078E1C`, `0x06079128`, `0x0607A790`,
 * `0x06080C38`, `0x060817F4`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P53_5_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P53_5_OFF_OBJ_BYTE6      = 0x06u;       ///< 8-bit flags (`+6`).
inline constexpr uint32_t P53_5_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P53_5_OFF_OBJ_WORD18     = 0x18u;       ///< 16-bit coordinate (`+24`).
inline constexpr uint32_t P53_5_OFF_OBJ_WORD24     = 0x24u;       ///< 16-bit signed offset (`+36`).
inline constexpr uint32_t P53_5_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`).
inline constexpr uint32_t P53_5_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P53_5_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P53_5_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P53_5_FUNC_06009F44      = 0x06009F44u; ///< PRNG (`0x06048C44`).
inline constexpr uint32_t P53_5_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P53_5_FUNC_0600E380      = 0x0600E380u; ///< Motion helper (`0x06048C44`).
inline constexpr uint32_t P53_5_FUNC_06013924      = 0x06013924u; ///< Effect helper (`0x06062DFE`).
inline constexpr uint32_t P53_5_FUNC_060180B8      = 0x060180B8u; ///< Actor setup (`0x0606ADC4`).
inline constexpr uint32_t P53_5_FUNC_0601A28C      = 0x0601A28Cu; ///< Stepper (`0x0605D9A6`).
inline constexpr uint32_t P53_5_FUNC_0601A4C6      = 0x0601A4C6u; ///< Handle lookup (`0x0605D9A6`).
inline constexpr uint32_t P53_5_FUNC_0601A920      = 0x0601A920u; ///< Setup (`0x0606ADC4`).
inline constexpr uint32_t P53_5_FUNC_0601AA14      = 0x0601AA14u; ///< Coord helper (`0x060537DE`).
inline constexpr uint32_t P53_5_FUNC_0601B44C      = 0x0601B44Cu; ///< Atan2 helper (`0x060537DE`).
inline constexpr uint32_t P53_5_FUNC_0601B488      = 0x0601B488u; ///< Angle helper (`0x060537DE`).
inline constexpr uint32_t P53_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P53_5_FUNC_060488AC      = 0x060488ACu; ///< Tail target (`0x06048C44`).
inline constexpr uint32_t P53_5_FUNC_06048B3E      = 0x06048B3Eu; ///< Tick helper (`0x06048C44`).
inline constexpr uint32_t P53_5_FUNC_060583DA      = 0x060583DAu; ///< Tick helper (`0x060594EA`).
inline constexpr uint32_t P53_5_FUNC_06059574      = 0x06059574u; ///< Sub-tick (`0x060594EA`).
inline constexpr uint32_t P53_5_FUNC_06059666      = 0x06059666u; ///< Sub-tick (`0x060594EA`).
inline constexpr uint32_t P53_5_FUNC_0606EE8C      = 0x0606EE8Cu; ///< Copy helper (`0x06078E1C`).
inline constexpr uint32_t P53_5_FUNC_0607907E      = 0x0607907Eu; ///< Set status (`0x06078E1C`).
inline constexpr uint32_t P53_5_FUNC_060790BC      = 0x060790BCu; ///< Find slot (`0x06079128`).
inline constexpr uint32_t P53_5_FUNC_0607A70A      = 0x0607A70Au; ///< Wait ready (`0x0607A790`).
inline constexpr uint32_t P53_5_FUNC_0607D074      = 0x0607D074u; ///< Read alt (`0x06078E1C`).
inline constexpr uint32_t P53_5_FUNC_0607D088      = 0x0607D088u; ///< Read entry (`0x06078E1C`).
inline constexpr uint32_t P53_5_FUNC_06081898      = 0x06081898u; ///< Packet init.
inline constexpr uint32_t P53_5_FUNC_060818AA      = 0x060818AAu; ///< Packet exchange.

inline constexpr uint32_t P53_5_PTR_060857BC       = 0x060857BCu; ///< State table (`0x06035BF2`).
inline constexpr uint32_t P53_5_PTR_06085F40       = 0x06085F40u; ///< State table (`0x060594EA`).
inline constexpr uint32_t P53_5_PTR_06086440       = 0x06086440u; ///< State table (`0x0606ADC4`).
inline constexpr uint32_t P53_5_PTR_06088504       = 0x06088504u; ///< System context ptr.
inline constexpr uint32_t P53_5_PTR_06088520       = 0x06088520u; ///< SMPC/comm lock.
inline constexpr uint32_t P53_5_PTR_06088544       = 0x06088544u; ///< Comm buffer ptr.
inline constexpr uint32_t P53_5_PTR_06088D14       = 0x06088D14u; ///< Stage/difficulty base.

/// @brief Compute `base + (signed_off / 2)` rounded toward zero (`0x060537DE`).
constexpr int32_t p53_5_center_coord(int16_t base, int16_t signed_off) noexcept {
    return static_cast<int32_t>(base) + (static_cast<int32_t>(signed_off) / 2);
}

/// @brief Return PRNG threshold for `0x06048C44` based on `word36 >= 12`.
constexpr uint32_t p53_5_prng_threshold(int16_t word36) noexcept {
    return (word36 >= 12) ? 0x00600000u : 0x0C000000u;
}

} // namespace thor::game
