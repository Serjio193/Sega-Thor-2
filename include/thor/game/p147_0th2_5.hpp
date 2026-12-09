#pragma once
/**
 * @file p147_0th2_5.hpp
 * @brief Guest-address contracts for audited P147 packet 5.
 * Scope: patched NTSC Thor 2 Master SH-2 AOT entries in 0TH2.BIN and TH2.LOW.
 */
#include <cstdint>
namespace thor::game {
/// @brief Canonical Master SH-2 entry 0x06074390; source file p_0th2_027.cpp.
inline constexpr uint32_t P147_5_ENTRY_06074390 = 0x06074390u;
/// @brief Canonical Master SH-2 entry 0x06076114; source file p_0th2_028.cpp.
inline constexpr uint32_t P147_5_ENTRY_06076114 = 0x06076114u;
/// @brief Canonical Master SH-2 entry 0x060767BC; source file p_0th2_028.cpp.
inline constexpr uint32_t P147_5_ENTRY_060767BC = 0x060767BCu;
/// @brief Canonical Master SH-2 entry 0x0607E894; source file p_0th2_030.cpp.
inline constexpr uint32_t P147_5_ENTRY_0607E894 = 0x0607E894u;
} // namespace thor::game
