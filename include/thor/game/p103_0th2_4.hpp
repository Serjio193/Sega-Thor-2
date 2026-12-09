#pragma once
/**
 * @file p103_0th2_4.hpp
 * @brief Recovered constants and helpers for Batch P103 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603B702`, `0x0607C9F4`, `0x0607C880`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P103_4_ADDR_06085938 = 0x06085938u;
inline constexpr uint32_t P103_4_ADDR_06086AFC = 0x06086AFCu;
inline constexpr uint32_t P103_4_ADDR_06087048 = 0x06087048u;
inline constexpr uint32_t P103_4_ADDR_06087E2C = 0x06087E2Cu;
inline constexpr uint32_t P103_4_ADDR_06087E40 = 0x06087E40u;
inline constexpr uint32_t P103_4_ADDR_06087E50 = 0x06087E50u;
inline constexpr uint32_t P103_4_ADDR_06087E58 = 0x06087E58u;
inline constexpr uint32_t P103_4_ADDR_060885E4 = 0x060885E4u;
inline constexpr uint32_t P103_4_ADDR_060885EC = 0x060885ECu;
inline constexpr uint32_t P103_4_ADDR_060885F4 = 0x060885F4u;
inline constexpr uint32_t P103_4_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P103_4_ADDR_06088E28 = 0x06088E28u;

inline constexpr uint32_t P103_4_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P103_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P103_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P103_4_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P103_4_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P103_4_FUNC_0601ACF8 = 0x0601ACF8u;
inline constexpr uint32_t P103_4_FUNC_0601B18C = 0x0601B18Cu;
inline constexpr uint32_t P103_4_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P103_4_FUNC_0601B348 = 0x0601B348u;
inline constexpr uint32_t P103_4_FUNC_0601B394 = 0x0601B394u;
inline constexpr uint32_t P103_4_FUNC_0601B5C6 = 0x0601B5C6u;
inline constexpr uint32_t P103_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P103_4_FUNC_0603B434 = 0x0603B434u;
inline constexpr uint32_t P103_4_FUNC_0603B5B4 = 0x0603B5B4u;
inline constexpr uint32_t P103_4_FUNC_0603B5C8 = 0x0603B5C8u;
inline constexpr uint32_t P103_4_FUNC_0603B84E = 0x0603B84Eu;
inline constexpr uint32_t P103_4_FUNC_0607B7A8 = 0x0607B7A8u;
inline constexpr uint32_t P103_4_FUNC_0607B844 = 0x0607B844u;
inline constexpr uint32_t P103_4_FUNC_0607CB78 = 0x0607CB78u;

inline constexpr int32_t P103_4_ANGLE_360_FIXED = 0x01680000;
inline constexpr int32_t P103_4_STEP_4800 = 0x4800;

/// @brief Adjust `r14 + 52` by `+/- 0x4800` based on `ld16(r14 + 12)` (`0x0603B7EE..0x0603B80E`).
inline constexpr int32_t p103_4_adjust_r14_52(int16_t field12, int32_t cur_val) {
    if (field12 <= 56) {
        return cur_val + P103_4_STEP_4800;
    }
    if (field12 >= 88) {
        return cur_val - P103_4_STEP_4800;
    }
    return cur_val;
}

/// @brief Wrap a 16.16 fixed-point degree angle by one `0x01680000` period (`0x0607CA76..0x0607CA9C`).
inline constexpr int32_t p103_4_wrap_angle_360(int32_t val) {
    if (val >= P103_4_ANGLE_360_FIXED) {
        val -= P103_4_ANGLE_360_FIXED;
    }
    if (val < 0) {
        val += P103_4_ANGLE_360_FIXED;
    }
    return val;
}

/// @brief Compute 128-byte-strided matrix slot base in `0x06087048` (`0x0607CAA6..0x0607CAB4`).
inline constexpr uint32_t p103_4_matrix_base_06087048(uint16_t slot_idx) {
    return P103_4_ADDR_06087048 + (static_cast<uint32_t>(slot_idx) << 7);
}

/// @brief Compute 36-byte-strided vector slot base in `0x060885F4` (`0x0607C8CC..0x0607C8DE`).
inline constexpr uint32_t p103_4_vec_base_060885F4(int8_t slot_idx) {
    const int32_t byte_off = static_cast<int32_t>(static_cast<int8_t>(static_cast<int32_t>(slot_idx) * 36));
    return P103_4_ADDR_060885F4 + static_cast<uint32_t>(byte_off);
}

} // namespace thor::game
