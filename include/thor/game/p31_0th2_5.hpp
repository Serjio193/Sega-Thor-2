#pragma once
/**
 * @file p31_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P31-5 `0TH2.BIN` game helpers (10 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E5534`, `0x0601432A`, `0x060143A2`, `0x0601EAF0`, `0x0601EFDE`,
 * `0x06025FB4`, `0x0602DF72`, `0x06037942`, `0x060588AC`, `0x0607757C`.
 */

#include <cstdint>

namespace thor::game {

/// Mode byte checked by `f_002E5534` before tail-calling `0x002E5554` (`0x002FDF51`).
inline constexpr uint32_t P31_5_kAddrModeByte_002FDF51 = 0x002FDF51u;

/// 16-bit parameter loaded into `r7` by `f_002E5534` (`0x002FDF52`).
inline constexpr uint32_t P31_5_kAddrModeParam_002FDF52 = 0x002FDF52u;

/// VDP2/VRAM destination base passed in `r5` by `f_002E5534` (`0x25F00000`).
inline constexpr uint32_t P31_5_kAddrVramDst_25F00000 = 0x25F00000u;

/// Source buffer address passed in `r4` by `f_002E5534` (`0x060D3D18`).
inline constexpr uint32_t P31_5_kAddrSrcBuf_060D3D18 = 0x060D3D18u;

/// Transfer size constant passed in `r6` by `f_002E5534`.
inline constexpr uint32_t P31_5_kTransferSize_0100 = 0x0100u;

/// First capped `int8_t` counter address incremented by `f_0601432A` (`0x060886FC`).
inline constexpr uint32_t P31_5_kAddrCounterA_060886FC = 0x060886FCu;

/// Second capped `int8_t` counter address incremented by `f_060143A2` (`0x06088701`).
inline constexpr uint32_t P31_5_kAddrCounterB_06088701 = 0x06088701u;

/// Maximum signed 8-bit counter value before `f_0601432A`/`f_060143A2` stop incrementing.
inline constexpr int32_t P31_5_kMaxCounter_7 = 7;

/// Actor byte offset for active/status flags (`f_0602DF72`, `f_060588AC`).
inline constexpr uint32_t P31_5_kActorFlags05Offset = 0x05u;

/// Actor byte offset for secondary flags (`f_0602DF72`, `f_06037942`).
inline constexpr uint32_t P31_5_kActorFlags07Offset = 0x07u;

/// Actor 16-bit animation/state field offset (`f_06025FB4`).
inline constexpr uint32_t P31_5_kActorAnim4COffset = 0x4Cu;

/// Actor 16-bit parameter field offset (`f_060588AC`).
inline constexpr uint32_t P31_5_kActorParam72Offset = 0x72u;

/// Actor 16-bit sub-state field offset (`f_06025FB4`).
inline constexpr uint32_t P31_5_kActorState7EOffset = 0x7Eu;

/// Actor 16-bit timer/counter field offset (`f_06025FB4`, `f_06037942`, `f_060588AC`).
inline constexpr uint32_t P31_5_kActorTimer80Offset = 0x80u;

/// Shared pointer passed in `r6` by `f_060588AC` to `0x0601BF98` (`0x06085F40`).
inline constexpr uint32_t P31_5_kAddrSharedData_06085F40 = 0x06085F40u;

/// State flag (`uint16_t`) checked for `== 1` by `f_0607757C` (`0x06086B20`).
inline constexpr uint32_t P31_5_kAddrPollState_06086B20 = 0x06086B20u;

/// 32-bit limit compared against incremented counter by `f_0607757C` (`0x06086B28`).
inline constexpr uint32_t P31_5_kAddrPollLimit_06086B28 = 0x06086B28u;

/// 32-bit counter incremented by `f_0607757C` (`0x06086B2C`).
inline constexpr uint32_t P31_5_kAddrPollCount_06086B2C = 0x06086B2Cu;

/// Guest subroutine targets tail-called by Batch P31-5 functions.
inline constexpr uint32_t P31_5_kTarget_002E5554 = 0x002E5554u;
inline constexpr uint32_t P31_5_kTarget_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P31_5_kTarget_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P31_5_kTarget_0600C592 = 0x0600C592u;
inline constexpr uint32_t P31_5_kTarget_0600F7D6 = 0x0600F7D6u;
inline constexpr uint32_t P31_5_kTarget_06013924 = 0x06013924u;
inline constexpr uint32_t P31_5_kTarget_06018CC0 = 0x06018CC0u;
inline constexpr uint32_t P31_5_kTarget_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P31_5_kTarget_0602D0CC = 0x0602D0CCu;
inline constexpr uint32_t P31_5_kTarget_0607557E = 0x0607557Eu;

/**
 * @brief Return true if `f_002E5534` should tail-call `0x002E5554` for `mode`.
 * @param mode Signed 8-bit mode byte loaded from `0x002FDF51`.
 * @return True when `mode == 1` or `mode == 3`.
 */
constexpr bool p31_5_should_dispatch_mode(int8_t mode) noexcept {
    return mode == 1 || mode == 3;
}

/**
 * @brief Try to increment a signed 8-bit counter capped at `P31_5_kMaxCounter_7`.
 * @param counter In/out signed 8-bit counter value.
 * @return True if `counter` was `< 7` and incremented; false if already `>= 7`.
 */
constexpr bool p31_5_try_inc_capped_counter(int8_t& counter) noexcept {
    if (static_cast<int32_t>(counter) >= P31_5_kMaxCounter_7) {
        return false;
    }
    counter = static_cast<int8_t>(static_cast<int32_t>(counter) + 1);
    return true;
}

/**
 * @brief Decrement a 16-bit actor timer and report whether it hit zero (`f_06025FB4`).
 * @param timer In/out 16-bit timer at `actor + 0x80`.
 * @return True if the decremented 16-bit timer equals zero.
 */
constexpr bool p31_5_step_timer_to_zero(int16_t& timer) noexcept {
    timer = static_cast<int16_t>(static_cast<int32_t>(timer) - 1);
    return timer == 0;
}

/**
 * @brief Evaluate `f_0607757C` counter-limit step.
 * @param state Unsigned 16-bit state flag from `0x06086B20`.
 * @param limit Signed 32-bit limit from `0x06086B28`.
 * @param count In/out 32-bit counter from `0x06086B2C` (incremented only when `state == 1`).
 * @return True if `state == 1` and `limit > new_count` (early return); false if `0x0607557E` should be tail-called.
 */
constexpr bool p31_5_step_poll_counter(uint16_t state, int32_t limit, int32_t& count) noexcept {
    if (state != 1u) {
        return false;
    }
    count += 1;
    return limit > count;
}

}  // namespace thor::game
