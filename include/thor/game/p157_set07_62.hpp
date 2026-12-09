#pragma once
/**
 * @file p157_set07_62.hpp
 * @brief Address contracts for SET07 packet-62 entry 0x060DA6E0 (Master SH-2 AOT-verified).
 * Scope: entry point, callee targets, return PCs, and VDP2 scroll-screen shadow addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DA6E0: configure VDP2 NBG0..3/RBG0/RBG1 scroll-screen shadow registers.
inline constexpr uint32_t P157_SET07_62_ENTRY_060DA6E0 = 0x060DA6E0u;

/// @brief Callee targets dispatched inside 0x060DA6E0.
inline constexpr uint32_t P157_SET07_62_TARGET_060D93D4 = 0x060D93D4u;
inline constexpr uint32_t P157_SET07_62_TARGET_060D955C = 0x060D955Cu;

/// @brief Return PCs installed in PR before JSR inside 0x060DA6E0.
inline constexpr uint32_t P157_SET07_62_RET_060DB080 = 0x060DB080u;
inline constexpr uint32_t P157_SET07_62_RET_060DB0D0 = 0x060DB0D0u;
inline constexpr uint32_t P157_SET07_62_RET_060DB0E8 = 0x060DB0E8u;
inline constexpr uint32_t P157_SET07_62_RET_060DB11A = 0x060DB11Au;
inline constexpr uint32_t P157_SET07_62_RET_060DB132 = 0x060DB132u;
inline constexpr uint32_t P157_SET07_62_RET_060DB19A = 0x060DB19Au;
inline constexpr uint32_t P157_SET07_62_RET_060DB1AE = 0x060DB1AEu;

/// @brief Guest global addresses (WRAM-H) referenced by 0x060DA6E0.
inline constexpr uint32_t P157_SET07_62_ADDR_DIRTY_060E5FB4 = 0x060E5FB4u;
inline constexpr uint32_t P157_SET07_62_ADDR_VDP2_060E601C = 0x060E601Cu;
inline constexpr uint32_t P157_SET07_62_ADDR_SCRN_060E6044 = 0x060E6044u;
inline constexpr uint32_t P157_SET07_62_ADDR_ROT_A_060E6EEC = 0x060E6EECu;
inline constexpr uint32_t P157_SET07_62_ADDR_ROT_B_060E6EED = 0x060E6EEDu;
inline constexpr uint32_t P157_SET07_62_ADDR_VRAM_BASE_BIAS = 0xDA200000u;

} // namespace thor::game
