#pragma once
/**
 * @file oth2_native_game_p147_002E8C02.hpp
 * @brief Mechanical Master SH-2 translation for guest entry 0x002E8C02.
 * Saturn big-endian memory helpers, source-PC order, fallback calls, and polls mirror AOT.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x002E8C02.
/// @param c Master SH-2 registers, Saturn guest memory, and scheduler poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_002E8C02(SH2Context& c) {
#include "oth2_native_game_p147_002E8C02_guest_002E8C02_002E8E10.inc"
#include "oth2_native_game_p147_002E8C02_guest_002E8E12_002E90A4.inc"
#include "oth2_native_game_p147_002E8C02_guest_002E90A6_002E9252.inc"
}
} // namespace thor::probe
