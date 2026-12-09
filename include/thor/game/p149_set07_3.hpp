#pragma once
/**
 * @file p149_set07_3.hpp
 * @brief Address contracts for the third SET07 Master SH-2 packet.
 * Scope: patched NTSC Thor 2 SET07.BIN mapped at 0x060D8000.
 */
#include <cstdint>

namespace thor::game {
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_3_ENTRY_060D9BE2 = 0x060D9BE2u;
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_3_ENTRY_060D9BEE = 0x060D9BEEu;
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_3_ENTRY_060D9BF8 = 0x060D9BF8u;
} // namespace thor::game
