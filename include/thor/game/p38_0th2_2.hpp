#pragma once
/**
 * @file p38_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P38 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E357C`, `0x0600A428`, `0x0601936A`, `0x0601D8B0`, `0x06041DF6`,
 * `0x060662B0`, `0x0606DF66`, `0x0606E286`, `0x0606E7F4`, `0x0606EE28`,
 * `0x0607A5D8`, `0x0607E5F2`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM addresses and dispatch targets referenced by P38 Packet-2.
inline constexpr uint32_t P38_2_ADDR_TARGET_060051F6    = 0x060051F6u;
inline constexpr uint32_t P38_2_ADDR_ALT_HOOK_FLAG      = 0x06088AF5u;
inline constexpr uint32_t P38_2_ADDR_ALT_HOOK_TARGET    = 0x002E20F8u;
inline constexpr uint32_t P38_2_ADDR_ALT_HOOK_PTR       = 0x0600026Cu;
inline constexpr uint32_t P38_2_ADDR_SLOT_FIRST         = 0x06089164u;
inline constexpr uint32_t P38_2_ADDR_SLOT_SCAN_TAIL     = 0x06019344u;
inline constexpr uint32_t P38_2_ADDR_STAGING_BYTE_0     = 0x060889C2u;
inline constexpr uint32_t P38_2_ADDR_STAGING_BYTE_1     = 0x060889C3u;
inline constexpr uint32_t P38_2_ADDR_STAGING_BYTE_2     = 0x060889C4u;
inline constexpr uint32_t P38_2_ADDR_STAGING_TAIL       = 0x002EA416u;
inline constexpr uint32_t P38_2_ADDR_ACTOR_DIR_TAIL     = 0x0601B5C6u;
inline constexpr uint32_t P38_2_ADDR_TIMER_NEG_TAIL     = 0x060180B8u;
inline constexpr uint32_t P38_2_ADDR_TIMER_POS_TAIL     = 0x06018CC0u;
inline constexpr uint32_t P38_2_ADDR_NULL_HANDLE_ERR    = 0x0606F518u;
inline constexpr uint32_t P38_2_ADDR_GUARD_TARGET_E286  = 0x0606FB8Cu;
inline constexpr uint32_t P38_2_ADDR_GUARD_TARGET_E7F4  = 0x0607048Au;
inline constexpr uint32_t P38_2_ADDR_BYTE_PAIR_TBL_PTR  = 0x0608853Cu;
inline constexpr uint32_t P38_2_ADDR_SUB_OBJ_TAIL       = 0x0607EBF0u;

// Struct offsets and bitmasks used by P38 Packet-2.
inline constexpr uint32_t P38_2_NULL_GUARD_ERR_CODE     = 0x0504u;
inline constexpr uint32_t P38_2_ACTOR_FLAGS7_OFFSET     = 7u;
inline constexpr uint8_t  P38_2_ACTOR_FLAGS7_EXPIRE_OR  = 0x11u;
inline constexpr uint32_t P38_2_ACTOR_DIR_OFFSET        = 0x5Cu;
inline constexpr uint32_t P38_2_ACTOR_TIMER_OFFSET      = 0x80u;
inline constexpr uint32_t P38_2_SUB_OBJ_OFFSET          = 28u;

/**
 * @brief Sign-extend a 16-bit value in a 32-bit register (`f_002E357C`).
 *
 * @param val Raw 32-bit register value whose low 16 bits hold a signed int16.
 * @return    Sign-extended 32-bit value.
 */
[[nodiscard]] constexpr uint32_t p38_2_sign_extend_i16(uint32_t val) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(val)));
}

/**
 * @brief Compute updated actor+7 flags for `f_060662B0` when timer is negative.
 *
 * @param timer Signed 16-bit timer at actor offset `0x80`.
 * @param flags Current byte at actor offset `7`.
 * @return      `flags | 0x11` if `timer < 0`, otherwise `flags` unchanged.
 */
[[nodiscard]] constexpr uint8_t p38_2_next_actor_flag_060662B0(
    int16_t timer,
    uint8_t flags) noexcept {
    return (timer < 0) ? static_cast<uint8_t>(flags | P38_2_ACTOR_FLAGS7_EXPIRE_OR) : flags;
}

/**
 * @brief Copy 6 32-bit words (24 bytes) in reverse order `[5..0]` (`f_0606DF66`).
 *
 * Mirrors the compiler-emitted reverse-order struct copy from `src` to `dst`.
 *
 * @param dst Destination array of at least 6 `uint32_t` elements.
 * @param src Source array of at least 6 `uint32_t` elements.
 * @return    The final word copied (`src[0]`), matching `r0` on return.
 */
constexpr uint32_t p38_2_copy_24_reverse_0606DF66(
    uint32_t* dst,
    const uint32_t* src) noexcept {
    dst[5] = src[5];
    dst[4] = src[4];
    dst[3] = src[3];
    dst[2] = src[2];
    dst[1] = src[1];
    const uint32_t last = src[0];
    dst[0] = last;
    return last;
}

/**
 * @brief Select null-guard dispatch target (`f_0606E286` / `f_0606E7F4`).
 *
 * @param ptr             Handle/pointer argument in `r4`.
 * @param non_null_target Guest target address when `ptr != 0`.
 * @return                `P38_2_ADDR_NULL_HANDLE_ERR` if `ptr == 0`, else `non_null_target`.
 */
[[nodiscard]] constexpr uint32_t p38_2_select_null_guard_target(
    uint32_t ptr,
    uint32_t non_null_target) noexcept {
    return (ptr == 0u) ? P38_2_ADDR_NULL_HANDLE_ERR : non_null_target;
}

/**
 * @brief Arithmetic right shift by 29 (`f_0606EE28`).
 *
 * Recovers the exact behavior of the `rotl` + `and #7` / `or #252; exts.b` sequence:
 * extracts the top 3 bits of `value` as a signed 3-bit integer in `[-4, 3]`.
 *
 * @param value Input 32-bit value in `r0`.
 * @return      Sign-extended 3-bit top field `(int32_t(value) >> 29)`.
 */
[[nodiscard]] constexpr uint32_t p38_2_ashr29_0606EE28(uint32_t value) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(value) >> 29);
}

/**
 * @brief Extract high byte of a 16-bit table entry (`f_0607A5D8`).
 *
 * @param word 16-bit table entry.
 * @return     `(word >> 8) & 0xFF`.
 */
[[nodiscard]] constexpr uint8_t p38_2_split_u16_hi(uint16_t word) noexcept {
    return static_cast<uint8_t>((word >> 8u) & 0xFFu);
}

/**
 * @brief Extract low byte of a 16-bit table entry (`f_0607A5D8`).
 *
 * @param word 16-bit table entry.
 * @return     `word & 0xFF`.
 */
[[nodiscard]] constexpr uint8_t p38_2_split_u16_lo(uint16_t word) noexcept {
    return static_cast<uint8_t>(word & 0xFFu);
}

/**
 * @brief Advance an object pointer to its embedded sub-object at `+28` (`f_0607E5F2`).
 *
 * @param base Base object address in `r4`.
 * @return     `base + 28`.
 */
[[nodiscard]] constexpr uint32_t p38_2_sub_obj_ptr(uint32_t base) noexcept {
    return base + P38_2_SUB_OBJ_OFFSET;
}

} // namespace thor::game
