#pragma once
/**
 * @file p40_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P40-5 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060059C8`, `0x06014086`, `0x0601411C`, `0x06030B98`, `0x0604B0AA`,
 * `0x0605489A`, `0x060583DA`, `0x0606E0A8`, `0x06072D70`, `0x0607CC2C`,
 * `0x0607DE7C`, `0x060818AE`.
 */

#include <cstdint>

namespace thor::game {

/// Byte addresses read as signed 8-bit inputs by `f_060059C8` before calling `0x0600548C`.
inline constexpr uint32_t P40_5_kAddrByte_06082DC3 = 0x06082DC3u;
inline constexpr uint32_t P40_5_kAddrByte_06082DC2 = 0x06082DC2u;
inline constexpr uint32_t P40_5_kCallee_0600548C   = 0x0600548Cu;

/// Flag bytes clamped by `f_06014086` (`>= 1`) and `f_0601411C` (`>= 3`), and shared callee `0x0600F73E`.
inline constexpr uint32_t P40_5_kAddrFlag_06088704 = 0x06088704u;
inline constexpr uint32_t P40_5_kAddrFlag_06088705 = 0x06088705u;
inline constexpr int8_t   P40_5_kMinFlag_06014086  = 1;
inline constexpr int8_t   P40_5_kMinFlag_0601411C  = 3;
inline constexpr uint32_t P40_5_kAddrArg_06088D14  = 0x06088D14u;
inline constexpr uint32_t P40_5_kAddrArg_06088E28  = 0x06088E28u;
inline constexpr uint32_t P40_5_kCallee_0600F73E   = 0x0600F73Eu;

/// Callee and tail-call target of `f_06030B98`.
inline constexpr uint32_t P40_5_kCallee_0601B488 = 0x0601B488u;
inline constexpr uint32_t P40_5_kTail_06030B58   = 0x06030B58u;

/// Actor extension offset, constants, and callee used by `f_0604B0AA`.
inline constexpr uint32_t P40_5_kActorExtOffset_D4 = 0x000000D4u;
inline constexpr uint32_t P40_5_kExtArgOffset_20   = 0x00000020u;
inline constexpr uint32_t P40_5_kExtArgOffset_18   = 0x00000018u;
inline constexpr uint32_t P40_5_kParamR6_0604B0AA  = 8u;
inline constexpr uint32_t P40_5_kParamR7_0604B0AA  = 0x190u;
inline constexpr uint32_t P40_5_kCallee_0601CA3A   = 0x0601CA3Au;

/// Callee, RNG mask, base animation ID, and tail-call target of `f_0605489A`.
inline constexpr uint32_t P40_5_kCallee_06009F44  = 0x06009F44u;
inline constexpr uint32_t P40_5_kTail_06013924    = 0x06013924u;
inline constexpr uint32_t P40_5_kBaseAnim_0BD     = 0x000000BDu;
inline constexpr uint32_t P40_5_kParamR6_0605489A = 30u;

/// State byte, buffer pointer, and callee used by `f_060583DA`.
inline constexpr uint32_t P40_5_kAddrFlag_060917B6 = 0x060917B6u;
inline constexpr uint32_t P40_5_kAddrBuf_06085F40  = 0x06085F40u;
inline constexpr uint32_t P40_5_kCallee_0601BF98   = 0x0601BF98u;
inline constexpr uint32_t P40_5_kParamR5_060583DA  = 3u;

/// Callee invoked by `f_0606E0A8` (`r0 = r4`, `r1 = r5`).
inline constexpr uint32_t P40_5_kCallee_0606ECBC = 0x0606ECBCu;

/// Callee invoked by `f_0607CC2C` before returning `0`.
inline constexpr uint32_t P40_5_kCallee_06081930 = 0x06081930u;

/// Stack scratch size and callee invoked by `f_060818AE` (`r7 = 1`, `r6 = r15`).
inline constexpr uint32_t P40_5_kStackScratch_060818AE = 8u;
inline constexpr uint32_t P40_5_kCallee_060818C0       = 0x060818C0u;

/**
 * @brief Clamp a signed 8-bit flag up to `min_val` (`f_06014086`, `f_0601411C`).
 * @param cur Current signed 8-bit flag value.
 * @param min_val Minimum threshold (`1` or `3`).
 * @return `cur` if `cur >= min_val`, otherwise `min_val`.
 */
constexpr int8_t p40_5_clamp_min_i8(int8_t cur, int8_t min_val) noexcept {
    return (cur >= min_val) ? cur : min_val;
}

/**
 * @brief Select animation ID `0xBD` or `0xBE` from the low bit of RNG output (`f_0605489A`).
 * @param rng_val Raw 32-bit return value from `0x06009F44`.
 * @return `0xBD + (rng_val & 1u)`.
 */
constexpr uint32_t p40_5_select_anim_0605489a(uint32_t rng_val) noexcept {
    return P40_5_kBaseAnim_0BD + (rng_val & 1u);
}

/**
 * @brief Result of the `f_06072D70` signed countdown loop.
 */
struct P40_5_CountdownResult {
    uint32_t iterations;
    int32_t final_r4;
};

/**
 * @brief Compute iteration count and final `r4` for `f_06072D70` (`add #-1, r4; cmp/pl r4; bt`).
 * @param initial_r4 Signed 32-bit initial loop counter in `r4`.
 * @return Number of loop executions (>= 1) and final `r4` (`0` when `initial_r4 > 0`, else `initial_r4 - 1`).
 */
constexpr P40_5_CountdownResult p40_5_countdown_steps(int32_t initial_r4) noexcept {
    if (initial_r4 > 0) {
        return {static_cast<uint32_t>(initial_r4), 0};
    }
    return {1u, static_cast<int32_t>(static_cast<uint32_t>(initial_r4) - 1u)};
}

} // namespace thor::game
