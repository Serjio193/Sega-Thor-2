#pragma once
/**
 * @file p45_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P45 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060138AC`, `0x06030AEE`, `0x06055718`, `0x060636DC`, `0x0606F446`,
 * `0x0606F464`, `0x0606F482`, `0x0606F4A0`, `0x0606F4BE`, `0x0606F4DC`,
 * `0x0607DE80`, `0x0607FC6E`.
 */

#include <cstdint>

namespace thor::game {

// -----------------------------------------------------------------------------
// 1. f_060138AC: state-handler jump-table dispatch constants
// -----------------------------------------------------------------------------
// Reads signed 16-bit state/type ID at `*(int16_t*)r4`, subtracts 5, and
// indexes the 32-bit function pointer table at `0x0608306C`.
inline constexpr uint32_t P45_3_STATE_JUMPTABLE_BASE = 0x0608306Cu;
inline constexpr int32_t  P45_3_STATE_INDEX_BIAS     = 5;

/**
 * @brief Compute the guest WRAM address of a `f_060138AC` jump-table entry.
 *
 * Mirrors SH-2 `mov.w @r3,r2` + `add #-5,r2` + `shll2 r2` + `mov.l @(r0,r2),r3`.
 *
 * @param raw_id16 Signed 16-bit state/type ID loaded from `@r4`.
 * @return         Guest address `0x0608306C + (((int32_t)raw_id16 - 5) << 2)`.
 */
[[nodiscard]] constexpr uint32_t p45_3_state_table_slot_addr(int16_t raw_id16) noexcept {
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(raw_id16) - P45_3_STATE_INDEX_BIAS);
    return P45_3_STATE_JUMPTABLE_BASE + (idx << 2);
}

// -----------------------------------------------------------------------------
// 2. f_06030AEE: entity setup + 16-bit field write at offset +0x80
// -----------------------------------------------------------------------------
inline constexpr uint32_t P45_3_06030AEE_CALLEE      = 0x0601BF98u;
inline constexpr uint32_t P45_3_06030AEE_CALLEE_R6   = 0x060856ECu;
inline constexpr uint32_t P45_3_06030AEE_RET_PC      = 0x06030B02u;
inline constexpr uint32_t P45_3_06030AEE_FIELD_OFF   = 0x80u;

// -----------------------------------------------------------------------------
// 3. f_06055718: entity update + copy fields (+0x61 byte, +0x6C word) to linked obj
// -----------------------------------------------------------------------------
// Reads linked object pointer from `*(uint32_t*)(r4 + 0xD4 + 20)` = `r4 + 0xE8`,
// calls `0x0601C0B4(r4)`, then copies `int8_t` at `+0x61` and `int16_t` at `+0x6C`.
inline constexpr uint32_t P45_3_06055718_CALLEE          = 0x0601C0B4u;
inline constexpr uint32_t P45_3_06055718_RET_PC          = 0x0605572Cu;
inline constexpr uint32_t P45_3_06055718_LINK_BASE_OFF   = 0xD4u;
inline constexpr uint32_t P45_3_06055718_LINK_PTR_DISP   = 20u;
inline constexpr uint32_t P45_3_06055718_LINK_PTR_OFF    = P45_3_06055718_LINK_BASE_OFF + P45_3_06055718_LINK_PTR_DISP;
inline constexpr uint32_t P45_3_06055718_BYTE_FIELD_OFF  = 0x61u;
inline constexpr uint32_t P45_3_06055718_WORD_FIELD_OFF  = 0x6Cu;

// -----------------------------------------------------------------------------
// 4. f_060636DC: repeat-fill 3x 16-bit coordinates from struct offsets +16/+20/+24
// -----------------------------------------------------------------------------
inline constexpr uint32_t P45_3_060636DC_SRC_OFF_X = 16u;
inline constexpr uint32_t P45_3_060636DC_SRC_OFF_Y = 20u;
inline constexpr uint32_t P45_3_060636DC_SRC_OFF_Z = 24u;

/**
 * @brief Repeat-write a 3-element `int16_t` tuple `(x, y, z)` `count` times.
 *
 * Mirrors `f_060636DC`: if `count <= 0`, writes nothing and returns `0`.
 * Otherwise writes `count` consecutive `(x, y, z)` triplets (`3 * count` words).
 *
 * @param dst   Destination buffer of at least `3 * count` `int16_t` elements (when `count > 0`).
 * @param x     16-bit value from `*(int16_t*)(r4 + 16)`.
 * @param y     16-bit value from `*(int16_t*)(r4 + 20)`.
 * @param z     16-bit value from `*(int16_t*)(r4 + 24)`.
 * @param count Signed 16-bit repeat count (`exts.w r6,r7`).
 * @return      Number of `int16_t` words written (`0` if `count <= 0`, else `3 * count`).
 */
inline int32_t p45_3_fill_vec3_16(
    int16_t* dst,
    int16_t x,
    int16_t y,
    int16_t z,
    int16_t count) noexcept {
    if (count <= 0) {
        return 0;
    }
    int32_t written = 0;
    for (int32_t i = 0; i < static_cast<int32_t>(count); ++i) {
        dst[written++] = x;
        dst[written++] = y;
        dst[written++] = z;
    }
    return written;
}

// -----------------------------------------------------------------------------
// 5-10. f_0606F446..f_0606F4DC: shared callback table (`0x06086B40`) dispatchers
// -----------------------------------------------------------------------------
inline constexpr uint32_t P45_3_CALLBACK_TABLE_BASE = 0x06086B40u;
inline constexpr uint32_t P45_3_CALLBACK_RET_PC     = 0x0606F4FAu;

inline constexpr uint32_t P45_3_SLOT_0606F446 = 0xFFFFFFE5u;  // -27
inline constexpr uint32_t P45_3_SLOT_0606F464 = 0xFFFFFFEAu;  // -22
inline constexpr uint32_t P45_3_SLOT_0606F482 = 0xFFFFFFEFu;  // -17
inline constexpr uint32_t P45_3_SLOT_0606F4A0 = 0xFFFFFFF4u;  // -12
inline constexpr uint32_t P45_3_SLOT_0606F4BE = 0xFFFFFFF9u;  // -7
inline constexpr uint32_t P45_3_SLOT_0606F4DC = 0xFFFFFFFEu;  // -2

/**
 * @brief Compute the guest WRAM address of a 32-bit callback slot relative to `0x06086B40`.
 *
 * Mirrors SH-2 `shll2 r0` + `mov.l @(r0,r1),r2` indexing used by `f_0606F446`..`f_0606F4DC`,
 * including 32-bit wraparound for sign-extended negative `mov #imm,r0` offsets (`-27..-2`).
 *
 * @param slot_imm32 Sign-extended 32-bit slot index loaded into `r0` (stride 4 bytes).
 * @return           Guest address `0x06086B40 + (slot_imm32 << 2)` (mod 2^32).
 */
[[nodiscard]] constexpr uint32_t p45_3_callback_slot_addr(uint32_t slot_imm32) noexcept {
    return P45_3_CALLBACK_TABLE_BASE + (slot_imm32 << 2);
}

/**
 * @brief Check whether a loaded callback table entry is non-null (`tst r2,r2`).
 *
 * @param fn_ptr 32-bit guest function pointer loaded from the callback table.
 * @return       `true` if `fn_ptr != 0`, `false` if null (skip invocation).
 */
[[nodiscard]] constexpr bool p45_3_has_callback(uint32_t fn_ptr) noexcept {
    return fn_ptr != 0u;
}

// -----------------------------------------------------------------------------
// 11. f_0607DE80: argument-shifting wrapper calling f_0607DD54
// -----------------------------------------------------------------------------
// Prepends `0` in `r4`, shifts `(r4, r5, r6) -> (r5, r6, r7)`, and pushes
// `(r7, caller_sp[0])` onto the stack before calling `0x0607DD54`.
inline constexpr uint32_t P45_3_0607DE80_CALLEE     = 0x0607DD54u;
inline constexpr uint32_t P45_3_0607DE80_RET_PC     = 0x0607DE9Eu;
inline constexpr uint32_t P45_3_0607DE80_DEFAULT_R4 = 0u;

// -----------------------------------------------------------------------------
// 12. f_0607FC6E: busy-wait poll loop around f_0607FAA0 with guard f_0607FC66
// -----------------------------------------------------------------------------
// Calls `0x0607FC66(0x00030000)`, polls `0x0607FAA0()` while it returns `1`,
// calls `0x0607FC66(0)`, and returns the final non-`1` result of `0x0607FAA0()`.
inline constexpr uint32_t P45_3_0607FC6E_GUARD_FN   = 0x0607FC66u;
inline constexpr uint32_t P45_3_0607FC6E_POLL_FN    = 0x0607FAA0u;
inline constexpr uint32_t P45_3_0607FC6E_INIT_ARG   = 0x00030000u;
inline constexpr uint32_t P45_3_0607FC6E_EXIT_ARG   = 0u;
inline constexpr uint32_t P45_3_0607FC6E_RETRY_CODE = 1u;

/**
 * @brief Check whether `f_0607FC6E` should keep polling `f_0607FAA0`.
 *
 * @param status Return value in `r0` from `0x0607FAA0`.
 * @return       `true` if `status == 1` (`cmp/eq #1,r0`), `false` otherwise.
 */
[[nodiscard]] constexpr bool p45_3_poll_should_continue(uint32_t status) noexcept {
    return status == P45_3_0607FC6E_RETRY_CODE;
}

} // namespace thor::game
