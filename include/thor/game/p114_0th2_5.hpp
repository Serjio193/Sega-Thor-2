#pragma once
/**
 * @file p114_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P114 Packet-5 (`0x06072ED6`, `0x06028AA6`, `0x0604965A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06072ED6`: Sound command / slot-table packet builder (`0x25A00000` / `0x25A00404`, `0x06072E8C`).
 * - `0x06028AA6`: Entity state-16 projectile/effect spawner (`0x00D4` sub-object, `0x06019386`, `0x06019A34`).
 * - `0x0604965A`: Entity multi-angle fan projectile launcher (`0x0601A4C6`, `0x0606BFBC`, `0x060497A8`).
 */

#include <cstdint>

namespace thor::game {

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b`).
inline constexpr int32_t p114_5_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p114_5_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

// ---------------------------------------------------------------------------
// Sound packet builder (`0x06072ED6`)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P114_5_SND_SAMPLE_RATE_HZ = 0x0000AC44u;
inline constexpr uint32_t P114_5_SND_BASE_PTR_ADDR = 0x25A00404u;
inline constexpr uint32_t P114_5_SND_RING_BASE_ADDR = 0x25A00000u;
inline constexpr uint32_t P114_5_SND_PITCH_TABLE_ADDR = 0x06086538u;

inline constexpr uint32_t P114_5_SUB_06072D70_ADDR = 0x06072D70u;
inline constexpr uint32_t P114_5_SUB_0606DDB8_ADDR = 0x0606DDB8u;
inline constexpr uint32_t P114_5_SUB_06073550_ADDR = 0x06073550u;
inline constexpr uint32_t P114_5_SUB_06072E8C_ADDR = 0x06072E8Cu;

inline constexpr uint32_t P114_5_SND_WAIT_ARG_100 = 100u;
inline constexpr uint32_t P114_5_SND_MASK_3BIT = 7u;
inline constexpr uint32_t P114_5_SND_MASK_5BIT = 31u;
inline constexpr uint32_t P114_5_SND_MASK_10BIT = 0x03FFu;
inline constexpr uint8_t P114_5_SND_COMMIT_TAG = 0x8Au;

/// @brief Pack byte 2 of the 8-byte sound packet (`field_28 & 7`).
inline constexpr uint8_t p114_5_pack_snd_byte2(uint32_t field_28) {
    return static_cast<uint8_t>(field_28 & P114_5_SND_MASK_3BIT);
}

/// @brief Pack byte 3 of the 8-byte sound packet (`((hi & 7) << 5) | (lo & 31)`).
inline constexpr uint8_t p114_5_pack_snd_byte3(uint32_t hi, uint32_t lo) {
    return static_cast<uint8_t>(((hi & P114_5_SND_MASK_3BIT) << 5) | (lo & P114_5_SND_MASK_5BIT));
}

/// @brief Pack 16-bit word at offset +4 of the sound packet (`((-oct & 0xF) << 11) | (fine & 0x3FF)`).
inline constexpr uint16_t p114_5_pack_snd_word4(int32_t oct_signed, uint32_t fine) {
    const uint32_t neg_oct = static_cast<uint32_t>(-oct_signed) & 0x0Fu;
    return static_cast<uint16_t>((neg_oct << 11) | (fine & P114_5_SND_MASK_10BIT));
}

// ---------------------------------------------------------------------------
// Entity state-16 spawner (`0x06028AA6`)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P114_5_SUB_OBJECT_OFFSET_00D4 = 0x00D4u;
inline constexpr uint32_t P114_5_SUB_0600E380_ADDR = 0x0600E380u;
inline constexpr uint32_t P114_5_SUB_06019386_ADDR = 0x06019386u;
inline constexpr uint32_t P114_5_SUB_06019A34_ADDR = 0x06019A34u;
inline constexpr uint32_t P114_5_SUB_0600B204_ADDR = 0x0600B204u;
inline constexpr uint32_t P114_5_SUB_06019DDC_ADDR = 0x06019DDCu;
inline constexpr uint32_t P114_5_SUB_0600DEDC_ADDR = 0x0600DEDCu;
inline constexpr uint32_t P114_5_SUB_06013924_ADDR = 0x06013924u;
inline constexpr uint32_t P114_5_SUB_06018460_ADDR = 0x06018460u;

inline constexpr uint32_t P114_5_SPAWN_ARG5_ADDR = 0x002EDD88u;
inline constexpr uint32_t P114_5_SPAWN_ARG6_ADDR = 0x002FD554u;
inline constexpr uint32_t P114_5_VEL_POS_400000 = 0x00400000u;
inline constexpr uint32_t P114_5_VEL_NEG_C00000 = 0xFFC00000u;
inline constexpr uint32_t P114_5_VEL_TARGET_FF00 = 0xFFFFFF00u;

/// @brief Map entity facing direction (`0..3`) to velocity field offset (`56` = X, `60` = Y) and value, or `false`.
inline constexpr bool p114_5_dir_to_vel(int32_t dir, uint32_t& out_offset, uint32_t& out_vel) {
    switch (dir) {
        case 0:
            out_offset = 60u;
            out_vel = P114_5_VEL_NEG_C00000;
            return true;
        case 1:
            out_offset = 56u;
            out_vel = P114_5_VEL_POS_400000;
            return true;
        case 2:
            out_offset = 60u;
            out_vel = P114_5_VEL_POS_400000;
            return true;
        case 3:
            out_offset = 56u;
            out_vel = P114_5_VEL_NEG_C00000;
            return true;
        default:
            return false;
    }
}

// ---------------------------------------------------------------------------
// Multi-angle fan launcher (`0x0604965A`)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P114_5_SUB_0601A4C6_ADDR = 0x0601A4C6u;
inline constexpr uint32_t P114_5_SUB_0606BFBC_ADDR = 0x0606BFBCu;
inline constexpr uint32_t P114_5_SUB_060497A8_ADDR = 0x060497A8u;
inline constexpr uint32_t P114_5_SUB_0606DD04_ADDR = 0x0606DD04u;

inline constexpr int32_t P114_5_ANGLE_180 = 180;
inline constexpr int32_t P114_5_ANGLE_360 = 360;
inline constexpr int32_t P114_5_FX_ANGLE_180 = 0x00B40000;
inline constexpr int32_t P114_5_FX_ANGLE_360 = 0x01680000;
inline constexpr int32_t P114_5_FX_STEP_200 = 0x00C80000;
inline constexpr int32_t P114_5_FX_STEP_40 = 0x00280000;
inline constexpr int32_t P114_5_FX_STEP_240 = 0x00F00000;
inline constexpr int32_t P114_5_FX_STEP_80 = 0x00500000;

/// @brief Wrap signed 16-bit degree angle `> 180` into `[-179, 180]`, then shift to 16.16 fixed-point.
inline constexpr int32_t p114_5_wrap_angle_180_fx(int32_t deg) {
    if (deg > P114_5_ANGLE_180) {
        deg -= P114_5_ANGLE_360;
    }
    return static_cast<int32_t>(static_cast<uint32_t>(deg) << 16);
}

/// @brief Advance 16.16 fixed-point angle by `+delta`, wrap if `> 360.0`, then subtract `180.0`.
inline constexpr int32_t p114_5_step_angle_pos(int32_t angle_fx, int32_t delta_fx) {
    angle_fx += delta_fx;
    if (angle_fx > P114_5_FX_ANGLE_360) {
        angle_fx -= P114_5_FX_ANGLE_360;
    }
    return angle_fx - P114_5_FX_ANGLE_180;
}

/// @brief Advance 16.16 fixed-point angle by `+180.0 - delta`, wrap if `< 0`, then subtract `180.0`.
inline constexpr int32_t p114_5_step_angle_neg(int32_t angle_fx, int32_t delta_fx) {
    angle_fx = angle_fx + P114_5_FX_ANGLE_180 - delta_fx;
    if (angle_fx < 0) {
        angle_fx += P114_5_FX_ANGLE_360;
    }
    return angle_fx - P114_5_FX_ANGLE_180;
}

} // namespace thor::game
