#pragma once
/**
 * @file oth2_native_game_p147_060767BC.hpp
 * @brief Mechanical Master SH-2 translation for guest entry 0x060767BC.
 * Saturn big-endian memory helpers, source-PC order, fallback calls, and polls mirror AOT.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x060767BC.
/// @param c Master SH-2 registers, Saturn guest memory, and scheduler poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_060767BC(SH2Context& c) {
#include "oth2_native_game_p147_060767BC_guest_060767BC_060769C4.inc"
#include "oth2_native_game_p147_060767BC_guest_060769C6_06076BD2.inc"
#include "oth2_native_game_p147_060767BC_guest_06076BD4_06076D18.inc"
}
} // namespace thor::probe
