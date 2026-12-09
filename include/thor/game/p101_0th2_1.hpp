#pragma once
/**
 * @file p101_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P101 Packet-1 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606EA52`, `0x0607E190`.
 */

#include <cstdint>

namespace thor::game {

/// @brief Global pointer slot read by `0x0607E190` (`[0x0607E224]`).
inline constexpr uint32_t P101_1_ADDR_06088504 = 0x06088504u;

/// @brief Subroutine called by `0x0606EA52` via `bsr`.
inline constexpr uint32_t P101_1_FUNC_0606EA64 = 0x0606EA64u;
/// @brief Tail-jump target of `0x0606EA52` (`[0x0606EA94]`).
inline constexpr uint32_t P101_1_FUNC_06070FC4 = 0x06070FC4u;
/// @brief Subroutine called by `0x0607E190` (`[0x0607E228]`).
inline constexpr uint32_t P101_1_FUNC_0607EF18 = 0x0607EF18u;

/// @brief Map the signed status code returned by `0x0607EF18` in `0x0607E190`.
inline constexpr int32_t p101_1_map_0607E190_status(int32_t code) {
    switch (code) {
    case 0:
        return 0;
    case -13:
        return -23;
    case -14:
        return -2;
    case -15:
        return -3;
    case -16:
        return -25;
    default:
        return -1;
    }
}

} // namespace thor::game
