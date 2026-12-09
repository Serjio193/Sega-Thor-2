#pragma once
/**
 * @file p157_set07_61.hpp
 * @brief Address contracts for SET07 packet-61 entry 0x060DC464 (Master SH-2 AOT-verified).
 * Scope: entry point, callee targets, return PCs, and VDP2 palette/fade/offset addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DC464: 3-state VDP2 palette fade, priority ramp, and color-offset stepper.
inline constexpr uint32_t P157_SET07_61_ENTRY_060DC464 = 0x060DC464u;

/// @brief Callee targets dispatched inside 0x060DC464.
inline constexpr uint32_t P157_SET07_61_TARGET_060D936C = 0x060D936Cu; ///< Promoted in packet 45.
inline constexpr uint32_t P157_SET07_61_TARGET_060DBEE4 = 0x060DBEE4u; ///< Promoted in packet 60.
inline constexpr uint32_t P157_SET07_61_TARGET_060DCA28 = 0x060DCA28u; ///< Promoted in packet 52.
inline constexpr uint32_t P157_SET07_61_TARGET_060DF8A4 = 0x060DF8A4u;

/// @brief Return PCs installed in PR before BSR/JSR inside 0x060DC464.
inline constexpr uint32_t P157_SET07_61_RET_060DC666 = 0x060DC666u;
inline constexpr uint32_t P157_SET07_61_RET_060DC6DE = 0x060DC6DEu;
inline constexpr uint32_t P157_SET07_61_RET_060DC93A = 0x060DC93Au;
inline constexpr uint32_t P157_SET07_61_RET_060DC96E = 0x060DC96Eu;
inline constexpr uint32_t P157_SET07_61_RET_060DC97C = 0x060DC97Cu;
inline constexpr uint32_t P157_SET07_61_RET_060DC98C = 0x060DC98Cu;
inline constexpr uint32_t P157_SET07_61_RET_060DC9CE = 0x060DC9CEu;
inline constexpr uint32_t P157_SET07_61_RET_060DC9DC = 0x060DC9DCu;
inline constexpr uint32_t P157_SET07_61_RET_060DC9EC = 0x060DC9ECu;

/// @brief Guest global addresses (WRAM-H) referenced by 0x060DC464.
inline constexpr uint32_t P157_SET07_61_ADDR_TVMD_060E602A = 0x060E602Au;
inline constexpr uint32_t P157_SET07_61_ADDR_CLOF_BASE_060E6F46 = 0x060E6F46u;
inline constexpr uint32_t P157_SET07_61_ADDR_SYNC_ARG_060E6F58 = 0x060E6F58u;
inline constexpr uint32_t P157_SET07_61_ADDR_MASK_060E6F84 = 0x060E6F84u;
inline constexpr uint32_t P157_SET07_61_ADDR_DELAY_060E6F88 = 0x060E6F88u;
inline constexpr uint32_t P157_SET07_61_ADDR_TICK_060E6F8C = 0x060E6F8Cu;
inline constexpr uint32_t P157_SET07_61_ADDR_CRAM_DST_060E6F90 = 0x060E6F90u;
inline constexpr uint32_t P157_SET07_61_ADDR_COUNT_060E6F94 = 0x060E6F94u;
inline constexpr uint32_t P157_SET07_61_ADDR_DR_060E6F98 = 0x060E6F98u;
inline constexpr uint32_t P157_SET07_61_ADDR_DG_060E6F9A = 0x060E6F9Au;
inline constexpr uint32_t P157_SET07_61_ADDR_DB_060E6F9C = 0x060E6F9Cu;
inline constexpr uint32_t P157_SET07_61_ADDR_CR_060E6F9E = 0x060E6F9Eu;
inline constexpr uint32_t P157_SET07_61_ADDR_CG_060E6FA0 = 0x060E6FA0u;
inline constexpr uint32_t P157_SET07_61_ADDR_CB_060E6FA2 = 0x060E6FA2u;
inline constexpr uint32_t P157_SET07_61_ADDR_TR_060E6FA4 = 0x060E6FA4u;
inline constexpr uint32_t P157_SET07_61_ADDR_TG_060E6FA6 = 0x060E6FA6u;
inline constexpr uint32_t P157_SET07_61_ADDR_TB_060E6FA8 = 0x060E6FA8u;
inline constexpr uint32_t P157_SET07_61_ADDR_PRI_CUR_060E6FAA = 0x060E6FAAu;
inline constexpr uint32_t P157_SET07_61_ADDR_PRI_TGT_060E6FAB = 0x060E6FABu;
inline constexpr uint32_t P157_SET07_61_ADDR_STATE_060E6FAC = 0x060E6FACu;
inline constexpr uint32_t P157_SET07_61_ADDR_PRI_DIR_060E6FAD = 0x060E6FADu;
inline constexpr uint32_t P157_SET07_61_ADDR_PAL_BUF_060E6FAE = 0x060E6FAEu;

/// @brief State-2 bitmask -> 0x060DBEE4 call descriptor.
struct Set0761PriBit {
    uint32_t mask;
    uint32_t ret_pc;
};

/// @brief Ordered 15 bitmask dispatches to 0x060DBEE4 in state 2 of 0x060DC464.
inline constexpr Set0761PriBit P157_SET07_61_PRI_BITS[] = {
    {0x0100u, 0x060DC77Au}, {0x0200u, 0x060DC78Au}, {0x0400u, 0x060DC798u},
    {0x0800u, 0x060DC7A8u}, {0x1000u, 0x060DC7B8u}, {0x2000u, 0x060DC7C8u},
    {0x4000u, 0x060DC7D8u}, {0x8000u, 0x060DC7E8u}, {0x0004u, 0x060DC7F4u},
    {0x0008u, 0x060DC800u}, {0x0010u, 0x060DC80Cu}, {0x0020u, 0x060DC82Cu},
    {0x0001u, 0x060DC83Au}, {0x0002u, 0x060DC846u}, {0x0080u, 0x060DC852u},
};

} // namespace thor::game
