#pragma once
/**
 * @file p38_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P38 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / low WRAM).
 * Covers: `0x002F9550`, `0x060149A0`, `0x0601D4F8`, `0x06031D76`, `0x06058294`,
 * `0x060675D4`, `0x0606DF6E`, `0x0606E3A0`, `0x0606EDE4`, `0x060711D0`,
 * `0x0607CBB0`, `0x06081AF8`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM and SH-2 on-chip addresses referenced by P38 Packet-4.
inline constexpr uint32_t P38_4_SLEEP_PC_002F9550    = 0x002F9568u;
inline constexpr uint32_t P38_4_ADDR_STATE_PTR       = 0x06088518u;
inline constexpr uint32_t P38_4_STATE_BYTE_OFFSET    = 3u;

inline constexpr uint32_t P38_4_ADDR_ACTOR_BASE      = 0x06088D14u;
inline constexpr int32_t  P38_4_ACTOR_STRIDE         = 0x114;
inline constexpr uint32_t P38_4_ACTOR_EXT_OFFSET     = 0xD4u;

inline constexpr uint32_t P38_4_ADDR_SH2_FE16        = 0xFFFFFE16u;
inline constexpr uint32_t P38_4_ADDR_WORK_B1CFC      = 0x060B1CFCu;
inline constexpr uint32_t P38_4_ADDR_WORK_B1D00      = 0x060B1D00u;
inline constexpr uint32_t P38_4_ADDR_SH2_FFB0        = 0xFFFFFFB0u;

/**
 * @brief Compute actor slot address from 16-bit index (`f_0601D4F8`).
 *
 * Matches SH-2 `muls.w #0x114, r4` followed by `exts.w` and base addition.
 *
 * @param idx Signed 16-bit actor slot index.
 * @return    32-bit guest WRAM address of the actor slot.
 */
[[nodiscard]] constexpr uint32_t p38_4_actor_slot_addr_0601D4F8(int16_t idx) noexcept {
    const int16_t off16 = static_cast<int16_t>(static_cast<int32_t>(idx) * P38_4_ACTOR_STRIDE);
    return static_cast<uint32_t>(static_cast<int32_t>(P38_4_ADDR_ACTOR_BASE) + static_cast<int32_t>(off16));
}

/**
 * @brief Return 16-bit actor field if `hp > 0`, otherwise `-1` (`f_0601D4F8`).
 *
 * @param hp      Signed 16-bit HP/active field at `actor + 0`.
 * @param field16 Signed 16-bit field at `actor + 16`.
 * @return        Sign-extended 32-bit value of `field16`, or `0xFFFFFFFFu` (`-1`).
 */
[[nodiscard]] constexpr uint32_t p38_4_actor_field16_or_neg1_0601D4F8(
    int16_t hp,
    int16_t field16) noexcept {
    if (hp > 0) {
        return static_cast<uint32_t>(static_cast<int32_t>(field16));
    }
    return 0xFFFFFFFFu;
}

/**
 * @brief Compute arithmetic right shift by 23 bits (`f_0606EDE4`).
 *
 * Equivalent to 7x `shar r0`, `shlr16 r0`, and `exts.w r0, r0`.
 *
 * @param val Signed 32-bit input value.
 * @return    Signed 32-bit result (`val >> 23`).
 */
[[nodiscard]] constexpr int32_t p38_4_asr23_0606EDE4(int32_t val) noexcept {
    return val >> 23;
}

/**
 * @brief Compute SH-2 `T` flag produced by 7th `shar` in `f_0606EDE4`.
 *
 * @param val Unsigned 32-bit input value.
 * @return    `true` if bit 6 of `val` is set.
 */
[[nodiscard]] constexpr bool p38_4_shar7_t_0606EDE4(uint32_t val) noexcept {
    return ((val >> 6) & 1u) != 0u;
}

/**
 * @brief Mask low 2 bits of control register and set bit 1 (`f_060711D0`).
 *
 * @param val Current 8-bit register value at `0xFFFFFE16`.
 * @return    Updated 8-bit value `(val & 0xFCu) | 0x02u`.
 */
[[nodiscard]] constexpr uint8_t p38_4_mask_ctrl_060711D0(uint8_t val) noexcept {
    return static_cast<uint8_t>((val & 0xFCu) | 0x02u);
}

/**
 * @brief Compute 3-element 16.16 fixed-point dot product (`f_0607CBB0`).
 *
 * Accumulates 64-bit products of `(a[i] * b[i])` and extracts bits `47..16`
 * (`xtrct mach, macl`).
 *
 * @param ax Vector A X (16.16 fixed-point).
 * @param ay Vector A Y (16.16 fixed-point).
 * @param az Vector A Z (16.16 fixed-point).
 * @param bx Vector B X (16.16 fixed-point).
 * @param by Vector B Y (16.16 fixed-point).
 * @param bz Vector B Z (16.16 fixed-point).
 * @return   16.16 fixed-point dot product.
 */
[[nodiscard]] constexpr uint32_t p38_4_dot3_fx16_0607CBB0(
    int32_t ax,
    int32_t ay,
    int32_t az,
    int32_t bx,
    int32_t by,
    int32_t bz) noexcept {
    const int64_t acc = static_cast<int64_t>(ax) * static_cast<int64_t>(bx) +
                        static_cast<int64_t>(ay) * static_cast<int64_t>(by) +
                        static_cast<int64_t>(az) * static_cast<int64_t>(bz);
    return static_cast<uint32_t>(static_cast<uint64_t>(acc) >> 16);
}

/**
 * @brief Clear bit 0 of 32-bit register value (`f_06081AF8`).
 *
 * @param val Current 32-bit value at `0xFFFFFFB0`.
 * @return    Updated 32-bit value with bit 0 cleared (`val & ~1u`).
 */
[[nodiscard]] constexpr uint32_t p38_4_clear_bit0_06081AF8(uint32_t val) noexcept {
    return val & 0xFFFFFFFEu;
}

} // namespace thor::game
