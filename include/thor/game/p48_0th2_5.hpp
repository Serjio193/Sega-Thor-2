#pragma once
/**
 * @file p48_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P48 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06004F00`, `0x0602CBC4`, `0x06041EDC`, `0x06048640`, `0x060582AC`,
 * `0x060624D6`, `0x060647BE`, `0x0606BC6A`, `0x0606EE58`, `0x06078A72`,
 * `0x060790BC`, `0x06081130`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x06004F00: VDP2 VRAM rectangular 32-bit fill ---
inline constexpr uint32_t P48_5_VDP2_VRAM_BASE      = 0x25E00000u; ///< VDP2 VRAM base address.
inline constexpr uint32_t P48_5_VDP2_ROW_STRIDE     = 0x200u;      ///< Byte stride per row (512 bytes).

// --- 0x0602CBC4: Sequential 5-stage predicate chain + tail-call to 0x0602B804 ---
inline constexpr uint32_t P48_5_FUNC_0602B678       = 0x0602B678u; ///< Stage 1 check subroutine.
inline constexpr uint32_t P48_5_RET_0602CBCE        = 0x0602CBCEu; ///< Return PC for `0x0602B678`.
inline constexpr uint32_t P48_5_FUNC_0602B75C       = 0x0602B75Cu; ///< Stage 2 check subroutine.
inline constexpr uint32_t P48_5_RET_0602CBD8        = 0x0602CBD8u; ///< Return PC for `0x0602B75C`.
inline constexpr uint32_t P48_5_FUNC_0602B6FE       = 0x0602B6FEu; ///< Stage 3 check subroutine.
inline constexpr uint32_t P48_5_RET_0602CBE2        = 0x0602CBE2u; ///< Return PC for `0x0602B6FE`.
inline constexpr uint32_t P48_5_FUNC_0602BB40       = 0x0602BB40u; ///< Stage 4 check subroutine.
inline constexpr uint32_t P48_5_RET_0602CBEC        = 0x0602CBECu; ///< Return PC for `0x0602BB40`.
inline constexpr uint32_t P48_5_FUNC_0602BD24       = 0x0602BD24u; ///< Stage 5 check subroutine.
inline constexpr uint32_t P48_5_RET_0602CBF4        = 0x0602CBF4u; ///< Return PC for `0x0602BD24`.
inline constexpr uint32_t P48_5_FUNC_0602B804       = 0x0602B804u; ///< Tail-call target if all 5 stages return 0.

// --- 0x06041EDC: Conditional object sub-struct (+0xD4/+16) update ---
inline constexpr uint32_t P48_5_OFF_OBJ_BYTE1D      = 0x1Du;       ///< Active/guard byte offset (`29`).
inline constexpr uint32_t P48_5_OFF_OBJ_LONGC4      = 0xC4u;       ///< Longword pointer offset (`196`).
inline constexpr uint32_t P48_5_OFF_SUBSTRUCT_D4    = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P48_5_OFF_D4_WORD6        = 6u;          ///< Signed 16-bit field at `+(0xD4+6)`.
inline constexpr uint32_t P48_5_OFF_D4_WORD16       = 16u;         ///< Signed 16-bit field at `+(0xD4+16)`.
inline constexpr uint32_t P48_5_FUNC_0601B488       = 0x0601B488u; ///< First update helper subroutine.
inline constexpr uint32_t P48_5_RET_06041F00        = 0x06041F00u; ///< Return PC for `0x0601B488`.
inline constexpr uint32_t P48_5_FUNC_0601B568       = 0x0601B568u; ///< Second update helper subroutine.
inline constexpr uint32_t P48_5_RET_06041F0A        = 0x06041F0Au; ///< Return PC for `0x0601B568`.

// --- 0x06048640: Conditional sub-struct (+0xD4/+0) update via 0x0601A4C6 & 0x0601A28C ---
inline constexpr uint32_t P48_5_FUNC_0601A4C6       = 0x0601A4C6u; ///< Gate check subroutine (`r5 = 2`).
inline constexpr uint32_t P48_5_RET_06048658        = 0x06048658u; ///< Return PC for `0x0601A4C6`.
inline constexpr uint32_t P48_5_PARAM_06048640_R5   = 2u;          ///< `r5` argument (`2`) for `0x0601A4C6`.
inline constexpr uint32_t P48_5_FUNC_0601A28C       = 0x0601A28Cu; ///< Update subroutine when gate returns non-zero.
inline constexpr uint32_t P48_5_RET_0604866C        = 0x0604866Cu; ///< Return PC for `0x0601A28C`.
inline constexpr uint32_t P48_5_STACK_ARG_90        = 0x5Au;       ///< Stack argument (`90`) pushed for `0x0601A28C`.

// --- 0x060582AC / 0x0606BC6A / 0x060624D6: Timer80 sign check + object state dispatch ---
inline constexpr uint32_t P48_5_OFF_OBJ_TIMER80     = 0x80u;       ///< Signed 16-bit timer (`128`) in object.
inline constexpr uint32_t P48_5_OFF_OBJ_BYTE5       = 5u;          ///< Flag byte offset (`5`).
inline constexpr uint32_t P48_5_OFF_OBJ_BYTE7       = 7u;          ///< Flag byte offset (`7`).
inline constexpr uint8_t  P48_5_MASK_TST_BYTE5_01   = 0x01u;       ///< Bit 0 tested on `@(5, r14)`.
inline constexpr uint8_t  P48_5_MASK_SET_BYTE7_11   = 0x11u;       ///< Bits 0,4 ORed into `@(7, r14)`.
inline constexpr uint8_t  P48_5_MASK_SET_BYTE7_10   = 0x10u;       ///< Bit 4 ORed into `@(7, r4)`.
inline constexpr uint32_t P48_5_FUNC_0600B1E6       = 0x0600B1E6u; ///< Helper called/tail-called on negative timer80.
inline constexpr uint32_t P48_5_RET_060582C2        = 0x060582C2u; ///< Return PC for `0x0600B1E6` in `0x060582AC`.
inline constexpr uint32_t P48_5_FUNC_06058294       = 0x06058294u; ///< Positive-timer helper in `0x060582AC`.
inline constexpr uint32_t P48_5_RET_060582CE        = 0x060582CEu; ///< Return PC for `0x06058294`.
inline constexpr uint32_t P48_5_FUNC_0601BF98       = 0x0601BF98u; ///< Shared tail-call target.
inline constexpr uint32_t P48_5_ADDR_06085F40       = 0x06085F40u; ///< `r6` pointer for `0x060582AC` (`r5 = 1`).
inline constexpr uint32_t P48_5_ADDR_060864A4       = 0x060864A4u; ///< `r6` pointer for `0x0606BC6A` (`r5 = 3`).
inline constexpr uint32_t P48_5_FUNC_0606BDF2       = 0x0606BDF2u; ///< Positive-timer helper in `0x0606BC6A`.
inline constexpr uint32_t P48_5_RET_0606BC88        = 0x0606BC88u; ///< Return PC for `0x0606BDF2`.
inline constexpr uint16_t P48_5_TIMER_RELOAD_120    = 0x78u;       ///< Reload value (`120`) written to `+0x80` in `0x060624D6`.
inline constexpr uint32_t P48_5_FUNC_0601A854       = 0x0601A854u; ///< Positive-timer helper in `0x060624D6` (`r5 = 2, r6 = 0`).
inline constexpr uint32_t P48_5_RET_0606251C        = 0x0606251Cu; ///< Return PC for `0x0601A854`.
inline constexpr uint32_t P48_5_OFF_D4_WORD8        = 8u;          ///< Signed 16-bit counter at `+(0xD4+8)`.

// --- 0x060647BE: Sub-struct (+0xD4/+12,+16) wrap-add 20 mod 40 + 0x0601C17E ---
inline constexpr uint32_t P48_5_OFF_D4_WORD12       = 12u;         ///< Signed 16-bit field at `+(0xD4+12)`.
inline constexpr int32_t  P48_5_STEP_20             = 20;          ///< Increment added to `+0xD4/+12`.
inline constexpr int32_t  P48_5_MOD_40              = 40;          ///< Wrap modulus (`0x28`).
inline constexpr uint32_t P48_5_STACK_ARG_2000      = 0x2000u;     ///< Stack argument (`0x2000`) for `0x0601C17E`.
inline constexpr uint32_t P48_5_FUNC_0601C17E       = 0x0601C17Eu; ///< Subroutine called by `0x060647BE`.
inline constexpr uint32_t P48_5_RET_060647EA        = 0x060647EAu; ///< Return PC for `0x0601C17E`.

// --- 0x06078A72: Null-checked descriptor initialization ---
inline constexpr uint32_t P48_5_ERR_NULL_DESC       = 0xFFFFFFF5u; ///< Error code (`-11`) passed to `0x0607907E` when `r4 == 0`.
inline constexpr uint32_t P48_5_FUNC_0607907E       = 0x0607907Eu; ///< Error/status commit subroutine.
inline constexpr uint32_t P48_5_RET_06078AA4        = 0x06078AA4u; ///< Return PC for `0x0607907E`.
inline constexpr uint32_t P48_5_FUNC_06079128       = 0x06079128u; ///< Descriptor init step 1.
inline constexpr uint32_t P48_5_RET_06078A96        = 0x06078A96u; ///< Return PC for `0x06079128`.
inline constexpr uint32_t P48_5_FUNC_06079002       = 0x06079002u; ///< Descriptor init step 2.
inline constexpr uint32_t P48_5_RET_06078A9A        = 0x06078A9Au; ///< Return PC for `0x06079002`.
inline constexpr uint32_t P48_5_FUNC_0607855C       = 0x0607855Cu; ///< Descriptor init step 3 (returns result in `r0`).
inline constexpr uint32_t P48_5_RET_06078A9E        = 0x06078A9Eu; ///< Return PC for `0x0607855C`.

// --- 0x060790BC: Linear search in global table *(0x06088504) + 52 ---
inline constexpr uint32_t P48_5_ADDR_06088504       = 0x06088504u; ///< Pointer to global table descriptor.
inline constexpr uint32_t P48_5_OFF_TBL_ENTRIES     = 52u;         ///< Offset to longword array base.
inline constexpr uint32_t P48_5_OFF_TBL_COUNT       = 0x60u;       ///< Offset from entries base to entry count (`96`).

// --- 0x06081130: Stack-framed query via 0x06081898 and 0x060818AA ---
inline constexpr uint32_t P48_5_STACK_FRAME_20      = 20u;         ///< Local stack frame size in bytes.
inline constexpr uint8_t  P48_5_TAG_BYTE_67         = 0x67u;       ///< Tag byte (`103` / `'g'`) stored at `sp + 12`.
inline constexpr uint32_t P48_5_FUNC_06081898       = 0x06081898u; ///< Stack-buffer initializer (`r4 = sp + 12`).
inline constexpr uint32_t P48_5_RET_0608113E        = 0x0608113Eu; ///< Return PC for `0x06081898`.
inline constexpr uint32_t P48_5_FUNC_060818AA       = 0x060818AAu; ///< Query subroutine (`r4 = 0, r5 = sp+12, r6 = sp+4`).
inline constexpr uint32_t P48_5_RET_06081154        = 0x06081154u; ///< Return PC for `0x060818AA`.

/**
 * @brief Compute VDP2 VRAM target address for `0x06004F00` (`0x25E00000 + ((y & 0xFFFF) << 9) + (x & 0xFFFF)`).
 *
 * @param x Horizontal byte offset (low 16 bits used).
 * @param y Row index (low 16 bits used).
 * @return  Guest VDP2 VRAM address.
 */
[[nodiscard]] constexpr uint32_t p48_5_vdp2_addr(uint32_t x, uint32_t y) noexcept {
    return P48_5_VDP2_VRAM_BASE + ((y & 0xFFFFu) << 9) + (x & 0xFFFFu);
}

/**
 * @brief Wrap-increment a signed 16-bit offset by +20 modulo 40 (`0x060647BE`).
 *
 * @param val Current signed 16-bit value.
 * @return    `val + 20`, or `val + 20 - 40` if `val + 20 >= 40`.
 */
[[nodiscard]] constexpr int32_t p48_5_wrap_add20_mod40(int16_t val) noexcept {
    const int32_t next = static_cast<int32_t>(val) + P48_5_STEP_20;
    return (next >= P48_5_MOD_40) ? (next - P48_5_MOD_40) : next;
}

} // namespace thor::game
