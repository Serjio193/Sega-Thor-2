#pragma once
/**
 * @file p50_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P50 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600A130`, `0x06017CFC`, `0x0604126C`, `0x0604CCEE`, `0x0604EE5C`,
 * `0x060527D8`, `0x060643CC`, `0x06064484`, `0x0606F638`, `0x0607D3DC`,
 * `0x0607E6B4`, `0x06080C94`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x0607D3DC: Dual 0x0607D288 probe with 12-byte stack buffer ---
inline constexpr uint32_t P50_3_STACK_FRAME_12       = 12u;         ///< Local stack frame size in bytes.
inline constexpr uint32_t P50_3_PARAM_0607D3DC_R6    = 4u;          ///< `r6` size argument passed to `0x0607D288`.
inline constexpr uint32_t P50_3_FUNC_0607D288        = 0x0607D288u; ///< Probe/read helper subroutine.
inline constexpr uint32_t P50_3_RET_0607D3EE         = 0x0607D3EEu; ///< Return PC for first `0x0607D288` call.
inline constexpr uint32_t P50_3_RET_0607D406         = 0x0607D406u; ///< Return PC for second `0x0607D288` call.

// --- 0x0604126C: Object +0x80 guard -> 0x0600B1E6/0x0601CE64 or 0x0601BF98 ---
inline constexpr uint32_t P50_3_OFF_OBJ_BYTE5        = 5u;          ///< Flags byte offset (`+5`) in object.
inline constexpr uint32_t P50_3_OFF_OBJ_BYTE6        = 6u;          ///< Flags byte offset (`+6`) in object.
inline constexpr uint32_t P50_3_OFF_OBJ_BYTE7        = 7u;          ///< Flags byte offset (`+7`) in object.
inline constexpr uint32_t P50_3_OFF_OBJ_WORD2        = 2u;          ///< 16-bit field offset (`+2`) in object.
inline constexpr uint32_t P50_3_OFF_OBJ_WORD80       = 0x80u;       ///< Signed 16-bit timer/state (`+0x80`).
inline constexpr uint32_t P50_3_FUNC_0600B1E6        = 0x0600B1E6u; ///< State-reset subroutine.
inline constexpr uint32_t P50_3_RET_06041282         = 0x06041282u; ///< Return PC for `0x0600B1E6` in `0x0604126C`.
inline constexpr uint32_t P50_3_FUNC_0601CE64        = 0x0601CE64u; ///< Tail-call target on negative `+0x80`.
inline constexpr uint32_t P50_3_ADDR_06085A3C        = 0x06085A3Cu; ///< `r6` state pointer for `0x0601BF98`.
inline constexpr uint32_t P50_3_PARAM_0604126C_R5    = 11u;         ///< `r5` argument (`0x0B`) for `0x0601BF98`.
inline constexpr uint32_t P50_3_FUNC_0601BF98        = 0x0601BF98u; ///< State-init tail-call target.

// --- 0x060527D8: Object +0x80 guard -> 0x0600B1E6 + flag bits or 0x0601BF98 ---
inline constexpr uint32_t P50_3_PARAM_060527D8_R5A   = 39u;         ///< `r5` argument (`0x27`) for `0x0600B1E6`.
inline constexpr uint32_t P50_3_RET_060527EE         = 0x060527EEu; ///< Return PC for `0x0600B1E6` in `0x060527D8`.
inline constexpr uint32_t P50_3_ADDR_06085E34        = 0x06085E34u; ///< `r6` state pointer for `0x0601BF98`.
inline constexpr uint32_t P50_3_PARAM_060527D8_R5B   = 40u;         ///< `r5` argument (`0x28`) for `0x0601BF98`.

// --- 0x0606F638: Critical section (IRQ mask 0xF), counter increment, dual calls ---
inline constexpr uint32_t P50_3_SR_IMASK_CLEAR       = 0xFFFFFF0Fu; ///< Mask to clear SH-2 SR interrupt mask bits `[7:4]`.
inline constexpr uint32_t P50_3_SR_IMASK_MAX         = 0xF0u;       ///< SH-2 SR interrupt mask level 15 (`0xF << 4`).
inline constexpr uint32_t P50_3_SR_VALID_BITS        = 0x3F3u;      ///< Valid SH-2 SR bitmask (`M/Q/I3..I0/S/T`).
inline constexpr uint32_t P50_3_ADDR_060B1C6C        = 0x060B1C6Cu; ///< Critical-section invocation counter.
inline constexpr uint32_t P50_3_FUNC_060711F0        = 0x060711F0u; ///< First critical-section subroutine.
inline constexpr uint32_t P50_3_RET_0606F660         = 0x0606F660u; ///< Return PC for `0x060711F0`.
inline constexpr uint32_t P50_3_FUNC_06072E06        = 0x06072E06u; ///< Second critical-section subroutine.
inline constexpr uint32_t P50_3_RET_0606F666         = 0x0606F666u; ///< Return PC for `0x06072E06`.

// --- 0x0600A130: Chained resource open/init with error-code reporting (0x0600A428) ---
inline constexpr uint32_t P50_3_FUNC_06078358        = 0x06078358u; ///< Step-1 open subroutine.
inline constexpr uint32_t P50_3_RET_0600A140         = 0x0600A140u; ///< Return PC for `0x06078358`.
inline constexpr uint32_t P50_3_FUNC_0600A428        = 0x0600A428u; ///< Error handler subroutine.
inline constexpr uint32_t P50_3_RET_0600A14A         = 0x0600A14Au; ///< Return PC for `0x0600A428(3)`.
inline constexpr uint32_t P50_3_FUNC_06078408        = 0x06078408u; ///< Step-2 lookup subroutine.
inline constexpr uint32_t P50_3_RET_0600A150         = 0x0600A150u; ///< Return PC for `0x06078408`.
inline constexpr uint32_t P50_3_RET_0600A15A         = 0x0600A15Au; ///< Return PC for `0x0600A428(4)`.
inline constexpr uint32_t P50_3_FUNC_060787A4        = 0x060787A4u; ///< Step-3 transfer subroutine (`r5=1, r7=16`).
inline constexpr uint32_t P50_3_RET_0600A166         = 0x0600A166u; ///< Return PC for `0x060787A4`.
inline constexpr uint32_t P50_3_RET_0600A16E         = 0x0600A16Eu; ///< Return PC for `0x0600A428(5)`.
inline constexpr uint32_t P50_3_FUNC_06078498        = 0x06078498u; ///< Final tail-call target.

// --- 0x0604EE5C: Sub-struct (+0xD4) init via 0x0601BCE4 / 0x0601B44C / 0x0601B394 ---
inline constexpr uint32_t P50_3_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P50_3_OFF_WORD16           = 16u;         ///< 16-bit coordinate/field at `+16`.
inline constexpr uint32_t P50_3_OFF_WORD20           = 20u;         ///< 16-bit coordinate/field at `+20`.
inline constexpr uint32_t P50_3_OFF_D4_LONG4         = 4u;          ///< 32-bit pointer at `+4` in `+0xD4`.
inline constexpr uint32_t P50_3_OFF_D4_WORD16        = 16u;         ///< 16-bit result at `+16` in `+0xD4`.
inline constexpr uint32_t P50_3_OFF_D4_LONG24        = 24u;         ///< 32-bit zeroed field at `+24` in `+0xD4`.
inline constexpr uint32_t P50_3_OFF_D4_LONG28        = 28u;         ///< 32-bit zeroed field at `+28` in `+0xD4`.
inline constexpr uint32_t P50_3_FUNC_0601BCE4        = 0x0601BCE4u; ///< Target lookup subroutine.
inline constexpr uint32_t P50_3_RET_0604EE6E         = 0x0604EE6Eu; ///< Return PC for `0x0601BCE4`.
inline constexpr uint32_t P50_3_FUNC_0601B44C        = 0x0601B44Cu; ///< Angle/delta computation subroutine.
inline constexpr uint32_t P50_3_RET_0604EE8A         = 0x0604EE8Au; ///< Return PC for `0x0601B44C`.
inline constexpr uint32_t P50_3_FUNC_0601B394        = 0x0601B394u; ///< Direction quantization subroutine.
inline constexpr uint32_t P50_3_RET_0604EE94         = 0x0604EE94u; ///< Return PC for `0x0601B394`.

// --- 0x060643CC & 0x06064484: Object +0x80/+5 dispatch & +52 clamp/step ---
inline constexpr uint32_t P50_3_PARAM_060643CC_R5    = 18u;         ///< `r5` argument (`0x12`) for `0x0600B1E6`.
inline constexpr uint32_t P50_3_RET_060643E2         = 0x060643E2u; ///< Return PC for `0x0600B1E6` in `0x060643CC`.
inline constexpr uint32_t P50_3_FUNC_06061352        = 0x06061352u; ///< Predicate subroutine.
inline constexpr uint32_t P50_3_RET_060643F0         = 0x060643F0u; ///< Return PC for `0x06061352`.
inline constexpr uint32_t P50_3_ADDR_06064346        = 0x06064346u; ///< `r6` callback pointer for `0x0600E384`.
inline constexpr uint32_t P50_3_FUNC_0600E384        = 0x0600E384u; ///< Tail-call target in `0x060643CC`.
inline constexpr uint32_t P50_3_PARAM_06064484_R5    = 20u;         ///< `r5` argument (`0x14`) for `0x0600B1E6`.
inline constexpr uint32_t P50_3_STEP_00009300        = 0x00009300u; ///< Step delta applied to `@(52, r4)`.
inline constexpr int32_t  P50_3_TARGET_WORD24_46     = 46;          ///< Target threshold (`0x2E`) compared with `@(24, r4)`.
inline constexpr uint32_t P50_3_OFF_OBJ_WORD24       = 24u;         ///< 16-bit field at `+24` in object.
inline constexpr uint32_t P50_3_OFF_OBJ_LONG52       = 52u;         ///< 32-bit field at `+52` in object.

// --- 0x06080C94: Stack-buffered 0x51 command via 0x06081898 / 0x060818AA ---
inline constexpr uint32_t P50_3_STACK_FRAME_24       = 24u;         ///< Local stack frame size in bytes.
inline constexpr uint32_t P50_3_FUNC_06081898        = 0x06081898u; ///< Stack buffer init subroutine.
inline constexpr uint32_t P50_3_RET_06080CA4         = 0x06080CA4u; ///< Return PC for `0x06081898`.
inline constexpr uint8_t  P50_3_VAL_CMD_51           = 0x51u;       ///< Command byte (`81`) written to buffer.
inline constexpr uint32_t P50_3_FUNC_060818AA        = 0x060818AAu; ///< Command dispatch subroutine.
inline constexpr uint32_t P50_3_RET_06080CC4         = 0x06080CC4u; ///< Return PC for `0x060818AA`.

// --- 0x0604CCEE: 32-entry ring step on +0x76 -> +16/+20/+24/+0x4C ---
inline constexpr uint32_t P50_3_OFF_OBJ_WORD76       = 0x76u;       ///< 16-bit ring index (`118`) in object.
inline constexpr uint32_t P50_3_RING_MASK_31         = 0x1Fu;       ///< 32-entry ring wrap mask (`31`).
inline constexpr uint32_t P50_3_OFF_D4_WORD12        = 12u;         ///< 16-bit base offset at `+12` in `+0xD4`.
inline constexpr uint32_t P50_3_OFF_OBJ_WORD4C       = 0x4Cu;       ///< 16-bit output field (`76`) in object.
inline constexpr uint32_t P50_3_VAL_BIAS_00B4        = 0xB4u;       ///< Bias (`180`) added to entry word `+6`.
inline constexpr uint32_t P50_3_FUNC_0606DD04        = 0x0606DD04u; ///< Table/math helper subroutine.
inline constexpr uint32_t P50_3_RET_0604CD26         = 0x0604CD26u; ///< Return PC for `0x0606DD04` in `0x0604CCEE`.

// --- 0x0607E6B4: Byte +12/+13 product + 0x0606DD04 / 0x0606DE60 ---
inline constexpr uint32_t P50_3_OFF_OBJ_BYTE12       = 12u;         ///< Unsigned byte field at `+12`.
inline constexpr uint32_t P50_3_OFF_OBJ_BYTE13       = 13u;         ///< Unsigned byte field at `+13`.
inline constexpr uint32_t P50_3_RET_0607E6DA         = 0x0607E6DAu; ///< Return PC for `0x0606DD04` in `0x0607E6B4`.
inline constexpr uint32_t P50_3_FUNC_0606DE60        = 0x0606DE60u; ///< Second helper subroutine.
inline constexpr uint32_t P50_3_RET_0607E6F4         = 0x0607E6F4u; ///< Return PC for `0x0606DE60`.

// --- 0x06017CFC: 32-slot (32-byte stride) array compaction ---
inline constexpr int32_t  P50_3_COMPACT_MAX_SLOTS    = 32;          ///< Total slot count (`0x20`).
inline constexpr uint32_t P50_3_COMPACT_STRIDE       = 32u;         ///< Byte size of each slot (`8` longwords).
inline constexpr uint8_t  P50_3_COMPACT_EMPTY_TAG    = 0xFFu;       ///< Sentinel byte (`-1`) marking empty slot.

/**
 * @brief Wrap and decrement a 32-entry ring index (`(index - 1) & 0x1F`).
 * @param index Current signed 16-bit ring index from `@(0x76, obj)`.
 * @return Updated unsigned 16-bit index in `[0, 31]`.
 */
constexpr uint16_t p50_3_prev_ring_index(int16_t index) noexcept {
    return static_cast<uint16_t>((static_cast<uint32_t>(static_cast<int32_t>(index)) - 1u) & P50_3_RING_MASK_31);
}

/**
 * @brief Step a 32-bit value toward threshold `46` by `0x9300` based on `word24`.
 * @param current Current 32-bit value at `@(52, obj)`.
 * @param word24  Signed 16-bit comparison value at `@(24, obj)`.
 * @return Updated 32-bit value (`current - 0x9300` if `word24 > 46`, `current + 0x9300` if `< 46`, else unchanged).
 */
constexpr uint32_t p50_3_step_toward_46(uint32_t current, int16_t word24) noexcept {
    const int32_t v = static_cast<int32_t>(word24);
    if (v > P50_3_TARGET_WORD24_46) {
        return current - P50_3_STEP_00009300;
    }
    if (v < P50_3_TARGET_WORD24_46) {
        return current + P50_3_STEP_00009300;
    }
    return current;
}

/**
 * @brief Update SH-2 SR interrupt mask bits `[7:4]` while preserving other valid SR bits (`& 0x3F3`).
 * @param sr   Current SH-2 status register value.
 * @param mask New 4-bit interrupt mask `[0..15]`.
 * @return Masked SR value ready for `sh2_set_sr`.
 */
constexpr uint32_t p50_3_with_imask(uint32_t sr, uint32_t mask) noexcept {
    const uint32_t updated = (sr & P50_3_SR_IMASK_CLEAR) | ((mask & 0xFu) << 4u);
    return updated & P50_3_SR_VALID_BITS;
}

} // namespace thor::game
