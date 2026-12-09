#pragma once
/**
 * @file p133_0th2_4.hpp
 * @brief Guest entry addresses for P133 packet 4.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN revision thor2_ntsc_patched_fe11d2fb.
 * Values are Saturn guest addresses, not host pointers.
 */
#include <cstdint>
namespace thor::game {
/// @brief Convert signed descriptor fields and update guest motion globals.
inline constexpr uint32_t P133_4_FUNC_0607DD54 = 0x0607DD54u;
/// @brief Build an output descriptor from guest fields and helper results.
inline constexpr uint32_t P133_4_FUNC_0607E234 = 0x0607E234u;
/// @brief Initialize guest lookup tables through the shared entry body.
inline constexpr uint32_t P133_4_FUNC_060701E6 = 0x060701E6u;
} // namespace thor::game
