#pragma once
/**
 * @file p38_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P38-5 `0TH2.BIN` / low-WRAM game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002F959A`, `0x060149AC`, `0x0601D518`, `0x0603BD0A`, `0x0606196A`,
 * `0x06067C98`, `0x0606DF72`, `0x0606E3BE`, `0x0606EDF8`, `0x060735CE`,
 * `0x0607E16A`, `0x06081B04`.
 */

#include <cstdint>

namespace thor::game {

/// Sleep PC address inside `f_002F959A` low-WRAM stub.
inline constexpr uint32_t P38_5_kSleepPc_002F95B2 = 0x002F95B2u;

/// Pointer global read by `f_060149AC` (`0x06088518`, writes `0x80` at `*ptr + 3`).
inline constexpr uint32_t P38_5_kAddrPtr_06088518 = 0x06088518u;

/// Secondary actor pair table base (`f_0601D518`, `0x06088D14`, stride `0x114`).
inline constexpr uint32_t P38_5_kAddrActorPairBase_06088D14 = 0x06088D14u;
inline constexpr uint32_t P38_5_kActorPairStride_114 = 0x00000114u;

/// Actor state extension offset (`r4 + 0xD4`) used in `f_0606196A`.
inline constexpr uint32_t P38_5_kActorExtOffset_D4 = 0x000000D4u;

/// Fallback argument passed to `f_0606F518` when `r4 == 0` in `f_0606E3BE`.
inline constexpr uint32_t P38_5_kNullArg_0504 = 0x00000504u;

/// SH-2 on-chip/high-address register read by `f_06081B04` (`0xFFFFFFB0`, `-80`).
inline constexpr uint32_t P38_5_kAddrReg_FFFFFFB0 = 0xFFFFFFB0u;

/**
 * @brief Compute table entry address for `f_0601D518` using signed 16-bit multiply.
 * @param index16 Signed 16-bit table index (`r4`).
 * @return `0x06088D14u + static_cast<int32_t>(static_cast<int16_t>(index16 * 0x114))`.
 */
constexpr uint32_t p38_5_actor_pair_addr(int16_t index16) noexcept {
    const int16_t byte_off = static_cast<int16_t>(
        static_cast<int32_t>(index16) * static_cast<int32_t>(P38_5_kActorPairStride_114));
    return static_cast<uint32_t>(
        static_cast<int32_t>(P38_5_kAddrActorPairBase_06088D14) + static_cast<int32_t>(byte_off));
}

/**
 * @brief Clear bit 0 and set bit 4 on actor flags byte `+7` (`f_0603BD0A`).
 * @param flags Current byte at `actor + 7`.
 * @return `(flags & 0xFEu) | 0x10u`.
 */
constexpr uint8_t p38_5_actor_flags_clear0_set4(uint8_t flags) noexcept {
    return static_cast<uint8_t>((flags & 0xFEu) | 0x10u);
}

/**
 * @brief Set bits 0, 2, 4 (`0x15`) on actor flags byte `+7` (`f_06067C98`).
 * @param flags Current byte at `actor + 7`.
 * @return `flags | 0x15u`.
 */
constexpr uint8_t p38_5_actor_flags_set15(uint8_t flags) noexcept {
    return static_cast<uint8_t>(flags | 0x15u);
}

/**
 * @brief Arithmetic right shift by 15 bits (`15x shar r0` in `f_0606EDF8`).
 * @param val Signed 32-bit input (`r0`).
 * @return `val >> 15`.
 */
constexpr int32_t p38_5_asr15(int32_t val) noexcept {
    return val >> 15;
}

/**
 * @brief Swap words, swap low bytes, and OR with `0xFFFFFF80u` (`f_060735CE`).
 * @param val Input 32-bit value (`r0`).
 * @return `(((val >> 16) & 0xFFu) << 8 | ((val >> 24) & 0xFFu)) | 0xFFFFFF80u`.
 */
constexpr uint32_t p38_5_swap_wb_or_ff80(uint32_t val) noexcept {
    const uint32_t r1 = (val << 16) | (val >> 16);
    const uint32_t swapped = (r1 & 0xFFFF0000u) | ((r1 & 0xFFu) << 8) | ((r1 >> 8) & 0xFFu);
    return swapped | 0xFFFFFF80u;
}

/**
 * @brief Extract bits 2 (`& 4`) and 1 (`& 2`) from `0xFFFFFFB0` (`f_06081B04`).
 * @param reg_val 32-bit value loaded from `0xFFFFFFB0`.
 * @param out_bit2 Receives `reg_val & 4u`.
 * @param out_bit1 Receives `reg_val & 2u`.
 */
constexpr void p38_5_extract_status_bits(uint32_t reg_val, uint32_t& out_bit2, uint32_t& out_bit1) noexcept {
    out_bit2 = reg_val & 0x4u;
    out_bit1 = reg_val & 0x2u;
}

} // namespace thor::game
