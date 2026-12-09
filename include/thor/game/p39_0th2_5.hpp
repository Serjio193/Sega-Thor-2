#pragma once
/**
 * @file p39_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P39-5 `0TH2.BIN` / low-WRAM game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + low-WRAM overlay).
 * Covers: `0x002E5E44`, `0x0601B568`, `0x06022D30`, `0x0603C832`, `0x06050BD6`,
 * `0x060661EE`, `0x0606DF42`, `0x0606DF56`, `0x0606E242`, `0x0606E6AE`,
 * `0x0607A61A`, `0x06081998`.
 */

#include <cstdint>

namespace thor::game {

/// Tail-call target of `f_002E5E44` after selecting a tier string pointer.
inline constexpr uint32_t P39_5_kTail_002E7464 = 0x002E7464u;

/// Tier string addresses in low-WRAM selected by `f_002E5E44`.
inline constexpr uint32_t P39_5_kTierStr_Gt5000 = 0x002EC906u;
inline constexpr uint32_t P39_5_kTierStr_Gt3000 = 0x002EC90Du;
inline constexpr uint32_t P39_5_kTierStr_Gt2000 = 0x002EC917u;
inline constexpr uint32_t P39_5_kTierStr_Gt500  = 0x002EC91Eu;
inline constexpr uint32_t P39_5_kTierStr_Gt100  = 0x002EC926u;
inline constexpr uint32_t P39_5_kTierStr_Le100  = 0x002EC92Fu;

/// Secondary actor pair table base and reset offset used in `f_06022D30`.
inline constexpr uint32_t P39_5_kAddrActorPairBase_06088D14 = 0x06088D14u;
inline constexpr uint32_t P39_5_kActorPairResetOffset_450   = 0x00000450u;

/// Global byte cleared to 0 by `f_06022D30` (`0x060917C1`).
inline constexpr uint32_t P39_5_kAddrFlag_060917C1 = 0x060917C1u;

/// Tail-call target of `f_06022D30` (`0x0600DEDC`).
inline constexpr uint32_t P39_5_kTail_0600DEDC = 0x0600DEDCu;

/// Tail-call target of `f_0603C832` when `ld16(actor + 0x80) >= 0` (`0x06018CC0`).
inline constexpr uint32_t P39_5_kTail_06018CC0 = 0x06018CC0u;

/// Tail-call target of `f_060661EE` when `(next_frame & 0xC) == 0` (`0x06013924`).
inline constexpr uint32_t P39_5_kTail_06013924 = 0x06013924u;

/// Word counts for unrolled descending 32-bit block copies (`f_0606DF42`, `f_0606DF56`).
inline constexpr uint32_t P39_5_kCopyWords_0606DF42 = 15u;
inline constexpr uint32_t P39_5_kCopyWords_0606DF56 = 10u;

/// Tail-call target of `f_0606E242` (`0x0606F638`).
inline constexpr uint32_t P39_5_kTail_0606F638 = 0x0606F638u;

/// Error/null-arg and normal tail-call targets for `f_0606E6AE`.
inline constexpr uint32_t P39_5_kNullArg_0504    = 0x00000504u;
inline constexpr uint32_t P39_5_kNegArg_0503     = 0x00000503u;
inline constexpr uint32_t P39_5_kTail_0606F518   = 0x0606F518u;
inline constexpr uint32_t P39_5_kTail_0606F914   = 0x0606F914u;

/// Pointer global read by `f_0607A61A` (`0x06088538`, copies 6 `int16_t`s).
inline constexpr uint32_t P39_5_kAddrPtr_06088538 = 0x06088538u;
inline constexpr uint32_t P39_5_kCopyHalfwords_0607A61A = 6u;

/// SH-2 on-chip/high-address register modified by `f_06081998` (`0xFFFFFFB0`, `-80`).
inline constexpr uint32_t P39_5_kAddrReg_FFFFFFB0 = 0xFFFFFFB0u;

/**
 * @brief Select low-WRAM tier string address from an unsigned 16-bit value (`f_002E5E44`).
 * @param val Unsigned 16-bit threshold input (`r4 & 0xFFFF`).
 * @return Guest address of the matching tier string.
 */
constexpr uint32_t p39_5_select_tier_str(uint16_t val) noexcept {
    if (val > 5000u) return P39_5_kTierStr_Gt5000;
    if (val > 3000u) return P39_5_kTierStr_Gt3000;
    if (val > 2000u) return P39_5_kTierStr_Gt2000;
    if (val > 500u)  return P39_5_kTierStr_Gt500;
    if (val > 100u)  return P39_5_kTierStr_Gt100;
    return P39_5_kTierStr_Le100;
}

/**
 * @brief Step signed degree angle `cur` halfway toward `target` in `[-180, 180]` (`f_0601B568`).
 * @param cur Current angle in degrees (`int16_t`).
 * @param target Target angle in degrees (`int16_t`).
 * @return Updated angle normalized to `(-180, 180]`.
 */
constexpr int32_t p39_5_step_angle_half(int16_t cur, int16_t target) noexcept {
    int32_t diff = static_cast<int32_t>(cur) - static_cast<int32_t>(target);
    int32_t dir = 0;
    if (diff < 0) {
        diff += 360;
    }
    if (diff > 180) {
        dir = 1;
        diff = 360 - diff;
    }
    const int32_t signed_diff = (dir != 0) ? diff : -diff;
    // SH-2 `cmp/gt r3,r2` (0 > signed_diff) + `addc` + `shar` truncates toward zero.
    const int32_t half_step = signed_diff / 2;
    const int32_t next = static_cast<int32_t>(cur) + half_step;
    const int16_t next16 = static_cast<int16_t>(next);
    if (next16 > 180) {
        return next - 360;
    }
    if (next16 <= -180) {
        return next + 360;
    }
    return next;
}

/**
 * @brief Clear bit 3 (`0xF7`) on actor byte `+5` (`f_06022D30`).
 */
constexpr uint8_t p39_5_clear_bit3(uint8_t val) noexcept {
    return static_cast<uint8_t>(val & 0xF7u);
}

/**
 * @brief Clear bit 5 (`0xDF`) on actor byte `+6` (`f_06022D30`).
 */
constexpr uint8_t p39_5_clear_bit5(uint8_t val) noexcept {
    return static_cast<uint8_t>(val & 0xDFu);
}

/**
 * @brief Clear bit 4 (`0xEF`) on actor byte `+5` (`f_060661EE`).
 */
constexpr uint8_t p39_5_clear_bit4(uint8_t val) noexcept {
    return static_cast<uint8_t>(val & 0xEFu);
}

/**
 * @brief Set bits 0, 3, 4 (`0x19`) on actor flags byte `+7` (`f_0603C832`).
 */
constexpr uint8_t p39_5_actor_flags_set19(uint8_t flags) noexcept {
    return static_cast<uint8_t>(flags | 0x19u);
}

/**
 * @brief Clear bit 0 and set bit 7 (`0x80`) on actor extension word `+0xD4` (`f_0603C832`).
 */
constexpr uint32_t p39_5_ext_flags_clear0_set7(uint32_t ext_flags) noexcept {
    return (ext_flags & 0xFFFFFFFEu) | 0x80u;
}

/**
 * @brief Reflect signed 16-bit angle at `actor+0xE2` by `actor+8` flags (`f_06050BD6`).
 * @param angle Current signed 16-bit angle at `actor + 0xE2`.
 * @param flags 32-bit flags loaded from `actor + 8`.
 * @param out_changed Set to `1` if either `0x480` or `0x900` matched, else `0`.
 * @return Reflected 16-bit angle.
 */
constexpr int16_t p39_5_reflect_angle(int16_t angle, uint32_t flags, uint32_t& out_changed) noexcept {
    int32_t a = static_cast<int32_t>(angle);
    uint32_t changed = 0u;
    if ((flags & 0x480u) != 0u) {
        a = -180 - a;
        if (a <= -180) {
            a += 360;
        }
        changed = 1u;
    }
    if ((flags & 0x900u) != 0u) {
        a = -a;
        changed = 1u;
    }
    out_changed = changed;
    return static_cast<int16_t>(a);
}

/**
 * @brief Dispatch decision result for `f_0606E6AE`.
 */
struct P39_5_Dispatch0606E6AE {
    uint32_t target_addr;
    uint32_t out_r4;
    uint32_t out_r5;
};

/**
 * @brief Compute tail-call target and argument registers for `f_0606E6AE`.
 * @param r4 Input `r4` (checked for null).
 * @param r5 Input `r5` (signed 32-bit value, checked for `< 0`).
 * @return Target address and updated `r4`/`r5`.
 */
constexpr P39_5_Dispatch0606E6AE p39_5_dispatch_0606e6ae(uint32_t r4, int32_t r5) noexcept {
    if (r4 == 0u) {
        return {P39_5_kTail_0606F518, P39_5_kNullArg_0504, static_cast<uint32_t>(r5)};
    }
    if (r5 < 0) {
        return {P39_5_kTail_0606F518, P39_5_kNegArg_0503, static_cast<uint32_t>(r5)};
    }
    return {P39_5_kTail_0606F914, r4, static_cast<uint32_t>(r5)};
}

/**
 * @brief Update `0xFFFFFFB0` register value from control struct at `r4` (`f_06081998`).
 * @param cur_val Current 32-bit value at `0xFFFFFFB0`.
 * @param flags Control mask at `r4 + 8` (bits 0, 1, 2, 3).
 * @param val0 Replacement bits from `r4 + 0` when bit 0 of `flags` is set.
 * @param val4 Replacement bits from `r4 + 4` when bit 3 of `flags` is set.
 * @return Updated 32-bit register value.
 */
constexpr uint32_t p39_5_update_reg_ffffffb0(uint32_t cur_val, uint32_t flags, uint32_t val0, uint32_t val4) noexcept {
    uint32_t v = cur_val;
    if ((flags & 0x1u) != 0u) {
        v = (v & 0xFFFFFFF7u) | val0;
    }
    if ((flags & 0x8u) != 0u) {
        v = (v & 0xFFFFFFFEu) | val4;
    }
    if ((flags & 0x2u) != 0u) {
        v &= 0xFFFFFFFBu;
    }
    if ((flags & 0x4u) != 0u) {
        v &= 0xFFFFFFFDu;
    }
    return v;
}

} // namespace thor::game
