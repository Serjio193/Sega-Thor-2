#pragma once
/**
 * @file oth2_native_game_p76_3.hpp
 * @brief Direct-call native overrides for P76 Packet-3 game functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x0601FF88`, `0x0600D148`, `0x002E6772`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p76_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0601FF88`.
inline void native_0601FF88(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + 0x00D4u;
    c.r[15] -= 12u;
    if (static_cast<int16_t>(ld16(obj + 76u)) == 5 && (ld8(obj + 5u) & 1u) != 0u) {
        st16(obj + 76u, 6u);
        st16(obj + 128u, static_cast<uint16_t>(thor::game::p76_3_timer_b4(ld8(obj + 97u))));
        st16(sub + 18u, 1u);
    }
    if (static_cast<int16_t>(ld16(obj + 76u)) != 6) { c.r[15] += 12u; return; }
    if (ld16(obj + 0x0080u) == 0u) {
        native_jsr(c, 0x0602022Au, thor::game::P76_3_FUNC_06018460);
        st8(obj + 92u, static_cast<uint8_t>(ld16(sub + 14u)));
        c.r[4] = obj; native_jsr(c, 0x06020236u, thor::game::P76_3_FUNC_0601F514);
        c.r[15] += 12u; return;
    }
    st16(obj + 0x0080u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 0x0080u)) - 1));
    if ((ld16(thor::game::P76_3_ADDR_96A30) & 0x0400u) != 0u) { st16(obj + 0x0080u, 0u); }
    uint32_t p_slot = thor::game::P76_3_ADDR_88D14;
    for (int32_t k = 2; k > 0; --k, p_slot += 0x0114u) {
        SH2_POLL(c);
        const int16_t t18 = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 18u)) - 1);
        st16(sub + 18u, static_cast<uint16_t>(t18));
        if (t18 == 0) {
            st16(sub + 18u, static_cast<uint16_t>(8 - static_cast<int32_t>(ld8(obj + 97u))));
            const uint32_t ply = thor::game::P76_3_ADDR_88D14;
            if (ld8(thor::game::P76_3_ADDR_917B6) == 0u
                && static_cast<int16_t>(ld16(ply + 114u)) < static_cast<int16_t>(ld16(ply + 116u))) {
                c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 20u)));
                c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 16u)));
                c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(p_slot + 20u)));
                c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(p_slot + 16u)));
                native_jsr(c, 0x06020052u, thor::game::P76_3_FUNC_0606BEAC);
                if (c.r[0] < 96u) {
                    st16(thor::game::P76_3_ADDR_886EE, static_cast<uint16_t>(static_cast<int16_t>(ld16(thor::game::P76_3_ADDR_886EE)) + 32));
                }
            }
        }
    }
    uint32_t r14 = thor::game::P76_3_ADDR_88D14 + 0x0564u;
    for (int32_t i = 5; i < 48; ++i, r14 += 0x0114u) {
        SH2_POLL(c);
        const int16_t hp = static_cast<int16_t>(ld16(r14));
        if (hp <= 0) { continue; }
        auto dist_ok = [&]() {
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 20u)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 16u)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 20u)));
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 16u)));
            native_jsr(c, 0x060200A0u, thor::game::P76_3_FUNC_0606BEAC);
            return c.r[0] < 96u;
        };
        if (hp == 28 && ld16(r14 + 118u) == 0u) {
            if (dist_ok()) { st16(r14 + 104u, 1u); }
            continue;
        }
        const uint16_t f2 = ld16(r14 + 2u);
        if ((f2 & 16u) != 0u) {
            if (dist_ok()) { st16(r14 + 118u, 1u); }
            continue;
        }
        if ((f2 & 4u) == 0u || (f2 & 0x0800u) == 0u || (ld8(r14 + 7u) & 16u) != 0u
            || ld8(r14 + 98u) != 0u || ld8(r14 + 99u) != 0u) { continue; }
        if (!dist_ok()) { continue; }
        st8(r14 + 100u, 32u);
        const uint32_t sp8 = c.r[15] + 8u;
        c.r[15] -= 4u; st32(c.r[15], sp8);
        c.r[7] = 1u; c.r[6] = (static_cast<uint32_t>(ld8(obj + 97u)) << 3) + 32u;
        c.r[5] = r14; c.r[4] = obj;
        native_jsr(c, 0x06020160u, thor::game::P76_3_FUNC_0600EAEC);
        c.r[15] += 4u;
        st16(r14 + 104u, static_cast<uint16_t>(c.r[0]));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        const int16_t z_h = static_cast<int16_t>(ld16(r14 + 24u)) >> 1;
        const int16_t h_q = static_cast<int16_t>(ld16(r14 + 36u)) >> 2;
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 20u)) - z_h - h_q);
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 16u)));
        c.r[4] = 3u;
        native_jsr(c, 0x0602018Eu, thor::game::P76_3_FUNC_0600EC96);
        st8(r14 + 98u, ld8(r14 + 98u) + 2u);
        st8(r14 + 99u, 16u); st8(r14 + 102u, 1u); st32(r14 + 192u, obj);
        c.r[5] = r14; c.r[4] = obj;
        native_jsr(c, 0x060201ACu, thor::game::P76_3_FUNC_06019478);
        const uint8_t d = ld8(r14 + 101u);
        if (d == 0u) { st32(r14 + 64u, 0u); st32(r14 + 68u, 0xFFFEB3D8u); }
        else if (d == 1u) { st32(r14 + 64u, 0x00018000u); st32(r14 + 68u, 0u); }
        else if (d == 2u) { st32(r14 + 64u, 0u); st32(r14 + 68u, 0x00014C28u); }
        else if (d == 3u) { st32(r14 + 64u, 0xFFFE8000u); st32(r14 + 68u, 0u); }
        st32(thor::game::P76_3_ADDR_88AF8, r14);
        st16(thor::game::P76_3_ADDR_88AFC, 120u);
    }
    c.r[15] += 12u;
}

/// @brief Native override for `0x0600D148`.
inline void native_0600D148(SH2Context& c) {
    const uint32_t obj = c.r[4];
    st32(obj + 0x00CCu, 0u);
    if ((ld8(obj + 6u) & 4u) == 0u) {
        st16(obj + 42u, ld16(obj + 24u));
        return;
    }
    const int16_t z_self = static_cast<int16_t>(ld16(obj + 24u));
    st16(obj + 42u, static_cast<uint16_t>(z_self - static_cast<int16_t>(ld16(obj + 44u))));
    const uint32_t c8 = ld32(obj + 0x00C8u);
    if (c8 != 0u) {
        st16(obj + 42u, static_cast<uint16_t>(z_self));
        st32(obj + 0x00CCu, c8);
        return;
    }
    const int16_t ax0 = static_cast<int16_t>(ld16(obj + 16u)) + static_cast<int8_t>(ld8(obj + 31u));
    const int16_t ax1 = static_cast<int16_t>(ld16(obj + 16u)) + static_cast<int8_t>(ld8(obj + 32u));
    const int16_t ay0 = static_cast<int16_t>(ld16(obj + 20u)) + static_cast<int8_t>(ld8(obj + 33u));
    const int16_t ay1 = static_cast<int16_t>(ld16(obj + 20u)) + static_cast<int8_t>(ld8(obj + 34u));
    uint32_t cur = thor::game::P76_3_ADDR_88D14;
    for (int32_t rem = 64; rem > 0; --rem, cur += 0x0114u) {
        SH2_POLL(c);
        if (cur == obj || static_cast<int16_t>(ld16(cur)) <= 0 || (ld8(obj + 6u) & 64u) != 0u) { continue; }
        const int16_t bx0 = static_cast<int16_t>(ld16(cur + 16u)) + static_cast<int8_t>(ld8(cur + 31u));
        const int16_t bx1 = static_cast<int16_t>(ld16(cur + 16u)) + static_cast<int8_t>(ld8(cur + 32u));
        if (!thor::game::p76_3_overlap_1d(ax0, ax1, bx0, bx1)) { continue; }
        const int16_t by0 = static_cast<int16_t>(ld16(cur + 20u)) + static_cast<int8_t>(ld8(cur + 33u));
        const int16_t by1 = static_cast<int16_t>(ld16(cur + 20u)) + static_cast<int8_t>(ld8(cur + 34u));
        if (!thor::game::p76_3_overlap_1d(ay0, ay1, by0, by1)) { continue; }
        const int16_t bz0 = static_cast<int16_t>(ld16(cur + 24u));
        if (bz0 >= z_self) { continue; }
        const int16_t top = static_cast<int16_t>(bz0 + static_cast<int16_t>(ld16(cur + 36u)));
        if (top > static_cast<int16_t>(ld16(obj + 42u))) {
            st32(obj + 0x00CCu, cur);
            st16(obj + 42u, static_cast<uint16_t>(top > z_self ? z_self : top));
        }
    }
}

/// @brief Native override for `0x002E6772`.
inline void native_002E6772(SH2Context& c) {
    const uint32_t r12_in = c.r[4];
    const uint32_t r13 = c.r[5];
    c.r[4] = r12_in; c.r[5] = r13;
    native_jsr(c, 0x002E6786u, thor::game::P76_3_FUNC_002E5F14);
    const uint32_t r10 = r12_in + 24u;
    const int16_t w96 = static_cast<int16_t>(r12_in + 96u);
    const int16_t w68 = static_cast<int16_t>(r12_in + 68u);
    const uint32_t t_aa = thor::game::P76_3_ADDR_889AA;
    for (int32_t i = 0; i < 5; ++i) {
        SH2_POLL(c);
        const bool sel = (ld8(thor::game::P76_3_ADDR_2FDF56) == 0u
            && static_cast<int8_t>(ld8(thor::game::P76_3_ADDR_2FDF3E)) == i);
        const uint8_t color = sel ? 10u : 7u;
        const uint32_t slot_p = t_aa + (static_cast<uint32_t>(i) << 1);
        const uint16_t item = ld16(slot_p);
        const uint32_t name_p = r13 + static_cast<uint32_t>(i * 10);
        if (item != 0xFFFFu) {
            c.r[15] -= 4u; st32(c.r[15], 1u);
            c.r[15] -= 4u; st32(c.r[15], color);
            c.r[7] = name_p; c.r[6] = r10; c.r[5] = 5u; c.r[4] = static_cast<int16_t>(item);
            native_jsr(c, 0x002E680Cu, thor::game::P76_3_FUNC_002E74D8);
            c.r[15] += 8u;
            c.r[7] = color; c.r[6] = static_cast<uint32_t>(w68); c.r[5] = static_cast<uint32_t>(w96);
            c.r[4] = static_cast<int16_t>(ld16(slot_p));
            native_jsr(c, 0x002E681Eu, thor::game::P76_3_FUNC_002E5E44);
        } else {
            c.r[15] -= 4u; st32(c.r[15], 1u);
            c.r[7] = 7u; c.r[6] = name_p; c.r[5] = r10; c.r[4] = thor::game::P76_3_ADDR_2EC8BF;
            native_jsr(c, 0x002E683Au, thor::game::P76_3_FUNC_002E73FC);
            c.r[15] += 4u;
        }
        c.r[7] = color; c.r[6] = name_p; c.r[5] = static_cast<uint32_t>(w68);
        c.r[4] = ld32(thor::game::P76_3_ADDR_88964 + (static_cast<uint32_t>(i) << 2));
        native_jsr(c, 0x002E685Au, thor::game::P76_3_FUNC_002E76F8);
    }
}

/// @brief Dispatch Batch P76 Packet-3 native overrides.
inline bool handle_p76_3_game_func(SH2Context& c, uint32_t addr) {
    // 0x0600D148 excluded to SaturnKit AOT fallback (missing PIPE_STATE on route8..11).
    switch (addr) {
        case 0x0601FF88u: native_0601FF88(c); return true;
        case 0x002E6772u: native_002E6772(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
