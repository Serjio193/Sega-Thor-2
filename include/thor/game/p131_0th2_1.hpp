#pragma once
/**
 * @file p131_0th2_1.hpp
 * @brief Guest entry contracts for P131 packet 1.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 * Values are guest addresses, not host pointers.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest routine entry in patched 0TH2.BIN.
inline constexpr uint32_t P131_1_FUNC_06029A18 = 0x06029A18u;
/// @brief Guest routine entry in patched 0TH2.BIN.
inline constexpr uint32_t P131_1_FUNC_0602B9CC = 0x0602B9CCu;
/// @brief Guest routine entry in patched 0TH2.BIN.
inline constexpr uint32_t P131_1_FUNC_0607D288 = 0x0607D288u;
} // namespace thor::game
