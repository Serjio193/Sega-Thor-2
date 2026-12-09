#pragma once
/**
 * @file p157_set07_56.hpp
 * @brief Address contracts for SET07 packet-56 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest VDP2 shadow register addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060D9F8C: configure TVMD/resolution/interlace shadow registers at 0x060E5FB6..0x060E601C.
inline constexpr uint32_t P157_SET07_56_ENTRY_060D9F8C = 0x060D9F8Cu;
/// @brief Entry 0x060DD380: clear/mask 16-bit fields at 0x060E6F46..0x060E6F54 with 0x060D936C sync.
inline constexpr uint32_t P157_SET07_56_ENTRY_060DD380 = 0x060DD380u;

/// @brief Callee targets dispatched inside packet-56 entries.
inline constexpr uint32_t P157_SET07_56_TARGET_060D936C = 0x060D936Cu; ///< Promoted in packet 45.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-56 entries.
inline constexpr uint32_t P157_SET07_56_RET_060DA01E = 0x060DA01Eu;
inline constexpr uint32_t P157_SET07_56_RET_060DA030 = 0x060DA030u;
inline constexpr uint32_t P157_SET07_56_RET_060DA072 = 0x060DA072u;
inline constexpr uint32_t P157_SET07_56_RET_060DA088 = 0x060DA088u;
inline constexpr uint32_t P157_SET07_56_RET_060DA09C = 0x060DA09Cu;
inline constexpr uint32_t P157_SET07_56_RET_060DA0B6 = 0x060DA0B6u;
inline constexpr uint32_t P157_SET07_56_RET_060DA0CE = 0x060DA0CEu;
inline constexpr uint32_t P157_SET07_56_RET_060DA0E8 = 0x060DA0E8u;
inline constexpr uint32_t P157_SET07_56_RET_060DD394 = 0x060DD394u;
inline constexpr uint32_t P157_SET07_56_RET_060DD3A6 = 0x060DD3A6u;
inline constexpr uint32_t P157_SET07_56_RET_060DD3BA = 0x060DD3BAu;
inline constexpr uint32_t P157_SET07_56_RET_060DD3CE = 0x060DD3CEu;
inline constexpr uint32_t P157_SET07_56_RET_060DD3E2 = 0x060DD3E2u;
inline constexpr uint32_t P157_SET07_56_RET_060DD3F6 = 0x060DD3F6u;
inline constexpr uint32_t P157_SET07_56_RET_060DD40A = 0x060DD40Au;
inline constexpr uint32_t P157_SET07_56_RET_060DD41E = 0x060DD41Eu;
inline constexpr uint32_t P157_SET07_56_RET_060DD434 = 0x060DD434u;
inline constexpr uint32_t P157_SET07_56_RET_060DD44C = 0x060DD44Cu;
inline constexpr uint32_t P157_SET07_56_RET_060DD464 = 0x060DD464u;
inline constexpr uint32_t P157_SET07_56_RET_060DD47C = 0x060DD47Cu;
inline constexpr uint32_t P157_SET07_56_RET_060DD4C4 = 0x060DD4C4u;
inline constexpr uint32_t P157_SET07_56_RET_060DD4DC = 0x060DD4DCu;
inline constexpr uint32_t P157_SET07_56_RET_060DD4F6 = 0x060DD4F6u;
inline constexpr uint32_t P157_SET07_56_RET_060DD504 = 0x060DD504u;
inline constexpr uint32_t P157_SET07_56_RET_060DD512 = 0x060DD512u;
inline constexpr uint32_t P157_SET07_56_RET_060DD520 = 0x060DD520u;
inline constexpr uint32_t P157_SET07_56_RET_060DD52E = 0x060DD52Eu;
inline constexpr uint32_t P157_SET07_56_RET_060DD53C = 0x060DD53Cu;
inline constexpr uint32_t P157_SET07_56_RET_060DD54A = 0x060DD54Au;

/// @brief Guest global addresses (WRAM-H) referenced by packet-56 entries.
inline constexpr uint32_t P157_SET07_56_ADDR_CB_06000320 = 0x06000320u;
inline constexpr uint32_t P157_SET07_56_ADDR_MODE_FLAG_06000324 = 0x06000324u;
inline constexpr uint32_t P157_SET07_56_ADDR_DIRTY_060E5FB4 = 0x060E5FB4u;
inline constexpr uint32_t P157_SET07_56_ADDR_HRES_060E5FB6 = 0x060E5FB6u;
inline constexpr uint32_t P157_SET07_56_ADDR_VRES_060E5FB8 = 0x060E5FB8u;
inline constexpr uint32_t P157_SET07_56_ADDR_TVMD_060E601C = 0x060E601Cu;
inline constexpr uint32_t P157_SET07_56_ADDR_REG_BASE_060E6F46 = 0x060E6F46u;
inline constexpr uint32_t P157_SET07_56_ADDR_SYNC_ARG_060E6F58 = 0x060E6F58u;

} // namespace thor::game
