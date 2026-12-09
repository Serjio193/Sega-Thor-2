/// @file standalone_0th2_p75_79_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P75..P79, shard 7.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p76_0th2_3.hpp"
#include "thor/game/p76_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0601FF88`.
inline void native_0601FF88(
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
    c.r[15] -= 12u;
    if (static_cast<int16_t>(m.ld16(obj + 76u)) == 5 && (m.ld8(obj + 5u) & 1u) != 0u) {
        m.st16(obj + 76u, 6u);
        m.st16(obj + 128u, static_cast<uint16_t>(thor::game::p76_3_timer_b4(m.ld8(obj + 97u))));
        m.st16(sub + 18u, 1u);
    }
    if (static_cast<int16_t>(m.ld16(obj + 76u)) != 6) { c.r[15] += 12u; return; }
    if (m.ld16(obj + 0x0080u) == 0u) {
        call(c, 0x0602022Au, thor::game::P76_3_FUNC_06018460);
        m.st8(obj + 92u, static_cast<uint8_t>(m.ld16(sub + 14u)));
        c.r[4] = obj; call(c, 0x06020236u, thor::game::P76_3_FUNC_0601F514);
        c.r[15] += 12u; return;
    }
    m.st16(obj + 0x0080u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 0x0080u)) - 1));
    if ((m.ld16(thor::game::P76_3_ADDR_96A30) & 0x0400u) != 0u) { m.st16(obj + 0x0080u, 0u); }
    uint32_t p_slot = thor::game::P76_3_ADDR_88D14;
    for (int32_t k = 2; k > 0; --k, p_slot += 0x0114u) {
        poll();
        const int16_t t18 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 18u)) - 1);
        m.st16(sub + 18u, static_cast<uint16_t>(t18));
        if (t18 == 0) {
            m.st16(sub + 18u, static_cast<uint16_t>(8 - static_cast<int32_t>(m.ld8(obj + 97u))));
            const uint32_t ply = thor::game::P76_3_ADDR_88D14;
            if (m.ld8(thor::game::P76_3_ADDR_917B6) == 0u
                && static_cast<int16_t>(m.ld16(ply + 114u)) < static_cast<int16_t>(m.ld16(ply + 116u))) {
                c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 20u)));
                c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 16u)));
                c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(p_slot + 20u)));
                c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(p_slot + 16u)));
                call(c, 0x06020052u, thor::game::P76_3_FUNC_0606BEAC);
                if (c.r[0] < 96u) {
                    m.st16(thor::game::P76_3_ADDR_886EE, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(thor::game::P76_3_ADDR_886EE)) + 32));
                }
            }
        }
    }
    uint32_t r14 = thor::game::P76_3_ADDR_88D14 + 0x0564u;
    for (int32_t i = 5; i < 48; ++i, r14 += 0x0114u) {
        poll();
        const int16_t hp = static_cast<int16_t>(m.ld16(r14));
        if (hp <= 0) { continue; }
        auto dist_ok = [&]() {
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 20u)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 16u)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 20u)));
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 16u)));
            call(c, 0x060200A0u, thor::game::P76_3_FUNC_0606BEAC);
            return c.r[0] < 96u;
        };
        if (hp == 28 && m.ld16(r14 + 118u) == 0u) {
            if (dist_ok()) { m.st16(r14 + 104u, 1u); }
            continue;
        }
        const uint16_t f2 = m.ld16(r14 + 2u);
        if ((f2 & 16u) != 0u) {
            if (dist_ok()) { m.st16(r14 + 118u, 1u); }
            continue;
        }
        if ((f2 & 4u) == 0u || (f2 & 0x0800u) == 0u || (m.ld8(r14 + 7u) & 16u) != 0u
            || m.ld8(r14 + 98u) != 0u || m.ld8(r14 + 99u) != 0u) { continue; }
        if (!dist_ok()) { continue; }
        m.st8(r14 + 100u, 32u);
        const uint32_t sp8 = c.r[15] + 8u;
        c.r[15] -= 4u; m.st32(c.r[15], sp8);
        c.r[7] = 1u; c.r[6] = (static_cast<uint32_t>(m.ld8(obj + 97u)) << 3) + 32u;
        c.r[5] = r14; c.r[4] = obj;
        call(c, 0x06020160u, thor::game::P76_3_FUNC_0600EAEC);
        c.r[15] += 4u;
        m.st16(r14 + 104u, static_cast<uint16_t>(c.r[0]));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        const int16_t z_h = static_cast<int16_t>(m.ld16(r14 + 24u)) >> 1;
        const int16_t h_q = static_cast<int16_t>(m.ld16(r14 + 36u)) >> 2;
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 20u)) - z_h - h_q);
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 16u)));
        c.r[4] = 3u;
        call(c, 0x0602018Eu, thor::game::P76_3_FUNC_0600EC96);
        m.st8(r14 + 98u, m.ld8(r14 + 98u) + 2u);
        m.st8(r14 + 99u, 16u); m.st8(r14 + 102u, 1u); m.st32(r14 + 192u, obj);
        c.r[5] = r14; c.r[4] = obj;
        call(c, 0x060201ACu, thor::game::P76_3_FUNC_06019478);
        const uint8_t d = m.ld8(r14 + 101u);
        if (d == 0u) { m.st32(r14 + 64u, 0u); m.st32(r14 + 68u, 0xFFFEB3D8u); }
        else if (d == 1u) { m.st32(r14 + 64u, 0x00018000u); m.st32(r14 + 68u, 0u); }
        else if (d == 2u) { m.st32(r14 + 64u, 0u); m.st32(r14 + 68u, 0x00014C28u); }
        else if (d == 3u) { m.st32(r14 + 64u, 0xFFFE8000u); m.st32(r14 + 68u, 0u); }
        m.st32(thor::game::P76_3_ADDR_88AF8, r14);
        m.st16(thor::game::P76_3_ADDR_88AFC, 120u);
    }
    c.r[15] += 12u;
}

/// @brief Native override for `0x0602E8CC`.
inline void native_0602E8CC(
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
    c.r[4] = obj; call(c, 0x0602E8E4u, thor::game::P76_4_FUNC_06018BD4);
    if (c.r[0] == 3u) {
        m.st32(obj + 64u, 0u); m.st32(obj + 68u, 0u);
        m.st16(obj + 126u, 6u); m.st16(obj + 76u, 28u);
        c.r[4] = obj; call(c, 0x0602E90Au, thor::game::P76_4_FUNC_06018AE0);
        m.st8(obj + 7u, m.ld8(obj + 7u) & 170u);
        m.st8(obj + 28u, m.ld8(obj + 28u) & 0xFDu);
        return;
    }
    if (c.r[0] == 4u) {
        m.st16(obj + 126u, 7u); m.st16(obj + 76u, 23u);
        m.st8(obj + 28u, m.ld8(obj + 28u) & 0xFDu);
        return;
    }
    uint32_t r12 = thor::game::P76_4_ADDR_88D14;
    for (int16_t k = 2; k > 0; --k, r12 += 0x0114u) {
        poll();
        c.r[4] = r12; call(c, 0x0602E940u, thor::game::P76_4_FUNC_060193A6);
        if (c.r[0] == 0u) { continue; }
        c.r[15] -= 4u; m.st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r12 + 24u))));
        c.r[15] -= 4u; m.st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r12 + 20u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r12 + 16u)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 24u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 20u)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 16u)));
        call(c, 0x0602E960u, thor::game::P76_4_FUNC_0606BEC4);
        c.r[15] += 8u;
        if (c.r[0] < 8u) {
            m.st16(obj + 126u, 29u); m.st16(obj + 76u, 20u);
            m.st16(obj + 128u, static_cast<uint16_t>(thor::game::p76_4_timer_9(m.ld8(obj + 97u))));
            return;
        }
    }
    auto set_idle27 = [&]() {
        m.st16(obj + 126u, 27u); m.st16(obj + 76u, 16u);
        m.st8(obj + 28u, m.ld8(obj + 28u) & 0xFDu);
    };
    const uint32_t tgt = m.ld32(sub + 8u);
    c.r[4] = tgt; call(c, 0x0602E998u, thor::game::P76_4_FUNC_060193A6);
    if (c.r[0] == 0u) { set_idle27(); return; }
    c.r[4] = obj; call(c, 0x0602E9CEu, thor::game::P76_4_FUNC_060182CA);
    m.st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = tgt; c.r[4] = obj; call(c, 0x0602E9D8u, thor::game::P76_4_FUNC_0602D840);
    if (c.r[0] == 0u) { set_idle27(); return; }
    const uint32_t r6_sz = (static_cast<uint32_t>(m.ld8(obj + 97u)) << 4) + 128u;
    c.r[7] = 64u; c.r[6] = r6_sz; c.r[5] = tgt; c.r[4] = obj;
    call(c, 0x0602E9FAu, thor::game::P76_4_FUNC_060198D2);
    if (c.r[0] != 0u) {
        c.r[6] = 1u; c.r[5] = static_cast<int8_t>(m.ld8(obj + 92u)); c.r[4] = obj;
        call(c, 0x0602EA0Au, thor::game::P76_4_FUNC_06018F90);
        if (c.r[0] != 0u) {
            c.r[5] = tgt; c.r[4] = obj; call(c, 0x0602EA16u, thor::game::P76_4_FUNC_0602D8D4);
            c.r[4] = m.ld32(thor::game::P76_4_ADDR_917CC); call(c, 0x0602EA1Eu, thor::game::P76_4_FUNC_060192C0);
            const int16_t z_val = static_cast<int16_t>(c.r[0]);
            const int16_t z_self = static_cast<int16_t>(m.ld16(obj + 24u));
            if (z_val > z_self) {
                if (z_val > z_self + 64) {
                    if (m.ld32(thor::game::P76_4_ADDR_917D8) != 0u) { set_idle27(); return; }
                } else {
                    m.st16(obj + 126u, 34u); m.st16(obj + 76u, 32u); return;
                }
            } else if ((m.ld32(thor::game::P76_4_ADDR_917D0) & 0x80000000u) != 0u) {
                set_idle27(); return;
            } else if (z_val < z_self) {
                m.st16(obj + 126u, 34u); m.st16(obj + 76u, 32u);
            }
        }
        if ((m.ld32(obj + 0x00B8u) & 0x20000000u) != 0u) { set_idle27(); return; }
    } else {
        c.r[7] = 64u; c.r[6] = r6_sz; c.r[5] = tgt; c.r[4] = obj;
        call(c, 0x0602EAF6u, thor::game::P76_4_FUNC_0601998C);
        if (c.r[0] == 0u) { set_idle27(); return; }
    }
    c.r[15] -= 4u; m.st32(c.r[15], 0u);
    c.r[7] = 0x00060000u; c.r[6] = m.ld32(sub + 4u); c.r[5] = tgt; c.r[4] = obj;
    call(c, 0x0602EB30u, thor::game::P76_4_FUNC_0601A28C);
    c.r[15] += 4u;
    m.st32(sub + 4u, c.r[0]);
    const uint16_t cnt = m.ld16(sub + 2u);
    if (cnt == 0u) {
        m.st16(sub + 2u, 8u);
        c.r[4] = m.ld32(sub + 4u); call(c, 0x0602EB44u, thor::game::P76_4_FUNC_060193CC);
        m.st8(obj + 92u, static_cast<uint8_t>(c.r[0]));
    } else {
        m.st16(sub + 2u, static_cast<uint16_t>(static_cast<int16_t>(cnt) - 1));
    }
    c.r[4] = m.ld32(sub + 4u); call(c, 0x0602EB58u, thor::game::P76_4_FUNC_06077988);
    m.st32(obj + 56u, m.ld32(obj + 56u) + static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 12) >> 4));
    c.r[4] = m.ld32(sub + 4u); call(c, 0x0602EB74u, thor::game::P76_4_FUNC_06077948);
    m.st32(obj + 60u, m.ld32(obj + 60u) + static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 10) >> 4));
}

/// @brief Native override for `0x0600695A`.
inline void native_0600695A(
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
    uint32_t r14 = c.r[4];
    int8_t r12 = 0;
    int32_t r13 = 0;
    int8_t r8 = 0;
    c.r[15] -= 128u;
    const uint32_t sp = c.r[15];
    auto read_s16_off = [&](uint32_t p) -> int32_t {
        return (static_cast<int32_t>(static_cast<int8_t>(m.ld8(p))) << 8) | m.ld8(p + 1u);
    };
    while (r8 == 0) {
        poll();
        const int16_t w13 = static_cast<int16_t>(r13);
        const uint8_t ch = m.ld8(r14++);
        if (ch >= 32u && ch <= 126u) {
            if (w13 >= 0x0100) { c.r[0] = 0u; c.r[15] += 128u; return; }
            if (ch == 32u) { r13 += 6; }
            else {
                c.r[6] = 0u; c.r[5] = 0u; c.r[4] = ch;
                call(c, 0x06006998u, thor::game::P76_4_FUNC_060070F4);
                r13 += static_cast<int8_t>(c.r[0] & 0xFFu);
            }
            continue;
        }
        if (ch <= 1u || (ch >= 11u && ch <= 15u) || ch == 0xE8u) { r8 = 1; }
        else if (ch == 0xC9u) { r14 += read_s16_off(r14); }
        else if (ch == 0xCAu) {
            m.st32(sp + (static_cast<uint32_t>(r12) << 2), r14 + 2u);
            r14 += read_s16_off(r14);
            ++r12;
        } else if (ch == 0xCBu) {
            if (r12 == 0) { r8 = 1; }
            else { --r12; r14 = m.ld32(sp + (static_cast<uint32_t>(r12) << 2)); }
        } else if (ch == 0xCCu || ch == 0xCDu || ch == 0xCEu) {
            const uint8_t arg = m.ld8(r14++);
            c.r[4] = (ch == 0xCDu) ? (static_cast<uint32_t>(arg) + 0x0100u) : static_cast<uint32_t>(arg);
            call(c, 0x06006B9Au, ch == 0xCEu ? thor::game::P76_4_FUNC_060181B2 : thor::game::P76_4_FUNC_0601813A);
            r14 += (c.r[0] != 0u) ? read_s16_off(r14) : 2;
        } else if (ch == 0xCFu || ch == 0xD0u || ch == 0xD1u) {
            const uint8_t arg = m.ld8(r14++);
            c.r[4] = (ch == 0xD0u) ? (static_cast<uint32_t>(arg) + 0x0100u) : static_cast<uint32_t>(arg);
            call(c, 0x06006C12u, ch == 0xD1u ? thor::game::P76_4_FUNC_060181B2 : thor::game::P76_4_FUNC_0601813A);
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

} // namespace

bool dispatch_0th2_p75_79_s7(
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
        case 0x0601FF88u: native_0601FF88(c, m, call, tail, poll); return true;
        case 0x0602E8CCu: native_0602E8CC(c, m, call, tail, poll); return true;
        case 0x0600695Au: native_0600695A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
