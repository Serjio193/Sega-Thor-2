#pragma once
/**
 * @file p38_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P38 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E30D4`, `0x002F95E4`, `0x060149B8`, `0x0601D538`, `0x0604171A`,
 * `0x060659CC`, `0x0606DF62`, `0x0606DF76`, `0x0606E7BC`, `0x0606EE18`,
 * `0x06073970`, `0x0607E184`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest hardware / BIOS / WRAM addresses referenced by P38 Packet-1.
inline constexpr uint32_t P38_1_ADDR_SCSP_MBOX_LO   = 0x25A004E0u;
inline constexpr uint32_t P38_1_ADDR_SCSP_MBOX_HI   = 0x25A004E1u;
inline constexpr uint32_t P38_1_ADDR_SYS_SETSINT    = 0x06000300u;
inline constexpr uint32_t P38_1_ADDR_INT_TRAMPOLINES = 0x060866C0u;
inline constexpr uint32_t P38_1_ADDR_INT_HANDLERS   = 0x06086B40u;
inline constexpr uint32_t P38_1_ADDR_ACTOR_TABLE    = 0x06088D14u;

// Structure strides, offsets, and bitmasks used by P38 Packet-1.
inline constexpr uint32_t P38_1_ACTOR_STRIDE        = 0x114u;
inline constexpr uint32_t P38_1_SFX_SUB_CHANNEL     = 0x88u;
inline constexpr uint32_t P38_1_FLAG_DISALLOWED_MASK = 0xFFFFFFEAu;
inline constexpr uint32_t P38_1_FALLBACK_ERR_CODE   = 0x504u;
inline constexpr uint32_t P38_1_STREAM_CTRL_OFFSET  = 108u;

/**
 * @brief Compute actor WRAM address from signed 16-bit actor slot index (`f_0601D538`).
 *
 * Reproduces SH-2 `muls.w #0x114, r4` followed by `exts.w` and base addition.
 *
 * @param index Signed 16-bit actor slot index.
 * @return      Guest WRAM address in the `0x06088D14` actor table.
 */
[[nodiscard]] constexpr uint32_t p38_1_actor_addr_0601D538(int16_t index) noexcept {
    const int32_t prod = static_cast<int32_t>(index) * static_cast<int32_t>(P38_1_ACTOR_STRIDE);
    const int32_t off16 = static_cast<int32_t>(static_cast<int16_t>(prod));
    return P38_1_ADDR_ACTOR_TABLE + static_cast<uint32_t>(off16);
}

/**
 * @brief Test whether actor flag word has only allowed bits `{0, 2, 4}` (`f_0604171A`).
 *
 * @param flags Signed 16-bit flag word read from `actor + 0x8A`.
 * @return      `true` if `(sign_extend(flags) & 0xFFFFFFEA) == 0`.
 */
[[nodiscard]] constexpr bool p38_1_flag_mask_ok_0604171A(int16_t flags) noexcept {
    const uint32_t ext = static_cast<uint32_t>(static_cast<int32_t>(flags));
    return (ext & P38_1_FLAG_DISALLOWED_MASK) == 0u;
}

/**
 * @brief Test whether actor state timer at `actor + 0x80` is negative (`f_060659CC`).
 *
 * @param timer Signed 16-bit timer value at `actor + 0x80`.
 * @return      `true` if `timer < 0` (needs init/reset branch).
 */
[[nodiscard]] constexpr bool p38_1_timer_is_negative_060659CC(int16_t timer) noexcept {
    return timer < 0;
}

/**
 * @brief Arithmetic right shift by 28 bits (`4x shar`, `shlr16`, `shlr8`, `exts.b`) (`f_0606EE18`).
 *
 * @param val 32-bit input register value (`r0`).
 * @return    Sign-extended top 4 bits as signed 32-bit value.
 */
[[nodiscard]] constexpr int32_t p38_1_sar28_0606EE18(uint32_t val) noexcept {
    return static_cast<int32_t>(val) >> 28;
}

/**
 * @brief Compute SH-2 `T` flag left by the 4th `shar` in `f_0606EE18`.
 *
 * @param val 32-bit input register value (`r0`).
 * @return    `true` if bit 3 of `val` is set.
 */
[[nodiscard]] constexpr bool p38_1_sar28_t_0606EE18(uint32_t val) noexcept {
    return ((val >> 3) & 1u) != 0u;
}

/**
 * @brief Compute byte offset (`vec_num << 2`) into interrupt vector tables (`f_06073970`).
 *
 * @param vec_num Interrupt vector index (`r4`).
 * @return        Byte offset into `0x06086B40` and `0x060866C0`.
 */
[[nodiscard]] constexpr uint32_t p38_1_int_slot_offset_06073970(uint32_t vec_num) noexcept {
    return vec_num << 2;
}

/**
 * @brief Compute stream-control sub-struct pointer `obj + 108` (`f_0607E184`).
 *
 * @param obj Base object pointer (`r4`).
 * @return    Sub-struct base address (`obj + 108`).
 */
[[nodiscard]] constexpr uint32_t p38_1_stream_ctrl_base_0607E184(uint32_t obj) noexcept {
    return obj + P38_1_STREAM_CTRL_OFFSET;
}

} // namespace thor::game
