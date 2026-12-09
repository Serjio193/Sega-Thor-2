#pragma once
/**
 * @file p38_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P38 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / low WRAM).
 * Covers: `0x002F94BC`, `0x0600A43E`, `0x0601B488`, `0x0602D120`, `0x0604D6A6`,
 * `0x06066CFC`, `0x0606DF6A`, `0x0606E29A`, `0x0606E808`, `0x0606EE3E`,
 * `0x0607CB8C`, `0x06081AE6`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM, vector, and SH-2 on-chip MMIO addresses for P38 Packet-3.
inline constexpr uint32_t P38_3_ADDR_SYS_VEC_PTR     = 0x0600026Cu;
inline constexpr uint32_t P38_3_ADDR_ALT_DISPATCH    = 0x002E227Cu;
inline constexpr uint32_t P38_3_ADDR_DISPATCH_FLAG   = 0x06088AF5u;
inline constexpr uint32_t P38_3_ADDR_LATCH_PTR       = 0x06088AF8u;
inline constexpr uint32_t P38_3_ADDR_LATCH_STATE     = 0x06088AFCu;

// SH-2 on-chip hardware divider (DIVU) and DMAC channel control registers.
inline constexpr uint32_t P38_3_MMIO_DIVU_DVSR       = 0xFFFFFF00u;
inline constexpr uint32_t P38_3_MMIO_DIVU_DVDNTH     = 0xFFFFFF10u;
inline constexpr uint32_t P38_3_MMIO_DIVU_DVDNTL     = 0xFFFFFF14u;
inline constexpr uint32_t P38_3_MMIO_DMAC_CHCR0      = 0xFFFFFF8Cu;
inline constexpr uint32_t P38_3_DMAC_CHCR_STRIDE     = 16u;

// Error code passed to `0x0606F518` on null pointer guard failure.
inline constexpr uint32_t P38_3_ERR_NULL_PTR         = 0x0504u;

// Common actor struct offsets used across P38 Packet-3 routines.
inline constexpr uint32_t P38_3_OFF_FLAGS_7          = 0x07u;
inline constexpr uint32_t P38_3_OFF_POS_X            = 0x10u;
inline constexpr uint32_t P38_3_OFF_POS_Y            = 0x14u;
inline constexpr uint32_t P38_3_OFF_STATE_4C         = 0x4Cu;
inline constexpr uint32_t P38_3_OFF_STATE_7E         = 0x7Eu;
inline constexpr uint32_t P38_3_OFF_TIMER_80         = 0x80u;

/**
 * @brief Clear SH-2 SR flags `M`, `Q`, and `T` (`0x0301`) as left by `f_002F94BC`.
 *
 * @param sr Input SH-2 Status Register value.
 * @return   `sr` with `M` (bit 9), `Q` (bit 8), and `T` (bit 0) cleared.
 */
[[nodiscard]] constexpr uint32_t p38_3_clear_sr_mqt_002F94BC(uint32_t sr) noexcept {
    return sr & ~0x0301u;
}

/**
 * @brief Select tail-jump target for `f_0600A43E` from flag byte at `0x06088AF5`.
 *
 * @param flag    Signed 8-bit flag loaded from `0x06088AF5`.
 * @param vec_ptr 32-bit fallback target loaded from `0x0600026C`.
 * @return        `0x002E227C` if `flag != 0`, otherwise `vec_ptr`.
 */
[[nodiscard]] constexpr uint32_t p38_3_select_dispatch_0600A43E(
    int8_t flag,
    uint32_t vec_ptr) noexcept {
    return (flag != 0) ? P38_3_ADDR_ALT_DISPATCH : vec_ptr;
}

/**
 * @brief Check whether `f_0604D6A6` should latch `r4` into `0x06088AF8`.
 *
 * @param cur_state Signed 16-bit state currently at `0x06088AFC`.
 * @return          `true` if `cur_state == 0` (latch `r4` and write `2`).
 */
[[nodiscard]] constexpr bool p38_3_should_latch_0604D6A6(int16_t cur_state) noexcept {
    return cur_state == 0;
}

/**
 * @brief Select tail-call target and `r5` argument for `f_06066CFC` from `actor + 0x80`.
 *
 * @param timer     Signed 16-bit timer at `actor + 0x80`.
 * @param out_r5    Receives `0xFFFFFFFF` if `timer < 0`, or `0` if `timer >= 0`.
 * @return          `0x060180B8` if `timer < 0`, or `0x06018CC0` if `timer >= 0`.
 */
[[nodiscard]] constexpr uint32_t p38_3_select_timer_branch_06066CFC(
    int16_t timer,
    uint32_t& out_r5) noexcept {
    if (timer < 0) {
        out_r5 = 0xFFFFFFFFu;
        return 0x060180B8u;
    }
    out_r5 = 0u;
    return 0x06018CC0u;
}

/**
 * @brief Select null-guarded tail-call target for `f_0606E29A` / `f_0606E808`.
 *
 * @param ptr           Input pointer in `r4`.
 * @param nonnull_entry Target address when `ptr != 0`.
 * @param out_r4        Receives `0x0504` when `ptr == 0`, otherwise `ptr`.
 * @return              `0x0606F518` if `ptr == 0`, otherwise `nonnull_entry`.
 */
[[nodiscard]] constexpr uint32_t p38_3_null_guard_target(
    uint32_t ptr,
    uint32_t nonnull_entry,
    uint32_t& out_r4) noexcept {
    if (ptr == 0u) {
        out_r4 = P38_3_ERR_NULL_PTR;
        return 0x0606F518u;
    }
    out_r4 = ptr;
    return nonnull_entry;
}

/**
 * @brief Extract signed top 2 bits of `r0` (`(int32_t)r0 >> 30`) and `T` flag (`f_0606EE3E`).
 *
 * @param val   Unsigned 32-bit input in `r0`.
 * @param out_t Receives SH-2 `T` flag, equal to bit 30 of `val`.
 * @return      Sign-extended 2-bit value in `{-2, -1, 0, 1}` as `uint32_t`.
 */
[[nodiscard]] constexpr uint32_t p38_3_sar30_0606EE3E(
    uint32_t val,
    bool& out_t) noexcept {
    out_t = ((val >> 30) & 1u) != 0u;
    return static_cast<uint32_t>(static_cast<int32_t>(val) >> 30);
}

/**
 * @brief Prepare 64-bit `DIVU` operands (`DVDNTH`, `DVDNTL`) for 16.16 fixed-point division (`f_0607CB8C`).
 *
 * @param dividend_16_16 32-bit 16.16 fixed-point dividend (`r4`).
 * @param out_dvdnth     Receives sign-extended upper 16 bits (`(int16_t)(r4 >> 16)`).
 * @param out_dvdntl     Receives `r4 << 16`.
 */
constexpr void p38_3_fixed16_div_operands_0607CB8C(
    uint32_t dividend_16_16,
    int32_t& out_dvdnth,
    uint32_t& out_dvdntl) noexcept {
    const uint32_t swapped = (dividend_16_16 << 16) | (dividend_16_16 >> 16);
    out_dvdnth = static_cast<int32_t>(static_cast<int16_t>(swapped));
    out_dvdntl = dividend_16_16 << 16;
}

/**
 * @brief Compute 16.16 fixed-point quotient matching SH-2 `DIVU` in `f_0607CB8C`.
 *
 * @param dividend_16_16 Signed 16.16 fixed-point dividend (`r4`).
 * @param divisor        Signed 32-bit divisor (`r5`, must be non-zero).
 * @return               Signed 32-bit quotient `(int64_t(dividend_16_16) << 16) / divisor`.
 */
[[nodiscard]] constexpr int32_t p38_3_fixed16_div_0607CB8C(
    int32_t dividend_16_16,
    int32_t divisor) noexcept {
    if (divisor == 0) {
        return 0;
    }
    const int64_t num = static_cast<int64_t>(dividend_16_16) << 16;
    return static_cast<int32_t>(num / static_cast<int64_t>(divisor));
}

/**
 * @brief Compute SH-2 DMAC `CHCRn` register address for channel `ch` (`f_06081AE6`).
 *
 * @param ch DMAC channel index (`0` or `1`).
 * @return   `0xFFFFFF8C + (ch << 4)`.
 */
[[nodiscard]] constexpr uint32_t p38_3_dmac_chcr_addr_06081AE6(uint32_t ch) noexcept {
    return P38_3_MMIO_DMAC_CHCR0 + (ch << 4);
}

/**
 * @brief Clear DMAC Channel Enable (`DE`, bit 0) in `CHCRn` (`f_06081AE6`).
 *
 * @param chcr Current 32-bit `CHCRn` value.
 * @return     `chcr & 0xFFFFFFFEu`.
 */
[[nodiscard]] constexpr uint32_t p38_3_dmac_clear_de_06081AE6(uint32_t chcr) noexcept {
    return chcr & 0xFFFFFFFEu;
}

} // namespace thor::game
