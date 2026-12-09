#pragma once
/**
 * @file oth2_native_game_p147_0602778E.hpp
 * @brief Mechanical Master SH-2 translation for guest entry 0x0602778E.
 * Saturn big-endian memory helpers, source-PC order, fallback calls, and polls mirror AOT.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x0602778E.
/// @param c Master SH-2 registers, Saturn guest memory, and scheduler poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_0602778E(SH2Context& c) {
#include "oth2_native_game_p147_0602778E_guest_0602778E_0602798E.inc"
#include "oth2_native_game_p147_0602778E_guest_06027992_06027B80.inc"
#include "oth2_native_game_p147_0602778E_guest_06027B82_06027D6A.inc"
#include "oth2_native_game_p147_0602778E_guest_06027D6C_06027ED4.inc"
}
} // namespace thor::probe
