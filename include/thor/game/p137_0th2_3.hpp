#pragma once
/**
 * @file p137_0th2_3.hpp
 * @brief Guest entry addresses for P137 packet 3.
 *
 * Scope: Master SH-2 routines in patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Constants are Saturn guest addresses.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry address for the P137 packet 3 routine.
inline constexpr uint32_t P137_3_FUNC_06072886 = 0x06072886u;
/// @brief Guest entry address for the P137 packet 3 routine.
inline constexpr uint32_t P137_3_FUNC_0601ACF8 = 0x0601ACF8u;
/// @brief Guest entry address for the P137 packet 3 routine.
inline constexpr uint32_t P137_3_FUNC_06071F46 = 0x06071F46u;
} // namespace thor::game
