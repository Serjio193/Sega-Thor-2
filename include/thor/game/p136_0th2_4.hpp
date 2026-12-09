#pragma once
/**
 * @file p136_0th2_4.hpp
 * @brief Guest entry contracts for P136 packet 4.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry that scans three strided record groups, calling the 0x06018D5E and 0x06018DB4 helpers.
inline constexpr uint32_t P136_4_FUNC_060266A0 = 0x060266A0u;
/// @brief Guest entry for the guest object calculation path with eleven polled helper calls and guest memory updates.
inline constexpr uint32_t P136_4_FUNC_0603C99C = 0x0603C99Cu;
/// @brief Guest entry for the dual-exit guest action path; one branch restores r14 and tail-calls 0x0603F3EC.
inline constexpr uint32_t P136_4_FUNC_0603F248 = 0x0603F248u;
} // namespace thor::game
