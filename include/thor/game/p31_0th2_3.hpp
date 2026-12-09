#pragma once
/**
 * @file p31_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P31 Packet-3 helpers and constants (10 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601F5C8`, `0x06011524`, `0x06014372`, `0x0601E770`, `0x0601EC7A`,
 * `0x06023BDE`, `0x0602B30C`, `0x0602F084`, `0x0603BEFC`, `0x0606F518`.
 *
 * All exported symbols are prefixed with `P31_3_` / `p31_3_` to prevent ODR
 * collisions across parallel P31 packets.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM addresses and subroutine targets referenced by P31 Packet-3.
inline constexpr uint32_t P31_3_kAddrPlayerBase      = 0x06088D14u;
inline constexpr uint32_t P31_3_kAddrBoundsMinX      = 0x06096A52u;
inline constexpr uint32_t P31_3_kAddrBoundsMaxX      = 0x06096A54u;
inline constexpr uint32_t P31_3_kAddrBoundsMinY      = 0x06096A56u;
inline constexpr uint32_t P31_3_kAddrBoundsMaxY      = 0x06096A58u;
inline constexpr uint32_t P31_3_kAddrCounter060886FF = 0x060886FFu;
inline constexpr uint32_t P31_3_kAddrFlag06088B08    = 0x06088B08u;
inline constexpr uint32_t P31_3_kAddrCbArgSaved      = 0x0608652Cu;
inline constexpr uint32_t P31_3_kAddrCbFuncPtr       = 0x06086530u;
inline constexpr uint32_t P31_3_kAddrCbContext       = 0x06086534u;

inline constexpr uint32_t P31_3_kSub06013924         = 0x06013924u;
inline constexpr uint32_t P31_3_kSub0600F7D6         = 0x0600F7D6u;
inline constexpr uint32_t P31_3_kSub0600B70C         = 0x0600B70Cu;
inline constexpr uint32_t P31_3_kSub0600C380         = 0x0600C380u;
inline constexpr uint32_t P31_3_kSub0600C592         = 0x0600C592u;
inline constexpr uint32_t P31_3_kSub06022B56         = 0x06022B56u;
inline constexpr uint32_t P31_3_kSub0602A884         = 0x0602A884u;
inline constexpr uint32_t P31_3_kSub0602D192         = 0x0602D192u;
inline constexpr uint32_t P31_3_kSub06018CC0         = 0x06018CC0u;

// Structural constants used by P31 Packet-3 functions.
inline constexpr uint32_t P31_3_kActorSubOffset      = 0xD4u;
inline constexpr int16_t  P31_3_kAimOffset20         = 20;
inline constexpr int32_t  P31_3_kCounterLimit7       = 7;

/**
 * @brief Compute clamped target (X, Y) offsets relative to player (`f_0601F5C8`).
 *
 * Selects one of 4 cardinal/diagonal quadrants (`dir` 0..3 from `player + 0x5C`)
 * and places a probe point `+/-20` from `(player_x, player_y)`, then clamps it
 * against stage bounds `(min_x, max_x, min_y, max_y)` using `half_w`/`half_h`.
 * Preserves the exact original `dir == 0` quirk where Y clamping uses `max_x`
 * after comparing against `max_y`.
 *
 * @param dir      Signed 8-bit direction index (`player + 0x5C`).
 * @param player_x Player X (`player + 16`).
 * @param player_y Player Y (`player + 20`).
 * @param half_w   Actor half-width (`actor + 38`).
 * @param half_h   Actor half-height (`actor + 40`).
 * @param min_x    Stage min X (`0x06096A52`).
 * @param max_x    Stage max X (`0x06096A54`).
 * @param min_y    Stage min Y (`0x06096A56`).
 * @param max_y    Stage max Y (`0x06096A58`).
 * @param out_x    Receives computed 16-bit target X (`actor + 0xD4 + 4`).
 * @param out_y    Receives computed 16-bit target Y (`actor + 0xD4 + 6`).
 * @return         `true` if `dir` is in `0..3` and outputs were written; `false` otherwise.
 */
[[nodiscard]] constexpr bool p31_3_clamp_offset_0601F5C8(
    int8_t dir,
    int16_t player_x,
    int16_t player_y,
    int16_t half_w,
    int16_t half_h,
    int16_t min_x,
    int16_t max_x,
    int16_t min_y,
    int16_t max_y,
    int16_t& out_x,
    int16_t& out_y) noexcept {
    switch (dir) {
        case 0: {
            int16_t x = static_cast<int16_t>(player_x + P31_3_kAimOffset20);
            if (static_cast<int32_t>(x) + static_cast<int32_t>(half_w) >= static_cast<int32_t>(max_x)) {
                x = static_cast<int16_t>(static_cast<int32_t>(max_x) - static_cast<int32_t>(half_w) - 1);
            }
            int16_t y = static_cast<int16_t>(player_y + P31_3_kAimOffset20);
            if (static_cast<int32_t>(y) + static_cast<int32_t>(half_h) >= static_cast<int32_t>(max_y)) {
                // Original binary reads @r7 (max_x) here rather than @r12 (max_y).
                y = static_cast<int16_t>(static_cast<int32_t>(max_x) - static_cast<int32_t>(half_h) - 1);
            }
            out_x = x;
            out_y = y;
            return true;
        }
        case 1: {
            int16_t x = static_cast<int16_t>(player_x - P31_3_kAimOffset20);
            if (static_cast<int32_t>(x) - static_cast<int32_t>(half_w) <= static_cast<int32_t>(min_x)) {
                x = static_cast<int16_t>(static_cast<int32_t>(min_x) + static_cast<int32_t>(half_w) + 1);
            }
            int16_t y = static_cast<int16_t>(player_y + P31_3_kAimOffset20);
            if (static_cast<int32_t>(y) + static_cast<int32_t>(half_h) >= static_cast<int32_t>(max_y)) {
                y = static_cast<int16_t>(static_cast<int32_t>(max_y) - static_cast<int32_t>(half_h) - 1);
            }
            out_x = x;
            out_y = y;
            return true;
        }
        case 2: {
            int16_t x = static_cast<int16_t>(player_x - P31_3_kAimOffset20);
            if (static_cast<int32_t>(x) + static_cast<int32_t>(half_w) <= static_cast<int32_t>(min_x)) {
                x = static_cast<int16_t>(static_cast<int32_t>(min_x) + static_cast<int32_t>(half_w) + 1);
            }
            int16_t y = static_cast<int16_t>(player_y - P31_3_kAimOffset20);
            if (static_cast<int32_t>(y) + static_cast<int32_t>(half_h) <= static_cast<int32_t>(min_y)) {
                y = static_cast<int16_t>(static_cast<int32_t>(min_y) + static_cast<int32_t>(half_h) + 1);
            }
            out_x = x;
            out_y = y;
            return true;
        }
        case 3: {
            int16_t x = static_cast<int16_t>(player_x + P31_3_kAimOffset20);
            if (static_cast<int32_t>(x) + static_cast<int32_t>(half_w) >= static_cast<int32_t>(max_x)) {
                x = static_cast<int16_t>(static_cast<int32_t>(max_x) - static_cast<int32_t>(half_w) - 1);
            }
            int16_t y = static_cast<int16_t>(player_y - P31_3_kAimOffset20);
            if (static_cast<int32_t>(y) + static_cast<int32_t>(half_h) <= static_cast<int32_t>(min_y)) {
                y = static_cast<int16_t>(static_cast<int32_t>(min_y) + static_cast<int32_t>(half_h) + 1);
            }
            out_x = x;
            out_y = y;
            return true;
        }
        default:
            return false;
    }
}

/**
 * @brief Advance a 2-bit cyclic counter `(val + 1) & 3` (`f_0602F084`).
 *
 * @param val Current byte value at `actor + 0x5C`.
 * @return    Next value in `[0, 3]`.
 */
[[nodiscard]] constexpr uint8_t p31_3_step_ring2_0602F084(uint8_t val) noexcept {
    return static_cast<uint8_t>((static_cast<uint32_t>(val) + 1u) & 0x3u);
}

/**
 * @brief Resolve tail-call target for mode dispatch `f_0601E770`.
 *
 * @param mode Mode selector passed in `r4`.
 * @return     Target guest address, or `0u` if `mode` is no-op (`>= 2`).
 */
[[nodiscard]] constexpr uint32_t p31_3_select_0601E770_target(uint32_t mode) noexcept {
    if (mode == 0u) {
        return P31_3_kSub0600B70C;
    }
    if (mode == 1u) {
        return P31_3_kSub0600C380;
    }
    return 0u;
}

/**
 * @brief Resolve tail-call target for mode dispatch `f_0601EC7A`.
 *
 * @param mode Mode selector passed in `r4`.
 * @return     Target guest address, or `0u` if `mode` is no-op (`>= 2`).
 */
[[nodiscard]] constexpr uint32_t p31_3_select_0601EC7A_target(uint32_t mode) noexcept {
    if (mode == 0u) {
        return P31_3_kSub0600B70C;
    }
    if (mode == 1u) {
        return P31_3_kSub0600C592;
    }
    return 0u;
}

} // namespace thor::game
