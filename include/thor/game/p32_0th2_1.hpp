#pragma once
/**
 * @file p32_0th2_1.hpp
 * @brief Portable C++20 recovery of Batch P32-1 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E42C6`, `0x002EA0FC`, `0x06004506`, `0x0600A0AC`, `0x0600AE92`,
 * `0x060126FC`, `0x060144BE`, `0x06016BAE`, `0x0601A8B8`, `0x0601C0B4`,
 * `0x0601D5D8`, `0x0601EE78`.
 */

#include <cstdint>

namespace thor::game {

/// Source buffer address for 0x2B8-byte word copy (`f_002E42C6`, `0x06088680`).
inline constexpr uint32_t P32_1_ADDR_COPY_SRC_06088680 = 0x06088680u;

/// Destination buffer address for 0x2B8-byte word copy (`f_002E42C6`, `0x060EBD18`).
inline constexpr uint32_t P32_1_ADDR_COPY_DST_060EBD18 = 0x060EBD18u;

/// Byte count copied by `f_002E42C6` (`0x2B8` = 696 bytes).
inline constexpr uint32_t P32_1_COPY_BYTES_2B8 = 0x2B8u;

/// 32-bit word count copied by `f_002E42C6` (`0x2B8 >> 2` = 174 words).
inline constexpr uint32_t P32_1_COPY_WORDS_AE = P32_1_COPY_BYTES_2B8 >> 2;

/// Status word tested for bit 7 (0x80) after `f_0606E242` (`f_002EA0FC`, `0x06096A30`).
inline constexpr uint32_t P32_1_ADDR_STATUS_WORD_06096A30 = 0x06096A30u;

/// Sync flag byte set to 1 when bit 7 of `0x06096A30` is non-zero (`f_002EA0FC`, `0x002FDF50`).
inline constexpr uint32_t P32_1_ADDR_SYNC_FLAG_002FDF50 = 0x002FDF50u;

/// Handshake byte polled and set to 2 by `f_06004506` (`0x060864BB`).
inline constexpr uint32_t P32_1_ADDR_HANDSHAKE_060864BB = 0x060864BBu;

/// Pointer/object argument passed in `r7` by `f_06004506` (`0x0609652C`).
inline constexpr uint32_t P32_1_ADDR_ARG_OBJ_0609652C = 0x0609652Cu;

/// Indirect tail-call pointer read by `f_0600A0AC` (`0x0600026C`).
inline constexpr uint32_t P32_1_ADDR_IND_TARGET_0600026C = 0x0600026Cu;

/// Pending message flag byte checked by `f_0600AE92` (`0x06096520`).
inline constexpr uint32_t P32_1_ADDR_MSG_FLAG_06096520 = 0x06096520u;

/// Pending message ID word checked/cleared by `f_0600AE92` (`0x0609651E`).
inline constexpr uint32_t P32_1_ADDR_MSG_ID_0609651E = 0x0609651Eu;

/// Stored message buffer pointer written by `f_0600AE92` (`0x06096510`).
inline constexpr uint32_t P32_1_ADDR_MSG_PTR_06096510 = 0x06096510u;

/// Message buffer address passed by `f_0600AE92` (`0x06096A70`).
inline constexpr uint32_t P32_1_ADDR_MSG_BUF_06096A70 = 0x06096A70u;

/// Signed 8-bit table index read by `f_060126FC` (`0x060886F3`).
inline constexpr uint32_t P32_1_ADDR_STAGE_IDX_060886F3 = 0x060886F3u;

/// 16-bit lookup table base read by `f_060126FC` (`0x06083020`).
inline constexpr uint32_t P32_1_ADDR_STAGE_TBL_06083020 = 0x06083020u;

/// Pointer to HUD/timer struct updated by `f_060126FC` (`0x06094F48`).
inline constexpr uint32_t P32_1_ADDR_HUD_PTR_06094F48 = 0x06094F48u;

/// State byte read and set to 2 by `f_060144BE` (`0x06088702`).
inline constexpr uint32_t P32_1_ADDR_STATE_06088702 = 0x06088702u;

/// Constant parameter passed in `r5` by `f_0601A8B8` (`0x002C2ED0`).
inline constexpr uint32_t P32_1_ADDR_PARAM_002C2ED0 = 0x002C2ED0u;

/// Signed 8-bit base value added to `f_0601C090` return in `f_0601C0B4` (`0x060889BF`).
inline constexpr uint32_t P32_1_ADDR_BASE_VAL_060889BF = 0x060889BFu;

/// Completion flag byte set to 1 by `f_0601D5D8` (`0x060917BF`).
inline constexpr uint32_t P32_1_ADDR_DONE_FLAG_060917BF = 0x060917BFu;

/// Bitmask byte cleared by `f_0601D5D8` (`0x060886F2`).
inline constexpr uint32_t P32_1_ADDR_BITMASK_060886F2 = 0x060886F2u;

/// Callee guest addresses invoked by Batch P32-1 functions.
inline constexpr uint32_t P32_1_FN_0606E242 = 0x0606E242u;
inline constexpr uint32_t P32_1_FN_0607A8A8 = 0x0607A8A8u;
inline constexpr uint32_t P32_1_FN_06077F42 = 0x06077F42u;
inline constexpr uint32_t P32_1_FN_060040BA = 0x060040BAu;
inline constexpr uint32_t P32_1_FN_0600B204 = 0x0600B204u;
inline constexpr uint32_t P32_1_FN_0601443A = 0x0601443Au;
inline constexpr uint32_t P32_1_FN_06016BBE = 0x06016BBEu;
inline constexpr uint32_t P32_1_FN_060147D4 = 0x060147D4u;
inline constexpr uint32_t P32_1_FN_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P32_1_FN_0601C090 = 0x0601C090u;
inline constexpr uint32_t P32_1_FN_0601D5B6 = 0x0601D5B6u;
inline constexpr uint32_t P32_1_FN_0606E008 = 0x0606E008u;
inline constexpr uint32_t P32_1_FN_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P32_1_FN_0600C592 = 0x0600C592u;

/**
 * @brief Test whether bit 7 (`0x80`) of status word `0x06096A30` is set (`f_002EA0FC`).
 * @param status_word Signed 16-bit status word read from `0x06096A30`.
 * @return True if `0x002FDF50` should be set to 1.
 */
constexpr bool p32_1_should_set_sync_flag(int16_t status_word) noexcept {
    return (static_cast<uint32_t>(static_cast<int32_t>(status_word)) & 0x80u) != 0u;
}

/**
 * @brief Test whether bit 5 (`0x20`) of the 16-bit return value is set (`f_0600A0AC`).
 * @param r0_val Return value in `r0` from `f_06077F42`.
 * @return True if `f_0600A0AC` should tail-jump via `0x0600026C`.
 */
constexpr bool p32_1_should_tail_call_0600A0AC(uint32_t r0_val) noexcept {
    return ((r0_val & 0xFFFFu) & 0x20u) != 0u;
}

/**
 * @brief Clamp a signed 8-bit value to the inclusive range `[0, 7]` (`f_0601C0B4`).
 * @param val Signed 8-bit sum (`*(int8_t*)0x060889BF + (int8_t)r0`).
 * @return Clamped value in `[0, 7]`.
 */
constexpr int8_t p32_1_clamp_0_7(int8_t val) noexcept {
    if (val > 7) {
        return 7;
    }
    if (val < 0) {
        return 0;
    }
    return val;
}

/**
 * @brief Compute `0x100 + (clamped << 3)` stored at `actor + 0x6C` (`f_0601C0B4`).
 * @param clamped Clamped value in `[0, 7]`.
 * @return Scaled 16-bit value (`0x100..0x138`).
 */
constexpr int16_t p32_1_compute_scaled_level(int8_t clamped) noexcept {
    return static_cast<int16_t>(0x100 + (static_cast<int32_t>(clamped) << 3));
}

} // namespace thor::game
