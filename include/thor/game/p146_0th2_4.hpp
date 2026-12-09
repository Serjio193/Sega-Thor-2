#pragma once
/**
 * @file p146_0th2_4.hpp
 * @brief Guest-address contracts for audited P146 packet 4.
 * Scope: patched NTSC Thor 2 Master SH-2 AOT entries in 0TH2.BIN and TH2.LOW.
 */
#include <cstdint>
namespace thor::game {
/// @brief Canonical Master SH-2 entry 0x060254C2; source file p_0th2_008.cpp.
inline constexpr uint32_t P146_4_ENTRY_060254C2 = 0x060254C2u;
/// @brief Canonical Master SH-2 entry 0x0607E3D2; source file p_0th2_030.cpp.
inline constexpr uint32_t P146_4_ENTRY_0607E3D2 = 0x0607E3D2u;
} // namespace thor::game
