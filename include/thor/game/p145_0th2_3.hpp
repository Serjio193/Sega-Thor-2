#pragma once
/**
 * @file p145_0th2_3.hpp
 * @brief Address contracts for the audited P145 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact Master SH-2 entry 0x06054360; canonical source: p_0th2_019.cpp.
inline constexpr uint32_t P145_3_ENTRY_06054360 = 0x06054360u;
/// @brief Exact Master SH-2 entry 0x0605C9FC; canonical source: p_0th2_021.cpp.
inline constexpr uint32_t P145_3_ENTRY_0605C9FC = 0x0605C9FCu;
/// @brief Exact Master SH-2 entry 0x0605DA7A; canonical source: p_0th2_022.cpp.
inline constexpr uint32_t P145_3_ENTRY_0605DA7A = 0x0605DA7Au;
} // namespace thor::game
