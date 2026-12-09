#pragma once
/**
 * @file p48_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P48 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06004ECA`, `0x06040940`, `0x060413A4`, `0x06052C26`, `0x0605CD60`,
 * `0x0606373C`, `0x0606A702`, `0x0606E368`, `0x060780F8`, `0x0607855C`,
 * `0x0607EE82`, `0x060813DC`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x06004ECA: VDP2 VRAM rectangular zero-fill ---
inline constexpr uint32_t P48_4_VDP2_VRAM_BASE      = 0x25E00000u; ///< VDP2 VRAM base address.
inline constexpr uint32_t P48_4_VRAM_ROW_STRIDE     = 0x200u;      ///< Row stride in bytes (512).
inline constexpr uint32_t P48_4_VRAM_ROW_SHIFT      = 9u;          ///< `shll8` + `shll` row multiplier (`<< 9`).

// --- 0x06040940: Sub-struct (+0xD4/+2) countdown + byte5C^2 -> byte65 + 0x0601BF98 ---
inline constexpr uint32_t P48_4_OFF_SUBSTRUCT_D4    = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P48_4_OFF_D4_WORD2        = 2u;          ///< Signed 16-bit timer at `+(0xD4+2)`.
inline constexpr uint32_t P48_4_OFF_OBJ_BYTE5C      = 0x5Cu;       ///< Byte offset (`92`) XORed with `2`.
inline constexpr uint32_t P48_4_OFF_OBJ_BYTE65      = 0x65u;       ///< Byte offset (`101`) receiving `byte5C ^ 2`.
inline constexpr uint8_t  P48_4_MASK_XOR_BYTE5C_02  = 0x02u;       ///< Bit 1 toggle mask for `@(0x5C, r4)`.
inline constexpr uint32_t P48_4_ADDR_06085A3C       = 0x06085A3Cu; ///< `r6` table/state pointer for `0x0601BF98`.
inline constexpr uint32_t P48_4_FUNC_0601BF98       = 0x0601BF98u; ///< Subroutine / tail-call target.
inline constexpr uint32_t P48_4_RET_0604096C        = 0x0604096Cu; ///< Return PC for `0x0601BF98`.
inline constexpr uint32_t P48_4_PARAM_06040940_R5   = 6u;          ///< `r5` argument (`6`) for `0x0601BF98`.

// --- 0x060413A4: Timer80 sign check -> 0x0600B1E6 or tail 0x0601A7C0 ---
inline constexpr uint32_t P48_4_OFF_OBJ_TIMER80     = 0x80u;       ///< Signed 16-bit timer (`128`) in object.
inline constexpr uint32_t P48_4_OFF_OBJ_LONGB4      = 0xB4u;       ///< Longword offset (`180`) cleared to `0`.
inline constexpr uint8_t  P48_4_MASK_TST_BYTE5_01   = 0x01u;       ///< Bit 0 tested on `@(5, r4)`.
inline constexpr uint8_t  P48_4_MASK_SET_BYTE7_10   = 0x10u;       ///< Bit 4 ORed into `@(7, r4)`.
inline constexpr uint32_t P48_4_FUNC_0600B1E6       = 0x0600B1E6u; ///< Subroutine called when `@(0x80, r4) < 0`.
inline constexpr uint32_t P48_4_RET_060413BA        = 0x060413BAu; ///< Return PC for `0x0600B1E6` in `0x060413A4`.
inline constexpr uint32_t P48_4_PARAM_060413A4_R5   = 2u;          ///< `r5` argument (`2`) for `0x0600B1E6`.
inline constexpr uint32_t P48_4_FUNC_0601A7C0       = 0x0601A7C0u; ///< Tail-call target when byte5 bit 0 set.

// --- 0x06052C26: Linked sub-struct chain walk (+0xD4) and byte62/word+6 propagation ---
inline constexpr uint32_t P48_4_OFF_OBJ_BYTE62      = 0x62u;       ///< Byte offset (`98`) propagated down chain.
inline constexpr uint32_t P48_4_OFF_D4_WORD6        = 6u;          ///< Signed 16-bit field at `+(0xD4+6)`.
inline constexpr uint32_t P48_4_OFF_D4_LONG8        = 8u;          ///< Next-node pointer at `+(0xD4+8)`.
inline constexpr int16_t  P48_4_CHAIN_STOP_KIND_31  = 0x31;        ///< Node kind (`49`) that advances first walk.

// --- 0x0605CD60: 0x0600E384 call + clamp/decrement (+0x58, +0x5A) ---
inline constexpr uint32_t P48_4_FUNC_0600E384       = 0x0600E384u; ///< Object update subroutine (`r5 = 3`).
inline constexpr uint32_t P48_4_RET_0605CD6E        = 0x0605CD6Eu; ///< Return PC for `0x0600E384`.
inline constexpr uint32_t P48_4_ADDR_0605CD0C       = 0x0605CD0Cu; ///< `r6` argument for `0x0600E384`.
inline constexpr uint32_t P48_4_PARAM_0605CD60_R5   = 3u;          ///< `r5` argument (`3`) for `0x0600E384`.
inline constexpr uint32_t P48_4_OFF_OBJ_WORD58      = 0x58u;       ///< Signed 16-bit field (`88`).
inline constexpr uint32_t P48_4_OFF_OBJ_WORD5A      = 0x5Au;       ///< Signed 16-bit field (`90`).
inline constexpr int16_t  P48_4_THRESH_200          = 0xC8;        ///< Lower threshold (`200`) for reload.
inline constexpr int16_t  P48_4_RELOAD_400          = 0x190;       ///< Reload value (`400`) when `< 200`.
inline constexpr int16_t  P48_4_STEP_DEC_4          = 4;           ///< Decrement step when `>= 200`.

// --- 0x0606373C: Call 0x060636FE then decrement/reload +0x76 timer ---
inline constexpr uint32_t P48_4_FUNC_060636FE       = 0x060636FEu; ///< Subroutine called with `r5 = *(r14+0xE4)`.
inline constexpr uint32_t P48_4_RET_06063756        = 0x06063756u; ///< Return PC for `0x060636FE`.
inline constexpr uint32_t P48_4_OFF_OBJ_WORD76      = 0x76u;       ///< Signed 16-bit timer (`118`).
inline constexpr uint32_t P48_4_OFF_D4_LONG16       = 16u;         ///< Longword offset (`+16`) in `+0xD4` sub-struct.
inline constexpr int16_t  P48_4_TIMER_RELOAD_41     = 0x29;        ///< Reload value (`41`) written to `+0x76` on underflow.

// --- 0x0606A702: Timer80 sign check -> 0x0600B1E6 + tail 0x060180B8 or tail 0x0601BF98 ---
inline constexpr uint32_t P48_4_RET_0606A718        = 0x0606A718u; ///< Return PC for `0x0600B1E6` in `0x0606A702`.
inline constexpr uint32_t P48_4_PARAM_0606A702_R5   = 1u;          ///< `r5` argument (`1`) for `0x0600B1E6`.
inline constexpr uint32_t P48_4_FUNC_060180B8       = 0x060180B8u; ///< Tail-call target with `r5 = -1`.
inline constexpr uint32_t P48_4_ADDR_06086428       = 0x06086428u; ///< `r6` table/state pointer for `0x0601BF98`.

// --- 0x0606E368: Range-checked [0..7] handle allocation via 0x0606FA02 / error 0x0606F518 ---
inline constexpr uint32_t P48_4_FUNC_0606F518       = 0x0606F518u; ///< Error handler tail-call target.
inline constexpr uint32_t P48_4_ERR_NULL_PTR_504    = 0x504u;      ///< Error code when `r4 == 0`.
inline constexpr uint32_t P48_4_ERR_BAD_RANGE_503   = 0x503u;      ///< Error code when `r5` not in `[0..7]`.
inline constexpr int32_t  P48_4_MAX_SLOT_7          = 7;           ///< Upper inclusive bound for `r5`.
inline constexpr uint32_t P48_4_FUNC_0606FA02       = 0x0606FA02u; ///< Handle allocator subroutine.
inline constexpr uint32_t P48_4_RET_0606E396        = 0x0606E396u; ///< Return PC for `0x0606FA02`.
inline constexpr uint32_t P48_4_OFF_HANDLE_LONG28   = 28u;         ///< Longword offset (`+28`) storing `r5`.

// --- 0x060780F8: CDB HIRQREQ poll loop ---
inline constexpr uint32_t P48_4_ADDR_CDB_HIRQREQ    = 0x25890008u; ///< CD Block `HIRQREQ` 16-bit register address.
inline constexpr int32_t  P48_4_CDB_POLL_LIMIT      = 0x00240000;  ///< Poll iteration timeout limit.
inline constexpr uint32_t P48_4_ERR_CDB_TIMEOUT     = 0xFFFFFFFDu; ///< Return code (`-3`) on timeout.

// --- 0x0607855C: Stream/file table dispatch via 0x06088504 and 0x0607907E ---
inline constexpr uint32_t P48_4_FUNC_0607907E       = 0x0607907Eu; ///< Status/error return helper.
inline constexpr uint32_t P48_4_RET_0607858A        = 0x0607858Au; ///< Return PC for indirect dispatch call.
inline constexpr uint32_t P48_4_RET_06078590        = 0x06078590u; ///< Return PC for `0x0607907E(0)`.
inline constexpr uint32_t P48_4_ADDR_06088504       = 0x06088504u; ///< Pointer to dispatch table base.
inline constexpr uint32_t P48_4_ERR_NULL_HANDLE     = 0xFFFFFFF5u; ///< Error code (`-11`) when `r4 == 0`.
inline constexpr uint32_t P48_4_OFF_OBJ_12          = 12u;         ///< Offset `+12` added to `r4`.
inline constexpr uint32_t P48_4_OFF_SLOT_28         = 28u;         ///< Offset `+28` from `(r4+12)` holding index.
inline constexpr uint32_t P48_4_ENTRY_SHIFT_4       = 4u;          ///< 16-byte entry shift (`<< 4`).

// --- 0x0607EE82: Two-stage predicate check via 0x0607F41A and 0x0607FC6E ---
inline constexpr uint32_t P48_4_FUNC_0607F41A       = 0x0607F41Au; ///< First predicate subroutine.
inline constexpr uint32_t P48_4_RET_0607EE92        = 0x0607EE92u; ///< Return PC for `0x0607F41A`.
inline constexpr uint32_t P48_4_FUNC_0607FC6E       = 0x0607FC6Eu; ///< Second predicate subroutine.
inline constexpr uint32_t P48_4_RET_0607EEA6        = 0x0607EEA6u; ///< Return PC for `0x0607FC6E`.

// --- 0x060813DC: Stack-framed query via 0x06081898 and 0x060818AA ---
inline constexpr uint32_t P48_4_FUNC_06081898       = 0x06081898u; ///< Stack-buffer initializer (`sp + 12`).
inline constexpr uint32_t P48_4_RET_060813EA        = 0x060813EAu; ///< Return PC for `0x06081898`.
inline constexpr uint32_t P48_4_FUNC_060818AA       = 0x060818AAu; ///< Mode-0 query subroutine.
inline constexpr uint32_t P48_4_RET_06081400        = 0x06081400u; ///< Return PC for `0x060818AA`.
inline constexpr uint32_t P48_4_STACK_FRAME_20      = 20u;         ///< Local stack frame size in bytes.
inline constexpr uint8_t  P48_4_CMD_BYTE_32         = 0x32u;       ///< Command byte (`50`) written to `sp + 12`.

/**
 * @brief Compute the VDP2 VRAM start address for a rectangular clear (`0x06004ECA`).
 *
 * @param x_off Unsigned 16-bit byte offset within the row.
 * @param row   Unsigned 16-bit row index (scaled by 512 bytes/row).
 * @return      32-bit VDP2 VRAM address.
 */
[[nodiscard]] constexpr uint32_t p48_4_vram_row_addr(uint16_t x_off, uint16_t row) noexcept {
    return P48_4_VDP2_VRAM_BASE + (static_cast<uint32_t>(row) << P48_4_VRAM_ROW_SHIFT) + x_off;
}

/**
 * @brief Compute the next signed 16-bit value for `0x0605CD60` (`+0x58` / `+0x5A`).
 *
 * @param val Current signed 16-bit field value.
 * @return    `400` (`0x190`) if `val < 200` (`0xC8`), otherwise `val - 4`.
 */
[[nodiscard]] constexpr int16_t p48_4_step_or_reload_400(int16_t val) noexcept {
    return (val < P48_4_THRESH_200) ? P48_4_RELOAD_400 : static_cast<int16_t>(val - P48_4_STEP_DEC_4);
}

} // namespace thor::game
