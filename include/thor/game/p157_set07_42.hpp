#pragma once
/**
 * @file p157_set07_42.hpp
 * @brief Address contracts for SET07 packet-42 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest global/struct addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DBAF4: pack R4/R5/R6 nibbles into 16-bit flags at 0x060E6F18 via 0x060D936C.
inline constexpr uint32_t P157_SET07_42_ENTRY_060DBAF4 = 0x060DBAF4u;
/// @brief Entry 0x060DE5A8: null-guarded stream probe via 0x060DF4DA and 0x060DEF96.
inline constexpr uint32_t P157_SET07_42_ENTRY_060DE5A8 = 0x060DE5A8u;
/// @brief Entry 0x060DF9E0: signed angle normalization/lookup via 0x060D9674 and 0x060E4BA0.
inline constexpr uint32_t P157_SET07_42_ENTRY_060DF9E0 = 0x060DF9E0u;
/// @brief Entry 0x060E1030: loop over stream entries via 0x060E1144, 0x060E1398, and 0x060E16BE.
inline constexpr uint32_t P157_SET07_42_ENTRY_060E1030 = 0x060E1030u;
/// @brief Entry 0x060E1946: stream state machine step (states 0/5/6) via 0x060E1AB8 and 0x060E175C.
inline constexpr uint32_t P157_SET07_42_ENTRY_060E1946 = 0x060E1946u;

/// @brief Callee targets dispatched inside packet-42 entries.
inline constexpr uint32_t P157_SET07_42_TARGET_060D936C = 0x060D936Cu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_42_TARGET_060D9674 = 0x060D9674u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_42_TARGET_060DEF96 = 0x060DEF96u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_42_TARGET_060DF4DA = 0x060DF4DAu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_42_TARGET_060E1144 = 0x060E1144u; ///< Promoted in P155.
inline constexpr uint32_t P157_SET07_42_TARGET_060E1398 = 0x060E1398u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_42_TARGET_060E16BE = 0x060E16BEu; ///< Promoted in P154.
inline constexpr uint32_t P157_SET07_42_TARGET_060E175C = 0x060E175Cu; ///< Promoted in P157 packet 19.
inline constexpr uint32_t P157_SET07_42_TARGET_060E1AB8 = 0x060E1AB8u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_42_TARGET_060E4BA0 = 0x060E4BA0u; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-42 entries.
inline constexpr uint32_t P157_SET07_42_RET_060DBB0A = 0x060DBB0Au;
inline constexpr uint32_t P157_SET07_42_RET_060DBB22 = 0x060DBB22u;
inline constexpr uint32_t P157_SET07_42_RET_060DBB40 = 0x060DBB40u;
inline constexpr uint32_t P157_SET07_42_RET_060DE5BC = 0x060DE5BCu;
inline constexpr uint32_t P157_SET07_42_RET_060DE5E0 = 0x060DE5E0u;
inline constexpr uint32_t P157_SET07_42_RET_060DE60A = 0x060DE60Au;
inline constexpr uint32_t P157_SET07_42_RET_060DF9FC = 0x060DF9FCu;
inline constexpr uint32_t P157_SET07_42_RET_060DFA16 = 0x060DFA16u;
inline constexpr uint32_t P157_SET07_42_RET_060DFA26 = 0x060DFA26u;
inline constexpr uint32_t P157_SET07_42_RET_060DFA40 = 0x060DFA40u;
inline constexpr uint32_t P157_SET07_42_RET_060DFA48 = 0x060DFA48u;
inline constexpr uint32_t P157_SET07_42_RET_060E1048 = 0x060E1048u;
inline constexpr uint32_t P157_SET07_42_RET_060E105A = 0x060E105Au;
inline constexpr uint32_t P157_SET07_42_RET_060E107E = 0x060E107Eu;
inline constexpr uint32_t P157_SET07_42_RET_060E196E = 0x060E196Eu;
inline constexpr uint32_t P157_SET07_42_RET_060E1986 = 0x060E1986u;

/// @brief Guest global addresses read/written by 0x060DBAF4 (WRAM-H).
inline constexpr uint32_t P157_SET07_42_ADDR_FLAGS_060E6F18 = 0x060E6F18u;
inline constexpr uint32_t P157_SET07_42_ADDR_STATE_060E6F58 = 0x060E6F58u;

} // namespace thor::game
