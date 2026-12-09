#pragma once
/**
 * @file p131_0th2_2.hpp
 * @brief Guest entry contracts for P131 packet 2.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 * Values are guest addresses, not host pointers.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest routine entry in patched 0TH2.BIN.
inline constexpr uint32_t P131_2_FUNC_060798B8 = 0x060798B8u;
/// @brief Guest routine entry in patched 0TH2.BIN.
inline constexpr uint32_t P131_2_FUNC_0602973C = 0x0602973Cu;
/// @brief Guest routine entry in patched 0TH2.BIN.
inline constexpr uint32_t P131_2_FUNC_06029C3C = 0x06029C3Cu;
} // namespace thor::game
