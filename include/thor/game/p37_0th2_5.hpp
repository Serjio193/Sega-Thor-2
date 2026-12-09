#pragma once
/**
 * @file p37_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P37-5 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600A1EC`, `0x0601B6E2`, `0x0602B75C`, `0x060376AE`, `0x06037F8C`,
 * `0x06038814`, `0x06038C60`, `0x06039FEE`, `0x0603A546`, `0x0603B5C8`,
 * `0x0603BF16`, `0x0603C3AC`.
 */

#include <cstdint>

namespace thor::game {

/// Actor state extension offset (`r14 + 0xD4`) used across P37-5 actor handlers.
inline constexpr uint32_t P37_5_kActorExtOffset_D4 = 0x000000D4u;

/// Shared event/effect tag pointer passed to `f_0601BF98` (`0x0608585C`).
inline constexpr uint32_t P37_5_kAddrSharedTag_0608585C = 0x0608585Cu;

/// Secondary actor table base (`f_0602B75C`, `0x06088D14`, stride `0x114`, 2 entries).
inline constexpr uint32_t P37_5_kAddrActorPairBase_06088D14 = 0x06088D14u;
inline constexpr uint32_t P37_5_kActorPairStride_114 = 0x00000114u;

/// Error/diagnostic capture globals written on negative return in `f_0600A1EC`.
inline constexpr uint32_t P37_5_kAddrErrLog0_06082E10 = 0x06082E10u;
inline constexpr uint32_t P37_5_kAddrErrLog1_06082E14 = 0x06082E14u;
inline constexpr uint32_t P37_5_kAddrErrLog2_06082E18 = 0x06082E18u;
inline constexpr uint32_t P37_5_kAddrErrLog3_06082E1C = 0x06082E1Cu;
inline constexpr uint32_t P37_5_kAddrErrLog4_06082E20 = 0x06082E20u;
inline constexpr uint32_t P37_5_kAddrErrLog5_06082E24 = 0x06082E24u;

/// Constant callback argument `0x06064E48` passed to `f_0600E384` in `f_060376AE`.
inline constexpr uint32_t P37_5_kAddrCallback_06064E48 = 0x06064E48u;

/// Fixed-point/address constants passed to `f_06004076` in `f_06037F8C`.
inline constexpr uint32_t P37_5_kFixedScaleA_00400000 = 0x00400000u;
inline constexpr uint32_t P37_5_kFixedScaleB_000C9000 = 0x000C9000u;

/**
 * @brief Extract the high 13-bit sector/bank index from a packed 32-bit descriptor (`f_0600A1EC`).
 * @param packed Packed 32-bit descriptor (`r5`).
 * @return `(packed & 0xFFF80000u) >> 19`.
 */
constexpr uint32_t p37_5_unpack_high_index(uint32_t packed) noexcept {
    return (packed & 0xFFF80000u) >> 19;
}

/**
 * @brief Extract and round up the low 19-bit size/offset in 2 KiB units (`f_0600A1EC`).
 * @param packed Packed 32-bit descriptor (`r5`).
 * @return `((packed & 0x0007FFFFu) + 0x7FFu) >> 11`.
 */
constexpr uint32_t p37_5_unpack_aligned_blocks(uint32_t packed) noexcept {
    return ((packed & 0x0007FFFFu) + 0x7FFu) >> 11;
}

/**
 * @brief Scale a 32-bit trig value by signed 16-bit `(r6 >> 8)` and arithmetic-shift right by 8 (`f_0601B6E2`).
 * @param trig_val 32-bit fixed-point sine/cosine return value (`r0`).
 * @param r6 Packed parameter whose bits `[23:8]` hold the signed 16-bit scale.
 * @return `(trig_val * scale16) >> 8` (arithmetic shift).
 */
constexpr int32_t p37_5_scale_trig_q8(uint32_t trig_val, uint32_t r6) noexcept {
    const int32_t scale = static_cast<int16_t>(r6 >> 8);
    const int32_t prod = static_cast<int32_t>(trig_val * static_cast<uint32_t>(scale));
    return prod >> 8;
}

/**
 * @brief Compute animation timer from actor byte `+0x61` (`f_0602B75C`).
 * @param val_61 Unsigned byte at `actor + 0x61`.
 * @return `34 - (val_61 << 2)` as signed 16-bit value.
 */
constexpr int16_t p37_5_calc_anim_timer(uint8_t val_61) noexcept {
    return static_cast<int16_t>(34 - (static_cast<int32_t>(val_61) << 2));
}

/**
 * @brief Map `f_06018BD4` return code to `(anim_id, result_code)` (`f_06038814`).
 * @param code Return value from `f_06018BD4`.
 * @param out_anim Receives `r13` animation/state ID for `f_0601BF98` when matched.
 * @param out_ret Receives `r0` return value (`1..3`) when matched.
 * @return `true` if `code` is `2`, `3`, or `4`; `false` if `0, 1, 5, 6` (early exit 0) or unhandled.
 */
constexpr bool p37_5_map_action_code(uint32_t code, uint32_t& out_anim, uint32_t& out_ret) noexcept {
    switch (code) {
        case 2u:
            out_anim = 21u;
            out_ret = 1u;
            return true;
        case 3u:
            out_anim = 11u;
            out_ret = 2u;
            return true;
        case 4u:
            out_anim = 22u;
            out_ret = 3u;
            return true;
        default:
            return false;
    }
}

} // namespace thor::game
