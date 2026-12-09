#pragma once
/**
 * @file oth2_native_game_p147_06010EC2.hpp
 * @brief Mechanical Master SH-2 translation for guest entry 0x06010EC2.
 * Saturn big-endian memory helpers, source-PC order, fallback calls, and polls mirror AOT.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x06010EC2.
/// @param c Master SH-2 registers, Saturn guest memory, and scheduler poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_06010EC2(SH2Context& c) {
#include "oth2_native_game_p147_06010EC2_guest_06010EC2_060110E4.inc"
#include "oth2_native_game_p147_06010EC2_guest_060110E6_060112A2.inc"
#include "oth2_native_game_p147_06010EC2_guest_060112A4_0601132C.inc"
}
} // namespace thor::probe
