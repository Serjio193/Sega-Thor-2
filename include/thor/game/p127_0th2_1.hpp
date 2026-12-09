#pragma once
/**
 * @file p127_0th2_1.hpp
 * @brief Guest entry constants and exact SH-2 helpers for P127 packet 1.
 *
 * Scope: Master SH-2 routines in patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Constants are guest addresses, not host pointers.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest entry addresses covered by this packet.
inline constexpr uint32_t P127_1_FUNC_06010C32 = 0x06010C32u;
inline constexpr uint32_t P127_1_FUNC_0604FB34 = 0x0604FB34u;
inline constexpr uint32_t P127_1_FUNC_060517C4 = 0x060517C4u;

/// @brief Guest helper entry addresses called by the recovered routines.
inline constexpr uint32_t P127_1_SUB_06010BC2 = 0x06010BC2u;
inline constexpr uint32_t P127_1_SUB_06012D52 = 0x06012D52u;
inline constexpr uint32_t P127_1_SUB_06013924 = 0x06013924u;
inline constexpr uint32_t P127_1_SUB_06012D90 = 0x06012D90u;
inline constexpr uint32_t P127_1_SUB_0600E384 = 0x0600E384u;
inline constexpr uint32_t P127_1_SUB_06018754 = 0x06018754u;
inline constexpr uint32_t P127_1_SUB_06052984 = 0x06052984u;
inline constexpr uint32_t P127_1_SUB_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P127_1_SUB_0605170C = 0x0605170Cu;
inline constexpr uint32_t P127_1_SUB_060515DC = 0x060515DCu;

/// @brief Guest actor byte used for shared-tail mode dispatch.
inline constexpr uint32_t P127_1_MODE_BYTE = 0x06088B05u;
/// @brief Guest actor byte that arms the status path in `0x060517C4`.
inline constexpr uint32_t P127_1_STATUS_BYTE = 0x06088AFCu;
/// @brief Address of the signed-halfword branch table used by `0x0604FB34`.
inline constexpr uint32_t P127_1_BRANCH_TABLE_0604FB78 = 0x0604FB78u;
/// @brief Base address added to the signed table offsets for `braf` dispatch.
inline constexpr uint32_t P127_1_BRANCH_BASE_0604FB68 = 0x0604FB68u;

/// @brief Sign-extend a guest byte exactly as SH-2 `EXTS.B` does.
inline constexpr uint32_t p127_1_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Sign-extend a guest halfword exactly as SH-2 `EXTS.W` does.
inline constexpr uint32_t p127_1_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

} // namespace thor::game
