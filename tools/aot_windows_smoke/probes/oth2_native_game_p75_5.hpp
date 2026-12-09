#pragma once
/**
 * @file oth2_native_game_p75_5.hpp
 * @brief Direct-call native overrides for P75 Packet-5 game functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06070FC4`, `0x0601A06A`, `0x0600C11E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p75_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06070FC4`.
inline void native_06070FC4(SH2Context& c) {
    const uint32_t r13 = c.r[4];
    c.r[15] -= 8u;
    const uint32_t base = ld32(r13);
    const uint32_t r11 = ld32(base + 0x013Cu);
    const uint32_t r14 = base + 52u;
    st32(r14 + 0x00F4u, ld32(r14 + 0x00F4u) + 1u);
    c.r[4] = r13;
    native_jsr(c, 0x06070FF2u, thor::game::P75_5_FUNC_0606FA24);
    const int32_t st = static_cast<int32_t>(ld32(r14 + 4u));
    if (st <= 1 || st >= 5) { c.r[15] += 8u; return; }
    if (st == 2) {
        c.r[4] = r13;
        native_jsr(c, 0x0607103Cu, thor::game::P75_5_FUNC_0606FEE4);
        if (c.r[0] != 0u) { c.r[15] += 8u; return; }
    }
    if (ld32(r14 + 56u) != 0u && ld32(r14 + 24u) != 0u && ld32(r14 + 8u) == 0u) {
        c.r[4] = r13;
        native_jsr(c, 0x0607105Cu, thor::game::P75_5_FUNC_0606FBB6);
        st32(r14 + 56u, 0u);
        c.r[15] += 8u; return;
    }
    auto do_timer = [&](uint32_t jsr_a, uint32_t jsr_b) {
        c.r[6] = c.r[15] + 4u; c.r[5] = c.r[15]; c.r[4] = r13;
        native_jsr(c, jsr_a, thor::game::P75_5_FUNC_06071376);
        if (ld32(r14 + 36u) > ld32(c.r[15])) {
            st32(r14 + 0x00F8u, ld32(r14 + 0x00F8u) + 1u);
        } else {
            c.r[5] = ld32(c.r[15]); c.r[4] = r14;
            native_jsr(c, jsr_b, thor::game::P75_5_FUNC_06070454);
        }
    };
    if (ld32(r14 + 12u) >= ld32(r11 + 60u)) {
        c.r[4] = r13; native_jsr(c, 0x0607106Eu, thor::game::P75_5_FUNC_0606FB46);
        c.r[4] = r13; native_jsr(c, 0x06071072u, thor::game::P75_5_FUNC_06070BC4);
        if (ld32(r14 + 32u) != 0u) {
            do_timer(0x06071082u, 0x0607109Cu);
            c.r[15] += 8u; return;
        }
        c.r[4] = r13; native_jsr(c, 0x060710A4u, thor::game::P75_5_FUNC_0606FB46);
        if (ld32(thor::game::P75_5_ADDR_B1CF0) == 0u) {
            if (ld32(r14 + 44u) != 0u) {
                c.r[6] = c.r[15] + 4u; c.r[5] = c.r[15]; c.r[4] = r13;
                native_jsr(c, 0x060710BCu, thor::game::P75_5_FUNC_0607189E);
                if (ld32(c.r[15] + 4u) < ld32(r14 + 0x0088u)) { c.r[15] += 8u; return; }
            } else {
                c.r[6] = c.r[15] + 4u; c.r[5] = c.r[15]; c.r[4] = r13;
                native_jsr(c, 0x060710E6u, thor::game::P75_5_FUNC_06071376);
                if (ld32(c.r[15]) < ld32(r14 + 0x00E4u)) { c.r[15] += 8u; return; }
            }
        }
        bool call_3124 = true;
        if (ld32(thor::game::P75_5_ADDR_B1CF0) != 0u) {
            c.r[5] = ld32(thor::game::P75_5_ADDR_B1CF0); c.r[4] = r13;
            native_jsr(c, 0x06071100u, thor::game::P75_5_FUNC_06070250);
            call_3124 = (c.r[0] != 0u);
        }
        if (call_3124) {
            c.r[4] = r13; native_jsr(c, 0x0607110Au, thor::game::P75_5_FUNC_06073124);
        }
        st32(r14 + 4u, 5u);
        st32(thor::game::P75_5_ADDR_B1CF0, 0u);
        c.r[15] += 8u; return;
    }
    uint32_t idx = ld32(r14 + 12u);
    if (ld32(r11 + 64u + (idx << 4) + 8u) == 0xFFFFFFFFu) {
        c.r[4] = r13; native_jsr(c, 0x0607112Au, thor::game::P75_5_FUNC_0607078A);
        if (c.r[0] == 0u) { st32(r14 + 12u, ld32(r14 + 12u) + 1u); }
    }
    idx = ld32(r14 + 12u);
    if (idx < ld32(r11 + 60u) && ld32(r11 + 64u + (idx << 4) + 8u) != 0xFFFFFFFFu) {
        c.r[4] = r13; native_jsr(c, 0x06071152u, thor::game::P75_5_FUNC_06070D62);
        if (c.r[0] == 0u) { st32(r14 + 12u, ld32(r14 + 12u) + 1u); }
    }
    if (ld32(r14 + 12u) == ld32(r11 + 60u)) {
        c.r[4] = r13; native_jsr(c, 0x06071168u, thor::game::P75_5_FUNC_0606FB46);
        c.r[4] = r13; native_jsr(c, 0x0607116Cu, thor::game::P75_5_FUNC_06070BC4);
    }
    if (ld32(r14 + 32u) != 0u) { do_timer(0x0607117Cu, 0x0607119Eu); }
    if (ld32(r14 + 4u) == 3u && ld32(r14 + 12u) > 0u) {
        c.r[4] = r13; native_jsr(c, 0x060711B0u, thor::game::P75_5_FUNC_0606FB46);
        c.r[4] = r13; native_jsr(c, 0x060711B6u, thor::game::P75_5_FUNC_060700EE);
    }
    c.r[15] += 8u;
}

/// @brief Native override for `0x0601A06A`.
inline void native_0601A06A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t max_d = static_cast<int16_t>(c.r[5]);
    uint32_t best = 0u;
    int16_t best_d = 0x7FFF;
    uint32_t cur = thor::game::P75_5_ADDR_89278;
    for (int32_t i = 43; i > 0; --i) {
        SH2_POLL(c);
        if (static_cast<int16_t>(ld16(cur)) > 0 && (ld16(cur + 2u) & 4u) != 0u
            && (ld8(cur + 7u) & 16u) == 0u && ld8(cur + 98u) == 0u) {
            c.r[15] -= 4u; st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(ld16(cur + 24u))));
            c.r[15] -= 4u; st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(ld16(cur + 20u))));
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(cur + 16u)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 24u)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 20u)));
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 16u)));
            native_jsr(c, 0x0601A0C4u, thor::game::P75_5_FUNC_0606BEC4);
            c.r[15] += 8u;
            const int16_t d = static_cast<int16_t>(c.r[0]);
            if (d <= max_d && d < best_d) {
                best_d = d;
                best = cur;
            }
        }
        cur += 0x0114u;
    }
    c.r[0] = best;
}

/// @brief Native override for `0x0600C11E`.
inline void native_0600C11E(SH2Context& c) {
    (void)c;
    const uint32_t cx_addr = thor::game::P75_5_ADDR_96A60;
    const uint32_t cy_addr = thor::game::P75_5_ADDR_96A64;
    const uint32_t orig_x = ld32(cx_addr);
    const uint32_t orig_y = ld32(cy_addr);
    const uint32_t ply = thor::game::P75_5_ADDR_88D14;
    const int16_t half_z = static_cast<int16_t>(
        static_cast<int16_t>(ld16(ply + (ld8(thor::game::P75_5_ADDR_88B0E) != 0u ? 42u : 24u))) / 2);
    const int16_t base_x = static_cast<int16_t>(static_cast<int16_t>(ld16(ply + 16u)) - 0x00B0);
    int16_t target_y = static_cast<int16_t>(static_cast<int16_t>(ld16(ply + 20u)) - half_z - 120);
    const int16_t c5c = static_cast<int16_t>(ld16(thor::game::P75_5_ADDR_96A5C));
    int16_t y_off = 0;
    if (c5c == 0) {
        const uint8_t d = ld8(ply + 92u);
        if (d == 0u) { y_off = 20; }
        else if (d == 2u) { y_off = -4; }
        else if (d == 1u || d == 3u) { y_off = 8; }
    }
    const int16_t dx = static_cast<int16_t>(base_x - static_cast<int16_t>(ld16(cx_addr)));
    const int16_t dy = static_cast<int16_t>(target_y - static_cast<int16_t>(ld16(cy_addr)) - c5c - y_off);
    int16_t step_x = 0;
    int16_t step_y = 0;
    const uint8_t mode = ld8(thor::game::P75_5_ADDR_88B10);
    if (mode == 1u) {
        st8(thor::game::P75_5_ADDR_88B10, 0u);
        step_x = dx;
        step_y = dy;
    } else if (mode == 2u) {
        st8(thor::game::P75_5_ADDR_88B10, 0u);
        step_x = (dx > 0) ? 1 : ((dx < 0) ? -1 : 0);
        step_y = (dy > 0) ? 1 : ((dy < 0) ? -1 : 0);
    } else {
        step_x = thor::game::p75_5_cam_step_x(dx);
        if (dy >= 0) {
            if (dy < 26) { step_y = 0; }
            else if (dy < 34) { step_y = 1; }
            else if (dy < 46) { step_y = 2; }
            else { step_y = static_cast<int16_t>(dy - 45); }
        } else {
            if (dy > -1) { step_y = 0; }
            else if (dy > -9) { step_y = -1; }
            else if (dy > -21) { step_y = -2; }
            else { step_y = static_cast<int16_t>(dy + 20); }
        }
    }
    const int16_t min_x = static_cast<int16_t>(ld16(thor::game::P75_5_ADDR_96A52));
    const int16_t max_x = static_cast<int16_t>(static_cast<int16_t>(ld16(thor::game::P75_5_ADDR_96A54)) - 0x0160);
    st16(cx_addr, static_cast<uint16_t>(thor::game::p75_5_clamp_s16(
        static_cast<int16_t>(static_cast<int16_t>(ld16(cx_addr)) + step_x), min_x, max_x)));
    const int16_t min_y = static_cast<int16_t>(static_cast<int16_t>(ld16(thor::game::P75_5_ADDR_96A5A)) - half_z);
    const int16_t max_y = static_cast<int16_t>(static_cast<int16_t>(ld16(thor::game::P75_5_ADDR_96A58)) - half_z - 0x00F0);
    st16(cy_addr, static_cast<uint16_t>(thor::game::p75_5_clamp_s16(
        static_cast<int16_t>(static_cast<int16_t>(ld16(cy_addr)) + step_y), min_y, max_y)));
    const int8_t shake = static_cast<int8_t>(ld8(thor::game::P75_5_ADDR_88B0F));
    if (shake != 0 && (ld16(thor::game::P75_5_ADDR_88B0A) & 1u) != 0u) {
        const int16_t mag = (shake < 5) ? shake : 5;
        const int16_t cur_y = static_cast<int16_t>(ld16(cy_addr));
        const int16_t ny = ((shake & 1) != 0) ? static_cast<int16_t>(cur_y + mag)
                                              : static_cast<int16_t>(cur_y - mag);
        st16(cy_addr, static_cast<uint16_t>(thor::game::p75_5_clamp_s16(ny, min_y, max_y)));
        st8(thor::game::P75_5_ADDR_88B0F, static_cast<uint8_t>(shake - 1));
    }
    if (ld32(cx_addr) != orig_x || ld32(cy_addr) != orig_y) {
        st8(thor::game::P75_5_ADDR_88B11, 1u);
    }
}

/// @brief Dispatch Batch P75 Packet-5 native overrides.
inline bool handle_p75_5_game_func(SH2Context& c, uint32_t addr) {
    // 0x0600C11E excluded to SaturnKit AOT fallback (diverges on route8..11).
    switch (addr) {
        case 0x06070FC4u: native_06070FC4(c); return true;
        case 0x0601A06Au: native_0601A06A(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
