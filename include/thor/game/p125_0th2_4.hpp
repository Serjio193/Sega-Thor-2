#pragma once
/**
 * @file p125_0th2_4.hpp
 * @brief Constants and exact SH-2 comparison helpers for P125 packet 4.
 *
 * Scope: Master SH-2 code from patched NTSC `0TH2.BIN` revision
 * `thor2_ntsc_patched_fe11d2fb`. Values are Saturn guest addresses and byte offsets.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest entry address of the decimal conversion and formatting routine.
inline constexpr uint32_t P125_4_FUNC_060058AC = 0x060058ACu;
/// @brief Guest entry address of the 60-record object scan.
inline constexpr uint32_t P125_4_FUNC_0601723E = 0x0601723Eu;
/// @brief Guest entry address of the command state submission routine.
inline constexpr uint32_t P125_4_FUNC_0607A0E4 = 0x0607A0E4u;

/// @brief Guest helper that converts an unsigned word in r1 and returns the result in r0.
inline constexpr uint32_t P125_4_SUB_0606DD04 = 0x0606DD04u;
/// @brief Guest helper invoked to consume the formatted record.
inline constexpr uint32_t P125_4_SUB_0600548C = 0x0600548Cu;
/// @brief Guest helper invoked before command submission.
inline constexpr uint32_t P125_4_SUB_0607A70A = 0x0607A70Au;
/// @brief Base address of the scanned guest record table.
inline constexpr uint32_t P125_4_TABLE_06089278 = 0x06089278u;
/// @brief Guest destination used by the decimal formatter.
/// @brief Byte stride between records in the table scanned by `0x0601723E`.
inline constexpr uint32_t P125_4_OUTPUT_06082DB6 = 0x06082DB6u;
/// @brief Byte stride between records in the table scanned by `0x0601723E`.
inline constexpr uint32_t P125_4_RECORD_STRIDE = 0x114u;
/// @brief Number of table records scanned by `0x0601723E`.
inline constexpr uint32_t P125_4_RECORD_COUNT = 60u;
/// @brief Guest cache/state word used by `0x0607A0E4`.
inline constexpr uint32_t P125_4_STATE_06088520 = 0x06088520u;
/// @brief Guest output buffer pointer used by `0x0607A0E4`.
inline constexpr uint32_t P125_4_BUFFER_06088544 = 0x06088544u;

/// @brief Sign-extend a byte as SH-2 `EXTS.B` does, preserving 32-bit guest representation.
inline constexpr uint32_t p125_4_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Sign-extend a word as SH-2 `EXTS.W` does, preserving 32-bit guest representation.
inline constexpr uint32_t p125_4_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Evaluate the signed SH-2 `CMP/GT` condition over two guest register values.
inline constexpr bool p125_4_is_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

} // namespace thor::game
