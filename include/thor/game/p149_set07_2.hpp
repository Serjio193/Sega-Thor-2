#pragma once
/**
 * @file p149_set07_2.hpp
 * @brief Address contracts for the second SET07 Master SH-2 packet.
 * Scope: patched NTSC Thor 2 SET07.BIN mapped at 0x060D8000.
 */
#include <cstdint>

namespace thor::game {
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_2_ENTRY_060D9BC2 = 0x060D9BC2u;
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_2_ENTRY_060D9BCC = 0x060D9BCCu;
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_2_ENTRY_060D9BD8 = 0x060D9BD8u;
} // namespace thor::game
