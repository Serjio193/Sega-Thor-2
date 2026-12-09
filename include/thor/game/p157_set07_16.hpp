#pragma once
/** @file p157_set07_16.hpp Address contracts for SET07 packet-16 entries. */
#include <cstdint>

namespace thor::game {
/// @brief Entry 0x060DED1C: loads *(0x060E75B8)+0xB8 into R2 and calls 0x060D947C.
inline constexpr uint32_t P157_SET07_16_ENTRY_060DED1C = 0x060DED1Cu;
/// @brief Entry 0x060E2ABC: calls 0x060E34CE then tail-jumps to 0x060E3B52.
inline constexpr uint32_t P157_SET07_16_ENTRY_060E2ABC = 0x060E2ABCu;
/// @brief Entry 0x060E1240: 1-byte read wrapper calling 0x060E116C.
inline constexpr uint32_t P157_SET07_16_ENTRY_060E1240 = 0x060E1240u;
/// @brief Entry 0x060E125C: 2-byte read wrapper calling 0x060E116C.
inline constexpr uint32_t P157_SET07_16_ENTRY_060E125C = 0x060E125Cu;
/// @brief Entry 0x060E1304: 4-byte read wrapper calling 0x060E116C.
inline constexpr uint32_t P157_SET07_16_ENTRY_060E1304 = 0x060E1304u;

/// @brief Unpromoted call/tail targets kept on authoritative fallback.
inline constexpr uint32_t P157_SET07_16_TARGET_060D947C = 0x060D947Cu;
inline constexpr uint32_t P157_SET07_16_TARGET_060E34CE = 0x060E34CEu;
inline constexpr uint32_t P157_SET07_16_TARGET_060E3B52 = 0x060E3B52u;
inline constexpr uint32_t P157_SET07_16_TARGET_060E116C = 0x060E116Cu;

/// @brief Return PCs installed before JSR/BSR inside packet-16 entries.
inline constexpr uint32_t P157_SET07_16_RET_060DED2E = 0x060DED2Eu;
inline constexpr uint32_t P157_SET07_16_RET_060E2ACC = 0x060E2ACCu;
inline constexpr uint32_t P157_SET07_16_RET_060E1250 = 0x060E1250u;
inline constexpr uint32_t P157_SET07_16_RET_060E126C = 0x060E126Cu;
inline constexpr uint32_t P157_SET07_16_RET_060E1314 = 0x060E1314u;

/// @brief Fixed HWRAM pointer cell read by 0x060DED1C.
inline constexpr uint32_t P157_SET07_16_PTR_060E75B8 = 0x060E75B8u;
} // namespace thor::game
