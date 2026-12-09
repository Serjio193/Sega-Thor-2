#pragma once
/**
 * @file p77_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P77 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x0604E4C4`, `0x002E36FC`, `0x06075B94`.
 */

#include <cstdint>

namespace thor::game {

// --- Guest data/table addresses ---
inline constexpr uint32_t P77_1_ADDR_2EC2BD = 0x002EC2BDu;
inline constexpr uint32_t P77_1_ADDR_2EC2C0 = 0x002EC2C0u;
inline constexpr uint32_t P77_1_ADDR_2FDF34 = 0x002FDF34u;
inline constexpr uint32_t P77_1_ADDR_2FDF36 = 0x002FDF36u;

inline constexpr uint32_t P77_1_ADDR_82E54  = 0x06082E54u;
inline constexpr uint32_t P77_1_ADDR_85DD4  = 0x06085DD4u;
inline constexpr uint32_t P77_1_ADDR_87E64  = 0x06087E64u;
inline constexpr uint32_t P77_1_ADDR_87E82  = 0x06087E82u;
inline constexpr uint32_t P77_1_ADDR_87E8A  = 0x06087E8Au;
inline constexpr uint32_t P77_1_ADDR_87EA4  = 0x06087EA4u;

// --- Guest subroutine targets ---
inline constexpr uint32_t P77_1_FUNC_002E36AA = 0x002E36AAu;
inline constexpr uint32_t P77_1_FUNC_06004ECA = 0x06004ECAu;
inline constexpr uint32_t P77_1_FUNC_060053E4 = 0x060053E4u;
inline constexpr uint32_t P77_1_FUNC_0600548C = 0x0600548Cu;
inline constexpr uint32_t P77_1_FUNC_06005620 = 0x06005620u;
inline constexpr uint32_t P77_1_FUNC_060056DC = 0x060056DCu;
inline constexpr uint32_t P77_1_FUNC_060057FC = 0x060057FCu;
inline constexpr uint32_t P77_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P77_1_FUNC_0600B692 = 0x0600B692u;
inline constexpr uint32_t P77_1_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P77_1_FUNC_0601B44C = 0x0601B44Cu;
inline constexpr uint32_t P77_1_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P77_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P77_1_FUNC_0604D520 = 0x0604D520u;
inline constexpr uint32_t P77_1_FUNC_0604D94C = 0x0604D94Cu;
inline constexpr uint32_t P77_1_FUNC_0604E734 = 0x0604E734u;
inline constexpr uint32_t P77_1_FUNC_0604E84C = 0x0604E84Cu;
inline constexpr uint32_t P77_1_FUNC_0604E908 = 0x0604E908u;
inline constexpr uint32_t P77_1_FUNC_0604E968 = 0x0604E968u;
inline constexpr uint32_t P77_1_FUNC_0604EE5C = 0x0604EE5Cu;
inline constexpr uint32_t P77_1_FUNC_0606EC54 = 0x0606EC54u;

/**
 * @brief Convert a signed 8-bit index `v` (`0..15` in `0x002E36FC`) to ASCII hex digit.
 * Matches `cmp/ge #10, r4; bt add #55; bra add #48`.
 */
constexpr uint8_t p77_1_hex_digit_char(int8_t v) {
    const int32_t iv = static_cast<int32_t>(v);
    return static_cast<uint8_t>(iv >= 10 ? (iv + 55) : (iv + 48));
}

/**
 * @brief Compute `80 - 2 * b` for unsigned byte `@(97, r14)` in `0x0604E4C4`.
 */
constexpr int16_t p77_1_scale_byte97_80(uint8_t b) {
    return static_cast<int16_t>(80 - (static_cast<int32_t>(b) << 1));
}

/**
 * @brief Compute `90 - 8 * b` for unsigned byte `@(97, r14)` in `0x0604E4C4`.
 */
constexpr int16_t p77_1_scale_byte97_90(uint8_t b) {
    return static_cast<int16_t>(90 - (static_cast<int32_t>(b) << 3));
}

/**
 * @brief Compute `30 - 2 * b` for signed byte `@(97, r14)` in `0x0604E4C4`.
 */
constexpr int8_t p77_1_timer_from_byte97(int8_t b) {
    return static_cast<int8_t>(30 - (static_cast<int32_t>(b) << 1));
}

/**
 * @brief Replace the low or high byte of a 16-bit register word (used by `0x06075B94`).
 */
constexpr uint16_t p77_1_update_16bit_half(uint16_t cur, uint8_t val, bool high_byte) {
    if (high_byte) {
        return static_cast<uint16_t>((cur & 0x00FFu) | (static_cast<uint16_t>(val) << 8));
    }
    return static_cast<uint16_t>((cur & 0xFF00u) | static_cast<uint16_t>(val));
}

} // namespace thor::game
