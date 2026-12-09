#pragma once
/**
 * @file p134_0th2_4.hpp
 * @brief Guest entry addresses for P134 packet 4.
 *
 * Scope: Master SH-2 routines in patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Constants are Saturn guest addresses.
 */

#include <cstdint>

namespace thor::game {

/// @brief Update actor fields from a guest helper result.
inline constexpr uint32_t P134_4_FUNC_06024546 = 0x06024546u;
/// @brief Initialize an actor-owned guest record through fixed helpers.
inline constexpr uint32_t P134_4_FUNC_06032CB0 = 0x06032CB0u;
/// @brief Select an actor-table entry using guest helper comparisons.
inline constexpr uint32_t P134_4_FUNC_0601A4C6 = 0x0601A4C6u;

} // namespace thor::game
