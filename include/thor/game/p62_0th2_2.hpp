#pragma once
/**
 * @file p62_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P62 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060391BE`, `0x060431E4`, `0x0605617A`, `0x06052C16`, `0x06058834`,
 * `0x06031724`, `0x06045E74`, `0x0604CAD4`, `0x0605651E`, `0x060120D0`,
 * `0x06020902`, `0x0603973A`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P62_2_OFF_OBJ_FLAGS8       = 0x08u; ///< 32-bit flags (`+8`).
inline constexpr uint32_t P62_2_OFF_OBJ_POS_X        = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P62_2_OFF_OBJ_POS_Y        = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P62_2_OFF_OBJ_POS_Z32      = 0x18u; ///< 32-bit / 16-bit Z (`+24`).
inline constexpr uint32_t P62_2_OFF_OBJ_BYTE23       = 0x23u; ///< Signed 8-bit offset (`+35`).
inline constexpr uint32_t P62_2_OFF_OBJ_WORD24       = 0x24u; ///< Signed 16-bit offset (`+36`).
inline constexpr uint32_t P62_2_OFF_OBJ_VEL_X        = 0x38u; ///< 32-bit X accum (`+56`).
inline constexpr uint32_t P62_2_OFF_OBJ_VEL_Y        = 0x3Cu; ///< 32-bit Y accum (`+60`).
inline constexpr uint32_t P62_2_OFF_OBJ_ACCEL_X      = 0x40u; ///< 32-bit X delta (`+64`).
inline constexpr uint32_t P62_2_OFF_OBJ_ACCEL_Y      = 0x44u; ///< 32-bit Y delta (`+68`).
inline constexpr uint32_t P62_2_OFF_OBJ_PTR48        = 0x48u; ///< 32-bit handle/mask (`+72`).
inline constexpr uint32_t P62_2_OFF_OBJ_WORD4C       = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P62_2_OFF_OBJ_WORD58       = 0x58u; ///< 16-bit field (`+88`).
inline constexpr uint32_t P62_2_OFF_OBJ_BYTE5C       = 0x5Cu; ///< 8-bit facing/side (`+92`).
inline constexpr uint32_t P62_2_OFF_OBJ_BYTE65       = 0x65u; ///< 8-bit facing/side (`+101`).
inline constexpr uint32_t P62_2_OFF_OBJ_WORD7E       = 0x7Eu; ///< 16-bit field (`+126`).
inline constexpr uint32_t P62_2_OFF_OBJ_PTR_C0       = 0xC0u; ///< 32-bit linked object (`+192`).
inline constexpr uint32_t P62_2_OFF_OBJ_PTR_C4       = 0xC4u; ///< 32-bit target object (`+196`).
inline constexpr uint32_t P62_2_OFF_SUBSTRUCT_D4     = 0xD4u; ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P62_2_OFF_OBJ_BYTE_DF      = 0xDFu; ///< 8-bit status (`+223`).

// --- Target function & global addresses ---
inline constexpr uint32_t P62_2_FUNC_0600406C        = 0x0600406Cu; ///< Trig/scale helper (`0x060431E4`).
inline constexpr uint32_t P62_2_FUNC_06009F44        = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P62_2_FUNC_060121F8        = 0x060121F8u; ///< Layer height lookup (`0x060120D0`).
inline constexpr uint32_t P62_2_FUNC_06013924        = 0x06013924u; ///< Anim/SFX trigger.
inline constexpr uint32_t P62_2_FUNC_060182CA        = 0x060182CAu; ///< Target init (`0x06031724`).
inline constexpr uint32_t P62_2_FUNC_06018F90        = 0x06018F90u; ///< Slot probe (`0x0604CAD4`).
inline constexpr uint32_t P62_2_FUNC_0601B1BA        = 0x0601B1BAu; ///< Angle wrap/clamp (`0x06045E74`).
inline constexpr uint32_t P62_2_FUNC_0601B1E8        = 0x0601B1E8u; ///< FOV/range check (`0x060431E4`).
inline constexpr uint32_t P62_2_FUNC_0601B23A        = 0x0601B23Au; ///< Direction check (`0x060431E4`).
inline constexpr uint32_t P62_2_FUNC_0601B44C        = 0x0601B44Cu; ///< Vector angle (`0x06052C16`).
inline constexpr uint32_t P62_2_FUNC_0601B488        = 0x0601B488u; ///< Angle toward target.
inline constexpr uint32_t P62_2_FUNC_0601B568        = 0x0601B568u; ///< Angle step (`0x06045E74`).
inline constexpr uint32_t P62_2_FUNC_0601B5C6        = 0x0601B5C6u; ///< Facing angle (`0x06045E74`).
inline constexpr uint32_t P62_2_FUNC_0601B6E2        = 0x0601B6E2u; ///< Polar velocity (`0x0605617A`).
inline constexpr uint32_t P62_2_FUNC_0601B6EC        = 0x0601B6ECu; ///< Polar velocity (`0x0605651E`).
inline constexpr uint32_t P62_2_FUNC_0601B792        = 0x0601B792u; ///< Sprite offset query (`0x06020902`).
inline constexpr uint32_t P62_2_FUNC_0601B852        = 0x0601B852u; ///< Fixed-point accel step.
inline constexpr uint32_t P62_2_FUNC_0601BF98        = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P62_2_FUNC_0603112E        = 0x0603112Eu; ///< Target acquire (`0x06031724`).
inline constexpr uint32_t P62_2_FUNC_0603178C        = 0x0603178Cu; ///< Candidate test A (`0x06031724`).
inline constexpr uint32_t P62_2_FUNC_060317DA        = 0x060317DAu; ///< Candidate test B (`0x06031724`).
inline constexpr uint32_t P62_2_FUNC_060396B8        = 0x060396B8u; ///< Facing update (`0x0603973A`).
inline constexpr uint32_t P62_2_FUNC_06045E30        = 0x06045E30u; ///< Side/mode check (`0x06045E74`).
inline constexpr uint32_t P62_2_FUNC_0605640E        = 0x0605640Eu; ///< Turn/angle clamp.

inline constexpr uint32_t P62_2_TBL_06082388         = 0x06082388u; ///< Layer bitmask table (`0x060120D0`).
inline constexpr uint32_t P62_2_TBL_060857BC         = 0x060857BCu; ///< State table (`0x060391BE`).
inline constexpr uint32_t P62_2_TBL_06085A70         = 0x06085A70u; ///< State table (`0x06045E74`).
inline constexpr uint32_t P62_2_TBL_06085EE0         = 0x06085EE0u; ///< State table (`0x06058834`).
inline constexpr uint32_t P62_2_ADDR_06088D14        = 0x06088D14u; ///< Candidate actor array (`0x06031724`).
inline constexpr uint32_t P62_2_CAND_STRIDE          = 0x0114u;     ///< Candidate actor stride (`0x06031724`).
inline constexpr uint32_t P62_2_PTR_060917CC         = 0x060917CCu; ///< Active handle (`0x0604CAD4`).
inline constexpr uint32_t P62_2_ADDR_060964A4        = 0x060964A4u; ///< Screen XY output table (`0x06020902`).
inline constexpr uint32_t P62_2_PTR_06096A60         = 0x06096A60u; ///< Camera X (`0x06020902`).
inline constexpr uint32_t P62_2_PTR_06096A64         = 0x06096A64u; ///< Camera Y (`0x06020902`).

/// @brief Sign-extend a 20-bit unsigned field (`0x000FFFFF`) to 32-bit (`0x060120D0`).
constexpr uint32_t p62_2_sign_extend_20(uint32_t raw) noexcept {
    const uint32_t low20 = raw & 0x000FFFFFu;
    return (low20 >= 0x00080000u) ? (low20 | 0xFFF00000u) : low20;
}

/// @brief Arithmetic divide by 2 rounded toward zero (`cmp/gt + addc + shar` in `0x06020902`).
constexpr int32_t p62_2_div2_trunc(int32_t v) noexcept {
    return (v + (v < 0 ? 1 : 0)) >> 1;
}

/// @brief Wrap an angle delta/value into `[-180, 179]` (`0x0603973A`).
constexpr int32_t p62_2_wrap_deg(int32_t deg) noexcept {
    if (deg < -180) {
        return deg + 360;
    }
    if (deg >= 180) {
        return deg - 360;
    }
    return deg;
}

/// @brief Advance `cur` halfway toward `target` in wrapped degrees (`0x0603973A`).
constexpr int16_t p62_2_step_angle_half(int16_t cur, int16_t target) noexcept {
    const int32_t diff = p62_2_wrap_deg(static_cast<int32_t>(target) - static_cast<int32_t>(cur)) >> 1;
    return static_cast<int16_t>(p62_2_wrap_deg(static_cast<int32_t>(cur) + diff));
}

} // namespace thor::game
