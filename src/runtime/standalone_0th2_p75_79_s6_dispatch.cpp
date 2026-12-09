/// @file standalone_0th2_p75_79_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P75..P79, shard 6.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p75_0th2_5.hpp"
#include "thor/game/p76_0th2_1.hpp"
#include "thor/game/p76_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06070FC4`.
inline void native_06070FC4(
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
    const uint32_t r13 = c.r[4];
    c.r[15] -= 8u;
    const uint32_t base = m.ld32(r13);
    const uint32_t r11 = m.ld32(base + 0x013Cu);
    const uint32_t r14 = base + 52u;
    m.st32(r14 + 0x00F4u, m.ld32(r14 + 0x00F4u) + 1u);
    c.r[4] = r13;
    call(c, 0x06070FF2u, thor::game::P75_5_FUNC_0606FA24);
    const int32_t st = static_cast<int32_t>(m.ld32(r14 + 4u));
    if (st <= 1 || st >= 5) { c.r[15] += 8u; return; }
    if (st == 2) {
        c.r[4] = r13;
        call(c, 0x0607103Cu, thor::game::P75_5_FUNC_0606FEE4);
        if (c.r[0] != 0u) { c.r[15] += 8u; return; }
    }
    if (m.ld32(r14 + 56u) != 0u && m.ld32(r14 + 24u) != 0u && m.ld32(r14 + 8u) == 0u) {
        c.r[4] = r13;
        call(c, 0x0607105Cu, thor::game::P75_5_FUNC_0606FBB6);
        m.st32(r14 + 56u, 0u);
        c.r[15] += 8u; return;
    }
    auto do_timer = [&](uint32_t jsr_a, uint32_t jsr_b) {
        c.r[6] = c.r[15] + 4u; c.r[5] = c.r[15]; c.r[4] = r13;
        call(c, jsr_a, thor::game::P75_5_FUNC_06071376);
        if (m.ld32(r14 + 36u) > m.ld32(c.r[15])) {
            m.st32(r14 + 0x00F8u, m.ld32(r14 + 0x00F8u) + 1u);
        } else {
            c.r[5] = m.ld32(c.r[15]); c.r[4] = r14;
            call(c, jsr_b, thor::game::P75_5_FUNC_06070454);
        }
    };
    if (m.ld32(r14 + 12u) >= m.ld32(r11 + 60u)) {
        c.r[4] = r13; call(c, 0x0607106Eu, thor::game::P75_5_FUNC_0606FB46);
        c.r[4] = r13; call(c, 0x06071072u, thor::game::P75_5_FUNC_06070BC4);
        if (m.ld32(r14 + 32u) != 0u) {
            do_timer(0x06071082u, 0x0607109Cu);
            c.r[15] += 8u; return;
        }
        c.r[4] = r13; call(c, 0x060710A4u, thor::game::P75_5_FUNC_0606FB46);
        if (m.ld32(thor::game::P75_5_ADDR_B1CF0) == 0u) {
            if (m.ld32(r14 + 44u) != 0u) {
                c.r[6] = c.r[15] + 4u; c.r[5] = c.r[15]; c.r[4] = r13;
                call(c, 0x060710BCu, thor::game::P75_5_FUNC_0607189E);
                if (m.ld32(c.r[15] + 4u) < m.ld32(r14 + 0x0088u)) { c.r[15] += 8u; return; }
            } else {
                c.r[6] = c.r[15] + 4u; c.r[5] = c.r[15]; c.r[4] = r13;
                call(c, 0x060710E6u, thor::game::P75_5_FUNC_06071376);
                if (m.ld32(c.r[15]) < m.ld32(r14 + 0x00E4u)) { c.r[15] += 8u; return; }
            }
        }
        bool call_3124 = true;
        if (m.ld32(thor::game::P75_5_ADDR_B1CF0) != 0u) {
            c.r[5] = m.ld32(thor::game::P75_5_ADDR_B1CF0); c.r[4] = r13;
            call(c, 0x06071100u, thor::game::P75_5_FUNC_06070250);
            call_3124 = (c.r[0] != 0u);
        }
        if (call_3124) {
            c.r[4] = r13; call(c, 0x0607110Au, thor::game::P75_5_FUNC_06073124);
        }
        m.st32(r14 + 4u, 5u);
        m.st32(thor::game::P75_5_ADDR_B1CF0, 0u);
        c.r[15] += 8u; return;
    }
    uint32_t idx = m.ld32(r14 + 12u);
    if (m.ld32(r11 + 64u + (idx << 4) + 8u) == 0xFFFFFFFFu) {
        c.r[4] = r13; call(c, 0x0607112Au, thor::game::P75_5_FUNC_0607078A);
        if (c.r[0] == 0u) { m.st32(r14 + 12u, m.ld32(r14 + 12u) + 1u); }
    }
    idx = m.ld32(r14 + 12u);
    if (idx < m.ld32(r11 + 60u) && m.ld32(r11 + 64u + (idx << 4) + 8u) != 0xFFFFFFFFu) {
        c.r[4] = r13; call(c, 0x06071152u, thor::game::P75_5_FUNC_06070D62);
        if (c.r[0] == 0u) { m.st32(r14 + 12u, m.ld32(r14 + 12u) + 1u); }
    }
    if (m.ld32(r14 + 12u) == m.ld32(r11 + 60u)) {
        c.r[4] = r13; call(c, 0x06071168u, thor::game::P75_5_FUNC_0606FB46);
        c.r[4] = r13; call(c, 0x0607116Cu, thor::game::P75_5_FUNC_06070BC4);
    }
    if (m.ld32(r14 + 32u) != 0u) { do_timer(0x0607117Cu, 0x0607119Eu); }
    if (m.ld32(r14 + 4u) == 3u && m.ld32(r14 + 12u) > 0u) {
        c.r[4] = r13; call(c, 0x060711B0u, thor::game::P75_5_FUNC_0606FB46);
        c.r[4] = r13; call(c, 0x060711B6u, thor::game::P75_5_FUNC_060700EE);
    }
    c.r[15] += 8u;
}

/// @brief Native override for `0x0601A06A`.
inline void native_0601A06A(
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
    const uint32_t obj = c.r[4];
    const int16_t max_d = static_cast<int16_t>(c.r[5]);
    uint32_t best = 0u;
    int16_t best_d = 0x7FFF;
    uint32_t cur = thor::game::P75_5_ADDR_89278;
    for (int32_t i = 43; i > 0; --i) {
        poll();
        if (static_cast<int16_t>(m.ld16(cur)) > 0 && (m.ld16(cur + 2u) & 4u) != 0u
            && (m.ld8(cur + 7u) & 16u) == 0u && m.ld8(cur + 98u) == 0u) {
            c.r[15] -= 4u; m.st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(m.ld16(cur + 24u))));
            c.r[15] -= 4u; m.st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(m.ld16(cur + 20u))));
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(cur + 16u)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 24u)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 20u)));
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 16u)));
            call(c, 0x0601A0C4u, thor::game::P75_5_FUNC_0606BEC4);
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

/// @brief Native override for `0x06023C24`.
inline void native_06023C24(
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
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + 0x00D4u;
    const uint32_t r8_89164 = thor::game::P76_1_ADDR_89164;
    if (m.ld8(obj + 30u) == 2u) { return; }
    const uint32_t r11_be = thor::game::P76_1_ADDR_917BE;
    bool skip_body = false;
    if (m.ld8(obj + 30u) == 1u) {
        m.st8(obj + 30u, 0u);
        call(c, 0x06023C5Eu, thor::game::P76_1_FUNC_0601844C);
        m.st8(r11_be, 1u); m.st8(thor::game::P76_1_ADDR_917BF, 0u);
        m.st16(obj + 76u, 18u); m.st16(obj + 126u, 0u);
        const uint8_t bff = m.ld8(thor::game::P76_1_ADDR_886FF);
        m.st8(obj + 97u, bff);
        m.st16(obj + 108u, static_cast<uint16_t>(thor::game::p76_1_scale_byte97(bff)));
        m.st16(obj + 118u, 16u);
        m.st16(sub + 20u, 0u); m.st16(sub + 22u, 0u);
        m.st32(obj + 52u, 0xFF000000u); m.st16(sub + 40u, 0u);
        if (m.ld8(thor::game::P76_1_ADDR_96523) == 2u) {
            c.r[6] = 32u; c.r[5] = 113u; c.r[4] = obj;
            call(c, 0x06023CB0u, thor::game::P76_1_FUNC_06013924);
        }
        skip_body = true;
    } else if (m.ld8(thor::game::P76_1_ADDR_88B00) != 0u) {
        m.st8(thor::game::P76_1_ADDR_88B00, 0u);
        m.st8(r11_be, 0u);
        call(c, 0x06023CC4u, thor::game::P76_1_FUNC_0601844C);
        m.st16(obj + 88u, 0x0100u); m.st16(obj + 90u, 0x0100u);
        c.r[4] = obj; call(c, 0x06023CD4u, thor::game::P76_1_FUNC_06023F24);
        m.st16(sub + 40u, 0u); m.st8(obj + 98u, 0u);
        skip_body = true;
    } else if (m.ld8(obj + 98u) != 0u) {
        m.st16(obj + 80u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 80u)) + 1));
        m.st8(obj + 98u, m.ld8(obj + 98u) - 1u);
        skip_body = true;
    }
    if (!skip_body) {
        if (m.ld8(obj + 30u) == 0u) {
            m.st8(obj + 97u, m.ld8(thor::game::P76_1_ADDR_886FF));
            if (m.ld8(r11_be) == 0u && m.ld8(obj + 97u) >= 4u) {
                c.r[4] = 0x008Fu; call(c, 0x06023D4Eu, thor::game::P76_1_FUNC_0601813A);
                if (c.r[0] == 0u) { c.r[4] = 0x00CBu; call(c, 0x06023D5Au, thor::game::P76_1_FUNC_06005CB6); }
            }
            if ((m.ld8(obj + 6u) & 64u) != 0u) { m.st8(r8_89164 + 6u, m.ld8(r8_89164 + 6u) | 64u); }
            else { m.st8(r8_89164 + 6u, m.ld8(r8_89164 + 6u) & 191u); }
            c.r[5] = 4u; c.r[4] = obj; call(c, 0x06023D74u, thor::game::P76_1_FUNC_0601870A);
            call(c, 0x06023D7Cu, thor::game::P76_1_FUNC_0601847C);
            const uint32_t act = c.r[0];
            if (act == 1u && m.ld8(r11_be) == 0u) {
                c.r[4] = obj; call(c, 0x06023D9Au, thor::game::P76_1_FUNC_06024760);
                if (c.r[0] != 0u) {
                    c.r[4] = 0x00A0u; call(c, 0x06023DA6u, thor::game::P76_1_FUNC_060186F0);
                } else {
                    c.r[6] = 10u; c.r[5] = 3u; c.r[4] = obj; call(c, 0x06023DB2u, thor::game::P76_1_FUNC_0600B204);
                    c.r[6] = 32u; c.r[5] = 68u; c.r[4] = obj; call(c, 0x06023DBAu, thor::game::P76_1_FUNC_06013924);
                }
                m.st8(r11_be, 1u);
            } else if (act == 2u && m.ld8(r11_be) == 0u) {
                m.st8(r11_be, 1u);
                c.r[4] = obj; call(c, 0x06023DCAu, thor::game::P76_1_FUNC_0602403A);
                if (c.r[0] == 0u) {
                    c.r[6] = 10u; c.r[5] = 3u; c.r[4] = obj; call(c, 0x06023DD6u, thor::game::P76_1_FUNC_0600B204);
                    c.r[6] = 32u; c.r[5] = 68u; c.r[4] = obj; call(c, 0x06023DDEu, thor::game::P76_1_FUNC_06013924);
                }
            } else if (act == 4u && m.ld8(r11_be) == 0u) {
                m.st8(r11_be, 1u); m.st8(obj + 7u, m.ld8(obj + 7u) | 8u);
                m.st32(obj + 48u, 0u); m.st8(obj + 92u, 0u);
                c.r[6] = 15u; c.r[5] = 18u; c.r[4] = obj; call(c, 0x06023DFEu, thor::game::P76_1_FUNC_0600B204);
            } else if (act == 6u && m.ld8(r11_be) == 0u && m.ld8(obj + 97u) > 3u && m.ld16(sub + 40u) == 0u) {
                c.r[4] = 0x00F0u; call(c, 0x06023E46u, thor::game::P76_1_FUNC_0601936A);
                m.st32(sub + 4u, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[4] = 0x0320u; call(c, 0x06023E54u, thor::game::P76_1_FUNC_060186F0);
                    m.st8(r11_be, 1u); m.st8(obj + 92u, 0u);
                    c.r[6] = 20u; c.r[5] = 26u; c.r[4] = obj; call(c, 0x06023E62u, thor::game::P76_1_FUNC_0600B204);
                }
            }
            if (m.ld8(thor::game::P76_1_ADDR_917BF) == 1u && m.ld8(r11_be) == 0u) {
                m.st8(r11_be, 1u); m.st8(thor::game::P76_1_ADDR_88B02, 0u);
                c.r[6] = 0u; c.r[5] = 12u; c.r[4] = obj; call(c, 0x06023E80u, thor::game::P76_1_FUNC_0600B204);
            }
            for (uint32_t off : {30u, 32u, 36u, 38u}) {
                const uint16_t w = m.ld16(sub + off);
                if (w != 0u) { m.st16(sub + off, static_cast<uint16_t>(static_cast<int16_t>(w) - 1)); }
            }
        }
        const uint32_t fn = m.ld32(thor::game::P76_1_ADDR_85234 + (static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 126u))) << 2));
        c.r[4] = obj; call(c, 0x06023ECAu, fn);
        if (m.ld8(obj + 30u) == 0u && m.ld16(sub + 20u) != 0u) {
            c.r[5] = 8u; c.r[4] = obj; tail(c, thor::game::P76_1_FUNC_060240BC); return;
        }
    }
}

/// @brief Native override for `0x0600BE20`.
inline void native_0600BE20(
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
    m.st32(thor::game::P76_2_ADDR_96A68, 0u);
    uint32_t r14 = thor::game::P76_2_ADDR_8D214;
    uint32_t r13 = thor::game::P76_2_ADDR_ABCA0;
    for (int32_t rem = 64; rem > 0; --rem) {
        poll();
        const int16_t w0 = static_cast<int16_t>(m.ld16(r13));
        if (w0 == -1) { break; }
        const int16_t w2 = static_cast<int16_t>(m.ld16(r13 + 2u));
        const int16_t w4 = static_cast<int16_t>(m.ld16(r13 + 4u));
        const uint16_t w6 = m.ld16(r13 + 6u);
        const int16_t z16 = static_cast<int16_t>(w4 << 4);
        const int16_t y8 = static_cast<int16_t>((w2 << 3) + (static_cast<int32_t>(z16) / 2));
        c.r[5] = 2u; c.r[4] = r14;
        call(c, 0x0600BE82u, thor::game::P76_2_FUNC_060146A0);
        m.st32(r14 + 16u, static_cast<uint32_t>(static_cast<int32_t>(w0) << 3) << 16);
        m.st32(r14 + 20u, static_cast<uint32_t>(static_cast<int32_t>(y8)) << 16);
        m.st32(r14 + 24u, static_cast<uint32_t>(static_cast<int32_t>(z16)) << 16);
        m.st16(r14 + 122u, 0x6000u); m.st16(r14 + 124u, 0x0100u);
        m.st32(r14 + 156u, thor::game::P76_2_ADDR_AD864);
        m.st16(r14 + 84u, w6 & 63u);
        m.st8(r14 + 93u, (w6 & 0x4000u) != 0u ? 0u : 32u);
        if ((w6 & 0x8000u) != 0u) {
            m.st32(thor::game::P76_2_ADDR_96A68, r14);
            m.st16(r14 + 2u, m.ld16(r14 + 2u) | 0x1000u);
        }
        r14 += 0x0114u; r13 += 8u;
    }
}

} // namespace

bool dispatch_0th2_p75_79_s6(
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
        case 0x06070FC4u: native_06070FC4(c, m, call, tail, poll); return true;
        case 0x0601A06Au: native_0601A06A(c, m, call, tail, poll); return true;
        case 0x06023C24u: native_06023C24(c, m, call, tail, poll); return true;
        case 0x0600BE20u: native_0600BE20(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
