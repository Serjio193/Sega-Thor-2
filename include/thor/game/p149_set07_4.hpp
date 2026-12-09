#pragma once
/**
 * @file p149_set07_4.hpp
 * @brief Address contracts for the fourth SET07 Master SH-2 packet.
 * Scope: patched NTSC Thor 2 SET07.BIN mapped at 0x060D8000.
 */
#include <cstdint>

namespace thor::game {
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_4_ENTRY_060D9C02 = 0x060D9C02u;
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_4_ENTRY_060D9C0C = 0x060D9C0Cu;
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_4_ENTRY_060D9C14 = 0x060D9C14u;
} // namespace thor::game
