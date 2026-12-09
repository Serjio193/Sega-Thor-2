#pragma once
/**
 * @file oth2_native_game_p147_06074390.hpp
 * @brief Mechanical Master SH-2 translation for guest entry 0x06074390.
 * Saturn big-endian memory helpers, source-PC order, fallback calls, and polls mirror AOT.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x06074390.
/// @param c Master SH-2 registers, Saturn guest memory, and scheduler poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_06074390(SH2Context& c) {
#include "oth2_native_game_p147_06074390_guest_06074390_06074578.inc"
#include "oth2_native_game_p147_06074390_guest_0607457A_0607476C.inc"
#include "oth2_native_game_p147_06074390_guest_0607476E_06074936.inc"
#include "oth2_native_game_p147_06074390_guest_06074938_06074B38.inc"
#include "oth2_native_game_p147_06074390_guest_06074B3A_06074D2A.inc"
#include "oth2_native_game_p147_06074390_guest_06074D2C_06074EAA.inc"
}
} // namespace thor::probe
