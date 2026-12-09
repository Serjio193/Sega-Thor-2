#pragma once
/**
 * @file p139_0th2_2.hpp
 * @brief Guest entry contracts for P139 packet 2.
 * Scope: patched NTSC Thor 2 Master SH-2 modules.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact guest entry at PC 0x060240BC; address-based until semantics are established.
inline constexpr uint32_t P139_2_ENTRY_060240BC = 0x060240BCu;
/// @brief Exact guest entry at PC 0x002E33A0; address-based until semantics are established.
inline constexpr uint32_t P139_2_ENTRY_002E33A0 = 0x002E33A0u;
/// @brief Exact guest entry at PC 0x002E4664; address-based until semantics are established.
inline constexpr uint32_t P139_2_ENTRY_002E4664 = 0x002E4664u;
} // namespace thor::game
