#pragma once
/**
 * @file p48_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P48 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601D0E6`, `0x0603F4E2`, `0x060500B2`, `0x060521DE`, `0x06059C82`,
 * `0x06064784`, `0x0606AE40`, `0x060733C2`, `0x0607342E`, `0x06077948`,
 * `0x060811B8`, `0x06081420`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object offsets, masks, and subroutine addresses ---
inline constexpr uint32_t P48_2_OFF_OBJ_BYTE5      = 5u;           ///< Byte offset (`+5`) status/flag bits in object.
inline constexpr uint32_t P48_2_OFF_OBJ_BYTE6      = 6u;           ///< Byte offset (`+6`) status/flag bits in object.
inline constexpr uint32_t P48_2_OFF_OBJ_BYTE7      = 7u;           ///< Byte offset (`+7`) status/flag bits in object.
inline constexpr uint32_t P48_2_OFF_OBJ_TIMER80    = 0x80u;        ///< Signed 16-bit timer (`+0x80`) in object.
inline constexpr uint8_t  P48_2_MASK_TST_BYTE5_01  = 0x01u;        ///< Bit 0 test mask for `@(5, r14)`.
inline constexpr uint32_t P48_2_FUNC_0600B1E6      = 0x0600B1E6u;  ///< Timer-underflow object handler.
inline constexpr uint32_t P48_2_FUNC_0601BF98      = 0x0601BF98u;  ///< State transition tail-call target.

// --- 0x06059C82: Timer80 check -> 0x0600B1E6(24) or 0x0601BF98(24, 0x06085F40) ---
inline constexpr uint32_t P48_2_RET_06059C98       = 0x06059C98u;  ///< Return PC for `0x0600B1E6` in `0x06059C82`.
inline constexpr uint32_t P48_2_PARAM_06059C82_R5  = 0x18u;        ///< `r5` argument (`24`) for both branches.
inline constexpr uint8_t  P48_2_MASK_SET_BYTE7_11  = 0x11u;        ///< Bits 0,4 ORed into `@(7, r14)`.
inline constexpr uint32_t P48_2_ADDR_06085F40      = 0x06085F40u;  ///< `r6` pointer for `0x0601BF98`.

// --- 0x0606AE40: Timer80 check -> 0x0600B1E6(8), copy @(D4+6) to @0x95, clear bit 0 of @7 ---
inline constexpr uint32_t P48_2_RET_0606AE5E       = 0x0606AE5Eu;  ///< Return PC for `0x0600B1E6` in `0x0606AE40`.
inline constexpr uint32_t P48_2_PARAM_0606AE40_R5  = 8u;           ///< `r5` argument (`8`) for `0x0600B1E6`.
inline constexpr uint32_t P48_2_OFF_SUBSTRUCT_D4   = 0xD4u;        ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P48_2_OFF_D4_BYTE6       = 6u;           ///< Byte offset (`+6`) inside `+0xD4` sub-struct.
inline constexpr uint32_t P48_2_OFF_OBJ_BYTE95     = 0x95u;        ///< Byte offset (`149`) receiving `@(6, r14+0xD4)`.
inline constexpr uint8_t  P48_2_MASK_CLR_BYTE7_FE  = 0xFEu;        ///< Bit 0 clear mask for `@(7, r14)`.

// --- 0x06077948: Angle fold [0..180 deg in 16.16] + sign restore around 0x060779D2 ---
inline constexpr int32_t  P48_2_ANGLE_90_Q16       = 0x005A0000;   ///< 90.0 in 16.16 fixed-point (`0x005A0000`).
inline constexpr int32_t  P48_2_ANGLE_180_Q16      = 0x00B40000;   ///< 180.0 in 16.16 fixed-point (`0x00B40000`).
inline constexpr uint32_t P48_2_FUNC_060779D2      = 0x060779D2u;  ///< Quadrant-folded trig/lookup helper.
inline constexpr uint32_t P48_2_RET_06077970       = 0x06077970u;  ///< Return PC for `0x060779D2`.

// --- 0x06081420 / 0x060811B8: Stack-framed descriptor builders ---
inline constexpr uint32_t P48_2_FUNC_06081898      = 0x06081898u;  ///< Stack descriptor initializer.
inline constexpr uint32_t P48_2_FUNC_0608145E      = 0x0608145Eu;  ///< Field encoder helper.
inline constexpr uint32_t P48_2_FUNC_060818AE      = 0x060818AEu;  ///< Stack descriptor commit helper.
inline constexpr uint32_t P48_2_RET_0608142E       = 0x0608142Eu;  ///< Return PC for `0x06081898` in `0x06081420`.
inline constexpr uint32_t P48_2_RET_0608143C       = 0x0608143Cu;  ///< Return PC for first `0x0608145E` in `0x06081420`.
inline constexpr uint32_t P48_2_RET_0608144E       = 0x0608144Eu;  ///< Return PC for second `0x0608145E` in `0x06081420`.
inline constexpr uint32_t P48_2_RET_06081456       = 0x06081456u;  ///< Return PC for `0x060818AE` in `0x06081420`.
inline constexpr uint8_t  P48_2_TAG_06081420_10    = 0x10u;        ///< Tag byte (`16`) at `@sp`.
inline constexpr uint32_t P48_2_OFF_06081420_BYTE10 = 0x10u;       ///< Byte offset (`+16`) in `r14` copied to `@(4, sp)`.
inline constexpr uint32_t P48_2_RET_060811C8       = 0x060811C8u;  ///< Return PC for `0x06081898` in `0x060811B8`.
inline constexpr uint32_t P48_2_RET_060811EC       = 0x060811ECu;  ///< Return PC for `0x060818AE` in `0x060811B8`.
inline constexpr uint8_t  P48_2_TAG_060811B8_71    = 0x71u;        ///< Tag byte (`113`) at `@(sp+8)`.
inline constexpr uint32_t P48_2_PARAM_060811B8_R4  = 0x200u;       ///< `r4` argument (`0x200`) for `0x060818AE`.

// --- 0x0601D0E6: Command/vertex list writer when header word == -2 ---
inline constexpr uint32_t P48_2_MAGIC_NEG2         = 0xFFFFFFFEu;  ///< Signed `-2` sentinel at `@r5`.
inline constexpr uint32_t P48_2_OFF_OBJ_WORD16     = 16u;          ///< Signed 16-bit field (`+16`) in `r4`.
inline constexpr uint32_t P48_2_OFF_OBJ_WORD20     = 20u;          ///< Signed 16-bit field (`+20`) in `r4`.
inline constexpr uint32_t P48_2_OFF_OBJ_WORD24     = 24u;          ///< Signed 16-bit field (`+24`) in `r4` (halved via `shar`).

// --- 0x060521DE / 0x060500B2: Sub-struct updates via 0x0601B488, 0x0601B18C, 0x0601B6E2 ---
inline constexpr uint32_t P48_2_OFF_TGT_BYTE5C     = 0x5Cu;        ///< Byte offset (`92`) storing `0x0601B18C` result.
inline constexpr uint32_t P48_2_OFF_TGT_BYTE61     = 0x61u;        ///< Byte offset (`97`) index in `0x060500B2`.
inline constexpr uint32_t P48_2_OFF_TGT_BYTE64     = 0x64u;        ///< Byte offset (`100`) tested for bit 1.
inline constexpr uint32_t P48_2_OFF_TGT_BYTE65     = 0x65u;        ///< Byte offset (`101`) storing `0x0601B18C` result.
inline constexpr uint8_t  P48_2_MASK_TST_BYTE64_02 = 0x02u;        ///< Bit 1 test mask for `@(0x64, r14)`.
inline constexpr uint32_t P48_2_FUNC_0601B488      = 0x0601B488u;  ///< First helper subroutine.
inline constexpr uint32_t P48_2_FUNC_0601B18C      = 0x0601B18Cu;  ///< Second helper subroutine.
inline constexpr uint32_t P48_2_FUNC_0601B6E2      = 0x0601B6E2u;  ///< Tail-call commit subroutine.
inline constexpr uint32_t P48_2_FUNC_06004076      = 0x06004076u;  ///< Table/slot lookup subroutine in `0x060500B2`.
inline constexpr uint32_t P48_2_RET_060521F4       = 0x060521F4u;  ///< Return PC for `0x0601B488` in `0x060521DE`.
inline constexpr uint32_t P48_2_RET_060521FC       = 0x060521FCu;  ///< Return PC for `0x0601B18C` in `0x060521DE`.
inline constexpr uint32_t P48_2_PARAM_060521DE_R6  = 0x0001E000u;  ///< `r6` argument (`0x1E000`) for `0x0601B6E2`.
inline constexpr uint32_t P48_2_RET_060500BE       = 0x060500BEu;  ///< Return PC for `0x0601B488` in `0x060500B2`.
inline constexpr uint32_t P48_2_RET_060500C6       = 0x060500C6u;  ///< Return PC for `0x0601B18C` in `0x060500B2`.
inline constexpr uint32_t P48_2_RET_060500E2       = 0x060500E2u;  ///< Return PC for `0x06004076` in `0x060500B2`.
inline constexpr uint32_t P48_2_PARAM_060500B2_R4  = 0x00026000u;  ///< `r4` argument (`0x26000`) for `0x06004076`.
inline constexpr uint32_t P48_2_PARAM_060500B2_BASE = 0x80u;       ///< Base offset (`0x80`) added to `(byte61 << 5)`.

// --- 0x060733C2 / 0x0607342E: Overlap-safe byte copy (`memmove`) & 3-step buffer rotate ---
inline constexpr uint32_t P48_2_FUNC_060733C2      = 0x060733C2u;  ///< Overlap-safe byte copy (`r4=dst, r5=src, r6=len`).
inline constexpr uint32_t P48_2_RET_0607344A       = 0x0607344Au;  ///< Return PC for 1st `0x060733C2` call in `0x0607342E`.
inline constexpr uint32_t P48_2_RET_06073454       = 0x06073454u;  ///< Return PC for 2nd `0x060733C2` call in `0x0607342E`.
inline constexpr uint32_t P48_2_RET_0607345E       = 0x0607345Eu;  ///< Return PC for 3rd `0x060733C2` call in `0x0607342E`.

// --- 0x0603F4E2: Timer80 check -> 0x0600B1E6(0) or 0x0601CE64 + tail 0x0601BF98(1, 0x060859F0) ---
inline constexpr uint32_t P48_2_RET_0603F4F8       = 0x0603F4F8u;  ///< Return PC for `0x0600B1E6` in `0x0603F4E2`.
inline constexpr uint8_t  P48_2_MASK_SET_BYTE7_10  = 0x10u;        ///< Bit 4 ORed into `@(7, r14)`.
inline constexpr uint32_t P48_2_FUNC_0601CE64      = 0x0601CE64u;  ///< Helper called before tail-jump.
inline constexpr uint32_t P48_2_RET_0603F534       = 0x0603F534u;  ///< Return PC for `0x0601CE64` in `0x0603F4E2`.
inline constexpr uint32_t P48_2_ADDR_060859F0      = 0x060859F0u;  ///< `r6` pointer for `0x0601BF98`.

// --- 0x06064784: Timer80 check -> 0x0600B1E6(31), flag edits, clear +0xB4 or @r14 ---
inline constexpr uint32_t P48_2_RET_0606479A       = 0x0606479Au;  ///< Return PC for `0x0600B1E6` in `0x06064784`.
inline constexpr uint32_t P48_2_PARAM_06064784_R5  = 0x1Fu;        ///< `r5` argument (`31`) for `0x0600B1E6`.
inline constexpr uint8_t  P48_2_MASK_CLR_BYTE5_F7  = 0xF7u;        ///< Bit 3 clear mask for `@(5, r14)`.
inline constexpr uint8_t  P48_2_MASK_SET_BYTE6_98  = 0x98u;        ///< Bits 3,4,7 ORed into `@(6, r14)`.
inline constexpr uint32_t P48_2_OFF_OBJ_LONGB4     = 0xB4u;        ///< Longword offset (`180`) cleared to `0`.

/**
 * @brief Fold a signed 16.16 fixed-point angle into `[0, 90 deg]` for `0x06077948`.
 *
 * Extracts the sign bit (`out_neg`), takes `abs` via 32-bit two's-complement negation,
 * clamps angles `>= 180 deg` (`0x00B40000`) to `0`, and reflects `(90 deg, 180 deg)` via
 * `180 deg - angle`.
 *
 * @param raw_angle Raw 32-bit `r4` value.
 * @param out_neg   Set to `true` if `raw_angle` was negative.
 * @return          Folded 32-bit argument passed to `0x060779D2`.
 */
[[nodiscard]] constexpr uint32_t p48_2_fold_angle(uint32_t raw_angle, bool& out_neg) noexcept {
    uint32_t mag = raw_angle;
    if (static_cast<int32_t>(raw_angle) < 0) {
        out_neg = true;
        mag = 0u - raw_angle;
    } else {
        out_neg = false;
    }
    if (static_cast<int32_t>(mag) >= P48_2_ANGLE_180_Q16) {
        return 0u;
    }
    if (static_cast<int32_t>(mag) > P48_2_ANGLE_90_Q16) {
        return static_cast<uint32_t>(P48_2_ANGLE_180_Q16) - mag;
    }
    return mag;
}

/**
 * @brief Compute the `0x060500B2` lookup offset from `@(0x61, r14)`.
 *
 * @param raw_byte61 Signed byte loaded from `@(0x61, r14)`.
 * @return           Offset `((uint8_t(raw_byte61) << 5) + 0x80)`.
 */
[[nodiscard]] constexpr uint32_t p48_2_calc_slot_offset(int8_t raw_byte61) noexcept {
    return (static_cast<uint32_t>(static_cast<uint8_t>(raw_byte61)) << 5) + P48_2_PARAM_060500B2_BASE;
}

/**
 * @brief Compute `word20 - (word24 >> 1)` (arithmetic shift right) for `0x0601D0E6`.
 *
 * @param word20 Signed 16-bit value from `@(20, r4)`.
 * @param word24 Signed 16-bit value from `@(24, r4)`.
 * @return       32-bit difference stored as 16-bit word in `0x0601D0E6`.
 */
[[nodiscard]] constexpr uint32_t p48_2_calc_delta_0601D0E6(int16_t word20, int16_t word24) noexcept {
    const int32_t half24 = static_cast<int32_t>(word24) >> 1;
    return static_cast<uint32_t>(static_cast<int32_t>(word20) - half24);
}

} // namespace thor::game
