#pragma once
/**
 * @file oth2_native_game_p65_3.hpp
 * @brief Direct-call native overrides for P65 Packet-3 game functions (11 wired, 1 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0605D080`, `0x06063F66`, `0x0606BF20`, `0x0604B2CE`, `0x060137E8`,
 * `0x0602E3B8`, `0x06052A3A`, `0x06012F70`, `0x06024760`, `0x0601045C`, `0x060115AC`.
 * Excluded: `0x0606DF84` (unbalanced prologue/epilogue and literal-pool `r15` clobber).
 */

#include <cstdint>
#include <utility>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p65_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0605D080` (flag check + tail jump).
inline void p65_3_f_0605D080(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P65_3_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5) & 1u) == 0u) {
        c.r[5] = sub;
        return;
    }
    st16(sub + 32u, 2u);
    c.r[5] = sub;
    c.r[3] = 2u;
    c.r[0] = 32u;
    native_tail_jmp(c, thor::game::P65_3_FUNC_0605D4C8);
}

/// @brief Native override for `0x06063F66` (countdown + hit state transition).
inline void p65_3_f_06063F66(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE62) != 0u) {
        st16(obj + thor::game::P65_3_OFF_OBJ_WORD50,
            static_cast<uint16_t>(ld16(obj + thor::game::P65_3_OFF_OBJ_WORD50) + 1u));
        const int8_t next = static_cast<int8_t>(ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE62) - 1u);
        st8(obj + thor::game::P65_3_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    const uint8_t b66 = ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE66);
    if (b66 != 0u) {
        const uint32_t arg5 = static_cast<uint32_t>(b66) & 0x7Eu;
        st8(obj + thor::game::P65_3_OFF_OBJ_BYTE66, 0u);
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P65_3_OFF_OBJ_WORD68)));
        c.r[5] = arg5;
        c.r[4] = obj;
        native_jsr(c, 0x06063FB8u, thor::game::P65_3_FUNC_0601890A);
        c.r[6] = thor::game::P65_3_TBL_06086130;
        c.r[5] = 28u;
        c.r[4] = obj;
        native_jsr(c, 0x06063FC2u, thor::game::P65_3_FUNC_0601BF98);
        st16(obj + thor::game::P65_3_OFF_OBJ_WORD76, 0u);
        st16(obj + thor::game::P65_3_OFF_OBJ_WORD72, 0u);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0606BF20` (integer atan2 octant/degree lookup).
inline void p65_3_f_0606BF20(SH2Context& c) {
    int32_t r4 = static_cast<int32_t>(c.r[4]);
    int32_t r5 = static_cast<int32_t>(c.r[5]);
    if (r4 == r5) {
        c.r[0] = 45u;
        return;
    }
    if (r5 == 0) {
        c.r[0] = 90u;
        return;
    }
    bool swapped = false;
    if (r5 <= r4) {
        std::swap(r4, r5);
        swapped = true;
    }
    const uint32_t q16 = thor::game::p65_3_sh2_div16_q16(
        static_cast<uint32_t>(r4) << 16, static_cast<uint32_t>(r5) << 16);
    int32_t deg = 44;
    if (q16 >= ld32(thor::game::P65_3_TBL_06082B64 + 0x00B0u)) {
        deg = 45;
    } else {
        if (q16 >= ld32(thor::game::P65_3_TBL_06082B64 + 0x0058u)) {
            deg = (q16 >= ld32(thor::game::P65_3_TBL_06082B64 + 0x0084u)) ? 33 : 22;
        } else {
            deg = (q16 >= ld32(thor::game::P65_3_TBL_06082B64 + 0x002Cu)) ? 11 : 0;
        }
        while (q16 >= ld32(thor::game::P65_3_TBL_06082B64 + (static_cast<uint32_t>(deg) << 2))) {
            ++deg;
            SH2_POLL(c);
        }
    }
    if (swapped) {
        deg = 90 - deg;
    }
    c.r[0] = static_cast<uint32_t>(deg);
}

/// @brief Native override for `0x0604B2CE` (homing step toward target).
inline void p65_3_f_0604B2CE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 0u;
    native_jsr(c, 0x0604B2DEu, thor::game::P65_3_FUNC_0600E380);
    c.r[5] = 1u;
    c.r[4] = obj;
    native_jsr(c, 0x0604B2E6u, thor::game::P65_3_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P65_3_OFF_OBJ_POS_Y)) - 64);
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P65_3_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P65_3_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P65_3_OFF_OBJ_POS_X)));
    native_jsr(c, 0x0604B2FEu, thor::game::P65_3_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) > 4) {
        const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P65_3_OFF_OBJ_WORD80) - 1u);
        st16(obj + thor::game::P65_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer != 0) {
            const int32_t dx = static_cast<int16_t>(ld16(target + thor::game::P65_3_OFF_OBJ_POS_X)) -
                               static_cast<int16_t>(ld16(obj + thor::game::P65_3_OFF_OBJ_POS_X));
            const int32_t dy = (static_cast<int16_t>(ld16(target + thor::game::P65_3_OFF_OBJ_POS_Y)) -
                                static_cast<int16_t>(ld16(obj + thor::game::P65_3_OFF_OBJ_POS_Y))) - 64;
            c.r[5] = static_cast<uint32_t>(dx);
            c.r[4] = static_cast<uint32_t>(dy);
            native_jsr(c, 0x0604B33Au, thor::game::P65_3_FUNC_0606BFBC);
            int32_t ang = static_cast<int16_t>(c.r[0]);
            if (ang > 180) {
                ang -= 360;
            }
            const uint32_t ang_q16 = static_cast<uint32_t>(ang) << 16;
            c.r[4] = ang_q16;
            native_jsr(c, 0x0604B34Eu, thor::game::P65_3_FUNC_06077988);
            const int32_t sx = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) * 3) << 4) >> 4;
            st32(obj + thor::game::P65_3_OFF_OBJ_POS_X32,
                ld32(obj + thor::game::P65_3_OFF_OBJ_POS_X32) + static_cast<uint32_t>(sx));
            c.r[4] = ang_q16;
            native_jsr(c, 0x0604B36Cu, thor::game::P65_3_FUNC_06077948);
            const int32_t sy = (static_cast<int32_t>(c.r[0]) * 41) >> 4;
            st32(obj + thor::game::P65_3_OFF_OBJ_POS_Y32,
                ld32(obj + thor::game::P65_3_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(sy));
            return;
        }
    }
    st16(obj + thor::game::P65_3_OFF_OBJ_WORD7E, 8u);
    st16(obj + thor::game::P65_3_OFF_OBJ_WORD4C, 2u);
}

/// @brief Native override for `0x060137E8` (main 63-actor update loop).
inline void p65_3_f_060137E8(SH2Context& c) {
    uint32_t obj = thor::game::P65_3_ARR_06088E28;
    for (int32_t i = 0; i < 63; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        const int16_t type = static_cast<int16_t>(ld16(obj));
        if (type >= 5) {
            if ((ld32(obj + thor::game::P65_3_OFF_OBJ_COL_BC) & 0x40000000u) != 0u &&
                ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE62) == 0u &&
                ld32(obj + 12u) == 0u &&
                (ld16(obj + 2u) & 4u) != 0u &&
                (ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE7) & 16u) == 0u) {
                st8(obj + thor::game::P65_3_OFF_OBJ_BYTE64, 0u);
                st16(obj + thor::game::P65_3_OFF_OBJ_WORD68, 0x7FFFu);
                st8(obj + thor::game::P65_3_OFF_OBJ_BYTE63, 0u);
                const int16_t g = static_cast<int16_t>(ld16(thor::game::P65_3_ADDR_060886EC));
                st8(obj + thor::game::P65_3_OFF_OBJ_BYTE66, (g == 51 || g == 0x0243) ? 4u : 1u);
                st8(obj + thor::game::P65_3_OFF_OBJ_BYTE65, ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5C));
                st32(obj + thor::game::P65_3_OFF_OBJ_LONG_C0, 0u);
                st32(obj + thor::game::P65_3_OFF_OBJ_VEL_X32, 0u);
                st32(obj + thor::game::P65_3_OFF_OBJ_VEL_Y32, 0u);
                st32(obj + thor::game::P65_3_OFF_OBJ_VEL_Z, 0u);
                c.r[6] = 32u;
                c.r[5] = 12u;
                c.r[4] = obj;
                native_jsr(c, 0x06013874u, thor::game::P65_3_FUNC_06013924);
            }
            const int16_t cur_type = static_cast<int16_t>(ld16(obj));
            const uint32_t fn = ld32(thor::game::P65_3_TBL_0608306C + static_cast<uint32_t>((cur_type - 5) << 2));
            c.r[4] = obj;
            native_jsr(c, 0x06013882u, fn);
        } else if (type == -1) {
            c.r[4] = obj;
            native_jsr(c, 0x06013892u, thor::game::P65_3_FUNC_060182B4);
        }
        obj += 0x0114u;
    }
}

/// @brief Native override for `0x0602E3B8` (grab/attach countdown and snap).
inline void p65_3_f_0602E3B8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P65_3_OFF_SUBSTRUCT_D4;
    const uint8_t b5 = ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5);
    if ((b5 & 8u) == 0u && (b5 & 1u) != 0u) {
        st8(obj + thor::game::P65_3_OFF_OBJ_BYTE5, static_cast<uint8_t>(b5 | 8u));
        st8(obj + thor::game::P65_3_OFF_OBJ_BYTE6, static_cast<uint8_t>(ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE6) | 64u));
        st16(obj + thor::game::P65_3_OFF_OBJ_WORD80, 30u);
    }
    if ((ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5) & 8u) != 0u) {
        const int16_t t = static_cast<int16_t>(ld16(obj + thor::game::P65_3_OFF_OBJ_WORD80) - 1u);
        st16(obj + thor::game::P65_3_OFF_OBJ_WORD80, static_cast<uint16_t>(t));
        if (t == 0) {
            st8(obj + thor::game::P65_3_OFF_OBJ_BYTE5, static_cast<uint8_t>(ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5) & 247u));
            st8(obj + thor::game::P65_3_OFF_OBJ_BYTE6, static_cast<uint8_t>(ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE6) & 191u));
            st8(obj + thor::game::P65_3_OFF_OBJ_BYTE7, static_cast<uint8_t>(ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE7) & 254u));
            st16(obj + thor::game::P65_3_OFF_OBJ_WORD7E, 18u);
            st16(obj + thor::game::P65_3_OFF_OBJ_WORD4C, 16u);
            const uint32_t target = ld32(sub + 12u);
            if (static_cast<int16_t>(ld16(target)) == 11 &&
                ld16(target + thor::game::P65_3_OFF_OBJ_WORD7E) == 0u &&
                ld16(sub + 16u) == ld16(target + thor::game::P65_3_OFF_OBJ_POS_X) &&
                ld16(sub + 18u) == ld16(target + thor::game::P65_3_OFF_OBJ_POS_Y) &&
                ld16(sub + 20u) == ld16(target + thor::game::P65_3_OFF_OBJ_POS_Z)) {
                st16(obj + thor::game::P65_3_OFF_OBJ_POS_X, ld16(target + thor::game::P65_3_OFF_OBJ_POS_X));
                st16(obj + thor::game::P65_3_OFF_OBJ_POS_Y, ld16(target + thor::game::P65_3_OFF_OBJ_POS_Y));
                st16(obj + thor::game::P65_3_OFF_OBJ_POS_Z, ld16(target + thor::game::P65_3_OFF_OBJ_POS_Z));
                c.r[4] = obj;
                native_jsr(c, 0x0602E45Cu, thor::game::P65_3_FUNC_0600DF24);
                c.r[6] = 0u;
                c.r[5] = target;
                c.r[4] = obj;
                native_jsr(c, 0x0602E466u, thor::game::P65_3_FUNC_060183D4);
                st32(target + thor::game::P65_3_OFF_OBJ_VEL_X32, 0u);
                st32(target + thor::game::P65_3_OFF_OBJ_VEL_Y32, 0u);
                st32(target + thor::game::P65_3_OFF_OBJ_VEL_Z, 0x00020000u);
            }
        }
    }
}

/// @brief Native override for `0x06052A3A` (knockback/launch velocity setup).
inline void p65_3_f_06052A3A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    if ((ld8(other + thor::game::P65_3_OFF_OBJ_BYTE64) & 2u) != 0u) {
        return;
    }
    c.r[15] -= 16u;
    const uint32_t sub = obj + thor::game::P65_3_OFF_SUBSTRUCT_D4;
    c.r[5] = other;
    c.r[4] = obj;
    native_jsr(c, 0x06052A5Eu, thor::game::P65_3_FUNC_0601B488);
    const uint32_t ang = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    c.r[4] = ang;
    native_jsr(c, 0x06052A68u, thor::game::P65_3_FUNC_0601B18C);
    st8(other + thor::game::P65_3_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P65_3_OFF_OBJ_WORD6C)));
    c.r[4] = 0x0003F000u;
    native_jsr(c, 0x06052A78u, thor::game::P65_3_FUNC_06004076);
    c.r[6] = c.r[0];
    c.r[5] = ang;
    c.r[4] = other;
    native_jsr(c, 0x06052A82u, thor::game::P65_3_FUNC_0601B6E2);
    const uint32_t vec = c.r[15] + 4u;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 16u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 12u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 14u)));
    c.r[4] = vec;
    native_jsr(c, 0x06052A98u, thor::game::P65_3_FUNC_0601B792);
    st32(other + thor::game::P65_3_OFF_OBJ_VEL_X32,
        ld32(other + thor::game::P65_3_OFF_OBJ_VEL_X32) + static_cast<uint32_t>(static_cast<int32_t>(ld32(vec)) >> 8));
    st32(other + thor::game::P65_3_OFF_OBJ_VEL_Y32,
        ld32(other + thor::game::P65_3_OFF_OBJ_VEL_Y32) + static_cast<uint32_t>(static_cast<int32_t>(ld32(vec + 4u)) >> 8));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P65_3_OFF_OBJ_WORD6C)));
    c.r[4] = 0x000A3000u;
    native_jsr(c, 0x06052AD6u, thor::game::P65_3_FUNC_06004076);
    const int32_t a = static_cast<int32_t>(c.r[0]);
    const int32_t b = static_cast<int32_t>(ld32(vec + 8u)) >> 8;
    st32(other + thor::game::P65_3_OFF_OBJ_VEL_Z, static_cast<uint32_t>((a >= b) ? a : b));
    c.r[15] += 16u;
}

/// @brief Native override for `0x06012F70` (3D AABB actor collision scan).
inline void p65_3_f_06012F70(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t tbl = thor::game::P65_3_TBL_06082576 +
                         static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5C)) << 2);
    const int32_t px = static_cast<int16_t>(ld16(obj + thor::game::P65_3_OFF_OBJ_POS_X));
    const int32_t py = static_cast<int16_t>(ld16(obj + thor::game::P65_3_OFF_OBJ_POS_Y));
    const int32_t pz = static_cast<int16_t>(ld16(obj + thor::game::P65_3_OFF_OBJ_POS_Z));
    const int16_t min_x = static_cast<int16_t>(static_cast<int8_t>(ld8(tbl)) + px);
    const int16_t max_x = static_cast<int16_t>(static_cast<int8_t>(ld8(tbl + 1u)) + px);
    const int16_t min_y = static_cast<int16_t>(static_cast<int8_t>(ld8(tbl + 2u)) + py);
    const int16_t max_y = static_cast<int16_t>(static_cast<int8_t>(ld8(tbl + 3u)) + py);
    const int16_t min_z = static_cast<int16_t>(static_cast<int8_t>(ld8(obj + 35u)) + pz);
    const int16_t max_z = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + 36u)) + pz);
    uint32_t actor = thor::game::P65_3_ARR_06088D14;
    for (int32_t i = 0; i < 48; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        if (static_cast<int16_t>(ld16(actor)) > 0 && ld8(actor + 0x95u) != 0u && actor != obj) {
            const int32_t ax = static_cast<int16_t>(ld16(actor + thor::game::P65_3_OFF_OBJ_POS_X));
            const int32_t ay = static_cast<int16_t>(ld16(actor + thor::game::P65_3_OFF_OBJ_POS_Y));
            const int32_t az = static_cast<int16_t>(ld16(actor + thor::game::P65_3_OFF_OBJ_POS_Z));
            if (thor::game::p65_3_aabb_overlap(
                    min_x, max_x, min_y, max_y, min_z, max_z,
                    ax + static_cast<int8_t>(ld8(actor + 31u)), ax + static_cast<int8_t>(ld8(actor + 32u)),
                    ay + static_cast<int8_t>(ld8(actor + 33u)), ay + static_cast<int8_t>(ld8(actor + 34u)),
                    az + static_cast<int8_t>(ld8(actor + 35u)), az + static_cast<int16_t>(ld16(actor + 36u)))) {
                c.r[0] = actor;
                return;
            }
        }
        actor += 0x0114u;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06024760` (target acquisition and jump arc).
inline void p65_3_f_06024760(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P65_3_OFF_SUBSTRUCT_D4;
    c.r[6] = 32u;
    c.r[5] = 0x00C0u;
    c.r[4] = thor::game::P65_3_ADDR_06089164;
    native_jsr(c, 0x0602477Cu, thor::game::P65_3_FUNC_06019DDC);
    uint32_t target = c.r[0];
    uint16_t word80 = 60u;
    if (target == 0u) {
        c.r[6] = 96u;
        c.r[5] = 65u;
        c.r[4] = thor::game::P65_3_ADDR_06089164;
        native_jsr(c, 0x060247D8u, thor::game::P65_3_FUNC_060249E6);
        target = c.r[0];
        if (target == 0u) {
            c.r[0] = 0u;
            return;
        }
        word80 = 90u;
    }
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P65_3_OFF_OBJ_POS_Y)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P65_3_OFF_OBJ_POS_X)));
    c.r[4] = obj;
    native_jsr(c, (word80 == 60u) ? 0x06024790u : 0x060247ECu, thor::game::P65_3_FUNC_06019D30);
    st32(obj + thor::game::P65_3_OFF_OBJ_VEL_X32, ld32(obj + thor::game::P65_3_OFF_OBJ_VEL_X32) << 1);
    st32(obj + thor::game::P65_3_OFF_OBJ_VEL_Y32, ld32(obj + thor::game::P65_3_OFF_OBJ_VEL_Y32) << 1);
    st16(sub + 24u, ld16(target + thor::game::P65_3_OFF_OBJ_POS_X));
    st16(sub + 26u, ld16(target + thor::game::P65_3_OFF_OBJ_POS_Y));
    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, (word80 == 60u) ? 0x060247B0u : 0x0602480Cu, thor::game::P65_3_FUNC_0601B23A);
    st8(obj + thor::game::P65_3_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    st16(obj + thor::game::P65_3_OFF_OBJ_WORD7E, 14u);
    st16(obj + thor::game::P65_3_OFF_OBJ_WORD4C, 5u);
    st16(obj + thor::game::P65_3_OFF_OBJ_WORD80, word80);
    st16(sub + 20u, 0u);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0601045C` (scaled particle/effect spawn A).
inline void p65_3_f_0601045C(SH2Context& c) {
    const uint32_t obj_arg = c.r[4];
    const uint32_t pos_ptr = c.r[5];
    const uint32_t arg2 = c.r[6];
    const uint16_t arg3 = static_cast<uint16_t>(c.r[7]);
    uint32_t slot = thor::game::P65_3_ADDR_06089050;
    if (ld16(slot) != 0u) {
        native_jsr(c, 0x06010488u, thor::game::P65_3_FUNC_060138C0);
        slot = c.r[0];
        if (slot == 0u) {
            return;
        }
    }
    const uint16_t scale = thor::game::p65_3_scale_for_mode(
        ld8(thor::game::P65_3_ADDR_06088705),
        static_cast<int16_t>(ld16(obj_arg + thor::game::P65_3_OFF_OBJ_WORD4C)));
    c.r[15] -= 24u;
    const uint32_t vec = c.r[15] + 12u;
    for (uint32_t i = 0u; i < 3u; ++i) {
        c.r[5] = scale;
        c.r[4] = ld32(pos_ptr + (i << 2));
        native_jsr(c, 0x060104BEu + (i << 3), thor::game::P65_3_FUNC_06004076);
        st32(vec + (i << 2), c.r[0]);
    }
    c.r[15] -= 4u;
    st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(arg3)));
    c.r[7] = arg2;
    c.r[6] = vec;
    c.r[5] = obj_arg;
    c.r[4] = slot;
    native_jsr(c, 0x060104E0u, thor::game::P65_3_FUNC_06013B60);
    c.r[15] += 28u;
    const uint8_t sub_mode = ld8(thor::game::P65_3_ADDR_06088B05);
    if (sub_mode == 3u) {
        st32(slot + 0xD8u, 1u);
    } else if (sub_mode == 5u) {
        st32(slot + 0xD8u, 2u);
    }
    st32(slot + 0xE4u, 0u);
    const uint8_t m = ld8(thor::game::P65_3_ADDR_06088705);
    if (m <= 1u) {
        st16(slot + thor::game::P65_3_OFF_OBJ_WORD6C, 0x0100u);
    } else if (m == 2u) {
        st16(slot + thor::game::P65_3_OFF_OBJ_WORD6C, 0x0180u);
    } else if (m == 3u) {
        st16(slot + thor::game::P65_3_OFF_OBJ_WORD6C, 0x0200u);
    }
}

/// @brief Native override for `0x060115AC` (directional effect spawn B).
inline void p65_3_f_060115AC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    st8(ld32(thor::game::P65_3_ADDR_06094F48) + 11u, 2u);
    if ((ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        if (ld8(thor::game::P65_3_ADDR_06088B05) != 6u) {
            c.r[4] = obj;
            native_jsr(c, 0x060115D8u, thor::game::P65_3_FUNC_06010BC2);
        }
        c.r[6] = 7u;
        c.r[5] = 7u;
        c.r[4] = obj;
        native_jsr(c, 0x060115E2u, thor::game::P65_3_FUNC_0600B204);
        return;
    }
    c.r[5] = 6u;
    c.r[4] = obj;
    native_jsr(c, 0x060115EEu, thor::game::P65_3_FUNC_0600E380);
    if (ld8(thor::game::P65_3_ADDR_06088B05) != 1u ||
        ld16(obj + thor::game::P65_3_OFF_OBJ_WORD52) != 0u ||
        (ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5) & 4u) == 0u) {
        return;
    }
    c.r[15] -= 24u;
    const uint32_t v_pos = c.r[15] + 12u;
    const uint32_t v_vel = c.r[15];
    const uint32_t scale = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P65_3_OFF_OBJ_WORD5A)));
    const uint32_t dir = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5C)));
    c.r[5] = scale;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P65_3_TBL_060824F6 + (dir << 2)))) << 8;
    native_jsr(c, 0x06011620u, thor::game::P65_3_FUNC_06004076);
    st32(v_pos, c.r[0]);
    c.r[5] = scale;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P65_3_TBL_060824F8 + (dir << 2)))) << 8;
    native_jsr(c, 0x06011632u, thor::game::P65_3_FUNC_06004076);
    st32(v_pos + 4u, c.r[0]);
    st32(v_pos + 8u, 0u);
    c.r[5] = scale;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P65_3_TBL_06082506 + (dir << 1)))) << 16;
    native_jsr(c, 0x0601164Au, thor::game::P65_3_FUNC_06004076);
    st32(v_vel, c.r[0]);
    c.r[5] = scale;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P65_3_TBL_06082507 + (dir << 1)))) << 16;
    native_jsr(c, 0x0601165Cu, thor::game::P65_3_FUNC_06004076);
    st32(v_vel + 4u, c.r[0]);
    c.r[5] = scale;
    c.r[4] = 0x00100000u;
    native_jsr(c, 0x06011664u, thor::game::P65_3_FUNC_06004076);
    st32(v_vel + 8u, c.r[0]);
    uint32_t slot = thor::game::P65_3_ADDR_06089050;
    if (ld16(slot) != 0u) {
        native_jsr(c, 0x06011672u, thor::game::P65_3_FUNC_060138C0);
        slot = c.r[0];
        if (slot == 0u) {
            c.r[15] += 24u;
            return;
        }
    }
    c.r[7] = v_vel;
    c.r[6] = v_pos;
    c.r[5] = obj;
    c.r[4] = slot;
    native_jsr(c, 0x06011684u, thor::game::P65_3_FUNC_06013C64);
    c.r[15] += 24u;
}

/// @brief Dispatch P65 Packet-3 native overrides (`9` wired functions; `0x0606DF84`, `0x06012F70`, `0x0606BF20` excluded).
inline bool handle_p65_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0605D080u: p65_3_f_0605D080(c); return true;
        case 0x06063F66u: p65_3_f_06063F66(c); return true;
        // case 0x0606BF20u: p65_3_f_0606BF20(c); return true; // excluded: route9 parity
        case 0x0604B2CEu: p65_3_f_0604B2CE(c); return true;
        case 0x060137E8u: p65_3_f_060137E8(c); return true;
        case 0x0602E3B8u: p65_3_f_0602E3B8(c); return true;
        case 0x06052A3Au: p65_3_f_06052A3A(c); return true;
        // case 0x06012F70u: p65_3_f_06012F70(c); return true; // excluded: route10 parity
        case 0x06024760u: p65_3_f_06024760(c); return true;
        case 0x0601045Cu: p65_3_f_0601045C(c); return true;
        case 0x060115ACu: p65_3_f_060115AC(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
