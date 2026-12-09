#pragma once
/**
 * @file p60_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P60 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602F61E`, `0x06045B44`, `0x06046698`, `0x060466BC`, `0x06054B38`,
 * `0x0605BAD0`, `0x0605C3DA`, `0x0605CC60`, `0x0605CCF2`, `0x0605D54A`,
 * `0x0605D6BC`, `0x0606537A`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & sub-struct offsets ---
inline constexpr uint32_t P60_1_OFF_OBJ_FLAGS2   = 0x02u; ///< 16-bit flags (`+2`).
inline constexpr uint32_t P60_1_OFF_OBJ_LONG2C   = 0x2Cu; ///< 32-bit field (`+44`).
inline constexpr uint32_t P60_1_OFF_OBJ_WORD4C   = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P60_1_OFF_OBJ_BYTE5C   = 0x5Cu; ///< 8-bit field (`+92`).
inline constexpr uint32_t P60_1_OFF_OBJ_WORD7E   = 0x7Eu; ///< Signed 16-bit field (`+126`).
inline constexpr uint32_t P60_1_OFF_OBJ_LONGBC   = 0xBCu; ///< Signed 32-bit field (`+188`).
inline constexpr uint32_t P60_1_OFF_SUBSTRUCT_D4 = 0xD4u; ///< Sub-struct offset (`+212`).

inline constexpr uint32_t P60_1_OFF_SUB_LONG00   = 0x00u; ///< Sub-struct 32-bit field (`+0`).
inline constexpr uint32_t P60_1_OFF_SUB_LONG04   = 0x04u; ///< Sub-struct 32-bit field (`+4`).
inline constexpr uint32_t P60_1_OFF_SUB_WORD06   = 0x06u; ///< Sub-struct 16-bit field (`+6`).
inline constexpr uint32_t P60_1_OFF_SUB_WORD08   = 0x08u; ///< Sub-struct 16/32-bit field (`+8`).
inline constexpr uint32_t P60_1_OFF_SUB_WORD10   = 0x10u; ///< Sub-struct 16-bit field (`+16`).
inline constexpr uint32_t P60_1_OFF_SUB_WORD12   = 0x12u; ///< Sub-struct 16-bit field (`+18`).
inline constexpr uint32_t P60_1_OFF_SUB_WORD16   = 0x16u; ///< Sub-struct 16-bit field (`+22`).
inline constexpr uint32_t P60_1_OFF_SUB_WORD18   = 0x18u; ///< Sub-struct 16-bit field (`+24`).
inline constexpr uint32_t P60_1_OFF_SUB_WORD1A   = 0x1Au; ///< Sub-struct 16-bit field (`+26`).

// --- Target function & global addresses ---
inline constexpr uint32_t P60_1_FUNC_0601A250    = 0x0601A250u; ///< Sub-struct init helper (`0x0602F61E`).
inline constexpr uint32_t P60_1_FUNC_0601B18C    = 0x0601B18Cu; ///< Angle/byte helper (`0x0605CCF2`).
inline constexpr uint32_t P60_1_FUNC_0601B488    = 0x0601B488u; ///< Target/dist helper.
inline constexpr uint32_t P60_1_FUNC_0601B4C8    = 0x0601B4C8u; ///< Angle/turn step helper (`0x060466BC`).
inline constexpr uint32_t P60_1_FUNC_0601BF98    = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P60_1_FUNC_0601C4E4    = 0x0601C4E4u; ///< Target query helper (`0x0605BAD0`).
inline constexpr uint32_t P60_1_FUNC_06054B56    = 0x06054B56u; ///< Counter overflow helper (`0x06054B38`).
inline constexpr uint32_t P60_1_FUNC_0605D574    = 0x0605D574u; ///< Condition probe (`0x0605D54A`).
inline constexpr uint32_t P60_1_FUNC_060653B8    = 0x060653B8u; ///< Flag-bit 0x20 set branch (`0x0606537A`).
inline constexpr uint32_t P60_1_FUNC_0606545C    = 0x0606545Cu; ///< Flag-bit 0x20 clear branch (`0x0606537A`).

inline constexpr uint32_t P60_1_TBL_06085A70     = 0x06085A70u; ///< State table (`0x06045B44`).
inline constexpr uint32_t P60_1_TBL_06085F40     = 0x06085F40u; ///< State table (`0x0605C3DA`, `0x0605D54A`, `0x0605D6BC`).
inline constexpr uint32_t P60_1_ADDR_060917B6    = 0x060917B6u; ///< Global byte trigger flag (`0x0605C3DA`).

/// @brief Check whether signed sub-struct counter at `+8` reached threshold `24` (`0x06054B38`).
constexpr bool p60_1_should_reset_sub_counter(int16_t val) noexcept {
    return val >= 24;
}

/// @brief Check whether `obj+0xBC < 0` and `obj+0x2C == 0` triggers state `7` (`0x06045B44`).
constexpr bool p60_1_should_trigger_bc_zero(int32_t field_bc, uint32_t field_2c) noexcept {
    return field_bc < 0 && field_2c == 0u;
}

/// @brief Check whether signed `obj+0x7E` meets threshold `2` (`0x0605D6BC`).
constexpr bool p60_1_should_trigger_w7e(int16_t w7e) noexcept {
    return w7e >= 2;
}

} // namespace thor::game
