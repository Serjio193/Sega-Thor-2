#pragma once
/**
 * @file p149_set07_1.hpp
 * @brief Address contracts for the first SET07 Master SH-2 packet.
 * Scope: patched NTSC Thor 2 SET07.BIN mapped at 0x060D8000.
 */
#include <cstdint>

namespace thor::game {
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_1_ENTRY_060D9BAC = 0x060D9BACu;
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_1_ENTRY_060D9BB0 = 0x060D9BB0u;
/// @brief Original SET07 entry address; source file p_set07_000.cpp.
inline constexpr uint32_t P149_SET07_1_ENTRY_060D9BB8 = 0x060D9BB8u;
} // namespace thor::game
