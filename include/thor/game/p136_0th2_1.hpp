#pragma once
/**
 * @file p136_0th2_1.hpp
 * @brief Guest entry contracts for P136 packet 1.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry at 0x06030E32; r4 is the guest object pointer and r14-relative state plus helper results are updated.
inline constexpr uint32_t P136_1_FUNC_06030E32 = 0x06030E32u;
/// @brief Guest entry at 0x0602D1A4; r4 is the guest object pointer and the routine scans strided guest records with polled loop edges.
inline constexpr uint32_t P136_1_FUNC_0602D1A4 = 0x0602D1A4u;
/// @brief Guest entry at 0x0607048A; r4/r5/r6 identify guest inputs and the routine updates object state through helper calls.
inline constexpr uint32_t P136_1_FUNC_0607048A = 0x0607048Au;
} // namespace thor::game
