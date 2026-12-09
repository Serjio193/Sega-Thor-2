#pragma once
/**
 * @file p136_0th2_5.hpp
 * @brief Guest entry contracts for P136 packet 5.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry for a scan with six polled loop edges and guarded guest helper calls.
inline constexpr uint32_t P136_5_FUNC_06019492 = 0x06019492u;
/// @brief Guest entry for the guest record routine with four polled helper calls.
inline constexpr uint32_t P136_5_FUNC_0601A338 = 0x0601A338u;
/// @brief Guest entry for a guest object scan with three helper calls and one polled loop edge.
inline constexpr uint32_t P136_5_FUNC_06028282 = 0x06028282u;
} // namespace thor::game
