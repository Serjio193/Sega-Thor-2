#pragma once
/**
 * @file p137_0th2_4.hpp
 * @brief Guest entry contracts for P137 packet 4.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry for a two-pass object update; target 0x06013924 remains a runtime fallback call.
inline constexpr uint32_t P137_4_FUNC_0605BFA0 = 0x0605BFA0u;
/// @brief Guest entry for the guest sequence routine with seven polling sites and four helper calls.
inline constexpr uint32_t P137_4_FUNC_0605DCEE = 0x0605DCEEu;
/// @brief Guest entry for the guest object routine with eight helper polls and guarded fallback calls.
inline constexpr uint32_t P137_4_FUNC_0605D6C8 = 0x0605D6C8u;
} // namespace thor::game
