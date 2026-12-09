#pragma once
/**
 * @file p147_0th2_4.hpp
 * @brief Guest-address contracts for audited P147 packet 4.
 * Scope: patched NTSC Thor 2 Master SH-2 AOT entries in 0TH2.BIN and TH2.LOW.
 */
#include <cstdint>
namespace thor::game {
/// @brief Canonical Master SH-2 entry 0x0602778E; source file p_0th2_008.cpp.
inline constexpr uint32_t P147_4_ENTRY_0602778E = 0x0602778Eu;
/// @brief Canonical Master SH-2 entry 0x0604A658; source file p_0th2_016.cpp.
inline constexpr uint32_t P147_4_ENTRY_0604A658 = 0x0604A658u;
} // namespace thor::game
