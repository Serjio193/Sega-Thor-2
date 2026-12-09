/// @file standalone_0th2_p75_79_low_s1_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P75..P79, shard 1.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p76_0th2_1.hpp"
#include "thor/game/p76_0th2_3.hpp"
#include "thor/game/p76_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x002E95AA`.
inline void native_002E95AA(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t r12 = c.r[4];
    const uint32_t r13 = c.r[5];
    const uint32_t r14 = (r12 & 0xFFu) + 3u;
    const uint32_t r9 = thor::game::P76_1_ADDR_2FDF3C;
    const uint32_t r8 = thor::game::P76_1_ADDR_2FDF44;
    c.r[15] -= 16u;
    m.st32(c.r[15], thor::game::P76_1_ADDR_8870C);
    auto call_73fc = [&](uint32_t pc, uint32_t str_a, uint32_t r5v, uint32_t r6v, uint32_t r7v) {
        c.r[15] -= 4u; m.st32(c.r[15], r14);
        c.r[7] = r7v; c.r[6] = r6v; c.r[5] = r5v; c.r[4] = str_a;
        call(c, pc, thor::game::P76_1_FUNC_002E73FC);
        c.r[15] += 4u;
    };
    if (m.ld32(r8) == 0xFFFFFFFFu) {
        call_73fc(0x002E95DEu, thor::game::P76_1_ADDR_STR_CD98, 36u, r13, 7u);
        m.st8(r9 + (r12 & 0xFFu), 1u);
        c.r[15] += 16u; return;
    }
    const uint32_t r11 = r13 + 9u;
    c.r[4] = r12; call(c, 0x002E962Eu, thor::game::P76_1_FUNC_002EAB5C);
    if (c.r[0] == 1u) {
        c.r[4] = r12; call(c, 0x002E963Cu, thor::game::P76_1_FUNC_002EA75C);
        const uint32_t res = c.r[0];
        if (res != 0u) {
            if (res == 1u) {
                call_73fc(0x002E965Cu, thor::game::P76_1_ADDR_STR_CD7F, 20u, r13, 7u);
            } else {
                call_73fc(0x002E97EEu, thor::game::P76_1_ADDR_STR_CD53, 20u, r13, 7u);
                call_73fc(0x002E97FCu, thor::game::P76_1_ADDR_STR_CD6E, 20u, r11, 7u);
            }
            m.st8(r9 + (r12 & 0xFFu), 1u);
            c.r[15] += 16u; return;
        }
        if (m.ld32(thor::game::P76_1_ADDR_88688) == 101u) {
            call_73fc(0x002E9696u, thor::game::P76_1_ADDR_STR_CCD1, 20u, r13, 7u);
            call_73fc(0x002E96A4u, thor::game::P76_1_ADDR_STR_CD25, 60u, r13, 7u);
            call_73fc(0x002E96B2u, thor::game::P76_1_ADDR_STR_CD2D, 127u, r13, 7u);
            call_73fc(0x002E96C0u, thor::game::P76_1_ADDR_STR_CCD6, 0x00C0u, r13, 7u);
            call_73fc(0x002E96CEu, thor::game::P76_1_ADDR_STR_CCDC, 0x0108u, r13, 7u);
            const uint32_t obj = m.ld32(c.r[15]);
            c.r[15] -= 4u; m.st32(c.r[15], r14);
            c.r[15] -= 4u; m.st32(c.r[15], 7u);
            c.r[7] = r13 + 8u; c.r[6] = 28u; c.r[5] = 3u; c.r[4] = m.ld8(obj + 97u);
            call(c, 0x002E96EAu, thor::game::P76_1_FUNC_002E74D8);
            c.r[15] += 8u;
            uint32_t bits = 0u;
            const uint8_t mode_m = m.ld8(thor::game::P76_1_ADDR_886F2);
            for (int8_t r5 = 1; r5 <= 32; r5 = static_cast<int8_t>(r5 << 1)) {
                poll();
                if ((mode_m & static_cast<uint8_t>(r5)) != 0u) { ++bits; }
            }
            c.r[15] -= 4u; m.st32(c.r[15], r14);
            c.r[15] -= 4u; m.st32(c.r[15], 7u);
            c.r[7] = r13 + 8u; c.r[6] = 84u; c.r[5] = 1u; c.r[4] = bits;
            call(c, 0x002E9718u, thor::game::P76_1_FUNC_002E74D8);
            c.r[15] += 8u;
            int32_t sum = 0;
            uint32_t p5 = thor::game::P76_1_ADDR_886FC;
            for (int8_t r6 = 0; r6 < 6; r6 = static_cast<int8_t>(r6 + 3)) {
                poll();
                sum += static_cast<int8_t>(m.ld8(p5)) + static_cast<int8_t>(m.ld8(p5 + 1u)) + static_cast<int8_t>(m.ld8(p5 + 2u));
                p5 += 3u;
            }
            c.r[15] -= 4u; m.st32(c.r[15], r14);
            c.r[15] -= 4u; m.st32(c.r[15], 7u);
            c.r[7] = r13 + 8u; c.r[6] = 0x0090u; c.r[5] = 2u; c.r[4] = static_cast<uint32_t>(sum);
            call(c, 0x002E974Au, thor::game::P76_1_FUNC_002E74D8);
            c.r[15] += 8u;
            c.r[5] = c.r[15] + 4u; c.r[4] = m.ld32(thor::game::P76_1_ADDR_88684);
            call(c, 0x002E9754u, thor::game::P76_1_FUNC_002E985C);
            call_73fc(0x002E9764u, c.r[15] + 4u, 0x00BCu, r13 + 8u, 1u);
            c.r[5] = c.r[15] + 4u; c.r[4] = r12;
            call(c, 0x002E9770u, thor::game::P76_1_FUNC_002EAC14);
            if (c.r[0] == 0u) {
                call_73fc(0x002E9784u, c.r[15] + 4u, 0x00F0u, r13 + 8u, 7u);
            }
            m.st8(r9 + (r12 & 0xFFu), 0u);
            c.r[15] += 16u; return;
        }
        call_73fc(0x002E965Cu, thor::game::P76_1_ADDR_STR_CD53, 20u, r13, 7u);
        call_73fc(0x002E966Au, thor::game::P76_1_ADDR_STR_CD6E, 20u, r11, 7u);
        c.r[15] += 16u; return;
    }
    if (m.ld32(r8) != 0u) {
        call_73fc(0x002E9818u, thor::game::P76_1_ADDR_STR_CD13, 20u, r13, 7u);
        m.st32(r8, m.ld32(r8) - 1u);
    } else {
        call_73fc(0x002E9830u, thor::game::P76_1_ADDR_STR_CCE1, 20u, r13, 7u);
        call_73fc(0x002E983Eu, thor::game::P76_1_ADDR_STR_CCFE, 20u, r11, 7u);
    }
    m.st8(r9 + (r12 & 0xFFu), 1u);
    c.r[15] += 16u;
}

/// @brief Native override for `0x002E50D0`.
inline void native_002E50D0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t p_str = thor::game::P76_1_ADDR_2FDF48;
    const uint32_t p_4e = thor::game::P76_1_ADDR_2FDF4E;
    const uint32_t p_50 = thor::game::P76_1_ADDR_2FDF50;
    const uint32_t p_4f = thor::game::P76_1_ADDR_2FDF4F;
    const uint32_t p_4c = thor::game::P76_1_ADDR_2FDF4C;
    const uint32_t p_e8 = thor::game::P76_1_ADDR_2FD4E8;
    const uint32_t p_buf = thor::game::P76_1_ADDR_8C0D4;
    if (m.ld8(m.ld32(p_str)) == 0xFFu) { c.r[0] = 1u; return; }
    {
        const int8_t t = static_cast<int8_t>(static_cast<int8_t>(m.ld8(p_4e)) - 1);
        m.st8(p_4e, static_cast<uint8_t>(t));
        if (t != 0) { c.r[0] = 0u; return; }
    }
    m.st8(p_4e, (m.ld8(p_50) == 1u) ? 1u : 3u);
    uint32_t cur = p_buf;
    for (int32_t rem = 0x00FC; rem > 0; rem -= 4) {
        poll();
        for (int k = 0; k < 4; ++k, cur += 8u) {
            if (m.ld16(cur) != 0u) {
                const int16_t y = static_cast<int16_t>(static_cast<int16_t>(m.ld16(cur + 6u)) - 1);
                m.st16(cur + 6u, static_cast<uint16_t>(y));
                if (y <= -16) { m.st16(cur, 0u); }
            }
        }
    }
    uint32_t r12 = 0u;
    const int8_t c4f = static_cast<int8_t>(static_cast<int8_t>(m.ld8(p_4f)) - 1);
    m.st8(p_4f, static_cast<uint8_t>(c4f));
    if (c4f == 0) {
        c.r[15] -= 8u;
        for (;;) {
            poll();
            const uint32_t sp = m.ld32(p_str);
            m.st32(p_str, sp + 1u);
            const uint8_t ch = m.ld8(sp);
            m.st8(c.r[15], ch);
            if (ch >= 33u && ch <= 126u) {
                call(c, 0x002E51CCu, thor::game::P76_1_FUNC_002E5460);
                const uint32_t slot = c.r[0];
                if (slot != 0u) {
                    if (m.ld8(p_e8) != 0u) {
                        c.r[5] = ch; c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(slot + 2u)));
                        call(c, 0x002E51E2u, thor::game::P76_1_FUNC_002E7918);
                        m.st16(slot, 2u);
                        c.r[6] = 0u; c.r[5] = c.r[15] + 4u; c.r[4] = ch;
                        call(c, 0x002E51F2u, thor::game::P76_1_FUNC_060070F4);
                        const int32_t w = static_cast<int8_t>(c.r[0] & 0xFFu);
                        m.st16(slot + 4u, static_cast<uint16_t>(r12 - m.ld8(c.r[15] + 4u)));
                        r12 += static_cast<uint32_t>(w);
                    } else {
                        c.r[6] = 7u; c.r[5] = ch; c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(slot + 2u)));
                        call(c, 0x002E520Eu, thor::game::P76_1_FUNC_002E776C);
                        m.st16(slot, 1u); m.st16(slot + 4u, static_cast<uint16_t>(r12)); r12 += 8u;
                    }
                    m.st16(slot + 6u, 0x0100u);
                }
            } else {
                if (ch == 0u) {
                    const uint8_t idx = static_cast<uint8_t>(m.ld8(p_4c) + 1u);
                    m.st8(p_4c, idx);
                    m.st32(p_str, m.ld32(thor::game::P76_1_ADDR_2FD4CC + (static_cast<uint32_t>(static_cast<int8_t>(idx)) << 2)));
                } else if (ch == 1u) {
                    m.st8(p_4f, static_cast<uint8_t>((static_cast<int32_t>(static_cast<int8_t>(m.ld8(p_e8))) << 2) + 11));
                    m.st16(thor::game::P76_1_ADDR_2FD4EA, static_cast<uint16_t>(m.ld16(thor::game::P76_1_ADDR_2FD4EA) + 1u));
                    c.r[15] += 8u; break;
                } else if (ch == 2u) { r12 = 40u; m.st8(p_e8, 0u); }
                else if (ch == 3u) { r12 = 0x0088u; m.st8(p_e8, 1u); }
                else if (ch == 4u) { m.st8(thor::game::P76_1_ADDR_2FDF51, 1u); }
                else if (ch == 32u) { r12 += 8u; }
            }
        }
        if (c4f != 0) {} // break above handles c.r[15] += 8u
        else { goto draw_sprites; }
    }
draw_sprites:
    call(c, 0x002E52BAu, thor::game::P76_1_FUNC_0600442E);
    cur = p_buf;
    for (int32_t rem = 0x00FC; rem > 0; rem -= 4) {
        poll();
        for (int k = 0; k < 4; ++k, cur += 8u) {
            const uint16_t glyph = m.ld16(cur);
            if (glyph != 0u) {
                const uint32_t p = m.ld32(thor::game::P76_1_ADDR_9650C);
                m.st16(p, 0u); m.st16(p + 4u, 0x0080u); m.st16(p + 6u, 0x2200u);
                m.st16(p + 8u, static_cast<uint16_t>(m.ld16(cur + 2u) + 0x6000u));
                m.st16(p + 10u, static_cast<uint16_t>((glyph << 3) + 0x0100u));
                m.st16(p + 12u, m.ld16(cur + 4u)); m.st16(p + 14u, m.ld16(cur + 6u));
                const uint16_t cnt = m.ld16(thor::game::P76_1_ADDR_9651C);
                if (static_cast<int16_t>(cnt) < 0x01CC) {
                    m.st32(thor::game::P76_1_ADDR_9650C, p + 32u);
                    m.st16(thor::game::P76_1_ADDR_9651C, static_cast<uint16_t>(cnt + 1u));
                }
            }
        }
    }
    call(c, 0x002E5446u, thor::game::P76_1_FUNC_0600444E);
    c.r[0] = 0u;
}

/// @brief Native override for `0x002E6772`.
inline void native_002E6772(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t r12_in = c.r[4];
    const uint32_t r13 = c.r[5];
    c.r[4] = r12_in; c.r[5] = r13;
    call(c, 0x002E6786u, thor::game::P76_3_FUNC_002E5F14);
    const uint32_t r10 = r12_in + 24u;
    const int16_t w96 = static_cast<int16_t>(r12_in + 96u);
    const int16_t w68 = static_cast<int16_t>(r12_in + 68u);
    const uint32_t t_aa = thor::game::P76_3_ADDR_889AA;
    for (int32_t i = 0; i < 5; ++i) {
        poll();
        const bool sel = (m.ld8(thor::game::P76_3_ADDR_2FDF56) == 0u
            && static_cast<int8_t>(m.ld8(thor::game::P76_3_ADDR_2FDF3E)) == i);
        const uint8_t color = sel ? 10u : 7u;
        const uint32_t slot_p = t_aa + (static_cast<uint32_t>(i) << 1);
        const uint16_t item = m.ld16(slot_p);
        const uint32_t name_p = r13 + static_cast<uint32_t>(i * 10);
        if (item != 0xFFFFu) {
            c.r[15] -= 4u; m.st32(c.r[15], 1u);
            c.r[15] -= 4u; m.st32(c.r[15], color);
            c.r[7] = name_p; c.r[6] = r10; c.r[5] = 5u; c.r[4] = static_cast<int16_t>(item);
            call(c, 0x002E680Cu, thor::game::P76_3_FUNC_002E74D8);
            c.r[15] += 8u;
            c.r[7] = color; c.r[6] = static_cast<uint32_t>(w68); c.r[5] = static_cast<uint32_t>(w96);
            c.r[4] = static_cast<int16_t>(m.ld16(slot_p));
            call(c, 0x002E681Eu, thor::game::P76_3_FUNC_002E5E44);
        } else {
            c.r[15] -= 4u; m.st32(c.r[15], 1u);
            c.r[7] = 7u; c.r[6] = name_p; c.r[5] = r10; c.r[4] = thor::game::P76_3_ADDR_2EC8BF;
            call(c, 0x002E683Au, thor::game::P76_3_FUNC_002E73FC);
            c.r[15] += 4u;
        }
        c.r[7] = color; c.r[6] = name_p; c.r[5] = static_cast<uint32_t>(w68);
        c.r[4] = m.ld32(thor::game::P76_3_ADDR_88964 + (static_cast<uint32_t>(i) << 2));
        call(c, 0x002E685Au, thor::game::P76_3_FUNC_002E76F8);
    }
}

/// @brief Native override for `0x002E63E0`.
inline void native_002E63E0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t r12_in = c.r[4];
    const uint32_t r13 = c.r[5];
    c.r[4] = r12_in; c.r[5] = r13;
    call(c, 0x002E63F4u, thor::game::P76_4_FUNC_002E5F14);
    const uint32_t r10 = r12_in + 24u;
    const int16_t w80 = static_cast<int16_t>(r12_in + 80u);
    const int16_t w52 = static_cast<int16_t>(r12_in + 52u);
    const uint32_t t_a0 = thor::game::P76_4_ADDR_889A0;
    for (int32_t i = 0; i < 5; ++i) {
        poll();
        const bool sel = (m.ld8(thor::game::P76_4_ADDR_2FDF56) == 0u
            && static_cast<int8_t>(m.ld8(thor::game::P76_4_ADDR_2FDF3D)) == i);
        const uint8_t color = sel ? 10u : 7u;
        const uint32_t slot_p = t_a0 + (static_cast<uint32_t>(i) << 1);
        const uint16_t item = m.ld16(slot_p);
        const uint32_t name_p = r13 + static_cast<uint32_t>(i * 10);
        if (item != 0xFFFFu) {
            c.r[15] -= 4u; m.st32(c.r[15], 1u);
            c.r[15] -= 4u; m.st32(c.r[15], color);
            c.r[7] = name_p; c.r[6] = r10; c.r[5] = 3u; c.r[4] = static_cast<int16_t>(item);
            call(c, 0x002E645Eu, thor::game::P76_4_FUNC_002E74D8);
            c.r[15] += 8u;
            c.r[7] = color; c.r[6] = static_cast<uint32_t>(w52); c.r[5] = static_cast<uint32_t>(w80);
            c.r[4] = static_cast<int16_t>(m.ld16(slot_p));
            call(c, 0x002E6470u, thor::game::P76_4_FUNC_002E5D82);
        } else {
            c.r[15] -= 4u; m.st32(c.r[15], 1u);
            c.r[7] = 7u; c.r[6] = name_p; c.r[5] = r10; c.r[4] = thor::game::P76_4_ADDR_2EC8BB;
            call(c, 0x002E648Cu, thor::game::P76_4_FUNC_002E73FC);
            c.r[15] += 4u;
        }
        c.r[7] = color; c.r[6] = name_p; c.r[5] = static_cast<uint32_t>(w52);
        c.r[4] = m.ld32(thor::game::P76_4_ADDR_88950 + (static_cast<uint32_t>(i) << 2));
        call(c, 0x002E64AEu, thor::game::P76_4_FUNC_002E76F8);
    }
}

} // namespace

bool dispatch_0th2_p75_79_low_s1(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x002E95AAu: native_002E95AA(c, m, call, tail, poll); return true;
        case 0x002E50D0u: native_002E50D0(c, m, call, tail, poll); return true;
        case 0x002E6772u: native_002E6772(c, m, call, tail, poll); return true;
        case 0x002E63E0u: native_002E63E0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
