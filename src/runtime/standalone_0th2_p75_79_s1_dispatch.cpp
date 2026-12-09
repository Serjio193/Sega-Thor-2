/// @file standalone_0th2_p75_79_s1_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P75..P79, shard 1.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p75_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Local tail helper `0x060123EE` called by `0x060122AA`.
inline void p75_1_tail_060123EE(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t obj) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[4] = 8u;
    call(c, 0x060123FCu, thor::game::P75_1_FUNC_06012D52);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) {
        const uint8_t wp = m.ld8(thor::game::P75_1_ADDR_EQUIP_WEAPON);
        const uint16_t pad = m.ld16(thor::game::P75_1_ADDR_PAD_EDGE_94F3C) & 32u;
        if (wp == 1u && pad != 0u) {
            c.r[6] = 67u; c.r[5] = 49u; c.r[4] = obj;
        } else if (wp == 3u && pad != 0u) {
            c.r[6] = 96u; c.r[5] = 59u; c.r[4] = obj;
        } else {
            c.r[6] = 10u; c.r[5] = 13u; c.r[4] = obj;
        }
        call(c, 0x0601241Eu, thor::game::P75_1_FUNC_0600B204);
        c.r[0] = 1u;
        return;
    }
    if ((m.ld16(thor::game::P75_1_ADDR_PAD_EDGE_94F3E) & 0x0200u) != 0u
        && m.ld8(thor::game::P75_1_ADDR_SPIRIT_FLAG) != 0u) {
        c.r[6] = 33u; c.r[5] = 23u; c.r[4] = obj;
        call(c, 0x06012480u, thor::game::P75_1_FUNC_0600B204);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060122AA`.
inline void p75_1_f_060122AA(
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
    c.r[4] = obj;
    call(c, 0x060122B2u, thor::game::P75_1_FUNC_06010260);
    if (static_cast<int16_t>(m.ld16(obj + 82u)) <= 0) {
        return;
    }
    if ((m.ld32(obj + 8u) & 1u) != 0u) {
        c.r[4] = obj;
        call(c, 0x060122C8u, thor::game::P75_1_FUNC_06010094);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) {
            return;
        }
        c.r[6] = 4u; c.r[5] = 4u; c.r[4] = obj;
        call(c, 0x060122D8u, thor::game::P75_1_FUNC_0600B204);
        const bool alt = (m.ld32(obj + thor::game::P75_1_OFF_OBJ_BC) & 0x20000000u) != 0u
            && m.ld32(obj + 12u) == 0u;
        c.r[6] = 32u; c.r[5] = alt ? 25u : 44u; c.r[4] = obj;
        call(c, 0x060122F8u, thor::game::P75_1_FUNC_06013924);
        m.st8(thor::game::P75_1_ADDR_8B0E, 0u);
        return;
    }
    if ((m.ld8(obj + 5u) & 1u) != 0u) {
        c.r[6] = 3u; c.r[5] = 3u; c.r[4] = obj;
        call(c, 0x06012310u, thor::game::P75_1_FUNC_0600B204);
    } else if ((m.ld32(obj + 8u) & 8u) != 0u) {
        m.st16(obj + 82u, 12u);
        m.st16(obj + 80u, 1u);
    }
    c.r[4] = obj;
    call(c, 0x06012314u, thor::game::P75_1_FUNC_06012E92);
    p75_1_tail_060123EE(c, m, call, tail, poll, obj);
}

/// @brief Native override for `0x0604C914`.
inline void p75_1_f_0604C914(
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
    const uint16_t p5 = static_cast<uint16_t>(c.r[5]);
    const uint16_t p6 = static_cast<uint16_t>(c.r[6]);
    c.r[4] = 60u;
    call(c, 0x0604C930u, thor::game::P75_1_FUNC_06019344);
    const uint32_t ring_obj = c.r[0];
    if (ring_obj == 0u) {
        return;
    }
    c.r[4] = 60u;
    call(c, 0x0604C940u, thor::game::P75_1_FUNC_06019344);
    const uint32_t ch1 = c.r[0];
    if (ch1 == 0u) {
        m.st16(ring_obj, 0u);
        return;
    }
    m.st16(ring_obj, 0xFFFEu);
    const uint32_t ring = ring_obj + 2u;
    for (uint32_t i = 0u; i < 16u; ++i) {
        const uint32_t p = ring + i * 16u;
        m.st16(p, m.ld16(obj + 16u));
        m.st16(p + 2u, static_cast<uint16_t>(m.ld16(obj + 20u) - 1u));
        m.st16(p + 4u, static_cast<uint16_t>(m.ld16(obj + 24u) + 112u));
        m.st16(p + 6u, p5);
        m.st16(p + 8u, m.ld16(obj + 16u));
        m.st16(p + 10u, static_cast<uint16_t>(m.ld16(obj + 20u) - 1u));
        m.st16(p + 12u, static_cast<uint16_t>(m.ld16(obj + 24u) + 112u));
        m.st16(p + 14u, p5);
    }
    c.r[5] = ch1; c.r[4] = obj;
    call(c, 0x0604C9A4u, thor::game::P75_1_FUNC_06019386);
    const int32_t dir16 = static_cast<int16_t>(p5);
    m.st8(ch1 + 30u, 4u);
    m.st16(ch1 + 20u, static_cast<uint16_t>(m.ld16(ch1 + 20u) - 1u));
    m.st16(ch1 + 24u, static_cast<uint16_t>(m.ld16(ch1 + 24u) + 112u));
    m.st16(ch1 + 38u, 1u);
    m.st16(ch1 + 40u, 1u);
    m.st16(ch1 + 138u, 0u);
    m.st8(ch1 + 95u, 0u);
    m.st8(ch1 + 7u, m.ld8(ch1 + 7u) | 16u);
    m.st8(ch1 + 6u, m.ld8(ch1 + 6u) | 128u);
    m.st32(ch1 + 0x00A8u, 0x002EE138u);
    c.r[1] = static_cast<uint32_t>(dir16 + 0x00B4);
    c.r[0] = 9u;
    call(c, 0x0604C9E8u, thor::game::P75_1_FUNC_0606DD04);
    m.st16(ch1 + 76u, static_cast<uint16_t>(c.r[0]));
    m.st16(ch1 + 126u, 24u);
    m.st16(ch1 + 80u, p6);
    m.st16(ch1 + 118u, 1u);
    m.st32(ch1 + 176u, thor::game::P75_1_FUNC_0604CD50);
    const uint32_t sub1 = ch1 + thor::game::P75_1_OFF_SUBSTRUCT_D4;
    m.st32(sub1, static_cast<uint32_t>(dir16) << 16);
    m.st32(sub1 + 4u, ring);
    m.st16(sub1 + 12u, 0u);
    m.st16(sub1 + 14u, 6u);
    m.st16(sub1 + 16u, 0u);
    m.st16(sub1 + 18u, 0x00B4u);

    auto spawn_seg = [&](uint32_t prev, uint32_t prev_sub, uint32_t add_off, uint16_t w126, uint16_t w118, uint16_t sw12) -> uint32_t {
        c.r[4] = 60u;
        call(c, 0x0604CA26u, thor::game::P75_1_FUNC_06019344);
        const uint32_t nxt = c.r[0];
        m.st32(prev_sub + 8u, nxt);
        if (nxt == 0u) {
            return 0u;
        }
        c.r[5] = nxt; c.r[4] = prev;
        call(c, 0x0604CA36u, thor::game::P75_1_FUNC_06019386);
        c.r[1] = static_cast<uint32_t>(dir16 + 0x00B4);
        c.r[0] = 9u;
        call(c, 0x0604CA40u, thor::game::P75_1_FUNC_0606DD04);
        m.st16(nxt + 76u, static_cast<uint16_t>(c.r[0] + add_off));
        if (w126 != 0u) {
            m.st16(nxt + 126u, w126);
        }
        m.st16(nxt + 118u, w118);
        m.st16(nxt + thor::game::P75_1_OFF_SUBSTRUCT_D4 + 12u, sw12);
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
        m.st32(ch4 + thor::game::P75_1_OFF_SUBSTRUCT_D4 + 8u, 0u);
    }
}

/// @brief Native override for `0x0605C648`.
inline void p75_1_f_0605C648(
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
    const int16_t w80 = static_cast<int16_t>(m.ld16(obj + 0x0080u) - 1u);
    m.st16(obj + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 >= 0) {
        return;
    }
    m.st16(obj + 76u, 39u);
    m.st16(obj + 126u, 19u);
    c.r[4] = 0x00F0u;
    call(c, 0x0605C682u, thor::game::P75_1_FUNC_06019344);
    const uint32_t ch = c.r[0];
    if (ch == 0u) {
        return;
    }
    c.r[5] = ch; c.r[4] = obj;
    call(c, 0x0605C694u, thor::game::P75_1_FUNC_06019386);
    m.st8(ch + 30u, 1u);
    m.st32(ch + 0x00B0u, 0u);
    m.st16(ch + 38u, 3u);
    m.st16(ch + 40u, 4u);
    m.st16(ch + 110u, 0x7FF0u);
    m.st8(ch + 7u, (m.ld8(ch + 7u) | 9u) & 0xEFu);
    m.st16(ch + 76u, 40u);
    m.st8(ch + 95u, 5u);
    m.st16(ch + 60u, static_cast<uint16_t>(m.ld16(ch + 60u) + 60u));
    m.st16(ch + 52u, static_cast<uint16_t>(m.ld16(ch + 52u) + 60u));
    m.st32(ch + 64u, 0u);
    const uint32_t sub = obj + thor::game::P75_1_OFF_SUBSTRUCT_D4;
    m.st16(sub + 20u, 10u);
    const int16_t hp = static_cast<int16_t>(m.ld16(obj + 114u));
    c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 116u))));
    c.r[0] = 10u;
    call(c, 0x0605C6FCu, thor::game::P75_1_FUNC_0606DD04);
    const int32_t tenth = static_cast<int32_t>(c.r[0]);
    const int32_t tier = thor::game::p75_1_hp_tier(hp, tenth);
    auto set_vel_from_sub0 = [&](int32_t mul_x, int32_t mul_y) {
        c.r[4] = m.ld32(sub);
        call(c, 0x0605C74Eu, thor::game::P75_1_FUNC_06077988);
        m.st32(ch + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * mul_x) >> 4));
        c.r[4] = m.ld32(sub);
        call(c, 0x0605C764u, thor::game::P75_1_FUNC_06077948);
        m.st32(ch + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * mul_y) >> 4));
    };
    if (tier == 3) {
        m.st16(ch + 126u, 30u);
        m.st16(ch + 128u, 50u);
        c.r[4] = obj;
        call(c, 0x0605C81Cu, thor::game::P75_1_FUNC_0605DA04);
        set_vel_from_sub0(50, 43);
    } else if (tier == 2) {
        m.st16(ch + 126u, 30u);
        m.st16(ch + 128u, 0x00B4u);
        c.r[4] = obj;
        call(c, 0x0605C7D6u, thor::game::P75_1_FUNC_0605DA04);
        set_vel_from_sub0(50, 43);
        m.st32(ch + 68u, m.ld32(ch + 68u) + 0x00032000u);
    } else if (tier == 1) {
        m.st16(ch + 126u, 30u);
        m.st16(ch + 128u, 0x021Cu);
        m.st16(ch + 52u, static_cast<uint16_t>(m.ld16(ch + 52u) - 55u));
        c.r[4] = obj;
        call(c, 0x0605C74Au, thor::game::P75_1_FUNC_0605DA04);
        set_vel_from_sub0(50, 43);
        m.st32(ch + 68u, m.ld32(ch + 68u) + 0x00032000u);
    } else {
        m.st16(ch + 126u, 31u);
        m.st16(ch + 128u, 90u);
        m.st32(ch + 68u, m.ld32(ch + 68u) + 0x0001F000u);
        m.st16(ch + 52u, static_cast<uint16_t>(m.ld16(ch + 52u) + 50u));
    }
}

} // namespace

bool dispatch_0th2_p75_79_s1(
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
        case 0x060122AAu: p75_1_f_060122AA(c, m, call, tail, poll); return true;
        case 0x0604C914u: p75_1_f_0604C914(c, m, call, tail, poll); return true;
        case 0x0605C648u: p75_1_f_0605C648(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
