#pragma once
/**
 * @file p126_0th2_2.hpp
 * @brief Guest addresses and exact SH-2 arithmetic helpers for P126 packet 2.
 *
 * Scope: Master SH-2 code from patched NTSC `0TH2.BIN` revision
 * `thor2_ntsc_patched_fe11d2fb`. The recovered entry writes guest WRAM and Saturn MMIO.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest entry address of the packed coordinate/MMIO update routine.
inline constexpr uint32_t P126_2_FUNC_06073B32 = 0x06073B32u;
/// @brief Guest entry address of the bounded guest-memory copy routine.
inline constexpr uint32_t P126_2_FUNC_0606DF28 = 0x0606DF28u;
/// @brief Guest entry retained on SaturnKit AOT fallback after native route11 timeout.
/// @details The exact cause is unknown; do not dispatch a native override without new evidence.
inline constexpr uint32_t P126_2_FALLBACK_06078050 = 0x06078050u;
/// @brief Guest jump-table base for the copy routine internal byte-count cases.
inline constexpr uint32_t P126_2_COPY_JUMPTABLE_0606DF84 = 0x0606DF84u;
/// @brief Guest byte-count threshold for the unrolled copy paths.
inline constexpr uint32_t P126_2_COPY_UNROLLED_LIMIT = 64u;
/// @brief Guest WRAM control halfword that selects the first coordinate shift.
inline constexpr uint32_t P126_2_CTRL_06086AD2 = 0x06086AD2u;
/// @brief Guest WRAM control halfword that selects the second coordinate shift.
inline constexpr uint32_t P126_2_CTRL_06086F4C = 0x06086F4Cu;
/// @brief First guest WRAM staging halfword.
inline constexpr uint32_t P126_2_STAGE_06086AC4 = 0x06086AC4u;
/// @brief Second guest WRAM staging halfword.
inline constexpr uint32_t P126_2_STAGE_06086AC6 = 0x06086AC6u;
/// @brief Input `r4` mirror in guest WRAM.
inline constexpr uint32_t P126_2_STAGE_06086AC8 = 0x06086AC8u;
/// @brief Input `r5` mirror in guest WRAM.
inline constexpr uint32_t P126_2_STAGE_06086ACA = 0x06086ACAu;
/// @brief Input `r6` mirror in guest WRAM.
inline constexpr uint32_t P126_2_STAGE_06086ACC = 0x06086ACCu;
/// @brief Input `r7` mirror in guest WRAM.
inline constexpr uint32_t P126_2_STAGE_06086ACE = 0x06086ACEu;
/// @brief Stack word (`SP + 2`) mirror in guest WRAM.
inline constexpr uint32_t P126_2_STAGE_06086AD0 = 0x06086AD0u;
/// @brief Guest MMIO halfword receiving the first input value.
inline constexpr uint32_t P126_2_MMIO_25D00006 = 0x25D00006u;
/// @brief Guest MMIO halfword receiving the first packed coordinate.
inline constexpr uint32_t P126_2_MMIO_25D00008 = 0x25D00008u;
/// @brief Guest MMIO halfword receiving the second packed coordinate.
inline constexpr uint32_t P126_2_MMIO_25D0000A = 0x25D0000Au;

/// @brief Sign-extend a guest word exactly as SH-2 `EXTS.W` does.
inline constexpr uint32_t p126_2_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

} // namespace thor::game
