#pragma once
/**
 * @file p46_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P46 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E7918`, `0x0601C652`, `0x06037680`, `0x0603F6EE`, `0x0604FA82`,
 * `0x06057C1C`, `0x06060606`, `0x0606859E`, `0x0606E1C4`, `0x06078A44`,
 * `0x06079AFA`, `0x0607FA6E`.
 */

#include <algorithm>
#include <cstdint>

namespace thor::game {

// --- 0x002E7918: VDP1 64-byte glyph/tile copy to uncached VRAM ---
inline constexpr uint32_t P46_1_ADDR_GLYPH_SRC_BASE = 0x05C1E400u; ///< Source glyph table base in VDP1 VRAM.
inline constexpr uint32_t P46_1_ADDR_VRAM_DST_BASE  = 0x25C30000u; ///< Uncached VDP1 VRAM destination base.
inline constexpr uint32_t P46_1_GLYPH_ASCII_BIAS    = 32u;         ///< ASCII space bias subtracted from glyph index.
inline constexpr uint32_t P46_1_GLYPH_BYTE_SIZE     = 64u;         ///< Bytes copied per glyph (16 longwords).
inline constexpr uint32_t P46_1_VRAM_DST_STRIDE     = 8u;          ///< Destination byte stride per `r4` index.

// --- 0x0601C652: Clamped int16 array delta update (sentinel < 0, stride 6) ---
inline constexpr int32_t  P46_1_CLAMP_MIN           = 0;           ///< Minimum clamped signed value.
inline constexpr int32_t  P46_1_CLAMP_MAX           = 90;          ///< Maximum clamped signed value (`0x5A`).
inline constexpr uint32_t P46_1_ENTRY_STRIDE_6      = 6u;          ///< Byte stride between array entries.

// --- 0x06037680: Object timer check + conditional dispatch ---
inline constexpr uint32_t P46_1_OFF_OBJ_TIMER80     = 0x80u;       ///< Signed 16-bit field offset (`128`).
inline constexpr uint32_t P46_1_PARAM_ERR_41        = 41u;         ///< `r5` parameter (`0x29`) when field < 0.
inline constexpr uint32_t P46_1_FUNC_06035D5C       = 0x06035D5Cu; ///< Tail-call target when field < 0.
inline constexpr uint32_t P46_1_FUNC_06036C34       = 0x06036C34u; ///< Helper called when field >= 0.
inline constexpr uint32_t P46_1_RET_0603769E        = 0x0603769Eu; ///< Return PC for `0x06036C34` call.
inline constexpr uint32_t P46_1_FUNC_06035DAA       = 0x06035DAAu; ///< Tail-call target when field >= 0.
inline constexpr uint32_t P46_1_PARAM_06037680_R6   = 0xFFFFFFFFu; ///< `r6` argument (`-1`) for `0x06035DAA`.
inline constexpr uint32_t P46_1_PARAM_06037680_R7   = 31u;         ///< `r7` argument (`0x1F`) for `0x06035DAA`.

// --- 0x0603F6EE: Sub-struct (+0xD4) field +12/+14 update pipeline ---
inline constexpr uint32_t P46_1_OFF_SUBSTRUCT_D4    = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P46_1_OFF_D4_WORD12       = 12u;         ///< Signed 16-bit field at `+(0xD4+12)`.
inline constexpr uint32_t P46_1_OFF_D4_WORD14       = 14u;         ///< Signed 16-bit field at `+(0xD4+14)`.
inline constexpr uint32_t P46_1_FUNC_0601B18C       = 0x0601B18Cu; ///< First transform subroutine.
inline constexpr uint32_t P46_1_RET_0603F704        = 0x0603F704u; ///< Return PC for `0x0601B18C`.
inline constexpr uint32_t P46_1_FUNC_0601B5C6       = 0x0601B5C6u; ///< Second transform subroutine.
inline constexpr uint32_t P46_1_RET_0603F710        = 0x0603F710u; ///< Return PC for `0x0601B5C6`.
inline constexpr uint32_t P46_1_FUNC_0601B1BA       = 0x0601B1BAu; ///< Third transform subroutine.
inline constexpr uint32_t P46_1_RET_0603F716        = 0x0603F716u; ///< Return PC for `0x0601B1BA`.
inline constexpr uint32_t P46_1_PARAM_0603F6EE_R6   = 0xFFFFFFFDu; ///< `r6` argument (`-3`) for `0x0601B5C6`.
inline constexpr uint32_t P46_1_PARAM_0603F6EE_R7   = 2u;          ///< `r7` argument (`2`) for `0x0601B5C6`.

// --- 0x0604FA82: Conditional call to 0x0601CA9E when WRAM flag bit 0 is set ---
inline constexpr uint32_t P46_1_ADDR_FLAG_06088B0A  = 0x06088B0Au; ///< 16-bit flag word tested for bit 0.
inline constexpr uint32_t P46_1_FUNC_0601CA9E       = 0x0601CA9Eu; ///< Target subroutine when bit 0 is set.
inline constexpr uint32_t P46_1_RET_0604FAA4        = 0x0604FAA4u; ///< Return PC for `0x0601CA9E`.
inline constexpr uint32_t P46_1_PARAM_0604FA82_STK  = 0x220Fu;     ///< Stack-passed 5th arg (`0x220F`).
inline constexpr uint32_t P46_1_PARAM_0604FA82_R6   = 24u;         ///< `r6` argument (`0x18`).
inline constexpr uint32_t P46_1_PARAM_0604FA82_R7   = 0x198u;      ///< `r7` argument (`408`).

// --- 0x06057C1C: Conditional update of longword at @(0xD4, r4) ---
inline constexpr uint32_t P46_1_FUNC_0601A4C6       = 0x0601A4C6u; ///< Predicate subroutine (`r5 = 2`).
inline constexpr uint32_t P46_1_RET_06057C34        = 0x06057C34u; ///< Return PC for `0x0601A4C6`.
inline constexpr uint32_t P46_1_FUNC_0601C4E4       = 0x0601C4E4u; ///< Value generator when predicate != 0.
inline constexpr uint32_t P46_1_RET_06057C42        = 0x06057C42u; ///< Return PC for `0x0601C4E4`.

// --- 0x06060606: Shared tail scaling MACL >> 4 and calling @r3 ---
inline constexpr uint32_t P46_1_RET_06060618        = 0x06060618u; ///< Return PC for `jsr @r3`.
inline constexpr uint32_t P46_1_SCALE_MUL_35        = 35u;         ///< Multiplier (`0x23`) for second store.
inline constexpr uint32_t P46_1_OFF_OUT_68          = 68u;         ///< Longword offset (`0x44`) from `r14`.

// --- 0x0606859E: Sub-struct (+0xD4) flag check & conditional 0x060181E4 ---
inline constexpr uint32_t P46_1_OFF_D4_WORD4        = 4u;          ///< Signed 16-bit field at `+(0xD4+4)`.
inline constexpr uint32_t P46_1_OFF_D4_BYTE6        = 6u;          ///< Signed 8-bit flag byte at `+(0xD4+6)`.
inline constexpr uint32_t P46_1_FLAG_BIT6_MASK      = 0x40u;       ///< Bit 6 mask; skips update when set.
inline constexpr uint32_t P46_1_FLAG_BIT0_MASK      = 0x01u;       ///< Bit 0 mask; invokes `0x060181E4` if set.
inline constexpr uint32_t P46_1_FUNC_060181E4       = 0x060181E4u; ///< Helper called when bit 0 is set.
inline constexpr uint32_t P46_1_RET_060685C0        = 0x060685C0u; ///< Return PC for `0x060181E4`.

// --- 0x0606E1C4: Null-checked descriptor dispatch & tail to 0x0606F81C ---
inline constexpr uint32_t P46_1_OFF_DESC_LONG140    = 0x140u;      ///< Longword offset in `*(uint32_t*)r4`.
inline constexpr uint32_t P46_1_ERR_CODE_504        = 0x504u;      ///< `r4` error code when input pointer is 0.
inline constexpr uint32_t P46_1_ERR_CODE_202        = 0x202u;      ///< `r4` error code when descriptor[0x140] != 0.
inline constexpr uint32_t P46_1_FUNC_0606F518       = 0x0606F518u; ///< Error/status handler subroutine.
inline constexpr uint32_t P46_1_RET_0606E1EA        = 0x0606E1EAu; ///< Return PC for `0x0606F518`.
inline constexpr uint32_t P46_1_FUNC_0606F81C       = 0x0606F81Cu; ///< Tail-call target for non-null input.

// --- 0x06078A44: Null-checked handle test via 0x0607907E ---
inline constexpr uint32_t P46_1_FUNC_0607907E       = 0x0607907Eu; ///< Status/error helper subroutine.
inline constexpr uint32_t P46_1_RET_06078A5C        = 0x06078A5Cu; ///< Return PC for `0x0607907E`.
inline constexpr uint32_t P46_1_ERR_NULL_HANDLE     = 0xFFFFFFF5u; ///< `r4` argument (`-11`) on null input.
inline constexpr uint32_t P46_1_OFF_HANDLE_WORD8    = 8u;          ///< Longword offset `+8` tested for 0.

// --- 0x06079AFA: Stack-buffer lookup + MSB flag set (`0x80000000`) ---
inline constexpr uint32_t P46_1_FUNC_0607A65C       = 0x0607A65Cu; ///< First stack-buffer initializer.
inline constexpr uint32_t P46_1_RET_06079B0A        = 0x06079B0Au; ///< Return PC for `0x0607A65C`.
inline constexpr uint32_t P46_1_FUNC_0607A704       = 0x0607A704u; ///< Second stack-buffer processor.
inline constexpr uint32_t P46_1_RET_06079B12        = 0x06079B12u; ///< Return PC for `0x0607A704`.
inline constexpr uint32_t P46_1_MSB_FLAG_MASK       = 0x80000000u; ///< Bit 31 mask ORed into target word.

// --- 0x0607FA6E: Stack-buffer query via 0x06080C38 & 0x060806FE ---
inline constexpr uint32_t P46_1_FUNC_06080C38       = 0x06080C38u; ///< Query subroutine returning 0 on success.
inline constexpr uint32_t P46_1_RET_0607FA80        = 0x0607FA80u; ///< Return PC for `0x06080C38`.
inline constexpr uint32_t P46_1_FUNC_060806FE       = 0x060806FEu; ///< Commit subroutine called on success.
inline constexpr uint32_t P46_1_RET_0607FA92        = 0x0607FA92u; ///< Return PC for `0x060806FE`.
inline constexpr uint32_t P46_1_ERR_CODE_NEG10      = 0xFFFFFFF6u; ///< Return value (`-10`) on query failure.

/**
 * @brief Compute glyph source address in VDP1 VRAM (`0x002E7918`).
 *
 * @param char_code Low 8-bit character code (`extu.b r5`).
 * @return          Guest address `0x05C1E400 + ((char_code - 32) << 6)` (mod 2^32).
 */
[[nodiscard]] constexpr uint32_t p46_1_glyph_src_addr(uint8_t char_code) noexcept {
    const uint32_t idx = static_cast<uint32_t>(char_code) - P46_1_GLYPH_ASCII_BIAS;
    return P46_1_ADDR_GLYPH_SRC_BASE + (idx << 6);
}

/**
 * @brief Compute uncached VDP1 VRAM destination address (`0x002E7918`).
 *
 * @param slot_index Low 16-bit destination slot (`extu.w r4`).
 * @return           Guest address `0x25C30000 + (slot_index << 3)`.
 */
[[nodiscard]] constexpr uint32_t p46_1_vram_dst_addr(uint16_t slot_index) noexcept {
    return P46_1_ADDR_VRAM_DST_BASE + (static_cast<uint32_t>(slot_index) << 3);
}

/**
 * @brief Add signed 16-bit delta to signed 16-bit value and clamp to `[0, 90]` (`0x0601C652`).
 *
 * @param cur   Current signed 16-bit value.
 * @param delta Signed 16-bit delta (`exts.w r5`).
 * @return      Clamped signed 16-bit result in `[0, 90]`.
 */
[[nodiscard]] constexpr int16_t p46_1_clamp_add_0_90(int16_t cur, int16_t delta) noexcept {
    const int32_t sum = static_cast<int32_t>(cur) + static_cast<int32_t>(delta);
    return static_cast<int16_t>(std::clamp(sum, P46_1_CLAMP_MIN, P46_1_CLAMP_MAX));
}

/**
 * @brief Arithmetic right shift by 4 (`shar` x 4) matching SH-2 `0x06060606` scaling.
 *
 * @param macl_val Raw 32-bit `macl` register value.
 * @return         Arithmetic-shifted 32-bit value `(int32_t)macl_val >> 4`.
 */
[[nodiscard]] constexpr uint32_t p46_1_sar4(uint32_t macl_val) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(macl_val) >> 4);
}

} // namespace thor::game
