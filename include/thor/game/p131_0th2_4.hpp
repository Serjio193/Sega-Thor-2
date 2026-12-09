#pragma once
/**
 * @file p131_0th2_4.hpp
 * @brief Guest entry addresses for P131 packet 4.
 *
 * Scope: Master SH-2 routines in patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Values are Saturn guest addresses.
 */

#include <cstdint>

namespace thor::game {

/// @brief Apply nine ordered masked updates through the guest helper, including the final +4 operation.
inline constexpr uint32_t P131_4_FUNC_06076E98 = 0x06076E98u;
/// @brief Select and update a guest record using ordered helper calls.
inline constexpr uint32_t P131_4_FUNC_0601BBE8 = 0x0601BBE8u;
/// @brief Update an actor through runtime callbacks and the shared guest body.
inline constexpr uint32_t P131_4_FUNC_06066078 = 0x06066078u;

} // namespace thor::game
