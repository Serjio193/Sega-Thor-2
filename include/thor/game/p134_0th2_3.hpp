#pragma once
/**
 * @file p134_0th2_3.hpp
 * @brief Guest entry addresses for P134 packet 3.
 *
 * Scope: Master SH-2 routines in patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Constants are Saturn guest addresses.
 */
#include <cstdint>
namespace thor::game {
/// @brief Entry address for the routine translated in P134 packet 3.
inline constexpr uint32_t P134_3_FUNC_06017DE0 = 0x06017DE0u;
/// @brief Entry address for the routine translated in P134 packet 3.
inline constexpr uint32_t P134_3_FUNC_06008278 = 0x06008278u;
/// @brief Entry address for the routine translated in P134 packet 3.
inline constexpr uint32_t P134_3_FUNC_06009A24 = 0x06009A24u;
} // namespace thor::game
