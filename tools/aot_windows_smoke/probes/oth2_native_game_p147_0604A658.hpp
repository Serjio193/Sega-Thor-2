#pragma once
/**
 * @file oth2_native_game_p147_0604A658.hpp
 * @brief Mechanical Master SH-2 translation for guest entry 0x0604A658.
 * Saturn big-endian memory helpers, source-PC order, fallback calls, and polls mirror AOT.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x0604A658.
/// @param c Master SH-2 registers, Saturn guest memory, and scheduler poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_0604A658(SH2Context& c) {
#include "oth2_native_game_p147_0604A658_guest_0604A658_0604A83A.inc"
#include "oth2_native_game_p147_0604A658_guest_0604A83C_0604AA30.inc"
#include "oth2_native_game_p147_0604A658_guest_0604AA32_0604AC0A.inc"
#include "oth2_native_game_p147_0604A658_guest_0604AC0C_0604AD88.inc"
}
} // namespace thor::probe
