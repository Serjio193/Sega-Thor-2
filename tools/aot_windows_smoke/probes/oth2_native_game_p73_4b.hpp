#pragma once
/**
 * @file oth2_native_game_p73_4b.hpp
 * @brief Split tail for P73 Packet-4 native override (`0x06044894`) to satisfy <= 500-line policy.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p73_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06044894`.
inline void p73_4_f_06044894(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_4_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P73_4_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P73_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        native_jsr(c, 0x060448B8u, thor::game::P73_4_FUNC_06009F44);
        st16(obj + thor::game::P73_4_OFF_OBJ_WORD80, static_cast<uint16_t>((c.r[0] & 31u) + 30u));
        native_jsr(c, 0x060448C4u, thor::game::P73_4_FUNC_06009F44);
        st16(sub + 6u, static_cast<uint16_t>(c.r[0] & 3u));
        native_jsr(c, 0x060448CAu, thor::game::P73_4_FUNC_06009F44);
        st16(sub + 8u, static_cast<uint16_t>(c.r[0] & 3u));
        native_jsr(c, 0x060448D0u, thor::game::P73_4_FUNC_06009F44);
        st16(sub + 10u, static_cast<uint16_t>(c.r[0] & 3u));
    }
    const int16_t w6 = static_cast<int16_t>(ld16(sub + 6u));
    const int16_t z16 = static_cast<int16_t>(ld16(obj + thor::game::P73_4_OFF_OBJ_Z16));
    const bool vz_up = (w6 > 1 && z16 < 120) || (z16 < 28);
    st32(obj + thor::game::P73_4_OFF_OBJ_VEL_Z, static_cast<uint32_t>(
        thor::game::p73_4_step_clamp_vel(static_cast<int32_t>(ld32(obj + thor::game::P73_4_OFF_OBJ_VEL_Z)), vz_up)));
    st32(obj + thor::game::P73_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(
        thor::game::p73_4_step_clamp_vel(static_cast<int32_t>(ld32(obj + thor::game::P73_4_OFF_OBJ_VEL_X32)), w6 > 1)));
    const int16_t w8 = static_cast<int16_t>(ld16(sub + 8u));
    st32(obj + thor::game::P73_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(
        thor::game::p73_4_step_clamp_vel(static_cast<int32_t>(ld32(obj + thor::game::P73_4_OFF_OBJ_VEL_Y32)), w8 > 1)));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
        ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE92))));
    c.r[4] = obj;
    native_jsr(c, 0x06044990u, thor::game::P73_4_FUNC_0601ACF8);
    if (c.r[0] == 2u || c.r[0] == 3u) {
        st32(obj + thor::game::P73_4_OFF_OBJ_VEL_Y32,
            static_cast<uint32_t>(-static_cast<int32_t>(ld32(obj + thor::game::P73_4_OFF_OBJ_VEL_Y32))));
        st32(obj + thor::game::P73_4_OFF_OBJ_VEL_X32,
            static_cast<uint32_t>(-static_cast<int32_t>(ld32(obj + thor::game::P73_4_OFF_OBJ_VEL_X32))));
    }
    const uint16_t w18 = ld16(sub + 18u);
    if (w18 == 0u) {
        c.r[5] = 2u; c.r[4] = obj;
        native_jsr(c, 0x060449BAu, thor::game::P73_4_FUNC_0601A4C6);
        const uint32_t tgt = c.r[0];
        if (tgt != 0u) {
            const int16_t st = static_cast<int16_t>(ld16(tgt + thor::game::P73_4_OFF_OBJ_WORD7E));
            if (st <= 5 || st >= 13) {
                c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tgt + 20u))));
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tgt + 16u))));
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
                native_jsr(c, 0x060449E6u, thor::game::P73_4_FUNC_0606BEAC);
                if (static_cast<int32_t>(c.r[0]) < 0x00B4) {
                    st16(obj + thor::game::P73_4_OFF_OBJ_WORD7E, 1u);
                    st16(obj + thor::game::P73_4_OFF_OBJ_STATE76, 0u);
                }
            }
        }
    } else {
        st16(sub + 18u, static_cast<uint16_t>(w18 - 1u));
    }
    c.r[4] = obj;
    native_jsr(c, 0x06044A02u, thor::game::P73_4_FUNC_060446AC);
    st32(obj + thor::game::P73_4_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P73_4_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P73_4_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P73_4_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P73_4_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P73_4_OFF_OBJ_VEL_Y32));
}

} // namespace thor::probe
