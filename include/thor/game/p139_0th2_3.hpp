#pragma once
/**
 * @file p139_0th2_3.hpp
 * @brief Guest entry contracts for P139 packet 3.
 * Scope: patched NTSC Thor 2 Master SH-2 modules.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact guest entry at PC 0x002E430E; address-based until semantics are established.
inline constexpr uint32_t P139_3_ENTRY_002E430E = 0x002E430Eu;
/// @brief Exact guest entry at PC 0x002E3B38; address-based until semantics are established.
inline constexpr uint32_t P139_3_ENTRY_002E3B38 = 0x002E3B38u;
/// @brief Exact guest entry at PC 0x002E49D4; address-based until semantics are established.
inline constexpr uint32_t P139_3_ENTRY_002E49D4 = 0x002E49D4u;
} // namespace thor::game
