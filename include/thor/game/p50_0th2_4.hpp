#pragma once
/**
 * @file p50_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P50 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06014A34`, `0x0602AEBA`, `0x06041048`, `0x06048040`, `0x0605447E`,
 * `0x0605A9EA`, `0x0605E2E8`, `0x0606841E`, `0x0606ACA0`, `0x06071238`,
 * `0x0607EAC8`, `0x06081744`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x06014A34: Sound/SCSP 16-byte block copy into 0x25A00700 ---
inline constexpr uint32_t P50_4_ADDR_25A004E0        = 0x25A004E0u; ///< Sound status/lock byte in SCSP RAM.
inline constexpr uint32_t P50_4_ADDR_25A00700        = 0x25A00700u; ///< Sound command buffer base in SCSP RAM.
inline constexpr uint8_t  P50_4_FLAG_LOCK_80         = 0x80u;       ///< Bit 7 lock/busy flag in `0x25A004E0`.

// --- 0x06048040: Proximity check via 0x06048608 / 0x0601A4C6 / 0x0606BEAC ---
inline constexpr uint32_t P50_4_FUNC_06048608        = 0x06048608u; ///< Pre-check subroutine.
inline constexpr uint32_t P50_4_RET_0604804A         = 0x0604804Au; ///< Return PC for `0x06048608`.
inline constexpr uint32_t P50_4_FUNC_0601A4C6        = 0x0601A4C6u; ///< Target lookup subroutine (`r5 = 2`).
inline constexpr uint32_t P50_4_RET_06048052         = 0x06048052u; ///< Return PC for `0x0601A4C6`.
inline constexpr uint32_t P50_4_FUNC_0606BEAC        = 0x0606BEACu; ///< Distance/delta helper.
inline constexpr uint32_t P50_4_RET_0604806C         = 0x0604806Cu; ///< Return PC for `0x0606BEAC`.
inline constexpr uint32_t P50_4_OFF_OBJ_WORD16       = 16u;         ///< Signed 16-bit X/coord at `+16`.
inline constexpr uint32_t P50_4_OFF_OBJ_WORD20       = 20u;         ///< Signed 16-bit Y/coord at `+20`.
inline constexpr int32_t  P50_4_DIST_LIMIT_80        = 80;          ///< Distance threshold (`0x50`).
inline constexpr uint32_t P50_4_OFF_OBJ_WORD4C       = 0x4Cu;       ///< Signed 16-bit field (`76`) in object.
inline constexpr uint32_t P50_4_OFF_OBJ_WORD7E       = 0x7Eu;       ///< Signed 16-bit state index (`126`).

// --- 0x0605E2E8: Conditional state transition via 0x060181B2 / 0x06013924 ---
inline constexpr uint32_t P50_4_FUNC_060181B2        = 0x060181B2u; ///< Probe subroutine (`r4 = 0x7E`).
inline constexpr uint32_t P50_4_RET_0605E2F4         = 0x0605E2F4u; ///< Return PC for `0x060181B2`.
inline constexpr uint32_t P50_4_ADDR_06088D14        = 0x06088D14u; ///< `r4` parameter for `0x06013924`.
inline constexpr uint32_t P50_4_FUNC_06013924        = 0x06013924u; ///< Action subroutine (`r5 = 170, r6 = 100`).
inline constexpr uint32_t P50_4_RET_0605E304         = 0x0605E304u; ///< Return PC for `0x06013924`.
inline constexpr uint32_t P50_4_ADDR_06096A5C        = 0x06096A5Cu; ///< Global 16-bit timer/counter word.
inline constexpr uint32_t P50_4_OFF_OBJ_BYTE5C       = 0x5Cu;       ///< Signed byte field (`92`) in object.
inline constexpr uint16_t P50_4_VAL_WORD7E_40        = 40u;         ///< State value (`0x28`) written to `+0x7E`.
inline constexpr uint16_t P50_4_VAL_GLOBAL_60        = 60u;         ///< Reset value (`0x3C`) for `0x06096A5C`.

// --- 0x06071238: Interrupt-masked call to 0x060711F0 ---
inline constexpr uint32_t P50_4_FUNC_060711F0        = 0x060711F0u; ///< Critical-section subroutine.
inline constexpr uint32_t P50_4_RET_0607125C         = 0x0607125Cu; ///< Return PC for `0x060711F0`.
inline constexpr uint32_t P50_4_OFF_SUB52            = 52u;         ///< Offset added to `*r4` (`r14`).
inline constexpr uint32_t P50_4_OFF_SUB52_LONG94     = 0x94u;       ///< Longword offset (`148`) from `r14`.
inline constexpr uint32_t P50_4_SR_IMASK_CLEAR       = 0xFFFFFF0Fu; ///< Mask to clear SH-2 SR `I3..I0`.
inline constexpr uint32_t P50_4_SR_IMASK_ALL         = 0xF0u;       ///< IMASK = 15 (`0xF << 4`).
inline constexpr uint32_t P50_4_SR_VALID_MASK        = 0x3F3u;      ///< Valid writable SH-2 SR bits.

// --- 0x06041048: Sub-struct (+0xD4) update via 0x0601BE20 / 0x0601B488 / 0x0601B274 ---
inline constexpr uint32_t P50_4_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P50_4_OFF_D4_LONG8         = 8u;          ///< Pointer at `+8` in `+0xD4`.
inline constexpr uint32_t P50_4_OFF_D4_WORD16        = 16u;         ///< 16-bit field at `+16` in `+0xD4`.
inline constexpr uint32_t P50_4_OFF_D4_WORD18        = 18u;         ///< 16-bit field at `+18` in `+0xD4`.
inline constexpr uint32_t P50_4_FUNC_0601BE20        = 0x0601BE20u; ///< First check subroutine.
inline constexpr uint32_t P50_4_RET_0604106A         = 0x0604106Au; ///< Return PC for `0x0601BE20`.
inline constexpr uint32_t P50_4_FUNC_0601B488        = 0x0601B488u; ///< Sub-struct update subroutine.
inline constexpr uint32_t P50_4_RET_06041076         = 0x06041076u; ///< Return PC for `0x0601B488`.
inline constexpr uint32_t P50_4_FUNC_0601B274        = 0x0601B274u; ///< Fallback subroutine (`r5 = 20`).
inline constexpr uint32_t P50_4_RET_06041084         = 0x06041084u; ///< Return PC for `0x0601B274`.

// --- 0x0605A9EA: Direction/angle clamp [0..7] -> +0x61 and +0x6C ---
inline constexpr uint32_t P50_4_OFF_OBJ_WORD72       = 0x72u;       ///< Signed 16-bit field (`114`) in object.
inline constexpr uint32_t P50_4_OFF_OBJ_WORD74       = 0x74u;       ///< Signed 16-bit field (`116`) in object.
inline constexpr uint32_t P50_4_FUNC_0601C090        = 0x0601C090u; ///< Angle/direction subroutine.
inline constexpr uint32_t P50_4_RET_0605A9FC         = 0x0605A9FCu; ///< Return PC for `0x0601C090`.
inline constexpr uint32_t P50_4_ADDR_060889BE        = 0x060889BEu; ///< Global 16-bit angle bias.
inline constexpr uint32_t P50_4_OFF_OBJ_BYTE61       = 0x61u;       ///< Clamped index byte (`97`) in object.
inline constexpr uint32_t P50_4_OFF_OBJ_WORD6C       = 0x6Cu;       ///< Scaled 16-bit field (`108`) in object.
inline constexpr uint32_t P50_4_BASE_0100            = 0x100u;      ///< Base offset added to `(idx << 3)`.

// --- 0x0606ACA0 & 0x0606841E: Timer80-gated state handlers ---
inline constexpr uint32_t P50_4_OFF_OBJ_WORD80       = 0x80u;       ///< Signed 16-bit timer (`128`) in object.
inline constexpr uint32_t P50_4_FUNC_0600B1E6        = 0x0600B1E6u; ///< Negative-timer subroutine.
inline constexpr uint32_t P50_4_RET_0606ACB6         = 0x0606ACB6u; ///< Return PC for `0x0600B1E6` in `0x0606ACA0`.
inline constexpr uint32_t P50_4_OFF_OBJ_BYTE1C       = 0x1Cu;       ///< Flags byte (`28`) in object.
inline constexpr uint32_t P50_4_ADDR_060917C2        = 0x060917C2u; ///< Global byte flag for `+0x95` update.
inline constexpr uint32_t P50_4_OFF_OBJ_BYTE95       = 0x95u;       ///< Byte field (`149`) in object.
inline constexpr uint32_t P50_4_RET_06068434         = 0x06068434u; ///< Return PC for `0x0600B1E6` in `0x0606841E`.
inline constexpr uint32_t P50_4_OFF_OBJ_BYTE5F       = 0x5Fu;       ///< Byte field (`95`) in object.
inline constexpr uint32_t P50_4_OFF_OBJ_WORD76       = 0x76u;       ///< 16-bit field (`118`) in object.
inline constexpr uint32_t P50_4_FUNC_06068402        = 0x06068402u; ///< Predicate subroutine.
inline constexpr uint32_t P50_4_RET_0606844A         = 0x0606844Au; ///< Return PC for `0x06068402`.
inline constexpr uint32_t P50_4_FUNC_0601A920        = 0x0601A920u; ///< Action subroutine (`r5 = -8`).
inline constexpr uint32_t P50_4_RET_06068456         = 0x06068456u; ///< Return PC for `0x0601A920`.
inline constexpr uint32_t P50_4_FUNC_0601BF98        = 0x0601BF98u; ///< Tail-call target.
inline constexpr uint32_t P50_4_ADDR_06086340        = 0x06086340u; ///< `r6` state pointer for `0x0601BF98`.

// --- 0x06081744: Stack-buffered 0x45 command via 0x06081898 / 0x060818AA ---
inline constexpr uint32_t P50_4_STACK_FRAME_24       = 24u;         ///< Local stack frame size in bytes.
inline constexpr uint32_t P50_4_FUNC_06081898        = 0x06081898u; ///< Stack buffer init subroutine.
inline constexpr uint32_t P50_4_RET_06081754         = 0x06081754u; ///< Return PC for `0x06081898`.
inline constexpr uint8_t  P50_4_VAL_CMD_45           = 0x45u;       ///< Command byte (`69`) written to buffer.
inline constexpr uint32_t P50_4_FUNC_060818AA        = 0x060818AAu; ///< Command dispatch subroutine.
inline constexpr uint32_t P50_4_RET_06081774         = 0x06081774u; ///< Return PC for `0x060818AA`.

// --- 0x0605447E: Conditional sub-struct (+0xD4 + 26) call via 0x06088B0A ---
inline constexpr uint32_t P50_4_ADDR_06088B0A        = 0x06088B0Au; ///< Global 16-bit flags word.
inline constexpr uint32_t P50_4_FUNC_0601C68C        = 0x0601C68Cu; ///< First helper on `+0xD4 + 26`.
inline constexpr uint32_t P50_4_RET_0605449C         = 0x0605449Cu; ///< Return PC for `0x0601C68C`.
inline constexpr uint16_t P50_4_BASE_2221            = 0x2221u;     ///< Base value added to `((flags & 6) >> 1)`.
inline constexpr uint32_t P50_4_FUNC_0601CA3A        = 0x0601CA3Au; ///< Second helper on `+0xD4 + 26`.
inline constexpr uint32_t P50_4_RET_060544BE         = 0x060544BEu; ///< Return PC for `0x0601CA3A`.

// --- 0x0607EAC8: Channel release via 0x0607F204 & inlined 0x0607F1A8 ---
inline constexpr uint32_t P50_4_FUNC_0607F204        = 0x0607F204u; ///< Pre-release subroutine on `@(4, r4)`.
inline constexpr uint32_t P50_4_RET_0607EAD4         = 0x0607EAD4u; ///< Return PC for `0x0607F204`.
inline constexpr int32_t  P50_4_MAX_CHANNELS         = 24;          ///< Upper exclusive bound (`0x18`) for channel index.
inline constexpr uint32_t P50_4_ERR_BAD_CHANNEL      = 0xFFFFFFFAu; ///< Error code `-6` for out-of-range channel.
inline constexpr uint32_t P50_4_ERR_INACTIVE_CHAN    = 0xFFFFFFF9u; ///< Error code `-7` when channel byte != 1.
inline constexpr uint32_t P50_4_ADDR_06088648        = 0x06088648u; ///< Pointer to channel table (`+24` byte array).

// --- 0x0602AEBA: Position integration + conditional tail to 0x0602988E ---
inline constexpr uint32_t P50_4_FUNC_0600E380        = 0x0600E380u; ///< Update subroutine (`r5 = 0`).
inline constexpr uint32_t P50_4_RET_0602AEC6         = 0x0602AEC6u; ///< Return PC for `0x0600E380`.
inline constexpr uint32_t P50_4_OFF_OBJ_WORD52       = 0x52u;       ///< Signed 16-bit state (`82`) in object.
inline constexpr uint32_t P50_4_PARAM_0602AEBA_R5    = 0x258u;      ///< `r5` argument (`600`) for `0x0602988E`.
inline constexpr uint32_t P50_4_FUNC_0602988E        = 0x0602988Eu; ///< Tail-call target.

/**
 * @brief Clamp `(raw_byte >> 1) + bias` to `[0, 7]` (`0x0605A9EA`).
 * @param raw_byte Signed 8-bit return value from `0x0601C090`.
 * @param bias Signed 16-bit bias loaded from `0x060889BE`.
 * @return Clamped index in `[0, 7]`.
 */
constexpr uint32_t p50_4_clamp_angle_idx(int8_t raw_byte, int16_t bias) noexcept {
    const int32_t val = (static_cast<int32_t>(raw_byte) >> 1) + static_cast<int32_t>(bias);
    if (val > 7) {
        return 7u;
    }
    if (val < 0) {
        return 0u;
    }
    return static_cast<uint32_t>(val);
}

/**
 * @brief Compute `0x100 + (idx << 3)` for `@(0x6C, obj)` (`0x0605A9EA`).
 * @param idx Clamped index in `[0, 7]`.
 * @return 16-bit scaled value.
 */
constexpr uint16_t p50_4_calc_word6c(uint32_t idx) noexcept {
    return static_cast<uint16_t>(P50_4_BASE_0100 + (idx << 3u));
}

/**
 * @brief Compute `0x2221 + ((flags & 6) >> 1)` (`0x0605447E`).
 * @param flags Signed 16-bit flags loaded from `0x06088B0A`.
 * @return 32-bit mode parameter passed to `0x0601CA3A`.
 */
constexpr uint32_t p50_4_calc_mode_val(int16_t flags) noexcept {
    const int32_t masked = static_cast<int32_t>(flags) & 6;
    return P50_4_BASE_2221 + static_cast<uint32_t>(masked >> 1);
}

/**
 * @brief Check whether a channel index is within `[0, 24)` (`0x0607EAC8`).
 * @param ch Signed 32-bit channel index.
 * @return `true` if `0 <= ch < 24`, `false` otherwise.
 */
constexpr bool p50_4_is_valid_channel(int32_t ch) noexcept {
    return ch >= 0 && ch < P50_4_MAX_CHANNELS;
}

} // namespace thor::game
