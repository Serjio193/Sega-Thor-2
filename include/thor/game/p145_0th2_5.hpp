#pragma once
/**
 * @file p145_0th2_5.hpp
 * @brief Address contracts for the audited P145 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact Master SH-2 entry 0x0607189E; canonical source: p_0th2_027.cpp.
inline constexpr uint32_t P145_5_ENTRY_0607189E = 0x0607189Eu;
/// @brief Exact Master SH-2 entry 0x0607557E; canonical source: p_0th2_028.cpp.
inline constexpr uint32_t P145_5_ENTRY_0607557E = 0x0607557Eu;
/// @brief Exact Master SH-2 entry 0x0607DF7A; canonical source: p_0th2_030.cpp.
inline constexpr uint32_t P145_5_ENTRY_0607DF7A = 0x0607DF7Au;
} // namespace thor::game
