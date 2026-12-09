#pragma once
/**
 * @file p146_0th2_2.hpp
 * @brief Guest-address contracts for audited P146 packet 2.
 * Scope: patched NTSC Thor 2 Master SH-2 AOT entries in 0TH2.BIN and TH2.LOW.
 */
#include <cstdint>
namespace thor::game {
/// @brief Canonical Master SH-2 entry 0x060166A2; source file p_0th2_004.cpp.
inline constexpr uint32_t P146_2_ENTRY_060166A2 = 0x060166A2u;
/// @brief Canonical Master SH-2 entry 0x0601CE86; source file p_0th2_006.cpp.
inline constexpr uint32_t P146_2_ENTRY_0601CE86 = 0x0601CE86u;
} // namespace thor::game
