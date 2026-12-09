#pragma once
/**
 * @file p157_set07_32.hpp
 * @brief Address contracts for SET07 packet-32 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee/tail targets, return PCs, masks, and guest globals.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060E514C: builds command 0x51 packet, calls 0x060E0D8C/0x060E0D9E, stores u16 result.
inline constexpr uint32_t P157_SET07_32_ENTRY_060E514C = 0x060E514Cu;
/// @brief Entry 0x060E5BFC: builds command 0x45 packet, calls 0x060E0D8C/0x060E0D9E, stores u8 result.
inline constexpr uint32_t P157_SET07_32_ENTRY_060E5BFC = 0x060E5BFCu;
/// @brief Entry 0x060DDC1C: builds command 0x02 packet, calls 0x060E0D8C/0x060E0D9E, dispatches 0x060DDEC4 on success.
inline constexpr uint32_t P157_SET07_32_ENTRY_060DDC1C = 0x060DDC1Cu;
/// @brief Entry 0x060DDDF4: builds command 0x06 packet, calls 0x060E0D8C/0x060E0D9E, masks reply and calls 0x060DDE74.
inline constexpr uint32_t P157_SET07_32_ENTRY_060DDDF4 = 0x060DDDF4u;
/// @brief Entry 0x060DE270: checks stream state at *(0x060E75B8)+0x98, calls 0x060E0EFC and 0x060DEF96.
inline constexpr uint32_t P157_SET07_32_ENTRY_060DE270 = 0x060DE270u;

/// @brief Callee and tail-jump targets dispatched inside packet-32 entries (authoritative fallback).
inline constexpr uint32_t P157_SET07_32_TARGET_060E0D8C = 0x060E0D8Cu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_32_TARGET_060E0D9E = 0x060E0D9Eu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_32_TARGET_060DDEC4 = 0x060DDEC4u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_32_TARGET_060DDE74 = 0x060DDE74u; ///< Authoritative fallback (writes MMIO 0x25890008).
inline constexpr uint32_t P157_SET07_32_TARGET_060E0EFC = 0x060E0EFCu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_32_TARGET_060DEF96 = 0x060DEF96u; ///< Authoritative fallback (call + tail).

/// @brief Return PCs installed in PR before BSR/JSR inside packet-32 entries.
inline constexpr uint32_t P157_SET07_32_RET_060E515C = 0x060E515Cu;
inline constexpr uint32_t P157_SET07_32_RET_060E517C = 0x060E517Cu;
inline constexpr uint32_t P157_SET07_32_RET_060E5C0C = 0x060E5C0Cu;
inline constexpr uint32_t P157_SET07_32_RET_060E5C2C = 0x060E5C2Cu;
inline constexpr uint32_t P157_SET07_32_RET_060DDC2A = 0x060DDC2Au;
inline constexpr uint32_t P157_SET07_32_RET_060DDC40 = 0x060DDC40u;
inline constexpr uint32_t P157_SET07_32_RET_060DDC6C = 0x060DDC6Cu;
inline constexpr uint32_t P157_SET07_32_RET_060DDE02 = 0x060DDE02u;
inline constexpr uint32_t P157_SET07_32_RET_060DDE18 = 0x060DDE18u;
inline constexpr uint32_t P157_SET07_32_RET_060DDE36 = 0x060DDE36u;
inline constexpr uint32_t P157_SET07_32_RET_060DE2A0 = 0x060DE2A0u;
inline constexpr uint32_t P157_SET07_32_RET_060DE2B4 = 0x060DE2B4u;

/// @brief Guest global pointer read by 0x060DE270 (Master SH-2 WRAM-H).
inline constexpr uint32_t P157_SET07_32_ADDR_CTX_060E75B8 = 0x060E75B8u;

/// @brief Offset from *(0x060E75B8) to the stream control block in 0x060DE270.
inline constexpr uint32_t P157_SET07_32_STREAM_OFFSET = 0x98u;

/// @brief 24-bit reply mask used by 0x060DDC1C and 0x060DDDF4.
inline constexpr uint32_t P157_SET07_32_MASK_24BIT = 0x00FFFFFFu;

} // namespace thor::game
