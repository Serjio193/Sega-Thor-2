#pragma once
/**
 * @file oth2_native_game_p76_5.hpp
 * @brief Direct-call native overrides for P76 Packet-5 game functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x06025C80`, `0x002EA80C`, `0x0607FC0A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p76_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06025C80`.
inline void native_06025C80(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + 0x00D4u;
    c.r[15] -= 12u;
    const int16_t t10 = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 10u)) - 1);
    st16(sub + 10u, static_cast<uint16_t>(t10));
    if (t10 == 0) {
        st16(obj, 0u);
    } else if (t10 < 120) {
        st8(obj + 6u, ld8(obj + 6u) ^ 64u);
    }
    c.r[6] = 1u; c.r[5] = 4u; c.r[4] = obj;
    native_jsr(c, 0x06025CEAu, thor::game::P76_5_FUNC_0601BA12);
    const uint32_t hit = c.r[0];
    if (hit != 0u && (ld8(hit + 7u) & 16u) == 0u) {
        const uint32_t sp_base = c.r[15];
        st16(sp_base + 4u, ld16(obj + 16u));
        const int16_t z_h = static_cast<int16_t>(ld16(obj + 24u)) >> 1;
        st16(sp_base + 8u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 20u)) - z_h));
        st8(hit + 100u, 32u);
        c.r[15] -= 4u; st32(c.r[15], sp_base);
        c.r[7] = 1u; c.r[6] = (static_cast<uint32_t>(ld8(obj + 97u)) << 4) + 32u;
        c.r[5] = hit; c.r[4] = obj;
        native_jsr(c, 0x06025D26u, thor::game::P76_5_FUNC_0600EAEC);
        c.r[15] += 4u;
        st16(hit + 104u, static_cast<uint16_t>(c.r[0]));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp_base + 8u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp_base + 4u)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp_base)));
        native_jsr(c, 0x06025D42u, thor::game::P76_5_FUNC_0600EC96);
        st8(hit + 98u, 2u); st8(obj + 98u, 3u);
        st8(hit + 99u, 10u); st8(hit + 102u, 1u); st32(hit + 192u, obj);
        c.r[5] = hit; c.r[4] = obj;
        native_jsr(c, 0x06025D64u, thor::game::P76_5_FUNC_06019478);
        const uint8_t d = ld8(hit + 101u);
        if (d == 0u) { st32(hit + 64u, 0u); st32(hit + 68u, 0xFFFC8A3Eu); }
        else if (d == 1u) { st32(hit + 64u, 0x00040000u); st32(hit + 68u, 0u); }
        else if (d == 2u) { st32(hit + 64u, 0u); st32(hit + 68u, 0x000375C2u); }
        else if (d == 3u) { st32(hit + 64u, 0xFFFC0000u); st32(hit + 68u, 0u); }
        c.r[6] = hit; c.r[5] = obj; c.r[4] = 13u;
        native_jsr(c, 0x06025DAAu, thor::game::P76_5_FUNC_0600EA76);
        st16(sub + 10u, 1u);
    }
    if (ld16(obj + 0x0080u) != 0u) {
        st16(obj + 0x0080u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 0x0080u)) - 1));
    } else {
        uint32_t r12 = ld32(sub);
        bool search_new = (r12 == 0u);
        if (!search_new) {
            if (static_cast<int16_t>(ld16(r12)) <= 0 || (ld16(r12 + 2u) & 4u) == 0u
                || (ld8(r12 + 7u) & 16u) != 0u || ld8(r12 + 98u) != 0u) {
                st32(sub, 0u);
                search_new = true;
            } else {
                c.r[15] -= 4u; st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(ld16(r12 + 24u))));
                c.r[15] -= 4u; st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(ld16(r12 + 20u))));
                c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r12 + 16u)));
                c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 24u)));
                c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 20u)));
                c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 16u)));
                native_jsr(c, 0x06025E2Au, thor::game::P76_5_FUNC_0606BEC4);
                c.r[15] += 8u;
                if (c.r[0] >= 0x00A0u) {
                    st32(sub, 0u);
                } else {
                    c.r[15] -= 4u; st32(c.r[15], 0u);
                    c.r[7] = 0x00040000u; c.r[6] = ld32(sub + 4u); c.r[5] = r12; c.r[4] = obj;
                    native_jsr(c, 0x06025E44u, thor::game::P76_5_FUNC_0601A28C);
                    c.r[15] += 4u;
                    st32(sub + 4u, c.r[0]);
                    const uint16_t w8 = ld16(sub + 8u);
                    if (w8 == 0u) {
                        st16(sub + 8u, 8u);
                        c.r[4] = ld32(sub + 4u); native_jsr(c, 0x06025E58u, thor::game::P76_5_FUNC_06019420);
                        st16(obj + 76u, static_cast<uint16_t>(c.r[0] + 1u));
                    } else {
                        st16(sub + 8u, static_cast<uint16_t>(static_cast<int16_t>(w8) - 1));
                    }
                    c.r[4] = ld32(sub + 4u); native_jsr(c, 0x06025E6Eu, thor::game::P76_5_FUNC_06077988);
                    st32(obj + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 20) >> 4));
                    c.r[4] = ld32(sub + 4u); native_jsr(c, 0x06025E88u, thor::game::P76_5_FUNC_06077948);
                    st32(obj + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 20) >> 4));
                    if ((ld32(obj + 8u) & 0x0180u) != 0u) { st32(obj + 52u, ld32(obj + 52u) + 0x00020000u); }
                    const int16_t z_t = static_cast<int16_t>(ld16(r12 + 24u));
                    const int16_t z_s = static_cast<int16_t>(ld16(obj + 24u));
                    if (z_t > z_s) { st32(obj + 52u, ld32(obj + 52u) + 0x00010000u); }
                    if (z_t < z_s) { st32(obj + 52u, ld32(obj + 52u) + 0xFFFF0000u); }
                }
            }
        }
        if (search_new) {
            c.r[5] = 0x00A0u; c.r[4] = obj;
            native_jsr(c, 0x06025F00u, thor::game::P76_5_FUNC_0601A06A);
            if (c.r[0] != 0u) {
                st32(sub, c.r[0]);
            } else if ((ld32(obj + 8u) & 0x0180u) != 0u) {
                int32_t ang = static_cast<int32_t>(ld32(sub + 4u)) + 0x00B40000 + 0x00040000;
                if (ang >= 0x01680000) { ang -= 0x01680000; }
                ang -= 0x00B40000;
                st32(sub + 4u, static_cast<uint32_t>(ang));
                c.r[4] = static_cast<uint32_t>(ang); native_jsr(c, 0x06025F2Au, thor::game::P76_5_FUNC_06019420);
                st16(obj + 76u, static_cast<uint16_t>(c.r[0] + 1u));
                c.r[4] = static_cast<uint32_t>(ang); native_jsr(c, 0x06025F38u, thor::game::P76_5_FUNC_06077988);
                st32(obj + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 20) >> 4));
                c.r[4] = static_cast<uint32_t>(ang); native_jsr(c, 0x06025F52u, thor::game::P76_5_FUNC_06077948);
                st32(obj + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 20) >> 4));
            }
        }
    }
    st32(obj + 56u, ld32(obj + 56u) + ld32(obj + 64u));
    st32(obj + 60u, ld32(obj + 60u) + ld32(obj + 68u));
    c.r[15] += 12u;
}

/// @brief Native override for `0x002EA80C`.
inline void native_002EA80C(SH2Context& c) {
    const uint8_t slot = static_cast<uint8_t>(c.r[4] & 0xFFu);
    const uint32_t r14 = c.r[5];
    const uint32_t r12 = thor::game::P76_5_ADDR_2FD504;
    c.r[15] -= 104u;
    const uint32_t sp = c.r[15];
    st8(r12 + 10u, static_cast<uint8_t>(slot + (slot >= 3u ? 45u : 48u)));
    c.r[5] = r12; c.r[4] = sp + 44u; native_jsr(c, 0x002EA856u, thor::game::P76_5_FUNC_0606E0A8);
    c.r[5] = thor::game::P76_5_ADDR_2ED2C8; c.r[4] = sp + 56u;
    native_jsr(c, 0x002EA862u, thor::game::P76_5_FUNC_0606E0A8);
    st8(sp + 67u, 0u);
    st8(sp, thor::game::p76_5_bup_year(ld8(r14 + 6u), ld8(r14 + 5u)));
    st8(sp + 1u, ld8(r14 + 4u) & 0x0Fu);
    st8(sp + 2u, thor::game::p76_5_bcd_to_bin(ld8(r14 + 3u)));
    st8(sp + 3u, thor::game::p76_5_bcd_to_bin(ld8(r14 + 2u)));
    st8(sp + 4u, thor::game::p76_5_bcd_to_bin(ld8(r14 + 1u)));
    const uint32_t bup_tbl = ld32(thor::game::P76_5_ADDR_6000354);
    c.r[4] = sp; native_jsr(c, 0x002EA904u, ld32(bup_tbl + 40u));
    st32(sp + 68u, c.r[0]); st32(sp + 72u, 0x000002B8u);
    uint32_t sum = 0u;
    uint32_t xsum = 0x5A5A5A5Au;
    uint32_t p5 = thor::game::P76_5_ADDR_88684;
    for (int32_t n = 0x02B0 >> 2; n > 1; --n, p5 += 4u) {
        SH2_POLL(c);
        const uint32_t v = ld32(p5);
        sum += v; xsum ^= v;
    }
    st32(thor::game::P76_5_ADDR_88680, sum);
    st32(thor::game::P76_5_ADDR_88934, xsum);
    if (slot >= 3u && ld8(thor::game::P76_5_ADDR_2FDF58) == 0u) {
        c.r[0] = 1u; c.r[15] += 104u; return;
    }
    const uint32_t dev = (slot >= 3u) ? 1u : 0u;
    const uint32_t smpc_cmd = thor::game::P76_5_ADDR_BUP_STAT;
    const uint32_t smpc_sf = smpc_cmd + 68u;
    auto wait_bup_1 = [&]() {
        while ((ld8(smpc_sf) & 1u) != 0u) { SH2_POLL(c); }
        st8(smpc_sf, 1u); st8(smpc_cmd, 26u);
        while ((ld8(smpc_sf) & 1u) != 0u) { SH2_POLL(c); }
    };
    auto finish_bup = [&](uint32_t val) -> uint32_t {
        while ((ld8(smpc_sf) & 1u) != 0u) { SH2_POLL(c); }
        st8(smpc_sf, 1u); st8(smpc_cmd, 25u);
        while ((ld8(smpc_sf) & 1u) != 0u) { SH2_POLL(c); }
        return val;
    };
    c.r[7] = sp + 8u; c.r[6] = 1u; c.r[5] = r12; c.r[4] = dev;
    native_jsr(c, 0x002EA960u, ld32(bup_tbl + 28u));
    uint32_t res = 1u;
    if (c.r[0] == 0u) {
        c.r[6] = sp + 80u; c.r[5] = 0x02B8u; c.r[4] = dev;
        native_jsr(c, 0x002EA972u, ld32(bup_tbl + 12u));
        if (ld32(sp + 100u) == 0u) { c.r[0] = 1u; c.r[15] += 104u; return; }
        wait_bup_1();
    } else {
        wait_bup_1();
    }
    c.r[7] = 0u; c.r[6] = thor::game::P76_5_ADDR_88680; c.r[5] = sp + 44u; c.r[4] = dev;
    native_jsr(c, 0x002EA9D2u, ld32(bup_tbl + 16u));
    res = c.r[0];
    if (res == 0u) {
        c.r[6] = thor::game::P76_5_ADDR_88680; c.r[5] = r12; c.r[4] = dev;
        native_jsr(c, 0x002EA9E4u, ld32(bup_tbl + 32u));
        res = c.r[0];
    }
    c.r[0] = finish_bup(res);
    c.r[15] += 104u;
}

/// @brief Native override for `0x0607FC0A`.
inline void native_0607FC0A(SH2Context& c) {
    static constexpr uint32_t kTargets[8] = {
        thor::game::P76_5_FUNC_0607FCA0, thor::game::P76_5_FUNC_0607FE38,
        thor::game::P76_5_FUNC_0607FEA4, thor::game::P76_5_FUNC_0607FFF4,
        thor::game::P76_5_FUNC_06080084, thor::game::P76_5_FUNC_060801AC,
        thor::game::P76_5_FUNC_060804BA, thor::game::P76_5_FUNC_060802DC,
    };
    const uint32_t idx = c.r[4];
    c.r[0] = idx;
    if (idx < 8u) {
        c.r[4] = c.r[5];
        native_tail_jmp(c, kTargets[idx]);
    }
}

/// @brief Dispatch Batch P76 Packet-5 native overrides.
inline bool handle_p76_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06025C80u: native_06025C80(c); return true;
        case 0x002EA80Cu: native_002EA80C(c); return true;
        case 0x0607FC0Au: native_0607FC0A(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
