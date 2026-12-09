#pragma once
/**
 * @file p144_0th2_4.hpp
 * @brief Address contracts for the audited P144 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact Master SH-2 entry 0x0606A93C; canonical source: p_0th2_025.cpp.
inline constexpr uint32_t P144_4_ENTRY_0606A93C = 0x0606A93Cu;
/// @brief Exact Master SH-2 entry 0x0605AA5C; canonical source: p_0th2_020.cpp.
inline constexpr uint32_t P144_4_ENTRY_0605AA5C = 0x0605AA5Cu;
/// @brief Exact Master SH-2 entry 0x06032A32; canonical source: p_0th2_011.cpp.
inline constexpr uint32_t P144_4_ENTRY_06032A32 = 0x06032A32u;
} // namespace thor::game
