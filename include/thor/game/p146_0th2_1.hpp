#pragma once
/**
 * @file p146_0th2_1.hpp
 * @brief Guest-address contracts for audited P146 packet 1.
 * Scope: patched NTSC Thor 2 Master SH-2 AOT entries in 0TH2.BIN and TH2.LOW.
 */
#include <cstdint>
namespace thor::game {
/// @brief Canonical Master SH-2 entry 0x002E44E8; source file p_th2_low_000.cpp.
inline constexpr uint32_t P146_1_ENTRY_002E44E8 = 0x002E44E8u;
/// @brief Canonical Master SH-2 entry 0x06013D96; source file p_0th2_003.cpp.
inline constexpr uint32_t P146_1_ENTRY_06013D96 = 0x06013D96u;
} // namespace thor::game
