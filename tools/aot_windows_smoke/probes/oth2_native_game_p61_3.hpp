#pragma once
/**
 * @file oth2_native_game_p61_3.hpp
 * @brief Direct-call native overrides for P61 Packet-3 game functions (11 wired, 1 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601F1E8`, `0x0602803A`, `0x06037662`, `0x06038A1E` (excluded),
 * `0x0603C0F0`, `0x0603C762`, `0x0605CBB4`, `0x0606635A`, `0x06066C6C`,
 * `0x0607298C`, `0x0607527C`, `0x06076E8C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p61_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607527C` (IRQ-masked queue/timer delta).
inline void p61_3_f_0607527C(SH2Context& c) {
    const uint32_t base = ld32(c.r[4]);
    const uint32_t state = base + 52u;
    const uint32_t saved_imask = c.imask & 0xFu;
    c.imask = 15u;
    c.r[4] = base;
    native_jsr(c, 0x060752A0u, thor::game::P61_3_FUNC_060751F0);
    const uint32_t diff = c.r[0] - ld32(state + thor::game::P61_3_OFF_OBJ_WORD94);
    c.imask = saved_imask;
    SH2_POLL(c);
    c.r[0] = diff;
}

/// @brief Native override for `0x06076E8C` (verified byte copy with retry wait).
inline void p61_3_f_06076E8C(SH2Context& c) {
    uint32_t dst = c.r[4] + 2u;
    uint32_t src = c.r[5] + 2u;
    int32_t count = static_cast<int32_t>(c.r[6]) - 2;
    bool first = true;
    while (true) {
        count -= 1;
        if (count < 0) {
            break;
        }
        if (!first) {
            SH2_POLL(c);
        }
        first = false;
        while (true) {
            st8(dst, ld8(src));
            if ((ld8(dst) & 0xFFu) == (ld8(src) & 0xFFu)) {
                break;
            }
            SH2_POLL(c);
            c.r[4] = 0x0100u;
            native_jsr(c, 0x06076EAEu, thor::game::P61_3_FUNC_06072D70);
        }
        dst += 1u;
        src += 1u;
    }
}

/// @brief Native override for `0x0603C0F0` (turn and update velocity/facing).
inline void p61_3_f_0603C0F0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_3_OFF_SUBSTRUCT_D4;
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(c.r[5]));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 14u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 12u)));
    native_jsr(c, 0x0603C110u, thor::game::P61_3_FUNC_0601B4C8);
    const int32_t angle = static_cast<int16_t>(c.r[0]);
    st16(sub + 12u, static_cast<uint16_t>(angle));
    c.r[5] = static_cast<uint32_t>(angle);
    c.r[6] = ld32(sub + 8u);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
    c.r[4] = obj;
    native_jsr(c, 0x0603C124u, thor::game::P61_3_FUNC_0601B6EC);
    c.r[4] = static_cast<uint32_t>(angle);
    native_jsr(c, 0x0603C12Au, thor::game::P61_3_FUNC_0601B18C);
    st8(obj + thor::game::P61_3_OFF_OBJ_BYTE5C, c.r[0]);
}

/// @brief Native override for `0x0605CBB4` (aim 2D angle and Z arc toward target).
inline void p61_3_f_0605CBB4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_3_OFF_SUBSTRUCT_D4;
    const uint32_t target = ld32(sub);
    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, 0x0605CBCAu, thor::game::P61_3_FUNC_0601B488);
    st16(sub + 24u, c.r[0]);
    const int32_t half_h = static_cast<int16_t>(ld16(target + thor::game::P61_3_OFF_OBJ_HALF_W)) / 2;
    const int32_t aim_z = static_cast<int16_t>(ld16(target + thor::game::P61_3_OFF_OBJ_POS_Z)) + half_h;
    const uint32_t saved_r7 = static_cast<uint32_t>(aim_z);
    c.r[5] = target;
    c.r[7] = saved_r7;
    c.r[4] = obj;
    native_jsr(c, 0x0605CBE8u, thor::game::P61_3_FUNC_0601AA14);
    c.r[6] = c.r[0];
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_3_OFF_OBJ_POS_Z)));
    c.r[4] = 0u;
    c.r[7] = saved_r7;
    native_jsr(c, 0x0605CBF6u, thor::game::P61_3_FUNC_0601B44C);
    st16(sub + 26u, c.r[0]);
}

/// @brief Native override for `0x0606635A` (arena anchor position check).
inline void p61_3_f_0606635A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int32_t obj_x = static_cast<int16_t>(ld16(obj + thor::game::P61_3_OFF_OBJ_POS_X));
    const int16_t x0 = static_cast<int16_t>(ld16(thor::game::P61_3_ADDR_06096A52));
    const int16_t x1 = static_cast<int16_t>(ld16(thor::game::P61_3_ADDR_06096A54));
    if (obj_x != thor::game::p61_3_midpoint_x(x0, x1)) {
        c.r[0] = 0u;
        return;
    }
    const int32_t obj_y = static_cast<int16_t>(ld16(obj + thor::game::P61_3_OFF_OBJ_POS_Y));
    const int32_t y0 = static_cast<int16_t>(ld16(thor::game::P61_3_ADDR_06096A56));
    const int32_t y1 = static_cast<int16_t>(ld16(thor::game::P61_3_ADDR_06096A58));
    c.r[0] = 5u;
    c.r[1] = static_cast<uint32_t>((y1 - y0) * 3);
    native_jsr(c, 0x06066390u, thor::game::P61_3_FUNC_0606DD04);
    const int32_t target_y = static_cast<int32_t>(c.r[0])
        + static_cast<int16_t>(ld16(thor::game::P61_3_ADDR_06096A56));
    c.r[0] = (obj_y == target_y) ? 1u : 0u;
}

/// @brief Native override for `0x06066C6C` (clone object and initialize child fields).
inline void p61_3_f_06066C6C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = 1u;
    native_jsr(c, 0x06066C78u, thor::game::P61_3_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t sub = obj + thor::game::P61_3_OFF_SUBSTRUCT_D4;
    c.r[0] = 0x0114u;
    c.r[1] = child;
    c.r[2] = obj;
    native_jsr(c, 0x06066C8Eu, thor::game::P61_3_FUNC_0606DF28);
    st16(child + thor::game::P61_3_OFF_OBJ_W26, 1u);
    st16(child + thor::game::P61_3_OFF_OBJ_W28, 1u);
    st8(child + thor::game::P61_3_OFF_OBJ_BYTE7,
        ld8(child + thor::game::P61_3_OFF_OBJ_BYTE7) | 0x1Du);
    st32(child + thor::game::P61_3_OFF_OBJ_LONG_B4, 0u);
    st16(child + thor::game::P61_3_OFF_OBJ_WORD8A, 0u);
    const int32_t w4 = static_cast<int16_t>(ld16(sub + 4u));
    st16(child + thor::game::P61_3_OFF_OBJ_WORD7C, static_cast<uint16_t>(w4 + 0xFFF0));
    c.r[0] = child;
}

/// @brief Native override for `0x0601F1E8` (object pair distance threshold compare).
inline void p61_3_f_0601F1E8(SH2Context& c) {
    const uint32_t obj1 = c.r[4];
    const uint32_t obj2 = c.r[5];
    const int16_t thresh = static_cast<int16_t>(c.r[6]);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj2 + thor::game::P61_3_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj2 + thor::game::P61_3_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj1 + thor::game::P61_3_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj1 + thor::game::P61_3_OFF_OBJ_POS_X)));
    native_jsr(c, 0x0601F210u, thor::game::P61_3_FUNC_0606BEE8);
    c.r[0] = thor::game::p61_3_cmp_dist(static_cast<int16_t>(c.r[0]), thresh);
}

/// @brief Native override for `0x0602803A` (lock onto player actor if active).
inline void p61_3_f_0602803A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_3_OFF_SUBSTRUCT_D4;
    const uint32_t player = thor::game::P61_3_PTR_06088D14;
    if (ld32(player + thor::game::P61_3_OFF_OBJ_LONG_C8) != 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = player;
    native_jsr(c, 0x06028058u, thor::game::P61_3_FUNC_06019C3A);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    st16(sub + 24u, ld16(player + thor::game::P61_3_OFF_OBJ_POS_X));
    st16(sub + 26u, ld16(player + thor::game::P61_3_OFF_OBJ_POS_Y));
    c.r[4] = player;
    native_jsr(c, 0x0602806Au, thor::game::P61_3_FUNC_060182CA);
    st16(sub + 28u, c.r[0]);
    c.r[6] = 0u;
    c.r[5] = 8u;
    c.r[4] = obj;
    native_jsr(c, 0x06028076u, thor::game::P61_3_FUNC_0600B204);
    st16(obj + thor::game::P61_3_OFF_OBJ_WORD80, 0u);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06037662` (probabilistic action trigger).
inline void p61_3_f_06037662(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 0xAFu;
    c.r[4] = obj;
    native_jsr(c, 0x0603766Cu, thor::game::P61_3_FUNC_0603759E);
    if (c.r[0] == 0u) {
        native_jsr(c, 0x06037676u, thor::game::P61_3_FUNC_06009F44);
        if ((c.r[0] & 0xFu) != 0u) {
            c.r[0] = 0u;
            return;
        }
        c.r[4] = obj;
        native_jsr(c, 0x0603767Eu, thor::game::P61_3_FUNC_060373C0);
        return;
    }
    c.r[5] = 115u;
    c.r[4] = obj;
    native_jsr(c, 0x0603768Au, thor::game::P61_3_FUNC_0603759E);
    if (c.r[0] != 0u) {
        return;
    }
    native_jsr(c, 0x0603769Eu, thor::game::P61_3_FUNC_06009F44);
    if ((c.r[0] & 3u) != 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060376AEu, thor::game::P61_3_FUNC_060373C0);
}

/// @brief Native override for `0x0603C762` (facing-aligned target state transition).
inline void p61_3_f_0603C762(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_3_OFF_SUBSTRUCT_D4;
    const uint32_t target = ld32(sub);
    if ((ld8(sub + 4u) & 1u) != 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = obj;
    c.r[4] = target;
    native_jsr(c, 0x0603C780u, thor::game::P61_3_FUNC_0601B23A);
    const int32_t dir = static_cast<int8_t>(c.r[0]);
    if (dir != static_cast<int8_t>(ld8(target + thor::game::P61_3_OFF_OBJ_BYTE5C))) {
        c.r[0] = 0u;
        return;
    }
    if (dir != (static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P61_3_OFF_OBJ_BYTE5C))) ^ 2)) {
        c.r[0] = 0u;
        return;
    }
    if (static_cast<int8_t>(ld8(target + thor::game::P61_3_OFF_OBJ_BYTE_DF)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P61_3_TBL_0608585C;
    c.r[5] = 27u;
    c.r[4] = obj;
    native_jsr(c, 0x0603C7A6u, thor::game::P61_3_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0607298C` (pack 12-word descriptor and call `0x0606F67E`).
inline void p61_3_f_0607298C(SH2Context& c) {
    const uint32_t orig_sp = c.r[15];
    const uint32_t a0 = c.r[4];
    const uint32_t a1 = c.r[5];
    const uint32_t a2 = c.r[6];
    const uint32_t a3 = c.r[7];
    const uint32_t a4 = ld32(orig_sp + 0u);
    const uint32_t a5 = ld32(orig_sp + 4u);
    const uint32_t a6 = ld32(orig_sp + 8u);
    c.r[15] -= 56u;
    const uint32_t sp = c.r[15];
    st32(sp + 0u, a0);
    st32(sp + 4u, a3);
    st32(sp + 8u, a4);
    st32(sp + 12u, 0u);
    st32(sp + 16u, 0u);
    st32(sp + 20u, 0u);
    st32(sp + 24u, 1u);
    st32(sp + 28u, 0u);
    st32(sp + 32u, 0u);
    st32(sp + 36u, a5);
    st32(sp + 40u, a6);
    st32(sp + 44u, 0u);
    st32(sp + 48u, 7u);
    c.r[6] = sp + 4u;
    c.r[5] = a2;
    c.r[4] = a1;
    native_jsr(c, 0x060729D2u, thor::game::P61_3_FUNC_0606F67E);
    c.r[15] += 56u;
}

/// @brief Dispatch P61 Packet-3 native overrides (`11` wired, `1` excluded).
inline bool handle_p61_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601F1E8u: p61_3_f_0601F1E8(c); return true;
        case 0x0602803Au: p61_3_f_0602803A(c); return true;
        case 0x06037662u: p61_3_f_06037662(c); return true;
        // 0x06038A1E excluded to AOT fallback (mid-function entry: pops unpushed r14, reads uninit r0/r14).
        case 0x0603C0F0u: p61_3_f_0603C0F0(c); return true;
        case 0x0603C762u: p61_3_f_0603C762(c); return true;
        case 0x0605CBB4u: p61_3_f_0605CBB4(c); return true;
        case 0x0606635Au: p61_3_f_0606635A(c); return true;
        case 0x06066C6Cu: p61_3_f_06066C6C(c); return true;
        case 0x0607298Cu: p61_3_f_0607298C(c); return true;
        case 0x0607527Cu: p61_3_f_0607527C(c); return true;
        case 0x06076E8Cu: p61_3_f_06076E8C(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
