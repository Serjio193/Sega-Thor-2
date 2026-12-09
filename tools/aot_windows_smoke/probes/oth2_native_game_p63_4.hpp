#pragma once
/**
 * @file oth2_native_game_p63_4.hpp
 * @brief Direct-call native overrides for P63 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600AF60`, `0x0602ABB4`, `0x0602DD18`, `0x060318D4`, `0x0603511E`,
 * `0x0603C164`, `0x060433EC`, `0x060445D8`, `0x06048E20`, `0x06054FEC`,
 * `0x06055C94`, `0x060677A8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p63_0th2_4.hpp"

namespace thor::probe {

namespace tg = thor::game;

/// @brief Read signed 16-bit guest word.
inline int16_t p63_4_i16(uint32_t addr) { return static_cast<int16_t>(ld16(addr)); }

/// @brief Read signed 16-bit guest word sign-extended to 32-bit unsigned.
inline uint32_t p63_4_sext16(uint32_t addr) { return static_cast<uint32_t>(static_cast<int32_t>(p63_4_i16(addr))); }

/// @brief Call `0x0601BF98` (state transition) with `(obj, state, tbl)`.
inline void p63_4_set_state(SH2Context& c, uint32_t ret_pc, uint32_t obj, uint32_t state, uint32_t tbl) {
    c.r[6] = tbl;
    c.r[5] = state;
    c.r[4] = obj;
    native_jsr(c, ret_pc, tg::P63_4_FUNC_0601BF98);
}

/// @brief Native override for `0x0600AF60` (VDP2 scroll/tilemap strip update, 6x34+2).
inline void p63_4_f_0600AF60(SH2Context& c) {
    st8(tg::P63_4_PTR_06093206, static_cast<uint8_t>(ld8(tg::P63_4_PTR_06093206) - 1u));
    for (uint32_t pass = 6u; pass > 0u; --pass) {
        if (pass != 6u) SH2_POLL(c);
        uint32_t dst = tg::P63_4_VRAM_25E18020;
        uint32_t src = tg::P63_4_VRAM_25E18420;
        if (static_cast<int8_t>(ld8(tg::P63_4_PTR_06093207)) == 0) {
            const uint32_t vcnt = ld32(tg::P63_4_PTR_06096514);
            while (ld32(tg::P63_4_PTR_06096514) == vcnt) SH2_POLL(c);
            if (static_cast<int8_t>(ld8(tg::P63_4_PTR_06093208)) != 0
                && (ld16(tg::P63_4_PTR_06096A30) & 0x80u) != 0u) {
                st8(tg::P63_4_PTR_06093208, 2u);
            }
            c.r[4] = 1u;
            native_jsr(c, 0x0600AFB6u, tg::P63_4_FUNC_06014D08);
        }
        for (uint32_t row = 34u; row > 0u; --row, dst += 0x100u, src += 0x100u) {
            if (row != 34u) SH2_POLL(c);
            for (uint32_t col = 64u; col > 0u; col -= 2u, dst += 8u, src += 8u) {
                if (col != 64u) SH2_POLL(c);
                st32(dst, ld32(src));
                st32(dst + 4u, ld32(src + 4u));
            }
        }
        for (uint32_t row = 2u; row > 0u; --row, dst += 0x100u) {
            if (row != 2u) SH2_POLL(c);
            for (uint32_t col = 64u; col > 0u; col -= 2u, dst += 8u) {
                if (col != 64u) SH2_POLL(c);
                st32(dst, 0x11111111u);
                st32(dst + 4u, 0x11111111u);
            }
        }
    }
}

/// @brief Native override for `0x0602ABB4` (spawn/init child projectile/effect).
inline void p63_4_f_0602ABB4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t child = ld32(obj + tg::P63_4_OFF_SUBSTRUCT_D4 + 16u);
    if (p63_4_i16(child) != -1) return;
    c.r[4] = 32u;
    native_jsr(c, 0x0602ABCEu, tg::P63_4_FUNC_060186F0);
    c.r[5] = child;
    c.r[4] = obj;
    native_jsr(c, 0x0602ABD6u, tg::P63_4_FUNC_06019386);
    c.r[6] = 0x002FD62Cu;
    c.r[5] = 0x002F0390u;
    c.r[4] = child;
    native_jsr(c, 0x0602ABE0u, tg::P63_4_FUNC_06019A34);
    switch (static_cast<int8_t>(ld8(child + tg::P63_4_OFF_OBJ_DIR))) {
        case 0: st32(child + tg::P63_4_OFF_OBJ_VEL_Y, ld32(child + tg::P63_4_OFF_OBJ_VEL_Y) + 0xFFEC0000u); break;
        case 1: st32(child + tg::P63_4_OFF_OBJ_VEL_X, ld32(child + tg::P63_4_OFF_OBJ_VEL_X) + 0x00180000u); break;
        case 2: st32(child + tg::P63_4_OFF_OBJ_VEL_Y, ld32(child + tg::P63_4_OFF_OBJ_VEL_Y) + 0x00140000u); break;
        case 3: st32(child + tg::P63_4_OFF_OBJ_VEL_X, ld32(child + tg::P63_4_OFF_OBJ_VEL_X) + 0xFFE80000u); break;
        default: break;
    }
    st32(child + tg::P63_4_OFF_OBJ_VEL_Z2, ld32(child + tg::P63_4_OFF_OBJ_VEL_Z2) + 0x00480000u);
    st16(child + tg::P63_4_OFF_OBJ_HALF_W, 4u);
    st16(child + tg::P63_4_OFF_OBJ_HALF_H, 3u);
    st8(child + tg::P63_4_OFF_OBJ_BYTE1E, 2u);
    c.r[6] = 0u;
    c.r[5] = 8u;
    c.r[4] = child;
    native_jsr(c, 0x0602AC3Au, tg::P63_4_FUNC_0600B204);
    st16(child + tg::P63_4_OFF_OBJ_WORD58, 64u);
    st16(child + tg::P63_4_OFF_OBJ_WORD5A, 64u);
    c.r[5] = 0x00028000u;
    c.r[4] = child;
    native_jsr(c, 0x0602AC4Cu, tg::P63_4_FUNC_0601980E);
    st16(child + tg::P63_4_OFF_OBJ_FLAGS2, 0x0080u);
    st8(child + tg::P63_4_OFF_OBJ_BYTE6, ld8(child + tg::P63_4_OFF_OBJ_BYTE6) & 0xFBu);
}

/// @brief Native override for `0x0602DD18` (check proximity to first 2 actors).
inline void p63_4_f_0602DD18(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P63_4_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x0602DD34u, tg::P63_4_FUNC_060182CA);
    st16(sub + 18u, static_cast<uint16_t>(c.r[0]));

    uint32_t actor = tg::P63_4_PTR_06088D14;
    for (int32_t i = 2; i > 0; --i, actor += tg::P63_4_OBJ_STRIDE) {
        if (i != 2) SH2_POLL(c);
        c.r[4] = actor;
        native_jsr(c, 0x0602DD42u, tg::P63_4_FUNC_060193A6);
        if (c.r[0] == 0u) continue;
        bool hit = (ld32(actor + tg::P63_4_OFF_OBJ_DWORD_C8) == obj);
        if (!hit) {
            const int32_t z_obj = p63_4_i16(obj + tg::P63_4_OFF_OBJ_POS_Z);
            const int32_t z_act = p63_4_i16(actor + tg::P63_4_OFF_OBJ_POS_Z);
            if (z_obj + 80 <= z_act) continue;
            if (z_obj + p63_4_i16(obj + tg::P63_4_OFF_OBJ_WORD24)
                >= z_act + static_cast<int8_t>(ld8(actor + tg::P63_4_OFF_OBJ_BYTE23))) {
                continue;
            }
            c.r[7] = p63_4_sext16(obj + tg::P63_4_OFF_OBJ_POS_Y);
            c.r[6] = p63_4_sext16(obj + tg::P63_4_OFF_OBJ_POS_X);
            c.r[5] = p63_4_sext16(actor + tg::P63_4_OFF_OBJ_POS_Y);
            c.r[4] = p63_4_sext16(actor + tg::P63_4_OFF_OBJ_POS_X);
            native_jsr(c, 0x0602DD88u, tg::P63_4_FUNC_0606BEAC);
            if (static_cast<int32_t>(c.r[0]) >= 20) continue;
            const uint32_t saved = p63_4_sext16(sub + 18u);
            c.r[4] = actor;
            native_jsr(c, 0x0602DD98u, tg::P63_4_FUNC_060182CA);
            if (c.r[0] != saved) continue;
            hit = true;
        }
        if (hit) {
            st16(obj + tg::P63_4_OFF_OBJ_WORD7E, 11u);
            st16(obj + tg::P63_4_OFF_OBJ_WORD4C, 13u);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060318D4` (bitmask clear loop on `0x060917CC`/`0x060917D0`).
inline void p63_4_f_060318D4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + tg::P63_4_OFF_SUBSTRUCT_D4;
    c.r[4] = other;
    native_jsr(c, 0x060318F6u, tg::P63_4_FUNC_060182CA);
    const uint32_t r5 = c.r[0];

    if ((ld32(tg::P63_4_PTR_060917CC) & 0x00800000u) == 0u || r5 == 2u || r5 == 4u) return;
    const uint32_t sub_z = p63_4_sext16(sub + 24u);
    if (sub_z == 2u || sub_z == 4u) return;
    if (r5 == 0u && sub_z == 0u) {
        native_jsr(c, 0x0603192Cu, tg::P63_4_FUNC_060192C0);
        const int32_t floor_z = static_cast<int16_t>(c.r[0]);
        if (floor_z <= p63_4_i16(obj + tg::P63_4_OFF_OBJ_POS_Z)) return;
        const int32_t other_span = p63_4_i16(other + tg::P63_4_OFF_OBJ_POS_Z) - p63_4_i16(other + 12u);
        if (floor_z <= other_span) return;
    }
    uint32_t mask = 1u;
    uint32_t bit = 2u;
    for (int32_t cnt = 19; cnt > 0; --cnt) {
        if (cnt != 19) SH2_POLL(c);
        if ((ld32(tg::P63_4_PTR_060917CC) & bit) != 0u) {
            mask |= bit;
            bit <<= 1;
        } else {
            st32(tg::P63_4_PTR_060917CC, ld32(tg::P63_4_PTR_060917CC) & mask);
            st32(tg::P63_4_PTR_060917D0, ld32(tg::P63_4_PTR_060917D0) & mask);
            return;
        }
    }
}

/// @brief Native override for `0x0603511E` (actor attack/state transition).
inline void p63_4_f_0603511E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P63_4_OFF_SUBSTRUCT_D4;
    const uint32_t target = ld32(sub + 12u);
    if (p63_4_i16(target) <= 0 || p63_4_i16(target + tg::P63_4_OFF_OBJ_WORD72) == 0) {
        c.r[0] = 0u;
        return;
    }
    uint32_t timer = 0u;
    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, 0x0603514Eu, tg::P63_4_FUNC_06034D58);
    uint32_t next_state = sub;
    switch (static_cast<int32_t>(c.r[0])) {
        case -1: c.r[0] = 0u; return;
        case 0: {
            const uint8_t flags = ld8(sub);
            next_state = ((flags & 2u) != 0u) ? (((flags & 4u) != 0u) ? 2u : 3u) : 1u;
            timer = 65u;
            break;
        }
        case 1: next_state = 12u; break;
        case 2: next_state = 20u; break;
        default: break;
    }
    const uint32_t speed = (static_cast<uint32_t>(ld8(obj + tg::P63_4_OFF_OBJ_BYTE61)) << 11) + 0x0001A000u;
    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, 0x060351A6u, tg::P63_4_FUNC_0601B488);
    c.r[6] = speed;
    c.r[5] = c.r[0];
    c.r[4] = obj;
    native_jsr(c, 0x060351AEu, tg::P63_4_FUNC_06034B58);
    p63_4_set_state(c, 0x060351BAu, obj, next_state, tg::P63_4_TBL_060856EC);
    st16(obj + tg::P63_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    c.r[0] = 1u;
}

/// @brief Native override for `0x0603C164` (AI turn/jump state check).
inline void p63_4_f_0603C164(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P63_4_OFF_SUBSTRUCT_D4;
    bool do_turn = false;
    switch (static_cast<int8_t>(ld8(sub + 5u))) {
        case -3: do_turn = true; break;
        case -2: case -1: case 0: case 1: do_turn = false; break;
        case 2:
            c.r[4] = obj;
            native_jsr(c, 0x0603C1A2u, tg::P63_4_FUNC_0603BF8C);
            if (c.r[0] != 0u) { c.r[0] = 1u; return; }
            [[fallthrough]];
        case 3: case 4: case 5: {
            const uint32_t mask = ((ld8(obj + tg::P63_4_OFF_OBJ_DIR) & 1u) != 0u) ? 0x0480u : 0x0900u;
            if ((ld32(obj + tg::P63_4_OFF_OBJ_DWORD8) & mask) == 0u) { c.r[0] = 0u; return; }
            do_turn = true;
            break;
        }
        default: c.r[0] = 0u; return;
    }
    if (do_turn) {
        c.r[7] = 1u;
        c.r[6] = 0xFFFFFFFEu;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + tg::P63_4_OFF_OBJ_DIR))));
        c.r[4] = obj;
        native_jsr(c, 0x0603C1D2u, tg::P63_4_FUNC_0601B5C6);
        st8(obj + tg::P63_4_OFF_OBJ_DIR, static_cast<uint8_t>(c.r[0]));
        c.r[4] = c.r[0];
        native_jsr(c, 0x0603C1DEu, tg::P63_4_FUNC_0601B1BA);
        st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
        st16(sub + 12u, static_cast<uint16_t>(c.r[0]));
        st32(sub + 8u, (((ld8(sub + 4u) & 1u) != 0u) ? 0x2800u : 0u) + 0x00012000u);
    }
    p63_4_set_state(c, 0x0603C202u, obj, 9u, tg::P63_4_TBL_0608585C);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060433EC` (LOS/range branch state transition).
inline void p63_4_f_060433EC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t target = c.r[5];
    const uint32_t sub = obj + tg::P63_4_OFF_SUBSTRUCT_D4;
    const uint8_t param = ld8(obj + tg::P63_4_OFF_OBJ_BYTE61);
    if (param == 0u) {
        c.r[6] = 123u; c.r[5] = target; c.r[4] = obj;
        native_jsr(c, 0x0604341Au, tg::P63_4_FUNC_06019492);
        if (c.r[0] == 0u) { c.r[0] = 0u; return; }
        p63_4_set_state(c, 0x06043426u, obj, 4u, tg::P63_4_TBL_060859F0);
        c.r[0] = 2u;
        return;
    }
    if (param == 3u) {
        c.r[5] = p63_4_sext16(sub + 20u);
        c.r[4] = 90u;
        native_jsr(c, 0x06043440u, tg::P63_4_FUNC_0600406C);
        c.r[6] = c.r[0]; c.r[5] = target; c.r[4] = obj;
        native_jsr(c, 0x0604344Au, tg::P63_4_FUNC_0601B1E8);
        if (c.r[0] == 0u) { c.r[0] = 0u; return; }
        p63_4_set_state(c, 0x06043456u, obj, 5u, tg::P63_4_TBL_060859F0);
        st8(sub + 2u, 0u);
        st8(sub + 38u, 1u);
        c.r[0] = 3u;
        return;
    }
    c.r[6] = 123u; c.r[5] = target; c.r[4] = obj;
    native_jsr(c, 0x0604346Cu, tg::P63_4_FUNC_06019492);
    if (c.r[0] == 0u) { c.r[0] = 0u; return; }
    p63_4_set_state(c, 0x06043478u, obj, 3u, tg::P63_4_TBL_060859F0);
    st8(sub + 2u, 1u);
    st8(sub + 38u, 1u);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060445D8` (hover Z velocity tracking).
inline void p63_4_f_060445D8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P63_4_OFF_SUBSTRUCT_D4;
    const uint32_t ref = ld32(sub + 8u);
    if (ref != 0u && static_cast<int32_t>(ld32(ref + tg::P63_4_OFF_OBJ_DWORD_BC)) >= 0) {
        st16(sub + 38u, ld16(ref + tg::P63_4_OFF_OBJ_POS_Z));
    } else if (static_cast<int32_t>(ld32(obj + tg::P63_4_OFF_OBJ_DWORD_BC)) >= 0) {
        c.r[4] = obj;
        native_jsr(c, 0x0604460Cu, tg::P63_4_FUNC_060182CA);
        c.r[6] = c.r[0] & 1u;
        c.r[5] = p63_4_sext16(obj + tg::P63_4_OFF_OBJ_POS_Y);
        c.r[4] = p63_4_sext16(obj + tg::P63_4_OFF_OBJ_POS_X);
        native_jsr(c, 0x0604461Cu, tg::P63_4_FUNC_0601BE92);
        st16(sub + 38u, static_cast<uint16_t>(c.r[0]));
    }
    const int32_t vel = tg::p63_4_step_hover_vel(
        static_cast<int32_t>(ld32(sub + 12u)),
        p63_4_i16(obj + tg::P63_4_OFF_OBJ_POS_Z),
        p63_4_i16(sub + 38u));
    st32(sub + 12u, static_cast<uint32_t>(vel));
    st32(obj + tg::P63_4_OFF_OBJ_VEL_Z2, ld32(obj + tg::P63_4_OFF_OBJ_VEL_Z2) + static_cast<uint32_t>(vel));
}

/// @brief Native override for `0x06048E20` (spawn/init child debris/spark).
inline void p63_4_f_06048E20(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P63_4_OFF_SUBSTRUCT_D4;
    const uint32_t child = ld32(sub + 4u);
    if (p63_4_i16(child) != -1) return;
    c.r[5] = child;
    c.r[4] = obj;
    native_jsr(c, 0x06048E3Eu, tg::P63_4_FUNC_06019386);
    st8(child + tg::P63_4_OFF_OBJ_BYTE7, ld8(child + tg::P63_4_OFF_OBJ_BYTE7) | 9u);
    st16(child + tg::P63_4_OFF_OBJ_WORD7E, 12u);
    st16(child + tg::P63_4_OFF_OBJ_WORD4C, 0u);
    native_jsr(c, 0x06048E54u, tg::P63_4_FUNC_06009F44);
    st16(child + tg::P63_4_OFF_OBJ_WORD40, static_cast<uint16_t>((c.r[0] & 7u) - 3u));
    native_jsr(c, 0x06048E60u, tg::P63_4_FUNC_06009F44);
    st16(child + tg::P63_4_OFF_OBJ_WORD44, static_cast<uint16_t>((c.r[0] & 7u) - 3u));
    native_jsr(c, 0x06048E6Cu, tg::P63_4_FUNC_06009F44);
    st32(child + tg::P63_4_OFF_OBJ_VEL_Z, (c.r[0] & 7u) - 3u);
    st16(child + tg::P63_4_OFF_OBJ_WORD58, 0x00C8u);
    st16(child + tg::P63_4_OFF_OBJ_WORD5A, 0x00C8u);
    st16(child + tg::P63_4_OFF_OBJ_HALF_W, static_cast<uint16_t>(tg::p63_4_half_trunc_zero(p63_4_i16(sub + 38u))));
    st16(child + tg::P63_4_OFF_OBJ_HALF_H, static_cast<uint16_t>(tg::p63_4_half_trunc_zero(p63_4_i16(sub + 40u))));
    st8(child + tg::P63_4_OFF_OBJ_BYTE61, 5u);
    st16(child + tg::P63_4_OFF_OBJ_WORD8A, 0u);
    c.r[1] = p63_4_sext16(sub + 116u);
    c.r[0] = 3u;
    native_jsr(c, 0x06048EAEu, tg::P63_4_FUNC_0606DD04);
    st16(child + tg::P63_4_OFF_OBJ_WORD74, static_cast<uint16_t>(c.r[0]));
    st16(child + tg::P63_4_OFF_OBJ_WORD72, ld16(child + tg::P63_4_OFF_OBJ_WORD74));
    st8(child + tg::P63_4_OFF_OBJ_BYTE7, ld8(child + tg::P63_4_OFF_OBJ_BYTE7) | 16u);
    st16(child + tg::P63_4_OFF_OBJ_WORD80, 60u);
}

/// @brief Native override for `0x06054FEC` (apply radial knockback across 48 actors).
inline void p63_4_f_06054FEC(SH2Context& c) {
    const uint32_t ref = c.r[4];
    c.r[15] -= 12u;
    const uint32_t out_xy = c.r[15] + 4u;
    uint32_t actor = tg::P63_4_PTR_06088D14;
    for (int32_t i = 48; i > 0; --i, actor += tg::P63_4_OBJ_STRIDE) {
        if (i != 48) SH2_POLL(c);
        const int16_t id = p63_4_i16(actor);
        if (id <= 0 || id == 48) continue;
        if (static_cast<int8_t>(ld8(actor + tg::P63_4_OFF_OBJ_BYTE62)) != 0
            || (ld8(actor + tg::P63_4_OFF_OBJ_BYTE7) & 4u) != 0u) continue;
        if (id == 8 && static_cast<int8_t>(ld8(actor + tg::P63_4_OFF_OBJ_BYTE1E)) == 2) continue;
        c.r[5] = ref;
        c.r[4] = actor;
        native_jsr(c, 0x06055042u, tg::P63_4_FUNC_0601B488);
        const uint32_t angle = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        const uint32_t mag = (ld32(actor + tg::P63_4_OFF_OBJ_DWORDC) == 0u
            && p63_4_i16(actor + tg::P63_4_OFF_OBJ_WORD24) <= 34) ? 0x5800u : 0x0000B000u;
        c.r[6] = mag;
        c.r[5] = angle;
        c.r[4] = out_xy;
        native_jsr(c, 0x06055064u, tg::P63_4_FUNC_0601B718);
        st32(actor + tg::P63_4_OFF_OBJ_VEL_X, ld32(actor + tg::P63_4_OFF_OBJ_VEL_X) + ld32(out_xy));
        st32(actor + tg::P63_4_OFF_OBJ_VEL_Y, ld32(actor + tg::P63_4_OFF_OBJ_VEL_Y) + ld32(out_xy + 4u));
    }
    c.r[15] += 12u;
}

/// @brief Native override for `0x06055C94` (actor hit/damage/stun tick).
inline void p63_4_f_06055C94(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P63_4_OFF_SUBSTRUCT_D4;
    if (p63_4_i16(tg::P63_4_PTR_06088AFC) == 0) {
        st32(tg::P63_4_PTR_06088AF8, obj);
        st16(tg::P63_4_PTR_06088AFC, 2u);
    }
    st32(obj + tg::P63_4_OFF_OBJ_VEL_Z, 0u);
    if (static_cast<int8_t>(ld8(obj + tg::P63_4_OFF_OBJ_BYTE62)) != 0) {
        st16(obj + tg::P63_4_OFF_OBJ_WORD50, static_cast<uint16_t>(p63_4_i16(obj + tg::P63_4_OFF_OBJ_WORD50) + 1));
        const int8_t b62 = static_cast<int8_t>(ld8(obj + tg::P63_4_OFF_OBJ_BYTE62) - 1u);
        st8(obj + tg::P63_4_OFF_OBJ_BYTE62, static_cast<uint8_t>(b62));
        if (b62 != 0) {
            c.r[4] = obj;
            native_jsr(c, 0x06055CD6u, tg::P63_4_FUNC_06056984);
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    st16(obj + tg::P63_4_OFF_OBJ_WORD6A, 0u);
    if (static_cast<int8_t>(ld8(obj + tg::P63_4_OFF_OBJ_BYTE66)) == 0) { c.r[0] = 0u; return; }
    const int16_t hit_val = p63_4_i16(obj + tg::P63_4_OFF_OBJ_WORD68);
    st8(obj + tg::P63_4_OFF_OBJ_BYTE66, 0u);
    st16(obj + tg::P63_4_OFF_OBJ_WORD68, 0u);
    st16(obj + tg::P63_4_OFF_OBJ_WORD7C, static_cast<uint16_t>(static_cast<int32_t>(p63_4_i16(sub + 4u)) + 0x0000FFF0));
    if (hit_val == 0) { c.r[0] = 0u; return; }
    if ((static_cast<int8_t>(ld8(obj + tg::P63_4_OFF_OBJ_BYTE64)) & 2) != 0) {
        st8(obj + tg::P63_4_OFF_OBJ_BYTE64, 0u);
        c.r[0] = 0u;
        return;
    }
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(hit_val));
    c.r[5] = ld32(obj + tg::P63_4_OFF_OBJ_DWORD_C0);
    c.r[4] = obj;
    native_jsr(c, 0x06055D1Au, tg::P63_4_FUNC_06055B58);
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(hit_val));
    c.r[4] = obj;
    native_jsr(c, 0x06055D20u, tg::P63_4_FUNC_06055AF8);
    st16(obj + tg::P63_4_OFF_OBJ_WORD76, static_cast<uint16_t>(c.r[0]));
    if (static_cast<int16_t>(c.r[0]) == 0) { c.r[0] = 0u; return; }
    c.r[4] = obj;
    native_jsr(c, 0x06055D30u, tg::P63_4_FUNC_06055C0E);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060677A8` (spawner/timer tick).
inline void p63_4_f_060677A8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P63_4_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x060677B8u, tg::P63_4_FUNC_06061352);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    native_jsr(c, 0x060677C0u, tg::P63_4_FUNC_0606773C);
    const int16_t timer = p63_4_i16(obj + tg::P63_4_OFF_OBJ_WORD80);
    if (timer == 0) {
        const int16_t rem = p63_4_i16(sub + 12u);
        if (rem == 0) {
            if ((ld8(obj + tg::P63_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
                st16(ld32(sub + 16u) - 2u, 0u);
                st16(obj, 0u);
            }
            c.r[0] = 1u;
            return;
        }
        c.r[5] = 2u; c.r[4] = obj;
        native_jsr(c, 0x060677E6u, tg::P63_4_FUNC_06067D7A);
        if (c.r[0] != 0u) {
            int16_t w76 = static_cast<int16_t>(ld16(obj + tg::P63_4_OFF_OBJ_WORD76) + 2u);
            if (w76 >= 42) w76 = static_cast<int16_t>(w76 - 42);
            st16(obj + tg::P63_4_OFF_OBJ_WORD76, static_cast<uint16_t>(w76));
            st16(sub + 12u, static_cast<uint16_t>(rem - 1));
            st16(sub + 14u, static_cast<uint16_t>(ld16(sub + 14u) + 1u));
        }
        c.r[0] = 1u;
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    st16(obj + tg::P63_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next > 0 && (ld32(obj + tg::P63_4_OFF_OBJ_DWORD8) & 0x1F80u) == 0u) {
        c.r[6] = tg::P63_4_FUNC_06063874; c.r[5] = 5u; c.r[4] = obj;
        native_jsr(c, 0x06067846u, tg::P63_4_FUNC_0600E384);
        c.r[0] = 0u;
        return;
    }
    st16(obj + tg::P63_4_OFF_OBJ_WORD80, 0u);
    st8(obj + tg::P63_4_OFF_OBJ_BYTE5, ld8(obj + tg::P63_4_OFF_OBJ_BYTE5) & 0xF7u);
    c.r[5] = 32u; c.r[4] = obj;
    native_jsr(c, 0x06067838u, tg::P63_4_FUNC_0600B1E6);
    c.r[0] = 1u;
}

/// @brief Dispatch P63 Packet-4 native overrides (`12` functions).
inline bool handle_p63_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600AF60u: p63_4_f_0600AF60(c); return true;
        case 0x0602ABB4u: p63_4_f_0602ABB4(c); return true;
        case 0x0602DD18u: p63_4_f_0602DD18(c); return true;
        case 0x060318D4u: p63_4_f_060318D4(c); return true;
        case 0x0603511Eu: p63_4_f_0603511E(c); return true;
        case 0x0603C164u: p63_4_f_0603C164(c); return true;
        case 0x060433ECu: p63_4_f_060433EC(c); return true;
        case 0x060445D8u: p63_4_f_060445D8(c); return true;
        case 0x06048E20u: p63_4_f_06048E20(c); return true;
        case 0x06054FECu: p63_4_f_06054FEC(c); return true;
        case 0x06055C94u: p63_4_f_06055C94(c); return true;
        case 0x060677A8u: p63_4_f_060677A8(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
