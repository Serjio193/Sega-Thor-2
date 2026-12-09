#pragma once
/**
 * @file p146_0th2_5.hpp
 * @brief Guest-address contracts for audited P146 packet 5.
 * Scope: patched NTSC Thor 2 Master SH-2 AOT entries in 0TH2.BIN and TH2.LOW.
 */
#include <cstdint>
namespace thor::game {
/// @brief Canonical Master SH-2 entry 0x06026D32; source file p_0th2_008.cpp.
inline constexpr uint32_t P146_5_ENTRY_06026D32 = 0x06026D32u;
/// @brief Canonical Master SH-2 entry 0x0602F12C; source file p_0th2_010.cpp.
inline constexpr uint32_t P146_5_ENTRY_0602F12C = 0x0602F12Cu;
/// @brief Canonical Master SH-2 entry 0x060488AC; source file p_0th2_016.cpp.
inline constexpr uint32_t P146_5_ENTRY_060488AC = 0x060488ACu;
/// @brief Canonical Master SH-2 entry 0x0607E9DC; source file p_0th2_030.cpp.
inline constexpr uint32_t P146_5_ENTRY_0607E9DC = 0x0607E9DCu;
} // namespace thor::game
