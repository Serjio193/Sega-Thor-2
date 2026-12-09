#pragma once
/**
 * @file p136_0th2_3.hpp
 * @brief Guest entry addresses for P136 packet 3.
 *
 * Scope: Master SH-2 routines in patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Constants are Saturn guest addresses.
 */
#include <cstdint>
namespace thor::game {
/// @brief Entry address for the P136 packet 3 routine.
inline constexpr uint32_t P136_3_FUNC_0602FCDC = 0x0602FCDCu;
/// @brief Entry address for the P136 packet 3 routine.
inline constexpr uint32_t P136_3_FUNC_0606F67E = 0x0606F67Eu;
/// @brief Entry address for the P136 packet 3 routine.
inline constexpr uint32_t P136_3_FUNC_060548B8 = 0x060548B8u;
} // namespace thor::game
