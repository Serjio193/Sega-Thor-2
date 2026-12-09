#pragma once
/**
 * @file p47_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P47 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602C61C`, `0x060423F6`, `0x06048334`, `0x0605DCA6`, `0x060350FA`,
 * `0x06051970`, `0x0607D8A0`, `0x06004FAE`, `0x06059248`, `0x0607F16E`,
 * `0x0604711C`, `0x0605136A`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object/dispatcher targets used across P47 Packet-3 ---
inline constexpr uint32_t P47_3_FUNC_06018CC0       = 0x06018CC0u; ///< Shared object state dispatcher.
inline constexpr uint32_t P47_3_FUNC_0600B1E6       = 0x0600B1E6u; ///< Negative-timer handler subroutine.
inline constexpr uint32_t P47_3_FUNC_0601A854       = 0x0601A854u; ///< Shared zero-arg helper for `0x0605DCA6`.
inline constexpr uint32_t P47_3_FUNC_0601BF98       = 0x0601BF98u; ///< Shared spawn/effect helper.

// --- 0x0602C61C / 0x060423F6 / 0x06048334: Tail-call stubs to 0x06018CC0 ---
inline constexpr uint32_t P47_3_PARAM_DISPATCH_2    = 2u;          ///< `r5` argument (`2`) for `0x0602C61C` and `0x060423F6`.
inline constexpr uint32_t P47_3_PARAM_DISPATCH_0    = 0u;          ///< `r5` argument (`0`) for `0x06048334` and `0x060350FA`.

// --- 0x060350FA: Object timer check (+0x80) + conditional tail-call ---
inline constexpr uint32_t P47_3_OFF_OBJ_TIMER80     = 0x80u;       ///< Signed 16-bit timer field offset (`128`).
inline constexpr uint32_t P47_3_PARAM_TIMER_ERR_10  = 10u;         ///< `r5` argument (`0xA`) when `@(0x80, r4) < 0`.

// --- 0x06051970: Object timer check (+0x80), sound/flag update, or word0 clear ---
inline constexpr uint32_t P47_3_OFF_OBJ_BYTE101     = 0x65u;       ///< Signed 8-bit base index offset (`101`).
inline constexpr uint32_t P47_3_PARAM_BYTE101_BIAS  = 17u;         ///< Bias added to `@(0x65, r14)` before `0x0600B1E6`.
inline constexpr uint32_t P47_3_OFF_OBJ_FLAGS5      = 5u;          ///< Signed 8-bit flag byte offset (`+5`).
inline constexpr uint32_t P47_3_OFF_OBJ_FLAGS7      = 7u;          ///< Signed 8-bit flag byte offset (`+7`).
inline constexpr uint32_t P47_3_FLAG5_BIT0_MASK     = 0x01u;       ///< Bit 0 mask tested at `@(5, r14)`.
inline constexpr uint32_t P47_3_FLAG7_BIT4_MASK     = 0x10u;       ///< Bit 4 mask set at `@(7, r14)`.
inline constexpr uint32_t P47_3_RET_0605198A        = 0x0605198Au; ///< Return PC for `0x0600B1E6` call.

// --- 0x0607D8A0: Struct zero-init + 2-stage setup (0x0607D8E2, 0x0607D8D6) ---
inline constexpr uint32_t P47_3_OFF_INIT_20         = 20u;         ///< Longword offset initialized to `1`.
inline constexpr uint32_t P47_3_OFF_INIT_52         = 52u;         ///< Longword offset cleared to `0` after first call.
inline constexpr uint32_t P47_3_FUNC_0607D8E2       = 0x0607D8E2u; ///< First setup subroutine (`r5 = 1`).
inline constexpr uint32_t P47_3_RET_0607D8C4        = 0x0607D8C4u; ///< Return PC for `0x0607D8E2`.
inline constexpr uint32_t P47_3_FUNC_0607D8D6       = 0x0607D8D6u; ///< Second setup subroutine (`r5 = 3`).
inline constexpr uint32_t P47_3_RET_0607D8CC        = 0x0607D8CCu; ///< Return PC for `0x0607D8D6`.

// --- 0x06004FAE: Spin-wait on WRAM byte 0x06096524 + command dispatch to 0x0607772C ---
inline constexpr uint32_t P47_3_ADDR_BUSY_06096524  = 0x06096524u; ///< Busy/state byte polled until `0`, then set to `2`.
inline constexpr uint32_t P47_3_ADDR_CMD_06093200   = 0x06093200u; ///< 16-bit command status word (`-255` / `0xFF01`).
inline constexpr uint32_t P47_3_ADDR_PARAM_06093202 = 0x06093202u; ///< 16-bit command parameter word (`r4`).
inline constexpr uint32_t P47_3_CMD_STATUS_FF01     = 0xFFFFFF01u; ///< Sign-extended `0xFF01` (`-255`) written to `0x06093200`.
inline constexpr uint32_t P47_3_PARAM_06004FAE_R5   = 0x0008013Du; ///< `r5` argument for `0x0607772C`.
inline constexpr uint32_t P47_3_FUNC_0607772C       = 0x0607772Cu; ///< Command handler subroutine.
inline constexpr uint32_t P47_3_RET_06004FD4        = 0x06004FD4u; ///< Return PC for `0x0607772C`.
inline constexpr uint8_t  P47_3_BUSY_DONE_STATE     = 2u;          ///< Final state byte written to `0x06096524`.

// --- 0x06059248: Sub-struct (+0xD4) threshold check (> 65) + conditional 0x0601BF98 ---
inline constexpr uint32_t P47_3_OFF_SUBSTRUCT_D4    = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P47_3_OFF_D4_WORD18       = 18u;         ///< 16-bit field at `+(0xD4 + 18)` set to `40`.
inline constexpr uint32_t P47_3_FUNC_0601AA98       = 0x0601AA98u; ///< Query subroutine taking `*(uint32_t*)(r14 + 0xD4)`.
inline constexpr uint32_t P47_3_RET_0605925A        = 0x0605925Au; ///< Return PC for `0x0601AA98`.
inline constexpr int32_t  P47_3_THRESHOLD_65        = 65;          ///< Signed 16-bit threshold (`0x41`).
inline constexpr uint32_t P47_3_ADDR_06085F40       = 0x06085F40u; ///< `r6` table/descriptor pointer for `0x0601BF98`.
inline constexpr uint32_t P47_3_RET_0605926C        = 0x0605926Cu; ///< Return PC for `0x0601BF98`.
inline constexpr uint32_t P47_3_PARAM_06059248_R5   = 15u;         ///< `r5` argument (`0xF`) for `0x0601BF98`.
inline constexpr uint16_t P47_3_WORD18_VALUE_40     = 40u;         ///< Value (`0x28`) stored at `@(18, r13)`.

// --- 0x0607F16E: 24-slot byte allocator in *(uint32_t*)0x06088648 + 24 ---
inline constexpr uint32_t P47_3_ADDR_SLOT_PTR       = 0x06088648u; ///< Pointer to base struct holding 24-byte slot table.
inline constexpr uint32_t P47_3_SLOT_TABLE_OFF      = 24u;         ///< Byte offset of the 24-entry slot table.
inline constexpr int32_t  P47_3_SLOT_COUNT          = 24;          ///< Number of slots (`0x18`) scanned.
inline constexpr uint32_t P47_3_SLOT_FULL_ERR       = 0xFFFFFFFDu; ///< Return code (`-3`) when all slots are occupied.

// --- 0x0604711C: Pre-call 0x06047C20, decrement @(0x80, r14), reset on < 0 ---
inline constexpr uint32_t P47_3_FUNC_06047C20       = 0x06047C20u; ///< Pre-update subroutine (`r5 = 0x000F0000`).
inline constexpr uint32_t P47_3_RET_06047126        = 0x06047126u; ///< Return PC for `0x06047C20`.
inline constexpr uint32_t P47_3_PARAM_0604711C_VAL  = 0x000F0000u; ///< Fixed-point constant stored at `+(48, r14)` and `r5`.
inline constexpr uint32_t P47_3_OFF_OBJ_WORD76      = 0x4Cu;       ///< 16-bit field offset (`76`) set to `6`.
inline constexpr uint32_t P47_3_OFF_OBJ_WORD126     = 0x7Eu;       ///< 16-bit field offset (`126`) set to `12`.
inline constexpr uint32_t P47_3_OFF_OBJ_LONG48      = 48u;         ///< 32-bit field offset (`+48`) set to `0x000F0000`.
inline constexpr uint32_t P47_3_FUNC_06018AE0       = 0x06018AE0u; ///< Tail-call target when decremented timer `< 0`.

// --- 0x0605136A: Allocate object via 0x06019344(1), init via 0x0606DF28 & 0x060511B0 ---
inline constexpr uint32_t P47_3_FUNC_06019344       = 0x06019344u; ///< Allocator subroutine (`r4 = 1`).
inline constexpr uint32_t P47_3_RET_06051378        = 0x06051378u; ///< Return PC for `0x06019344`.
inline constexpr uint32_t P47_3_FUNC_0606DF28       = 0x0606DF28u; ///< Field setup subroutine (`r0 = 0x114`, `r1 = obj`).
inline constexpr uint32_t P47_3_RET_06051388        = 0x06051388u; ///< Return PC for `0x0606DF28`.
inline constexpr uint32_t P47_3_FUNC_060511B0       = 0x060511B0u; ///< Secondary object initializer (`r4 = obj`).
inline constexpr uint32_t P47_3_RET_0605138C        = 0x0605138Cu; ///< Return PC for `0x060511B0`.
inline constexpr uint32_t P47_3_OFF_OBJ_114         = 0x114u;      ///< `r0` offset constant passed to `0x0606DF28`.
inline constexpr uint32_t P47_3_ADDR_06085E34       = 0x06085E34u; ///< `r6` descriptor pointer for `0x0601BF98` tail call.
inline constexpr uint32_t P47_3_PARAM_0605136A_R5   = 20u;         ///< `r5` argument (`0x14`) for `0x0601BF98` tail call.
inline constexpr uint16_t P47_3_OBJ_WORD2_VAL_32    = 32u;         ///< Value (`0x20`) stored at `@(2, r14)`.

/**
 * @brief Compute biased signed byte parameter for `0x06051970` (`@(0x65, r14) + 17`).
 *
 * @param raw_byte Signed 8-bit value loaded from `obj + 0x65`.
 * @return         Sign-extended 32-bit value `(int32_t)raw_byte + 17`.
 */
[[nodiscard]] constexpr uint32_t p47_3_biased_byte101(int8_t raw_byte) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(raw_byte) + static_cast<int32_t>(P47_3_PARAM_BYTE101_BIAS));
}

/**
 * @brief Test whether `0x06059248` threshold (`(int16_t)val > 65`) is exceeded.
 *
 * @param raw_r0 Raw 32-bit return value in `r0` from `0x0601AA98`.
 * @return       `true` if `(int16_t)raw_r0 > 65`.
 */
[[nodiscard]] constexpr bool p47_3_exceeds_threshold_65(uint32_t raw_r0) noexcept {
    return static_cast<int32_t>(static_cast<int16_t>(raw_r0)) > P47_3_THRESHOLD_65;
}

/**
 * @brief Compute byte address of slot `index` in `0x0607F16E` slot table.
 *
 * @param base_ptr Base pointer loaded from `0x06088648`.
 * @param index    Zero-based slot index in `[0, 23]`.
 * @return         Guest address `base_ptr + 24 + index`.
 */
[[nodiscard]] constexpr uint32_t p47_3_slot_addr(uint32_t base_ptr, uint32_t index) noexcept {
    return base_ptr + P47_3_SLOT_TABLE_OFF + index;
}

} // namespace thor::game
