#pragma once
/**
 * @file p137_0th2_1.hpp
 * @brief Guest entry contracts for P137 packet 1.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry for a record update with three polled loop backedges and a guarded helper call.
inline constexpr uint32_t P137_1_FUNC_0602D5B6 = 0x0602D5B6u;
/// @brief Guest entry for a guest record scan with one polled loop edge and a guarded helper call.
inline constexpr uint32_t P137_1_FUNC_0602D426 = 0x0602D426u;
/// @brief Guest entry for the object update whose fixed helper call is at 0x060187EC.
inline constexpr uint32_t P137_1_FUNC_06018754 = 0x06018754u;
} // namespace thor::game
