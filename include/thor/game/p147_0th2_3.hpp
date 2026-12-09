#pragma once
/**
 * @file p147_0th2_3.hpp
 * @brief Guest-address contracts for audited P147 packet 3.
 * Scope: patched NTSC Thor 2 Master SH-2 AOT entries in 0TH2.BIN and TH2.LOW.
 */
#include <cstdint>
namespace thor::game {
/// @brief Canonical Master SH-2 entry 0x06014D08; source file p_0th2_004.cpp.
inline constexpr uint32_t P147_3_ENTRY_06014D08 = 0x06014D08u;
/// @brief Canonical Master SH-2 entry 0x060203C0; source file p_0th2_006.cpp.
inline constexpr uint32_t P147_3_ENTRY_060203C0 = 0x060203C0u;
} // namespace thor::game
