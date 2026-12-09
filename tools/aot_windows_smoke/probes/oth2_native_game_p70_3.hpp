#pragma once
/**
 * @file oth2_native_game_p70_3.hpp
 * @brief Direct-call native overrides for P70 Packet-3 game functions (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0604D718`, `0x0603AFC8`, `0x0606EB9C`, `0x0604271A`, `0x002E8970`,
 * `0x06040F74`, `0x060289B0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p70_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604D718`.
inline void p70_3_f_0604D718(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint8_t param = ld8(obj + thor::game::P70_3_OFF_OBJ_BYTE61);
    if (param < 5u || static_cast<int16_t>(ld16(obj + thor::game::P70_3_OFF_OBJ_WORD7E)) == 14) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t sub = obj + thor::game::P70_3_OFF_SUBSTRUCT_D4;
    const uint32_t limit = thor::game::p70_3_select_rand_limit(param);
    native_jsr(c, 0x0604D760u, thor::game::P70_3_FUNC_06009F44);
    if (limit < (c.r[0] & 0x0Fu)) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0604D76Cu, thor::game::P70_3_FUNC_0604EC12);
    c.r[6] = thor::game::P70_3_TBL_06085DD4;
    c.r[5] = 14u;
    c.r[4] = obj;
    native_jsr(c, 0x0604D776u, thor::game::P70_3_FUNC_0601BF98);
    st8(sub + 22u, 10u);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0603AFC8`.
inline void p70_3_f_0603AFC8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P70_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(sub + 4u)));
        c.r[4] = obj;
        native_jsr(c, 0x0603AFE6u, thor::game::P70_3_FUNC_0600B1E6);
        c.r[5] = 32u;
        c.r[4] = obj;
        native_jsr(c, 0x0603AFEEu, thor::game::P70_3_FUNC_0601BF08);
        st8(obj + thor::game::P70_3_OFF_OBJ_FLAGS5,
            ld8(obj + thor::game::P70_3_OFF_OBJ_FLAGS5) & 0xF7u);
        st8(obj + thor::game::P70_3_OFF_OBJ_FLAGS6,
            ld8(obj + thor::game::P70_3_OFF_OBJ_FLAGS6) & 0xBFu);
        st8(obj + thor::game::P70_3_OFF_OBJ_FLAGS7,
            ld8(obj + thor::game::P70_3_OFF_OBJ_FLAGS7) & 0xF6u);
        st32(sub, ld32(sub) & 0xFFFFFFFEu);
        return;
    }
    uint32_t tgt = ld32(obj + thor::game::P70_3_OFF_OBJ_TARGET_C8);
    if (tgt != 0u && static_cast<int16_t>(ld16(tgt)) == 87 &&
        static_cast<int8_t>(ld8(tgt + thor::game::P70_3_OFF_OBJ_BYTED9)) == 1) {
        tgt = 0u;
    }
    if (ld32(obj + thor::game::P70_3_OFF_OBJ_LINK0C) == 0u || tgt == 0u) {
        st32(sub, ld32(sub) | 7u);
        return;
    }
    st32(obj + thor::game::P70_3_OFF_OBJ_VEL_Z2,
        ld32(obj + thor::game::P70_3_OFF_OBJ_VEL_Z2) - 0x00029000u);
}

/// @brief Native override for `0x0606EB9C`.
inline void p70_3_f_0606EB9C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int32_t max_len = static_cast<int32_t>(c.r[5]);
    c.r[15] -= 12u;
    const uint32_t sp = c.r[15];
    c.r[7] = sp + 8u;
    c.r[6] = sp;
    c.r[5] = sp + 4u;
    c.r[4] = obj;
    native_jsr(c, 0x0606EBBAu, thor::game::P70_3_FUNC_0606F89C);
    const int32_t avail = static_cast<int32_t>(ld32(sp));
    if (avail < 0x0800) {
        c.r[15] += 12u;
        c.r[0] = 0u;
        return;
    }
    const int32_t req = (max_len > avail) ? avail : max_len;
    c.r[0] = 0x0800u;
    c.r[1] = static_cast<uint32_t>(req);
    native_jsr(c, 0x0606EBEAu, thor::game::P70_3_FUNC_0606DD04);
    const int32_t sectors = static_cast<int32_t>(c.r[0]);
    const int32_t byte_len = sectors << 11;
    if (sectors <= 0) {
        c.r[15] += 12u;
        c.r[0] = static_cast<uint32_t>(byte_len);
        return;
    }
    c.r[7] = static_cast<uint32_t>(byte_len);
    c.r[6] = ld32(sp + 4u);
    c.r[5] = static_cast<uint32_t>(sectors);
    c.r[4] = ld32(ld32(obj) + 0x0144u);
    native_jsr(c, 0x0606EC08u, thor::game::P70_3_FUNC_060787A4);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    if (res < 0) {
        c.r[4] = 0x0901u;
        native_jsr(c, 0x0606EC14u, thor::game::P70_3_FUNC_0606F518);
        c.r[15] += 12u;
        c.r[0] = static_cast<uint32_t>(res);
        return;
    }
    c.r[5] = static_cast<uint32_t>(res);
    c.r[4] = obj;
    native_jsr(c, 0x0606EC22u, thor::game::P70_3_FUNC_0606F914);
    const uint32_t desc = ld32(obj);
    st32(desc + 0x0154u, ld32(desc + 0x0154u) + static_cast<uint32_t>(sectors));
    c.r[15] += 12u;
    c.r[0] = static_cast<uint32_t>(res);
}

/// @brief Native override for `0x0604271A`.
inline void p70_3_f_0604271A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P70_3_OFF_OBJ_WORD80)) < 0) {
        const uint8_t f4 = ld8(obj + thor::game::P70_3_OFF_SUBSTRUCT_D4 + 4u);
        c.r[5] = (1u & f4) + 12u;
        c.r[4] = obj;
        native_jsr(c, 0x06042742u, thor::game::P70_3_FUNC_0600B1E6);
        const uint8_t param = ld8(obj + thor::game::P70_3_OFF_OBJ_BYTE61);
        st16(obj + thor::game::P70_3_OFF_OBJ_WORD80, thor::game::p70_3_timer_42_sub_5x(param));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06042780u, thor::game::P70_3_FUNC_060417AC);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06042788u, thor::game::P70_3_FUNC_06041AA6);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P70_3_OFF_OBJ_WORD52)) == 8) {
        const int16_t t = static_cast<int16_t>(ld16(obj + thor::game::P70_3_OFF_OBJ_WORD80));
        if (t == 0) {
            st16(obj + thor::game::P70_3_OFF_OBJ_WORD50, 1u);
        } else {
            st16(obj + thor::game::P70_3_OFF_OBJ_WORD80, static_cast<uint16_t>(t - 1));
            st16(obj + thor::game::P70_3_OFF_OBJ_WORD50, 2u);
        }
        return;
    }
    if ((ld8(obj + thor::game::P70_3_OFF_OBJ_FLAGS5) & 1u) != 0u) {
        c.r[6] = thor::game::P70_3_TBL_06085A70;
        c.r[5] = 13u;
        c.r[4] = obj;
        native_jsr(c, 0x060427C4u, thor::game::P70_3_FUNC_0601BF98);
        st32(obj + thor::game::P70_3_OFF_OBJ_VEL_Z, 0x00096800u);
    }
}

/// @brief Native override for `0x002E8970` (secret input sequence check).
inline void p70_3_f_002E8970(SH2Context& c) {
    const int16_t mask = static_cast<int16_t>(ld16(thor::game::P70_3_ADDR_06096A30));
    if (mask == 0) {
        return;
    }
    const int8_t state = static_cast<int8_t>(ld8(thor::game::P70_3_ADDR_002FDF4C));
    switch (state) {
        case 0:
            if (mask == 0x0400) {
                st8(thor::game::P70_3_ADDR_002FDF4C, 1u);
            }
            return;
        case 1:
            st8(thor::game::P70_3_ADDR_002FDF4C, (mask == 0x0400) ? 2u : 0u);
            return;
        case 2:
            st8(thor::game::P70_3_ADDR_002FDF4C, (mask == 8) ? 3u : 0u);
            return;
        case 3:
            st8(thor::game::P70_3_ADDR_002FDF4C, (mask == 0x0200) ? 4u : 0u);
            return;
        case 4:
            if (mask == 0x0100) {
                st8(thor::game::P70_3_ADDR_002FDF4C, 5u);
                st8(thor::game::P70_3_ADDR_060889C0, 1u);
                st8(thor::game::P70_3_ADDR_060889C5, 1u);
                native_jsr(c, 0x002E8A18u, thor::game::P70_3_FUNC_002EA416);
                c.r[7] = 64u;
                c.r[6] = 127u;
                c.r[5] = 32u;
                c.r[4] = 69u;
                native_jsr(c, 0x002E8A24u, thor::game::P70_3_FUNC_06014CA2);
            } else {
                st8(thor::game::P70_3_ADDR_002FDF4C, 0u);
            }
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x06040F74`.
inline void p70_3_f_06040F74(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_3_OFF_SUBSTRUCT_D4;
    const uint32_t link = ld32(sub + 8u);
    int32_t target_z = 0;
    if (link != 0u && static_cast<int32_t>(ld32(link + thor::game::P70_3_OFF_OBJ_TIMER_BC)) >= 0) {
        target_z = static_cast<int16_t>(ld16(link + thor::game::P70_3_OFF_OBJ_POS_Z));
    } else if (static_cast<int32_t>(ld32(obj + thor::game::P70_3_OFF_OBJ_TIMER_BC)) < 0) {
        target_z = static_cast<int16_t>(ld16(obj + thor::game::P70_3_OFF_OBJ_POS_Z));
    } else {
        c.r[4] = obj;
        native_jsr(c, 0x06040FAAu, thor::game::P70_3_FUNC_060182CA);
        c.r[6] = c.r[0] & 1u;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P70_3_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P70_3_OFF_OBJ_POS_X)));
        native_jsr(c, 0x06040FBAu, thor::game::P70_3_FUNC_0601BE92);
        target_z = static_cast<int16_t>(c.r[0]);
    }
    const int32_t cur_z = static_cast<int16_t>(ld16(obj + thor::game::P70_3_OFF_OBJ_POS_Z));
    const int32_t acc = thor::game::p70_3_clamp_vel_z(
        static_cast<int32_t>(ld32(sub + 12u)), cur_z, target_z);
    st32(sub + 12u, static_cast<uint32_t>(acc));
    st32(obj + thor::game::P70_3_OFF_OBJ_VEL_Z2,
        static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P70_3_OFF_OBJ_VEL_Z2)) + acc));
}

/// @brief Native override for `0x060289B0`.
inline void p70_3_f_060289B0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if ((ld32(obj + thor::game::P70_3_OFF_OBJ_FLAGS32) & 0x0180u) != 0u) {
        st16(obj + thor::game::P70_3_OFF_OBJ_WORD4C, 3u);
        st16(obj + thor::game::P70_3_OFF_OBJ_WORD7E, 9u);
        st8(obj + thor::game::P70_3_OFF_OBJ_BYTE5C, 0u);
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x060289DEu, thor::game::P70_3_FUNC_0600E380);
    if (c.r[0] == 1u) {
        st16(obj + thor::game::P70_3_OFF_OBJ_WORD4C, 2u);
        st16(obj + thor::game::P70_3_OFF_OBJ_WORD7E, 9u);
        st8(obj + thor::game::P70_3_OFF_OBJ_BYTE5C, 0u);
        return;
    }
    if (ld16(obj + thor::game::P70_3_OFF_OBJ_WORD4C) == 0u) {
        if ((ld8(obj + thor::game::P70_3_OFF_OBJ_FLAGS5) & 1u) != 0u) {
            st16(obj + thor::game::P70_3_OFF_OBJ_WORD4C, 1u);
        } else {
            const uint32_t vx = ld32(obj + thor::game::P70_3_OFF_OBJ_VEL_X32);
            if (vx != 0u) {
                c.r[5] = 0x00F8u;
                c.r[4] = vx;
                native_jsr(c, 0x06028A60u, thor::game::P70_3_FUNC_06004076);
                st32(obj + thor::game::P70_3_OFF_OBJ_VEL_X32, c.r[0]);
            }
            const uint32_t vy = ld32(obj + thor::game::P70_3_OFF_OBJ_VEL_Y32);
            if (vy != 0u) {
                c.r[5] = 0x00F8u;
                c.r[4] = vy;
                native_jsr(c, 0x06028A78u, thor::game::P70_3_FUNC_06004076);
                st32(obj + thor::game::P70_3_OFF_OBJ_VEL_Y32, c.r[0]);
            }
        }
    }
    st32(obj + thor::game::P70_3_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P70_3_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P70_3_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P70_3_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P70_3_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P70_3_OFF_OBJ_VEL_Y32));
}

/// @brief Dispatch P70 Packet-3 native overrides (`7` functions).
inline bool handle_p70_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0604D718u: p70_3_f_0604D718(c); return true;
        case 0x0603AFC8u: p70_3_f_0603AFC8(c); return true;
        case 0x0606EB9Cu: p70_3_f_0606EB9C(c); return true;
        case 0x0604271Au: p70_3_f_0604271A(c); return true;
        case 0x002E8970u: p70_3_f_002E8970(c); return true;
        case 0x06040F74u: p70_3_f_06040F74(c); return true;
        case 0x060289B0u: p70_3_f_060289B0(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
