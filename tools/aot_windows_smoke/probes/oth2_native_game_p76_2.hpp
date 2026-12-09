#pragma once
/**
 * @file oth2_native_game_p76_2.hpp
 * @brief Direct-call native overrides for P76 Packet-2 game functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06016258`, `0x0600BE20`, `0x0602726C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p76_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06016258`.
inline void native_06016258(SH2Context& c) {
    const uint32_t r14 = c.r[4];
    const int16_t r8_w = static_cast<int16_t>(c.r[5]);
    const uint32_t arg_r6 = c.r[6];
    const int8_t mode = static_cast<int8_t>(c.r[7] & 0xFFu);
    native_jsr(c, 0x06016272u, thor::game::P76_2_FUNC_060161DC);
    const uint32_t tbl = thor::game::P76_2_ADDR_958DC;
    const uint32_t t54 = thor::game::P76_2_ADDR_954DC;
    const uint32_t t53 = thor::game::P76_2_ADDR_95350;
    auto run_slot = [&](uint32_t idx) -> uint32_t {
        const int16_t tile = static_cast<int16_t>(ld16(tbl + (idx << 2)));
        if (tile == -1) { return 0u; }
        const int32_t page = thor::game::p76_2_vram_page_from_tile(tile);
        const int32_t base_t = static_cast<int16_t>(ld16(tbl + (idx << 2)));
        const int32_t end_t = base_t + static_cast<int32_t>(r8_w);
        if (mode == 0) {
            for (int32_t t = base_t; t < end_t; ++t) {
                SH2_POLL(c);
                const uint32_t p = t54 + (static_cast<uint32_t>(t) << 2);
                st16(p, static_cast<uint16_t>(r14));
                st16(p + 2u, static_cast<uint16_t>(page));
            }
            return static_cast<uint32_t>(page);
        }
        if (mode == 1) {
            for (int32_t t = base_t; t < end_t; ++t) {
                SH2_POLL(c);
                const uint32_t p = t54 + (static_cast<uint32_t>(t) << 2);
                st16(p, static_cast<uint16_t>(r14));
                st16(p + 2u, 0xFFFFu);
            }
            uint32_t r5 = 0u;
            while (ld16(t53 + static_cast<uint32_t>(static_cast<int16_t>(r5 * 12u))) != 0u) {
                SH2_POLL(c);
                ++r5;
            }
            if (r5 >= 32u) { return 0u; }
            const uint32_t s = t53 + static_cast<uint32_t>(static_cast<int16_t>(r5 * 12u));
            st16(s, static_cast<uint16_t>(r14));
            st16(s + 2u, ld16(tbl + (idx << 2)));
            st16(s + 4u, static_cast<uint16_t>(r8_w));
            st32(s + 8u, arg_r6);
            st16(t53 + static_cast<uint32_t>(static_cast<int16_t>((r5 + 1u) * 12u)), 0u);
            return static_cast<uint32_t>(page);
        }
        if (mode == 2) {
            for (int32_t t = base_t; t < end_t; ++t) {
                SH2_POLL(c);
                const uint32_t p = t54 + (static_cast<uint32_t>(t) << 2);
                st16(p, static_cast<uint16_t>(r14));
                st16(p + 2u, 0xFFFEu);
            }
            return static_cast<uint32_t>(page);
        }
        return 0u;
    };
    uint32_t idx = 0u;
    while (true) {
        SH2_POLL(c);
        const uint32_t e = tbl + (idx << 2);
        if (static_cast<int16_t>(ld16(e)) == -1) { break; }
        if (static_cast<int16_t>(ld16(e + 2u)) == r8_w) { break; }
        ++idx;
    }
    if (static_cast<int16_t>(ld16(tbl + (idx << 2))) != -1 && (mode == 0 || mode == 1 || mode == 2)) {
        c.r[0] = run_slot(idx);
        return;
    }
    uint32_t idx2 = 0u;
    while (true) {
        SH2_POLL(c);
        const uint32_t e = tbl + (idx2 << 2);
        if (static_cast<int16_t>(ld16(e)) == -1) { break; }
        if (static_cast<int16_t>(ld16(e + 2u)) >= r8_w) { break; }
        ++idx2;
    }
    c.r[0] = run_slot(idx2);
}

/// @brief Native override for `0x0600BE20`.
inline void native_0600BE20(SH2Context& c) {
    st32(thor::game::P76_2_ADDR_96A68, 0u);
    uint32_t r14 = thor::game::P76_2_ADDR_8D214;
    uint32_t r13 = thor::game::P76_2_ADDR_ABCA0;
    for (int32_t rem = 64; rem > 0; --rem) {
        SH2_POLL(c);
        const int16_t w0 = static_cast<int16_t>(ld16(r13));
        if (w0 == -1) { break; }
        const int16_t w2 = static_cast<int16_t>(ld16(r13 + 2u));
        const int16_t w4 = static_cast<int16_t>(ld16(r13 + 4u));
        const uint16_t w6 = ld16(r13 + 6u);
        const int16_t z16 = static_cast<int16_t>(w4 << 4);
        const int16_t y8 = static_cast<int16_t>((w2 << 3) + (static_cast<int32_t>(z16) / 2));
        c.r[5] = 2u; c.r[4] = r14;
        native_jsr(c, 0x0600BE82u, thor::game::P76_2_FUNC_060146A0);
        st32(r14 + 16u, static_cast<uint32_t>(static_cast<int32_t>(w0) << 3) << 16);
        st32(r14 + 20u, static_cast<uint32_t>(static_cast<int32_t>(y8)) << 16);
        st32(r14 + 24u, static_cast<uint32_t>(static_cast<int32_t>(z16)) << 16);
        st16(r14 + 122u, 0x6000u); st16(r14 + 124u, 0x0100u);
        st32(r14 + 156u, thor::game::P76_2_ADDR_AD864);
        st16(r14 + 84u, w6 & 63u);
        st8(r14 + 93u, (w6 & 0x4000u) != 0u ? 0u : 32u);
        if ((w6 & 0x8000u) != 0u) {
            st32(thor::game::P76_2_ADDR_96A68, r14);
            st16(r14 + 2u, ld16(r14 + 2u) | 0x1000u);
        }
        r14 += 0x0114u; r13 += 8u;
    }
}

/// @brief Native override for `0x0602726C`.
inline void native_0602726C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + 0x00D4u;
    c.r[15] -= 44u;
    if ((ld32(obj + 8u) & 0x0180u) != 0u) {
        if (ld8(obj + 97u) >= 4u) {
            st16(sub + 24u, 0u); st16(obj + 126u, 15u); st16(obj + 76u, 1u);
            st32(obj + 128u, 0u); st16(obj + 80u, 16u);
            st16(obj + 88u, 32u); st16(obj + 90u, 32u);
        } else {
            st16(obj, 0u);
        }
        c.r[15] += 44u; return;
    }
    if (ld8(obj + 98u) != 0u) {
        st16(obj + 80u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 80u)) + 1));
        st8(obj + 98u, ld8(obj + 98u) - 1u);
        c.r[15] += 44u; return;
    }
    const int16_t az0 = static_cast<int16_t>(ld16(obj + 24u)) + static_cast<int8_t>(ld8(obj + 35u));
    const int16_t az1 = static_cast<int16_t>(ld16(obj + 24u)) + static_cast<int16_t>(ld16(obj + 36u));
    const int16_t ax0 = static_cast<int16_t>(ld16(obj + 16u)) + static_cast<int8_t>(ld8(obj + 31u));
    const int16_t ax1 = static_cast<int16_t>(ld16(obj + 16u)) + static_cast<int8_t>(ld8(obj + 32u));
    const int16_t ay0 = static_cast<int16_t>(ld16(obj + 20u)) + static_cast<int8_t>(ld8(obj + 33u));
    const int16_t ay1 = static_cast<int16_t>(ld16(obj + 20u)) + static_cast<int8_t>(ld8(obj + 34u));
    uint32_t cur = thor::game::P76_2_ADDR_89278;
    for (int32_t cnt = 43; cnt > 0; --cnt, cur += 0x0114u) {
        SH2_POLL(c);
        if (static_cast<int16_t>(ld16(cur)) <= 0 || (ld16(cur + 2u) & 36u) == 0u
            || (ld8(cur + 7u) & 16u) != 0u || ld8(cur + 98u) != 0u) { continue; }
        const int16_t cz0 = static_cast<int16_t>(ld16(cur + 24u)) + static_cast<int16_t>(ld16(cur + 36u));
        const int16_t cz1 = static_cast<int16_t>(ld16(cur + 24u)) + static_cast<int8_t>(ld8(cur + 35u));
        const int16_t cx0 = static_cast<int16_t>(ld16(cur + 16u)) + static_cast<int8_t>(ld8(cur + 32u));
        const int16_t cx1 = static_cast<int16_t>(ld16(cur + 16u)) + static_cast<int8_t>(ld8(cur + 31u));
        const int16_t cy0 = static_cast<int16_t>(ld16(cur + 20u)) + static_cast<int8_t>(ld8(cur + 34u));
        const int16_t cy1 = static_cast<int16_t>(ld16(cur + 20u)) + static_cast<int8_t>(ld8(cur + 33u));
        if (cz0 <= az0 || cz1 >= az1 || cx0 <= ax0 || cx1 >= ax1 || cy0 <= ay0 || cy1 >= ay1) { continue; }
        int16_t r11 = (ax0 >= cx1) ? ax0 : cx1;
        int16_t r5 = (ax1 > cx0) ? ax1 : cx0;
        int16_t r10 = (ay0 >= cy1) ? ay0 : cy1;
        int16_t r6 = (ay1 > cy0) ? ay1 : cy0;
        int16_t r7 = (az0 >= cz1) ? az0 : cz1;
        int16_t r4 = (az1 > cz0) ? az1 : cz0;
        r11 = static_cast<int16_t>(r11 + thor::game::p76_2_half_diff(r5, r11));
        const int16_t y_mid = static_cast<int16_t>(r10 + thor::game::p76_2_half_diff(r6, r10));
        const int16_t z_mid = static_cast<int16_t>(r7 + thor::game::p76_2_half_diff(r4, r7));
        const int16_t r6_fin = static_cast<int16_t>(y_mid - (z_mid >> 1));
        st8(cur + 100u, 32u);
        const uint32_t sp_ptr = c.r[15];
        c.r[15] -= 4u; st32(c.r[15], sp_ptr);
        c.r[7] = 64u;
        c.r[6] = (static_cast<uint32_t>(ld8(obj + 97u)) << 5) + 0x0140u;
        c.r[5] = cur; c.r[4] = obj;
        native_jsr(c, 0x060274ECu, thor::game::P76_2_FUNC_0600EAEC);
        c.r[15] += 4u;
        st16(cur + 104u, static_cast<uint16_t>(c.r[0]));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        c.r[6] = static_cast<uint32_t>(r6_fin);
        c.r[5] = static_cast<uint32_t>(r11);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15])));
        native_jsr(c, 0x06027502u, thor::game::P76_2_FUNC_0600EC96);
        st8(obj + 98u, 4u); st8(cur + 98u, 3u);
        st8(cur + 99u, 0u); st8(cur + 102u, 64u); st32(cur + 192u, obj);
        const uint8_t d = static_cast<uint8_t>(ld16(sub + 24u));
        st8(cur + 101u, d);
        if (d == 0u) { st32(cur + 64u, 0u); st32(cur + 68u, 0xFFFACF5Du); }
        else if (d == 1u) { st32(cur + 64u, 0x00060000u); st32(cur + 68u, 0u); }
        else if (d == 2u) { st32(cur + 64u, 0u); st32(cur + 68u, 0x000530A3u); }
        else if (d == 3u) { st32(cur + 64u, 0xFFFA0000u); st32(cur + 68u, 0u); }
        st32(cur + 48u, ld32(cur + 48u) + 0x00060000u);
        st32(thor::game::P76_2_ADDR_88AF8, cur);
        st16(thor::game::P76_2_ADDR_88AFC, 120u);
        c.r[6] = cur; c.r[5] = obj; c.r[4] = 13u;
        native_jsr(c, 0x06027578u, thor::game::P76_2_FUNC_0600EA76);
    }
    st32(obj + 56u, ld32(obj + 56u) + ld32(obj + 64u));
    st32(obj + 60u, ld32(obj + 60u) + ld32(obj + 68u));
    c.r[15] += 44u;
}

/// @brief Dispatch Batch P76 Packet-2 native overrides.
inline bool handle_p76_2_game_func(SH2Context& c, uint32_t addr) {
    // 0x06016258 and 0x0602726C excluded to SaturnKit AOT fallback (hash divergence on route9/route10).
    switch (addr) {
        case 0x0600BE20u: native_0600BE20(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
