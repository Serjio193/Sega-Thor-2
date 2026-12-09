#pragma once
/**
 * @file p138_0th2_5.hpp
 * @brief Guest entry contracts for P138 packet 5.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 */
#include <cstdint>
namespace thor::game {
/// @brief Audited guest routine entry at PC 0x06077210; see native packet contract.
inline constexpr uint32_t P138_5_ENTRY_06077210 = 0x06077210u;
/// @brief Audited guest routine entry at PC 0x06075824; see native packet contract.
inline constexpr uint32_t P138_5_ENTRY_06075824 = 0x06075824u;
/// @brief Audited guest routine entry at PC 0x060294FC; see native packet contract.
inline constexpr uint32_t P138_5_ENTRY_060294FC = 0x060294FCu;
} // namespace thor::game
