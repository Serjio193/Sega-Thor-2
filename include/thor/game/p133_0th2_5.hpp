#pragma once
/**
 * @file p133_0th2_5.hpp
 * @brief Guest entry constants for P133 packet 5.
 * Scope: Master SH-2 code in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 * Values are guest addresses; they are not host pointers.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest range-state update entry; r4 is a record pointer.
inline constexpr uint32_t P133_5_FUNC_0607EC0C = 0x0607EC0Cu;
/// @brief Guest actor search entry; r4 is the actor used for matching.
inline constexpr uint32_t P133_5_FUNC_0602D2EC = 0x0602D2ECu;
/// @brief Guest sound mask and handle-update entry; r4 is a comparison mask.
inline constexpr uint32_t P133_5_FUNC_06072E06 = 0x06072E06u;
} // namespace thor::game
