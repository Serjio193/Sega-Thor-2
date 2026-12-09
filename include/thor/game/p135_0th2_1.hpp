#pragma once
/**
 * @file p135_0th2_1.hpp
 * @brief Guest entry contracts for P135 packet 1.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry for the fixed-point object update. Inputs r4/r5/r6/r7 select guest objects and parameters; writes guest object state.
inline constexpr uint32_t P135_1_FUNC_0601B852 = 0x0601B852u;
/// @brief Guest entry for the fixed-point record builder. Input r4 identifies the guest object; writes object fields and returns status in r0.
inline constexpr uint32_t P135_1_FUNC_06023F24 = 0x06023F24u;
/// @brief Guest entry for the effect/state scan. Input r4 identifies the guest object; scans up to 10 records, invokes helpers and returns status in r0.
inline constexpr uint32_t P135_1_FUNC_06024604 = 0x06024604u;
} // namespace thor::game
