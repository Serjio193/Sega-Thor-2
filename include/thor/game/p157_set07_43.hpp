#pragma once
/**
 * @file p157_set07_43.hpp
 * @brief Address contracts for SET07 packet-43 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee/tail targets, return PCs, and guest global pointer addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DE8DE: null/busy guard tail-calling 0x060DEF96, else read/clamp and call 0x060DE474, 0x060DF4A2, 0x060DF008.
inline constexpr uint32_t P157_SET07_43_ENTRY_060DE8DE = 0x060DE8DEu;
/// @brief Entry 0x060DEAD2: loop over slot table *0x060E75B8+52 calling 0x060DEA5A and writing result to *R4.
inline constexpr uint32_t P157_SET07_43_ENTRY_060DEAD2 = 0x060DEAD2u;
/// @brief Entry 0x060DF944: fixed-point sine helper normalizing angle via 0x060D9674 and sampling 0x060E4BA6.
inline constexpr uint32_t P157_SET07_43_ENTRY_060DF944 = 0x060DF944u;
/// @brief Entry 0x060E30E8: validate slot [0,24) and state==1 in *0x060E763C, then poll 0x060E3984/0x060E3528.
inline constexpr uint32_t P157_SET07_43_ENTRY_060E30E8 = 0x060E30E8u;
/// @brief Entry 0x060E5ACC: packet-0x42 helper calling 0x060E0D8C and 0x060E0DA2(0x40, buf).
inline constexpr uint32_t P157_SET07_43_ENTRY_060E5ACC = 0x060E5ACCu;

/// @brief Callee and tail-jump targets dispatched inside packet-43 entries.
inline constexpr uint32_t P157_SET07_43_TARGET_060D9674 = 0x060D9674u; ///< Promoted in packet 6.
inline constexpr uint32_t P157_SET07_43_TARGET_060DE474 = 0x060DE474u; ///< Promoted in packet 26.
inline constexpr uint32_t P157_SET07_43_TARGET_060DF008 = 0x060DF008u; ///< Promoted in packet 22.
inline constexpr uint32_t P157_SET07_43_TARGET_060DF4A2 = 0x060DF4A2u; ///< Promoted in packet 21.
inline constexpr uint32_t P157_SET07_43_TARGET_060E0D8C = 0x060E0D8Cu; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_43_TARGET_060E0DA2 = 0x060E0DA2u; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_43_TARGET_060E34CE = 0x060E34CEu; ///< Promoted in packet 35.
inline constexpr uint32_t P157_SET07_43_TARGET_060DEA5A = 0x060DEA5Au; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_43_TARGET_060DEF96 = 0x060DEF96u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_43_TARGET_060E3528 = 0x060E3528u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_43_TARGET_060E3984 = 0x060E3984u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_43_TARGET_060E3B4A = 0x060E3B4Au; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_43_TARGET_060E4BA6 = 0x060E4BA6u; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-43 entries.
inline constexpr uint32_t P157_SET07_43_RET_060DE920 = 0x060DE920u;
inline constexpr uint32_t P157_SET07_43_RET_060DE942 = 0x060DE942u;
inline constexpr uint32_t P157_SET07_43_RET_060DE94E = 0x060DE94Eu;
inline constexpr uint32_t P157_SET07_43_RET_060DEAF6 = 0x060DEAF6u;
inline constexpr uint32_t P157_SET07_43_RET_060DF964 = 0x060DF964u;
inline constexpr uint32_t P157_SET07_43_RET_060DF974 = 0x060DF974u;
inline constexpr uint32_t P157_SET07_43_RET_060DF984 = 0x060DF984u;
inline constexpr uint32_t P157_SET07_43_RET_060DF99A = 0x060DF99Au;
inline constexpr uint32_t P157_SET07_43_RET_060E311A = 0x060E311Au;
inline constexpr uint32_t P157_SET07_43_RET_060E3120 = 0x060E3120u;
inline constexpr uint32_t P157_SET07_43_RET_060E3124 = 0x060E3124u;
inline constexpr uint32_t P157_SET07_43_RET_060E3144 = 0x060E3144u;
inline constexpr uint32_t P157_SET07_43_RET_060E3154 = 0x060E3154u;
inline constexpr uint32_t P157_SET07_43_RET_060E5ADE = 0x060E5ADEu;
inline constexpr uint32_t P157_SET07_43_RET_060E5B2C = 0x060E5B2Cu;

/// @brief Guest global context pointers read by packet-43 entries (WRAM-H).
inline constexpr uint32_t P157_SET07_43_ADDR_CTX_060E75B8 = 0x060E75B8u;
inline constexpr uint32_t P157_SET07_43_ADDR_CTX_060E763C = 0x060E763Cu;

} // namespace thor::game
