#pragma once
/**
 * @file p157_set07_53.hpp
 * @brief Address contracts for SET07 packet-53 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest buffer/pointer addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060E1C38: initialize framebuffers/audio rings and dispatch 0x060E4758.
inline constexpr uint32_t P157_SET07_53_ENTRY_060E1C38 = 0x060E1C38u;
/// @brief Entry 0x060DB464: set VDP2/scroll registers at 0x060E608C/0x060E60FC/0x060E617C by *0x060E5FB0.
inline constexpr uint32_t P157_SET07_53_ENTRY_060DB464 = 0x060DB464u;
/// @brief Entry 0x060E2118: configure stream/buffer descriptor and open via 0x060E28C0.
inline constexpr uint32_t P157_SET07_53_ENTRY_060E2118 = 0x060E2118u;
/// @brief Entry 0x060D8E58: format 16-bit R4 as 4 ASCII hex digits at 0x060E5F66 and draw via 0x060D8C20.
inline constexpr uint32_t P157_SET07_53_ENTRY_060D8E58 = 0x060D8E58u;

/// @brief Callee targets dispatched inside packet-53 entries.
inline constexpr uint32_t P157_SET07_53_TARGET_060D8C20 = 0x060D8C20u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_53_TARGET_060D92B8 = 0x060D92B8u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_53_TARGET_060D9674 = 0x060D9674u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_53_TARGET_060DFD54 = 0x060DFD54u; ///< Authoritative fallback (tail jump).
inline constexpr uint32_t P157_SET07_53_TARGET_060E26B4 = 0x060E26B4u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_53_TARGET_060E28C0 = 0x060E28C0u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_53_TARGET_060E3884 = 0x060E3884u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_53_TARGET_060E4758 = 0x060E4758u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_53_TARGET_060E5D50 = 0x060E5D50u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_53_TARGET_060E5D98 = 0x060E5D98u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_53_TARGET_060E5E8C = 0x060E5E8Cu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_53_TARGET_060E5E9E = 0x060E5E9Eu; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-53 entries.
inline constexpr uint32_t P157_SET07_53_RET_060D8F26 = 0x060D8F26u;
inline constexpr uint32_t P157_SET07_53_RET_060E1C66 = 0x060E1C66u;
inline constexpr uint32_t P157_SET07_53_RET_060E1C76 = 0x060E1C76u;
inline constexpr uint32_t P157_SET07_53_RET_060E1CD2 = 0x060E1CD2u;
inline constexpr uint32_t P157_SET07_53_RET_060E1CD8 = 0x060E1CD8u;
inline constexpr uint32_t P157_SET07_53_RET_060E1D02 = 0x060E1D02u;
inline constexpr uint32_t P157_SET07_53_RET_060E2146 = 0x060E2146u;
inline constexpr uint32_t P157_SET07_53_RET_060E2166 = 0x060E2166u;
inline constexpr uint32_t P157_SET07_53_RET_060E218C = 0x060E218Cu;
inline constexpr uint32_t P157_SET07_53_RET_060E21AC = 0x060E21ACu;
inline constexpr uint32_t P157_SET07_53_RET_060E21B6 = 0x060E21B6u;
inline constexpr uint32_t P157_SET07_53_RET_060E21BE = 0x060E21BEu;

/// @brief Guest global addresses (WRAM-H) referenced by packet-53 entries.
inline constexpr uint32_t P157_SET07_53_ADDR_HEX_060E5F66 = 0x060E5F66u;
inline constexpr uint32_t P157_SET07_53_ADDR_SEL_060E5FB0 = 0x060E5FB0u;
inline constexpr uint32_t P157_SET07_53_ADDR_BASE0_060E608C = 0x060E608Cu;
inline constexpr uint32_t P157_SET07_53_ADDR_BASE1_060E60FC = 0x060E60FCu;
inline constexpr uint32_t P157_SET07_53_ADDR_BASE2_060E617C = 0x060E617Cu;
inline constexpr uint32_t P157_SET07_53_ADDR_PTR0_060E6ED8 = 0x060E6ED8u;
inline constexpr uint32_t P157_SET07_53_ADDR_PTR1_060E6EDC = 0x060E6EDCu;
inline constexpr uint32_t P157_SET07_53_ADDR_PTR2_060E6EE0 = 0x060E6EE0u;
inline constexpr uint32_t P157_SET07_53_ADDR_PTR3_060E6EE4 = 0x060E6EE4u;
inline constexpr uint32_t P157_SET07_53_ADDR_PTR4_060E6F04 = 0x060E6F04u;
inline constexpr uint32_t P157_SET07_53_ADDR_PTR5_060E6F08 = 0x060E6F08u;
inline constexpr uint32_t P157_SET07_53_ADDR_FLAG_060E6F0C = 0x060E6F0Cu;
inline constexpr uint32_t P157_SET07_53_ADDR_RING_060E7630 = 0x060E7630u;

} // namespace thor::game
