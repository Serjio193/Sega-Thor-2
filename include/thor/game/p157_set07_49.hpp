#pragma once
/**
 * @file p157_set07_49.hpp
 * @brief Address contracts for SET07 packet-49 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest buffer/pointer addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060D9216: format/draw debug status line and tail-jump via *0x0600026C.
inline constexpr uint32_t P157_SET07_49_ENTRY_060D9216 = 0x060D9216u;
/// @brief Entry 0x060D9194: format/draw dual debug values via 0x060D8F70/0x060D8FB6 and spin on 0x060EB252.
inline constexpr uint32_t P157_SET07_49_ENTRY_060D9194 = 0x060D9194u;
/// @brief Entry 0x060DD158: configure 16-bit fields at 0x060E6F30..0x060E6F34 with 0x060D936C sync calls.
inline constexpr uint32_t P157_SET07_49_ENTRY_060DD158 = 0x060DD158u;
/// @brief Entry 0x060D8FB6: format unsigned 16-bit R4 as 5 ASCII digits at 0x060E5F66 and draw via 0x060D8C20.
inline constexpr uint32_t P157_SET07_49_ENTRY_060D8FB6 = 0x060D8FB6u;

/// @brief Callee targets dispatched inside packet-49 entries.
inline constexpr uint32_t P157_SET07_49_TARGET_060D8686 = 0x060D8686u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_49_TARGET_060D879A = 0x060D879Au; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_49_TARGET_060D87B8 = 0x060D87B8u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_49_TARGET_060D8C20 = 0x060D8C20u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_49_TARGET_060D8F70 = 0x060D8F70u; ///< Promoted in packet 2.
inline constexpr uint32_t P157_SET07_49_TARGET_060D8FB6 = 0x060D8FB6u; ///< Promoted in packet 49.
inline constexpr uint32_t P157_SET07_49_TARGET_060D92B8 = 0x060D92B8u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_49_TARGET_060D936C = 0x060D936Cu; ///< Promoted in packet 45.
inline constexpr uint32_t P157_SET07_49_TARGET_060DED1C = 0x060DED1Cu; ///< Promoted in packet 16.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-49 entries.
inline constexpr uint32_t P157_SET07_49_RET_060D8FC4 = 0x060D8FC4u;
inline constexpr uint32_t P157_SET07_49_RET_060D8FDE = 0x060D8FDEu;
inline constexpr uint32_t P157_SET07_49_RET_060D8FF8 = 0x060D8FF8u;
inline constexpr uint32_t P157_SET07_49_RET_060D9012 = 0x060D9012u;
inline constexpr uint32_t P157_SET07_49_RET_060D903E = 0x060D903Eu;
inline constexpr uint32_t P157_SET07_49_RET_060D919E = 0x060D919Eu;
inline constexpr uint32_t P157_SET07_49_RET_060D91AC = 0x060D91ACu;
inline constexpr uint32_t P157_SET07_49_RET_060D91B2 = 0x060D91B2u;
inline constexpr uint32_t P157_SET07_49_RET_060D91C2 = 0x060D91C2u;
inline constexpr uint32_t P157_SET07_49_RET_060D91CE = 0x060D91CEu;
inline constexpr uint32_t P157_SET07_49_RET_060D91D8 = 0x060D91D8u;
inline constexpr uint32_t P157_SET07_49_RET_060D91E2 = 0x060D91E2u;
inline constexpr uint32_t P157_SET07_49_RET_060D91EE = 0x060D91EEu;
inline constexpr uint32_t P157_SET07_49_RET_060D91F4 = 0x060D91F4u;
inline constexpr uint32_t P157_SET07_49_RET_060D920E = 0x060D920Eu;
inline constexpr uint32_t P157_SET07_49_RET_060D9222 = 0x060D9222u;
inline constexpr uint32_t P157_SET07_49_RET_060D922C = 0x060D922Cu;
inline constexpr uint32_t P157_SET07_49_RET_060D9246 = 0x060D9246u;
inline constexpr uint32_t P157_SET07_49_RET_060D925A = 0x060D925Au;
inline constexpr uint32_t P157_SET07_49_RET_060D9260 = 0x060D9260u;
inline constexpr uint32_t P157_SET07_49_RET_060DD16C = 0x060DD16Cu;
inline constexpr uint32_t P157_SET07_49_RET_060DD180 = 0x060DD180u;
inline constexpr uint32_t P157_SET07_49_RET_060DD196 = 0x060DD196u;
inline constexpr uint32_t P157_SET07_49_RET_060DD1AE = 0x060DD1AEu;
inline constexpr uint32_t P157_SET07_49_RET_060DD1C0 = 0x060DD1C0u;
inline constexpr uint32_t P157_SET07_49_RET_060DD1CE = 0x060DD1CEu;

/// @brief Guest global addresses (WRAM-H) referenced by packet-49 entries.
inline constexpr uint32_t P157_SET07_49_ADDR_TAIL_FN_0600026C = 0x0600026Cu;
inline constexpr uint32_t P157_SET07_49_ADDR_DIGITS_060E5F66 = 0x060E5F66u;
inline constexpr uint32_t P157_SET07_49_ADDR_REG_BASE_060E6F30 = 0x060E6F30u;
inline constexpr uint32_t P157_SET07_49_ADDR_SYNC_ARG_060E6F58 = 0x060E6F58u;
inline constexpr uint32_t P157_SET07_49_ADDR_WAIT_WORD_060EB206 = 0x060EB206u;
inline constexpr uint32_t P157_SET07_49_ADDR_FLAG_BYTE_060EB22F = 0x060EB22Fu;
inline constexpr uint32_t P157_SET07_49_ADDR_POLL_WORD_060EB252 = 0x060EB252u;
inline constexpr uint32_t P157_SET07_49_ADDR_STR_A_060EBA24 = 0x060EBA24u;
inline constexpr uint32_t P157_SET07_49_ADDR_STR_B_060EBA34 = 0x060EBA34u;
inline constexpr uint32_t P157_SET07_49_ADDR_STR_C_060EBA48 = 0x060EBA48u;

} // namespace thor::game
