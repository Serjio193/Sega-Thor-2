#pragma once
/**
 * @file p135_0th2_3.hpp
 * @brief Guest entry addresses for P135 packet 3.
 *
 * Scope: Master SH-2 routines in patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Constants are Saturn guest addresses.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry address for the P135 packet 3 routine.
inline constexpr uint32_t P135_3_FUNC_0606DA44 = 0x0606DA44u;
/// @brief Guest entry address for the P135 packet 3 routine.
inline constexpr uint32_t P135_3_FUNC_0606E82C = 0x0606E82Cu;
/// @brief Guest entry address for the P135 packet 3 routine.
inline constexpr uint32_t P135_3_FUNC_060787A4 = 0x060787A4u;
} // namespace thor::game
