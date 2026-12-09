#pragma once
/**
 * @file p157_set07_57.hpp
 * @brief Address contracts for SET07 packet-57 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee target, return PCs, and VDP2 shadow register addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DBB74: update nibble/byte/word fields at 0x060E6F28..0x060E6F34 with 0x060D936C sync.
inline constexpr uint32_t P157_SET07_57_ENTRY_060DBB74 = 0x060DBB74u;
/// @brief Entry 0x060DD560: clear/set bitfields at 0x060E6F1A (0x060E6F18 + 2) with 0x060D936C sync.
inline constexpr uint32_t P157_SET07_57_ENTRY_060DD560 = 0x060DD560u;

/// @brief Callee target dispatched inside packet-57 entries.
inline constexpr uint32_t P157_SET07_57_TARGET_060D936C = 0x060D936Cu; ///< Promoted in packet 45.

/// @brief Return PCs installed in PR before JSR inside 0x060DBB74.
inline constexpr uint32_t P157_SET07_57_RET_060DBBA6 = 0x060DBBA6u;
inline constexpr uint32_t P157_SET07_57_RET_060DBBC6 = 0x060DBBC6u;
inline constexpr uint32_t P157_SET07_57_RET_060DBBE8 = 0x060DBBE8u;
inline constexpr uint32_t P157_SET07_57_RET_060DBC0C = 0x060DBC0Cu;
inline constexpr uint32_t P157_SET07_57_RET_060DBC32 = 0x060DBC32u;
inline constexpr uint32_t P157_SET07_57_RET_060DBC56 = 0x060DBC56u;
inline constexpr uint32_t P157_SET07_57_RET_060DBCAC = 0x060DBCACu;
inline constexpr uint32_t P157_SET07_57_RET_060DBCD0 = 0x060DBCD0u;
inline constexpr uint32_t P157_SET07_57_RET_060DBCF6 = 0x060DBCF6u;
inline constexpr uint32_t P157_SET07_57_RET_060DBD16 = 0x060DBD16u;
inline constexpr uint32_t P157_SET07_57_RET_060DBD36 = 0x060DBD36u;
inline constexpr uint32_t P157_SET07_57_RET_060DBD58 = 0x060DBD58u;
inline constexpr uint32_t P157_SET07_57_RET_060DBD7A = 0x060DBD7Au;
inline constexpr uint32_t P157_SET07_57_RET_060DBD9E = 0x060DBD9Eu;
inline constexpr uint32_t P157_SET07_57_RET_060DBDD8 = 0x060DBDD8u;

/// @brief Return PCs installed in PR before JSR inside 0x060DD560.
inline constexpr uint32_t P157_SET07_57_RET_060DD580 = 0x060DD580u;
inline constexpr uint32_t P157_SET07_57_RET_060DD598 = 0x060DD598u;
inline constexpr uint32_t P157_SET07_57_RET_060DD5AE = 0x060DD5AEu;
inline constexpr uint32_t P157_SET07_57_RET_060DD5C4 = 0x060DD5C4u;
inline constexpr uint32_t P157_SET07_57_RET_060DD5DC = 0x060DD5DCu;
inline constexpr uint32_t P157_SET07_57_RET_060DD5F4 = 0x060DD5F4u;
inline constexpr uint32_t P157_SET07_57_RET_060DD60C = 0x060DD60Cu;
inline constexpr uint32_t P157_SET07_57_RET_060DD62E = 0x060DD62Eu;
inline constexpr uint32_t P157_SET07_57_RET_060DD654 = 0x060DD654u;
inline constexpr uint32_t P157_SET07_57_RET_060DD6A2 = 0x060DD6A2u;
inline constexpr uint32_t P157_SET07_57_RET_060DD6C4 = 0x060DD6C4u;
inline constexpr uint32_t P157_SET07_57_RET_060DD6E6 = 0x060DD6E6u;
inline constexpr uint32_t P157_SET07_57_RET_060DD708 = 0x060DD708u;
inline constexpr uint32_t P157_SET07_57_RET_060DD728 = 0x060DD728u;
inline constexpr uint32_t P157_SET07_57_RET_060DD748 = 0x060DD748u;
inline constexpr uint32_t P157_SET07_57_RET_060DD768 = 0x060DD768u;

/// @brief Guest global addresses (WRAM-H) referenced by packet-57 entries.
inline constexpr uint32_t P157_SET07_57_ADDR_REG_BASE_060E6F18 = 0x060E6F18u;
inline constexpr uint32_t P157_SET07_57_ADDR_REG_BASE_060E6F28 = 0x060E6F28u;
inline constexpr uint32_t P157_SET07_57_ADDR_REG_BASE_060E6F30 = 0x060E6F30u;
inline constexpr uint32_t P157_SET07_57_ADDR_SYNC_ARG_060E6F58 = 0x060E6F58u;

} // namespace thor::game
