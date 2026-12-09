/// @file standalone_0th2_p55_59_s1_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 1.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p55_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0601B2E4`.
inline void p55_1_f_0601B2E4(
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
    call(c, 0x0601B2ECu, thor::game::P55_1_FUNC_06009F44);
    c.r[0] = static_cast<uint32_t>(thor::game::p55_1_octant_angle(c.r[0]));
}

/// @brief Native override for `0x0604703C`.
inline void p55_1_f_0604703C(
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
    const uint32_t sub = obj + thor::game::P55_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int8_t>(m.ld8(sub + 18u)) != 0) {
        return;
    }
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x0604705Au, thor::game::P55_1_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u) {
        return;
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P55_1_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P55_1_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P55_1_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P55_1_OFF_OBJ_POS_X)));
    call(c, 0x06047074u, thor::game::P55_1_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) >= 80) {
        return;
    }
    const uint16_t w4c = (static_cast<int16_t>(m.ld16(sub + 10u)) == 0) ? 2u : 17u;
    m.st16(obj + thor::game::P55_1_OFF_OBJ_WORD4C, w4c);
    m.st16(obj + thor::game::P55_1_OFF_OBJ_WORD7E, 2u);
    m.st8(sub + 16u, 0u);
}

/// @brief Native override for `0x0604F8BE`.
inline void p55_1_f_0604F8BE(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 93u;
        c.r[4] = obj;
        call(c, 0x0604F8D4u, thor::game::P55_1_FUNC_0600B1E6);
        c.r[4] = obj;
        tail(c, thor::game::P55_1_FUNC_060078F4);
        return;
    }
    const int8_t b62 = static_cast<int8_t>(m.ld8(obj + thor::game::P55_1_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        m.st16(obj + thor::game::P55_1_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P55_1_OFF_OBJ_WORD50)) + 1));
        m.st8(obj + thor::game::P55_1_OFF_OBJ_BYTE62, static_cast<uint8_t>(b62 - 1));
        return;
    }
    if (m.ld32(obj + 12u) == 0u) {
        c.r[6] = thor::game::P55_1_TBL_06085DD4;
        c.r[5] = 17u;
        c.r[4] = obj;
        tail(c, thor::game::P55_1_FUNC_0601BF98);
        return;
    }
    c.r[5] = 16u;
    c.r[4] = obj;
    call(c, 0x0604F918u, thor::game::P55_1_FUNC_0600E380);
    m.st32(obj + thor::game::P55_1_OFF_OBJ_VEL_Z2, m.ld32(obj + thor::game::P55_1_OFF_OBJ_VEL_Z2) + 0xBF40u);
}

/// @brief Native override for `0x060502EC`.
inline void p55_1_f_060502EC(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = obj;
        call(c, 0x06050302u, thor::game::P55_1_FUNC_0600B1E6);
        c.r[4] = obj;
        tail(c, thor::game::P55_1_FUNC_06018AE0);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06050310u, thor::game::P55_1_FUNC_0604FB34);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0605031Au, thor::game::P55_1_FUNC_06018AFE);
    if (c.r[0] != 2u && c.r[0] != 4u && c.r[0] != 6u) {
        return;
    }
    uint32_t state = 6u;
    if (m.ld32(obj + 12u) == 0u) {
        call(c, 0x0605033Au, thor::game::P55_1_FUNC_06009F44);
        if ((c.r[0] & 0xFu) != 0u) {
            state = 12u;
        }
    }
    c.r[6] = thor::game::P55_1_TBL_06085E34;
    c.r[5] = state;
    c.r[4] = obj;
    tail(c, thor::game::P55_1_FUNC_0601BF98);
}

/// @brief Native override for `0x06051E32`.
inline void p55_1_f_06051E32(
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
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P55_1_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 34u;
        c.r[4] = obj;
        call(c, 0x06051E48u, thor::game::P55_1_FUNC_0600B1E6);
        const uint8_t param = m.ld8(obj + thor::game::P55_1_OFF_OBJ_BYTE61);
        m.st16(obj + thor::game::P55_1_OFF_OBJ_WORD80, thor::game::p55_1_timer_90_sub_6x(param));
        return;
    }
    c.r[4] = obj;
    call(c, 0x06051E64u, thor::game::P55_1_FUNC_06051C94);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    m.st16(obj + thor::game::P55_1_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next <= 0) {
        c.r[6] = thor::game::P55_1_TBL_06085E34;
        c.r[5] = 30u;
        c.r[4] = obj;
        call(c, 0x06051E80u, thor::game::P55_1_FUNC_0601BF98);
        m.st16(obj + thor::game::P55_1_OFF_OBJ_WORD76, 0u);
    }
    c.r[6] = thor::game::P55_1_FUNC_06051ABC;
    c.r[5] = 0u;
    c.r[4] = obj;
    tail(c, thor::game::P55_1_FUNC_0600E384);
}

/// @brief Native override for `0x06065586`.
inline void p55_1_f_06065586(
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
    const int16_t x = static_cast<int16_t>(m.ld16(obj + thor::game::P55_1_OFF_OBJ_POS_X));
    const int16_t half_w = static_cast<int16_t>(m.ld16(obj + thor::game::P55_1_OFF_OBJ_HALF_W));
    const int32_t min_tx = static_cast<int16_t>(x - half_w) >> 3;
    const int32_t max_tx = static_cast<int16_t>(x + half_w) >> 3;
    const int32_t count = (max_tx - min_tx) + 1;
    const int32_t ty = static_cast<int16_t>(static_cast<int16_t>(c.r[5]) >> 3);
    const uint32_t base = thor::game::P55_1_ADDR_0609BAA0
        + static_cast<uint32_t>((ty << 9) + (min_tx << 2));
    uint32_t acc = 0u;
    for (int32_t i = 0; i < count; ++i) {
        if (i != 0) {
            poll();
        }
        acc |= m.ld32(base + static_cast<uint32_t>(i << 2));
    }
    c.r[0] = acc;
}

/// @brief Native override for `0x06065E5A`.
inline void p55_1_f_06065E5A(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x06065E74u, thor::game::P55_1_FUNC_0600B1E6);
        m.st32(obj + thor::game::P55_1_OFF_OBJ_VEL_Z, 0u);
        c.r[5] = 0xFFFFFFFFu;
        m.st8(obj + thor::game::P55_1_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P55_1_OFF_OBJ_BYTE7) | 4u);
        c.r[4] = obj;
        call(c, 0x06065E84u, thor::game::P55_1_FUNC_060180B8);
        c.r[4] = obj;
        tail(c, thor::game::P55_1_FUNC_0606599E);
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_1_OFF_OBJ_WORD78)) != 0) {
        c.r[4] = obj;
        tail(c, thor::game::P55_1_FUNC_06065610);
        return;
    }
    if ((m.ld8(obj + thor::game::P55_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        if (m.ld32(thor::game::P55_1_PTR_06088AF8) == obj) {
            m.st16(thor::game::P55_1_PTR_06088AFC, 0u);
        }
        m.st16(obj, 0u);
    }
}

/// @brief Native override for `0x06067CC8`.
inline void p55_1_f_06067CC8(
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
    const uint32_t sub = obj + thor::game::P55_1_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P55_1_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        call(c, 0x06067CE6u, thor::game::P55_1_FUNC_0600B1E6);
        c.r[4] = obj;
        call(c, 0x06067CEAu, thor::game::P55_1_FUNC_06067C98);
        call(c, 0x06067CF0u, thor::game::P55_1_FUNC_06009F44);
        m.st16(obj + thor::game::P55_1_OFF_OBJ_WORD80, static_cast<uint16_t>((c.r[0] & 0x3Eu) + 100u));
        return;
    }
    if (timer == 0) {
        if ((m.ld8(obj + thor::game::P55_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
            c.r[6] = thor::game::P55_1_TBL_0608631C;
            c.r[5] = 1u;
            c.r[4] = obj;
            call(c, 0x06067D14u, thor::game::P55_1_FUNC_0601BF98);
            m.st16(sub, 0u);
        }
        return;
    }
    m.st16(obj + thor::game::P55_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
}

/// @brief Native override for `0x06067EA2`.
inline void p55_1_f_06067EA2(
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
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P55_1_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        call(c, 0x06067EB8u, thor::game::P55_1_FUNC_0600B1E6);
        m.st8(obj + thor::game::P55_1_OFF_OBJ_BYTE5F, 0u);
        c.r[5] = 0xFFFFFFFFu;
        m.st8(obj + thor::game::P55_1_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P55_1_OFF_OBJ_BYTE7) | 0x11u);
        m.st8(obj + thor::game::P55_1_OFF_OBJ_BYTE67, 1u);
        c.r[4] = obj;
        call(c, 0x06067ED2u, thor::game::P55_1_FUNC_060180B8);
        m.st16(obj + thor::game::P55_1_OFF_OBJ_WORD80, 0xF0u);
        return;
    }
    if (timer == 0) {
        if ((m.ld8(obj + thor::game::P55_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
            c.r[6] = thor::game::P55_1_TBL_06086328;
            c.r[5] = 1u;
            c.r[4] = obj;
            tail(c, thor::game::P55_1_FUNC_0601BF98);
        }
        return;
    }
    m.st16(obj + thor::game::P55_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
}

} // namespace

bool dispatch_0th2_p55_59_s1(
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
        case 0x0601B2E4u: p55_1_f_0601B2E4(c, m, call, tail, poll); return true;
        case 0x0604703Cu: p55_1_f_0604703C(c, m, call, tail, poll); return true;
        case 0x0604F8BEu: p55_1_f_0604F8BE(c, m, call, tail, poll); return true;
        case 0x060502ECu: p55_1_f_060502EC(c, m, call, tail, poll); return true;
        case 0x06051E32u: p55_1_f_06051E32(c, m, call, tail, poll); return true;
        case 0x06065586u: p55_1_f_06065586(c, m, call, tail, poll); return true;
        case 0x06065E5Au: p55_1_f_06065E5A(c, m, call, tail, poll); return true;
        case 0x06067CC8u: p55_1_f_06067CC8(c, m, call, tail, poll); return true;
        case 0x06067EA2u: p55_1_f_06067EA2(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
