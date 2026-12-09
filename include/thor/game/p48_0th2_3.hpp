#pragma once
/**
 * @file p48_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P48 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06024DB8`, `0x060408D8`, `0x060523AA`, `0x060544C8`, `0x060629AC`,
 * `0x0606A48C`, `0x0606E31A`, `0x06077988`, `0x06078012`, `0x0607B29C`,
 * `0x06081392`, `0x06081930`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object/flag constants across P48 Packet-3 ---
inline constexpr uint32_t P48_3_ADDR_06088B0A        = 0x06088B0Au; ///< Global 16-bit flag word tested for bit 0 (`0x060629AC`, `0x060544C8`).
inline constexpr uint32_t P48_3_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`212`) in object (`0x060629AC`, `0x060544C8`).
inline constexpr uint32_t P48_3_OFF_OBJ_BYTE5        = 5u;          ///< Byte offset (`5`) in object (`0x060408D8`, `0x0606A48C`).
inline constexpr uint32_t P48_3_OFF_OBJ_BYTE7        = 7u;          ///< Byte offset (`7`) in object (`0x060408D8`).
inline constexpr uint32_t P48_3_OFF_OBJ_TIMER80      = 0x80u;       ///< Signed 16-bit timer (`128`) in object (`0x06024DB8`, `0x060408D8`, `0x0606A48C`).
inline constexpr uint8_t  P48_3_MASK_TST_BYTE5_01    = 0x01u;       ///< Bit 0 tested on `@(5, r14)`.
inline constexpr uint8_t  P48_3_MASK_SET_BYTE7_10    = 0x10u;       ///< Bit 4 ORed into `@(7, r14)`.
inline constexpr uint32_t P48_3_FUNC_0600B1E6        = 0x0600B1E6u; ///< Timer-underflow helper (`r5 = 1`).
inline constexpr uint32_t P48_3_FUNC_0601BF98        = 0x0601BF98u; ///< Shared object-state tail-call target.

// --- 0x060629AC: Conditional sub-struct (+0xD4) init & dispatch ---
inline constexpr uint32_t P48_3_FUNC_0601C68C        = 0x0601C68Cu; ///< First helper called with `r4 = obj + 0xD8`.
inline constexpr uint32_t P48_3_RET_060629CA         = 0x060629CAu; ///< Return PC for `0x0601C68C`.
inline constexpr uint32_t P48_3_FUNC_0601CA3A        = 0x0601CA3Au; ///< Second helper called with stack arg `0x2007`.
inline constexpr uint32_t P48_3_RET_060629DC         = 0x060629DCu; ///< Return PC for `0x0601CA3A`.
inline constexpr uint32_t P48_3_PARAM_060629AC_R6    = 7u;          ///< `r6` argument (`7`) for `0x0601CA3A`.
inline constexpr uint32_t P48_3_PARAM_060629AC_STACK = 0x2007u;     ///< Stack argument (`0x2007`) for `0x0601CA3A`.

// --- 0x0606E31A: Validated channel-index assignment ---
inline constexpr uint32_t P48_3_FUNC_0606F518        = 0x0606F518u; ///< Error handler tail-call target.
inline constexpr uint32_t P48_3_ERR_NULL_PTR         = 0x504u;      ///< Error code when `r4 == 0`.
inline constexpr uint32_t P48_3_ERR_BAD_INDEX        = 0x503u;      ///< Error code when `r5` is outside `[0, 7]`.
inline constexpr int32_t  P48_3_MAX_INDEX            = 7;           ///< Inclusive upper bound for valid channel index.
inline constexpr uint32_t P48_3_FUNC_0606FA02        = 0x0606FA02u; ///< Channel lookup/allocator returning pointer in `r0`.
inline constexpr uint32_t P48_3_RET_0606E348         = 0x0606E348u; ///< Return PC for `0x0606FA02`.
inline constexpr uint32_t P48_3_OFF_CHAN_LONG24      = 24u;         ///< Longword offset (`+24`) storing validated index.

// --- 0x06078012 & 0x06081930: Interrupt-masked SR critical sections ---
inline constexpr uint32_t P48_3_SR_MASK_CLR_IMASK    = 0xFFFFFF0Fu; ///< Mask clearing SH-2 SR interrupt bits `[7:4]`.
inline constexpr uint32_t P48_3_SR_MASK_IMASK_15     = 0xF0u;       ///< SH-2 SR interrupt mask level 15 (`0xF << 4`).
inline constexpr uint32_t P48_3_SR_VALID_BITS        = 0x3F3u;      ///< Valid writable SH-2 SR bits mask.
inline constexpr uint32_t P48_3_FUNC_06078050        = 0x06078050u; ///< Critical-section callee for `0x06078012`.
inline constexpr uint32_t P48_3_RET_0607802E         = 0x0607802Eu; ///< Return PC for `0x06078050`.
inline constexpr uint32_t P48_3_ADDR_0608866C        = 0x0608866Cu; ///< `r2` argument for `0x0606DF28`.
inline constexpr uint32_t P48_3_FUNC_0606DF28        = 0x0606DF28u; ///< Critical-section callee for `0x06081930`.
inline constexpr uint32_t P48_3_RET_06081950         = 0x06081950u; ///< Return PC for `0x0606DF28`.
inline constexpr uint32_t P48_3_PARAM_06081930_R0    = 0xCu;        ///< `r0` argument (`12`) in `jsr` delay slot.

// --- 0x06024DB8: Four-stage predicate chain + timer80 decrement ---
inline constexpr uint32_t P48_3_FUNC_06024D22        = 0x06024D22u; ///< Stage 1 check.
inline constexpr uint32_t P48_3_RET_06024DC0         = 0x06024DC0u; ///< Return PC for `0x06024D22`.
inline constexpr uint32_t P48_3_FUNC_06024604        = 0x06024604u; ///< Stage 2 check.
inline constexpr uint32_t P48_3_RET_06024DC8         = 0x06024DC8u; ///< Return PC for `0x06024604`.
inline constexpr uint32_t P48_3_FUNC_060248FC        = 0x060248FCu; ///< Stage 3 check.
inline constexpr uint32_t P48_3_RET_06024DD0         = 0x06024DD0u; ///< Return PC for `0x060248FC`.
inline constexpr uint32_t P48_3_FUNC_0602483A        = 0x0602483Au; ///< Stage 4 check.
inline constexpr uint32_t P48_3_RET_06024DD8         = 0x06024DD8u; ///< Return PC for `0x0602483A`.
inline constexpr uint32_t P48_3_FUNC_06024546        = 0x06024546u; ///< Tail-call target when timer80 hits `0`.

// --- 0x060523AA: Conditional target-byte update via 0x0601B488 / 0x0601B18C / 0x0601B6E2 ---
inline constexpr uint32_t P48_3_OFF_TGT_BYTE64       = 0x64u;       ///< Byte offset (`100`) in `r5` tested for bit 1.
inline constexpr uint32_t P48_3_OFF_TGT_BYTE65       = 0x65u;       ///< Byte offset (`101`) in `r5` receiving result.
inline constexpr uint8_t  P48_3_MASK_TST_BYTE64_02   = 0x02u;       ///< Bit 1 mask tested on `@(0x64, r5)`.
inline constexpr uint32_t P48_3_FUNC_0601B488        = 0x0601B488u; ///< First helper subroutine.
inline constexpr uint32_t P48_3_RET_060523C0         = 0x060523C0u; ///< Return PC for `0x0601B488`.
inline constexpr uint32_t P48_3_FUNC_0601B18C        = 0x0601B18Cu; ///< Second helper subroutine.
inline constexpr uint32_t P48_3_RET_060523C8         = 0x060523C8u; ///< Return PC for `0x0601B18C`.
inline constexpr uint32_t P48_3_FUNC_0601B6E2        = 0x0601B6E2u; ///< Tail-call target.
inline constexpr uint32_t P48_3_PARAM_060523AA_R6    = 0x0005C000u; ///< `r6` argument (`0x5C000`) for `0x0601B6E2`.

// --- 0x0607B29C: Even-byte stream copy from *0x060885C0 up to r4 ---
inline constexpr uint32_t P48_3_ADDR_06088584        = 0x06088584u; ///< Source base pointer storage.
inline constexpr uint32_t P48_3_ADDR_06088588        = 0x06088588u; ///< Active flag byte set to `1`.
inline constexpr uint32_t P48_3_ADDR_0608858C        = 0x0608858Cu; ///< Saved start pointer storage.
inline constexpr uint32_t P48_3_ADDR_06088590        = 0x06088590u; ///< Destination cursor pointer storage.
inline constexpr uint32_t P48_3_ADDR_060885C0        = 0x060885C0u; ///< Source cursor pointer storage.

// --- 0x06081392: Stack-framed status query via 0x06081898 & 0x060818AA ---
inline constexpr uint32_t P48_3_STACK_FRAME_20       = 20u;         ///< Local stack frame size in bytes.
inline constexpr uint32_t P48_3_FUNC_06081898        = 0x06081898u; ///< Command buffer initializer (`r4 = sp + 12`).
inline constexpr uint32_t P48_3_RET_060813A0         = 0x060813A0u; ///< Return PC for `0x06081898`.
inline constexpr uint32_t P48_3_FUNC_060818AA        = 0x060818AAu; ///< Command dispatcher (`r4 = 0`, `r5 = sp + 12`, `r6 = sp + 4`).
inline constexpr uint32_t P48_3_RET_060813B6         = 0x060813B6u; ///< Return PC for `0x060818AA`.
inline constexpr uint8_t  P48_3_VAL_BYTE_31          = 0x31u;       ///< Command byte (`49`) written to `@(sp + 12)`.

// --- 0x060408D8: Timer80 sign check -> 0x0600B1E6 or 0x0601CE64 + 0x0601BF98 ---
inline constexpr uint32_t P48_3_RET_060408EE         = 0x060408EEu; ///< Return PC for `0x0600B1E6`.
inline constexpr uint32_t P48_3_FUNC_0601CE64        = 0x0601CE64u; ///< Helper called when `@(5, r14) & 1`.
inline constexpr uint32_t P48_3_RET_0604092C         = 0x0604092Cu; ///< Return PC for `0x0601CE64`.
inline constexpr uint32_t P48_3_ADDR_06085A3C        = 0x06085A3Cu; ///< `r6` table pointer for `0x0601BF98`.

// --- 0x060544C8: Conditional sub-struct (+0xD4) dispatch via 0x0601CA9E ---
inline constexpr uint32_t P48_3_PARAM_060544C8_BASE  = 0x2221u;     ///< Base value added to `(flags & 6) >> 1`.
inline constexpr uint32_t P48_3_PARAM_060544C8_R6    = 0xCu;        ///< `r6` argument (`12`) for `0x0601CA9E`.
inline constexpr uint16_t P48_3_MASK_060544C8_BITS   = 0x0006u;     ///< Bits `[2:1]` extracted from `@0x06088B0A`.
inline constexpr uint32_t P48_3_OFF_D4_WORD24        = 24u;         ///< Signed 16-bit field at `+(0xD4 + 24)`.
inline constexpr uint32_t P48_3_OFF_D4_NEXT26        = 26u;         ///< Offset (`+26`) added to `r5` for `0x0601CA9E`.
inline constexpr uint32_t P48_3_FUNC_0601CA9E        = 0x0601CA9Eu; ///< Target helper called with stack arg.
inline constexpr uint32_t P48_3_RET_060544FA         = 0x060544FAu; ///< Return PC for `0x0601CA9E`.

// --- 0x0606A48C: Timer80 sign check -> 0x0600B1E6 + 0x060180B8 or 0x0601BF98 ---
inline constexpr uint32_t P48_3_RET_0606A4A2         = 0x0606A4A2u; ///< Return PC for `0x0600B1E6`.
inline constexpr uint32_t P48_3_FUNC_060180B8        = 0x060180B8u; ///< Tail-call target when `@(0x80, r14) < 0`.
inline constexpr uint32_t P48_3_ADDR_0608641C        = 0x0608641Cu; ///< `r6` table pointer for `0x0601BF98`.

// --- 0x06077988: Fixed-point 16.16 angle folding around 0x060779CC ---
inline constexpr int32_t  P48_3_ANGLE_90_FP16        = 0x005A0000;  ///< `90.0` degrees in 16.16 fixed-point.
inline constexpr int32_t  P48_3_ANGLE_180_FP16       = 0x00B40000;  ///< `180.0` degrees in 16.16 fixed-point.
inline constexpr uint32_t P48_3_FUNC_060779CC        = 0x060779CCu; ///< First-quadrant core subroutine.
inline constexpr uint32_t P48_3_RET_060779B4         = 0x060779B4u; ///< Return PC for `0x060779CC`.

/**
 * @brief Validate channel index for `0x0606E31A` (`0 <= idx <= 7`).
 *
 * @param idx Signed 32-bit channel index.
 * @return    `true` if in `[0, 7]`, `false` otherwise.
 */
[[nodiscard]] constexpr bool p48_3_is_valid_channel_index(int32_t idx) noexcept {
    return idx >= 0 && idx <= P48_3_MAX_INDEX;
}

/**
 * @brief Compute the `r5` / stack argument for `0x0601CA9E` in `0x060544C8`.
 *
 * @param flags Signed 16-bit value read from `0x06088B0A`.
 * @return      `0x2221 + ((flags & 6) >> 1)`.
 */
[[nodiscard]] constexpr uint32_t p48_3_compute_544c8_id(int16_t flags) noexcept {
    const int32_t masked = static_cast<int32_t>(flags) & static_cast<int32_t>(P48_3_MASK_060544C8_BITS);
    return static_cast<uint32_t>(masked >> 1) + P48_3_PARAM_060544C8_BASE;
}

/**
 * @brief Fold a signed 16.16 fixed-point angle into `[0, 90]` degrees (`0x06077988`).
 *
 * @param angle      Input signed 16.16 angle.
 * @param out_negate Set to `true` if the `0x060779CC` return value must be negated (`angle` in `(90, 180]` or `>= 180`).
 * @return           Folded angle passed in `r4` to `0x060779CC`.
 */
[[nodiscard]] constexpr int32_t p48_3_fold_angle_fp16(int32_t angle, bool& out_negate) noexcept {
    const int32_t abs_angle = (angle >= 0) ? angle : static_cast<int32_t>(0u - static_cast<uint32_t>(angle));
    if (abs_angle >= P48_3_ANGLE_180_FP16) {
        out_negate = true;
        return 0;
    }
    if (abs_angle > P48_3_ANGLE_90_FP16) {
        out_negate = true;
        return P48_3_ANGLE_180_FP16 - abs_angle;
    }
    out_negate = false;
    return abs_angle;
}

} // namespace thor::game
