#pragma once
/**
 * @file p132_0th2_3.hpp
 * @brief Guest entry addresses for P132 packet 3.
 *
 * Scope: Master SH-2 routines in patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Constants are Saturn guest addresses.
 */

#include <cstdint>

namespace thor::game {

/// @brief Accumulate signed products while updating guest record fields.
inline constexpr uint32_t P132_3_FUNC_06009F7C = 0x06009F7Cu;
/// @brief Resolve and update linked guest context records.
inline constexpr uint32_t P132_3_FUNC_060248FC = 0x060248FCu;
/// @brief Validate a guest request and dispatch through its BIOS vector.
inline constexpr uint32_t P132_3_FUNC_0607817C = 0x0607817Cu;

} // namespace thor::game
