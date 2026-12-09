#pragma once
/**
 * @file oth2_native_game_p62_4.hpp
 * @brief Direct-call native overrides for P62 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600CDF6`, `0x0601A1DC`, `0x0601F112`, `0x0603112E`, `0x06033F58`,
 * `0x06041EC4`, `0x06046DFA`, `0x06057284`, `0x0605EC70`, `0x0606D8AA`,
 * `0x0606DEE6`, `0x0606F124`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p62_0th2_4.hpp"

namespace thor::probe {

/// @brief Shared Z-velocity clamp and step-62 countdown (`0x0606D8AA`/`DEE6`/`F124`).
inline bool p62_4_step_countdown(uint32_t obj) {
    if (static_cast<int32_t>(ld32(obj + thor::game::P62_4_OFF_OBJ_VEL_Z)) > 0) {
        st32(obj + thor::game::P62_4_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        st16(obj + thor::game::P62_4_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P62_4_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        st8(obj + thor::game::P62_4_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            return true;
        }
    }
    return false;
}

/// @brief Native override for `0x0606D8AA`.
inline void p62_4_f_0606D8AA(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t mask = c.r[5];
    if (p62_4_step_countdown(obj)) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    native_jsr(c, 0x0606D8F6u, thor::game::P62_4_FUNC_060180B8);
    const uint32_t flags = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE66))) & 0x7Eu;
    st8(obj + thor::game::P62_4_OFF_OBJ_BYTE66, 0u);
    c.r[0] = ((flags & mask) != 0u) ? flags : 0u;
}

/// @brief Native override for `0x0606DEE6`.
inline void p62_4_f_0606DEE6(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (p62_4_step_countdown(obj)) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    native_jsr(c, 0x0606DF2Cu, thor::game::P62_4_FUNC_060180B8);
    const uint32_t flags = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE66))) & 0x7Eu;
    st8(obj + thor::game::P62_4_OFF_OBJ_BYTE66, 0u);
    if ((flags & 2u) == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P62_4_TBL_06086408;
    c.r[5] = 1u;
    c.r[4] = obj;
    native_jsr(c, 0x0606DF4Au, thor::game::P62_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0606F124`.
inline void p62_4_f_0606F124(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (p62_4_step_countdown(obj)) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    native_jsr(c, 0x0606F168u, thor::game::P62_4_FUNC_060180B8);
    const int8_t b66 = static_cast<int8_t>(ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE66));
    st8(obj + thor::game::P62_4_OFF_OBJ_BYTE66, 0u);
    st16(obj + thor::game::P62_4_OFF_OBJ_WORD68, 0u);
    if ((b66 & 0x20) != 0) {
        const uint32_t sub = obj + thor::game::P62_4_OFF_SUBSTRUCT_D4;
        st32(sub + 8u, ld32(sub));
        c.r[5] = 0x00010000u;
        c.r[4] = obj;
        native_jsr(c, 0x0606F18Au, thor::game::P62_4_FUNC_0601980E);
        c.r[0] = 1u;
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0606F192u, thor::game::P62_4_FUNC_0606F056);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0603112E`.
inline void p62_4_f_0603112E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_4_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x0603113Eu, thor::game::P62_4_FUNC_0601A250);
    st32(sub + 4u, c.r[0]);

    const uint8_t b61 = ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE61);
    bool take_branch = (b61 > 3u)
        && (static_cast<int16_t>(ld16(sub + 22u)) == 0)
        && (ld32(obj + thor::game::P62_4_OFF_OBJ_LONGC8) == 0u)
        && ((ld32(obj + thor::game::P62_4_OFF_OBJ_LONGB8) & 0x20000000u) == 0u);
    if (take_branch) {
        native_jsr(c, 0x0603116Au, thor::game::P62_4_FUNC_06009F44);
        take_branch = ((c.r[0] & 3u) == 0u);
    }
    if (take_branch) {
        st16(obj + thor::game::P62_4_OFF_OBJ_WORD7E, 26u);
        st16(obj + thor::game::P62_4_OFF_OBJ_WORD4C, 14u);
        st8(obj + thor::game::P62_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE7) | 0x55u);
        return;
    }
    st16(obj + thor::game::P62_4_OFF_OBJ_WORD4C, 2u);
    st16(obj + thor::game::P62_4_OFF_OBJ_WORD7E, 15u);
    st16(sub + 2u, 0u);
}

/// @brief Native override for `0x06033F58`.
inline void p62_4_f_06033F58(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_4_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(sub + 10u));
    if (timer != 0) {
        st16(sub + 10u, static_cast<uint16_t>(timer - 1));
        c.r[0] = 0u;
        return;
    }
    uint32_t target = thor::game::P62_4_ADDR_06088D14;
    const int16_t obj_z = static_cast<int16_t>(ld16(obj + thor::game::P62_4_OFF_OBJ_Z_POS));
    for (int32_t i = 0; i < 2; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        if (obj_z == static_cast<int16_t>(ld16(target + thor::game::P62_4_OFF_OBJ_Z_POS))) {
            c.r[7] = 40u;
            c.r[6] = 20u;
            c.r[5] = target;
            c.r[4] = obj;
            native_jsr(c, 0x06033F9Cu, thor::game::P62_4_FUNC_06018DB4);
            if (c.r[0] != 0u) {
                st16(obj + thor::game::P62_4_OFF_OBJ_WORD7E, 9u);
                st16(obj + thor::game::P62_4_OFF_OBJ_WORD4C, 1u);
                st16(sub + 10u, 0x0168u);
                c.r[0] = 1u;
                return;
            }
        }
        target += 0x0114u;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06046DFA`.
inline void p62_4_f_06046DFA(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_4_OFF_SUBSTRUCT_D4;
    bool go_state21 = (ld8(sub + 4u) & 2u) != 0u;
    if (!go_state21) {
        c.r[6] = 34u;
        c.r[5] = 0x014Au;
        c.r[4] = obj;
        native_jsr(c, 0x06046E16u, thor::game::P62_4_FUNC_06046506);
        go_state21 = (c.r[0] == 0u) || (static_cast<int16_t>(ld16(sub + 28u)) == 0);
    }
    if (go_state21) {
        c.r[6] = thor::game::P62_4_TBL_06085A70;
        c.r[5] = 21u;
        c.r[4] = obj;
        native_jsr(c, 0x06046E2Au, thor::game::P62_4_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    const uint8_t b61 = ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE61);
    if (b61 <= 2u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = 34u;
    c.r[5] = 104u;
    c.r[4] = obj;
    native_jsr(c, 0x06046E42u, thor::game::P62_4_FUNC_06046506);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint8_t b61_cur = ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE61);
    c.r[6] = thor::game::P62_4_TBL_06085A70;
    c.r[5] = (b61_cur > 4u) ? 22u : 21u;
    c.r[4] = obj;
    native_jsr(c, 0x06046E62u, thor::game::P62_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06057284`.
inline void p62_4_f_06057284(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_4_OFF_SUBSTRUCT_D4;
    c.r[15] -= 12u;
    const uint32_t sp = c.r[15];
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 16u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 12u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 14u)));
    c.r[4] = sp;
    native_jsr(c, 0x060572A8u, thor::game::P62_4_FUNC_0601B792);

    const int32_t dx = thor::game::p62_4_shar8(ld32(sp));
    const int32_t dy = thor::game::p62_4_shar8(ld32(sp + 4u));
    const int32_t dz = thor::game::p62_4_shar8(ld32(sp + 8u));
    st32(obj + thor::game::P62_4_OFF_OBJ_ACC_X,
        static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P62_4_OFF_OBJ_ACC_X)) + dx));
    st32(obj + thor::game::P62_4_OFF_OBJ_ACC_Y,
        static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P62_4_OFF_OBJ_ACC_Y)) + dy));
    st32(obj + thor::game::P62_4_OFF_OBJ_ACC_Z,
        static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P62_4_OFF_OBJ_ACC_Z)) + dz));
    c.r[15] += 12u;
}

/// @brief Native override for `0x0600CDF6`.
inline void p62_4_f_0600CDF6(SH2Context& c) {
    const uint32_t table = c.r[4];
    const uint32_t state_ptr = c.r[5];
    const uint32_t out_frame = c.r[6];
    const uint8_t state = ld8(state_ptr);
    uint8_t idx = static_cast<uint8_t>(state >> 4);
    uint8_t delay = static_cast<uint8_t>(state & 0x0Fu);
    uint32_t wrapped = 0u;
    if (delay != 0u) {
        delay = static_cast<uint8_t>(delay - 1u);
    }
    if (delay == 0u) {
        idx = static_cast<uint8_t>((idx + 1u) & 0x0Fu);
        if (ld8(table + (static_cast<uint32_t>(idx) << 1)) == 0xFFu) {
            idx = 0u;
            delay = ld8(table + 1u);
            wrapped = 1u;
        } else {
            delay = ld8(table + (static_cast<uint32_t>(idx) << 1) + 1u);
        }
    }
    st8(state_ptr, thor::game::p62_4_pack_anim_state(idx, delay));
    st16(out_frame, static_cast<uint16_t>(ld8(table + (static_cast<uint32_t>(idx) << 1))));
    c.r[0] = wrapped;
}

/// @brief Native override for `0x0601F112`.
inline void p62_4_f_0601F112(SH2Context& c) {
    const uint32_t a = c.r[4];
    const uint32_t b = c.r[5];
    const int32_t ax = static_cast<int16_t>(ld16(a + thor::game::P62_4_OFF_OBJ_POS_X));
    const int32_t bx = static_cast<int16_t>(ld16(b + thor::game::P62_4_OFF_OBJ_POS_X));
    const uint32_t min_x_obj = (ax >= bx) ? b : a;
    const uint32_t max_x_obj = (ax >= bx) ? a : b;
    const int32_t r11 = static_cast<int16_t>(ld16(min_x_obj + thor::game::P62_4_OFF_OBJ_POS_X))
        + static_cast<int8_t>(ld8(min_x_obj + thor::game::P62_4_OFF_OBJ_BOX_X1));
    const int32_t r13 = static_cast<int16_t>(ld16(max_x_obj + thor::game::P62_4_OFF_OBJ_POS_X))
        + static_cast<int8_t>(ld8(max_x_obj + thor::game::P62_4_OFF_OBJ_BOX_X0));

    const int32_t ay = static_cast<int16_t>(ld16(a + thor::game::P62_4_OFF_OBJ_POS_Y));
    const int32_t by = static_cast<int16_t>(ld16(b + thor::game::P62_4_OFF_OBJ_POS_Y));
    const uint32_t min_y_obj = (ay >= by) ? b : a;
    const uint32_t max_y_obj = (ay >= by) ? a : b;
    const int32_t r12 = static_cast<int16_t>(ld16(min_y_obj + thor::game::P62_4_OFF_OBJ_POS_Y))
        + static_cast<int8_t>(ld8(min_y_obj + thor::game::P62_4_OFF_OBJ_BOX_Y1));
    const int32_t r14 = static_cast<int16_t>(ld16(max_y_obj + thor::game::P62_4_OFF_OBJ_POS_Y))
        + static_cast<int8_t>(ld8(max_y_obj + thor::game::P62_4_OFF_OBJ_BOX_Y0));

    c.r[4] = static_cast<uint32_t>(r11);
    c.r[5] = static_cast<uint32_t>(r12);
    c.r[6] = static_cast<uint32_t>(r13);
    c.r[7] = static_cast<uint32_t>(r14);
    native_tail_jmp(c, thor::game::P62_4_FUNC_0601F00C);
}

/// @brief Native override for `0x0605EC70`.
inline void p62_4_f_0605EC70(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int32_t step = static_cast<int32_t>(c.r[5]);
    const int16_t arg6 = static_cast<int16_t>(c.r[6]);
    const uint32_t sub = obj + thor::game::P62_4_OFF_SUBSTRUCT_D4;
    if ((ld8(sub + 16u) & 0x10u) == 0u) {
        c.r[0] = 1u;
        return;
    }
    const uint32_t ptr = ld32(sub + 8u);
    const int16_t min_v = static_cast<int16_t>(ld16(ptr + 6u));
    int32_t cur_w = static_cast<int16_t>(ld16(ptr + 4u)) - (step << 1);
    if (static_cast<int16_t>(cur_w) < min_v) {
        cur_w = min_v;
    }
    const int16_t next_v = static_cast<int16_t>(static_cast<int16_t>(ld16(ptr + 2u)) - step);
    if (next_v <= min_v) {
        st8(sub + 16u, ld8(sub + 16u) & 0xEFu);
        c.r[0] = 1u;
        return;
    }
    st16(ptr + 2u, static_cast<uint16_t>(next_v));
    st16(ptr + 4u, static_cast<uint16_t>(cur_w));
    c.r[5] = static_cast<uint32_t>(arg6);
    c.r[4] = ptr + 10u;
    native_jsr(c, 0x0605ECD6u, thor::game::P62_4_FUNC_0601C558);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0601A1DC`.
inline void p62_4_f_0601A1DC(SH2Context& c) {
    uint32_t idx = 0u;
    uint32_t run_idx = 0u;
    while (true) {
        while (idx < 256u && static_cast<int16_t>(ld16(thor::game::P62_4_ADDR_060954DC + (idx << 2))) != 0) {
            ++idx;
            SH2_POLL(c);
        }
        if (idx == 256u) {
            st16(thor::game::P62_4_ADDR_060958DC + (run_idx << 2), 0xFFFFu);
            return;
        }
        st16(thor::game::P62_4_ADDR_060958DC + (run_idx << 2), static_cast<uint16_t>(idx));
        uint32_t len = 0u;
        while (idx < 256u && static_cast<int16_t>(ld16(thor::game::P62_4_ADDR_060954DC + (idx << 2))) == 0) {
            ++idx;
            ++len;
            SH2_POLL(c);
        }
        st16(thor::game::P62_4_ADDR_060958DC + (run_idx << 2) + 2u, static_cast<uint16_t>(len));
        ++run_idx;
        if (idx == 256u) {
            st16(thor::game::P62_4_ADDR_060958DC + (run_idx << 2), 0xFFFFu);
            return;
        }
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x06041EC4`.
inline void p62_4_f_06041EC4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_4_OFF_SUBSTRUCT_D4;
    const uint32_t flags = ld32(sub) & 0xE000u;
    uint32_t state = sub;
    if (flags == 0u || flags == 0x2000u || flags == 0x4000u || flags == 0x6000u) {
        c.r[4] = 60u;
        native_jsr(c, 0x06041EFEu, thor::game::P62_4_FUNC_06019344);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
        st32(sub + 24u, c.r[0]);
        state = 12u;
    } else if (flags == 0x8000u) {
        c.r[4] = ld32(sub + 20u);
        native_jsr(c, 0x06041F1Au, thor::game::P62_4_FUNC_060193A6);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
        state = 13u;
    }
    c.r[6] = thor::game::P62_4_TBL_060859A0;
    c.r[5] = state;
    c.r[4] = obj;
    native_jsr(c, 0x06041F36u, thor::game::P62_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Dispatch P62 Packet-4 native overrides (`12` functions).
inline bool handle_p62_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600CDF6u: p62_4_f_0600CDF6(c); return true;
        case 0x0601A1DCu: p62_4_f_0601A1DC(c); return true;
        case 0x0601F112u: p62_4_f_0601F112(c); return true;
        case 0x0603112Eu: p62_4_f_0603112E(c); return true;
        case 0x06033F58u: p62_4_f_06033F58(c); return true;
        case 0x06041EC4u: p62_4_f_06041EC4(c); return true;
        case 0x06046DFAu: p62_4_f_06046DFA(c); return true;
        case 0x06057284u: p62_4_f_06057284(c); return true;
        case 0x0605EC70u: p62_4_f_0605EC70(c); return true;
        case 0x0606D8AAu: p62_4_f_0606D8AA(c); return true;
        case 0x0606DEE6u: p62_4_f_0606DEE6(c); return true;
        case 0x0606F124u: p62_4_f_0606F124(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
