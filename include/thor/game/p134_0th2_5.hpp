#pragma once
/**
 * @file p134_0th2_5.hpp
 * @brief Guest entry contracts for P134 packet 5.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 * These constants are Saturn guest addresses, not host pointers.
 */
#include <cstdint>

namespace thor::game {
/// @brief Guest entry that gates into a shared update body at 0x06069AD8.
inline constexpr uint32_t P134_5_FUNC_06069B72 = 0x06069B72u;
/// @brief Guest entry that gates into a shared update body at 0x06069CC4.
inline constexpr uint32_t P134_5_FUNC_06069D86 = 0x06069D86u;
} // namespace thor::game
