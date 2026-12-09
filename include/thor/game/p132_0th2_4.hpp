#pragma once
/**
 * @file p132_0th2_4.hpp
 * @brief Guest entry addresses for P132 packet 4.
 *
 * Scope: Master SH-2 routines in patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Constants are Saturn guest addresses.
 */

#include <cstdint>

namespace thor::game {

/// @brief Scan guest values using T-flag bit loops.
inline constexpr uint32_t P132_4_FUNC_06019C3A = 0x06019C3Au;
/// @brief Select a guest record while preserving equal-value updates.
inline constexpr uint32_t P132_4_FUNC_0601BD50 = 0x0601BD50u;
/// @brief Update actor state through guest helpers and a forced fallback.
inline constexpr uint32_t P132_4_FUNC_0601AF1E = 0x0601AF1Eu;

} // namespace thor::game
