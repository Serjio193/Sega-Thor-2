#pragma once
/**
 * @file p42_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P42 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606EFFC`, `0x0606F01A`, `0x0606F038`, `0x0606F056`, `0x0606F074`,
 * `0x0606F092`, `0x0606F0B0`, `0x0606F0CE`, `0x0606F0EC`, `0x0606F10A`,
 * `0x0606F128`, `0x0606F146`.
 */

#include <cstdint>

namespace thor::game {

// Guest call targets referenced by P42 Packet-2.
inline constexpr uint32_t P42_2_ADDR_0606F4FA = 0x0606F4FAu; ///< Shared return PC after indirect callback (`0x0606EFFC`..`0x0606F146`).

// Guest WRAM addresses referenced by P42 Packet-2.
inline constexpr uint32_t P42_2_WRAM_CALLBACK_TABLE = 0x06086B40u; ///< Base of 32-bit callback pointer table (`0x0606F4E8`).

// Callback table slot indices for the 12 dispatch trampolines (`0x0606EFFC`..`0x0606F146`).
inline constexpr uint32_t P42_2_SLOT_0606EFFC = 0x2Eu; ///< Slot 46 (`0x0606EFFC`).
inline constexpr uint32_t P42_2_SLOT_0606F01A = 0x33u; ///< Slot 51 (`0x0606F01A`).
inline constexpr uint32_t P42_2_SLOT_0606F038 = 0x38u; ///< Slot 56 (`0x0606F038`).
inline constexpr uint32_t P42_2_SLOT_0606F056 = 0x3Du; ///< Slot 61 (`0x0606F056`).
inline constexpr uint32_t P42_2_SLOT_0606F074 = 0x42u; ///< Slot 66 (`0x0606F074`).
inline constexpr uint32_t P42_2_SLOT_0606F092 = 0x47u; ///< Slot 71 (`0x0606F092`).
inline constexpr uint32_t P42_2_SLOT_0606F0B0 = 0x4Cu; ///< Slot 76 (`0x0606F0B0`).
inline constexpr uint32_t P42_2_SLOT_0606F0CE = 0x51u; ///< Slot 81 (`0x0606F0CE`).
inline constexpr uint32_t P42_2_SLOT_0606F0EC = 0x56u; ///< Slot 86 (`0x0606F0EC`).
inline constexpr uint32_t P42_2_SLOT_0606F10A = 0x5Bu; ///< Slot 91 (`0x0606F10A`).
inline constexpr uint32_t P42_2_SLOT_0606F128 = 0x60u; ///< Slot 96 (`0x0606F128`).
inline constexpr uint32_t P42_2_SLOT_0606F146 = 0x65u; ///< Slot 101 (`0x0606F146`).

/**
 * @brief Compute the guest WRAM address of a callback pointer slot in `0x06086B40`.
 *
 * Mirrors SH-2 `mov #slot,r0; shll2 r0; mov.l @(r0,r1),r2` where `r1 = 0x06086B40`.
 *
 * @param slot_index Zero-based 32-bit slot index in the callback table.
 * @return           Guest WRAM address of the 32-bit callback pointer.
 */
[[nodiscard]] constexpr uint32_t p42_2_callback_slot_addr(uint32_t slot_index) noexcept {
    return P42_2_WRAM_CALLBACK_TABLE + (slot_index << 2u);
}

} // namespace thor::game
