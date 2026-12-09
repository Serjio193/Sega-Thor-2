#pragma once
/**
 * @file p64_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P64 Packet-2 helpers and constants (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06073E06`, `0x0602E110`, `0x06038348`, `0x0601445C`, `0x060555DC`,
 * `0x06071A44`, `0x06016C00`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P64_2_OFF_OBJ_BYTE4      = 0x04u;       ///< 8-bit field (`+4`).
inline constexpr uint32_t P64_2_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P64_2_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P64_2_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P64_2_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P64_2_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P64_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P64_2_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit param (`+101`).
inline constexpr uint32_t P64_2_OFF_OBJ_WORD6C     = 0x6Cu;       ///< 16-bit scale (`+108`).
inline constexpr uint32_t P64_2_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P64_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P64_2_OFF_OBJ_LONGD8     = 0xD8u;       ///< 32-bit field (`+216`).
inline constexpr uint32_t P64_2_OFF_OBJ_LONGE4     = 0xE4u;       ///< 32-bit field (`+228`).
inline constexpr uint32_t P64_2_STRIDE_ACTOR       = 0x0114u;     ///< Actor array stride (`276`).

// --- Target function & global addresses ---
inline constexpr uint32_t P64_2_FUNC_06004076      = 0x06004076u; ///< Fixed-point scale (`0x0601445C`).
inline constexpr uint32_t P64_2_FUNC_060138C0      = 0x060138C0u; ///< Alloc/find slot (`0x0601445C`).
inline constexpr uint32_t P64_2_FUNC_06013B60      = 0x06013B60u; ///< Spawn/init (`0x0601445C`).
inline constexpr uint32_t P64_2_FUNC_06019344      = 0x06019344u; ///< Object alloc (`0x060555DC`).
inline constexpr uint32_t P64_2_FUNC_060193A6      = 0x060193A6u; ///< Active check (`0x06038348`).
inline constexpr uint32_t P64_2_FUNC_0601AA14      = 0x0601AA14u; ///< Delta X query (`0x06038348`).
inline constexpr uint32_t P64_2_FUNC_0601AA40      = 0x0601AA40u; ///< Delta Y query (`0x06038348`).
inline constexpr uint32_t P64_2_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle quantize (`0x060555DC`).
inline constexpr uint32_t P64_2_FUNC_0601B488      = 0x0601B488u; ///< Angle to target (`0x060555DC`).
inline constexpr uint32_t P64_2_FUNC_0601BF98      = 0x0601BF98u; ///< State transition (`0x060555DC`).
inline constexpr uint32_t P64_2_FUNC_060382D2      = 0x060382D2u; ///< Target filter (`0x06038348`).
inline constexpr uint32_t P64_2_FUNC_0605011C      = 0x0605011Cu; ///< Sub-init (`0x060555DC`).
inline constexpr uint32_t P64_2_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check (`0x06071A44`).
inline constexpr uint32_t P64_2_FUNC_0606DD04      = 0x0606DD04u; ///< Fixed-point div (`r1 / r0`).
inline constexpr uint32_t P64_2_FUNC_0606DF28      = 0x0606DF28u; ///< Struct copy (`r2 -> r1`, `r0` bytes).
inline constexpr uint32_t P64_2_FUNC_0606E008      = 0x0606E008u; ///< Lookup/init (`0x06073E06`).
inline constexpr uint32_t P64_2_FUNC_06071C20      = 0x06071C20u; ///< Sub-step (`0x06071A44`).
inline constexpr uint32_t P64_2_FUNC_06077948      = 0x06077948u; ///< Sin lookup (`0x06071A44`).
inline constexpr uint32_t P64_2_FUNC_06077988      = 0x06077988u; ///< Cos lookup (`0x06071A44`).

inline constexpr uint32_t P64_2_TBL_06082404       = 0x06082404u; ///< Input dir map (`0x06016C00`).
inline constexpr uint32_t P64_2_TBL_06082414       = 0x06082414u; ///< Combo pattern table (`0x06016C00`).
inline constexpr uint32_t P64_2_TBL_06085E34       = 0x06085E34u; ///< State table (`0x060555DC`).
inline constexpr uint32_t P64_2_ADDR_06088705      = 0x06088705u; ///< Mode byte (`0x0601445C`).
inline constexpr uint32_t P64_2_ADDR_06088B05      = 0x06088B05u; ///< Variant byte (`0x0601445C`).
inline constexpr uint32_t P64_2_ARR_06088D14       = 0x06088D14u; ///< Actor array base.
inline constexpr uint32_t P64_2_ADDR_06089050      = 0x06089050u; ///< Active slot word (`0x0601445C`).
inline constexpr uint32_t P64_2_ARR_06089278       = 0x06089278u; ///< Enemy actor scan start (`0x0602E110`).
inline constexpr uint32_t P64_2_ADDR_06094F38      = 0x06094F38u; ///< Input state ptr (`0x06016C00`).
inline constexpr uint32_t P64_2_ADDR_06094F40      = 0x06094F40u; ///< Ring buffer head (`0x06016C00`).
inline constexpr uint32_t P64_2_ADDR_06094F42      = 0x06094F42u; ///< Ring buffer count (`0x06016C00`).
inline constexpr uint32_t P64_2_ADDR_06094F44      = 0x06094F44u; ///< Ring buffer base (`0x06016C00`).

/// @brief 32x32->32 fixed-point multiply followed by arithmetic shift right by 12 (`0x06071A44`).
constexpr int32_t p64_2_fixed_scale_12(uint32_t mul_const, int32_t val) noexcept {
    const int32_t prod = static_cast<int32_t>(mul_const * static_cast<uint32_t>(val));
    return prod >> 12;
}

/// @brief 32x32->32 multiply, arithmetic shift right by 4, plus base (`0x06071A44`).
constexpr int32_t p64_2_fixed_scale_4_add(int32_t a, int32_t b, int32_t base) noexcept {
    const int32_t prod = static_cast<int32_t>(static_cast<uint32_t>(a) * static_cast<uint32_t>(b));
    return (prod >> 4) + base;
}

/// @brief Decrement and wrap 128-entry ring buffer index (`0x06016C00`).
constexpr uint32_t p64_2_wrap127(uint32_t idx) noexcept {
    return (idx - 1u) & 0x7Fu;
}

/// @brief Advance 4-stage circular-direction input matcher (`0x06016C00`).
/// @return `true` when stage 3 matches and the combo completes.
constexpr bool p64_2_step_dir_state(
    int8_t dir_val, int8_t& state, uint32_t& cur_r4, int32_t& r10) noexcept {
    const int32_t r7 = static_cast<int8_t>(cur_r4);
    if (dir_val < 0 || (dir_val & 1) != 0) {
        return false;
    }
    switch (state) {
        case 0:
            cur_r4 = static_cast<uint32_t>(static_cast<int32_t>(dir_val));
            state = static_cast<int8_t>(state + 1);
            return false;
        case 1: {
            if (dir_val == ((r7 + 2) & 7)) {
                r10 = 2;
                cur_r4 = (cur_r4 + 4u) & 7u;
                state = static_cast<int8_t>(state + 1);
                return false;
            }
            r10 = -2;
            if (dir_val == ((r7 - 2) & 7)) {
                cur_r4 = (cur_r4 - 4u) & 7u;
                state = static_cast<int8_t>(state + 1);
            }
            return false;
        }
        case 2:
            if (dir_val == r7) {
                cur_r4 = static_cast<uint32_t>(static_cast<int32_t>(cur_r4) + r10) & 7u;
                state = static_cast<int8_t>(state + 1);
            }
            return false;
        case 3:
            return dir_val == r7;
        default:
            return false;
    }
}

} // namespace thor::game
