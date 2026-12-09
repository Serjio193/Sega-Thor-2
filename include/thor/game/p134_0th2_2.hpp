#pragma once
/**
 * @file p134_0th2_2.hpp
 * @brief Guest entry contracts for P134 packet 2.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN; values are guest addresses, not host pointers.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry for the table normalization routine.
inline constexpr uint32_t P134_2_FUNC_060168E4 = 0x060168E4u;
/// @brief Guest entry for the MACL-based coordinate routine.
inline constexpr uint32_t P134_2_FUNC_06016D9C = 0x06016D9Cu;
/// @brief Guest entry for the multi-type action dispatcher.
inline constexpr uint32_t P134_2_FUNC_06017030 = 0x06017030u;
} // namespace thor::game
