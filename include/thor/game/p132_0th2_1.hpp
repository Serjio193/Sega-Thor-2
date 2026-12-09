#pragma once
/**
 * @file p132_0th2_1.hpp
 * @brief Guest entry contracts for P132 packet 1.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 * Values denote guest addresses rather than host pointers.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest routine entry in patched 0TH2.BIN.
inline constexpr uint32_t P132_1_FUNC_0601C68C = 0x0601C68Cu;
/// @brief Guest routine entry in patched 0TH2.BIN.
inline constexpr uint32_t P132_1_FUNC_0601D62C = 0x0601D62Cu;
/// @brief Guest routine entry in patched 0TH2.BIN.
inline constexpr uint32_t P132_1_FUNC_0606E0D8 = 0x0606E0D8u;
} // namespace thor::game
