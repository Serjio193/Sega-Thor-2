#pragma once
/**
 * @file p35_0th2_3.hpp
 * @brief Portable C++20 recovery of Batch P35-3 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06005620`, `0x0600E0D0`, `0x060171D4`, `0x0601CA3A`, `0x0602A1E4`,
 * `0x0602B61E`, `0x0602B866`, `0x0602D12E`, `0x0602DDD0`, `0x0602E652`,
 * `0x06030068`, `0x0603062C`.
 */

#include <cstdint>

namespace thor::game {

/// Hex-byte ASCII buffer address written by `f_06005620` (`0x06082DB6`).
inline constexpr uint32_t P35_3_ADDR_HEX_BUF_06082DB6 = 0x06082DB6u;

/// Byte argument 4 source address read by `f_06005620` (`0x06082DC2`).
inline constexpr uint32_t P35_3_ADDR_ARG_BYTE_06082DC2 = 0x06082DC2u;

/// Byte stack-argument source address read by `f_06005620` (`0x06082DC3`).
inline constexpr uint32_t P35_3_ADDR_STACK_ARG_06082DC3 = 0x06082DC3u;

/// Bitmask lookup table base used by `f_0600E0D0` (`0x06082388`).
inline constexpr uint32_t P35_3_ADDR_MASK_TABLE_06082388 = 0x06082388u;

/// Object table base scanned by `f_060171D4` (`0x06089278`).
inline constexpr uint32_t P35_3_ADDR_OBJ_TABLE_06089278 = 0x06089278u;

/// Number of object slots scanned by `f_060171D4` (`0x3B` = 59 entries).
inline constexpr uint32_t P35_3_OBJ_TABLE_COUNT_3B = 0x3Bu;

/// Byte stride between object slots in `0x06089278` (`0x114` = 276 bytes).
inline constexpr uint32_t P35_3_OBJ_TABLE_STRIDE_114 = 0x114u;

/// Status byte updated by `f_0603062C` (`0x060886F2`).
inline constexpr uint32_t P35_3_ADDR_STATUS_BYTE_060886F2 = 0x060886F2u;

/// Reset word 0 written (`0x1900`) by `f_0603062C` (`0x060886EE`).
inline constexpr uint32_t P35_3_ADDR_RESET_WORD0_060886EE = 0x060886EEu;

/// Reset word 1 written (`0x1900`) by `f_0603062C` (`0x060886F0`).
inline constexpr uint32_t P35_3_ADDR_RESET_WORD1_060886F0 = 0x060886F0u;

/// Object sub-record offset (`0xD4`).
inline constexpr uint32_t P35_3_SUBREC_OFFSET_D4 = 0xD4u;

/// Object state/action field offset (`0x4C`).
inline constexpr uint32_t P35_3_OBJ_STATE_4C = 0x4Cu;

/// Object phase/mode field offset (`0x7E`).
inline constexpr uint32_t P35_3_OBJ_MODE_7E = 0x7Eu;

/// Object timer/countdown field offset (`0x80`).
inline constexpr uint32_t P35_3_OBJ_TIMER_80 = 0x80u;

/// Callee guest addresses invoked by Batch P35-3 functions.
inline constexpr uint32_t P35_3_FN_0600548C = 0x0600548Cu;
inline constexpr uint32_t P35_3_FN_06009F44 = 0x06009F44u;
inline constexpr uint32_t P35_3_FN_0600E1F8 = 0x0600E1F8u;
inline constexpr uint32_t P35_3_FN_0600E380 = 0x0600E380u;
inline constexpr uint32_t P35_3_FN_0600F7D6 = 0x0600F7D6u;
inline constexpr uint32_t P35_3_FN_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P35_3_FN_06018BD4 = 0x06018BD4u;
inline constexpr uint32_t P35_3_FN_060193A6 = 0x060193A6u;
inline constexpr uint32_t P35_3_FN_060198D2 = 0x060198D2u;
inline constexpr uint32_t P35_3_FN_0601A250 = 0x0601A250u;
inline constexpr uint32_t P35_3_FN_0601C98C = 0x0601C98Cu;
inline constexpr uint32_t P35_3_FN_06029A18 = 0x06029A18u;
inline constexpr uint32_t P35_3_FN_0602B934 = 0x0602B934u;
inline constexpr uint32_t P35_3_FN_0602D0CC = 0x0602D0CCu;
inline constexpr uint32_t P35_3_FN_0602D192 = 0x0602D192u;
inline constexpr uint32_t P35_3_FN_0602D426 = 0x0602D426u;
inline constexpr uint32_t P35_3_FN_0602D990 = 0x0602D990u;
inline constexpr uint32_t P35_3_FN_0602DA16 = 0x0602DA16u;
inline constexpr uint32_t P35_3_FN_0602FC64 = 0x0602FC64u;
inline constexpr uint32_t P35_3_FN_06030160 = 0x06030160u;

/// Convert a 4-bit nibble (`0..15`) to uppercase ASCII hex (`'0'..'9'`, `'A'..'F'`).
[[nodiscard]] constexpr uint8_t p35_3_hex_nibble(uint8_t nibble) noexcept {
    const uint8_t n = nibble & 0x0Fu;
    return static_cast<uint8_t>(n >= 10u ? (n + 55u) : (n + 48u));
}

/// Sign-extend a 20-bit unsigned value (`0x00000..0xFFFFF`) to signed 32-bit.
[[nodiscard]] constexpr uint32_t p35_3_sign_extend_20(uint32_t val20) noexcept {
    const uint32_t masked = val20 & 0x000FFFFFu;
    return (masked >= 0x00080000u) ? (masked | 0xFFF00000u) : masked;
}

/// Scan `mask >> 1` rightwards until a bit in `val` matches, accumulating `0x00100000` per step (`f_0600E0D0`).
[[nodiscard]] constexpr uint32_t p35_3_scan_mask_offset(uint32_t val, uint32_t mask) noexcept {
    uint32_t m = mask >> 1;
    uint32_t acc = 0u;
    while (m != 0u) {
        if ((val & m) != 0u) {
            break;
        }
        m >>= 1;
        acc += 0x00100000u;
    }
    return acc;
}

/// Check the wrapped-angle sector predicate used by `f_0601CA3A` before invoking `0x0601C98C`.
[[nodiscard]] constexpr bool p35_3_angle_in_sector(int16_t a2, int16_t a4) noexcept {
    int32_t r5 = static_cast<int32_t>(a2) + 30;
    if (r5 > 180) {
        r5 -= 360;
    }
    if (r5 >= 0) {
        return false;
    }
    int32_t r4 = static_cast<int32_t>(a4) + 180;
    if (r4 > 180) {
        r4 -= 360;
    }
    return r4 < 0;
}

/// Compute the byte offset `(index << 4) + 80` used by `f_0602B866`.
[[nodiscard]] constexpr uint32_t p35_3_compute_offset_b866(uint8_t index) noexcept {
    return (static_cast<uint32_t>(index) << 4) + 80u;
}

} // namespace thor::game
