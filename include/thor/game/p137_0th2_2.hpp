#pragma once
/**
 * @file p137_0th2_2.hpp
 * @brief Guest entry and audit constants for P137 packet 2 Master SH-2 routines.
 * Provenance: patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P137_2_ENTRY_060726B2 = 0x060726B2u;
inline constexpr uint32_t P137_2_ENTRY_0600D45A = 0x0600D45Au;
inline constexpr uint32_t P137_2_ENTRY_0607B4D6 = 0x0607B4D6u;

// Audited scheduler poll counts include each loop backedge.
inline constexpr uint32_t P137_2_POLLS_060726B2 = 2u;
inline constexpr uint32_t P137_2_POLLS_0600D45A = 1u;
inline constexpr uint32_t P137_2_POLLS_0607B4D6 = 3u;

} // namespace thor::game
