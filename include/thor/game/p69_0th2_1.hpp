#pragma once
/**
 * @file p69_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P69 helpers and constants (5 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600B22C`, `0x06044D0A`, `0x060731EE`, `0x0607CE1C`, `0x0607DA62`.
 * Excluded: `0x002F9506` (misclassified data table with illegal `bsrf r0` delay slots).
 */

#include <cstdint>

namespace thor::game {

// --- Object & sub-structure layout offsets ---
inline constexpr uint32_t P69_1_OFF_OBJ_POS_X       = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P69_1_OFF_OBJ_POS_Y       = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P69_1_OFF_OBJ_VEL_Z       = 0x30u; ///< 16/32-bit Z vel (`+48`).
inline constexpr uint32_t P69_1_OFF_OBJ_VEL_Z2      = 0x34u; ///< 32-bit aux Z vel (`+52`).
inline constexpr uint32_t P69_1_OFF_OBJ_WORD4C      = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P69_1_OFF_OBJ_SUB6C       = 0x6Cu; ///< Sub-struct offset (`+108`).
inline constexpr uint32_t P69_1_OFF_OBJ_WORD7E      = 0x7Eu; ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P69_1_OFF_OBJ_SUBD4       = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global data addresses ---
inline constexpr uint32_t P69_1_FUNC_0601A4C6       = 0x0601A4C6u; ///< Target query (`0x06044D0A`).
inline constexpr uint32_t P69_1_FUNC_0606BEAC       = 0x0606BEACu; ///< Distance check (`0x06044D0A`).
inline constexpr uint32_t P69_1_FUNC_0607342E       = 0x0607342Eu; ///< Unaligned copy (`0x060731EE`).
inline constexpr uint32_t P69_1_FUNC_0607346C       = 0x0607346Cu; ///< Aligned copy (`0x060731EE`).
inline constexpr uint32_t P69_1_FUNC_06077F70       = 0x06077F70u; ///< Post-send hook (`0x0607CE1C`).
inline constexpr uint32_t P69_1_FUNC_06077F82       = 0x06077F82u; ///< Pre-send hook (`0x0607CE1C`).
inline constexpr uint32_t P69_1_FUNC_0607D878       = 0x0607D878u; ///< Step helper (`0x0607DA62`).
inline constexpr uint32_t P69_1_FUNC_0607DBD4       = 0x0607DBD4u; ///< Init helper (`0x0607DA62`).
inline constexpr uint32_t P69_1_FUNC_06081898       = 0x06081898u; ///< Packet init (`0x0607CE1C`).
inline constexpr uint32_t P69_1_FUNC_060818AE       = 0x060818AEu; ///< Packet send (`0x0607CE1C`).

inline constexpr uint32_t P69_1_TBL_06082E2C        = 0x06082E2Cu; ///< Animation sequence ptr table.
inline constexpr uint32_t P69_1_ARR_06091746        = 0x06091746u; ///< 8-entry anim state array (stride 12).
inline constexpr uint32_t P69_1_ANIM_SEQ_END        = 0x00FFu;     ///< Sequence terminator sentinel.
inline constexpr uint32_t P69_1_CMD_DELAY_ITERS     = 0x2904u;     ///< Busy-wait count (`0x0607CE1C`).

/// @brief Flip 16-bit Z velocity sign on timer wrap (`0x06044D0A`).
constexpr uint16_t p69_1_flip_z_dir(int16_t vz) noexcept {
    return (vz > 0) ? static_cast<uint16_t>(0xFFFFu) : static_cast<uint16_t>(1u);
}

/// @brief Align 32-bit address up to a 4-byte boundary (`0x060731EE`).
constexpr uint32_t p69_1_align_up4(uint32_t addr) noexcept {
    return (addr + 3u) & ~3u;
}

/// @brief Align 32-bit value down to a 4-byte boundary (`0x060731EE`).
constexpr uint32_t p69_1_align_down4(uint32_t val) noexcept {
    return val & ~3u;
}

/// @brief Clamp transfer chunk size to remaining length (`0x060731EE`).
constexpr uint32_t p69_1_clamp_chunk(int32_t limit, int32_t remaining) noexcept {
    return (limit >= remaining) ? static_cast<uint32_t>(remaining)
                                : static_cast<uint32_t>(limit);
}

/// @brief Check whether command flags require pre-send delay (`0x0607CE1C`).
constexpr bool p69_1_should_delay_send(uint32_t flags) noexcept {
    return (flags & 0x81u) == 1u;
}

} // namespace thor::game
