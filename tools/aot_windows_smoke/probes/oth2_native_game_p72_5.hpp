#pragma once
/**
 * @file oth2_native_game_p72_5.hpp
 * @brief Direct-call native overrides for P72 Packet-5 game functions (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06049836`, `0x0603DF40`, `0x0606FBB6`, `0x06052FE6`, `0x0606846A`,
 * `0x060458F6`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p72_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06049836`.
inline void p72_5_f_06049836(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_5_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0604984Au, thor::game::P72_5_FUNC_0600E380);
    if (ld16(obj + thor::game::P72_5_OFF_OBJ_STATE76) == 35u
        && (ld8(obj + thor::game::P72_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P72_5_OFF_OBJ_STATE76, 25u);
        st16(obj + thor::game::P72_5_OFF_OBJ_WORD80, 0u);
        st16(sub + 18u, 25u);
        st32(sub + 20u, 0x005A0000u);
        return;
    }
    if (ld16(obj + thor::game::P72_5_OFF_OBJ_STATE76) != 25u) {
        return;
    }
    const uint16_t timer = ld16(obj + thor::game::P72_5_OFF_OBJ_WORD80);
    if (timer != 0u) {
        st16(obj + thor::game::P72_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1u));
        return;
    }
    st16(obj + thor::game::P72_5_OFF_OBJ_WORD80, 6u);
    c.r[4] = 60u;
    native_jsr(c, 0x060498BAu, thor::game::P72_5_FUNC_06019344);
    const uint32_t spawn = c.r[0];
    if (spawn != 0u) {
        c.r[5] = spawn;
        c.r[4] = obj;
        native_jsr(c, 0x060498C8u, thor::game::P72_5_FUNC_06019386);
        st16(spawn + thor::game::P72_5_OFF_OBJ_SCALE_X, 4u);
        st16(spawn + thor::game::P72_5_OFF_OBJ_SCALE_Y, 3u);
        st16(spawn + thor::game::P72_5_OFF_OBJ_WORD7E, 12u);
        st16(spawn + thor::game::P72_5_OFF_OBJ_STATE76, 59u);
        st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE7, ld8(spawn + thor::game::P72_5_OFF_OBJ_BYTE7) | 9u);
        st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE30, 2u);
        st16(spawn + thor::game::P72_5_OFF_OBJ_WORD02, 0x0100u);
        st32(spawn + thor::game::P72_5_OFF_OBJ_FIELD34, 0x002A0000u);
        st16(spawn + thor::game::P72_5_OFF_OBJ_WORD80, 0x0258u);
        const uint32_t ang = ld32(sub + 20u);
        st32(spawn + thor::game::P72_5_OFF_SUBSTRUCT_D4, ang);
        int32_t next_ang = static_cast<int32_t>(ang + 0x00C60000u);
        if (next_ang > 0x01680000) {
            next_ang -= 0x01680000;
        }
        next_ang -= 0x00B40000;
        st32(sub + 20u, static_cast<uint32_t>(next_ang));
        c.r[6] = 32u;
        c.r[5] = 40u;
        c.r[4] = obj;
        native_jsr(c, 0x0604992Au, thor::game::P72_5_FUNC_06013924);
    }
    const int16_t rem = static_cast<int16_t>(ld16(sub + 18u) - 1u);
    st16(sub + 18u, static_cast<uint16_t>(rem));
    if (rem == 0) {
        st16(obj + thor::game::P72_5_OFF_OBJ_WORD7E, 2u);
        st16(obj + thor::game::P72_5_OFF_OBJ_STATE76, 21u);
    }
}

/// @brief Native override for `0x0603DF40`.
inline void p72_5_f_0603DF40(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_5_OFF_SUBSTRUCT_D4;
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    if ((ld32(sub) & 8u) != 0u) {
        st8(obj + thor::game::P72_5_OFF_OBJ_BYTE7, ld8(obj + thor::game::P72_5_OFF_OBJ_BYTE7) & 0xEFu);
        st32(sub, ld32(sub) & 0xFFFDFFFFu);
        c.r[4] = obj;
        native_jsr(c, 0x0603DF6Au, thor::game::P72_5_FUNC_0601BCE4);
        const uint32_t tgt = c.r[0];
        st32(sub + 20u, tgt);
        c.r[5] = 28u;
        c.r[4] = obj;
        native_jsr(c, 0x0603DF76u, thor::game::P72_5_FUNC_0601980E);
        st32(sp, ld32(tgt + 16u) - ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_X32));
        st16(sub + 28u, ld16(sp));
        st32(sp, ld32(tgt + 20u) - ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_Y32));
        st16(sub + 30u, ld16(sp));
        c.r[4] = obj;
        native_jsr(c, 0x0603DF98u, thor::game::P72_5_FUNC_0603E06E);
        st32(sub, ld32(sub) & 0xFFFFFFF7u);
    } else {
        int32_t a = 0;
        int32_t b = 0;
        if ((ld8(obj + thor::game::P72_5_OFF_OBJ_BYTE5C) & 1u) != 0u) {
            a = static_cast<int16_t>(ld16(obj + thor::game::P72_5_OFF_OBJ_X16));
            b = static_cast<int16_t>(ld16(sub + 28u));
        } else {
            a = static_cast<int16_t>(ld16(obj + thor::game::P72_5_OFF_OBJ_Y16));
            b = static_cast<int16_t>(ld16(sub + 30u));
        }
        int32_t diff = a - b;
        if (diff < 0) {
            diff = -diff;
        }
        if (diff <= 4) {
            st32(sub, ld32(sub) | 0x00020000u);
        }
        if ((ld32(sub) & 1u) != 0u) {
            st32(sub, ld32(sub) & 0xFFFFFFFEu);
            bool do_transition = false;
            if ((ld32(sub) & 0x0400u) != 0u) {
                st32(sub, ld32(sub) & 0xFFFFFBFFu);
                do_transition = true;
            } else {
                c.r[4] = obj;
                native_jsr(c, 0x0603E036u, thor::game::P72_5_FUNC_0603D73E);
                if (static_cast<int16_t>(ld16(sub + 10u)) >= 1) {
                    do_transition = true;
                } else if ((ld32(sub) & 0x00020000u) != 0u) {
                    c.r[4] = obj;
                    native_jsr(c, 0x0603E048u, thor::game::P72_5_FUNC_0603DEC4);
                    if (c.r[0] == 0u) {
                        do_transition = true;
                    }
                } else {
                    c.r[4] = obj;
                    native_jsr(c, 0x0603E054u, thor::game::P72_5_FUNC_0603E06E);
                }
            }
            if (do_transition) {
                c.r[5] = 0x0003E000u;
                c.r[4] = obj;
                native_jsr(c, 0x0603E024u, thor::game::P72_5_FUNC_0603C274);
                c.r[6] = thor::game::P72_5_ADDR_060859A0;
                c.r[5] = 14u;
                c.r[4] = obj;
                native_jsr(c, 0x0603E02Eu, thor::game::P72_5_FUNC_0601BF98);
            }
        }
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P72_5_OFF_OBJ_WORD7E)))) << 2;
    const uint32_t fn = ld32(thor::game::P72_5_ADDR_060859A0 + idx);
    c.r[4] = obj;
    native_jsr(c, 0x0603E062u, fn);
    c.r[15] = sp + 4u;
}

/// @brief Native override for `0x0606FBB6`.
inline void p72_5_f_0606FBB6(SH2Context& c) {
    const uint32_t ctx = c.r[4];
    const uint32_t hdr = ld32(ctx);
    const uint32_t r9 = ld32(hdr + 0x013Cu);
    const uint32_t st = hdr + 52u;
    c.r[4] = ctx;
    native_jsr(c, 0x0606FBD8u, thor::game::P72_5_FUNC_0606FB46);
    st32(st + 0xE0u, ld32(thor::game::P72_5_ADDR_060B1C6C));
    if (ld32(st + 108u) != 0u) {
        c.r[4] = ctx;
        native_jsr(c, 0x0606FBEEu, thor::game::P72_5_FUNC_06073124);
        c.r[4] = ctx;
        native_jsr(c, 0x0606FBF4u, thor::game::P72_5_FUNC_060712C6);
        const uint32_t v90 = ld32(st + 0x90u) + c.r[0];
        st32(st + 0x90u, v90);
        const uint32_t diff = ld32(st + 0x88u) - v90;
        const uint32_t adj = (ld8(r9 + 38u) == 8u) ? diff : (diff << 1);
        const uint32_t w112 = ld32(st + 112u);
        const uint32_t arg1 = ld32(st + 120u) - adj - ld32(hdr + 32u) + (w112 << 8);
        c.r[4] = w112;
        c.r[0] = w112;
        c.r[3] = w112 << 8;
        c.r[1] = arg1;
        native_jsr(c, 0x0606FC50u, thor::game::P72_5_FUNC_060719C4);
        const uint32_t val13 = c.r[0];
        const uint32_t val10 = ld32(st + 104u) & 0xFFFFFFFCu;
        if (ld8(r9 + 37u) == 1u) {
            c.r[15] -= 4u;
            st32(c.r[15], val13);
            c.r[7] = ld32(st + 112u);
            c.r[6] = ld32(hdr + 32u);
            c.r[5] = val10;
            c.r[4] = ld32(st + 92u);
            native_jsr(c, 0x0606FC74u, thor::game::P72_5_FUNC_060731EE);
            c.r[15] += 4u;
        } else {
            c.r[15] -= 4u;
            st32(c.r[15], val13);
            c.r[7] = ld32(st + 112u);
            c.r[6] = ld32(hdr + 32u);
            c.r[5] = val10;
            c.r[4] = ld32(st + 92u);
            native_jsr(c, 0x0606FC88u, thor::game::P72_5_FUNC_060731EE);
            c.r[15] -= 4u;
            st32(c.r[15], val13);
            c.r[7] = ld32(st + 112u);
            c.r[6] = ld32(st + 116u);
            c.r[5] = val10;
            c.r[4] = ld32(st + 92u);
            native_jsr(c, 0x0606FC9Au, thor::game::P72_5_FUNC_060731EE);
            c.r[15] += 8u;
        }
        const uint32_t even13 = static_cast<uint32_t>((static_cast<int32_t>(val13) >> 1) << 1);
        uint32_t v120 = ld32(st + 120u) - even13;
        st32(st + 120u, v120);
        if (v120 < ld32(hdr + 32u)) {
            v120 += (ld32(st + 112u) >> 1) << 1;
            st32(st + 120u, v120);
        }
    }
    st32(st + 4u, 1u);
}

/// @brief Native override for `0x06052FE6`.
inline void p72_5_f_06052FE6(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    st32(sp, obj + thor::game::P72_5_OFF_SUBSTRUCT_D4);
    c.r[4] = 1u;
    native_jsr(c, 0x06053000u, thor::game::P72_5_FUNC_06019344);
    const uint32_t spawn = c.r[0];
    if (spawn == 0u) {
        c.r[0] = 0xFFFFFFFFu;
        c.r[15] = sp + 4u;
        return;
    }
    c.r[5] = 93u;
    c.r[4] = spawn;
    native_jsr(c, 0x06053012u, thor::game::P72_5_FUNC_060146A0);
    c.r[5] = spawn;
    c.r[4] = 93u;
    native_jsr(c, 0x0605301Cu, thor::game::P72_5_FUNC_060166A2);
    if (c.r[0] != 0u) {
        st16(spawn, 0u);
        c.r[0] = 0xFFFFFFFFu;
        c.r[15] = sp + 4u;
        return;
    }
    st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE30, 3u);
    st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE4, 0u);
    st16(spawn + thor::game::P72_5_OFF_OBJ_WORD72, 0x00C0u);
    st16(spawn + thor::game::P72_5_OFF_OBJ_WORD74, 0x00C0u);
    st16(spawn + thor::game::P72_5_OFF_OBJ_WORD6E, 0u);
    st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE61, 0u);
    c.r[5] = 8u;
    c.r[4] = spawn;
    native_jsr(c, 0x06053070u, thor::game::P72_5_FUNC_06016B70);
    c.r[5] = 0x00B6u;
    c.r[4] = spawn;
    native_jsr(c, 0x06053078u, thor::game::P72_5_FUNC_06017010);
    c.r[5] = 0x00C4u;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
        ld16(obj + thor::game::P72_5_OFF_OBJ_WORD58))));
    native_jsr(c, 0x06053082u, thor::game::P72_5_FUNC_0600406C);
    const int16_t scale16 = static_cast<int16_t>(c.r[0]);
    if (scale16 != 0x0100) {
        const uint32_t scale32 = static_cast<uint32_t>(static_cast<int32_t>(scale16));
        st16(spawn + thor::game::P72_5_OFF_OBJ_WORD58, static_cast<uint16_t>(scale16));
        st16(spawn + thor::game::P72_5_OFF_OBJ_WORD5A, static_cast<uint16_t>(scale16));
        const uint32_t offs[] = {
            thor::game::P72_5_OFF_OBJ_SCALE_X,
            thor::game::P72_5_OFF_OBJ_SCALE_Y,
            thor::game::P72_5_OFF_OBJ_WORD70,
        };
        const uint32_t pcs[] = { 0x0605309Cu, 0x060530AAu, 0x060530B8u };
        for (uint32_t i = 0u; i < 3u; ++i) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(spawn + offs[i]))));
            c.r[5] = scale32;
            native_jsr(c, pcs[i], thor::game::P72_5_FUNC_0600406C);
            st16(spawn + offs[i], static_cast<uint16_t>(c.r[0]));
        }
    }
    st32(spawn + thor::game::P72_5_OFF_OBJ_X16, ld32(obj + thor::game::P72_5_OFF_OBJ_X16));
    st32(spawn + thor::game::P72_5_OFF_OBJ_Y16, ld32(obj + thor::game::P72_5_OFF_OBJ_Y16));
    c.r[4] = spawn;
    native_jsr(c, 0x060530CCu, thor::game::P72_5_FUNC_0600E1E4);
    const uint32_t z32 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0]))) << 16;
    st32(spawn + thor::game::P72_5_OFF_OBJ_Z_POS16, z32);
    st16(spawn + thor::game::P72_5_OFF_OBJ_WORD2A, ld16(spawn + thor::game::P72_5_OFF_OBJ_Z_POS16));
    c.r[4] = spawn;
    native_jsr(c, 0x060530E0u, thor::game::P72_5_FUNC_0600DEDC);
    const uint32_t sub = ld32(sp);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 12u))));
    native_jsr(c, 0x060530EAu, thor::game::P72_5_FUNC_0601B18C);
    st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    c.r[4] = spawn;
    native_jsr(c, 0x060530F6u, thor::game::P72_5_FUNC_060138AC);
    c.r[4] = spawn;
    native_jsr(c, 0x060530FCu, thor::game::P72_5_FUNC_06008228);
    st32(spawn + thor::game::P72_5_OFF_SUBSTRUCT_D4 + 4u, obj);
    st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE6, ld8(spawn + thor::game::P72_5_OFF_OBJ_BYTE6) | 0x80u);
    st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE7, ld8(spawn + thor::game::P72_5_OFF_OBJ_BYTE7) | 4u);
    c.r[0] = 0u;
    c.r[15] = sp + 4u;
}

/// @brief Native override for `0x0606846A`.
inline void p72_5_f_0606846A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P72_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x0606848Eu, thor::game::P72_5_FUNC_0600B1E6);
        st8(obj + thor::game::P72_5_OFF_OBJ_BYTE5F, 0u);
        st8(obj + thor::game::P72_5_OFF_OBJ_BYTE7, ld8(obj + thor::game::P72_5_OFF_OBJ_BYTE7) | 17u);
        st16(obj + thor::game::P72_5_OFF_OBJ_RING_IDX, 1u);
        c.r[4] = obj;
        native_jsr(c, 0x060684A4u, thor::game::P72_5_FUNC_0606859E);
        st16(obj + thor::game::P72_5_OFF_OBJ_WORD80, 120u);
        return;
    }
    const int32_t phase = static_cast<int16_t>(ld16(sub + 10u));
    if (phase == 0) {
        if (ld16(obj + 120u) != 0u) {
            st16(obj + thor::game::P72_5_OFF_OBJ_Y16,
                static_cast<uint16_t>(ld16(obj + thor::game::P72_5_OFF_OBJ_Y16) + 12u));
            c.r[4] = obj;
            native_jsr(c, 0x060684C8u, thor::game::P72_5_FUNC_06065610);
            st16(obj + thor::game::P72_5_OFF_OBJ_Y16,
                static_cast<uint16_t>(ld16(obj + thor::game::P72_5_OFF_OBJ_Y16) - 12u));
        }
        return;
    }
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P72_5_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P72_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer > 0) {
        return;
    }
    const uint32_t sp = c.r[15] - 8u;
    c.r[15] = sp;
    const int32_t off_raw = static_cast<int8_t>(((phase - 1) * 24) & 0xFF);
    const uint32_t ent = thor::game::P72_5_ADDR_06086348 + static_cast<uint32_t>(off_raw);
    st32(sp, static_cast<uint32_t>(off_raw));
    st32(obj + thor::game::P72_5_OFF_OBJ_FIELD_A4, ld32(ent + 4u));
    int32_t sx = static_cast<int16_t>(ld16(ent + 12u));
    int32_t sy = static_cast<int16_t>(ld16(ent + 14u));
    int32_t sz = static_cast<int16_t>(ld16(ent + 16u));
    const int16_t scale16 = static_cast<int16_t>(ld16(obj + thor::game::P72_5_OFF_OBJ_WORD58));
    if (scale16 != 0x0100) {
        const uint32_t s32 = static_cast<uint32_t>(static_cast<int32_t>(scale16));
        c.r[5] = s32; c.r[4] = static_cast<uint32_t>(sx);
        native_jsr(c, 0x06068536u, thor::game::P72_5_FUNC_0600406C);
        sx = static_cast<int16_t>(c.r[0]);
        c.r[5] = s32; c.r[4] = static_cast<uint32_t>(sy);
        native_jsr(c, 0x06068540u, thor::game::P72_5_FUNC_0600406C);
        sy = static_cast<int16_t>(c.r[0]);
        c.r[5] = s32; c.r[4] = static_cast<uint32_t>(sz);
        native_jsr(c, 0x0606854Au, thor::game::P72_5_FUNC_0600406C);
        sz = static_cast<int16_t>(c.r[0]);
    }
    st16(obj + thor::game::P72_5_OFF_OBJ_SCALE_X, static_cast<uint16_t>(sx));
    st16(obj + thor::game::P72_5_OFF_OBJ_SCALE_Y, static_cast<uint16_t>(sy));
    st16(obj + thor::game::P72_5_OFF_OBJ_WORD70, static_cast<uint16_t>(sz));
    st8(obj + thor::game::P72_5_OFF_OBJ_BYTE6, ld8(ent + 18u));
    st8(obj + thor::game::P72_5_OFF_OBJ_BYTE7, ld8(ent + 19u));
    st32(sp + 4u, ld32(ent));
    st32(sp, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ent + 20u)))));
    c.r[5] = thor::game::P72_5_ADDR_002C2ED0;
    c.r[4] = obj;
    native_jsr(c, 0x0606857Au, thor::game::P72_5_FUNC_060147D4);
    st32(obj + thor::game::P72_5_OFF_OBJ_FIELD_A8, ld32(ent + 8u));
    c.r[6] = ld32(sp + 4u);
    c.r[5] = ld32(sp);
    c.r[4] = obj;
    native_jsr(c, 0x0606858Au, thor::game::P72_5_FUNC_0601BF98);
    st16(obj, ld16(ent + 22u));
    c.r[15] = sp + 8u;
}

/// @brief Native override for `0x060458F6`.
inline void p72_5_f_060458F6(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P72_5_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P72_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        st16(obj + thor::game::P72_5_OFF_OBJ_WORD7E, 0u);
        st8(obj + thor::game::P72_5_OFF_OBJ_BYTE7, ld8(obj + thor::game::P72_5_OFF_OBJ_BYTE7) & 0xEFu);
    }
    if ((ld16(thor::game::P72_5_ADDR_06088B0A) & 60u) == 0u) {
        native_jsr(c, 0x0604592Cu, thor::game::P72_5_FUNC_06009F44);
        st16(sub + 12u, static_cast<uint16_t>(c.r[0] & 1u));
        native_jsr(c, 0x06045932u, thor::game::P72_5_FUNC_06009F44);
        st16(sub + 14u, static_cast<uint16_t>(c.r[0] & 1u));
        native_jsr(c, 0x06045938u, thor::game::P72_5_FUNC_06009F44);
        st16(sub + 16u, static_cast<uint16_t>(c.r[0] & 1u));
    }
    const int16_t w12_s = static_cast<int16_t>(ld16(sub + 12u));
    const int16_t z16 = static_cast<int16_t>(ld16(obj + thor::game::P72_5_OFF_OBJ_Z16));
    const bool vz_up = (w12_s == 0 && z16 < 120) || (z16 < 34);
    st32(obj + thor::game::P72_5_OFF_OBJ_VEL_Z, static_cast<uint32_t>(
        thor::game::p72_5_step_clamp_vel(static_cast<int32_t>(ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_Z)), !vz_up)));
    st32(obj + thor::game::P72_5_OFF_OBJ_VEL_X32, static_cast<uint32_t>(
        thor::game::p72_5_step_clamp_vel(static_cast<int32_t>(ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_X32)), w12_s != 0)));
    const int16_t w14_s = static_cast<int16_t>(ld16(sub + 14u));
    st32(obj + thor::game::P72_5_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(
        thor::game::p72_5_step_clamp_vel(static_cast<int32_t>(ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_Y32)), w14_s != 0)));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
        ld8(obj + thor::game::P72_5_OFF_OBJ_BYTE5C))));
    c.r[4] = obj;
    native_jsr(c, 0x060459FCu, thor::game::P72_5_FUNC_0601ACF8);
    if (c.r[0] == 2u || c.r[0] == 3u) {
        st32(obj + thor::game::P72_5_OFF_OBJ_VEL_Y32,
            static_cast<uint32_t>(-static_cast<int32_t>(ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_Y32))));
        st32(obj + thor::game::P72_5_OFF_OBJ_VEL_X32,
            static_cast<uint32_t>(-static_cast<int32_t>(ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_X32))));
    }
    c.r[4] = obj;
    native_jsr(c, 0x06045A1Cu, thor::game::P72_5_FUNC_0604569E);
    st32(obj + thor::game::P72_5_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P72_5_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P72_5_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P72_5_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_Y32));
}

/// @brief Dispatch P72 Packet-5 native overrides.
inline bool handle_p72_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
    case 0x06049836u: p72_5_f_06049836(c); return true;
    case 0x0603DF40u: p72_5_f_0603DF40(c); return true;
    case 0x0606FBB6u: p72_5_f_0606FBB6(c); return true;
    case 0x06052FE6u: p72_5_f_06052FE6(c); return true;
    case 0x0606846Au: p72_5_f_0606846A(c); return true;
    case 0x060458F6u: p72_5_f_060458F6(c); return true;
    default: return false;
    }
}

} // namespace thor::probe
