#pragma once
/**
 * @file p157_set07_54.hpp
 * @brief Address contracts for SET07 packet-54 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest buffer/pointer addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DB6BC: scale/clamp plane coordinates by *0x060E5FB0 and tail-jump 0x060DFD54 if active.
inline constexpr uint32_t P157_SET07_54_ENTRY_060DB6BC = 0x060DB6BCu;
/// @brief Entry 0x060DB8CE: flush VDP2 CRAM/VRAM dirty buffers and sync register blocks via 0x060D936C.
inline constexpr uint32_t P157_SET07_54_ENTRY_060DB8CE = 0x060DB8CEu;
/// @brief Entry 0x060DB56A: increment plane coordinates by *0x060E5FB0 and tail-jump 0x060DFD54 if active.
inline constexpr uint32_t P157_SET07_54_ENTRY_060DB56A = 0x060DB56Au;
/// @brief Entry 0x060E22B6: drive stream state machine (poll/open/advance/complete).
inline constexpr uint32_t P157_SET07_54_ENTRY_060E22B6 = 0x060E22B6u;

/// @brief Callee targets dispatched inside packet-54 entries.
inline constexpr uint32_t P157_SET07_54_TARGET_060D936C = 0x060D936Cu; ///< Promoted in packet 45.
inline constexpr uint32_t P157_SET07_54_TARGET_060DB7E8 = 0x060DB7E8u; ///< Promoted in packet 51.
inline constexpr uint32_t P157_SET07_54_TARGET_060DB968 = 0x060DB968u; ///< Promoted in packet 9.
inline constexpr uint32_t P157_SET07_54_TARGET_060DC464 = 0x060DC464u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_54_TARGET_060DFD54 = 0x060DFD54u; ///< Authoritative fallback (tail jump).
inline constexpr uint32_t P157_SET07_54_TARGET_060E0D28 = 0x060E0D28u; ///< Authoritative fallback (DIVU).
inline constexpr uint32_t P157_SET07_54_TARGET_060E25E2 = 0x060E25E2u; ///< Promoted in packet 51.
inline constexpr uint32_t P157_SET07_54_TARGET_060E26F2 = 0x060E26F2u; ///< Promoted in packet 45.
inline constexpr uint32_t P157_SET07_54_TARGET_060E2778 = 0x060E2778u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_54_TARGET_060E2D66 = 0x060E2D66u; ///< Promoted in packet 25.
inline constexpr uint32_t P157_SET07_54_TARGET_060E2DA2 = 0x060E2DA2u; ///< Promoted in packet 18.
inline constexpr uint32_t P157_SET07_54_TARGET_060E2DDA = 0x060E2DDAu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_54_TARGET_060E2DE6 = 0x060E2DE6u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_54_TARGET_060E335E = 0x060E335Eu; ///< Promoted in packet 39.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-54 entries.
inline constexpr uint32_t P157_SET07_54_RET_060DB70E = 0x060DB70Eu;
inline constexpr uint32_t P157_SET07_54_RET_060DB716 = 0x060DB716u;
inline constexpr uint32_t P157_SET07_54_RET_060DB8DE = 0x060DB8DEu;
inline constexpr uint32_t P157_SET07_54_RET_060DB8F4 = 0x060DB8F4u;
inline constexpr uint32_t P157_SET07_54_RET_060DB906 = 0x060DB906u;
inline constexpr uint32_t P157_SET07_54_RET_060DB90A = 0x060DB90Au;
inline constexpr uint32_t P157_SET07_54_RET_060DB9F6 = 0x060DB9F6u;
inline constexpr uint32_t P157_SET07_54_RET_060DBA08 = 0x060DBA08u;
inline constexpr uint32_t P157_SET07_54_RET_060DBA12 = 0x060DBA12u;
inline constexpr uint32_t P157_SET07_54_RET_060DBA24 = 0x060DBA24u;
inline constexpr uint32_t P157_SET07_54_RET_060DBA2E = 0x060DBA2Eu;
inline constexpr uint32_t P157_SET07_54_RET_060DBA40 = 0x060DBA40u;
inline constexpr uint32_t P157_SET07_54_RET_060DBA4A = 0x060DBA4Au;
inline constexpr uint32_t P157_SET07_54_RET_060DBA5C = 0x060DBA5Cu;
inline constexpr uint32_t P157_SET07_54_RET_060DBA66 = 0x060DBA66u;
inline constexpr uint32_t P157_SET07_54_RET_060DBA78 = 0x060DBA78u;
inline constexpr uint32_t P157_SET07_54_RET_060DBA82 = 0x060DBA82u;
inline constexpr uint32_t P157_SET07_54_RET_060DBADC = 0x060DBADCu;
inline constexpr uint32_t P157_SET07_54_RET_060DBAE6 = 0x060DBAE6u;
inline constexpr uint32_t P157_SET07_54_RET_060E22D2 = 0x060E22D2u;
inline constexpr uint32_t P157_SET07_54_RET_060E22DC = 0x060E22DCu;
inline constexpr uint32_t P157_SET07_54_RET_060E22EC = 0x060E22ECu;
inline constexpr uint32_t P157_SET07_54_RET_060E22FA = 0x060E22FAu;
inline constexpr uint32_t P157_SET07_54_RET_060E2308 = 0x060E2308u;
inline constexpr uint32_t P157_SET07_54_RET_060E2316 = 0x060E2316u;
inline constexpr uint32_t P157_SET07_54_RET_060E236A = 0x060E236Au;
inline constexpr uint32_t P157_SET07_54_RET_060E23B0 = 0x060E23B0u;

/// @brief Guest global addresses (WRAM-H) referenced by packet-54 entries.
inline constexpr uint32_t P157_SET07_54_ADDR_LEN_A_060E5FA8 = 0x060E5FA8u;
inline constexpr uint32_t P157_SET07_54_ADDR_LEN_B_060E5FAA = 0x060E5FAAu;
inline constexpr uint32_t P157_SET07_54_ADDR_SEL_060E5FB0 = 0x060E5FB0u;
inline constexpr uint32_t P157_SET07_54_ADDR_MODE_060E5FB4 = 0x060E5FB4u;
inline constexpr uint32_t P157_SET07_54_ADDR_DST0_060E5FBC = 0x060E5FBCu;
inline constexpr uint32_t P157_SET07_54_ADDR_DST1_060E5FC0 = 0x060E5FC0u;
inline constexpr uint32_t P157_SET07_54_ADDR_DST2_060E5FC4 = 0x060E5FC4u;
inline constexpr uint32_t P157_SET07_54_ADDR_DST3_060E5FC8 = 0x060E5FC8u;
inline constexpr uint32_t P157_SET07_54_ADDR_DST4_060E5FCC = 0x060E5FCCu;
inline constexpr uint32_t P157_SET07_54_ADDR_DST5_060E5FD0 = 0x060E5FD0u;
inline constexpr uint32_t P157_SET07_54_ADDR_VDP_D0_060E6004 = 0x060E6004u;
inline constexpr uint32_t P157_SET07_54_ADDR_VDP_S0_060E6008 = 0x060E6008u;
inline constexpr uint32_t P157_SET07_54_ADDR_VDP_D1_060E600C = 0x060E600Cu;
inline constexpr uint32_t P157_SET07_54_ADDR_VDP_S1_060E6010 = 0x060E6010u;
inline constexpr uint32_t P157_SET07_54_ADDR_BASE0_060E608C = 0x060E608Cu;
inline constexpr uint32_t P157_SET07_54_ADDR_BASE3_060E60CC = 0x060E60CCu;
inline constexpr uint32_t P157_SET07_54_ADDR_BASE1_060E60FC = 0x060E60FCu;
inline constexpr uint32_t P157_SET07_54_ADDR_BASE2_060E617C = 0x060E617Cu;
inline constexpr uint32_t P157_SET07_54_ADDR_PTR0_060E6ED8 = 0x060E6ED8u;
inline constexpr uint32_t P157_SET07_54_ADDR_PTR1_060E6EDC = 0x060E6EDCu;
inline constexpr uint32_t P157_SET07_54_ADDR_PTR2_060E6EE0 = 0x060E6EE0u;
inline constexpr uint32_t P157_SET07_54_ADDR_PTR3_060E6EE4 = 0x060E6EE4u;
inline constexpr uint32_t P157_SET07_54_ADDR_PTR4_060E6F04 = 0x060E6F04u;
inline constexpr uint32_t P157_SET07_54_ADDR_PTR5_060E6F08 = 0x060E6F08u;
inline constexpr uint32_t P157_SET07_54_ADDR_FLAG_060E6F0C = 0x060E6F0Cu;
inline constexpr uint32_t P157_SET07_54_ADDR_REG0_060E6F18 = 0x060E6F18u;
inline constexpr uint32_t P157_SET07_54_ADDR_REG1_060E6F28 = 0x060E6F28u;
inline constexpr uint32_t P157_SET07_54_ADDR_REG2_060E6F30 = 0x060E6F30u;
inline constexpr uint32_t P157_SET07_54_ADDR_REG3_060E6F36 = 0x060E6F36u;
inline constexpr uint32_t P157_SET07_54_ADDR_REG4_060E6F3E = 0x060E6F3Eu;
inline constexpr uint32_t P157_SET07_54_ADDR_REG5_060E6F46 = 0x060E6F46u;
inline constexpr uint32_t P157_SET07_54_ADDR_DIRTY_060E6F58 = 0x060E6F58u;
inline constexpr uint32_t P157_SET07_54_ADDR_STATE_060E75B8 = 0x060E75B8u;

} // namespace thor::game
