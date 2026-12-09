#pragma once
/**
 * @file p135_0th2_4.hpp
 * @brief Guest entry addresses for P135 packet 4.
 *
 * Scope: Master SH-2 routines in patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Constants are Saturn guest addresses.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry address for the P135 packet 4 routine.
inline constexpr uint32_t P135_4_FUNC_0607A1F8 = 0x0607A1F8u;
/// @brief Guest entry address for the P135 packet 4 routine.
inline constexpr uint32_t P135_4_FUNC_0607F8A8 = 0x0607F8A8u;
/// @brief Guest entry address for the P135 packet 4 routine.
inline constexpr uint32_t P135_4_FUNC_060819E0 = 0x060819E0u;
} // namespace thor::game
