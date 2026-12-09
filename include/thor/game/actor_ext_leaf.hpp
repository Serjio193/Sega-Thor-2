#pragma once
/**
 * @file actor_ext_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 extended actor state/timer/threshold helpers (11 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060655F0`, `0x060659BA`, `0x06066298`, `0x060662CA`, `0x0606656E`,
 * `0x0606718E`, `0x06067C70`, `0x06068402`, `0x0606AB02`, `0x0606B25C`, `0x0606B266`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t kAddrLandingRecoveryByte = 0x06088B0Fu;

/**
 * @brief Arithmetic shift right by 1 (f_0606656E).
 */
[[nodiscard]] constexpr int32_t asr1_i32(int32_t v) noexcept {
    return v >> 1;
}

/**
 * @brief Map actor+0x7E state threshold to output code (f_0606718E / f_0606AB02).
 */
[[nodiscard]] constexpr int32_t map_state_threshold(
    int16_t state_7e,
    int16_t t1, int32_t v1,
    int16_t t2, int32_t v2,
    int32_t fallback) noexcept {
    if (state_7e < t1) return v1;
    if (state_7e < t2) return v2;
    return fallback;
}

/**
 * @brief Decrement 32-bit timer (+0xDC) and return 1 if <= 0 (f_0606B266).
 */
constexpr uint32_t tick_ext_timer_i32(int32_t& timer_dc) noexcept {
    timer_dc = static_cast<int32_t>(static_cast<uint32_t>(timer_dc) - 1u);
    return (timer_dc <= 0) ? 1u : 0u;
}

} // namespace thor::game
