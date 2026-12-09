#pragma once
/**
 * @file p130_0th2_3.hpp
 * @brief Guest entry-point addresses for P130 packet 3.
 *
 * Scope: Master SH-2 routines in the patched NTSC `0TH2.BIN`,
 * revision `thor2_ntsc_patched_fe11d2fb`. Values are Saturn guest addresses.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest entry that shifts recent input history and detects directional sequences.
inline constexpr uint32_t P130_3_FUNC_06012C00 = 0x06012C00u;
/// @brief Guest entry that decodes one compact graphics run into guest buffers.
inline constexpr uint32_t P130_3_FUNC_06073768 = 0x06073768u;
/// @brief Guest entry that updates an actor record and invokes four fixed guest helpers.
inline constexpr uint32_t P130_3_FUNC_06036C34 = 0x06036C34u;

} // namespace thor::game
