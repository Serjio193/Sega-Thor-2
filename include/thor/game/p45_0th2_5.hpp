#pragma once
/**
 * @file p45_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P45-5 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601A920`, `0x06042698`, `0x0605954A`, `0x0606F434`, `0x0606F452`,
 * `0x0606F470`, `0x0606F48E`, `0x0606F4AC`, `0x0606F4CA`, `0x06074EB0`,
 * `0x0607E0D4`, `0x06081328`.
 *
 * Includes:
 * - 6 callback-table dispatch thunks (`0x0606F434..0x0606F4CA`, stride `0x1E`,
 *   negative slot indices `-30..-5`, stride `5`) into table `0x06086B40` with
 *   shared return PC `0x0606F4FA`.
 * - Pure helpers for entity field updates (`0x0601A920`, `0x06042698`),
 *   boolean check + dispatch (`0x0605954A`), 8-word palette/slot copy
 *   (`0x06074EB0`), bounded byte-copy count (`0x0607E0D4`), and 8-byte stack
 *   command packet initialization (`0x06081328`).
 */

#include <cstdint>

namespace thor::game {

/// Callback pointer table base (`0x06086B40`) and shared return PC (`0x0606F4FA`) for `0x0606F434..0x0606F4CA`.
inline constexpr uint32_t P45_5_kCallbackTable_06086B40 = 0x06086B40u;
inline constexpr uint32_t P45_5_kCallbackRetPC_0606F4FA = 0x0606F4FAu;

/// First and last callback thunk addresses and stride covered by Batch P45-5.
inline constexpr uint32_t P45_5_kFirstThunkAddr = 0x0606F434u;
inline constexpr uint32_t P45_5_kLastThunkAddr  = 0x0606F4CAu;
inline constexpr uint32_t P45_5_kThunkStride    = 0x1Eu;
inline constexpr int32_t  P45_5_kFirstSlotImm8  = -30;
inline constexpr int32_t  P45_5_kSlotStride     = 5;

/// `0x0601A920` entity offsets and callee addresses.
inline constexpr uint32_t P45_5_kEntityParamOffset_0601A920 = 0x5Au;
inline constexpr uint32_t P45_5_kEntityAccumOffset_0601A920 = 0x14u;
inline constexpr uint32_t P45_5_kCallee_0600406C = 0x0600406Cu;
inline constexpr uint32_t P45_5_kTail_0600DEDC   = 0x0600DEDCu;

/// `0x06042698` sub-struct offset (`0xD4`), output `int16_t` offset (`+16`), and callee (`0x0601B488`).
inline constexpr uint32_t P45_5_kSubStructOffset_06042698 = 0xD4u;
inline constexpr uint32_t P45_5_kOutHalfOffset_06042698   = 16u;
inline constexpr uint32_t P45_5_kCallee_0601B488          = 0x0601B488u;

/// `0x0605954A` check/dispatch targets and constants.
inline constexpr uint32_t P45_5_kCheck_06059574  = 0x06059574u;
inline constexpr uint32_t P45_5_kCallee_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P45_5_kParamPtr_06085F40 = 0x06085F40u;
inline constexpr uint32_t P45_5_kParamArg_0605954A = 0x11u;

/// `0x06074EB0` destination table base (`0x06086F68`), +16 byte offset, and 8-word count.
inline constexpr uint32_t P45_5_kDestBase_06086F68   = 0x06086F68u;
inline constexpr uint32_t P45_5_kDestOffset_06074EB0 = 16u;
inline constexpr uint32_t P45_5_kWordCount_06074EB0  = 8u;

/// `0x06081328` command tag (`'u'` = `0x75`), size (`0x200`), and callees.
inline constexpr uint8_t  P45_5_kCmdTag_06081328   = 0x75u;
inline constexpr uint32_t P45_5_kCmdParam_06081328 = 0x200u;
inline constexpr uint32_t P45_5_kCallee_06081898   = 0x06081898u;
inline constexpr uint32_t P45_5_kCallee_06077F82   = 0x06077F82u;
inline constexpr uint32_t P45_5_kCallee_060818AE   = 0x060818AEu;

/**
 * @brief Map a Batch P45-5 callback-table thunk address (`0x0606F434..0x0606F4CA`)
 *        to its sign-extended SH-2 `mov #imm, r0` slot index.
 * @param func_addr Guest entry address of the thunk.
 * @return Signed slot index (`-30, -25, -20, -15, -10, -5`), or `0` if not in P45-5.
 */
constexpr int32_t p45_5_callback_slot_index(uint32_t func_addr) noexcept {
    switch (func_addr) {
        case 0x0606F434u: return -30;
        case 0x0606F452u: return -25;
        case 0x0606F470u: return -20;
        case 0x0606F48Eu: return -15;
        case 0x0606F4ACu: return -10;
        case 0x0606F4CAu: return -5;
        default: return 0;
    }
}

/**
 * @brief Compute the guest address of callback table entry `slot_index`
 *        (`0x06086B40 + (uint32_t(slot_index) << 2)`).
 * @param slot_index Sign-extended 32-bit slot index from `mov #imm, r0`.
 * @return Guest 32-bit pointer slot address (wrapping in 32-bit unsigned space).
 */
constexpr uint32_t p45_5_callback_entry_addr(int32_t slot_index) noexcept {
    return P45_5_kCallbackTable_06086B40 + (static_cast<uint32_t>(slot_index) << 2u);
}

/**
 * @brief Check whether a guest callback pointer is non-null and therefore invocable.
 * @param target_addr 32-bit function pointer loaded from the callback table.
 * @return `true` if `target_addr != 0`, `false` otherwise.
 */
constexpr bool p45_5_has_callback(uint32_t target_addr) noexcept {
    return target_addr != 0u;
}

/**
 * @brief Accumulate a 16-bit signed delta into an existing `int16_t` field (`0x0601A920`).
 * @param current Current 16-bit field value (`@(20, r14)`).
 * @param delta   32-bit delta returned in `r0` (low 16 bits added with 16-bit wrap).
 * @return Updated 16-bit signed field value.
 */
constexpr int16_t p45_5_accum_s16(int16_t current, uint32_t delta) noexcept {
    return static_cast<int16_t>(static_cast<uint16_t>(current) + static_cast<uint16_t>(delta));
}

/**
 * @brief Compute the destination address for element `index` in `0x06074EB0`.
 * @param index Word index in `0..7`.
 * @return Guest address `0x06086F68 + 16 + (index << 1)`.
 */
constexpr uint32_t p45_5_copy8_dest_addr(uint32_t index) noexcept {
    return P45_5_kDestBase_06086F68 + P45_5_kDestOffset_06074EB0 + (index << 1u);
}

/**
 * @brief Copy 8 `int16_t` words from `src` to `dst` (`0x06074EB0` semantics).
 * @param dst Destination array of at least 8 `int16_t` entries.
 * @param src Source array of at least 8 `int16_t` entries.
 */
constexpr void p45_5_copy_8_words(int16_t* dst, const int16_t* src) noexcept {
    for (uint32_t i = 0u; i < P45_5_kWordCount_06074EB0; ++i) {
        dst[i] = src[i];
    }
}

/**
 * @brief Determine whether `0x0607E0D4` executes its byte-copy loop (`cmp/pl r4`).
 * @param count Signed 32-bit byte count in `r4`.
 * @return `true` if `count > 0`, `false` otherwise.
 */
constexpr bool p45_5_should_copy_bytes(int32_t count) noexcept {
    return count > 0;
}

/**
 * @brief Extract big-endian byte `index` (`0..3`) from a 32-bit word (`0x0607E0D4`).
 * @param word  32-bit host value stored to big-endian stack slot.
 * @param index Byte offset `0..3` (0 = MSB).
 * @return Byte value at big-endian offset `index`.
 */
constexpr uint8_t p45_5_be_byte(uint32_t word, uint32_t index) noexcept {
    return static_cast<uint8_t>((word >> ((3u - (index & 3u)) * 8u)) & 0xFFu);
}

} // namespace thor::game
