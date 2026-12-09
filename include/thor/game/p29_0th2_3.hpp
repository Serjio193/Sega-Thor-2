#pragma once
/**
 * @file p29_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P29 Packet-3 leaf helpers and constants (11 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060043C8`, `0x0600E1F8`, `0x06019A6C`, `0x060250D8`, `0x060303B2`,
 * `0x060446AC`, `0x0604B1CE`, `0x0605CE58`, `0x0606CABC`, `0x0607039C`, `0x060808A0`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM / VDP2 addresses referenced by Packet-3 functions.
inline constexpr uint32_t kAddrP29InitCursorPtr  = 0x0609650Cu;
inline constexpr uint32_t kAddrP29InitSlotCount  = 0x0609651Cu;
inline constexpr uint32_t kAddrP29InitBufBase    = 0x06097A70u;
inline constexpr uint32_t kAddrP29InputState     = 0x06096A2Eu;
inline constexpr uint32_t kAddrP29InputFallback  = 0x06088D14u;
inline constexpr uint32_t kAddrP29GlobalFlags    = 0x06088B0Au;
inline constexpr uint32_t kAddrP29SysHandle0     = 0x060B1CF0u;
inline constexpr uint32_t kAddrP29Vdp2LineScroll  = 0x25FE0000u;

// Actor sub-struct offsets used by Packet-3 helpers.
inline constexpr uint32_t kP29ActorSubOffset     = 0xD4u;
inline constexpr uint32_t kP29ActorAngleBias     = 0x00B40000u;
inline constexpr uint32_t kP29ActorAngleStep     = 0x00070000u;
inline constexpr uint32_t kP29ActorAngleWrap     = 0x01680000u;

/**
 * @brief Compute shifted bit-index table offset from a 20-bit bitmask (`f_0600E1F8`).
 *
 * Masks `mask` to 20 bits (`0x000FFFFFu`), selects a coarse 4-bit window via
 * `probe_mask` / base index, scans up to 4 bits downward, and returns the
 * sign-extended 16-bit index shifted left by 4.
 * Note: When `(mask & 0x000FFFFFu) >= 0x00080000u`, the original SH-2 code
 * leaves `r5` (`probe_mask`) untouched from the caller, so `probe_mask` is
 * taken by value/ref to preserve exact SH-2 behavior.
 *
 * @param mask       Input bitmask (`r4`, masked to low 20 bits).
 * @param probe_mask Caller `r5` value (updated on paths `< 0x00080000u`).
 * @return           `static_cast<uint32_t>(static_cast<int32_t>(idx16)) << 4`.
 */
[[nodiscard]] constexpr uint32_t compute_bit_window_offset(
    uint32_t mask,
    uint32_t probe_mask) noexcept {
    const uint32_t v = mask & 0x000FFFFFu;
    uint32_t idx = 0u;
    if (v >= 0x00080000u) {
        idx = 51u;
    } else if (v < 0x400u) {
        if (v < 0x20u) {
            idx = 4u;
            probe_mask = 0x10u;
        } else {
            probe_mask = 0x200u;
            idx = 9u;
        }
    } else {
        if (v < 0x8000u) {
            probe_mask = 0x4000u;
            idx = 14u;
        } else {
            probe_mask = 0x00040000u;
            idx = 18u;
        }
    }

    // Scan up to 4 descending bits in `probe_mask` until a set bit is found.
    if ((v & probe_mask) == 0u) {
        probe_mask >>= 1u;
        idx -= 1u;
        if ((v & probe_mask) == 0u) {
            probe_mask >>= 1u;
            idx -= 1u;
            if ((v & probe_mask) == 0u) {
                probe_mask >>= 1u;
                idx -= 1u;
                if ((v & probe_mask) == 0u) {
                    idx -= 1u;
                }
            }
        }
    }
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(idx))) << 4u;
}

/**
 * @brief Map low 4 bits of input word to 4-way index (`f_06019A6C`).
 *
 * @param input_word   16-bit input word from `0x06096A2E`.
 * @param fallback_val Signed 8-bit fallback from `0x06088D14 + 92`.
 * @return             Mapped 32-bit value for `r0`.
 */
[[nodiscard]] constexpr uint32_t map_input_nibble_to_dir(
    uint16_t input_word,
    int8_t fallback_val) noexcept {
    switch (input_word & 0xFu) {
        case 1u:  return 0u;
        case 2u:  return 2u;
        case 4u:
        case 5u:
        case 6u:  return 3u;
        case 8u:
        case 9u:
        case 10u: return 1u;
        default:  return static_cast<uint32_t>(static_cast<int32_t>(fallback_val));
    }
}

/**
 * @brief Map sub-struct state `0..5` to actor action code (`13..23` odd) (`f_060303B2`).
 *
 * @param state    Signed 16-bit value at `actor + 0xD4 + 6`.
 * @param out_code Output action code if `state` is in `[0, 5]`.
 * @return         `true` if `state` matched `[0, 5]` and `out_code` was written.
 */
[[nodiscard]] constexpr bool map_substate_to_action_060303B2(
    int16_t state,
    uint16_t& out_code) noexcept {
    if (state < 0 || state > 5) {
        return false;
    }
    out_code = static_cast<uint16_t>(13 + (state * 2));
    return true;
}

/**
 * @brief Select 4-way quadrant index `0..3` from signed `(dx, dy)` (`f_060446AC`).
 *
 * Uses unsigned 32-bit negation (`0u - static_cast<uint32_t>(dy)`) before signed
 * comparison to match SH-2 `neg` semantics even for `INT32_MIN`.
 *
 * @param dx Signed 32-bit delta X (`actor + 0x40`).
 * @param dy Signed 32-bit delta Y (`actor + 0x44`).
 * @return   Quadrant byte `0`, `1`, `2`, or `3` for `actor + 0x5C`.
 */
[[nodiscard]] constexpr uint8_t select_quadrant_060446AC(int32_t dx, int32_t dy) noexcept {
    if (dx > 0) {
        if (dy > 0) {
            return (dx > dy) ? 1u : 2u;
        }
        const int32_t neg_dy = static_cast<int32_t>(0u - static_cast<uint32_t>(dy));
        return (dx > neg_dy) ? 1u : 0u;
    }
    if (dy >= 0) {
        const int32_t neg_dy = static_cast<int32_t>(0u - static_cast<uint32_t>(dy));
        return (dx >= neg_dy) ? 2u : 3u;
    }
    return (dx >= dy) ? 0u : 3u;
}

/**
 * @brief Map actor substate `5..8` to animation/action code (`f_0604B1CE`).
 *
 * @param substate Signed 16-bit value at `actor + 0x76`.
 * @param out_code Output code (`0x46`, `0x44`, `0x47`, or `0x45`).
 * @return         `true` if `substate` is in `[5, 8]`.
 */
[[nodiscard]] constexpr bool map_substate_0604B1CE(
    int16_t substate,
    uint16_t& out_code) noexcept {
    switch (substate) {
        case 5: out_code = 0x46u; return true;
        case 6: out_code = 0x44u; return true;
        case 7: out_code = 0x47u; return true;
        case 8: out_code = 0x45u; return true;
        default: return false;
    }
}

/**
 * @brief Step cyclic angle in fixed-point `0..360` deg (`0x01680000`) (`f_0606CABC`).
 *
 * Biases `angle` by `+0x00B40000` (180 deg), steps by `+0x00070000` when
 * `phase > 11` or `-0x00070000` otherwise, wraps within `[0, 0x01680000]`,
 * and removes the `0x00B40000` bias.
 *
 * @param angle Current 32-bit fixed-point angle.
 * @param phase Signed 16-bit phase counter (`> 11` steps forward).
 * @return      Updated 32-bit fixed-point angle.
 */
[[nodiscard]] constexpr uint32_t step_biased_angle_0606CABC(
    uint32_t angle,
    int16_t phase) noexcept {
    uint32_t v = angle + kP29ActorAngleBias;
    if (phase > 11) {
        v += kP29ActorAngleStep;
        if (static_cast<int32_t>(v) > static_cast<int32_t>(kP29ActorAngleWrap)) {
            v -= kP29ActorAngleWrap;
        }
    } else {
        v -= kP29ActorAngleStep;
        if (static_cast<int32_t>(v) < 0) {
            v += kP29ActorAngleWrap;
        }
    }
    return v - kP29ActorAngleBias;
}

/**
 * @brief Pack VDP2 line-scroll / DMA descriptor word (`f_060808A0`).
 *
 * @param w20 Word at `desc + 20`.
 * @param w24 Word at `desc + 24` (shifted left 16).
 * @param w28 Word at `desc + 28` (shifted left 8).
 * @param w32 Word at `desc + 32`.
 * @return    Bitwise-OR packed 32-bit word.
 */
[[nodiscard]] constexpr uint32_t pack_vdp2_desc_word5(
    uint32_t w20,
    uint32_t w24,
    uint32_t w28,
    uint32_t w32) noexcept {
    return (w24 << 16u) | w20 | (w28 << 8u) | w32;
}

} // namespace thor::game
