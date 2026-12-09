#pragma once
/**
 * @file p41_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P41 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06058C60`, `0x0606B056`, `0x0606EEEE`, `0x0606EF0C`, `0x0606EF2A`,
 * `0x0606EF48`, `0x0606EF66`, `0x0606EF84`, `0x0606EFA2`, `0x0606EFC0`,
 * `0x0606EFDE`, `0x0607CBCC`.
 */

#include <cstdint>
#include <limits>

namespace thor::game {

// Actor struct offsets and constants used by f_06058C60 and f_0606B056.
inline constexpr uint32_t P41_4_ACTOR_EXT_OFFSET        = 0xD4u;
inline constexpr uint32_t P41_4_EXT_ANGLE_RESULT_OFFSET = 24u;
inline constexpr uint32_t P41_4_EXT_ZERO_FLAG_OFFSET    = 26u;
inline constexpr uint32_t P41_4_ACTOR_DIR_OFFSET        = 0x5Cu;
inline constexpr uint32_t P41_4_EXT_DIR_DELTA_OFFSET    = 5u;
inline constexpr uint32_t P41_4_DIR_MASK                = 0x3u;
inline constexpr uint32_t P41_4_FIXED_ONE_SPEED         = 0x00010000u;

// Function pointer dispatch table used by 0x0606EEEE..0x0606EFDE thunks.
inline constexpr uint32_t P41_4_DISPATCH_TABLE_BASE     = 0x06086B40u;
inline constexpr uint32_t P41_4_SLOT_0606EEEE           = 1u;
inline constexpr uint32_t P41_4_SLOT_0606EF0C           = 6u;
inline constexpr uint32_t P41_4_SLOT_0606EF2A           = 11u;
inline constexpr uint32_t P41_4_SLOT_0606EF48           = 16u;
inline constexpr uint32_t P41_4_SLOT_0606EF66           = 21u;
inline constexpr uint32_t P41_4_SLOT_0606EF84           = 26u;
inline constexpr uint32_t P41_4_SLOT_0606EFA2           = 31u;
inline constexpr uint32_t P41_4_SLOT_0606EFC0           = 36u;
inline constexpr uint32_t P41_4_SLOT_0606EFDE           = 41u;

// SH-2 on-chip DIVU MMIO registers and SR interrupt-mask constants (f_0607CBCC).
inline constexpr uint32_t P41_4_SH2_DIVU_DVSR           = 0xFFFFFF00u;
inline constexpr uint32_t P41_4_SH2_DIVU_DVDNT          = 0xFFFFFF04u;
inline constexpr uint32_t P41_4_SH2_DIVU_DVDNTL         = 0xFFFFFF14u;
inline constexpr uint32_t P41_4_SH2_SR_MASK_IRQ         = 0xF0u;
inline constexpr uint32_t P41_4_SH2_SR_VALID_MASK       = 0x3F3u;

/**
 * @brief Compute an actor extension field address (`actor_base + 0xD4 + field_off`).
 *
 * Used by `f_06058C60` (ext+24, ext+26) and `f_0606B056` (ext+5).
 *
 * @param actor_base Base guest address of the actor struct.
 * @param field_off  Byte offset within the `0xD4` extension block.
 * @return           Effective guest WRAM address.
 */
[[nodiscard]] constexpr uint32_t p41_4_actor_ext_addr(
    uint32_t actor_base,
    uint32_t field_off) noexcept {
    return actor_base + P41_4_ACTOR_EXT_OFFSET + field_off;
}

/**
 * @brief Advance a 4-way cardinal direction by signed `delta` modulo 4 (`f_0606B056`).
 *
 * @param cur_dir Current direction byte loaded from `actor + 0x5C`.
 * @param delta   Signed direction delta loaded from `actor + 0xD4 + 5`.
 * @return        Wrapped direction index in `[0, 3]`.
 */
[[nodiscard]] constexpr uint8_t p41_4_advance_dir4(int8_t cur_dir, int8_t delta) noexcept {
    const int32_t sum = static_cast<int32_t>(cur_dir) + static_cast<int32_t>(delta);
    return static_cast<uint8_t>(static_cast<uint32_t>(sum) & P41_4_DIR_MASK);
}

/**
 * @brief Compute the guest WRAM address of a callback slot in `0x06086B40` (`0x0606EEEE`..`0x0606EFDE`).
 *
 * @param slot_index 32-bit table slot index (`1, 6, 11, ..., 41`).
 * @return           Effective guest WRAM address of the function pointer entry.
 */
[[nodiscard]] constexpr uint32_t p41_4_dispatch_entry_addr(uint32_t slot_index) noexcept {
    return P41_4_DISPATCH_TABLE_BASE + (slot_index << 2u);
}

/**
 * @brief Portable signed 32-bit/32-bit integer division matching `f_0607CBCC` normal-case semantics.
 *
 * @param dividend Signed 32-bit dividend (`r1` -> `DVDNT`).
 * @param divisor  Signed 32-bit divisor (`r0` -> `DVSR`).
 * @return         Signed 32-bit quotient (`DVDNTL`), or `0` on `divisor == 0`,
 *                 or `INT32_MAX` on `INT32_MIN / -1`.
 */
[[nodiscard]] constexpr int32_t p41_4_div_s32(int32_t dividend, int32_t divisor) noexcept {
    if (divisor == 0) {
        return 0;
    }
    if (dividend == std::numeric_limits<int32_t>::min() && divisor == -1) {
        return std::numeric_limits<int32_t>::max();
    }
    return dividend / divisor;
}

} // namespace thor::game
