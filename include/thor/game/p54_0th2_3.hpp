#pragma once
/**
 * @file p54_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P54 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602A3E4`, `0x0602D724`, `0x060379A8`, `0x06041C00`, `0x06041C6C`,
 * `0x0604258C`, `0x060501DE`, `0x0607936E`, `0x0607D0D0`, `0x06080818`,
 * `0x06081200`, `0x060815A4`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P54_3_OFF_OBJ_WORD02     = 0x02u;       ///< 16-bit flags (`+2`).
inline constexpr uint32_t P54_3_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P54_3_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P54_3_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P54_3_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P54_3_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit state (`+82`).
inline constexpr uint32_t P54_3_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit dir (`+92`).
inline constexpr uint32_t P54_3_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P54_3_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`).
inline constexpr uint32_t P54_3_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P54_3_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P54_3_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P54_3_OBJ_STRIDE         = 0x114u;      ///< Actor struct stride (`276` bytes).

// --- Target function & global addresses ---
inline constexpr uint32_t P54_3_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P54_3_FUNC_060182CA      = 0x060182CAu; ///< Flag check (`0x0602D724`).
inline constexpr uint32_t P54_3_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir8.
inline constexpr uint32_t P54_3_FUNC_0601B1BA      = 0x0601B1BAu; ///< Dir8-to-angle.
inline constexpr uint32_t P54_3_FUNC_0601B488      = 0x0601B488u; ///< Actor-to-actor angle.
inline constexpr uint32_t P54_3_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P54_3_FUNC_0601CE86      = 0x0601CE86u; ///< Tail target (`0x060379A8`).
inline constexpr uint32_t P54_3_FUNC_0601CF98      = 0x0601CF98u; ///< Tick helper (`0x060379A8`).
inline constexpr uint32_t P54_3_FUNC_060294FC      = 0x060294FCu; ///< Tail target (`0x0602A3E4`).
inline constexpr uint32_t P54_3_FUNC_0602973C      = 0x0602973Cu; ///< Sub-tick (`0x0602A3E4`).
inline constexpr uint32_t P54_3_FUNC_06029800      = 0x06029800u; ///< Sub-tick (`0x0602A3E4`).
inline constexpr uint32_t P54_3_FUNC_06029C3C      = 0x06029C3Cu; ///< Sub-tick (`0x0602A3E4`).
inline constexpr uint32_t P54_3_FUNC_06029D18      = 0x06029D18u; ///< Sub-tick (`0x0602A3E4`).
inline constexpr uint32_t P54_3_FUNC_06029DE4      = 0x06029DE4u; ///< Sub-tick (`0x0602A3E4`).
inline constexpr uint32_t P54_3_FUNC_0602A1E4      = 0x0602A1E4u; ///< Sub-tick (`0x0602A3E4`).
inline constexpr uint32_t P54_3_FUNC_0602D12E      = 0x0602D12Eu; ///< Found target (`0x0602D724`).
inline constexpr uint32_t P54_3_FUNC_0602D78C      = 0x0602D78Cu; ///< Match check 1 (`0x0602D724`).
inline constexpr uint32_t P54_3_FUNC_0602D7DA      = 0x0602D7DAu; ///< Match check 2 (`0x0602D724`).
inline constexpr uint32_t P54_3_FUNC_060417AC      = 0x060417ACu; ///< Tick helper.
inline constexpr uint32_t P54_3_FUNC_06041AA6      = 0x06041AA6u; ///< Tick helper.
inline constexpr uint32_t P54_3_FUNC_06041B6A      = 0x06041B6Au; ///< Tick helper.
inline constexpr uint32_t P54_3_FUNC_06041D5E      = 0x06041D5Eu; ///< Sub-tick (`0x06041C00`).
inline constexpr uint32_t P54_3_FUNC_06041E30      = 0x06041E30u; ///< Sub-tick (`0x06041C00`).
inline constexpr uint32_t P54_3_FUNC_06042506      = 0x06042506u; ///< Range check.
inline constexpr uint32_t P54_3_FUNC_06042D06      = 0x06042D06u; ///< Sub-tick (`0x06041C00`).
inline constexpr uint32_t P54_3_FUNC_060437CE      = 0x060437CEu; ///< Tick helper.
inline constexpr uint32_t P54_3_FUNC_0604FB34      = 0x0604FB34u; ///< Tick helper (`0x060501DE`).
inline constexpr uint32_t P54_3_FUNC_06078498      = 0x06078498u; ///< Close stream.
inline constexpr uint32_t P54_3_FUNC_06078FB2      = 0x06078FB2u; ///< Stream alloc.
inline constexpr uint32_t P54_3_FUNC_0607917C      = 0x0607917Cu; ///< Stream open.
inline constexpr uint32_t P54_3_FUNC_060792B4      = 0x060792B4u; ///< Lookup handle.
inline constexpr uint32_t P54_3_FUNC_0607CFA8      = 0x0607CFA8u; ///< Stream read.
inline constexpr uint32_t P54_3_FUNC_0607F824      = 0x0607F824u; ///< CDC wait.
inline constexpr uint32_t P54_3_FUNC_0607FAA0      = 0x0607FAA0u; ///< CDC status.
inline constexpr uint32_t P54_3_FUNC_0607FC66      = 0x0607FC66u; ///< CDC setup.
inline constexpr uint32_t P54_3_FUNC_0607FC6E      = 0x0607FC6Eu; ///< CDC finish.
inline constexpr uint32_t P54_3_FUNC_06081898      = 0x06081898u; ///< Packet init.
inline constexpr uint32_t P54_3_FUNC_060818AA      = 0x060818AAu; ///< Packet exchange.

inline constexpr uint32_t P54_3_PTR_060857BC       = 0x060857BCu; ///< State table (`0x060379A8`).
inline constexpr uint32_t P54_3_PTR_06085A70       = 0x06085A70u; ///< State table (`0x0604258C`).
inline constexpr uint32_t P54_3_PTR_06085E34       = 0x06085E34u; ///< State table (`0x060501DE`).
inline constexpr uint32_t P54_3_PTR_06088504       = 0x06088504u; ///< System context ptr.
inline constexpr uint32_t P54_3_PTR_06088D14       = 0x06088D14u; ///< Actor pool base.
inline constexpr uint32_t P54_3_REG_CCR            = 0xFFFFFE92u; ///< SH-2 Cache Control Reg.
inline constexpr uint32_t P54_3_ADDR_CACHE_ARRAY   = 0x60000000u; ///< SH-2 Cache Address Array.

/// @brief Compute `120 - 16 * param` for `0x06041C6C`.
constexpr uint16_t p54_3_timer_120_sub_16x(uint8_t param) noexcept {
    return static_cast<uint16_t>(120 - (static_cast<int32_t>(param) << 4));
}

/// @brief Compute `34 - 4 * param` for `0x060501DE`.
constexpr uint16_t p54_3_timer_34_sub_4x(uint8_t param) noexcept {
    return static_cast<uint16_t>(34 - (static_cast<int32_t>(param) << 2));
}

} // namespace thor::game
