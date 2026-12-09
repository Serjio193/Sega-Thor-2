#pragma once
/**
 * @file oth2_native_game_p76_4.hpp
 * @brief Direct-call native overrides for P76 Packet-4 game functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x0602E8CC`, `0x0600695A`, `0x002E63E0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p76_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0602E8CC`.
inline void native_0602E8CC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + 0x00D4u;
    c.r[4] = obj; native_jsr(c, 0x0602E8E4u, thor::game::P76_4_FUNC_06018BD4);
    if (c.r[0] == 3u) {
        st32(obj + 64u, 0u); st32(obj + 68u, 0u);
        st16(obj + 126u, 6u); st16(obj + 76u, 28u);
        c.r[4] = obj; native_jsr(c, 0x0602E90Au, thor::game::P76_4_FUNC_06018AE0);
        st8(obj + 7u, ld8(obj + 7u) & 170u);
        st8(obj + 28u, ld8(obj + 28u) & 0xFDu);
        return;
    }
    if (c.r[0] == 4u) {
        st16(obj + 126u, 7u); st16(obj + 76u, 23u);
        st8(obj + 28u, ld8(obj + 28u) & 0xFDu);
        return;
    }
    uint32_t r12 = thor::game::P76_4_ADDR_88D14;
    for (int16_t k = 2; k > 0; --k, r12 += 0x0114u) {
        SH2_POLL(c);
        c.r[4] = r12; native_jsr(c, 0x0602E940u, thor::game::P76_4_FUNC_060193A6);
        if (c.r[0] == 0u) { continue; }
        c.r[15] -= 4u; st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(ld16(r12 + 24u))));
        c.r[15] -= 4u; st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(ld16(r12 + 20u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r12 + 16u)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 24u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 20u)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 16u)));
        native_jsr(c, 0x0602E960u, thor::game::P76_4_FUNC_0606BEC4);
        c.r[15] += 8u;
        if (c.r[0] < 8u) {
            st16(obj + 126u, 29u); st16(obj + 76u, 20u);
            st16(obj + 128u, static_cast<uint16_t>(thor::game::p76_4_timer_9(ld8(obj + 97u))));
            return;
        }
    }
    auto set_idle27 = [&]() {
        st16(obj + 126u, 27u); st16(obj + 76u, 16u);
        st8(obj + 28u, ld8(obj + 28u) & 0xFDu);
    };
    const uint32_t tgt = ld32(sub + 8u);
    c.r[4] = tgt; native_jsr(c, 0x0602E998u, thor::game::P76_4_FUNC_060193A6);
    if (c.r[0] == 0u) { set_idle27(); return; }
    c.r[4] = obj; native_jsr(c, 0x0602E9CEu, thor::game::P76_4_FUNC_060182CA);
    st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = tgt; c.r[4] = obj; native_jsr(c, 0x0602E9D8u, thor::game::P76_4_FUNC_0602D840);
    if (c.r[0] == 0u) { set_idle27(); return; }
    const uint32_t r6_sz = (static_cast<uint32_t>(ld8(obj + 97u)) << 4) + 128u;
    c.r[7] = 64u; c.r[6] = r6_sz; c.r[5] = tgt; c.r[4] = obj;
    native_jsr(c, 0x0602E9FAu, thor::game::P76_4_FUNC_060198D2);
    if (c.r[0] != 0u) {
        c.r[6] = 1u; c.r[5] = static_cast<int8_t>(ld8(obj + 92u)); c.r[4] = obj;
        native_jsr(c, 0x0602EA0Au, thor::game::P76_4_FUNC_06018F90);
        if (c.r[0] != 0u) {
            c.r[5] = tgt; c.r[4] = obj; native_jsr(c, 0x0602EA16u, thor::game::P76_4_FUNC_0602D8D4);
            c.r[4] = ld32(thor::game::P76_4_ADDR_917CC); native_jsr(c, 0x0602EA1Eu, thor::game::P76_4_FUNC_060192C0);
            const int16_t z_val = static_cast<int16_t>(c.r[0]);
            const int16_t z_self = static_cast<int16_t>(ld16(obj + 24u));
            if (z_val > z_self) {
                if (z_val > z_self + 64) {
                    if (ld32(thor::game::P76_4_ADDR_917D8) != 0u) { set_idle27(); return; }
                } else {
                    st16(obj + 126u, 34u); st16(obj + 76u, 32u); return;
                }
            } else if ((ld32(thor::game::P76_4_ADDR_917D0) & 0x80000000u) != 0u) {
                set_idle27(); return;
            } else if (z_val < z_self) {
                st16(obj + 126u, 34u); st16(obj + 76u, 32u);
            }
        }
        if ((ld32(obj + 0x00B8u) & 0x20000000u) != 0u) { set_idle27(); return; }
    } else {
        c.r[7] = 64u; c.r[6] = r6_sz; c.r[5] = tgt; c.r[4] = obj;
        native_jsr(c, 0x0602EAF6u, thor::game::P76_4_FUNC_0601998C);
        if (c.r[0] == 0u) { set_idle27(); return; }
    }
    c.r[15] -= 4u; st32(c.r[15], 0u);
    c.r[7] = 0x00060000u; c.r[6] = ld32(sub + 4u); c.r[5] = tgt; c.r[4] = obj;
    native_jsr(c, 0x0602EB30u, thor::game::P76_4_FUNC_0601A28C);
    c.r[15] += 4u;
    st32(sub + 4u, c.r[0]);
    const uint16_t cnt = ld16(sub + 2u);
    if (cnt == 0u) {
        st16(sub + 2u, 8u);
        c.r[4] = ld32(sub + 4u); native_jsr(c, 0x0602EB44u, thor::game::P76_4_FUNC_060193CC);
        st8(obj + 92u, static_cast<uint8_t>(c.r[0]));
    } else {
        st16(sub + 2u, static_cast<uint16_t>(static_cast<int16_t>(cnt) - 1));
    }
    c.r[4] = ld32(sub + 4u); native_jsr(c, 0x0602EB58u, thor::game::P76_4_FUNC_06077988);
    st32(obj + 56u, ld32(obj + 56u) + static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 12) >> 4));
    c.r[4] = ld32(sub + 4u); native_jsr(c, 0x0602EB74u, thor::game::P76_4_FUNC_06077948);
    st32(obj + 60u, ld32(obj + 60u) + static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 10) >> 4));
}

/// @brief Native override for `0x0600695A`.
inline void native_0600695A(SH2Context& c) {
    uint32_t r14 = c.r[4];
    int8_t r12 = 0;
    int32_t r13 = 0;
    int8_t r8 = 0;
    c.r[15] -= 128u;
    const uint32_t sp = c.r[15];
    auto read_s16_off = [&](uint32_t p) -> int32_t {
        return (static_cast<int32_t>(static_cast<int8_t>(ld8(p))) << 8) | ld8(p + 1u);
    };
    while (r8 == 0) {
        SH2_POLL(c);
        const int16_t w13 = static_cast<int16_t>(r13);
        const uint8_t ch = ld8(r14++);
        if (ch >= 32u && ch <= 126u) {
            if (w13 >= 0x0100) { c.r[0] = 0u; c.r[15] += 128u; return; }
            if (ch == 32u) { r13 += 6; }
            else {
                c.r[6] = 0u; c.r[5] = 0u; c.r[4] = ch;
                native_jsr(c, 0x06006998u, thor::game::P76_4_FUNC_060070F4);
                r13 += static_cast<int8_t>(c.r[0] & 0xFFu);
            }
            continue;
        }
        if (ch <= 1u || (ch >= 11u && ch <= 15u) || ch == 0xE8u) { r8 = 1; }
        else if (ch == 0xC9u) { r14 += read_s16_off(r14); }
        else if (ch == 0xCAu) {
            st32(sp + (static_cast<uint32_t>(r12) << 2), r14 + 2u);
            r14 += read_s16_off(r14);
            ++r12;
        } else if (ch == 0xCBu) {
            if (r12 == 0) { r8 = 1; }
            else { --r12; r14 = ld32(sp + (static_cast<uint32_t>(r12) << 2)); }
        } else if (ch == 0xCCu || ch == 0xCDu || ch == 0xCEu) {
            const uint8_t arg = ld8(r14++);
            c.r[4] = (ch == 0xCDu) ? (static_cast<uint32_t>(arg) + 0x0100u) : static_cast<uint32_t>(arg);
            native_jsr(c, 0x06006B9Au, ch == 0xCEu ? thor::game::P76_4_FUNC_060181B2 : thor::game::P76_4_FUNC_0601813A);
            r14 += (c.r[0] != 0u) ? read_s16_off(r14) : 2;
        } else if (ch == 0xCFu || ch == 0xD0u || ch == 0xD1u) {
            const uint8_t arg = ld8(r14++);
            c.r[4] = (ch == 0xD0u) ? (static_cast<uint32_t>(arg) + 0x0100u) : static_cast<uint32_t>(arg);
            native_jsr(c, 0x06006C12u, ch == 0xD1u ? thor::game::P76_4_FUNC_060181B2 : thor::game::P76_4_FUNC_0601813A);
            r14 += (c.r[0] != 0u) ? 2 : read_s16_off(r14);
        } else if ((ch >= 0xC0u && ch <= 0xC8u) || ch == 0xE2u || ch == 0xF0u) {
            ++r14;
        } else if (ch == 0xE0u) {
            r14 += 2u;
        }
    }
    c.r[0] = static_cast<uint32_t>(thor::game::p76_4_center_x(static_cast<int16_t>(r13)));
    c.r[15] += 128u;
}

/// @brief Native override for `0x002E63E0`.
inline void native_002E63E0(SH2Context& c) {
    const uint32_t r12_in = c.r[4];
    const uint32_t r13 = c.r[5];
    c.r[4] = r12_in; c.r[5] = r13;
    native_jsr(c, 0x002E63F4u, thor::game::P76_4_FUNC_002E5F14);
    const uint32_t r10 = r12_in + 24u;
    const int16_t w80 = static_cast<int16_t>(r12_in + 80u);
    const int16_t w52 = static_cast<int16_t>(r12_in + 52u);
    const uint32_t t_a0 = thor::game::P76_4_ADDR_889A0;
    for (int32_t i = 0; i < 5; ++i) {
        SH2_POLL(c);
        const bool sel = (ld8(thor::game::P76_4_ADDR_2FDF56) == 0u
            && static_cast<int8_t>(ld8(thor::game::P76_4_ADDR_2FDF3D)) == i);
        const uint8_t color = sel ? 10u : 7u;
        const uint32_t slot_p = t_a0 + (static_cast<uint32_t>(i) << 1);
        const uint16_t item = ld16(slot_p);
        const uint32_t name_p = r13 + static_cast<uint32_t>(i * 10);
        if (item != 0xFFFFu) {
            c.r[15] -= 4u; st32(c.r[15], 1u);
            c.r[15] -= 4u; st32(c.r[15], color);
            c.r[7] = name_p; c.r[6] = r10; c.r[5] = 3u; c.r[4] = static_cast<int16_t>(item);
            native_jsr(c, 0x002E645Eu, thor::game::P76_4_FUNC_002E74D8);
            c.r[15] += 8u;
            c.r[7] = color; c.r[6] = static_cast<uint32_t>(w52); c.r[5] = static_cast<uint32_t>(w80);
            c.r[4] = static_cast<int16_t>(ld16(slot_p));
            native_jsr(c, 0x002E6470u, thor::game::P76_4_FUNC_002E5D82);
        } else {
            c.r[15] -= 4u; st32(c.r[15], 1u);
            c.r[7] = 7u; c.r[6] = name_p; c.r[5] = r10; c.r[4] = thor::game::P76_4_ADDR_2EC8BB;
            native_jsr(c, 0x002E648Cu, thor::game::P76_4_FUNC_002E73FC);
            c.r[15] += 4u;
        }
        c.r[7] = color; c.r[6] = name_p; c.r[5] = static_cast<uint32_t>(w52);
        c.r[4] = ld32(thor::game::P76_4_ADDR_88950 + (static_cast<uint32_t>(i) << 2));
        native_jsr(c, 0x002E64AEu, thor::game::P76_4_FUNC_002E76F8);
    }
}

/// @brief Dispatch Batch P76 Packet-4 native overrides.
inline bool handle_p76_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0602E8CCu: native_0602E8CC(c); return true;
        case 0x0600695Au: native_0600695A(c); return true;
        case 0x002E63E0u: native_002E63E0(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
