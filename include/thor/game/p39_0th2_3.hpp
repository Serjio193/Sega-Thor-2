#pragma once
/**
 * @file p39_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P39 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / low WRAM).
 * Covers: `0x002E5D3A`, `0x002EBCAC`, `0x0601D558`, `0x06034422`, `0x0604D236`,
 * `0x06063772`, `0x0606C12E`, `0x0606DF4E`, `0x0606DF7A`, `0x0606E65C`,
 * `0x06073AFC`, `0x0607F1A8`.
 */

#include <array>
#include <cstdint>

namespace thor::game {

// Tier thresholds and string/table pointers for `f_002E5D3A` -> `0x002E7464`.
inline constexpr uint32_t P39_3_TIER0_MAX_002E5D3A = 0x00083D60u;
inline constexpr uint32_t P39_3_TIER1_MAX_002E5D3A = 0x000DBBA0u;
inline constexpr uint32_t P39_3_TIER2_MAX_002E5D3A = 0x001B7740u;
inline constexpr uint32_t P39_3_TIER3_MAX_002E5D3A = 0x00317040u;
inline constexpr uint32_t P39_3_TIER4_MAX_002E5D3A = 0x0041EB00u;

inline constexpr uint32_t P39_3_TIER0_PTR_002E5D3A = 0x002EC8C5u;
inline constexpr uint32_t P39_3_TIER1_PTR_002E5D3A = 0x002EC8C9u;
inline constexpr uint32_t P39_3_TIER2_PTR_002E5D3A = 0x002EC8CFu;
inline constexpr uint32_t P39_3_TIER3_PTR_002E5D3A = 0x002EC8D5u;
inline constexpr uint32_t P39_3_TIER4_PTR_002E5D3A = 0x002EC8DBu;
inline constexpr uint32_t P39_3_TIER5_PTR_002E5D3A = 0x002EC8E2u;
inline constexpr uint32_t P39_3_TAIL_002E5D3A     = 0x002E7464u;

// Entity/actor struct offsets used across P39 Packet-3 routines.
inline constexpr uint32_t P39_3_OFF_TIMER_30       = 0x30u; // 48
inline constexpr uint32_t P39_3_OFF_STATE_4C       = 0x4Cu; // 76
inline constexpr uint32_t P39_3_OFF_COUNT_50       = 0x50u; // 80
inline constexpr uint32_t P39_3_OFF_STATE_54       = 0x54u; // 84
inline constexpr uint32_t P39_3_OFF_STATE_56       = 0x56u; // 86
inline constexpr uint32_t P39_3_OFF_PARAM_61       = 0x61u; // 97
inline constexpr uint32_t P39_3_OFF_STEP_62        = 0x62u; // 98
inline constexpr uint32_t P39_3_OFF_FLAG_66        = 0x66u; // 102
inline constexpr uint32_t P39_3_OFF_HANDLER_B0     = 0xB0u; // 176
inline constexpr uint32_t P39_3_OFF_SUBSTRUCT_D4   = 0xD4u; // 212

// `f_0601D558` table base and entry stride (276 bytes).
inline constexpr uint32_t P39_3_TABLE_BASE_0601D558 = 0x06088D14u;
inline constexpr int16_t  P39_3_ENTRY_STRIDE_0601D558 = 0x0114;

// `f_06034422` global pointer and tail target.
inline constexpr uint32_t P39_3_GLOBAL_06034422    = 0x06085788u;
inline constexpr uint32_t P39_3_TAIL_06034422      = 0x0601BF98u;

// `f_0604D236` tail target.
inline constexpr uint32_t P39_3_TAIL_0604D236      = 0x0600B1E6u;

// `f_06063772` actor initialization constants and flag bitmasks.
inline constexpr uint16_t P39_3_INIT_STATE_06063772 = 0x00BCu;
inline constexpr uint8_t  P39_3_FLAG5_OR_06063772   = 0x08u;
inline constexpr uint8_t  P39_3_FLAG6_OR_06063772   = 0x90u;
inline constexpr uint8_t  P39_3_FLAG7_OR_06063772   = 0x19u;
inline constexpr uint32_t P39_3_HANDLER_06063772    = 0x06063DF8u;

// Unrolled struct-copy sizes (`f_0606DF4E` = 12 longwords / 48 B, `f_0606DF7A` = 1 longword / 4 B).
inline constexpr uint32_t P39_3_COPY_LONGS_0606DF4E = 12u;
inline constexpr uint32_t P39_3_COPY_LONGS_0606DF7A = 1u;

// `f_0606E65C` thunk target.
inline constexpr uint32_t P39_3_THUNK_0606E65C      = 0x0606F540u;

// `f_06073AFC` snapshot source addresses (8 x 16-bit outputs).
inline constexpr std::array<uint32_t, 8> P39_3_SNAPSHOT_ADDRS_06073AFC = {
    0x06086B20u, // word 0 (16-bit load)
    0x06086B24u, // word 1 (32-bit load, low 16 bits)
    0x06086B28u, // word 2 (32-bit load, low 16 bits)
    0x06086AC8u, // word 3 (16-bit load)
    0x06086ACAu, // word 4 (16-bit load)
    0x06086ACCu, // word 5 (16-bit load)
    0x06086ACEu, // word 6 (16-bit load)
    0x06086AD0u, // word 7 (16-bit load)
};

// `f_0607F1A8` slot table pointer and error codes.
inline constexpr uint32_t P39_3_SLOT_TABLE_PTR_0607F1A8 = 0x06088648u;
inline constexpr int32_t  P39_3_SLOT_COUNT_0607F1A8     = 24;
inline constexpr int32_t  P39_3_ERR_BAD_SLOT_0607F1A8   = -6;
inline constexpr int32_t  P39_3_ERR_NOT_ACTIVE_0607F1A8 = -7;

/**
 * @brief Select tier pointer for unsigned value `val` (`f_002E5D3A`).
 *
 * @param val Unsigned 32-bit input in `r4`.
 * @return    One of `P39_3_TIER0_PTR_002E5D3A..P39_3_TIER5_PTR_002E5D3A`.
 */
[[nodiscard]] constexpr uint32_t p39_3_select_tier_002E5D3A(uint32_t val) noexcept {
    if (val < P39_3_TIER0_MAX_002E5D3A) {
        return P39_3_TIER0_PTR_002E5D3A;
    }
    if (val < P39_3_TIER1_MAX_002E5D3A) {
        return P39_3_TIER1_PTR_002E5D3A;
    }
    if (val < P39_3_TIER2_MAX_002E5D3A) {
        return P39_3_TIER2_PTR_002E5D3A;
    }
    if (val < P39_3_TIER3_MAX_002E5D3A) {
        return P39_3_TIER3_PTR_002E5D3A;
    }
    if (val < P39_3_TIER4_MAX_002E5D3A) {
        return P39_3_TIER4_PTR_002E5D3A;
    }
    return P39_3_TIER5_PTR_002E5D3A;
}

/**
 * @brief Execute entity step-counter and flag transition (`f_002EBCAC`).
 *
 * @param field_30   Signed 32-bit field at `+0x30` (cleared to 0 if `> 0`).
 * @param count_50   Signed 16-bit counter at `+0x50` (incremented while `step_62 != 0`).
 * @param step_62    Signed 8-bit step countdown at `+0x62`.
 * @param flag_66    Signed 8-bit flag byte at `+0x66` (cleared to 0 if non-zero).
 * @return           `-1` if `step_62` remains non-zero, `1` if `flag_66 != 0` and bit 6 is clear, else `0`.
 */
[[nodiscard]] constexpr int32_t p39_3_step_entity_002EBCAC(
    int32_t& field_30,
    int16_t& count_50,
    int8_t& step_62,
    int8_t& flag_66) noexcept {
    if (field_30 > 0) {
        field_30 = 0;
    }
    if (step_62 != 0) {
        count_50 = static_cast<int16_t>(count_50 + 1);
        step_62 = static_cast<int8_t>(step_62 - 1);
        if (step_62 != 0) {
            return -1;
        }
    }
    if (flag_66 != 0) {
        const uint8_t prev = static_cast<uint8_t>(flag_66);
        flag_66 = 0;
        if ((prev & 0x40u) == 0u) {
            return 1;
        }
    }
    return 0;
}

/**
 * @brief Compute table entry address for `f_0601D558` using SH-2 16-bit signed `muls.w` + `exts.w`.
 *
 * @param index Signed 16-bit table index (`r4`).
 * @return      Guest WRAM address `0x06088D14 + (int16_t)(index * 0x114)`.
 */
[[nodiscard]] constexpr uint32_t p39_3_entry_addr_0601D558(int16_t index) noexcept {
    const int32_t prod = static_cast<int32_t>(index) * static_cast<int32_t>(P39_3_ENTRY_STRIDE_0601D558);
    const int32_t off = static_cast<int32_t>(static_cast<int16_t>(prod));
    return static_cast<uint32_t>(static_cast<int32_t>(P39_3_TABLE_BASE_0601D558) + off);
}

/**
 * @brief Check whether an active table entry's `(x, y)` lies inside `[min_x, max_x] x [min_y, max_y]` (`f_0601D558`).
 *
 * @param active Entry active flag (`> 0` required).
 * @param x      Entry X coordinate (`+16`).
 * @param y      Entry Y coordinate (`+20`).
 * @param min_x  Inclusive minimum X (`r5`).
 * @param min_y  Inclusive minimum Y (`r6`).
 * @param max_x  Inclusive maximum X (`r7`).
 * @param max_y  Inclusive maximum Y (stack `+2`).
 * @return       `1` if active and within bounds, `0` otherwise.
 */
[[nodiscard]] constexpr int32_t p39_3_in_bounds_0601D558(
    int16_t active,
    int16_t x,
    int16_t y,
    int16_t min_x,
    int16_t min_y,
    int16_t max_x,
    int16_t max_y) noexcept {
    if (active <= 0) {
        return 0;
    }
    if (x < min_x || x > max_x || y < min_y || y > max_y) {
        return 0;
    }
    return 1;
}

/**
 * @brief Select `r5` parameter for `f_06034422` from unsigned byte at `actor + 0x61`.
 *
 * @param param Unsigned 8-bit parameter (`actor + 0x61`).
 * @return      `3` if `param >= 7`, otherwise `2`.
 */
[[nodiscard]] constexpr uint32_t p39_3_select_param_06034422(uint8_t param) noexcept {
    return (param >= 7u) ? 3u : 2u;
}

/**
 * @brief Advance actor animation timer and phase (`f_0604D236`).
 *
 * @param timer_de   Signed 8-bit countdown at `actor + 0xDE` (`0xD4 + 10`).
 * @param phase_d4   Signed 8-bit phase at `actor + 0xD4`.
 * @param delta_df   Signed 8-bit phase step at `actor + 0xDF` (`0xD4 + 11`).
 * @param base_4c    Signed 16-bit base frame at `actor + 0x4C`.
 * @param rate_61    Signed 8-bit speed/rate at `actor + 0x61`.
 * @param out_r5     Receives `base_4c - old_phase + new_phase` when timer expires.
 * @return           `true` if timer expired and caller must tail-jump to `0x0600B1E6`.
 */
[[nodiscard]] constexpr bool p39_3_step_anim_0604D236(
    int8_t& timer_de,
    int8_t& phase_d4,
    int8_t delta_df,
    int16_t base_4c,
    int8_t rate_61,
    uint32_t& out_r5) noexcept {
    timer_de = static_cast<int8_t>(timer_de - 1);
    if (timer_de > 0) {
        return false;
    }
    const int32_t base_minus_old = static_cast<int32_t>(base_4c) - static_cast<int32_t>(phase_d4);
    timer_de = static_cast<int8_t>(16 - (static_cast<int32_t>(rate_61) << 1));
    phase_d4 = static_cast<int8_t>((static_cast<int32_t>(phase_d4) + static_cast<int32_t>(delta_df)) & 0x7);
    out_r5 = static_cast<uint32_t>(base_minus_old + static_cast<int32_t>(phase_d4));
    return true;
}

/**
 * @brief Apply `f_06063772` bitmask flags to actor bytes `+5`, `+6`, `+7`.
 *
 * @param flag5 Byte at `actor + 5` (OR'd with `0x08`).
 * @param flag6 Byte at `actor + 6` (OR'd with `0x90`).
 * @param flag7 Byte at `actor + 7` (OR'd with `0x19`).
 */
constexpr void p39_3_apply_flag_masks_06063772(
    uint8_t& flag5,
    uint8_t& flag6,
    uint8_t& flag7) noexcept {
    flag5 = static_cast<uint8_t>(flag5 | P39_3_FLAG5_OR_06063772);
    flag6 = static_cast<uint8_t>(flag6 | P39_3_FLAG6_OR_06063772);
    flag7 = static_cast<uint8_t>(flag7 | P39_3_FLAG7_OR_06063772);
}

/**
 * @brief Scale a 16-bit Saturn RGB555 color by a 16-bit unsigned factor (`f_0606C12E`).
 *
 * Computes `((c0 * s) >> 8) | (((c1 * s) >> 8) << 5) | (((c2 * s) >> 8) << 10)`
 * where `c0 = color & 0x1F`, `c1 = (color >> 5) & 0x1F`, `c2 = color >> 10`.
 *
 * @param color 16-bit RGB555 color (`r4 & 0xFFFF`).
 * @param scale 16-bit unsigned scale (`r5 & 0xFFFF`, `256` = 1.0x).
 * @return      Scaled color word matching `f_0606C12E` `r0` output.
 */
[[nodiscard]] constexpr uint32_t p39_3_scale_rgb555_0606C12E(
    uint16_t color,
    uint16_t scale) noexcept {
    const uint32_t s = scale;
    const uint32_t c0 = static_cast<uint32_t>(color & 0x1Fu);
    const uint32_t c1 = static_cast<uint32_t>((color >> 5) & 0x1Fu);
    const uint32_t c2 = static_cast<uint32_t>(color >> 10);
    const uint32_t out0 = (c0 * s) >> 8;
    const uint32_t out1 = ((c1 * s) >> 8) << 5;
    const uint32_t out2 = ((c2 * s) >> 8) << 10;
    return out0 | out1 | out2;
}

/**
 * @brief Validate and release a slot in the 24-slot table (`f_0607F1A8`).
 *
 * @param slot       Signed 32-bit slot index (`r4`).
 * @param slot_state Reference to `table[24 + slot]` (cleared to `0` on success).
 * @return           `0` on success, `-6` if `slot` out of `[0, 23]`, `-7` if `slot_state != 1`.
 */
[[nodiscard]] constexpr int32_t p39_3_release_slot_0607F1A8(
    int32_t slot,
    int8_t& slot_state) noexcept {
    if (slot < 0 || slot >= P39_3_SLOT_COUNT_0607F1A8) {
        return P39_3_ERR_BAD_SLOT_0607F1A8;
    }
    if (slot_state != 1) {
        return P39_3_ERR_NOT_ACTIVE_0607F1A8;
    }
    slot_state = 0;
    return 0;
}

} // namespace thor::game
