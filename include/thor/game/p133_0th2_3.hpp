#pragma once
/**
 * @file p133_0th2_3.hpp
 * @brief Guest entry addresses for P133 packet 3.
 *
 * Scope: Master SH-2 routines in patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Values are Saturn guest addresses.
 */

#include <cstdint>

namespace thor::game {

/// @brief Copy and derive fields between guest actor records.
inline constexpr uint32_t P133_3_FUNC_06011C98 = 0x06011C98u;
/// @brief Apply signed direction and scale inputs to an actor's motion fields.
inline constexpr uint32_t P133_3_FUNC_06020FF6 = 0x06020FF6u;
/// @brief Validate a guest resource handle and prepare its state.
inline constexpr uint32_t P133_3_FUNC_060788D4 = 0x060788D4u;

} // namespace thor::game
