#pragma once
/**
 * @file p47_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P47 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602B3E2`, `0x0603A5A6`, `0x060476B0`, `0x06044458`, `0x0600E1E4`,
 * `0x06049C2E`, `0x0607D816`, `0x06004506`, `0x0604F926`, `0x0606AC6C`,
 * `0x0603EA96`, `0x0604FA48`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x0602B3E2, 0x0603A5A6, 0x060476B0: Tail-call wrappers to 0x06018CC0 ---
inline constexpr uint32_t P47_2_FUNC_06018CC0       = 0x06018CC0u; ///< Shared tail-call target subroutine.
inline constexpr uint32_t P47_2_PARAM_R5_2          = 2u;          ///< `r5` argument (`2`) for `0x0602B3E2` / `0x0603A5A6`.
inline constexpr uint32_t P47_2_PARAM_R5_0          = 0u;          ///< `r5` argument (`0`) for `0x060476B0`.

// --- 0x06044458: Tail-call wrapper to 0x0601A854 ---
inline constexpr uint32_t P47_2_FUNC_0601A854       = 0x0601A854u; ///< Tail-call target subroutine.
inline constexpr uint32_t P47_2_PARAM_R6_0          = 0u;          ///< `r6` argument (`0`) for `0x0601A854`.

// --- 0x0600E1E4: Call 0x0600E02C, mask 20-bit result, tail to 0x0600E1F8 ---
inline constexpr uint32_t P47_2_FUNC_0600E02C       = 0x0600E02Cu; ///< Inner query subroutine.
inline constexpr uint32_t P47_2_RET_0600E1EE        = 0x0600E1EEu; ///< Return PC for `0x0600E02C`.
inline constexpr uint32_t P47_2_FUNC_0600E1F8       = 0x0600E1F8u; ///< Tail-call target after 20-bit masking.
inline constexpr uint32_t P47_2_ADDR_MASK_20BIT     = 0x000FFFFFu; ///< 20-bit address/offset mask.

// --- 0x06049C2E: Call 0x0600E380(obj, 4), then update state words at +0x00 / +0x4C ---
inline constexpr uint32_t P47_2_FUNC_0600E380       = 0x0600E380u; ///< Subroutine called with `r5 = 4`.
inline constexpr uint32_t P47_2_RET_06049C3A        = 0x06049C3Au; ///< Return PC for `0x0600E380`.
inline constexpr uint32_t P47_2_PARAM_R5_4          = 4u;          ///< `r5` argument (`4`).
inline constexpr uint32_t P47_2_OFF_OBJ_FLAGS5      = 5u;          ///< Signed byte flag offset (`+5`).
inline constexpr uint32_t P47_2_OFF_OBJ_WORD4C      = 0x4Cu;       ///< Signed 16-bit field offset (`76`).
inline constexpr int16_t  P47_2_STATE_29            = 29;          ///< Source state value (`0x1D`) promoted to `30`.
inline constexpr int16_t  P47_2_STATE_30            = 30;          ///< State value (`0x1E`) clearing word `+0`.

// --- 0x0607D816: Indexed table tail-dispatch via 0x06082C7C ---
inline constexpr uint32_t P47_2_OFF_ARG_12          = 12u;         ///< Base increment applied to `r4`.
inline constexpr uint32_t P47_2_OFF_IDX_28          = 28u;         ///< Longword index offset from incremented `r4`.
inline constexpr uint32_t P47_2_ADDR_DISPATCH_TBL   = 0x06082C7Cu; ///< Function pointer table base (16-byte stride).
inline constexpr uint32_t P47_2_PARAM_0607D816_R5   = 0xFFFFu;     ///< `r5` argument (`0xFFFF`).

// --- 0x06004506: Handshake spin-loops on 0x060864BB + call 0x0607A8A8 ---
inline constexpr uint32_t P47_2_ADDR_SYNC_BYTE      = 0x060864BBu; ///< Shared synchronization flag byte.
inline constexpr uint32_t P47_2_ADDR_ARG_0609652C   = 0x0609652Cu; ///< `r7` pointer argument to `0x0607A8A8`.
inline constexpr uint32_t P47_2_FUNC_0607A8A8       = 0x0607A8A8u; ///< Post-handshake target subroutine.
inline constexpr uint32_t P47_2_RET_06004530        = 0x06004530u; ///< Return PC for `0x0607A8A8`.
inline constexpr uint32_t P47_2_PARAM_06004506_R5   = 12u;         ///< `r5` argument (`0x0C`).

// --- 0x0604F926: Timer check at +0x80 -> 0x0600B1E6 + tail 0x06013924, or clear +0 ---
inline constexpr uint32_t P47_2_OFF_OBJ_TIMER80     = 0x80u;       ///< Signed 16-bit timer field (`128`).
inline constexpr uint32_t P47_2_FUNC_0600B1E6       = 0x0600B1E6u; ///< Negative-timer handler subroutine.
inline constexpr uint32_t P47_2_RET_0604F93C        = 0x0604F93Cu; ///< Return PC for `0x0600B1E6` in `0x0604F926`.
inline constexpr uint32_t P47_2_FUNC_06013924       = 0x06013924u; ///< Tail-call target when timer < 0.
inline constexpr uint32_t P47_2_PARAM_0604F926_R5A  = 94u;         ///< `r5` (`0x5E`) for `0x0600B1E6`.
inline constexpr uint32_t P47_2_PARAM_0604F926_R5B  = 96u;         ///< `r5` (`0x60`) for `0x06013924`.

// --- 0x0606AC6C: Timer check at +0x80 -> 0x0600B1E6(obj, 4), copy byte +0xD4+6 -> +0x95 ---
inline constexpr uint32_t P47_2_RET_0606AC8A        = 0x0606AC8Au; ///< Return PC for `0x0600B1E6` in `0x0606AC6C`.
inline constexpr uint32_t P47_2_OFF_SUBSTRUCT_D4    = 0xD4u;       ///< Sub-struct offset (`212`).
inline constexpr uint32_t P47_2_OFF_D4_BYTE6        = 6u;          ///< Signed byte offset inside sub-struct.
inline constexpr uint32_t P47_2_OFF_OBJ_BYTE95      = 0x95u;       ///< Destination byte offset (`149`).
inline constexpr uint32_t P47_2_OFF_OBJ_BYTE7       = 7u;          ///< Signed byte offset (`+7`) set to `-106`.
inline constexpr uint32_t P47_2_VAL_BYTE_NEG106     = 0xFFFFFF96u; ///< Byte value `-106` (`0x96`) written to `+7`.

// --- 0x0603EA96: Call 0x0603EACE -> store +0xD4+20, scale byte +0x61 -> +0x6C ---
inline constexpr uint32_t P47_2_FUNC_0603EACE       = 0x0603EACEu; ///< Inner value generator.
inline constexpr uint32_t P47_2_RET_0603EAAE        = 0x0603EAAEu; ///< Return PC for `0x0603EACE`.
inline constexpr uint32_t P47_2_OFF_D4_WORD20       = 20u;         ///< 16-bit field at `+(0xD4+20)`.
inline constexpr uint32_t P47_2_OFF_OBJ_BYTE61      = 0x61u;       ///< Unsigned byte index offset (`97`).
inline constexpr uint32_t P47_2_OFF_OBJ_WORD6C      = 0x6Cu;       ///< 16-bit scaled output offset (`108`).
inline constexpr uint32_t P47_2_SCALE_BASE_256      = 0x100u;      ///< Base added to `index << 5`.

// --- 0x0604FA48: Conditional sub-struct (+0xD4+12) pipeline via 0x0601C68C & 0x0601CA3A ---
inline constexpr uint32_t P47_2_ADDR_FLAG_06088B0A  = 0x06088B0Au; ///< 16-bit flag word tested for bit 0.
inline constexpr uint32_t P47_2_OFF_D4_WORD12       = 12u;         ///< Offset within `+0xD4` sub-struct.
inline constexpr uint32_t P47_2_FUNC_0601C68C       = 0x0601C68Cu; ///< First conditional subroutine.
inline constexpr uint32_t P47_2_RET_0604FA66        = 0x0604FA66u; ///< Return PC for `0x0601C68C`.
inline constexpr uint32_t P47_2_FUNC_0601CA3A       = 0x0601CA3Au; ///< Second conditional subroutine.
inline constexpr uint32_t P47_2_RET_0604FA78        = 0x0604FA78u; ///< Return PC for `0x0601CA3A`.
inline constexpr uint32_t P47_2_PARAM_0604FA48_STK  = 0x220Fu;     ///< Stack-passed 5th arg (`0x220F`).
inline constexpr uint32_t P47_2_PARAM_0604FA48_R6   = 24u;         ///< `r6` argument (`0x18`).
inline constexpr uint32_t P47_2_PARAM_0604FA48_R7   = 0x198u;      ///< `r7` argument (`408`).

/**
 * @brief Compute 16-bit scaled value `0x100 + (index << 5)` (`0x0603EA96`).
 *
 * @param index Unsigned 8-bit index read from `@(0x61, r14)`.
 * @return      Scaled 32-bit value (stored as low 16 bits to `@(0x6C, r14)`).
 */
[[nodiscard]] constexpr uint32_t p47_2_scale_idx_256(uint8_t index) noexcept {
    return P47_2_SCALE_BASE_256 + (static_cast<uint32_t>(index) << 5);
}

/**
 * @brief Compute dispatch table entry address `0x06082C7C + (index << 4)` (`0x0607D816`).
 *
 * @param index 32-bit dispatch index read from `@(40, orig_r4)`.
 * @return      Guest address of the function pointer slot in `0x06082C7C`.
 */
[[nodiscard]] constexpr uint32_t p47_2_dispatch_slot_addr(uint32_t index) noexcept {
    return P47_2_ADDR_DISPATCH_TBL + (index << 4);
}

} // namespace thor::game
