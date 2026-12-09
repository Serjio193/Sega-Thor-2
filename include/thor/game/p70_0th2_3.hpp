#pragma once
/**
 * @file p70_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P70 Packet-3 helpers and constants (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0604D718`, `0x0603AFC8`, `0x0606EB9C`, `0x0604271A`, `0x002E8970`,
 * `0x06040F74`, `0x060289B0`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P70_3_OFF_OBJ_FLAGS5     = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P70_3_OFF_OBJ_FLAGS6     = 0x06u; ///< 8-bit flags (`+6`).
inline constexpr uint32_t P70_3_OFF_OBJ_FLAGS7     = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P70_3_OFF_OBJ_FLAGS32    = 0x08u; ///< 32-bit flags (`+8`).
inline constexpr uint32_t P70_3_OFF_OBJ_LINK0C     = 0x0Cu; ///< 32-bit link/state ptr (`+12`).
inline constexpr uint32_t P70_3_OFF_OBJ_POS_X      = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P70_3_OFF_OBJ_POS_Y      = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P70_3_OFF_OBJ_POS_Z      = 0x18u; ///< 16-bit Z (`+24`).
inline constexpr uint32_t P70_3_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P70_3_OFF_OBJ_VEL_Z2     = 0x34u; ///< 32-bit aux Z vel (`+52`).
inline constexpr uint32_t P70_3_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P70_3_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P70_3_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P70_3_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P70_3_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit anim/action (`+76`).
inline constexpr uint32_t P70_3_OFF_OBJ_WORD50     = 0x50u; ///< 16-bit counter (`+80`).
inline constexpr uint32_t P70_3_OFF_OBJ_WORD52     = 0x52u; ///< 16-bit mode (`+82`).
inline constexpr uint32_t P70_3_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P70_3_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P70_3_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit state (`+126`).
inline constexpr uint32_t P70_3_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P70_3_OFF_OBJ_TIMER_BC   = 0xBCu; ///< 32-bit signed flag (`+188`).
inline constexpr uint32_t P70_3_OFF_OBJ_TARGET_C8  = 0xC8u; ///< 32-bit target obj ptr (`+200`).
inline constexpr uint32_t P70_3_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P70_3_OFF_OBJ_BYTED9     = 0xD9u; ///< 8-bit flag (`+217`).

// --- Target function & global addresses ---
inline constexpr uint32_t P70_3_FUNC_002EA416      = 0x002EA416u; ///< Low-RAM trigger helper (`0x002E8970`).
inline constexpr uint32_t P70_3_FUNC_06004076      = 0x06004076u; ///< Fixed-point scale helper (`0x060289B0`).
inline constexpr uint32_t P70_3_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper (`0x0604D718`).
inline constexpr uint32_t P70_3_FUNC_0600B1E6      = 0x0600B1E6u; ///< Actor sub-helper (`0x0603AFC8`/`0x0604271A`).
inline constexpr uint32_t P70_3_FUNC_0600E380      = 0x0600E380u; ///< Collision/state check (`0x060289B0`).
inline constexpr uint32_t P70_3_FUNC_06014CA2      = 0x06014CA2u; ///< Sound/effect trigger (`0x002E8970`).
inline constexpr uint32_t P70_3_FUNC_060182CA      = 0x060182CAu; ///< Facing/dir query (`0x06040F74`).
inline constexpr uint32_t P70_3_FUNC_0601BE92      = 0x0601BE92u; ///< Height/tile query (`0x06040F74`).
inline constexpr uint32_t P70_3_FUNC_0601BF08      = 0x0601BF08u; ///< State/flag update (`0x0603AFC8`).
inline constexpr uint32_t P70_3_FUNC_0601BF98      = 0x0601BF98u; ///< State transition (`0x0604D718`/`0x0604271A`).
inline constexpr uint32_t P70_3_FUNC_060417AC      = 0x060417ACu; ///< Check A (`0x0604271A`).
inline constexpr uint32_t P70_3_FUNC_06041AA6      = 0x06041AA6u; ///< Check B (`0x0604271A`).
inline constexpr uint32_t P70_3_FUNC_0604EC12      = 0x0604EC12u; ///< Action setup (`0x0604D718`).
inline constexpr uint32_t P70_3_FUNC_0606DD04      = 0x0606DD04u; ///< Fixed-point div (`0x0606EB9C`).
inline constexpr uint32_t P70_3_FUNC_0606F518      = 0x0606F518u; ///< Error handler (`0x0606EB9C`).
inline constexpr uint32_t P70_3_FUNC_0606F89C      = 0x0606F89Cu; ///< Stream query (`0x0606EB9C`).
inline constexpr uint32_t P70_3_FUNC_0606F914      = 0x0606F914u; ///< Stream commit (`0x0606EB9C`).
inline constexpr uint32_t P70_3_FUNC_060787A4      = 0x060787A4u; ///< CD/DMA read (`0x0606EB9C`).

inline constexpr uint32_t P70_3_TBL_06085A70       = 0x06085A70u; ///< State table (`0x0604271A`).
inline constexpr uint32_t P70_3_TBL_06085DD4       = 0x06085DD4u; ///< State table (`0x0604D718`).
inline constexpr uint32_t P70_3_ADDR_002FDF4C      = 0x002FDF4Cu; ///< Input sequence state (`0x002E8970`).
inline constexpr uint32_t P70_3_ADDR_060889C0      = 0x060889C0u; ///< Secret flag A (`0x002E8970`).
inline constexpr uint32_t P70_3_ADDR_060889C5      = 0x060889C5u; ///< Secret flag B (`0x002E8970`).
inline constexpr uint32_t P70_3_ADDR_06096A30      = 0x06096A30u; ///< Pad edge mask (`0x002E8970`).

/// @brief Select PRNG threshold from object param (`0x0604D718`).
constexpr uint32_t p70_3_select_rand_limit(uint8_t param) noexcept {
    if (param == 5u) {
        return 5u;
    }
    if (param == 6u) {
        return 8u;
    }
    return 12u;
}

/// @brief Compute timer (`42 - 5 * param`) for `0x0604271A`.
constexpr uint16_t p70_3_timer_42_sub_5x(uint8_t param) noexcept {
    const uint32_t x5 = (static_cast<uint32_t>(param) << 2) + static_cast<uint32_t>(param);
    return static_cast<uint16_t>(42u - x5);
}

/// @brief Update and clamp Z-velocity accumulator (`0x06040F74`).
constexpr int32_t p70_3_clamp_vel_z(int32_t acc, int32_t z, int32_t target_z) noexcept {
    constexpr int32_t kStep = 0x0D00;
    constexpr int32_t kLimit = 0xD000;
    if (z >= target_z + 40) {
        acc -= kStep;
        if (acc < -kLimit) {
            acc = -kLimit;
        }
    } else if (z <= target_z + 36) {
        acc += kStep;
        if (acc > kLimit) {
            acc = kLimit;
        }
    }
    return acc;
}

} // namespace thor::game
