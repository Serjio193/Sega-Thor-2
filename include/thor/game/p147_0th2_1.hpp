#pragma once
/**
 * @file p147_0th2_1.hpp
 * @brief Guest-address contracts for audited P147 packet 1.
 * Scope: patched NTSC Thor 2 Master SH-2 AOT entries in 0TH2.BIN and TH2.LOW.
 */
#include <cstdint>
namespace thor::game {
/// @brief Canonical Master SH-2 entry 0x002E8C02; source file p_th2_low_001.cpp.
inline constexpr uint32_t P147_1_ENTRY_002E8C02 = 0x002E8C02u;
/// @brief Canonical Master SH-2 entry 0x0600EE24; source file p_0th2_002.cpp.
inline constexpr uint32_t P147_1_ENTRY_0600EE24 = 0x0600EE24u;
} // namespace thor::game
