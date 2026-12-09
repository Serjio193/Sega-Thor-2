#pragma once
/**
 * @file p135_0th2_5.hpp
 * @brief Guest entry contracts for P135 packet 5.
 * Scope: Master SH-2 routines in patched NTSC 0TH2.BIN and TH2.LOW, revision thor2_ntsc_patched_fe11d2fb.
 */
#include <cstdint>
namespace thor::game {
/// @brief TH2.LOW entry that submits five descriptors through 0x002E73FC and four through 0x002E7464; tail target is fixed at 0x002E7464.
inline constexpr uint32_t P135_5_FUNC_002E5F14 = 0x002E5F14u;
/// @brief 0TH2.BIN entry whose local BRAF table handles five listed control-flow cases; other targets use guest runtime dispatch.
inline constexpr uint32_t P135_5_FUNC_060341EC = 0x060341ECu;
/// @brief 0TH2.BIN entry whose local BRAF table handles six listed control-flow cases; other targets use guest runtime dispatch.
inline constexpr uint32_t P135_5_FUNC_060332C8 = 0x060332C8u;
} // namespace thor::game
