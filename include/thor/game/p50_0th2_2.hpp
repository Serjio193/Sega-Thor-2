#pragma once
/**
 * @file p50_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P50 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060046DC`, `0x06004E34`, `0x0603C204`, `0x06040892`, `0x060451AE`,
 * `0x06051A78`, `0x0605FE48`, `0x06060418`, `0x0606A964`, `0x0607B490`,
 * `0x0607CF48`, `0x0607D398`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x0607D398: Two-stage probe via 0x0607D288 ---
inline constexpr uint32_t P50_2_FUNC_0607D288        = 0x0607D288u; ///< Probe helper subroutine.
inline constexpr uint32_t P50_2_RET_0607D3AA         = 0x0607D3AAu; ///< Return PC for first `0x0607D288` call.
inline constexpr uint32_t P50_2_RET_0607D3C2         = 0x0607D3C2u; ///< Return PC for second `0x0607D288` call.
inline constexpr uint32_t P50_2_PARAM_0607D398_R6    = 2u;          ///< `r6` argument (`2`) for `0x0607D288`.

// --- 0x06040892: Sub-struct (+0xD4) update via 0x0601B4C8 / 0x0601B18C / 0x0601B6EC ---
inline constexpr uint32_t P50_2_OFF_OBJ_BYTE61       = 0x61u;       ///< Unsigned byte offset (`97`) in object.
inline constexpr uint32_t P50_2_OFF_OBJ_BYTE5C       = 0x5Cu;       ///< Byte offset (`92`) in object.
inline constexpr uint32_t P50_2_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P50_2_OFF_D4_WORD16        = 16u;         ///< 16-bit field at `+16` in `+0xD4`.
inline constexpr uint32_t P50_2_OFF_D4_WORD18        = 18u;         ///< 16-bit field at `+18` in `+0xD4`.
inline constexpr uint32_t P50_2_OFF_D4_LONG20        = 20u;         ///< 32-bit field at `+20` in `+0xD4`.
inline constexpr uint32_t P50_2_OFF_D4_WORD26        = 26u;         ///< 16-bit field at `+26` in `+0xD4`.
inline constexpr uint32_t P50_2_FUNC_0601B4C8        = 0x0601B4C8u; ///< Value step/clamp subroutine.
inline constexpr uint32_t P50_2_RET_060408B2         = 0x060408B2u; ///< Return PC for `0x0601B4C8`.
inline constexpr uint32_t P50_2_FUNC_0601B18C        = 0x0601B18Cu; ///< Byte-value helper subroutine.
inline constexpr uint32_t P50_2_RET_060408BC         = 0x060408BCu; ///< Return PC for `0x0601B18C`.
inline constexpr uint32_t P50_2_FUNC_0601B6EC        = 0x0601B6ECu; ///< Tail-call target.

// --- 0x06051A78 & 0x0606A964: Object timer (+0x80) & flag (+5) state dispatch ---
inline constexpr uint32_t P50_2_OFF_OBJ_BYTE5        = 5u;          ///< Flags byte at `+5` in object.
inline constexpr uint32_t P50_2_OFF_OBJ_BYTE7        = 7u;          ///< Flags byte at `+7` in object.
inline constexpr uint32_t P50_2_OFF_OBJ_WORD80       = 0x80u;       ///< Signed 16-bit timer (`128`) in object.
inline constexpr uint32_t P50_2_OFF_OBJ_BYTE5F       = 0x5Fu;       ///< Byte state field (`95`) in object.
inline constexpr uint32_t P50_2_FUNC_0600B1E6        = 0x0600B1E6u; ///< Negative-timer handler.
inline constexpr uint32_t P50_2_FUNC_06013924        = 0x06013924u; ///< Transition tail-call target.
inline constexpr uint32_t P50_2_FUNC_060180B8        = 0x060180B8u; ///< Secondary handler for `0x0606A964`.
inline constexpr uint32_t P50_2_FUNC_0601BF98        = 0x0601BF98u; ///< Table-driven callback tail-call.
inline constexpr uint32_t P50_2_ADDR_06085E34        = 0x06085E34u; ///< `r6` state table for `0x06051A78`.
inline constexpr uint32_t P50_2_ADDR_06086434        = 0x06086434u; ///< `r6` state table for `0x0606A964`.

// --- 0x060046DC: VDP1 VRAM command/table init ---
inline constexpr uint32_t P50_2_ADDR_06096508        = 0x06096508u; ///< Pointer to VDP1 control word.
inline constexpr uint32_t P50_2_FUNC_060739A8        = 0x060739A8u; ///< VDP1/display setup subroutine 1.
inline constexpr uint32_t P50_2_RET_060046E6         = 0x060046E6u; ///< Return PC for `0x060739A8`.
inline constexpr uint32_t P50_2_FUNC_06073B32        = 0x06073B32u; ///< VDP1/display setup subroutine 2.
inline constexpr uint32_t P50_2_RET_060046F6         = 0x060046F6u; ///< Return PC for `0x06073B32`.
inline constexpr uint32_t P50_2_ADDR_VDP1_VRAM_4000  = 0x25C04000u; ///< VDP1 VRAM base (`0x25C04000`).
inline constexpr uint16_t P50_2_VAL_VDP1_CTRL_8000   = 0x8000u;     ///< Control word written via `0x06096508`.
inline constexpr uint16_t P50_2_VAL_VDP1_FILL_23FE   = 0x23FEu;     ///< Fill halfword written 15 times.
inline constexpr uint32_t P50_2_VDP1_FILL_COUNT      = 15u;         ///< Halfword fill count (5 x 3).

// --- 0x060451AE: Byte61==7 conditional action ---
inline constexpr uint32_t P50_2_OFF_OBJ_WORD58       = 0x58u;       ///< Signed 16-bit field (`88`) in object.
inline constexpr uint32_t P50_2_FUNC_0601A7C0        = 0x0601A7C0u; ///< Action subroutine when `byte61 == 7`.
inline constexpr uint32_t P50_2_RET_060451C6         = 0x060451C6u; ///< Return PC for `0x0601A7C0`.
inline constexpr uint32_t P50_2_FUNC_0601CB3E        = 0x0601CB3Eu; ///< Secondary subroutine when `byte61 == 7`.
inline constexpr uint32_t P50_2_RET_060451D8         = 0x060451D8u; ///< Return PC for `0x0601CB3E`.
inline constexpr uint32_t P50_2_FUNC_0601A854        = 0x0601A854u; ///< Fallback tail-call when `byte61 != 7`.

// --- 0x0605FE48 & 0x06060418: Sub-struct (+0xD4) timer & object state updates ---
inline constexpr uint32_t P50_2_FUNC_060611D6        = 0x060611D6u; ///< Sub-struct update helper.
inline constexpr uint32_t P50_2_RET_0605FE58         = 0x0605FE58u; ///< Return PC for `0x060611D6`.
inline constexpr uint32_t P50_2_FUNC_0600E380        = 0x0600E380u; ///< Timer/state query subroutine.
inline constexpr uint32_t P50_2_OFF_D4_WORD14        = 14u;         ///< 16-bit counter at `+14` in `+0xD4`.
inline constexpr uint32_t P50_2_OFF_D4_WORD24        = 24u;         ///< 16-bit mode word at `+24` in `+0xD4`.
inline constexpr uint32_t P50_2_OFF_D4_WORD28        = 28u;         ///< 16-bit field at `+28` in `+0xD4`.
inline constexpr uint32_t P50_2_OFF_D4_WORD32        = 32u;         ///< 16-bit field at `+32` in `+0xD4`.
inline constexpr uint32_t P50_2_OFF_OBJ_WORD4C       = 0x4Cu;       ///< 16-bit field (`76`) in object.
inline constexpr uint32_t P50_2_OFF_OBJ_WORD7E       = 0x7Eu;       ///< 16-bit field (`126`) in object.
inline constexpr uint16_t P50_2_VAL_D4_WORD14_AA     = 0x00AAu;     ///< Reset value (`170`) for `+0xD4 + 14`.
inline constexpr uint16_t P50_2_VAL_D4_WORD28_B4     = 0x00B4u;     ///< Value (`180`) for `+0xD4 + 28`.

// --- 0x0607B490: 6-longword global snapshot & retryable 0x0607B4D6 ---
inline constexpr uint32_t P50_2_ADDR_0608857C        = 0x0608857Cu; ///< Global longword -> `sp+0`.
inline constexpr uint32_t P50_2_ADDR_06088578        = 0x06088578u; ///< Global longword -> `sp+4`.
inline constexpr uint32_t P50_2_ADDR_060885B4        = 0x060885B4u; ///< Global longword -> `sp+8`.
inline constexpr uint32_t P50_2_ADDR_060885B0        = 0x060885B0u; ///< Global longword -> `sp+12`.
inline constexpr uint32_t P50_2_ADDR_06088570        = 0x06088570u; ///< Global longword -> `sp+16`.
inline constexpr uint32_t P50_2_ADDR_060885C8        = 0x060885C8u; ///< Global longword -> `sp+20`.
inline constexpr uint32_t P50_2_FUNC_0607B4D6        = 0x0607B4D6u; ///< Snapshot consumer subroutine.
inline constexpr uint32_t P50_2_RET_0607B4BE         = 0x0607B4BEu; ///< Return PC for first `0x0607B4D6` call.
inline constexpr uint32_t P50_2_RET_0607B4CA         = 0x0607B4CAu; ///< Return PC for second `0x0607B4D6` call.

// --- 0x0603C204: +0xD4 flag update & jump-table dispatch ---
inline constexpr uint32_t P50_2_MASK_CLEAR_BIT2      = 0xFFFFFFFBu; ///< Mask clearing bit 2 of `+0xD4` flags.
inline constexpr uint32_t P50_2_MASK_SET_0B          = 0x0000000Bu; ///< Bits `0,1,3` set in `+0xD4` flags.
inline constexpr uint32_t P50_2_ADDR_06085968        = 0x06085968u; ///< 4-byte-stride jump table base.

// --- 0x0607CF48: Stack-buffered 0x06 command + 24-bit pointer mask ---
inline constexpr uint32_t P50_2_FUNC_06081898        = 0x06081898u; ///< Stack buffer init subroutine.
inline constexpr uint32_t P50_2_RET_0607CF56         = 0x0607CF56u; ///< Return PC for `0x06081898`.
inline constexpr uint32_t P50_2_FUNC_060818AA        = 0x060818AAu; ///< Command execution subroutine.
inline constexpr uint32_t P50_2_RET_0607CF6C         = 0x0607CF6Cu; ///< Return PC for `0x060818AA`.
inline constexpr uint32_t P50_2_FUNC_06077F5C        = 0x06077F5Cu; ///< Post-command sync subroutine.
inline constexpr uint32_t P50_2_RET_0607CF8A         = 0x0607CF8Au; ///< Return PC for `0x06077F5C`.
inline constexpr uint8_t  P50_2_VAL_CMD_06           = 0x06u;       ///< Command byte (`6`) written to buffer.
inline constexpr uint32_t P50_2_MASK_24BIT           = 0x00FFFFFFu; ///< 24-bit address/value mask.
inline constexpr uint32_t P50_2_PARAM_0607CF48_R4    = 0x0000FFFDu; ///< `r4` argument (`0xFFFD`) for `0x06077F5C`.

// --- 0x06004E34: VDP2 VRAM 2D longword block copy ---
inline constexpr uint32_t P50_2_ADDR_VDP2_VRAM       = 0x25E00000u; ///< VDP2 VRAM base (`0x25E00000`).
inline constexpr uint32_t P50_2_VDP2_ROW_STRIDE      = 0x200u;      ///< VDP2 row stride (`512` bytes).

/**
 * @brief Compute `(byte61 & 0xFF) + 3` for `0x0601B4C8` `r6` argument (`0x06040892`).
 * @param byte61 Unsigned byte loaded from `@(0x61, obj)`.
 * @return `byte61 + 3` as 32-bit unsigned integer.
 */
constexpr uint32_t p50_2_calc_r6_arg(uint8_t byte61) noexcept {
    return static_cast<uint32_t>(byte61) + 3u;
}

/**
 * @brief Update `+0xD4` flags longword: `(flags & ~0x4) | 0xB` (`0x0603C204`).
 * @param flags Existing 32-bit flags word at `@(0xD4, obj)`.
 * @return Updated 32-bit flags word.
 */
constexpr uint32_t p50_2_update_d4_flags(uint32_t flags) noexcept {
    return (flags & P50_2_MASK_CLEAR_BIT2) | P50_2_MASK_SET_0B;
}

/**
 * @brief Mask a 32-bit value to its low 24 bits (`0x0607CF48`).
 * @param val 32-bit input value.
 * @return `val & 0x00FFFFFFu`.
 */
constexpr uint32_t p50_2_mask_24bit(uint32_t val) noexcept {
    return val & P50_2_MASK_24BIT;
}

/**
 * @brief Compute initial VDP2 VRAM destination address for `0x06004E34`.
 * @param x_off Byte offset (`r5 & 0xFFFF`).
 * @param y_row Row index (`r6 & 0xFFFF`), scaled by 512 bytes (`<< 9`).
 * @return Saturn VDP2 VRAM address.
 */
constexpr uint32_t p50_2_vdp2_dest_addr(uint16_t x_off, uint16_t y_row) noexcept {
    return P50_2_ADDR_VDP2_VRAM + (static_cast<uint32_t>(y_row) << 9u) + static_cast<uint32_t>(x_off);
}

} // namespace thor::game
