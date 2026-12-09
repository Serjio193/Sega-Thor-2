#pragma once
/**
 * @file p47_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P47 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06005458`, `0x0602E04E`, `0x06043F94`, `0x06049BF8`, `0x060533FA`,
 * `0x06060D5E`, `0x06060DA0`, `0x06062DC2`, `0x06068B8A`, `0x0606B430`,
 * `0x0607DEA6`, `0x0607F5A4`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x06005458: VDP2 72-row column copy from WRAM map table to uncached VRAM ---
inline constexpr uint32_t P47_4_ADDR_VDP2_VRAM_BASE = 0x25E0A000u; ///< Uncached VDP2 VRAM destination base.
inline constexpr uint32_t P47_4_ADDR_WRAM_MAP_BASE  = 0x060D3D18u; ///< WRAM source tilemap table base.
inline constexpr uint32_t P47_4_COL_ROW_COUNT       = 72u;         ///< Total 16-bit rows copied per column (`0x48`).
inline constexpr uint32_t P47_4_WRAM_ROW_STRIDE     = 0x140u;      ///< Source byte stride per row (`320` bytes).
inline constexpr uint32_t P47_4_VRAM_ROW_STRIDE     = 0x200u;      ///< Destination byte stride per row (`512` bytes).

// --- 0x0602E04E / 0x06043F94 / 0x0606B430: Shared tail-call wrappers to 0x06018CC0 ---
inline constexpr uint32_t P47_4_FUNC_06018CC0       = 0x06018CC0u; ///< Shared target subroutine.
inline constexpr uint32_t P47_4_PARAM_R5_0          = 0u;          ///< `r5` argument for `0x0602E04E` and `0x06043F94`.
inline constexpr uint32_t P47_4_PARAM_R5_2          = 2u;          ///< `r5` argument for `0x0606B430`.

// --- 0x06049BF8: Conditional state override or position integration (+56/+60 += +64/+68) ---
inline constexpr uint32_t P47_4_FUNC_06018AFE       = 0x06018AFEu; ///< Predicate subroutine returning mode code in `r0`.
inline constexpr uint32_t P47_4_RET_06049C02        = 0x06049C02u; ///< Return PC for `0x06018AFE`.
inline constexpr uint32_t P47_4_MODE_OVERRIDE       = 2u;          ///< Return code triggering `+0x4C`/`+0x7E` override.
inline constexpr uint32_t P47_4_OFF_OBJ_WORD4C      = 0x4Cu;       ///< Signed 16-bit field offset (`76`).
inline constexpr uint32_t P47_4_OFF_OBJ_WORD7E      = 0x7Eu;       ///< Signed 16-bit field offset (`126`).
inline constexpr uint32_t P47_4_VAL_WORD4C_29       = 29u;         ///< Value written to `+0x4C` on mode 2.
inline constexpr uint32_t P47_4_VAL_WORD7E_16       = 16u;         ///< Value written to `+0x7E` on mode 2.
inline constexpr uint32_t P47_4_OFF_POS_X           = 56u;         ///< 32-bit X accumulator offset (`0x38`).
inline constexpr uint32_t P47_4_OFF_POS_Y           = 60u;         ///< 32-bit Y accumulator offset (`0x3C`).
inline constexpr uint32_t P47_4_OFF_VEL_X           = 64u;         ///< 32-bit X delta offset (`0x40`).
inline constexpr uint32_t P47_4_OFF_VEL_Y           = 68u;         ///< 32-bit Y delta offset (`0x44`).

// --- 0x060533FA: Sub-struct (+0xD4) dual-axis step via 0x0601B4C8 ---
inline constexpr uint32_t P47_4_OFF_SUBSTRUCT_D4    = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P47_4_FUNC_0601B4C8       = 0x0601B4C8u; ///< Axis step/clamp helper subroutine.
inline constexpr uint32_t P47_4_RET_0605341A        = 0x0605341Au; ///< Return PC for first `0x0601B4C8` call.
inline constexpr uint32_t P47_4_RET_0605342A        = 0x0605342Au; ///< Return PC for second `0x0601B4C8` call.
inline constexpr uint32_t P47_4_OFF_D4_WORD12       = 12u;         ///< Sub-struct field `+12` (first axis value).
inline constexpr uint32_t P47_4_OFF_D4_WORD14       = 14u;         ///< Sub-struct field `+14` (second axis value).
inline constexpr uint32_t P47_4_OFF_D4_WORD34       = 34u;         ///< Sub-struct field `+34` (`0x22`, first axis target/limit).
inline constexpr uint32_t P47_4_OFF_D4_WORD36       = 36u;         ///< Sub-struct field `+36` (`0x24`, second axis target/limit).

// --- 0x06060D5E / 0x06060DA0: Tail-call wrappers to 0x0601A854 with optional timer decrement ---
inline constexpr uint32_t P47_4_FUNC_0601A854       = 0x0601A854u; ///< Shared target subroutine.
inline constexpr uint32_t P47_4_OFF_OBJ_WORD58      = 0x58u;       ///< Signed 16-bit field offset (`88`).
inline constexpr uint32_t P47_4_OFF_OBJ_WORD5A      = 0x5Au;       ///< Signed 16-bit field offset (`90`).
inline constexpr int32_t  P47_4_DECR_THRESHOLD      = 1;           ///< Minimum value (`> 1`) before subtracting 3.
inline constexpr int32_t  P47_4_DECR_STEP_3         = 3;           ///< Decrement applied to `+0x58` and `+0x5A`.

// --- 0x06062DC2: Object attachment setup pipeline & tail-call to 0x0600DEDC ---
inline constexpr uint32_t P47_4_FUNC_0601BCE4       = 0x0601BCE4u; ///< Source object lookup subroutine.
inline constexpr uint32_t P47_4_RET_06062DCC        = 0x06062DCCu; ///< Return PC for `0x0601BCE4`.
inline constexpr uint32_t P47_4_FUNC_0601A920       = 0x0601A920u; ///< Position/offset initializer (`r5 = -16`).
inline constexpr uint32_t P47_4_RET_06062DDE        = 0x06062DDEu; ///< Return PC for `0x0601A920`.
inline constexpr uint32_t P47_4_FUNC_06062D64       = 0x06062D64u; ///< Attribute setup helper (`r5 = 32`).
inline constexpr uint32_t P47_4_RET_06062DE4        = 0x06062DE4u; ///< Return PC for `0x06062D64`.
inline constexpr uint32_t P47_4_FUNC_0600E1E4       = 0x0600E1E4u; ///< Index/handle generator subroutine.
inline constexpr uint32_t P47_4_RET_06062DEA        = 0x06062DEAu; ///< Return PC for `0x0600E1E4`.
inline constexpr uint32_t P47_4_FUNC_0600DEDC       = 0x0600DEDCu; ///< Final tail-call target.
inline constexpr uint32_t P47_4_PARAM_06062DC2_NEG16 = 0xFFFFFFF0u; ///< `r5` argument (`-16`) for `0x0601A920`.
inline constexpr uint32_t P47_4_PARAM_06062DC2_32   = 32u;         ///< `r5` argument (`0x20`) for `0x06062D64`.
inline constexpr uint32_t P47_4_OFF_OBJ_LONG16      = 16u;         ///< 32-bit field copied from source `+16`.
inline constexpr uint32_t P47_4_OFF_OBJ_LONG20      = 20u;         ///< 32-bit field copied from source `+20`.
inline constexpr uint32_t P47_4_OFF_OBJ_WORD24      = 24u;         ///< 16-bit field storing `0x0600E1E4` result.
inline constexpr uint32_t P47_4_OFF_OBJ_WORD42      = 42u;         ///< 16-bit mirror field (`0x2A`) of `+24`.

// --- 0x06068B8A: Linear scan of 48 object slots at 0x06088D14 ---
inline constexpr uint32_t P47_4_ADDR_OBJ_ARRAY      = 0x06088D14u; ///< Base address of 48-slot object array.
inline constexpr uint32_t P47_4_OBJ_SLOT_COUNT      = 48u;         ///< Number of slots (`0x30`) scanned.
inline constexpr uint32_t P47_4_OBJ_SLOT_STRIDE     = 0x114u;      ///< Byte stride (`276`) between slots.
inline constexpr uint32_t P47_4_OFF_SLOT_FLAGS2     = 2u;          ///< 16-bit flags tested against bit 1 (`0x2`).
inline constexpr uint32_t P47_4_OFF_SLOT_STATE8     = 8u;          ///< 32-bit state tested against bit 0 (`0x1`).
inline constexpr uint32_t P47_4_OFF_SLOT_OWNER_C8   = 0xC8u;       ///< 32-bit owner/key field (`200`) matched to `r4`.

// --- 0x0607DEA6: Save/stream close helper via 0x06081B16 and 0x0607E0D4 ---
inline constexpr uint32_t P47_4_FUNC_06081B16       = 0x06081B16u; ///< Handle validation subroutine (`r4 = 0`).
inline constexpr uint32_t P47_4_RET_0607DE3E        = 0x0607DE3Eu; ///< Return PC for `0x06081B16`.
inline constexpr uint32_t P47_4_ADDR_0608863C       = 0x0608863Cu; ///< Global descriptor triple `[+0, +4, +8]`.
inline constexpr uint32_t P47_4_FUNC_0607E0D4       = 0x0607E0D4u; ///< Cleanup/flush subroutine.
inline constexpr uint32_t P47_4_RET_0607DE58        = 0x0607DE58u; ///< Return PC for `0x0607E0D4`.

// --- 0x0607F5A4: Active handle close via 0x0607CF48 and 0x060806FE ---
inline constexpr uint32_t P47_4_ADDR_06088648       = 0x06088648u; ///< Pointer to active state struct (`+52` handle).
inline constexpr uint32_t P47_4_OFF_STATE_HANDLE52  = 52u;         ///< 32-bit handle offset (`-1` when closed).
inline constexpr uint32_t P47_4_FUNC_0607CF48       = 0x0607CF48u; ///< Pre-close/flush subroutine returning status.
inline constexpr uint32_t P47_4_RET_0607F5BC        = 0x0607F5BCu; ///< Return PC for `0x0607CF48`.
inline constexpr uint32_t P47_4_FUNC_060806FE       = 0x060806FEu; ///< Commit/finalize subroutine on success.
inline constexpr uint32_t P47_4_RET_0607F5E2        = 0x0607F5E2u; ///< Return PC for `0x060806FE`.
inline constexpr uint32_t P47_4_ERR_CODE_NEG7       = 0xFFFFFFF9u; ///< Return value (`-7`) if already closed.
inline constexpr uint32_t P47_4_ERR_CODE_NEG10      = 0xFFFFFFF6u; ///< Return value (`-10`) if `0x0607CF48` != 0.

/**
 * @brief Compute WRAM tilemap source address for column byte offset (`0x06005458`).
 *
 * @param col_offset Signed 16-bit column byte offset (`exts.w r4`).
 * @return           Guest address `0x060D3D18 + (int32_t)col_offset`.
 */
[[nodiscard]] constexpr uint32_t p47_4_wram_col_src(int16_t col_offset) noexcept {
    return P47_4_ADDR_WRAM_MAP_BASE + static_cast<uint32_t>(static_cast<int32_t>(col_offset));
}

/**
 * @brief Compute uncached VDP2 VRAM destination address for column byte offset (`0x06005458`).
 *
 * @param col_offset Signed 16-bit column byte offset (`exts.w r4`).
 * @return           Guest address `0x25E0A000 + (int32_t)col_offset`.
 */
[[nodiscard]] constexpr uint32_t p47_4_vram_col_dst(int16_t col_offset) noexcept {
    return P47_4_ADDR_VDP2_VRAM_BASE + static_cast<uint32_t>(static_cast<int32_t>(col_offset));
}

/**
 * @brief Test whether a slot in `0x06088D14` matches the `0x06068B8A` predicate.
 *
 * @param w0     Signed 16-bit field at `+0` (must be `> 0`).
 * @param flags2 16-bit flags at `+2` (bit 1 must be clear).
 * @param state8 32-bit state at `+8` (bit 0 must be set).
 * @param owner  32-bit owner field at `+0xC8`.
 * @param key    Target `r4` key to match.
 * @return       `true` if all four slot conditions hold.
 */
[[nodiscard]] constexpr bool p47_4_slot_matches(
    int16_t w0, uint16_t flags2, uint32_t state8, uint32_t owner, uint32_t key) noexcept {
    return (w0 > 0) && ((flags2 & 0x2u) == 0u) && (owner == key) && ((state8 & 0x1u) != 0u);
}

} // namespace thor::game
