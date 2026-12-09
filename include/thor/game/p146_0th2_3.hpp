#pragma once
/**
 * @file p146_0th2_3.hpp
 * @brief Guest-address contracts for audited P146 packet 3.
 * Scope: patched NTSC Thor 2 Master SH-2 AOT entries in 0TH2.BIN and TH2.LOW.
 */
#include <cstdint>
namespace thor::game {
/// @brief Canonical Master SH-2 entry 0x06019DDC; source file p_0th2_005.cpp.
inline constexpr uint32_t P146_3_ENTRY_06019DDC = 0x06019DDCu;
/// @brief Canonical Master SH-2 entry 0x0607DAD6; source file p_0th2_030.cpp.
inline constexpr uint32_t P146_3_ENTRY_0607DAD6 = 0x0607DAD6u;
} // namespace thor::game
