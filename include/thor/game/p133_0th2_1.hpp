#pragma once
/**
 * @file p133_0th2_1.hpp
 * @brief Guest entry addresses for P133 packet 1.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 * Values are guest Saturn addresses, not host pointers.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry for the actor scratch update and shared 0x06059206 body.
inline constexpr uint32_t P133_1_FUNC_06059312 = 0x06059312u;
/// @brief Guest entry for handle setup with guest interrupt-mask and MMIO effects.
inline constexpr uint32_t P133_1_FUNC_060700EE = 0x060700EEu;
/// @brief Guest entry for the actor flag/status transition routine.
inline constexpr uint32_t P133_1_FUNC_060189E2 = 0x060189E2u;
} // namespace thor::game
