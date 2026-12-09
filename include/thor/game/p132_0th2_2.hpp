#pragma once
/**
 * @file p132_0th2_2.hpp
 * @brief Guest entry contracts for P132 packet 2.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 * Values denote guest addresses rather than host pointers.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest routine entry in patched 0TH2.BIN.
inline constexpr uint32_t P132_2_FUNC_0602BE78 = 0x0602BE78u;
/// @brief Guest routine entry in patched 0TH2.BIN.
inline constexpr uint32_t P132_2_FUNC_06023872 = 0x06023872u;
/// @brief Guest routine entry in patched 0TH2.BIN.
inline constexpr uint32_t P132_2_FUNC_0607FAA0 = 0x0607FAA0u;
} // namespace thor::game
