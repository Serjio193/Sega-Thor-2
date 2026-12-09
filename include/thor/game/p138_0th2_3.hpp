#pragma once
/**
 * @file p138_0th2_3.hpp
 * @brief Guest entry contracts for P138 packet 3.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 */
#include <cstdint>
namespace thor::game {
/// @brief Update guest entity state from the record at r4.
inline constexpr uint32_t P138_3_ENTRY_060406A0 = 0x060406A0u;
/// @brief Scan and update the guest list referenced by r4.
inline constexpr uint32_t P138_3_ENTRY_06029DE4 = 0x06029DE4u;
/// @brief Apply the guest position/action routine to the record at r4.
inline constexpr uint32_t P138_3_ENTRY_06053C10 = 0x06053C10u;
} // namespace thor::game
