#pragma once
/**
 * @file p137_0th2_5.hpp
 * @brief Guest entry contracts for P137 packet 5.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry for the record routine with one fixed guarded helper call.
inline constexpr uint32_t P137_5_FUNC_060233B0 = 0x060233B0u;
/// @brief Guest entry for a multi-edge record loop with six polling sites and one fixed helper.
inline constexpr uint32_t P137_5_FUNC_060721D0 = 0x060721D0u;
/// @brief Guest entry for the guest object routine with five helper calls and two polled loop backedges.
inline constexpr uint32_t P137_5_FUNC_0606FEE4 = 0x0606FEE4u;
} // namespace thor::game
