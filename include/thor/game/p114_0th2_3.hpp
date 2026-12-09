#pragma once
/**
 * @file p114_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P114 Packet 3 (`0x0600FF90`, `0x060302BE`, `0x060675EE`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0600FF90`: Player/entity timer & position-check handler, clearing flags and tail-jumping to `0x0600B204` or `0x06012D90`.
 * - `0x060302BE`: Entity spawner/initializer calling `0x06018E7C`, `0x060138C0`, `0x06019386`, and `0x06015250`.
 * - `0x060675EE`: Entity state-103/30 handler & jump-table dispatcher (`0x06086300`).
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// Shared entity & sub-object offsets
// ---------------------------------------------------------------------------

inline constexpr uint32_t P114_3_ENTITY_FLAGS_6_OFFSET = 6u;
inline constexpr uint32_t P114_3_ENTITY_FLAGS_7_OFFSET = 7u;
inline constexpr uint32_t P114_3_ENTITY_STATE_30_OFFSET = 30u;
inline constexpr uint32_t P114_3_ENTITY_FIELD_48_OFFSET = 48u;
inline constexpr uint32_t P114_3_ENTITY_FIELD_52_OFFSET = 52u;
inline constexpr uint32_t P114_3_ENTITY_FIELD_60_OFFSET = 60u;
inline constexpr uint32_t P114_3_ENTITY_FIELD_64_OFFSET = 64u;
inline constexpr uint32_t P114_3_ENTITY_FIELD_68_OFFSET = 68u;
inline constexpr uint32_t P114_3_ENTITY_FIELD_76_OFFSET = 76u;
inline constexpr uint32_t P114_3_ENTITY_STATE_92_OFFSET = 92u;
inline constexpr uint32_t P114_3_ENTITY_STATE_102_OFFSET = 102u;
inline constexpr uint32_t P114_3_ENTITY_STATE_103_OFFSET = 103u;
inline constexpr uint32_t P114_3_ENTITY_MODE_126_OFFSET = 126u;
inline constexpr uint32_t P114_3_ENTITY_TIMER_0080_OFFSET = 0x0080u;

inline constexpr uint32_t P114_3_SUB_OBJECT_OFFSET_00D4 = 0x00D4u;
inline constexpr uint32_t P114_3_SUB_OBJECT_FLAG_6_OFFSET = 6u;

// ---------------------------------------------------------------------------
// `0x0600FF90` constants and globals
// ---------------------------------------------------------------------------

inline constexpr uint32_t P114_3_PLAYER_PTR_06094F48 = 0x06094F48u;
inline constexpr uint32_t P114_3_PLAYER_ENTITY_06088D14 = 0x06088D14u;
inline constexpr uint32_t P114_3_SAVED_X_06094F50 = 0x06094F50u;
inline constexpr uint32_t P114_3_SAVED_Y_06094F52 = 0x06094F52u;
inline constexpr uint32_t P114_3_CURR_X_06096A60 = 0x06096A60u;
inline constexpr uint32_t P114_3_CURR_Y_06096A64 = 0x06096A64u;
inline constexpr uint32_t P114_3_FLAG_060917B6 = 0x060917B6u;
inline constexpr uint32_t P114_3_FLAG_06088B0C = 0x06088B0Cu;
inline constexpr uint32_t P114_3_FLAG_06088B10 = 0x06088B10u;

inline constexpr uint32_t P114_3_TIMER_LIMIT_60 = 60u;
inline constexpr uint32_t P114_3_VAL_000C0000 = 0x000C0000u;
inline constexpr uint16_t P114_3_VAL_03E8 = 0x03E8u;

inline constexpr uint32_t P114_3_SUB_0600B204_ADDR = 0x0600B204u;
inline constexpr uint32_t P114_3_SUB_06012D90_ADDR = 0x06012D90u;

// ---------------------------------------------------------------------------
// `0x060302BE` constants and subroutine targets
// ---------------------------------------------------------------------------

inline constexpr uint32_t P114_3_SUB_06018E7C_ADDR = 0x06018E7Cu;
inline constexpr uint32_t P114_3_SUB_060138C0_ADDR = 0x060138C0u;
inline constexpr uint32_t P114_3_SUB_06019386_ADDR = 0x06019386u;
inline constexpr uint32_t P114_3_SUB_06015250_ADDR = 0x06015250u;

inline constexpr uint32_t P114_3_SPAWN_FIELD_52_VAL = 0xFFD00000u;
inline constexpr uint32_t P114_3_SPAWN_FIELD_60_VAL = 0xFFFF0000u;
inline constexpr uint16_t P114_3_SFX_0085 = 0x0085u;

// ---------------------------------------------------------------------------
// `0x060675EE` constants, jump table, and subroutine targets
// ---------------------------------------------------------------------------

inline constexpr uint32_t P114_3_JUMPTABLE_06086300 = 0x06086300u;
inline constexpr uint32_t P114_3_SUB_06013924_ADDR = 0x06013924u;
inline constexpr uint32_t P114_3_SUB_0601A920_ADDR = 0x0601A920u;
inline constexpr uint32_t P114_3_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P114_3_SUB_06018090_ADDR = 0x06018090u;

inline constexpr uint16_t P114_3_ARG5_00A5 = 0x00A5u;
inline constexpr uint16_t P114_3_ARG5_00A6 = 0x00A6u;
inline constexpr uint32_t P114_3_ARG6_32 = 32u;
inline constexpr uint32_t P114_3_ARG5_NEG12 = 0xFFFFFFF4u;

// ---------------------------------------------------------------------------
// Pure SH-2 and game-logic helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b`).
inline constexpr int32_t p114_3_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p114_3_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Map sub-object slot index `0..5` in `0x060302BE` to `@(76, spawned)` value (`2*idx + 1`), or `-1`.
inline constexpr int16_t p114_3_spawn_slot_76_value(int16_t slot_index) {
    if (slot_index >= 0 && slot_index <= 5) {
        return static_cast<int16_t>(slot_index * 2 + 1);
    }
    return -1;
}

/// @brief Extract sub-object flag `@(6, r13)` from `@(30, r14)` bits 4 and 5 in `0x060675EE`.
inline constexpr uint8_t p114_3_state30_to_sub_flag(uint8_t state_30) {
    if ((state_30 & 0x10u) != 0u) {
        return 1u;
    }
    if ((state_30 & 0x20u) != 0u) {
        return 2u;
    }
    return 0u;
}

/// @brief Compute `r5` argument for `0x0601BF98` in `0x060675EE` from `state_30 & 0x0F` and `@(6, r13)` (`-1` if unchanged).
inline constexpr int32_t p114_3_map_state30_nibble_to_arg5(uint8_t nibble, uint8_t sub_flag) {
    const bool bit1_clear = (sub_flag & 2u) == 0u;
    if (nibble == 1u) {
        return bit1_clear ? 1 : 0;
    }
    if (nibble == 2u) {
        return bit1_clear ? 6 : 4;
    }
    return -1;
}

} // namespace thor::game
