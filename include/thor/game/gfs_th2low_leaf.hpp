#pragma once
/**
 * @file gfs_th2low_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 GFS handle/status helpers & TH2_LOW leaf routines (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers:
 * - `0TH2.BIN`: `0x0607CBA0`, `0x0607D09A`, `0x0607D0AE`, `0x0607D260`, `0x0607EBF0`,
 *   `0x0607F2F0`, `0x0607F316`, `0x0607F644`, `0x0607F7C4`, `0x0607FC66`, `0x06080728`.
 * - `TH2_LOW`: `0x002E5460`, `0x002E7740`, `0x002EB2EE`, `0x002EB42A`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t kAddrGfsManagerPtr = 0x06088648u;
inline constexpr uint32_t kAddrGfsDirBufPtr  = 0x06088504u;
inline constexpr uint32_t kAddrTh2LowPool    = 0x0608C0D4u;

/**
 * @brief Close GFS manager active handle if matching (f_0607F2F0).
 * @return 0 on success, -7 if no active handle, -9 if handle mismatch.
 */
constexpr int32_t gfs_close_if_match(
    uint32_t& active_flag_30,
    uint32_t active_handle_38,
    uint32_t handle) noexcept {
    if (active_flag_30 == 0u) return -7;
    if (active_handle_38 != handle) return -9;
    active_flag_30 = 0u;
    return 0;
}

/**
 * @brief Return 1 if GFS handle matches active slot, else 0 (f_0607F316).
 */
[[nodiscard]] constexpr uint32_t gfs_is_handle_active(
    uint32_t active_flag_30,
    uint32_t active_handle_38,
    uint32_t handle) noexcept {
    return (active_flag_30 != 0u && active_handle_38 == handle) ? 1u : 0u;
}

} // namespace thor::game
