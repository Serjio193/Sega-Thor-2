#pragma once
/**
 * @file p131_0th2_3.hpp
 * @brief Guest entry addresses for P131 packet 3.
 *
 * Scope: Master SH-2 routines in patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Values are Saturn guest addresses.
 */

#include <cstdint>

namespace thor::game {

/// @brief Process descriptor records and update lookup structures.
inline constexpr uint32_t P131_3_FUNC_0601A6BA = 0x0601A6BAu;
/// @brief Compare and transfer fields between guest entity records.
inline constexpr uint32_t P131_3_FUNC_06066130 = 0x06066130u;
/// @brief Apply nine ordered masked updates through the guest descriptor helper.
inline constexpr uint32_t P131_3_FUNC_06076D2C = 0x06076D2Cu;

} // namespace thor::game
