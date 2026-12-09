#pragma once
/**
 * @file p149_set07_5.hpp
 * @brief Address contracts for the fifth SET07 Master SH-2 packet.
 * Scope: patched NTSC Thor 2 SET07.BIN mapped at 0x060D8000.
 */
#include <cstdint>

namespace thor::game {
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_5_ENTRY_060D9C1A = 0x060D9C1Au;
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_5_ENTRY_060D9C22 = 0x060D9C22u;
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_5_ENTRY_060D9C2C = 0x060D9C2Cu;
} // namespace thor::game
