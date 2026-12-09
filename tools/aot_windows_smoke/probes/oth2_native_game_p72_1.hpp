#pragma once
/**
 * @file oth2_native_game_p72_1.hpp
 * @brief Direct-call native overrides for P72 Packet-1 game functions (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0603FC1C`, `0x0605C388`, `0x0603C52C`, `0x060801AC`, `0x06072FF0`,
 * `0x0604CF0E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p72_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603FC1C`.
inline void p72_1_f_0603FC1C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 7u;
        c.r[4] = obj;
        native_jsr(c, 0x0603FC38u, thor::game::P72_1_FUNC_0600B1E6);
        st8(obj + thor::game::P72_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE7) | 0x20u));
        st32(sub + 16u, 0x5000u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0603FC48u, thor::game::P72_1_FUNC_0603ECCE);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0603FC50u, thor::game::P72_1_FUNC_0603EE0A);

    const int16_t timer = static_cast<int16_t>(ld16(sub + 22u) - 1u);
    st16(sub + 22u, static_cast<uint16_t>(timer));
    bool do_transition = (timer <= 0);
    if (!do_transition) {
        c.r[5] = ld32(sub + 4u);
        c.r[4] = obj;
        native_jsr(c, 0x0603FC62u, thor::game::P72_1_FUNC_0603F1E4);
        do_transition = (c.r[0] != 0u);
    }
    if (do_transition) {
        c.r[6] = thor::game::P72_1_TBL_060859F0;
        c.r[5] = 10u;
        c.r[4] = obj;
        native_jsr(c, 0x0603FC70u, thor::game::P72_1_FUNC_0601BF98);
    } else if (static_cast<int16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_WORD52)) == 20) {
        st16(obj + thor::game::P72_1_OFF_OBJ_WORD50,
            static_cast<uint16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_WORD50) + 1u));
    } else if (ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE61) >= 7u) {
        c.r[6] = thor::game::P72_1_FUNC_0603EB1C;
        c.r[5] = 2u;
        c.r[4] = obj;
        native_jsr(c, 0x0603FCB6u, thor::game::P72_1_FUNC_0600E384);
    }

    if (ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE61) < 6u) {
        return;
    }
    c.r[5] = ld32(sub + 4u);
    c.r[4] = obj;
    native_jsr(c, 0x0603FCCAu, thor::game::P72_1_FUNC_0601B488);
    st16(sub + 14u, static_cast<uint16_t>(c.r[0] & 0xFFFFu));

    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 20u))));
    c.r[4] = 40u;
    native_jsr(c, 0x0603FCD6u, thor::game::P72_1_FUNC_0600406C);
    c.r[6] = c.r[0];
    c.r[5] = ld32(sub + 4u);
    c.r[4] = obj;
    native_jsr(c, 0x0603FCE0u, thor::game::P72_1_FUNC_0601B1E8);
    uint16_t out_ang = ld16(sub + 14u);
    if (c.r[0] != 0u) {
        const int32_t a = static_cast<int16_t>(out_ang);
        const int32_t t = (a > 0) ? 1 : 0;
        out_ang = ((a - t) != 0) ? 0x00B4u : 0xFF4Cu;
    }
    st16(sub + 12u, out_ang);
    c.r[4] = obj;
    native_jsr(c, 0x0603FD08u, thor::game::P72_1_FUNC_0603F496);
    st32(obj + thor::game::P72_1_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P72_1_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P72_1_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P72_1_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x0605C388`.
inline void p72_1_f_0605C388(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_1_OFF_SUBSTRUCT_D4;
    if ((static_cast<int16_t>(ld16(thor::game::P72_1_ADDR_06088B0A)) & 31) == 0) {
        c.r[6] = 31u;
        c.r[5] = 3u;
        c.r[4] = obj;
        native_jsr(c, 0x0605C3AAu, thor::game::P72_1_FUNC_06013924);
    }
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0605C3B2u, thor::game::P72_1_FUNC_0600E380);

    const uint32_t target = ld32(sub + 4u);
    const int16_t tx = static_cast<int16_t>(ld16(target + thor::game::P72_1_OFF_OBJ_X16));
    const int16_t ox = static_cast<int16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_X16));
    const int32_t vx = thor::game::p72_1_step_clamp_vel(
        static_cast<int32_t>(ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_X32)), tx > ox);
    st32(obj + thor::game::P72_1_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vx));

    const int16_t ty = static_cast<int16_t>(ld16(target + thor::game::P72_1_OFF_OBJ_Y16));
    const int16_t oy = static_cast<int16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_Y16));
    const int32_t vy = thor::game::p72_1_step_clamp_vel(
        static_cast<int32_t>(ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_Y32)), ty > oy);
    st32(obj + thor::game::P72_1_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy));

    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(ty));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(tx));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(oy));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(ox));
    native_jsr(c, 0x0605C466u, thor::game::P72_1_FUNC_0606BEAC);

    if (static_cast<int32_t>(c.r[0]) < 30) {
        if (static_cast<int16_t>(ld16(target + thor::game::P72_1_OFF_OBJ_WORD7E)) < 11) {
            st16(target + thor::game::P72_1_OFF_OBJ_WORD7E, 20u);
            st16(target + thor::game::P72_1_OFF_OBJ_STATE76, 41u);
            st16(obj, 0u);
        } else {
            st16(obj + thor::game::P72_1_OFF_OBJ_WORD7E, 31u);
            st16(obj + thor::game::P72_1_OFF_OBJ_WORD80, 120u);
        }
    }
    st32(obj + thor::game::P72_1_OFF_OBJ_VEL_Z, 0u);
    st32(obj + thor::game::P72_1_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P72_1_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P72_1_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P72_1_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x0603C52C`.
inline void p72_1_f_0603C52C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_WORD80)) < 0) {
        if (static_cast<int16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_STATE76)) != 5) {
            c.r[5] = 5u;
            c.r[4] = obj;
            native_jsr(c, 0x0603C552u, thor::game::P72_1_FUNC_0600B1E6);
        }
        st32(sub, (ld32(sub) & 0xFFFFFFFEu) | 0x00040000u);
        st8(obj + thor::game::P72_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE7) & 0xF6u));
        return;
    }

    c.r[4] = obj;
    native_jsr(c, 0x0603C57Eu, thor::game::P72_1_FUNC_0603D73E);
    if ((ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE5) & 1u) != 0u && ld16(sub + 10u) != 0u) {
        c.r[7] = 2u;
        c.r[6] = 0xFFFFFFFDu;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
            ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE5C))));
        c.r[4] = obj;
        native_jsr(c, 0x0603C59Au, thor::game::P72_1_FUNC_0601B5C6);
        st8(obj + thor::game::P72_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0] & 0xFFu));

        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
            ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE5C))));
        native_jsr(c, 0x0603C5A6u, thor::game::P72_1_FUNC_0601B1BA);
        st16(sub + 6u, static_cast<uint16_t>(c.r[0] & 0xFFFFu));

        c.r[6] = ld32(sub + 12u);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 6u))));
        c.r[4] = obj;
        native_jsr(c, 0x0603C5B4u, thor::game::P72_1_FUNC_0601B6E2);
    }

    c.r[4] = obj;
    native_jsr(c, 0x0603C5BEu, thor::game::P72_1_FUNC_06018BD4);
    if (c.r[0] == 3u || c.r[0] == 4u) {
        c.r[6] = thor::game::P72_1_TBL_060859A0;
        c.r[5] = (c.r[0] == 3u) ? 1u : 9u;
        c.r[4] = obj;
        native_jsr(c, 0x0603C5ECu, thor::game::P72_1_FUNC_0601BF98);
        return;
    }

    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_WORD80));
    if (timer == 0) {
        if ((ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
            c.r[6] = thor::game::P72_1_TBL_060859A0;
            c.r[5] = 4u;
            c.r[4] = obj;
            native_jsr(c, 0x0603C606u, thor::game::P72_1_FUNC_0601BF98);
            st16(obj + thor::game::P72_1_OFF_OBJ_WORD80, 20u);
            return;
        }
    } else {
        st16(obj + thor::game::P72_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
    }

    if (ld16(obj + thor::game::P72_1_OFF_OBJ_WORD52) != 0u) {
        st32(obj + thor::game::P72_1_OFF_OBJ_POS_X32,
            ld32(obj + thor::game::P72_1_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_X32));
        st32(obj + thor::game::P72_1_OFF_OBJ_POS_Y32,
            ld32(obj + thor::game::P72_1_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_Y32));
    }
}

/// @brief Native override for `0x060801AC`.
inline void p72_1_f_060801AC(SH2Context& c) {
    const uint32_t cnt_ptr = c.r[4];
    auto ctx = []() -> uint32_t { return ld32(thor::game::P72_1_ADDR_06088648); };
    auto state = [&]() -> uint32_t { return ld32(ctx() + 0x0348u); };
    auto set_state = [&](uint32_t s) { st32(ctx() + 0x0348u, s); };

    if (state() == 1u) {
        const uint32_t base = ctx();
        c.r[5] = base + 0x035Cu;
        c.r[4] = ld32(base + 0x034Cu);
        native_jsr(c, 0x060801D0u, thor::game::P72_1_FUNC_06081744);
        st32(cnt_ptr, ld32(cnt_ptr) + 1u);
        native_jsr(c, 0x060801D8u, thor::game::P72_1_FUNC_060806FE);

        c.r[5] = 0u;
        c.r[4] = ld32(ctx() + 0x034Cu);
        native_jsr(c, 0x060801E4u, thor::game::P72_1_FUNC_060816F6);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            return;
        }
        native_jsr(c, 0x060801F2u, thor::game::P72_1_FUNC_060806FE);
        st32(cnt_ptr, ld32(cnt_ptr) + 1u);
        set_state(2u);
    }
    if (state() == 2u) {
        const uint32_t base = ctx();
        c.r[7] = ld32(base + 0x034Cu);
        c.r[6] = ld32(base + 0x0358u);
        c.r[5] = ld32(base + 0x0354u);
        c.r[4] = ld32(base + 0x0350u);
        native_jsr(c, 0x06080226u, thor::game::P72_1_FUNC_060810D8);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            return;
        }
        native_jsr(c, 0x0608024Cu, thor::game::P72_1_FUNC_060806FE);
        st32(cnt_ptr, ld32(cnt_ptr) + 1u);
        set_state(3u);
    }
    if (state() == 3u) {
        c.r[4] = 0x0100u;
        native_jsr(c, 0x0608026Au, thor::game::P72_1_FUNC_06080654);
        if (c.r[0] != 0u) {
            set_state(4u);
        }
    }
    if (state() == 4u) {
        const uint32_t base = ctx();
        c.r[5] = ld32(base + 0x035Cu);
        c.r[4] = ld32(base + 0x034Cu);
        native_jsr(c, 0x06080290u, thor::game::P72_1_FUNC_060816F6);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            return;
        }
        st32(cnt_ptr, ld32(cnt_ptr) + 1u);
        set_state(5u);
    }
    if (state() == 5u) {
        c.r[4] = 64u;
        native_jsr(c, 0x060802B6u, thor::game::P72_1_FUNC_06080654);
        if (c.r[0] == 1u) {
            set_state(0u);
        }
    }
    c.r[0] = state();
}

/// @brief Native override for `0x06072FF0`.
inline void p72_1_f_06072FF0(SH2Context& c) {
    const uint32_t obj = ld32(c.r[4]);
    const uint32_t s10 = obj + 52u;
    const uint32_t s12 = ld32(obj + 0x013Cu);
    if (ld32(s10 + 108u) == 0u) {
        return;
    }
    c.r[15] -= 12u;
    const uint32_t sp = c.r[15];

    const uint32_t slot = thor::game::P72_1_ADDR_25A00000 +
        ld32(thor::game::P72_1_ADDR_25A00404) + (ld32(obj + 24u) << 4);
    while (ld8(slot) != 0u) {
        c.r[4] = 100u;
        native_jsr(c, 0x0607302Eu, thor::game::P72_1_FUNC_06072D70);
        SH2_POLL(c);
    }

    const uint32_t rate_param = ld32(s10 + 124u);
    c.r[1] = 0x0000AC44u;
    c.r[0] = rate_param + 1u;
    native_jsr(c, 0x06073044u, thor::game::P72_1_FUNC_0606DDB8);

    const int32_t note = static_cast<int8_t>(ld8(thor::game::P72_1_TBL_06086538 + c.r[0]));
    c.r[1] = static_cast<uint32_t>(note);
    c.r[0] = 0x0000AC44u;
    native_jsr(c, 0x06073052u, thor::game::P72_1_FUNC_06073550);

    const uint32_t base_rate = c.r[0];
    c.r[1] = (rate_param - base_rate) << 10;
    native_jsr(c, 0x06073060u, thor::game::P72_1_FUNC_0606DDB8);
    const uint32_t fns = c.r[0] & 0x03FFu;

    st8(sp + 2u, thor::game::p72_1_pack_snd_flags(
        ld8(s12 + 37u), ld8(s12 + 38u), ld32(obj + 28u)));
    st8(sp + 3u, static_cast<uint8_t>(
        (((ld32(obj + 44u) & 7u) << 5) | (ld32(obj + 40u) & 31u)) & 0xFFu));
    st16(sp + 4u, static_cast<uint16_t>((ld32(obj + 32u) >> 4) & 0xFFFFu));
    st16(sp + 6u, static_cast<uint16_t>(ld32(obj + 36u) & 0xFFFFu));

    const uint32_t oct = (0u - static_cast<uint32_t>(note)) & 15u;
    st16(sp + 8u, static_cast<uint16_t>(((oct << 11) | fns) & 0xFFFFu));
    st8(sp + 10u, 0u);
    st8(sp + 11u, 0u);

    c.r[6] = 12u;
    c.r[5] = sp;
    c.r[4] = slot;
    native_jsr(c, 0x0607310Cu, thor::game::P72_1_FUNC_06072E8C);
    st8(slot, 0x85u);
    c.r[4] = ld32(obj + 28u);
    native_jsr(c, 0x06073114u, thor::game::P72_1_FUNC_06072DF0);
    c.r[15] += 12u;
}

/// @brief Native override for `0x0604CF0E`.
inline void p72_1_f_0604CF0E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 12u;
    c.r[4] = obj;
    native_jsr(c, 0x0604CF1Cu, thor::game::P72_1_FUNC_0600E380);
    if (c.r[0] == 1u || (ld32(obj + thor::game::P72_1_OFF_OBJ_FLAGS8) & 0x0200u) != 0u) {
        st16(obj + thor::game::P72_1_OFF_OBJ_WORD7E, 31u);
        return;
    }

    const uint32_t p_addr = thor::game::P72_1_ADDR_06088F3C;
    const int16_t p_type = static_cast<int16_t>(ld16(p_addr));
    if (p_type >= 5 && p_type <= 8 && ld8(thor::game::P72_1_ADDR_060917BF) == 0u) {
        c.r[15] -= 8u;
        st32(c.r[15] + 4u, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(p_addr + 24u)))));
        st32(c.r[15], static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(p_addr + 20u)))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(p_addr + 16u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_Z16))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_Y16))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_X16))));
        native_jsr(c, 0x0604CF70u, thor::game::P72_1_FUNC_0606BEC4);
        c.r[15] += 8u;
        if (static_cast<int32_t>(c.r[0]) < 32) {
            st8(thor::game::P72_1_ADDR_060917BF, 1u);
            c.r[6] = 32u;
            c.r[5] = 103u;
            c.r[4] = obj;
            native_jsr(c, 0x0604CF88u, thor::game::P72_1_FUNC_06013924);
        }
    }

    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0604CF90u, thor::game::P72_1_FUNC_0601A4C6);
    const uint32_t other = c.r[0];
    if (other != 0u) {
        c.r[5] = static_cast<uint32_t>(
            static_cast<int16_t>(ld16(other + thor::game::P72_1_OFF_OBJ_X16)) -
            static_cast<int16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_X16)));
        c.r[4] = static_cast<uint32_t>(
            static_cast<int16_t>(ld16(other + thor::game::P72_1_OFF_OBJ_Y16)) -
            static_cast<int16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_Y16)));
        native_jsr(c, 0x0604CFB0u, thor::game::P72_1_FUNC_0606BFBC);

        const uint32_t ang = static_cast<uint32_t>(
            thor::game::p72_1_wrap_deg180(static_cast<int16_t>(c.r[0] & 0xFFFFu))) << 16;
        c.r[4] = ang;
        native_jsr(c, 0x0604CFC4u, thor::game::P72_1_FUNC_06077988);
        st32(obj + thor::game::P72_1_OFF_OBJ_POS_X32,
            static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) << 3) >> 5));

        c.r[4] = ang;
        native_jsr(c, 0x0604CFDAu, thor::game::P72_1_FUNC_06077948);
        const int32_t s6 = static_cast<int32_t>(c.r[0] * 6u);
        st32(obj + thor::game::P72_1_OFF_OBJ_POS_Y32, static_cast<uint32_t>(s6 >> 5));
    }

    st32(obj + thor::game::P72_1_OFF_OBJ_PARAM34, 0xFFFFEB00u);
    int32_t scale = static_cast<int16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_WORD58));
    if (static_cast<int16_t>(ld16(obj + thor::game::P72_1_OFF_OBJ_WORD80)) != 0) {
        scale += 2;
        if (static_cast<int16_t>(scale) > 256) {
            scale = 256;
            st16(obj + thor::game::P72_1_OFF_OBJ_WORD80, 0u);
        }
    } else {
        scale -= 2;
        if (static_cast<int16_t>(scale) < 128) {
            scale = 128;
            st16(obj + thor::game::P72_1_OFF_OBJ_WORD80, 1u);
        }
    }
    st16(obj + thor::game::P72_1_OFF_OBJ_WORD58, static_cast<uint16_t>(scale));
    st16(obj + thor::game::P72_1_OFF_OBJ_WORD5A, static_cast<uint16_t>(scale));
}

/// @brief Dispatch P72 Packet-1 native overrides (`6` functions).
inline bool handle_p72_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0603FC1Cu: p72_1_f_0603FC1C(c); return true;
        case 0x0605C388u: p72_1_f_0605C388(c); return true;
        case 0x0603C52Cu: p72_1_f_0603C52C(c); return true;
        case 0x060801ACu: p72_1_f_060801AC(c); return true;
        case 0x06072FF0u: p72_1_f_06072FF0(c); return true;
        case 0x0604CF0Eu: p72_1_f_0604CF0E(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
