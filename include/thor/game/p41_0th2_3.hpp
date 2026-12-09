#pragma once
/**
 * @file p41_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P41 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06048E44`, `0x0606885A`, `0x0606EEE8`, `0x0606EF06`, `0x0606EF24`,
 * `0x0606EF42`, `0x0606EF60`, `0x0606EF7E`, `0x0606EF9C`, `0x0606EFBA`,
 * `0x0606EFD8`, `0x06075618`.
 */

#include <cstdint>

namespace thor::game {

// `f_06048E44` actor-substruct dispatch parameters and target.
inline constexpr uint32_t P41_3_TARGET_06048E44       = 0x0601CA9Eu;
inline constexpr uint32_t P41_3_OFF_SUBSTRUCT_D4      = 0xD4u;
inline constexpr uint32_t P41_3_SUBFIELD_OFF_06048E44 = 24u;
inline constexpr uint32_t P41_3_PARAM_R6_06048E44     = 0x30u;   // 48
inline constexpr uint32_t P41_3_PARAM_R7_06048E44     = 0x190u;  // 400
inline constexpr uint32_t P41_3_STACK_06048E44        = 0x220Fu;

// `f_0606885A` actor state/flag offsets, values, and call/tail-jump targets.
inline constexpr uint32_t P41_3_OFF_STATE_0606885A   = 0x5Fu;   // +95
inline constexpr uint8_t  P41_3_STATE_VAL_0606885A   = 2u;
inline constexpr uint32_t P41_3_OFF_FLAGS_0606885A   = 7u;
inline constexpr uint8_t  P41_3_FLAG_BIT0_0606885A   = 0x01u;
inline constexpr uint32_t P41_3_SUB_0606885A         = 0x060180C8u;
inline constexpr uint32_t P41_3_TAIL_0606885A        = 0x06017010u;
inline constexpr uint32_t P41_3_PARAM_R5_0606885A    = 0x0Eu;   // 14

// `f_0606EEE8`..`f_0606EFD8` shared callback table (`0x06086B40`) and return PC.
inline constexpr uint32_t P41_3_CALLBACK_TABLE_BASE = 0x06086B40u;
inline constexpr uint32_t P41_3_CALLBACK_RET_PC     = 0x0606F4FAu;
inline constexpr uint32_t P41_3_SLOT_0606EEE8       = 0u;
inline constexpr uint32_t P41_3_SLOT_0606EF06       = 5u;
inline constexpr uint32_t P41_3_SLOT_0606EF24       = 10u;
inline constexpr uint32_t P41_3_SLOT_0606EF42       = 15u;
inline constexpr uint32_t P41_3_SLOT_0606EF60       = 20u;
inline constexpr uint32_t P41_3_SLOT_0606EF7E       = 25u;
inline constexpr uint32_t P41_3_SLOT_0606EF9C       = 30u;
inline constexpr uint32_t P41_3_SLOT_0606EFBA       = 35u;
inline constexpr uint32_t P41_3_SLOT_0606EFD8       = 40u;

/**
 * @brief Compute the `+0xD4` actor substruct address used by `f_06048E44`.
 *
 * @param actor_ptr Guest actor base pointer (`r4`).
 * @return          Guest address of `actor + 0xD4`.
 */
[[nodiscard]] constexpr uint32_t p41_3_substruct_addr_06048E44(uint32_t actor_ptr) noexcept {
    return actor_ptr + P41_3_OFF_SUBSTRUCT_D4;
}

/**
 * @brief Set bit 0 on the actor flags byte at `actor + 7` (`f_0606885A`).
 *
 * @param flags Current 8-bit flags value at `actor + 7`.
 * @return      Updated flags byte with `0x01` set.
 */
[[nodiscard]] constexpr uint8_t p41_3_set_flag_bit0_0606885A(uint8_t flags) noexcept {
    return static_cast<uint8_t>(flags | P41_3_FLAG_BIT0_0606885A);
}

/**
 * @brief Compute the guest WRAM address of a 32-bit callback slot in `0x06086B40`.
 *
 * Mirrors SH-2 `shll2 r0` + `add r1,r0` indexing used by `f_0606EEE8`..`f_0606EFD8`.
 *
 * @param slot_index Zero-based callback slot index (stride 4 bytes).
 * @return           Guest address `0x06086B40 + (slot_index << 2)`.
 */
[[nodiscard]] constexpr uint32_t p41_3_callback_slot_addr(uint32_t slot_index) noexcept {
    return P41_3_CALLBACK_TABLE_BASE + (slot_index << 2);
}

/**
 * @brief Check whether a loaded callback table entry is non-null (`tst r2,r2`).
 *
 * @param fn_ptr 32-bit guest function pointer loaded from the callback table.
 * @return       `true` if `fn_ptr != 0`, `false` if null (skip invocation).
 */
[[nodiscard]] constexpr bool p41_3_has_callback(uint32_t fn_ptr) noexcept {
    return fn_ptr != 0u;
}

/**
 * @brief Compute the number of 16-bit words copied by `f_06075618` (`byte_count >> 1`).
 *
 * Mirrors SH-2 `shlr r6` (unsigned shift right by 1; odd trailing byte is ignored).
 *
 * @param byte_count Unsigned byte count passed in `r6`.
 * @return           Number of 16-bit words to copy.
 */
[[nodiscard]] constexpr uint32_t p41_3_word_copy_count_06075618(uint32_t byte_count) noexcept {
    return byte_count >> 1;
}

/**
 * @brief Copy `byte_count >> 1` 16-bit words from `src` to `dst` (`f_06075618`).
 *
 * @param dst        Destination 16-bit word buffer (`r4`).
 * @param src        Source 16-bit word buffer (`r5`).
 * @param byte_count Unsigned byte count (`r6`); copies `byte_count >> 1` words.
 * @return           Number of 16-bit words copied.
 */
inline uint32_t p41_3_copy_words_06075618(
    uint16_t* dst,
    const uint16_t* src,
    uint32_t byte_count) noexcept {
    const uint32_t word_count = p41_3_word_copy_count_06075618(byte_count);
    for (uint32_t i = 0; i < word_count; ++i) {
        dst[i] = src[i];
    }
    return word_count;
}

} // namespace thor::game
