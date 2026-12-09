#pragma once
/**
 * @file p63_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P63 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601202C`, `0x0601E28C`, `0x06023514`, `0x06026204`, `0x0602DAF4`,
 * `0x0602FA9C`, `0x0604237E`, `0x06042438`, `0x0604F428`, `0x06057434`,
 * `0x0606A790`, `0x0606E0EA`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & substruct offsets ---
inline constexpr uint32_t P63_3_OFF_OBJ_WORD02     = 0x02u;       ///< 16-bit field (`+2`).
inline constexpr uint32_t P63_3_OFF_OBJ_BYTE07     = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P63_3_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P63_3_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P63_3_OFF_OBJ_WORD18     = 0x18u;       ///< 16-bit field (`+24`).
inline constexpr uint32_t P63_3_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit field (`+30`).
inline constexpr uint32_t P63_3_OFF_OBJ_BYTE1F     = 0x1Fu;       ///< Signed 8-bit bound (`+31`).
inline constexpr uint32_t P63_3_OFF_OBJ_BYTE20     = 0x20u;       ///< Signed 8-bit bound (`+32`).
inline constexpr uint32_t P63_3_OFF_OBJ_BYTE22     = 0x22u;       ///< Signed 8-bit bound (`+34`).
inline constexpr uint32_t P63_3_OFF_OBJ_WORD24     = 0x24u;       ///< 16-bit field (`+36`).
inline constexpr uint32_t P63_3_OFF_OBJ_HALF_W     = 0x26u;       ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P63_3_OFF_OBJ_HALF_H     = 0x28u;       ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P63_3_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P63_3_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit Z/aux vel (`+52`).
inline constexpr uint32_t P63_3_OFF_OBJ_WORD38     = 0x38u;       ///< 16-bit field (`+56`).
inline constexpr uint32_t P63_3_OFF_OBJ_WORD3C     = 0x3Cu;       ///< 16-bit field (`+60`).
inline constexpr uint32_t P63_3_OFF_OBJ_VEL_X      = 0x40u;       ///< 32-bit X vel (`+64`).
inline constexpr uint32_t P63_3_OFF_OBJ_VEL_Y      = 0x44u;       ///< 32-bit Y vel (`+68`).
inline constexpr uint32_t P63_3_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P63_3_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P63_3_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P63_3_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P63_3_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< Signed 8-bit dir (`+92`).
inline constexpr uint32_t P63_3_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit substate (`+95`).
inline constexpr uint32_t P63_3_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P63_3_OFF_OBJ_BYTE62     = 0x62u;       ///< Signed 8-bit step (`+98`).
inline constexpr uint32_t P63_3_OFF_OBJ_BYTE64     = 0x64u;       ///< 8-bit hit flags (`+100`).
inline constexpr uint32_t P63_3_OFF_OBJ_BYTE66     = 0x66u;       ///< 8-bit damage flags (`+102`).
inline constexpr uint32_t P63_3_OFF_OBJ_WORD68     = 0x68u;       ///< 16-bit damage (`+104`).
inline constexpr uint32_t P63_3_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit HP (`+114`).
inline constexpr uint32_t P63_3_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P63_3_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit field (`+128`).
inline constexpr uint32_t P63_3_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P63_3_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P63_3_FUNC_0600406C      = 0x0600406Cu; ///< Fixed-point helper (`0x06057434`).
inline constexpr uint32_t P63_3_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper (`0x0601E28C`).
inline constexpr uint32_t P63_3_FUNC_060180B8      = 0x060180B8u; ///< Flag/state update.
inline constexpr uint32_t P63_3_FUNC_060182CA      = 0x060182CAu; ///< Actor/state probe.
inline constexpr uint32_t P63_3_FUNC_060192C0      = 0x060192C0u; ///< Frame/counter helper.
inline constexpr uint32_t P63_3_FUNC_06019344      = 0x06019344u; ///< Object alloc (`0x0604F428`).
inline constexpr uint32_t P63_3_FUNC_06019386      = 0x06019386u; ///< Object link (`0x0604F428`).
inline constexpr uint32_t P63_3_FUNC_0601985E      = 0x0601985Eu; ///< Visibility check (`0x0604237E`).
inline constexpr uint32_t P63_3_FUNC_06019A34      = 0x06019A34u; ///< Sprite/anim init (`0x06026204`).
inline constexpr uint32_t P63_3_FUNC_0601A250      = 0x0601A250u; ///< Target/state helper (`0x06023514`).
inline constexpr uint32_t P63_3_FUNC_0601BBE8      = 0x0601BBE8u; ///< Path/LOS check (`0x06057434`).
inline constexpr uint32_t P63_3_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P63_3_FUNC_060235C8      = 0x060235C8u; ///< Sub-tick (`0x06023514`).
inline constexpr uint32_t P63_3_FUNC_0606A2CA      = 0x0606A2CAu; ///< Sub-action (`0x0606A790`).
inline constexpr uint32_t P63_3_FUNC_0606A832      = 0x0606A832u; ///< Sub-probe (`0x0606A790`).
inline constexpr uint32_t P63_3_FUNC_0606BFBC      = 0x0606BFBCu; ///< Atan2 angle helper (`0x0601E28C`).
inline constexpr uint32_t P63_3_FUNC_0606DD04      = 0x0606DD04u; ///< Fixed-point scale (`0x06026204`).

inline constexpr uint32_t P63_3_TBL_060851B4       = 0x060851B4u; ///< Dir vector table (`0x06026204`).
inline constexpr uint32_t P63_3_TBL_06085D98       = 0x06085D98u; ///< Spawn descriptor table (`0x0604F428`).
inline constexpr uint32_t P63_3_TBL_06085EE0       = 0x06085EE0u; ///< State table (`0x06057434`).
inline constexpr uint32_t P63_3_TBL_060862AC       = 0x060862ACu; ///< State table (`0x0606A790`).
inline constexpr uint32_t P63_3_TBL_06086410       = 0x06086410u; ///< State table (`0x0606E0EA`).
inline constexpr uint32_t P63_3_ADDR_06088D14      = 0x06088D14u; ///< Player/ref struct (`0x06023514`).
inline constexpr uint32_t P63_3_ADDR_060917CC      = 0x060917CCu; ///< Global flag word 0.
inline constexpr uint32_t P63_3_ADDR_060917D0      = 0x060917D0u; ///< Global flag word 1.
inline constexpr uint32_t P63_3_ADDR_06096A54      = 0x06096A54u; ///< Camera X max (`0x06042438`).
inline constexpr uint32_t P63_3_ADDR_06096A58      = 0x06096A58u; ///< Camera Y max (`0x06042438`).
inline constexpr uint32_t P63_3_ADDR_06096A60      = 0x06096A60u; ///< Camera X base (`0x0604237E`).
inline constexpr uint32_t P63_3_ADDR_06096A64      = 0x06096A64u; ///< Camera Y base (`0x0604237E`).
inline constexpr uint32_t P63_3_ADDR_0609BAA0      = 0x0609BAA0u; ///< Tile collision mask grid.

/// @brief 180.0 degrees in 16.16 fixed-point (`0x0601E28C`).
inline constexpr int32_t P63_3_ANGLE_180_FX        = 0x00B40000;
/// @brief 360.0 degrees in 16.16 fixed-point (`0x0601E28C`).
inline constexpr int32_t P63_3_ANGLE_360_FX        = 0x01680000;

/// @brief Step a 16.16 angle toward `target_deg` by `step` along the shorter arc (`0x0601E28C`).
constexpr int32_t p63_3_step_angle_fx(int32_t cur_fx, int16_t target_deg, int32_t step) noexcept {
    int32_t biased = cur_fx + P63_3_ANGLE_180_FX;
    const int32_t target_fx = static_cast<int32_t>(target_deg) << 16;
    int32_t diff_cw = target_fx - biased;
    if (diff_cw < 0) {
        diff_cw += P63_3_ANGLE_360_FX;
    }
    int32_t diff_ccw = biased - target_fx;
    if (diff_ccw < 0) {
        diff_ccw += P63_3_ANGLE_360_FX;
    }
    if (diff_cw > diff_ccw) {
        biased -= step;
        if (biased < 0) {
            biased += P63_3_ANGLE_360_FX;
        }
    } else {
        biased += step;
        if (biased >= P63_3_ANGLE_360_FX) {
            biased -= P63_3_ANGLE_360_FX;
        }
    }
    return biased - P63_3_ANGLE_180_FX;
}

/// @brief Compute `cur - (150 - 8 * param)` clamped to `0` if `> 450` (`0x06057434`).
constexpr int16_t p63_3_timer_ge_150_next(int16_t cur, uint8_t param) noexcept {
    const int32_t next = static_cast<int32_t>(cur) - (150 - (static_cast<int32_t>(param) << 3));
    return (next > 450) ? int16_t{0} : static_cast<int16_t>(next);
}

/// @brief Compute `cur + (2 * param + 1)` (`0x06057434`).
constexpr int16_t p63_3_timer_lt_150_next(int16_t cur, uint8_t param) noexcept {
    return static_cast<int16_t>(static_cast<int32_t>(cur) + ((static_cast<int32_t>(param) << 1) + 1));
}

/// @brief Compute tile collision grid address for `(min_tx, min_ty)` (`0x0601202C`).
constexpr uint32_t p63_3_tile_grid_addr(int16_t min_tx, int16_t min_ty) noexcept {
    return P63_3_ADDR_0609BAA0
        + static_cast<uint32_t>((static_cast<int32_t>(min_ty) << 9)
        + (static_cast<int32_t>(min_tx) << 2));
}

} // namespace thor::game
