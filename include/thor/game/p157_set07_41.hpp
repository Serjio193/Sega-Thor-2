#pragma once
/**
 * @file p157_set07_41.hpp
 * @brief Address contracts for SET07 packet-41 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee/tail targets, return PCs, and guest table/global addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060E5916: format 3-byte packet header/payload into *R5 based on *R4 (0..3) or call 0x060D973C.
inline constexpr uint32_t P157_SET07_41_ENTRY_060E5916 = 0x060E5916u;
/// @brief Entry 0x060DEA5A: close/cleanup handle if *(R4+8) != 0, calling 0x060DEA30 / 0x060DF2FC / 0x060DF39C / 0x060DF578 / 0x060DF040 / 0x060DEF96.
inline constexpr uint32_t P157_SET07_41_ENTRY_060DEA5A = 0x060DEA5Au;
/// @brief Entry 0x060E3548: poll/dispatch state, optionally reset *0x060E7640, call 0x060DDAE6/0x060DDA9C/0x060DDE5A, and send 0x11 packet if type==0xA.
inline constexpr uint32_t P157_SET07_41_ENTRY_060E3548 = 0x060E3548u;
/// @brief Entry 0x060E56B8: send command 0x72 via 0x060E0D8C / 0x060E0D9E and unpack 16-bit, 8-bit, and 24-bit fields to *R5, *R6, *R4.
inline constexpr uint32_t P157_SET07_41_ENTRY_060E56B8 = 0x060E56B8u;
/// @brief Entry 0x060E5A5C: send command 0x41(R4[7:0]) via 0x060E0D8C / 0x060E0D9E and unpack two 24-bit masked fields to *R5 and *R6.
inline constexpr uint32_t P157_SET07_41_ENTRY_060E5A5C = 0x060E5A5Cu;

/// @brief Callee and tail-jump targets dispatched inside packet-41 entries.
inline constexpr uint32_t P157_SET07_41_TARGET_060D973C = 0x060D973Cu; ///< Promoted in packet 26.
inline constexpr uint32_t P157_SET07_41_TARGET_060DEA30 = 0x060DEA30u; ///< Promoted in packet 20.
inline constexpr uint32_t P157_SET07_41_TARGET_060DF578 = 0x060DF578u; ///< Promoted in packet 33.
inline constexpr uint32_t P157_SET07_41_TARGET_060DF040 = 0x060DF040u; ///< Promoted in packet 36.
inline constexpr uint32_t P157_SET07_41_TARGET_060DDAE6 = 0x060DDAE6u; ///< Promoted in packet 30.
inline constexpr uint32_t P157_SET07_41_TARGET_060DDA9C = 0x060DDA9Cu; ///< Promoted in packet 25.
inline constexpr uint32_t P157_SET07_41_TARGET_060DDE5A = 0x060DDE5Au; ///< Promoted in packet 1.
inline constexpr uint32_t P157_SET07_41_TARGET_060E5996 = 0x060E5996u; ///< Promoted in packet 22.
inline constexpr uint32_t P157_SET07_41_TARGET_060E461C = 0x060E461Cu; ///< Promoted in packet 30.
inline constexpr uint32_t P157_SET07_41_TARGET_060E0D8C = 0x060E0D8Cu; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_41_TARGET_060DEF96 = 0x060DEF96u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_41_TARGET_060DF2FC = 0x060DF2FCu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_41_TARGET_060DF39C = 0x060DF39Cu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_41_TARGET_060E0D9E = 0x060E0D9Eu; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-41 entries.
inline constexpr uint32_t P157_SET07_41_RET_060E5954 = 0x060E5954u;
inline constexpr uint32_t P157_SET07_41_RET_060E5962 = 0x060E5962u;
inline constexpr uint32_t P157_SET07_41_RET_060DEA7C = 0x060DEA7Cu;
inline constexpr uint32_t P157_SET07_41_RET_060DEA86 = 0x060DEA86u;
inline constexpr uint32_t P157_SET07_41_RET_060DEA9C = 0x060DEA9Cu;
inline constexpr uint32_t P157_SET07_41_RET_060DEAA6 = 0x060DEAA6u;
inline constexpr uint32_t P157_SET07_41_RET_060DEAB8 = 0x060DEAB8u;
inline constexpr uint32_t P157_SET07_41_RET_060DEAC6 = 0x060DEAC6u;
inline constexpr uint32_t P157_SET07_41_RET_060DEACA = 0x060DEACAu;
inline constexpr uint32_t P157_SET07_41_RET_060E357A = 0x060E357Au;
inline constexpr uint32_t P157_SET07_41_RET_060E3586 = 0x060E3586u;
inline constexpr uint32_t P157_SET07_41_RET_060E358C = 0x060E358Cu;
inline constexpr uint32_t P157_SET07_41_RET_060E35AA = 0x060E35AAu;
inline constexpr uint32_t P157_SET07_41_RET_060E35B0 = 0x060E35B0u;
inline constexpr uint32_t P157_SET07_41_RET_060E35B6 = 0x060E35B6u;
inline constexpr uint32_t P157_SET07_41_RET_060E56CA = 0x060E56CAu;
inline constexpr uint32_t P157_SET07_41_RET_060E56E0 = 0x060E56E0u;
inline constexpr uint32_t P157_SET07_41_RET_060E5A6E = 0x060E5A6Eu;
inline constexpr uint32_t P157_SET07_41_RET_060E5A8E = 0x060E5A8Eu;

/// @brief Guest global and static constant addresses referenced by packet-41 entries (WRAM-H).
inline constexpr uint32_t P157_SET07_41_ADDR_CONST_060E5F54 = 0x060E5F54u;
inline constexpr uint32_t P157_SET07_41_ADDR_CONST_060E5F57 = 0x060E5F57u;
inline constexpr uint32_t P157_SET07_41_ADDR_FLAG_060E7640  = 0x060E7640u;

} // namespace thor::game
