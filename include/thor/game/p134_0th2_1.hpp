#pragma once
/**
 * @file p134_0th2_1.hpp
 * @brief Guest entry contracts for P134 packet 1.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest address of the record builder; r4-r7 are guest object pointers.
inline constexpr uint32_t P134_1_FUNC_06013B60 = 0x06013B60u;
/// @brief Guest address of the record builder; r4-r7 are guest object pointers.
inline constexpr uint32_t P134_1_FUNC_06013C64 = 0x06013C64u;
/// @brief Guest address of the status-driven object update; r4 is a guest object pointer.
inline constexpr uint32_t P134_1_FUNC_06013040 = 0x06013040u;
} // namespace thor::game
