#pragma once
/** @file p157_set07_27.hpp Address contracts for SET07 packet-27 entries. */
#include <cstdint>

namespace thor::game {
/// @brief Entry 0x060E55E8: build 20-byte stack packet, tag 0x67, call 0x060E0D8C & 0x060E0D9E, store reply[1] to *R4.
inline constexpr uint32_t P157_SET07_27_ENTRY_060E55E8 = 0x060E55E8u;
/// @brief Entry 0x060E5634: build 16-byte stack packet, tag 0x70, call 0x060E0D8C & 0x060E0DA2.
inline constexpr uint32_t P157_SET07_27_ENTRY_060E5634 = 0x060E5634u;
/// @brief Entry 0x060E5670: build 16-byte stack packet, tag 0x71, call 0x060E0D8C & 0x060E0DA2.
inline constexpr uint32_t P157_SET07_27_ENTRY_060E5670 = 0x060E5670u;
/// @brief Entry 0x060E584A: build 20-byte stack packet, tag 0x31, call 0x060E0D8C & 0x060E0D9E, store reply[4] to *R4.
inline constexpr uint32_t P157_SET07_27_ENTRY_060E584A = 0x060E584Au;
/// @brief Entry 0x060E5894: build 20-byte stack packet, tag 0x32, call 0x060E0D8C & 0x060E0D9E, store reply[4] to *R4.
inline constexpr uint32_t P157_SET07_27_ENTRY_060E5894 = 0x060E5894u;

/// @brief Callee targets dispatched via JSR inside packet-27 entries (authoritative fallback when unpromoted).
inline constexpr uint32_t P157_SET07_27_TARGET_060E0D8C = 0x060E0D8Cu;
inline constexpr uint32_t P157_SET07_27_TARGET_060E0D9E = 0x060E0D9Eu;
inline constexpr uint32_t P157_SET07_27_TARGET_060E0DA2 = 0x060E0DA2u;

/// @brief Return PCs installed in PR before JSR inside packet-27 entries.
inline constexpr uint32_t P157_SET07_27_RET_060E55F6 = 0x060E55F6u;
inline constexpr uint32_t P157_SET07_27_RET_060E560C = 0x060E560Cu;
inline constexpr uint32_t P157_SET07_27_RET_060E5644 = 0x060E5644u;
inline constexpr uint32_t P157_SET07_27_RET_060E5668 = 0x060E5668u;
inline constexpr uint32_t P157_SET07_27_RET_060E5680 = 0x060E5680u;
inline constexpr uint32_t P157_SET07_27_RET_060E56A4 = 0x060E56A4u;
inline constexpr uint32_t P157_SET07_27_RET_060E5858 = 0x060E5858u;
inline constexpr uint32_t P157_SET07_27_RET_060E586E = 0x060E586Eu;
inline constexpr uint32_t P157_SET07_27_RET_060E58A2 = 0x060E58A2u;
inline constexpr uint32_t P157_SET07_27_RET_060E58B8 = 0x060E58B8u;
} // namespace thor::game
