#pragma once
/**
 * @file p144_0th2_5.hpp
 * @brief Address contracts for the audited P144 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact Master SH-2 entry 0x0602EEF0; canonical source: p_0th2_010.cpp.
inline constexpr uint32_t P144_5_ENTRY_0602EEF0 = 0x0602EEF0u;
/// @brief Exact Master SH-2 entry 0x0600F8CC; canonical source: p_0th2_002.cpp.
inline constexpr uint32_t P144_5_ENTRY_0600F8CC = 0x0600F8CCu;
/// @brief Exact Master SH-2 entry 0x0605B732; canonical source: p_0th2_021.cpp.
inline constexpr uint32_t P144_5_ENTRY_0605B732 = 0x0605B732u;
} // namespace thor::game
