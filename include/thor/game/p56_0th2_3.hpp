#pragma once
/**
 * @file p56_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P56 Packet-3 helpers and constants.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers complete functions from P56 Packet 3:
 * `0x06024F58`, `0x0602DAEA`, `0x0604FD66`, `0x0602C98A`, `0x0602C644`, `0x0605863E`.
 *
 * Note: `0x060677E0`, `0x0602B330`, `0x06073550`, `0x0601E3F0`, `0x0601EA18`, and
 * `0x0602EEF0` are excluded from native override (truncated in packet disasm).
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P56_3_OFF_OBJ_BYTE5  = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P56_3_OFF_OBJ_BYTE7  = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P56_3_OFF_OBJ_WORD4C = 0x4Cu; ///< Signed 16-bit state (`+76`).
inline constexpr uint32_t P56_3_OFF_OBJ_WORD50 = 0x50u; ///< 16-bit field (`+80`).
inline constexpr uint32_t P56_3_OFF_OBJ_WORD52 = 0x52u; ///< Signed 16-bit field (`+82`).
inline constexpr uint32_t P56_3_OFF_OBJ_BYTE61 = 0x61u; ///< Unsigned 8-bit param (`+97`).
inline constexpr uint32_t P56_3_OFF_OBJ_WORD80 = 0x80u; ///< Signed 16-bit timer (`+128`).

// --- Target function & table addresses ---
inline constexpr uint32_t P56_3_FUNC_06009F44  = 0x06009F44u; ///< PRNG helper (`0x0604FD66`).
inline constexpr uint32_t P56_3_FUNC_0600B1E6  = 0x0600B1E6u; ///< Anim/state init (`0x0605863E`).
inline constexpr uint32_t P56_3_FUNC_0600E380  = 0x0600E380u; ///< Step helper (`0x0602C644`).
inline constexpr uint32_t P56_3_FUNC_06018460  = 0x06018460u; ///< Sub-helper (`0x06024F58`).
inline constexpr uint32_t P56_3_FUNC_0601BF98  = 0x0601BF98u; ///< State transition (`0x0604FD66`).
inline constexpr uint32_t P56_3_FUNC_06023F24  = 0x06023F24u; ///< Sub-helper (`0x06024F58`).
inline constexpr uint32_t P56_3_FUNC_06024546  = 0x06024546u; ///< Tail helper (`0x06024F58`).
inline constexpr uint32_t P56_3_FUNC_06024F96  = 0x06024F96u; ///< Tail helper (`0x06024F58`).
inline constexpr uint32_t P56_3_FUNC_0602B678  = 0x0602B678u; ///< Check helper (`0x0602C98A`, `0x0602C644`).
inline constexpr uint32_t P56_3_FUNC_0602B6FE  = 0x0602B6FEu; ///< Check helper (`0x0602C98A`).
inline constexpr uint32_t P56_3_FUNC_0602BB40  = 0x0602BB40u; ///< Check helper (`0x0602C98A`).
inline constexpr uint32_t P56_3_FUNC_0602BD24  = 0x0602BD24u; ///< Check helper (`0x0602C98A`).
inline constexpr uint32_t P56_3_FUNC_0602BE78  = 0x0602BE78u; ///< Tail helper (`0x0602C98A`, `0x0602C644`).
inline constexpr uint32_t P56_3_FUNC_0602D1A4  = 0x0602D1A4u; ///< Check helper (`0x0602DAEA`).
inline constexpr uint32_t P56_3_FUNC_0602D2EC  = 0x0602D2ECu; ///< Check helper (`0x0602DAEA`).
inline constexpr uint32_t P56_3_FUNC_0602D426  = 0x0602D426u; ///< Check helper (`0x0602DAEA`).
inline constexpr uint32_t P56_3_FUNC_0602D724  = 0x0602D724u; ///< Check helper (`0x0602DAEA`).
inline constexpr uint32_t P56_3_FUNC_0602D990  = 0x0602D990u; ///< Tail helper (`0x0602DAEA`).
inline constexpr uint32_t P56_3_FUNC_0602DA16  = 0x0602DA16u; ///< Check helper (`0x0602DAEA`).
inline constexpr uint32_t P56_3_FUNC_060581A4  = 0x060581A4u; ///< Check helper (`0x0605863E`).
inline constexpr uint32_t P56_3_FUNC_0605858A  = 0x0605858Au; ///< Check helper (`0x0605863E`).
inline constexpr uint32_t P56_3_FUNC_06058ACA  = 0x06058ACAu; ///< Flagged sub-helper (`0x0605863E`).
inline constexpr uint32_t P56_3_FUNC_06058C84  = 0x06058C84u; ///< Tail helper (`0x0605863E`).

inline constexpr uint32_t P56_3_TBL_06085E34   = 0x06085E34u; ///< State table (`0x0604FD66`).

/// @brief Decision result for `0x0604FD66` state transition.
struct P56_3_StateChoice {
    uint32_t state;
    uint32_t ret;
};

/// @brief Select state `15` (ret `1`) or `16` (ret `0`) from PRNG & `byte61` (`0x0604FD66`).
constexpr P56_3_StateChoice p56_3_choose_state_0604FD66(uint32_t rng, uint8_t param) noexcept {
    const uint32_t r = rng & 0xFu;
    const uint32_t thresh = static_cast<uint32_t>(param) + 4u;
    if (r > thresh) {
        return {16u, 0u};
    }
    return {15u, 1u};
}

} // namespace thor::game
