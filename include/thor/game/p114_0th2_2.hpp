#pragma once
/**
 * @file p114_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P114 Packet-2 (`0x06068326`, `0x060492DA`, `0x0606AA1A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06068326`: Entity state-30 handler / jump-table dispatcher (`0x06086340`).
 * - `0x060492DA`: Entity state-102/101 velocity clamp and integration (`vx += @64`, `vy += @68`).
 * - `0x0606AA1A`: Entity state-103/30 handler / jump-table dispatcher (`0x06086440`).
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// Shared / Entity-handler constants (`0x06068326`, `0x060492DA`, `0x0606AA1A`)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P114_2_ENTITY_FLAGS_7_OFFSET = 7u;
inline constexpr uint32_t P114_2_ENTITY_FLAGS_8_OFFSET = 8u;
inline constexpr uint32_t P114_2_ENTITY_STATE_30_OFFSET = 30u;
inline constexpr uint32_t P114_2_ENTITY_FIELD_48_OFFSET = 48u;
inline constexpr uint32_t P114_2_ENTITY_POS_X_56_OFFSET = 56u;
inline constexpr uint32_t P114_2_ENTITY_POS_Y_60_OFFSET = 60u;
inline constexpr uint32_t P114_2_ENTITY_VEL_X_64_OFFSET = 64u;
inline constexpr uint32_t P114_2_ENTITY_VEL_Y_68_OFFSET = 68u;
inline constexpr uint32_t P114_2_ENTITY_TIMER_76_OFFSET = 76u;
inline constexpr uint32_t P114_2_ENTITY_STATE_92_OFFSET = 92u;
inline constexpr uint32_t P114_2_ENTITY_FIELD_95_OFFSET = 95u;
inline constexpr uint32_t P114_2_ENTITY_DIR_101_OFFSET = 101u;
inline constexpr uint32_t P114_2_ENTITY_STATE_102_OFFSET = 102u;
inline constexpr uint32_t P114_2_ENTITY_STATE_103_OFFSET = 103u;
inline constexpr uint32_t P114_2_ENTITY_FIELD_120_OFFSET = 120u;
inline constexpr uint32_t P114_2_ENTITY_MODE_126_OFFSET = 126u;
inline constexpr uint32_t P114_2_ENTITY_FIELD_0080_OFFSET = 0x0080u;
inline constexpr uint32_t P114_2_ENTITY_FIELD_0095_OFFSET = 0x0095u;
inline constexpr uint32_t P114_2_ENTITY_FIELD_164_OFFSET = 164u;

inline constexpr uint32_t P114_2_SUB_OBJECT_OFFSET_00D4 = 0x00D4u;
inline constexpr uint32_t P114_2_SUB_OBJECT_FIELD_4_OFFSET = 4u;
inline constexpr uint32_t P114_2_SUB_OBJECT_FIELD_6_OFFSET = 6u;
inline constexpr uint32_t P114_2_SUB_OBJECT_FIELD_8_OFFSET = 8u;
inline constexpr uint32_t P114_2_SUB_OBJECT_FIELD_10_OFFSET = 10u;

// ---------------------------------------------------------------------------
// Subroutine and jump-table addresses
// ---------------------------------------------------------------------------

inline constexpr uint32_t P114_2_JUMPTABLE_06086340 = 0x06086340u;
inline constexpr uint32_t P114_2_JUMPTABLE_06086440 = 0x06086440u;

inline constexpr uint32_t P114_2_SUB_0600E380_ADDR = 0x0600E380u;
inline constexpr uint32_t P114_2_SUB_06013924_ADDR = 0x06013924u;
inline constexpr uint32_t P114_2_SUB_06018250_ADDR = 0x06018250u;
inline constexpr uint32_t P114_2_SUB_0601A920_ADDR = 0x0601A920u;
inline constexpr uint32_t P114_2_SUB_0601A94A_ADDR = 0x0601A94Au;
inline constexpr uint32_t P114_2_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P114_2_SUB_060655F0_ADDR = 0x060655F0u;
inline constexpr uint32_t P114_2_SUB_0606AB02_ADDR = 0x0606AB02u;

// ---------------------------------------------------------------------------
// Function-specific constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P114_2_OBJ_TEMPLATE_002FD5FC = 0x002FD5FCu;
inline constexpr int32_t P114_2_VEL_CLAMP_POS = 0x00020000;
inline constexpr int32_t P114_2_VEL_CLAMP_NEG = -0x00020000; // 0xFFFE0000
inline constexpr uint32_t P114_2_FLAG_BIT_16 = 0x10u;
inline constexpr uint32_t P114_2_STATUS_MASK_0180 = 0x0180u;
inline constexpr int16_t P114_2_MODE_7 = 7;
inline constexpr int16_t P114_2_TIMER_32 = 32;
inline constexpr uint32_t P114_2_ARG6_32 = 32u;

// ---------------------------------------------------------------------------
// Pure helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b`).
inline constexpr int32_t p114_2_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p114_2_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Map entity state `@(30, r14)` in `0x06068326` to value stored at `@(10, r13)` (`-1` if no store).
/// @param state_30 Signed byte at `@(30, r14)`.
/// @param sub_ret Return value (unused except state 1 sets `0` after calling `0x060655F0`).
inline constexpr int32_t p114_2_map_68326_state_30(int8_t state_30) {
    switch (state_30) {
        case 1: return 0;
        case 2: return 1;
        case 3: return 2;
        case 4: return 3;
        case 5: return 4;
        default: return -1;
    }
}

/// @brief Apply 4-direction velocity clamp (`0x060492DA`) to `(vx, vy)` using `±0x00020000`.
inline constexpr void p114_2_clamp_492da_vel(int8_t dir, int32_t& vx, int32_t& vy) {
    switch (dir) {
        case 0:
            if (vy > P114_2_VEL_CLAMP_NEG) {
                vy = P114_2_VEL_CLAMP_NEG;
            }
            break;
        case 1:
            if (vx < P114_2_VEL_CLAMP_POS) {
                vx = P114_2_VEL_CLAMP_POS;
            }
            break;
        case 2:
            if (vy < P114_2_VEL_CLAMP_POS) {
                vy = P114_2_VEL_CLAMP_POS;
            }
            break;
        case 3:
            if (vx > P114_2_VEL_CLAMP_NEG) {
                vx = P114_2_VEL_CLAMP_NEG;
            }
            break;
        default:
            break;
    }
}

/// @brief Result of mapping `@(30, r14)` in `0x0606AA1A` to `(r5 -> 0x0601BF98, @(95, r14))`.
struct P114_2_State30Dispatch {
    int32_t r12_arg5;
    int32_t field95;
    bool matched;
};

/// @brief Map entity state `@(30, r14)` in `0x0606AA1A` for states `1..6`.
inline constexpr P114_2_State30Dispatch p114_2_map_6aa1a_state_30(int8_t state_30) {
    switch (state_30) {
        case 1: return {0, 0, true};
        case 2: return {3, 0, true};
        case 3: return {4, 3, true};
        case 4: return {5, 0, true};
        case 5: return {6, 3, true};
        case 6: return {9, 5, true};
        default: return {0, 0, false};
    }
}

} // namespace thor::game
