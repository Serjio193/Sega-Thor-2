#pragma once
/**
 * @file oth2_native_game_p75_1.hpp
 * @brief Direct-call native overrides for P75 Packet-1 game functions (4 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060122AA`, `0x0604C914`, `0x0605C648`, `0x06070D62`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p75_0th2_1.hpp"

namespace thor::probe {

/// @brief Local tail helper `0x060123EE` called by `0x060122AA`.
inline void p75_1_tail_060123EE(SH2Context& c, uint32_t obj) {
    c.r[4] = 8u;
    native_jsr(c, 0x060123FCu, thor::game::P75_1_FUNC_06012D52);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) {
        const uint8_t wp = ld8(thor::game::P75_1_ADDR_EQUIP_WEAPON);
        const uint16_t pad = ld16(thor::game::P75_1_ADDR_PAD_EDGE_94F3C) & 32u;
        if (wp == 1u && pad != 0u) {
            c.r[6] = 67u; c.r[5] = 49u; c.r[4] = obj;
        } else if (wp == 3u && pad != 0u) {
            c.r[6] = 96u; c.r[5] = 59u; c.r[4] = obj;
        } else {
            c.r[6] = 10u; c.r[5] = 13u; c.r[4] = obj;
        }
        native_jsr(c, 0x0601241Eu, thor::game::P75_1_FUNC_0600B204);
        c.r[0] = 1u;
        return;
    }
    if ((ld16(thor::game::P75_1_ADDR_PAD_EDGE_94F3E) & 0x0200u) != 0u
        && ld8(thor::game::P75_1_ADDR_SPIRIT_FLAG) != 0u) {
        c.r[6] = 33u; c.r[5] = 23u; c.r[4] = obj;
        native_jsr(c, 0x06012480u, thor::game::P75_1_FUNC_0600B204);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060122AA`.
inline void p75_1_f_060122AA(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x060122B2u, thor::game::P75_1_FUNC_06010260);
    if (static_cast<int16_t>(ld16(obj + 82u)) <= 0) {
        return;
    }
    if ((ld32(obj + 8u) & 1u) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x060122C8u, thor::game::P75_1_FUNC_06010094);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) {
            return;
        }
        c.r[6] = 4u; c.r[5] = 4u; c.r[4] = obj;
        native_jsr(c, 0x060122D8u, thor::game::P75_1_FUNC_0600B204);
        const bool alt = (ld32(obj + thor::game::P75_1_OFF_OBJ_BC) & 0x20000000u) != 0u
            && ld32(obj + 12u) == 0u;
        c.r[6] = 32u; c.r[5] = alt ? 25u : 44u; c.r[4] = obj;
        native_jsr(c, 0x060122F8u, thor::game::P75_1_FUNC_06013924);
        st8(thor::game::P75_1_ADDR_8B0E, 0u);
        return;
    }
    if ((ld8(obj + 5u) & 1u) != 0u) {
        c.r[6] = 3u; c.r[5] = 3u; c.r[4] = obj;
        native_jsr(c, 0x06012310u, thor::game::P75_1_FUNC_0600B204);
    } else if ((ld32(obj + 8u) & 8u) != 0u) {
        st16(obj + 82u, 12u);
        st16(obj + 80u, 1u);
    }
    c.r[4] = obj;
    native_jsr(c, 0x06012314u, thor::game::P75_1_FUNC_06012E92);
    p75_1_tail_060123EE(c, obj);
}

/// @brief Native override for `0x0604C914`.
inline void p75_1_f_0604C914(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint16_t p5 = static_cast<uint16_t>(c.r[5]);
    const uint16_t p6 = static_cast<uint16_t>(c.r[6]);
    c.r[4] = 60u;
    native_jsr(c, 0x0604C930u, thor::game::P75_1_FUNC_06019344);
    const uint32_t ring_obj = c.r[0];
    if (ring_obj == 0u) {
        return;
    }
    c.r[4] = 60u;
    native_jsr(c, 0x0604C940u, thor::game::P75_1_FUNC_06019344);
    const uint32_t ch1 = c.r[0];
    if (ch1 == 0u) {
        st16(ring_obj, 0u);
        return;
    }
    st16(ring_obj, 0xFFFEu);
    const uint32_t ring = ring_obj + 2u;
    for (uint32_t i = 0u; i < 16u; ++i) {
        const uint32_t p = ring + i * 16u;
        st16(p, ld16(obj + 16u));
        st16(p + 2u, static_cast<uint16_t>(ld16(obj + 20u) - 1u));
        st16(p + 4u, static_cast<uint16_t>(ld16(obj + 24u) + 112u));
        st16(p + 6u, p5);
        st16(p + 8u, ld16(obj + 16u));
        st16(p + 10u, static_cast<uint16_t>(ld16(obj + 20u) - 1u));
        st16(p + 12u, static_cast<uint16_t>(ld16(obj + 24u) + 112u));
        st16(p + 14u, p5);
    }
    c.r[5] = ch1; c.r[4] = obj;
    native_jsr(c, 0x0604C9A4u, thor::game::P75_1_FUNC_06019386);
    const int32_t dir16 = static_cast<int16_t>(p5);
    st8(ch1 + 30u, 4u);
    st16(ch1 + 20u, static_cast<uint16_t>(ld16(ch1 + 20u) - 1u));
    st16(ch1 + 24u, static_cast<uint16_t>(ld16(ch1 + 24u) + 112u));
    st16(ch1 + 38u, 1u);
    st16(ch1 + 40u, 1u);
    st16(ch1 + 138u, 0u);
    st8(ch1 + 95u, 0u);
    st8(ch1 + 7u, ld8(ch1 + 7u) | 16u);
    st8(ch1 + 6u, ld8(ch1 + 6u) | 128u);
    st32(ch1 + 0x00A8u, 0x002EE138u);
    c.r[1] = static_cast<uint32_t>(dir16 + 0x00B4);
    c.r[0] = 9u;
    native_jsr(c, 0x0604C9E8u, thor::game::P75_1_FUNC_0606DD04);
    st16(ch1 + 76u, static_cast<uint16_t>(c.r[0]));
    st16(ch1 + 126u, 24u);
    st16(ch1 + 80u, p6);
    st16(ch1 + 118u, 1u);
    st32(ch1 + 176u, thor::game::P75_1_FUNC_0604CD50);
    const uint32_t sub1 = ch1 + thor::game::P75_1_OFF_SUBSTRUCT_D4;
    st32(sub1, static_cast<uint32_t>(dir16) << 16);
    st32(sub1 + 4u, ring);
    st16(sub1 + 12u, 0u);
    st16(sub1 + 14u, 6u);
    st16(sub1 + 16u, 0u);
    st16(sub1 + 18u, 0x00B4u);

    auto spawn_seg = [&](uint32_t prev, uint32_t prev_sub, uint32_t add_off, uint16_t w126, uint16_t w118, uint16_t sw12) -> uint32_t {
        c.r[4] = 60u;
        native_jsr(c, 0x0604CA26u, thor::game::P75_1_FUNC_06019344);
        const uint32_t nxt = c.r[0];
        st32(prev_sub + 8u, nxt);
        if (nxt == 0u) {
            return 0u;
        }
        c.r[5] = nxt; c.r[4] = prev;
        native_jsr(c, 0x0604CA36u, thor::game::P75_1_FUNC_06019386);
        c.r[1] = static_cast<uint32_t>(dir16 + 0x00B4);
        c.r[0] = 9u;
        native_jsr(c, 0x0604CA40u, thor::game::P75_1_FUNC_0606DD04);
        st16(nxt + 76u, static_cast<uint16_t>(c.r[0] + add_off));
        if (w126 != 0u) {
            st16(nxt + 126u, w126);
        }
        st16(nxt + 118u, w118);
        st16(nxt + thor::game::P75_1_OFF_SUBSTRUCT_D4 + 12u, sw12);
        return nxt;
    };

    const uint32_t ch2 = spawn_seg(ch1, sub1, 40u, 25u, 8u, 40u);
    if (ch2 == 0u) {
        return;
    }
    const uint32_t sub2 = ch2 + thor::game::P75_1_OFF_SUBSTRUCT_D4;
    const uint32_t ch3 = spawn_seg(ch2, sub2, 80u, 0u, 13u, 80u);
    if (ch3 == 0u) {
        return;
    }
    const uint32_t sub3 = ch3 + thor::game::P75_1_OFF_SUBSTRUCT_D4;
    const uint32_t ch4 = spawn_seg(ch3, sub3, 120u, 0u, 18u, 120u);
    if (ch4 != 0u) {
        st32(ch4 + thor::game::P75_1_OFF_SUBSTRUCT_D4 + 8u, 0u);
    }
}

/// @brief Native override for `0x0605C648`.
inline void p75_1_f_0605C648(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t w80 = static_cast<int16_t>(ld16(obj + 0x0080u) - 1u);
    st16(obj + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 >= 0) {
        return;
    }
    st16(obj + 76u, 39u);
    st16(obj + 126u, 19u);
    c.r[4] = 0x00F0u;
    native_jsr(c, 0x0605C682u, thor::game::P75_1_FUNC_06019344);
    const uint32_t ch = c.r[0];
    if (ch == 0u) {
        return;
    }
    c.r[5] = ch; c.r[4] = obj;
    native_jsr(c, 0x0605C694u, thor::game::P75_1_FUNC_06019386);
    st8(ch + 30u, 1u);
    st32(ch + 0x00B0u, 0u);
    st16(ch + 38u, 3u);
    st16(ch + 40u, 4u);
    st16(ch + 110u, 0x7FF0u);
    st8(ch + 7u, (ld8(ch + 7u) | 9u) & 0xEFu);
    st16(ch + 76u, 40u);
    st8(ch + 95u, 5u);
    st16(ch + 60u, static_cast<uint16_t>(ld16(ch + 60u) + 60u));
    st16(ch + 52u, static_cast<uint16_t>(ld16(ch + 52u) + 60u));
    st32(ch + 64u, 0u);
    const uint32_t sub = obj + thor::game::P75_1_OFF_SUBSTRUCT_D4;
    st16(sub + 20u, 10u);
    const int16_t hp = static_cast<int16_t>(ld16(obj + 114u));
    c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 116u))));
    c.r[0] = 10u;
    native_jsr(c, 0x0605C6FCu, thor::game::P75_1_FUNC_0606DD04);
    const int32_t tenth = static_cast<int32_t>(c.r[0]);
    const int32_t tier = thor::game::p75_1_hp_tier(hp, tenth);
    auto set_vel_from_sub0 = [&](int32_t mul_x, int32_t mul_y) {
        c.r[4] = ld32(sub);
        native_jsr(c, 0x0605C74Eu, thor::game::P75_1_FUNC_06077988);
        st32(ch + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * mul_x) >> 4));
        c.r[4] = ld32(sub);
        native_jsr(c, 0x0605C764u, thor::game::P75_1_FUNC_06077948);
        st32(ch + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * mul_y) >> 4));
    };
    if (tier == 3) {
        st16(ch + 126u, 30u);
        st16(ch + 128u, 50u);
        c.r[4] = obj;
        native_jsr(c, 0x0605C81Cu, thor::game::P75_1_FUNC_0605DA04);
        set_vel_from_sub0(50, 43);
    } else if (tier == 2) {
        st16(ch + 126u, 30u);
        st16(ch + 128u, 0x00B4u);
        c.r[4] = obj;
        native_jsr(c, 0x0605C7D6u, thor::game::P75_1_FUNC_0605DA04);
        set_vel_from_sub0(50, 43);
        st32(ch + 68u, ld32(ch + 68u) + 0x00032000u);
    } else if (tier == 1) {
        st16(ch + 126u, 30u);
        st16(ch + 128u, 0x021Cu);
        st16(ch + 52u, static_cast<uint16_t>(ld16(ch + 52u) - 55u));
        c.r[4] = obj;
        native_jsr(c, 0x0605C74Au, thor::game::P75_1_FUNC_0605DA04);
        set_vel_from_sub0(50, 43);
        st32(ch + 68u, ld32(ch + 68u) + 0x00032000u);
    } else {
        st16(ch + 126u, 31u);
        st16(ch + 128u, 90u);
        st32(ch + 68u, ld32(ch + 68u) + 0x0001F000u);
        st16(ch + 52u, static_cast<uint16_t>(ld16(ch + 52u) + 50u));
    }
}

/// @brief Native override for `0x06070D62`.
inline void p75_1_f_06070D62(SH2Context& c) {
    const uint32_t r12 = c.r[4];
    const uint32_t r11 = ld32(r12);
    const uint32_t r14 = r11 + 52u;
    const uint32_t r9 = ld32(r11 + 0x013Cu);
    const uint32_t sp = c.r[15] - 20u;
    c.r[15] = sp;
    st32(sp + 4u, r11);
    if (ld32(r14 + 8u) == 1u || ld32(r14 + 32u) != 0u) {
        st32(r14 + 0x00F8u, ld32(r14 + 0x00F8u) + 1u);
        c.r[0] = 0xFFFFFFFFu;
        c.r[15] = sp + 20u;
        return;
    }
    auto calc_r8 = [&](uint32_t slot, uint32_t r4_v) {
        const uint32_t r6 = ld32(r14 + 100u);
        const uint32_t d = r4_v - ld32(r14 + 96u);
        int32_t res = 0;
        if (r4_v < r6) {
            res = static_cast<int32_t>(d);
        } else if (static_cast<int32_t>(d) >= 0) {
            c.r[1] = d; c.r[0] = r6;
            native_jsr(c, 0x06070DF8u, thor::game::P75_1_FUNC_060719C4);
            res = static_cast<int32_t>(c.r[0]);
        } else {
            c.r[1] = ld32(r14 + 96u) - r4_v; c.r[0] = r6;
            native_jsr(c, 0x06070E0Au, thor::game::P75_1_FUNC_060719C4);
            res = -static_cast<int32_t>(c.r[0]);
        }
        (void)slot;
        return static_cast<uint32_t>(res) + ld32(r14 + 88u);
    };
    const uint32_t slot0 = r9 + 64u + (ld32(r14 + 12u) << 4);
    uint32_t r4_v = ld32(r14 + 20u) + ld32(slot0);
    uint32_t r8 = calc_r8(slot0, r4_v);
    uint32_t r10 = ld32(slot0 + 4u);
    uint32_t r13 = ld32(slot0 + 8u);
    st32(sp + 8u, ld32(slot0 + 12u));
    st32(sp + 16u, ((r13 & 0x80000000u) != 0u) ? 0u : 1u);
    r13 &= 0x7FFFFFFFu;
    if (r4_v + r10 > ld32(r14 + 72u)) {
        st32(r14 + 0x00FCu, ld32(r14 + 0x00FCu) + 1u);
        c.r[0] = 0xFFFFFFFFu;
        c.r[15] = sp + 20u;
        return;
    }
    c.r[6] = sp + 12u; c.r[5] = sp; c.r[4] = r12;
    native_jsr(c, 0x06070E56u, thor::game::P75_1_FUNC_06071376);
    if (ld32(r14 + 60u) != 0u && static_cast<int32_t>(r13) > static_cast<int32_t>(ld32(sp))) {
        st32(r14 + 0x00F8u, ld32(r14 + 0x00F8u) + 1u);
        c.r[0] = 0xFFFFFFFFu;
        c.r[15] = sp + 20u;
        return;
    }
    if (r13 + ld32(sp + 8u) < ld32(sp)) {
        c.r[4] = r12;
        native_jsr(c, 0x06070E94u, thor::game::P75_1_FUNC_06070CF2);
        if (c.r[0] != 0u) {
            c.r[5] = r10; c.r[4] = r12;
            native_jsr(c, 0x06070EA0u, thor::game::P75_1_FUNC_0606F9DE);
            st32(r14 + 0x00ECu, ld32(r14 + 0x00ECu) + 1u);
            st32(r14 + 16u, ld32(r14 + 16u) + 1u);
            const uint32_t n12 = ld32(r14 + 12u) + 1u;
            st32(r14 + 12u, n12);
            const uint32_t slot1 = r9 + 64u + (n12 << 4);
            r4_v = ld32(r14 + 20u) + ld32(slot1);
            r8 = calc_r8(slot1, r4_v);
            r10 = ld32(slot1 + 4u);
            r13 = ld32(slot1 + 8u);
            st32(sp + 8u, ld32(slot1 + 12u));
            st32(sp + 16u, ((r13 & 0x80000000u) != 0u) ? 0u : 1u);
            r13 &= 0x7FFFFFFFu;
        }
    }
    c.r[6] = r10; c.r[5] = r8; c.r[4] = r12;
    native_jsr(c, 0x06070F50u, thor::game::P75_1_FUNC_0606F954);
    const uint32_t sp2 = sp - 20u;
    c.r[15] = sp2;
    st32(sp2 + 16u, ld32(r14 + 68u));
    st32(sp2 + 12u, ld32(r9 + 44u));
    st32(sp2 + 8u, r11 + 0x0174u);
    st32(sp2 + 4u, ld32(r14 + 52u));
    st32(sp2, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r9 + 36u)))));
    c.r[7] = r11 + 0x1184u;
    c.r[6] = ld32(r11 + 16u);
    c.r[5] = ld32(r11 + 12u);
    c.r[4] = r8;
    native_jsr(c, 0x06070F7Cu, thor::game::P75_1_FUNC_06072A88);
    c.r[15] = sp;
    if (c.r[0] != 0u) {
        native_jsr(c, 0x06070F8Au, thor::game::P75_1_FUNC_0606F518);
    }
    st32(r14 + 32u, 1u);
    st32(r14 + 28u, ld32(sp + 16u));
    st32(r14 + 36u, r13);
    st32(r14 + 40u, ld32(sp + 8u));
    c.r[4] = r12;
    native_jsr(c, 0x06070F9Eu, thor::game::P75_1_FUNC_0606FA24);
    c.r[5] = r10; c.r[4] = r12;
    native_jsr(c, 0x06070FA6u, thor::game::P75_1_FUNC_0606F9DE);
    st32(r14 + 16u, ld32(r14 + 16u) + 1u);
    c.r[0] = 0u;
    c.r[15] = sp + 20u;
}

/// @brief Dispatch P75 Packet-1 native overrides.
inline bool handle_p75_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
    case 0x060122AAu: p75_1_f_060122AA(c); return true;
    case 0x0604C914u: p75_1_f_0604C914(c); return true;
    case 0x0605C648u: p75_1_f_0605C648(c); return true;
    case 0x06070D62u: p75_1_f_06070D62(c); return true;
    default: return false;
    }
}

} // namespace thor::probe
