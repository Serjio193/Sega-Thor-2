#pragma once
/**
 * @file p157_set07_35.hpp
 * @brief Address contracts for SET07 packet-35 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest globals.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060E5494: packet-0x63 helper calling 0x060E0D8C and 0x060E0DA2(0x80, buf).
inline constexpr uint32_t P157_SET07_35_ENTRY_060E5494 = 0x060E5494u;
/// @brief Entry 0x060D9868: int32-to-IEEE754 double helper storing 64-bit result at *(R15+12) and popping 4 bytes.
inline constexpr uint32_t P157_SET07_35_ENTRY_060D9868 = 0x060D9868u;
/// @brief Entry 0x060E2484: calls 0x060E2DDA(R4+28) and conditionally 0x060E335E(buf, *(R4+56)).
inline constexpr uint32_t P157_SET07_35_ENTRY_060E2484 = 0x060E2484u;
/// @brief Entry 0x060E34CE: checks/sets state at *0x060E763C + 0x338..0x344 and calls 0x060E3F68.
inline constexpr uint32_t P157_SET07_35_ENTRY_060E34CE = 0x060E34CEu;
/// @brief Entry 0x060DDBCC: packet-0x01 query calling 0x060E0D8C and 0x060E0D9E(0) and copying 5 bytes to R4.
inline constexpr uint32_t P157_SET07_35_ENTRY_060DDBCC = 0x060DDBCCu;

/// @brief Callee targets dispatched inside packet-35 entries.
inline constexpr uint32_t P157_SET07_35_TARGET_060E0D8C = 0x060E0D8Cu; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_35_TARGET_060E0DA2 = 0x060E0DA2u; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_35_TARGET_060E0D9E = 0x060E0D9Eu; ///< Promoted in P156 set 1.
inline constexpr uint32_t P157_SET07_35_TARGET_060E2DDA = 0x060E2DDAu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_35_TARGET_060E335E = 0x060E335Eu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_35_TARGET_060E3F68 = 0x060E3F68u; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-35 entries.
inline constexpr uint32_t P157_SET07_35_RET_060E54A6 = 0x060E54A6u;
inline constexpr uint32_t P157_SET07_35_RET_060E54D8 = 0x060E54D8u;
inline constexpr uint32_t P157_SET07_35_RET_060E2494 = 0x060E2494u;
inline constexpr uint32_t P157_SET07_35_RET_060E24B2 = 0x060E24B2u;
inline constexpr uint32_t P157_SET07_35_RET_060E3514 = 0x060E3514u;
inline constexpr uint32_t P157_SET07_35_RET_060DDBDC = 0x060DDBDCu;
inline constexpr uint32_t P157_SET07_35_RET_060DDBF0 = 0x060DDBF0u;

/// @brief Guest global pointer read by 0x060E34CE (Master SH-2 WRAM-H).
inline constexpr uint32_t P157_SET07_35_ADDR_PTR_060E763C = 0x060E763Cu;

} // namespace thor::game
