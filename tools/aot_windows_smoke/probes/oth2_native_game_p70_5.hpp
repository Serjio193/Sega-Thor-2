#pragma once
/**
 * @file oth2_native_game_p70_5.hpp
 * @brief Direct-call native overrides for P70 Packet-5 game functions (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06006CA8`, `0x06023104`, `0x06023310`, `0x06036294`, `0x060383EE`,
 * `0x060472B0`, `0x0604E402`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p70_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06006CA8` (frame-wait loop with input cancel).
inline void p70_5_f_06006CA8(SH2Context& c) {
    uint8_t count = static_cast<uint8_t>(c.r[4]);
    const int16_t init_pad = static_cast<int16_t>(ld16(thor::game::P70_5_ADDR_06096A2E));
    if ((init_pad & 0x70) != 0 || ld8(thor::game::P70_5_ADDR_06093207) != 0u) {
        return;
    }
    do {
        const uint32_t prev_tick = ld32(thor::game::P70_5_ADDR_06096514);
        while (ld32(thor::game::P70_5_ADDR_06096514) == prev_tick) {
            SH2_POLL(c);
        }
        if (ld8(thor::game::P70_5_ADDR_06093208) != 0u) {
            const int16_t edge = static_cast<int16_t>(ld16(thor::game::P70_5_ADDR_06096A30));
            if ((edge & 0x80) != 0) {
                st8(thor::game::P70_5_ADDR_06093208, 2u);
                return;
            }
        }
        const int16_t pad = static_cast<int16_t>(ld16(thor::game::P70_5_ADDR_06096A2E));
        if (pad == 0x1C08) {
            st8(thor::game::P70_5_ADDR_06093207, 1u);
            return;
        }
        if ((pad & 0x70) != 0) {
            return;
        }
        c.r[4] = 1u;
        native_jsr(c, 0x06006D30u, thor::game::P70_5_FUNC_06014D08);
        count = static_cast<uint8_t>(count - 1u);
        if (count != 0u) {
            SH2_POLL(c);
        }
    } while (count != 0u);
}

/// @brief Native override for `0x06023310` (check overlap with type-40 actors).
inline void p70_5_f_06023310(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE5C) != 0u) {
        c.r[0] = 0u;
        return;
    }
    uint32_t p1 = 10u;
    uint32_t p2 = 32u;
    const int16_t w58 = static_cast<int16_t>(ld16(obj + thor::game::P70_5_OFF_OBJ_WORD58));
    if (w58 != 0x0100) {
        c.r[5] = static_cast<uint32_t>(w58);
        c.r[4] = 10u;
        native_jsr(c, 0x06023346u, thor::game::P70_5_FUNC_0600406C);
        p1 = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P70_5_OFF_OBJ_WORD58)));
        c.r[4] = 32u;
        native_jsr(c, 0x06023352u, thor::game::P70_5_FUNC_0600406C);
        p2 = c.r[0];
    }
    uint32_t actor = thor::game::P70_5_ARR_06088D14;
    const int16_t obj_z = static_cast<int16_t>(ld16(obj + thor::game::P70_5_OFF_OBJ_POS_Z));
    for (int32_t i = 0; i < 48; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        if (static_cast<int16_t>(ld16(actor)) == 40 &&
            static_cast<int16_t>(ld16(actor + thor::game::P70_5_OFF_OBJ_POS_Z)) == obj_z) {
            c.r[7] = p2;
            c.r[6] = p1;
            c.r[5] = actor;
            c.r[4] = obj;
            native_jsr(c, 0x06023376u, thor::game::P70_5_FUNC_06018DB4);
            if (c.r[0] != 0u) {
                st16(actor + 118u, 1u);
                c.r[0] = 1u;
                return;
            }
        }
        actor += 0x0114u;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06023104` (projectile/actor step and hit bounce).
inline void p70_5_f_06023104(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE1E) == 2u) {
        return;
    }
    const int16_t w4c = static_cast<int16_t>(ld16(obj + thor::game::P70_5_OFF_OBJ_WORD4C));
    if (w4c == 0) {
        if ((ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
            st16(obj + thor::game::P70_5_OFF_OBJ_WORD4C, 12u);
            st16(thor::game::P70_5_ADDR_06089164 + thor::game::P70_5_OFF_OBJ_WORD4C, 1u);
        }
        return;
    }
    if (w4c != 12 || static_cast<int16_t>(ld16(obj + thor::game::P70_5_OFF_OBJ_WORD52)) != 0) {
        return;
    }
    st16(obj + thor::game::P70_5_OFF_OBJ_WORD50,
         static_cast<uint16_t>(ld16(obj + thor::game::P70_5_OFF_OBJ_WORD50) + 1u));
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0602316Cu, thor::game::P70_5_FUNC_0600E380);
    bool hit = (c.r[0] == 1u);
    if (!hit) {
        c.r[4] = obj;
        native_jsr(c, 0x06023174u, thor::game::P70_5_FUNC_06023280);
        hit = (c.r[0] != 0u);
    }
    if (!hit) {
        c.r[4] = obj;
        native_jsr(c, 0x0602317Cu, thor::game::P70_5_FUNC_06023310);
        hit = (c.r[0] != 0u);
    }
    if (!hit && (ld32(obj + thor::game::P70_5_OFF_OBJ_FLAGS8) & 0x0180u) != 0u) {
        hit = true;
    }
    if (!hit) {
        const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P70_5_OFF_OBJ_WORD80)) - 1;
        st16(obj + thor::game::P70_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer == 0) {
            hit = true;
        }
    }
    if (hit) {
        st16(obj + thor::game::P70_5_OFF_OBJ_WORD7E, 6u);
        st16(obj + thor::game::P70_5_OFF_OBJ_WORD50, 1u);
        st32(obj + thor::game::P70_5_OFF_OBJ_VEL_X32,
             static_cast<uint32_t>(-static_cast<int32_t>(ld32(obj + thor::game::P70_5_OFF_OBJ_VEL_X32))));
        st32(obj + thor::game::P70_5_OFF_OBJ_VEL_Y32,
             static_cast<uint32_t>(-static_cast<int32_t>(ld32(obj + thor::game::P70_5_OFF_OBJ_VEL_Y32))));
        return;
    }
    st32(obj + thor::game::P70_5_OFF_OBJ_POS_X32,
         ld32(obj + thor::game::P70_5_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P70_5_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P70_5_OFF_OBJ_POS_Y32,
         ld32(obj + thor::game::P70_5_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P70_5_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x06036294` (target acquisition and Z-band check).
inline void p70_5_f_06036294(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t arg1 = static_cast<int16_t>(c.r[5]);
    const int16_t arg2 = static_cast<int16_t>(c.r[6]);
    const uint32_t sub = obj + thor::game::P70_5_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P70_5_OFF_OBJ_WORD58)));
    c.r[4] = static_cast<uint32_t>(arg1);
    native_jsr(c, 0x060362B6u, thor::game::P70_5_FUNC_0600406C);
    c.r[5] = c.r[0];
    c.r[6] = static_cast<uint32_t>(arg2);
    c.r[4] = obj;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 8u)));
    native_jsr(c, 0x060362C4u, thor::game::P70_5_FUNC_0601BBE8);
    const uint32_t target = c.r[0];
    if (target != 0u) {
        st32(sub + 4u, target);
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P70_5_OFF_OBJ_WORD58)));
        c.r[4] = 64u;
        native_jsr(c, 0x060362D6u, thor::game::P70_5_FUNC_0600406C);
        c.r[6] = c.r[0];
        c.r[5] = target;
        c.r[4] = obj;
        native_jsr(c, 0x060362E0u, thor::game::P70_5_FUNC_0601B1E8);
        if (c.r[0] != 0u) {
            const int16_t obj_z = static_cast<int16_t>(ld16(obj + thor::game::P70_5_OFF_OBJ_POS_Z));
            const int16_t tgt_z = static_cast<int16_t>(ld16(target + thor::game::P70_5_OFF_OBJ_POS_Z));
            const int8_t min_off = static_cast<int8_t>(ld8(target + thor::game::P70_5_OFF_OBJ_BYTE23));
            const int16_t max_off = static_cast<int16_t>(ld16(target + thor::game::P70_5_OFF_OBJ_WORD24));
            if (thor::game::p70_5_in_z_band(obj_z, tgt_z, min_off, max_off)) {
                c.r[0] = 3u;
                return;
            }
        }
        c.r[0] = 2u;
        return;
    }
    int8_t cnt = static_cast<int8_t>(ld8(sub + 10u));
    native_jsr(c, 0x06036328u, thor::game::P70_5_FUNC_06009F44);
    const uint32_t rnd = c.r[0] & 0x0Fu;
    uint32_t ret = 0u;
    if (static_cast<uint32_t>(static_cast<int32_t>(cnt)) >= rnd) {
        cnt = static_cast<int8_t>(cnt - 1);
        ret = 0u;
    } else {
        cnt = static_cast<int8_t>(cnt + 1);
        ret = 1u;
    }
    st8(sub + 10u, static_cast<uint8_t>(cnt));
    c.r[0] = ret;
}

/// @brief Native override for `0x060383EE` (sub-struct flag-driven state transition).
inline void p70_5_f_060383EE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_5_OFF_SUBSTRUCT_D4;
    const uint32_t target = ld32(sub);
    uint32_t res = 0u;
    int16_t dist = -1;
    int16_t state = 0;
    if (target != 0u) {
        c.r[4] = target;
        native_jsr(c, 0x06038412u, thor::game::P70_5_FUNC_060193A6);
        if (c.r[0] != 0u) {
            const uint8_t flags = ld8(sub + 4u);
            if ((flags & 0x0Au) != 0u) {
                state = 14;
                dist = 0x01EC;
                res = 1u;
            } else if ((flags & 0x04u) != 0u) {
                state = 13;
                dist = 0x01C8;
                res = 2u;
            } else if ((flags & 0x10u) != 0u) {
                dist = 0x012C;
                res = 3u;
                state = 30;
            }
        }
    }
    if (dist > 0) {
        bool ok = true;
        if (state != 30) {
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(dist));
            c.r[5] = target;
            c.r[4] = obj;
            native_jsr(c, 0x06038480u, thor::game::P70_5_FUNC_06019492);
            ok = (c.r[0] != 0u);
        }
        if (ok) {
            c.r[6] = thor::game::P70_5_TBL_0608585C;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state));
            c.r[4] = obj;
            native_jsr(c, 0x0603848Eu, thor::game::P70_5_FUNC_0601BF98);
        } else {
            res = 0u;
        }
    }
    st8(sub + 4u, ld8(sub + 4u) & 0xE1u);
    c.r[0] = res;
}

/// @brief Native override for `0x060472B0` (object state check and tail jump).
inline void p70_5_f_060472B0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_5_OFF_SUBSTRUCT_D4;
    if (ld8(sub + 18u) == 0u) {
        c.r[5] = 2u;
        c.r[4] = obj;
        native_jsr(c, 0x060472CCu, thor::game::P70_5_FUNC_0600E380);
        if (c.r[0] == 1u) {
            st16(obj + thor::game::P70_5_OFF_OBJ_WORD7E, 14u);
            st16(obj + thor::game::P70_5_OFF_OBJ_WORD4C, 5u);
            st16(obj + thor::game::P70_5_OFF_OBJ_WORD80, 4u);
            return;
        }
    }
    if ((ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P70_5_OFF_OBJ_WORD4C, 3u);
        st16(obj + thor::game::P70_5_OFF_OBJ_WORD7E, 10u);
        st32(obj + thor::game::P70_5_OFF_OBJ_VEL_Z, 0u);
        st32(obj + thor::game::P70_5_OFF_OBJ_VEL_Y32, 0u);
        st32(obj + thor::game::P70_5_OFF_OBJ_VEL_X32, 0u);
        st8(sub + 17u, 0u);
    }
    c.r[4] = obj;
    c.r[5] = (ld8(sub + 17u) != 0u) ? 0x001E0000u : 0x000F0000u;
    native_tail_jmp(c, thor::game::P70_5_FUNC_06047C20);
}

/// @brief Native override for `0x0604E402` (object timer/state update).
inline void p70_5_f_0604E402(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P70_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(sub))) + 48);
        c.r[4] = obj;
        native_jsr(c, 0x0604E420u, thor::game::P70_5_FUNC_0600B1E6);
        st8(obj + thor::game::P70_5_OFF_OBJ_BYTE1C,
            ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE1C) | 4u);
        st8(obj + thor::game::P70_5_OFF_OBJ_BYTE7,
            (ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE7) | 16u) & 246u);
        st8(sub + 22u, 0u);
        st8(sub + 23u, 0u);
        st16(sub + 14u, 0u);
        st32(sub + 24u, 0u);
        st32(sub + 28u, 0u);
        st32(obj + thor::game::P70_5_OFF_OBJ_LONG_B4, 0u);
        return;
    }
    c.r[6] = thor::game::P70_5_FUNC_0604D5D0;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(sub))) + 8);
    c.r[4] = obj;
    native_jsr(c, 0x0604E48Cu, thor::game::P70_5_FUNC_0600E384);
    if ((ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st8(obj + thor::game::P70_5_OFF_OBJ_BYTE7,
            ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE7) & 239u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(sub))));
        native_jsr(c, 0x0604E49Eu, thor::game::P70_5_FUNC_0601B348);
        st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
        c.r[6] = thor::game::P70_5_TBL_06085DD4;
        c.r[5] = 12u;
        c.r[4] = obj;
        native_jsr(c, 0x0604E4AAu, thor::game::P70_5_FUNC_0601BF98);
        const uint8_t param = ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE61);
        st16(obj + thor::game::P70_5_OFF_OBJ_WORD80, thor::game::p70_5_timer_90_sub_8x(param));
    }
}

/// @brief Dispatch P70 Packet-5 native overrides (`7` functions).
inline bool handle_p70_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06006CA8u: p70_5_f_06006CA8(c); return true;
        case 0x06023104u: p70_5_f_06023104(c); return true;
        case 0x06023310u: p70_5_f_06023310(c); return true;
        case 0x06036294u: p70_5_f_06036294(c); return true;
        case 0x060383EEu: p70_5_f_060383EE(c); return true;
        case 0x060472B0u: p70_5_f_060472B0(c); return true;
        case 0x0604E402u: p70_5_f_0604E402(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
