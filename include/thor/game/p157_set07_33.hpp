#pragma once
/**
 * @file p157_set07_33.hpp
 * @brief Address contracts for SET07 packet-33 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest globals.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DF094: initializes ctx+108 via 0x060E1784 and ctx+12 via 0x060E2118.
inline constexpr uint32_t P157_SET07_33_ENTRY_060DF094 = 0x060DF094u;
/// @brief Entry 0x060DF578: probes ctx via 0x060DE5A8 and checks field +80 == 4 via 0x060E16FA.
inline constexpr uint32_t P157_SET07_33_ENTRY_060DF578 = 0x060DF578u;
/// @brief Entry 0x060E32FE: validates channel/tag against *0x060E763C and calls 0x060E3D1C.
inline constexpr uint32_t P157_SET07_33_ENTRY_060E32FE = 0x060E32FEu;
/// @brief Entry 0x060E52F4: builds an 8-byte 0x55 command packet and dispatches 0x060E0DA2(0x40).
inline constexpr uint32_t P157_SET07_33_ENTRY_060E52F4 = 0x060E52F4u;
/// @brief Entry 0x060DEC56: checks ctx flags via 0x060DE5A8 and dispatches 0x060E181C / 0x060DEF96.
inline constexpr uint32_t P157_SET07_33_ENTRY_060DEC56 = 0x060DEC56u;

/// @brief Callee targets dispatched inside packet-33 entries.
inline constexpr uint32_t P157_SET07_33_TARGET_060E1784 = 0x060E1784u; ///< Packet-24 entry or fallback.
inline constexpr uint32_t P157_SET07_33_TARGET_060E2118 = 0x060E2118u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_33_TARGET_060DE5A8 = 0x060DE5A8u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_33_TARGET_060E16FA = 0x060E16FAu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_33_TARGET_060E3D1C = 0x060E3D1Cu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_33_TARGET_060E0D8C = 0x060E0D8Cu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_33_TARGET_060E0DA2 = 0x060E0DA2u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_33_TARGET_060DEF96 = 0x060DEF96u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_33_TARGET_060E181C = 0x060E181Cu; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-33 entries.
inline constexpr uint32_t P157_SET07_33_RET_060DF0BC = 0x060DF0BCu;
inline constexpr uint32_t P157_SET07_33_RET_060DF0C8 = 0x060DF0C8u;
inline constexpr uint32_t P157_SET07_33_RET_060DF594 = 0x060DF594u;
inline constexpr uint32_t P157_SET07_33_RET_060DF5A6 = 0x060DF5A6u;
inline constexpr uint32_t P157_SET07_33_RET_060E3354 = 0x060E3354u;
inline constexpr uint32_t P157_SET07_33_RET_060E5306 = 0x060E5306u;
inline constexpr uint32_t P157_SET07_33_RET_060E5336 = 0x060E5336u;
inline constexpr uint32_t P157_SET07_33_RET_060DEC68 = 0x060DEC68u;
inline constexpr uint32_t P157_SET07_33_RET_060DEC7E = 0x060DEC7Eu;
inline constexpr uint32_t P157_SET07_33_RET_060DEC9A = 0x060DEC9Au;
inline constexpr uint32_t P157_SET07_33_RET_060DECA0 = 0x060DECA0u;

/// @brief Guest global pointer read by 0x060E32FE (Master SH-2 WRAM-H).
inline constexpr uint32_t P157_SET07_33_ADDR_CTX_060E763C = 0x060E763Cu;

} // namespace thor::game
