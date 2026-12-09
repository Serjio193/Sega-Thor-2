/// @file standalone_0th2_p55_59_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 6.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p55_0th2_5.hpp"
#include "standalone_0th2_p55_59_helpers_a.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06026B16`.
inline void p55_5_f_06026B16(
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
    const uint32_t sub = obj + thor::game::P55_5_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE5) & 4u) != 0u) {
        const int16_t st = static_cast<int16_t>(m.ld16(obj + thor::game::P55_5_OFF_OBJ_WORD52));
        if (st == 8) {
            c.r[4] = obj;
            call(c, 0x06026B34u, thor::game::P55_5_FUNC_06026BB4);
            c.r[6] = 32u;
            c.r[5] = 73u;
            c.r[4] = obj;
            call(c, 0x06026B3Eu, thor::game::P55_5_FUNC_06013924);
        }
        const int16_t st2 = static_cast<int16_t>(m.ld16(obj + thor::game::P55_5_OFF_OBJ_WORD52));
        if (st2 == 16 || st2 == 24 || st2 == 32) {
            c.r[4] = 0xF0u;
            call(c, 0x06026B5Cu, thor::game::P55_5_FUNC_0601936A);
            m.st32(sub + 16u, c.r[0]);
            if (c.r[0] != 0u) {
                c.r[4] = obj;
                call(c, 0x06026B66u, thor::game::P55_5_FUNC_06026BB4);
            }
        }
    }
    if ((m.ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        call(c, 0x06026B72u, thor::game::P55_5_FUNC_06018460);
        m.st8(obj + thor::game::P55_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(m.ld16(sub + 12u)));
        c.r[4] = obj;
        tail(c, thor::game::P55_5_FUNC_060265CA);
    }
}

/// @brief Native override for `0x0603ACA8`.
inline void p55_5_f_0603ACA8(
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
    const uint32_t sub = obj + thor::game::P55_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P55_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(sub + 4u)) + 8);
        c.r[4] = obj;
        call(c, 0x0603ACC8u, thor::game::P55_5_FUNC_0600B1E6);
        m.st32(sub, m.ld32(sub) & 0xFFFFFF7Eu);
        m.st8(obj + thor::game::P55_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE7) | 9u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x0603ACD6u, thor::game::P55_5_FUNC_0603AC14);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    m.st16(obj + thor::game::P55_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next > 0) {
        return;
    }
    const uint32_t flags = m.ld32(sub);
    if ((flags & 0x1000u) == 0u) {
        const int32_t step = ((flags & 0x400u) != 0u) ? 1 : -1;
        const uint8_t d = static_cast<uint8_t>((static_cast<int8_t>(m.ld8(sub + 4u)) + step) & 7);
        m.st8(sub + 4u, d);
    }
    m.st32(sub, m.ld32(sub) | 0x83u);
}

/// @brief Native override for `0x06041CF0`.
inline void p55_5_f_06041CF0(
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
    const uint32_t sub = obj + thor::game::P55_5_OFF_SUBSTRUCT_D4;
    m.st32(sub, 0u);
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE5C)));
    c.r[4] = obj;
    call(c, 0x06041D0Au, thor::game::P55_5_FUNC_06041E30);
    bool keep_dir = false;
    if (static_cast<int32_t>(c.r[0]) > 0) {
        call(c, 0x06041D14u, thor::game::P55_5_FUNC_06009F44);
        keep_dir = (c.r[0] & 3u) != 0u;
    }
    uint32_t dir;
    if (keep_dir) {
        dir = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE5C)));
    } else {
        c.r[4] = obj;
        call(c, 0x06041D1Cu, thor::game::P55_5_FUNC_06041DF6);
        dir = c.r[0];
    }
    c.r[4] = dir;
    call(c, 0x06041D2Cu, thor::game::P55_5_FUNC_0601B1BA);
    m.st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
    const uint32_t param = m.ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE61);
    m.st16(sub + 18u, static_cast<uint16_t>((param >> 2) + 2u));
    m.st32(sub + 8u, (param << 12) + 0xA500u);
    c.r[6] = thor::game::P55_5_TBL_06085A70;
    c.r[5] = 1u;
    c.r[4] = obj;
    tail(c, thor::game::P55_5_FUNC_0601BF98);
}

/// @brief Native override for `0x0604F06C`.
inline void p55_5_f_0604F06C(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_5_OFF_OBJ_WORD80)) < 0) {
        m.st8(obj + thor::game::P55_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE7) | 0x10u);
        m.st16(obj + thor::game::P55_5_OFF_OBJ_WORD8A, 0u);
        m.st8(thor::game::P55_5_ADDR_06083C84, 2u);
        m.st8(thor::game::P55_5_ADDR_06083C84 + 2u, 0u);
        while (true) {
            c.r[5] = thor::game::P55_5_ADDR_06083C84;
            c.r[4] = 1u;
            call(c, 0x06014C92u, thor::game::P55_5_FUNC_06014A34);
            if (c.r[0] != 1u) {
                break;
            }
            for (int32_t i = 0x200; i > 0; i -= 2) {
                m.st32(thor::game::P55_5_ADDR_06096504, static_cast<uint32_t>(i));
                m.st32(thor::game::P55_5_ADDR_06096504, static_cast<uint32_t>(i - 1));
                if (i > 2) {
                    poll();
                }
            }
            poll();
        }
        return;
    }
    if ((m.ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P55_5_TBL_06085DD4;
        c.r[5] = 8u;
        c.r[4] = obj;
        tail(c, thor::game::P55_5_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0604F980`.
inline void p55_5_f_0604F980(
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
    const uint32_t sub = obj + thor::game::P55_5_OFF_SUBSTRUCT_D4;
    c.r[5] = sub + 12u;
    c.r[4] = obj;
    call(c, 0x0604F99Au, thor::game::P55_5_FUNC_06019BD6);
    const int32_t x = static_cast<int32_t>(m.ld32(obj + thor::game::P55_5_OFF_OBJ_POS32_X)
        - m.ld32(thor::game::P55_5_PTR_06096A60));
    const int32_t y_base = static_cast<int32_t>(m.ld32(obj + thor::game::P55_5_OFF_OBJ_POS32_Y))
        - (static_cast<int32_t>(m.ld32(obj + thor::game::P55_5_OFF_OBJ_SIZE_Z)) >> 1);
    const int16_t half_w = static_cast<int16_t>(m.ld16(obj + thor::game::P55_5_OFF_OBJ_HALF_W));
    const int32_t y = (y_base - (half_w >> 1))
        - static_cast<int32_t>(m.ld32(thor::game::P55_5_PTR_06096A64));
    c.r[15] -= 12u;
    m.st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(y)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(x));
    c.r[6] = 0x2000u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 18u)));
    c.r[4] = obj;
    call(c, 0x0604F9E0u, thor::game::P55_5_FUNC_06019AB0);
    c.r[15] += 12u;
}

/// @brief Native override for `0x0605927E`.
inline void p55_5_f_0605927E(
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
    p55_5_update_pair(c, m, call, tail, poll, 6u, 0x320u,
        thor::game::P55_5_FUNC_06058C02, 0x060592AEu,
        thor::game::P55_5_FUNC_0605911C, 0x060592FCu);
}

/// @brief Native override for `0x0605944A`.
inline void p55_5_f_0605944A(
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
    p55_5_update_pair(c, m, call, tail, poll, 7u, 0x2C0u,
        thor::game::P55_5_FUNC_06058C60, 0x0605947Au,
        thor::game::P55_5_FUNC_06059312, 0x060594D4u);
}

/// @brief Native override for `0x06064150`.
inline void p55_5_f_06064150(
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
    const uint32_t sub = obj + thor::game::P55_5_OFF_SUBSTRUCT_D4;
    int32_t vz = static_cast<int32_t>(m.ld32(sub + 8u));
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_5_OFF_OBJ_WORD78)) != 0) {
        vz += 0xC000;
        m.st32(sub + 8u, static_cast<uint32_t>(vz));
        if (vz >= 0x0001C000 && static_cast<int16_t>(m.ld16(obj + thor::game::P55_5_OFF_OBJ_WORD18)) > 64) {
            m.st16(obj + thor::game::P55_5_OFF_OBJ_WORD78, 0u);
            c.r[6] = 30u;
            c.r[5] = 62u;
            c.r[4] = obj;
            call(c, 0x0606418Cu, thor::game::P55_5_FUNC_06013924);
        }
    } else {
        vz -= 0xC000;
        m.st32(sub + 8u, static_cast<uint32_t>(vz));
        if (vz <= -0x0001C000 && static_cast<int16_t>(m.ld16(obj + thor::game::P55_5_OFF_OBJ_WORD18)) < 80) {
            m.st16(obj + thor::game::P55_5_OFF_OBJ_WORD78, 1u);
        }
    }
    m.st32(obj + thor::game::P55_5_OFF_OBJ_VEL_Z2,
        m.ld32(obj + thor::game::P55_5_OFF_OBJ_VEL_Z2) + static_cast<uint32_t>(vz));
}

/// @brief Native override for `0x06064414`.
inline void p55_5_f_06064414(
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
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P55_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 19u;
        c.r[4] = obj;
        call(c, 0x0606442Au, thor::game::P55_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P55_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE7) | 0x19u);
        const uint8_t param = m.ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE61);
        m.st16(obj + thor::game::P55_5_OFF_OBJ_WORD80, thor::game::p55_5_timer_120_add_8x(param));
        return;
    }
    c.r[4] = obj;
    call(c, 0x06064448u, thor::game::P55_5_FUNC_06061352);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    m.st16(obj + thor::game::P55_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next <= 0) {
        c.r[6] = thor::game::P55_5_TBL_06086130;
        c.r[5] = 32u;
        c.r[4] = obj;
        tail(c, thor::game::P55_5_FUNC_0601BF98);
        return;
    }
    c.r[6] = 0x9300u;
    c.r[5] = 46u;
    c.r[4] = obj;
    call(c, 0x06064470u, thor::game::P55_5_FUNC_0606472E);
    c.r[6] = thor::game::P55_5_FUNC_06064346;
    c.r[5] = 4u;
    c.r[4] = obj;
    tail(c, thor::game::P55_5_FUNC_0600E384);
}

} // namespace

bool dispatch_0th2_p55_59_s6(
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
        case 0x06026B16u: p55_5_f_06026B16(c, m, call, tail, poll); return true;
        case 0x0603ACA8u: p55_5_f_0603ACA8(c, m, call, tail, poll); return true;
        case 0x06041CF0u: p55_5_f_06041CF0(c, m, call, tail, poll); return true;
        case 0x0604F06Cu: p55_5_f_0604F06C(c, m, call, tail, poll); return true;
        case 0x0604F980u: p55_5_f_0604F980(c, m, call, tail, poll); return true;
        case 0x0605927Eu: p55_5_f_0605927E(c, m, call, tail, poll); return true;
        case 0x0605944Au: p55_5_f_0605944A(c, m, call, tail, poll); return true;
        case 0x06064150u: p55_5_f_06064150(c, m, call, tail, poll); return true;
        case 0x06064414u: p55_5_f_06064414(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
