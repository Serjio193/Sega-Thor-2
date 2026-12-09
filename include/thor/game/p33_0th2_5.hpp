#pragma once
/**
 * @file p33_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P33-5 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E76F8`, `0x002EB61E`, `0x0600A3FA`, `0x06010094`,
 * `0x06014BDC`, `0x0601980E`, `0x0601BEC0`, `0x0601DED0`,
 * `0x0601E30A`, `0x0601E9AA`, `0x0602188E`, `0x06022682`.
 */

#include <cstdint>

namespace thor::game {

/// Actor sub-struct offset added to `r4` in `f_002EB61E` and `f_06022682` (`0xD4`).
inline constexpr uint32_t P33_5_kSubStructOffset_D4 = 0xD4u;
/// State byte written by `f_002EB61E` (`0x06088B0F`).
inline constexpr uint32_t P33_5_kAddrStateByte_06088B0F = 0x06088B0Fu;

/// Gate flag byte checked and cleared by `f_0600A3FA` (`0x06088B03`).
inline constexpr uint32_t P33_5_kAddrGateFlag_06088B03 = 0x06088B03u;
/// Handle/object pointer global read by `f_0600A3FA` (`0x0609BA9C`).
inline constexpr uint32_t P33_5_kAddrHandlePtr_0609BA9C = 0x0609BA9Cu;

/// Actor pointer global read by `f_06010094` (`0x06094F48`).
inline constexpr uint32_t P33_5_kAddrActorPtr_06094F48 = 0x06094F48u;
/// Byte global updated from `actor + 92` by `f_06010094` (`0x06094F4D`).
inline constexpr uint32_t P33_5_kAddrDirByte_06094F4D = 0x06094F4Du;
/// 16-bit timer/HP value written to `*(0x06094F48) + 16` by `f_06010094` (`0x2710`).
inline constexpr uint16_t P33_5_kInitValue_2710 = 0x2710u;

/// Command/descriptor struct base initialized by `f_06014BDC` (`0x06083C84`).
inline constexpr uint32_t P33_5_kAddrCmdBuf_06083C84 = 0x06083C84u;
/// Countdown register/RAM address written during wait loop in `f_06014BDC` (`0x06096504`).
inline constexpr uint32_t P33_5_kAddrWaitTick_06096504 = 0x06096504u;
/// Initial countdown value for inner wait loop in `f_06014BDC` (`0x200`).
inline constexpr uint32_t P33_5_kWaitTickInit_0200 = 0x200u;

/// Scale multiplier (`0xAD` = 173) used by `f_0601980E`.
inline constexpr uint32_t P33_5_kMoveScale_AD = 0xADu;

/// Mask applied to input `r4` in `f_0601BEC0` (`0x000FFFFF`).
inline constexpr uint32_t P33_5_kBitMask20_000FFFFF = 0x000FFFFFu;
/// Overflow threshold in `f_0601BEC0` (`0x00080000`).
inline constexpr uint32_t P33_5_kOverflowThresh_00080000 = 0x00080000u;
/// Overflow slot index returned (shifted by 4) in `f_0601BEC0` (`0x33` = 51).
inline constexpr uint32_t P33_5_kOverflowIndex_33 = 0x33u;

/// Flag byte cleared by `f_0601DED0` (`0x06096A46`).
inline constexpr uint32_t P33_5_kAddrClearFlag_06096A46 = 0x06096A46u;

/// Player/target reference struct base read by `f_0602188E` (`0x06088D14`).
inline constexpr uint32_t P33_5_kAddrTargetStruct_06088D14 = 0x06088D14u;
/// Far distance threshold (`240`) in `f_0602188E`.
inline constexpr int32_t P33_5_kDistFar_240 = 0xF0;
/// Near distance threshold (`80`) in `f_0602188E`.
inline constexpr int32_t P33_5_kDistNear_80 = 80;

/// Global state struct base read/updated by `f_06022682` (`0x06088F3C`).
inline constexpr uint32_t P33_5_kAddrStateStruct_06088F3C = 0x06088F3Cu;

/// Guest subroutine targets called or tail-called by Batch P33-5 functions.
inline constexpr uint32_t P33_5_kTarget_002E73FC = 0x002E73FCu;
inline constexpr uint32_t P33_5_kTarget_002EB3E4 = 0x002EB3E4u;
inline constexpr uint32_t P33_5_kTarget_0600A428 = 0x0600A428u;
inline constexpr uint32_t P33_5_kTarget_0600B204 = 0x0600B204u;
inline constexpr uint32_t P33_5_kTarget_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P33_5_kTarget_0600C380 = 0x0600C380u;
inline constexpr uint32_t P33_5_kTarget_0600C592 = 0x0600C592u;
inline constexpr uint32_t P33_5_kTarget_0600C97E = 0x0600C97Eu;
inline constexpr uint32_t P33_5_kTarget_06013924 = 0x06013924u;
inline constexpr uint32_t P33_5_kTarget_06014A34 = 0x06014A34u;
inline constexpr uint32_t P33_5_kTarget_06018250 = 0x06018250u;
inline constexpr uint32_t P33_5_kTarget_0601A338 = 0x0601A338u;
inline constexpr uint32_t P33_5_kTarget_060218FE = 0x060218FEu;
inline constexpr uint32_t P33_5_kTarget_06021948 = 0x06021948u;
inline constexpr uint32_t P33_5_kTarget_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P33_5_kTarget_0606DD04 = 0x0606DD04u;
inline constexpr uint32_t P33_5_kTarget_06078498 = 0x06078498u;
inline constexpr uint32_t P33_5_kTarget_06078A72 = 0x06078A72u;

/**
 * @brief Compute the 16-byte-scaled bit-scan offset returned by `f_0601BEC0`.
 * @param val Raw 32-bit bitfield (`r4`), masked to 20 bits (`0x000FFFFF`).
 * @param scan_up Non-zero scans upward from bit 0 while bits are set (max index 18);
 *                zero scans downward from bit 18 for the highest set bit.
 * @return `(index << 4)` as `uint32_t` (or `0x330` when `(val & 0xFFFFF) >= 0x80000`,
 *         or `0xFFFFFFF0u` when `index == -1`).
 */
constexpr uint32_t p33_5_scan_slot_offset(uint32_t val, uint32_t scan_up) noexcept {
    const uint32_t masked = val & P33_5_kBitMask20_000FFFFF;
    if (masked >= P33_5_kOverflowThresh_00080000) {
        return P33_5_kOverflowIndex_33 << 4;
    }
    if (scan_up != 0u) {
        uint32_t idx = 0u;
        uint32_t bit = 1u;
        while ((masked & bit) != 0u && idx <= 18u) {
            ++idx;
            bit <<= 1;
        }
        return (idx - 1u) << 4;
    }
    int32_t idx = 18;
    uint32_t bit = 0x00040000u;
    while ((masked & bit) == 0u && bit != 0u) {
        --idx;
        bit >>= 1;
    }
    return static_cast<uint32_t>(idx) << 4;
}

/**
 * @brief Select the distance action tier in `f_0602188E`.
 * @param dist Signed 16-bit distance returned by `0x0606BEAC`.
 * @return `2` if `dist > 240`, `1` if `80 < dist <= 240`, or `0` if `dist <= 80`.
 */
constexpr uint32_t p33_5_classify_distance(int16_t dist) noexcept {
    const int32_t d = static_cast<int32_t>(dist);
    if (d > P33_5_kDistFar_240) {
        return 2u;
    }
    if (d > P33_5_kDistNear_80) {
        return 1u;
    }
    return 0u;
}

} // namespace thor::game
