#pragma once
/**
 * @file p147_0th2_2.hpp
 * @brief Guest-address contracts for audited P147 packet 2.
 * Scope: patched NTSC Thor 2 Master SH-2 AOT entries in 0TH2.BIN and TH2.LOW.
 */
#include <cstdint>
namespace thor::game {
/// @brief Canonical Master SH-2 entry 0x06010EC2; source file p_0th2_003.cpp.
inline constexpr uint32_t P147_2_ENTRY_06010EC2 = 0x06010EC2u;
/// @brief Canonical Master SH-2 entry 0x06013246; source file p_0th2_003.cpp.
inline constexpr uint32_t P147_2_ENTRY_06013246 = 0x06013246u;
} // namespace thor::game
