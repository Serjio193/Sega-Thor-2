#pragma once
/**
 * @file p130_0th2_4.hpp
 * @brief Guest entry-point addresses for P130 packet 4.
 *
 * Scope: Master SH-2 routines in the patched NTSC `0TH2.BIN`,
 * revision `thor2_ntsc_patched_fe11d2fb`. Values are Saturn guest addresses.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest entry that decodes a bounded rectangle of packed graphics tokens.
inline constexpr uint32_t P130_4_FUNC_06073648 = 0x06073648u;
/// @brief Guest entry for select and update a guest actor record from the current input and entity tables.
inline constexpr uint32_t P130_4_FUNC_0601BA12 = 0x0601BA12u;
/// @brief Guest entry for scan guest actor records and return the first matching record address.
inline constexpr uint32_t P130_4_FUNC_060627BE = 0x060627BEu;

} // namespace thor::game
