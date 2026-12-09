#pragma once
/**
 * @file p138_0th2_2.hpp
 * @brief Guest entry and scheduler contracts for P138 packet 2.
 * Scope: Master SH-2, patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 */
#include <cstdint>

namespace thor::game {
/// @brief Guest path/position update entry; r4 is a guest record pointer.
inline constexpr uint32_t P138_2_ENTRY_0606932C = 0x0606932Cu;
/// @brief Guest record scan entry; r4 is the source guest record pointer.
inline constexpr uint32_t P138_2_ENTRY_0602B13A = 0x0602B13Au;
/// @brief Guest action test entry; r0 receives the 0/1 result.
inline constexpr uint32_t P138_2_ENTRY_0602BB40 = 0x0602BB40u;
// Static poll-site totals include call edges and loop backedges, not runtime counts.
inline constexpr uint32_t P138_2_POLLS_0606932C = 8u;
inline constexpr uint32_t P138_2_POLLS_0602B13A = 10u;
inline constexpr uint32_t P138_2_POLLS_0602BB40 = 10u;
} // namespace thor::game
