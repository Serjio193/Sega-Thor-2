#pragma once
/** @file p157_set07_21.hpp Address contracts for SET07 packet-21 entries. */
#include <cstdint>

namespace thor::game {
/// @brief Entry 0x060DE95C: null-guard tail-call or call 0x060DEF96(0) then test *(R4+8)==0.
inline constexpr uint32_t P157_SET07_21_ENTRY_060DE95C = 0x060DE95Cu;
/// @brief Entry 0x060E3952: stack-buffered query via 0x060E50F0, else call 0x060E45E2 and return *R15.
inline constexpr uint32_t P157_SET07_21_ENTRY_060E3952 = 0x060E3952u;
/// @brief Entry 0x060E5234: test bit 6 of 0x060DDE5A(R4,R5); if set, tail-sequence via 0x060E0D9E.
inline constexpr uint32_t P157_SET07_21_ENTRY_060E5234 = 0x060E5234u;
/// @brief Entry 0x060D90B8: initialize work-RAM descriptors, call 0x060DE094(1), store R0 at 0x060EB1FC.
inline constexpr uint32_t P157_SET07_21_ENTRY_060D90B8 = 0x060D90B8u;
/// @brief Entry 0x060DF4A2: if *(R4+28)==0 call 0x060E220A, else write R5/0 to +(84/88), then clear +80.
inline constexpr uint32_t P157_SET07_21_ENTRY_060DF4A2 = 0x060DF4A2u;

/// @brief Callee targets dispatched via BSR/JSR/BRA inside packet-21 entries.
inline constexpr uint32_t P157_SET07_21_TARGET_060DEF96 = 0x060DEF96u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_21_TARGET_060E50F0 = 0x060E50F0u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_21_TARGET_060E45E2 = 0x060E45E2u;
inline constexpr uint32_t P157_SET07_21_TARGET_060DDE5A = 0x060DDE5Au;
inline constexpr uint32_t P157_SET07_21_TARGET_060E0D9E = 0x060E0D9Eu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_21_TARGET_060DE094 = 0x060DE094u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_21_TARGET_060E220A = 0x060E220Au; ///< Authoritative fallback.

/// @brief Work-RAM globals touched by 0x060D90B8.
inline constexpr uint32_t P157_SET07_21_GLOBAL_060EB204 = 0x060EB204u;
inline constexpr uint32_t P157_SET07_21_GLOBAL_060EAD70 = 0x060EAD70u;
inline constexpr uint32_t P157_SET07_21_GLOBAL_060EA068 = 0x060EA068u;
inline constexpr uint32_t P157_SET07_21_GLOBAL_060EAEFC = 0x060EAEFCu;
inline constexpr uint32_t P157_SET07_21_GLOBAL_060EB1FC = 0x060EB1FCu;

/// @brief Return PCs installed in PR before BSR/JSR inside packet-21 entries.
inline constexpr uint32_t P157_SET07_21_RET_060DE974 = 0x060DE974u;
inline constexpr uint32_t P157_SET07_21_RET_060E3964 = 0x060E3964u;
inline constexpr uint32_t P157_SET07_21_RET_060E3976 = 0x060E3976u;
inline constexpr uint32_t P157_SET07_21_RET_060E5240 = 0x060E5240u;
inline constexpr uint32_t P157_SET07_21_RET_060E525A = 0x060E525Au;
inline constexpr uint32_t P157_SET07_21_RET_060D90DC = 0x060D90DCu;
inline constexpr uint32_t P157_SET07_21_RET_060DF4B6 = 0x060DF4B6u;
} // namespace thor::game
