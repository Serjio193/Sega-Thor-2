#pragma once
/**
 * @file p138_0th2_4.hpp
 * @brief Guest entry contracts for P138 packet 4.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 */
#include <cstdint>
namespace thor::game {
/// @brief Audited guest routine entry at PC 0x060333C0; see native packet contract.
inline constexpr uint32_t P138_4_ENTRY_060333C0 = 0x060333C0u;
/// @brief Audited guest routine entry at PC 0x0607772C; see native packet contract.
inline constexpr uint32_t P138_4_ENTRY_0607772C = 0x0607772Cu;
/// @brief Audited guest routine entry at PC 0x06022384; see native packet contract.
inline constexpr uint32_t P138_4_ENTRY_06022384 = 0x06022384u;
} // namespace thor::game
