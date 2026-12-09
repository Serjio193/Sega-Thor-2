#pragma once
/**
 * @file p116_0th2_1.hpp
 * @brief Recovered constants for Batch P116 Packet-1 (`0x060818AA`, `0x06048334`, `0x06081898`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x060818AA`: Tail-call trampoline setting `r7 = 0` before branching to `0x060818C0`.
 * - `0x06048334`: Tail-call trampoline setting `r3 = 0x06018CC0` and `r5 = 0` before jumping to `@r3`.
 * - `0x06081898`: Wrapper copying `r4 -> r1`, loading `r2 = 0x06082CE4`, setting `r0 = 8`, and calling `0x0606DF28`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// Subroutine, return, and data addresses (Batch P116 Packet-1)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P116_1_SUB_060818C0_ADDR = 0x060818C0u;
inline constexpr uint32_t P116_1_SUB_06018CC0_ADDR = 0x06018CC0u;
inline constexpr uint32_t P116_1_SUB_0606DF28_ADDR = 0x0606DF28u;
inline constexpr uint32_t P116_1_RET_060818A4_ADDR = 0x060818A4u;
inline constexpr uint32_t P116_1_DATA_06082CE4_ADDR = 0x06082CE4u;

// ---------------------------------------------------------------------------
// Immediate register arguments (Batch P116 Packet-1)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P116_1_ARG0_8 = 8u;
inline constexpr uint32_t P116_1_ARG5_0 = 0u;
inline constexpr uint32_t P116_1_ARG7_0 = 0u;

} // namespace thor::game
