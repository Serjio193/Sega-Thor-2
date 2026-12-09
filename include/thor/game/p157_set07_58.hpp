#pragma once
/**
 * @file p157_set07_58.hpp
 * @brief Address contracts for SET07 packet-58 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and WRAM-H state addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DFA80: initialize 3D viewport/projection matrix and flags from TVMD resolution.
inline constexpr uint32_t P157_SET07_58_ENTRY_060DFA80 = 0x060DFA80u;
/// @brief Entry 0x060E1398: parse ISO/directory record header from stream descriptor r4 into struct r5.
inline constexpr uint32_t P157_SET07_58_ENTRY_060E1398 = 0x060E1398u;

/// @brief Callee targets dispatched inside packet-58 entries.
inline constexpr uint32_t P157_SET07_58_TARGET_060D9774 = 0x060D9774u;
inline constexpr uint32_t P157_SET07_58_TARGET_060D97DC = 0x060D97DCu;
inline constexpr uint32_t P157_SET07_58_TARGET_060D9868 = 0x060D9868u;
inline constexpr uint32_t P157_SET07_58_TARGET_060D9960 = 0x060D9960u;
inline constexpr uint32_t P157_SET07_58_TARGET_060DF944 = 0x060DF944u;
inline constexpr uint32_t P157_SET07_58_TARGET_060DF9E0 = 0x060DF9E0u;
inline constexpr uint32_t P157_SET07_58_TARGET_060E0D14 = 0x060E0D14u;
inline constexpr uint32_t P157_SET07_58_TARGET_060E1240 = 0x060E1240u;
inline constexpr uint32_t P157_SET07_58_TARGET_060E125C = 0x060E125Cu;
inline constexpr uint32_t P157_SET07_58_TARGET_060E127C = 0x060E127Cu;
inline constexpr uint32_t P157_SET07_58_TARGET_060E12C0 = 0x060E12C0u;
inline constexpr uint32_t P157_SET07_58_TARGET_060E1304 = 0x060E1304u;
inline constexpr uint32_t P157_SET07_58_TARGET_060E1320 = 0x060E1320u;

/// @brief Return PCs installed in PR before BSR/JSR inside 0x060DFA80.
inline constexpr uint32_t P157_SET07_58_RET_060DFB34 = 0x060DFB34u;
inline constexpr uint32_t P157_SET07_58_RET_060DFB46 = 0x060DFB46u;
inline constexpr uint32_t P157_SET07_58_RET_060DFB4C = 0x060DFB4Cu;
inline constexpr uint32_t P157_SET07_58_RET_060DFB62 = 0x060DFB62u;
inline constexpr uint32_t P157_SET07_58_RET_060DFB74 = 0x060DFB74u;
inline constexpr uint32_t P157_SET07_58_RET_060DFB7A = 0x060DFB7Au;
inline constexpr uint32_t P157_SET07_58_RET_060DFB9E = 0x060DFB9Eu;
inline constexpr uint32_t P157_SET07_58_RET_060DFBA4 = 0x060DFBA4u;
inline constexpr uint32_t P157_SET07_58_RET_060DFBAE = 0x060DFBAEu;
inline constexpr uint32_t P157_SET07_58_RET_060DFBB4 = 0x060DFBB4u;
inline constexpr uint32_t P157_SET07_58_RET_060DFBBE = 0x060DFBBEu;
inline constexpr uint32_t P157_SET07_58_RET_060DFBC4 = 0x060DFBC4u;
inline constexpr uint32_t P157_SET07_58_RET_060DFBCE = 0x060DFBCEu;
inline constexpr uint32_t P157_SET07_58_RET_060DFBD4 = 0x060DFBD4u;
inline constexpr uint32_t P157_SET07_58_RET_060DFBE0 = 0x060DFBE0u;
inline constexpr uint32_t P157_SET07_58_RET_060DFBE8 = 0x060DFBE8u;
inline constexpr uint32_t P157_SET07_58_RET_060DFBEE = 0x060DFBEEu;
inline constexpr uint32_t P157_SET07_58_RET_060DFBF4 = 0x060DFBF4u;

/// @brief Return PCs installed in PR before BSR/JSR inside 0x060E1398.
inline constexpr uint32_t P157_SET07_58_RET_060E13C4 = 0x060E13C4u;
inline constexpr uint32_t P157_SET07_58_RET_060E13EC = 0x060E13ECu;
inline constexpr uint32_t P157_SET07_58_RET_060E13FC = 0x060E13FCu;
inline constexpr uint32_t P157_SET07_58_RET_060E1412 = 0x060E1412u;
inline constexpr uint32_t P157_SET07_58_RET_060E1426 = 0x060E1426u;
inline constexpr uint32_t P157_SET07_58_RET_060E143E = 0x060E143Eu;
inline constexpr uint32_t P157_SET07_58_RET_060E1452 = 0x060E1452u;
inline constexpr uint32_t P157_SET07_58_RET_060E1464 = 0x060E1464u;
inline constexpr uint32_t P157_SET07_58_RET_060E1476 = 0x060E1476u;
inline constexpr uint32_t P157_SET07_58_RET_060E1486 = 0x060E1486u;
inline constexpr uint32_t P157_SET07_58_RET_060E14A8 = 0x060E14A8u;
inline constexpr uint32_t P157_SET07_58_RET_060E14EE = 0x060E14EEu;
inline constexpr uint32_t P157_SET07_58_RET_060E1512 = 0x060E1512u;
inline constexpr uint32_t P157_SET07_58_RET_060E153E = 0x060E153Eu;
inline constexpr uint32_t P157_SET07_58_RET_060E155C = 0x060E155Cu;
inline constexpr uint32_t P157_SET07_58_RET_060E15D6 = 0x060E15D6u;
inline constexpr uint32_t P157_SET07_58_RET_060E15F4 = 0x060E15F4u;
inline constexpr uint32_t P157_SET07_58_RET_060E1606 = 0x060E1606u;
inline constexpr uint32_t P157_SET07_58_RET_060E1616 = 0x060E1616u;
inline constexpr uint32_t P157_SET07_58_RET_060E162E = 0x060E162Eu;
inline constexpr uint32_t P157_SET07_58_RET_060E163E = 0x060E163Eu;
inline constexpr uint32_t P157_SET07_58_RET_060E164E = 0x060E164Eu;
inline constexpr uint32_t P157_SET07_58_RET_060E1672 = 0x060E1672u;
inline constexpr uint32_t P157_SET07_58_RET_060E16B4 = 0x060E15B4u;

/// @brief Guest global addresses (WRAM-H) referenced by packet-58 entries.
inline constexpr uint32_t P157_SET07_58_ADDR_STR_060E5EEC = 0x060E5EECu;
inline constexpr uint32_t P157_SET07_58_ADDR_STR_060E5EF0 = 0x060E5EF0u;
inline constexpr uint32_t P157_SET07_58_ADDR_HRES_060E5FB6 = 0x060E5FB6u;
inline constexpr uint32_t P157_SET07_58_ADDR_VRES_060E5FB8 = 0x060E5FB8u;
inline constexpr uint32_t P157_SET07_58_ADDR_FLAG_060E5FBA = 0x060E5FBAu;
inline constexpr uint32_t P157_SET07_58_ADDR_MODE_060E60CC = 0x060E60CCu;
inline constexpr uint32_t P157_SET07_58_ADDR_MASK_060E60D8 = 0x060E60D8u;
inline constexpr uint32_t P157_SET07_58_ADDR_CTX0_060E60FC = 0x060E60FCu;
inline constexpr uint32_t P157_SET07_58_ADDR_CTX1_060E617C = 0x060E617Cu;
inline constexpr uint32_t P157_SET07_58_ADDR_B0_060E6EEC = 0x060E6EECu;
inline constexpr uint32_t P157_SET07_58_ADDR_B1_060E6EED = 0x060E6EEDu;
inline constexpr uint32_t P157_SET07_58_ADDR_L_060E6EF0 = 0x060E6EF0u;
inline constexpr uint32_t P157_SET07_58_ADDR_Z0_060E6EF4 = 0x060E6EF4u;
inline constexpr uint32_t P157_SET07_58_ADDR_Z1_060E6EFC = 0x060E6EFCu;
inline constexpr uint32_t P157_SET07_58_ADDR_Z2_060E6F04 = 0x060E6F04u;
inline constexpr uint32_t P157_SET07_58_ADDR_W_060E6F14 = 0x060E6F14u;
inline constexpr uint32_t P157_SET07_58_ADDR_HALF_W_060E75CC = 0x060E75CCu;
inline constexpr uint32_t P157_SET07_58_ADDR_HALF_H_060E75D4 = 0x060E75D4u;

} // namespace thor::game
