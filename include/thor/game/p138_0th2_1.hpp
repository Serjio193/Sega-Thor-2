#pragma once
/**
 * @file p138_0th2_1.hpp
 * @brief Guest entry contracts for P138 packet 1.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry for repeated record updates through 21 guarded helper edges.
inline constexpr uint32_t P138_1_FUNC_06077030 = 0x06077030u;
/// @brief Guest entry for the guest state update with eleven polled call/branch edges.
inline constexpr uint32_t P138_1_FUNC_060705EC = 0x060705ECu;
/// @brief Guest entry for the record loop with twelve poll sites and guarded helper targets.
inline constexpr uint32_t P138_1_FUNC_0604D2BE = 0x0604D2BEu;
} // namespace thor::game
