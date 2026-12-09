#pragma once
/**
 * @file p49_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P49 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601BF98`, `0x060257CA`, `0x060426DC`, `0x06042D06`, `0x0605A896`,
 * `0x06060F74`, `0x0606EE8C`, `0x06071AE4`, `0x06079E08`, `0x0607D7F8`,
 * `0x0607F7DA`, `0x06080EF8`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x06079E08: Guarded probe via 0x0607A70A and status word write ---
inline constexpr uint32_t P49_1_ADDR_06088520        = 0x06088520u; ///< Reentrancy guard longword.
inline constexpr uint32_t P49_1_ADDR_06088544        = 0x06088544u; ///< Pointer to 16-bit status word.
inline constexpr uint16_t P49_1_VAL_STATUS_0C00      = 0x0C00u;     ///< Status word written when probe succeeds.
inline constexpr uint32_t P49_1_FUNC_0607A70A        = 0x0607A70Au; ///< Probe subroutine.
inline constexpr uint32_t P49_1_RET_06079E24         = 0x06079E24u; ///< Return PC for `0x0607A70A`.

// --- 0x0607D7F8: Dispatch table tail-jump on @(40, r4) ---
inline constexpr uint32_t P49_1_OFF_OBJ_SUB12        = 12u;         ///< Offset (`0x0C`) added to `r4` (`r14`).
inline constexpr uint32_t P49_1_OFF_SUB12_IDX28      = 28u;         ///< Longword index (`+28` from `r14`).
inline constexpr uint32_t P49_1_ADDR_06082C7C        = 0x06082C7Cu; ///< 16-byte-stride jump table base.

// --- 0x0601BF98: State init (+0x7E/+0x80) and table-driven callback ---
inline constexpr uint32_t P49_1_OFF_OBJ_WORD7E       = 0x7Eu;       ///< Signed 16-bit state index (`126`).
inline constexpr uint32_t P49_1_OFF_OBJ_WORD80       = 0x80u;       ///< Signed 16-bit timer (`128`).
inline constexpr uint16_t P49_1_VAL_TIMER_NEG1       = 0xFFFFu;     ///< Initial `-1` sentinel for `+0x80`.
inline constexpr uint32_t P49_1_RET_0601BFBE         = 0x0601BFBEu; ///< Return PC for indirect `jsr @r1`.

// --- 0x060426DC: Sub-struct (+0xD4) update via 0x0601B18C & 0x0601B6EC ---
inline constexpr uint32_t P49_1_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P49_1_OFF_OBJ_BYTE5C       = 0x5Cu;       ///< Byte offset (`92`) in object.
inline constexpr uint32_t P49_1_OFF_D4_WORD6         = 6u;          ///< 16-bit field at `+6` in `+0xD4`.
inline constexpr uint32_t P49_1_OFF_D4_LONG8         = 8u;          ///< 32-bit field at `+8` in `+0xD4`.
inline constexpr uint32_t P49_1_OFF_D4_WORD20        = 20u;         ///< 16-bit field at `+20` in `+0xD4`.
inline constexpr uint32_t P49_1_OFF_D4_WORD30        = 30u;         ///< 16-bit counter at `+30` in `+0xD4`.
inline constexpr uint32_t P49_1_FUNC_0601B18C        = 0x0601B18Cu; ///< First helper subroutine.
inline constexpr uint32_t P49_1_RET_060426F0         = 0x060426F0u; ///< Return PC for `0x0601B18C`.
inline constexpr uint32_t P49_1_FUNC_0601B6EC        = 0x0601B6ECu; ///< Second helper subroutine.
inline constexpr uint32_t P49_1_RET_06042706         = 0x06042706u; ///< Return PC for `0x0601B6EC`.

// --- 0x06080EF8: Stack-buffered 0x60 command via 0x06081898 / 0x060818AE ---
inline constexpr uint32_t P49_1_STACK_FRAME_16       = 16u;         ///< Local stack frame size in bytes.
inline constexpr uint32_t P49_1_FUNC_06081898        = 0x06081898u; ///< Stack buffer init subroutine.
inline constexpr uint32_t P49_1_RET_06080F08         = 0x06080F08u; ///< Return PC for `0x06081898`.
inline constexpr uint8_t  P49_1_VAL_CMD_60           = 0x60u;       ///< Command byte (`96`) written to buffer.
inline constexpr uint32_t P49_1_PARAM_06080EF8_R4    = 0x40u;       ///< `r4` argument (`64`) for `0x060818AE`.
inline constexpr uint32_t P49_1_FUNC_060818AE        = 0x060818AEu; ///< Command dispatch subroutine.
inline constexpr uint32_t P49_1_RET_06080F30         = 0x06080F30u; ///< Return PC for `0x060818AE`.

// --- 0x060257CA: Timer80 countdown -> 0x0600E380 or reset (+0x7E/+0x4C/+0x80) -> 0x060240BC ---
inline constexpr uint32_t P49_1_OFF_OBJ_WORD4C       = 0x4Cu;       ///< Signed 16-bit field (`76`) in object.
inline constexpr uint16_t P49_1_VAL_WORD7E_29        = 29u;         ///< Reset value (`0x1D`) for `+0x7E`.
inline constexpr uint16_t P49_1_VAL_WORD80_36        = 36u;         ///< Reset value (`0x24`) for `+0x80`.
inline constexpr uint32_t P49_1_FUNC_0600E380        = 0x0600E380u; ///< Active-timer subroutine.
inline constexpr uint32_t P49_1_RET_060257E6         = 0x060257E6u; ///< Return PC for `0x0600E380`.
inline constexpr uint32_t P49_1_PARAM_060257CA_R5    = 12u;         ///< `r5` argument (`0x0C`) for `0x060240BC`.
inline constexpr uint32_t P49_1_FUNC_060240BC        = 0x060240BCu; ///< Tail-call target.

// --- 0x0605A896: Speculative +0xD4 swap via 0x0601BD50 & 0x0605954A ---
inline constexpr uint32_t P49_1_PARAM_0605A896_R5    = 13u;         ///< `r5` argument (`0x0D`) for `0x0601BD50`.
inline constexpr uint32_t P49_1_FUNC_0601BD50        = 0x0601BD50u; ///< Candidate lookup subroutine.
inline constexpr uint32_t P49_1_RET_0605A8AA         = 0x0605A8AAu; ///< Return PC for `0x0601BD50`.
inline constexpr uint32_t P49_1_FUNC_0605954A        = 0x0605954Au; ///< Validation subroutine.
inline constexpr uint32_t P49_1_RET_0605A8C0         = 0x0605A8C0u; ///< Return PC for `0x0605954A`.

// --- 0x0607F7DA: Channel [0..23] validation + 0x06080DB4 + 0x060806FE ---
inline constexpr int32_t  P49_1_MAX_CHANNELS         = 24;          ///< Upper exclusive bound (`0x18`) for channel index.
inline constexpr uint32_t P49_1_ERR_BAD_CHANNEL      = 0xFFFFFFFAu; ///< Error code `-6` for out-of-range channel.
inline constexpr uint32_t P49_1_ERR_INACTIVE_CHAN    = 0xFFFFFFF9u; ///< Error code `-7` when channel byte is 0.
inline constexpr uint32_t P49_1_ERR_PROBE_FAILED     = 0xFFFFFFF6u; ///< Error code `-10` when `0x06080DB4` != 0.
inline constexpr uint32_t P49_1_ADDR_06088648        = 0x06088648u; ///< Pointer to channel active-flag table.
inline constexpr uint32_t P49_1_FUNC_06080DB4        = 0x06080DB4u; ///< Channel check subroutine.
inline constexpr uint32_t P49_1_RET_0607F802         = 0x0607F802u; ///< Return PC for `0x06080DB4`.
inline constexpr uint32_t P49_1_FUNC_060806FE        = 0x060806FEu; ///< Channel commit subroutine.
inline constexpr uint32_t P49_1_RET_0607F81C         = 0x0607F81Cu; ///< Return PC for `0x060806FE`.

// --- 0x06042D06: Sub-struct (+0xD4) setup via 0x0601B488 & tail 0x0601BF98 ---
inline constexpr uint32_t P49_1_FUNC_0601B488        = 0x0601B488u; ///< Helper subroutine.
inline constexpr uint32_t P49_1_RET_06042D18         = 0x06042D18u; ///< Return PC for `0x0601B488`.
inline constexpr uint32_t P49_1_OFF_D4_WORD16        = 16u;         ///< 16-bit field at `+16` in `+0xD4`.
inline constexpr uint32_t P49_1_OFF_D4_WORD18        = 18u;         ///< 16-bit field at `+18` in `+0xD4`.
inline constexpr uint32_t P49_1_OFF_OBJ_BYTE61       = 0x61u;       ///< Unsigned byte offset (`97`) in object.
inline constexpr uint32_t P49_1_BASE_00016100        = 0x00016100u; ///< Base value added to `(byte61 << 12)`.
inline constexpr uint32_t P49_1_PARAM_06042D06_R5    = 20u;         ///< `r5` argument (`0x14`) for `0x0601BF98`.
inline constexpr uint32_t P49_1_ADDR_06085A70        = 0x06085A70u; ///< `r6` state pointer for `0x0601BF98`.
inline constexpr uint32_t P49_1_FUNC_0601BF98        = 0x0601BF98u; ///< Tail-call target.

// --- 0x06060F74: Conditional action via 0x06009F44 / 0x0601A4C6 / 0x06018DB4 ---
inline constexpr uint32_t P49_1_FUNC_06009F44        = 0x06009F44u; ///< Alignment/mask check (`r0 & 0xF`).
inline constexpr uint32_t P49_1_RET_06060F7E         = 0x06060F7Eu; ///< Return PC for `0x06009F44`.
inline constexpr uint32_t P49_1_FUNC_0601A4C6        = 0x0601A4C6u; ///< Predicate subroutine (`r5 = 2`).
inline constexpr uint32_t P49_1_RET_06060F8A         = 0x06060F8Au; ///< Return PC for `0x0601A4C6`.
inline constexpr uint32_t P49_1_OFF_OBJ_WORD58       = 0x58u;       ///< Signed 16-bit field (`88`) in object.
inline constexpr uint32_t P49_1_FUNC_06018DB4        = 0x06018DB4u; ///< Action subroutine (`r6 = 16`).
inline constexpr uint32_t P49_1_RET_06060FA6         = 0x06060FA6u; ///< Return PC for `0x06018DB4`.
inline constexpr uint16_t P49_1_VAL_WORD4C_8         = 8u;          ///< Value stored to `+0x4C` on success.

/**
 * @brief Check whether a channel index is within `[0, 24)` (`0x0607F7DA`).
 * @param ch Signed 32-bit channel index.
 * @return `true` if `0 <= ch < 24`, `false` otherwise.
 */
constexpr bool p49_1_is_valid_channel(int32_t ch) noexcept {
    return ch >= 0 && ch < P49_1_MAX_CHANNELS;
}

/**
 * @brief Compute `(byte61 >> 2) + 1` for `+0xD4 + 18` (`0x06042D06`).
 * @param byte61 Unsigned byte loaded from `@(0x61, obj)`.
 * @return Scaled 16-bit value.
 */
constexpr uint16_t p49_1_calc_word18(uint8_t byte61) noexcept {
    return static_cast<uint16_t>((static_cast<uint32_t>(byte61) >> 2u) + 1u);
}

/**
 * @brief Compute `0x00016100 + (byte61 << 12)` for `+0xD4 + 8` (`0x06042D06`).
 * @param byte61 Unsigned byte loaded from `@(0x61, obj)`.
 * @return 32-bit computed address/offset.
 */
constexpr uint32_t p49_1_calc_long8(uint8_t byte61) noexcept {
    return P49_1_BASE_00016100 + (static_cast<uint32_t>(byte61) << 12u);
}

/**
 * @brief Truncating division by 4 matching SH-2 `cmp/pz; bt +2; add #3; shar; shar` (`0x06060F74`).
 * @param v Signed 16-bit value loaded from `@(0x58, obj)`.
 * @return `v / 4` truncated toward zero.
 */
constexpr int32_t p49_1_div4_trunc(int16_t v) noexcept {
    int32_t r = static_cast<int32_t>(v);
    if (r < 0) {
        r += 3;
    }
    return r >> 2;
}

} // namespace thor::game
