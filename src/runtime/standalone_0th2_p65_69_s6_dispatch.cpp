/// @file standalone_0th2_p65_69_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 6.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p65_0th2_4.hpp"
#include "standalone_0th2_p65_69_helpers.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0600DD42` (tile column OR scan over Y span).
inline void p65_4_f_0600DD42(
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
    const int16_t x_half = static_cast<int16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD28));
    const int16_t tx = static_cast<int16_t>(c.r[5]) >> 3;
    const int16_t y0 = static_cast<int16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_POS_Y));
    const int16_t y_min = static_cast<int16_t>(y0 - x_half) >> 3;
    const int16_t y_max = static_cast<int16_t>(y0 + x_half) >> 3;
    const int32_t count = static_cast<int16_t>(y_max - y_min + 1);
    uint32_t ptr = thor::game::P65_4_ADDR_0609BAA0 +
        static_cast<uint32_t>(static_cast<int32_t>(y_min) << 9) +
        static_cast<uint32_t>(static_cast<int32_t>(tx) << 2);
    uint32_t acc = 0u;
    for (int32_t i = 0; i < count; ++i) {
        acc |= m.ld32(ptr);
        ptr += 0x200u;
        poll();
    }
    acc = thor::game::p65_4_sext20(acc);
    if (m.ld8(thor::game::P65_4_ADDR_06088708) != 0u && obj == thor::game::P65_4_ARR_06088D14 &&
        ((~static_cast<uint32_t>(m.ld16(thor::game::P65_4_ADDR_06096A2E))) & 0x1080u) == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[0] = acc;
}

/// @brief Native override for `0x0600E284` (4-corner tile height nudge).
inline void p65_4_f_0600E284(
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
    const int32_t thresh = static_cast<int32_t>(c.r[5]);
    const uint32_t saved_b8 = m.ld32(obj + thor::game::P65_4_OFF_OBJ_COL_B8);
    const uint16_t hw = m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD26);
    const uint16_t hh = m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD28);
    const uint16_t x0 = m.ld16(obj + thor::game::P65_4_OFF_OBJ_POS_X);
    const uint16_t y0 = m.ld16(obj + thor::game::P65_4_OFF_OBJ_POS_Y);
    const int16_t x_lo = static_cast<int16_t>(x0 - hw), x_hi = static_cast<int16_t>(x0 + hw);
    const int16_t y_lo = static_cast<int16_t>(y0 - hh), y_hi = static_cast<int16_t>(y0 + hh);
    uint32_t res = 0u;
    res = p65_4_probe_corner(c, m, call, tail, poll, obj, thresh, x_lo, y_lo, 0x0600E2D2u, 0xFFFF8000u, 0xFFFFA000u, res);
    res = p65_4_probe_corner(c, m, call, tail, poll, obj, thresh, x_hi, y_lo, 0x0600E2FEu, 0x00008000u, 0xFFFFA000u, res);
    res = p65_4_probe_corner(c, m, call, tail, poll, obj, thresh, x_lo, y_hi, 0x0600E322u, 0xFFFF8000u, 0x00006000u, res);
    res = p65_4_probe_corner(c, m, call, tail, poll, obj, thresh, x_hi, y_hi, 0x0600E340u, 0x00008000u, 0x00006000u, res);
    m.st32(obj + thor::game::P65_4_OFF_OBJ_COL_B8, saved_b8);
    c.r[0] = res;
}

/// @brief Native override for `0x06010A4E` (facing-dir velocity step + global HUD trigger).
inline void p65_4_f_06010A4E(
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
    const uint32_t sp = c.r[15] - 12u;
    c.r[15] = sp;
    c.r[6] = 53u; c.r[5] = 41u; c.r[4] = obj;
    call(c, 0x06010A5Eu, thor::game::P65_4_FUNC_0600B204);
    m.st8(sp, m.ld8(obj + thor::game::P65_4_OFF_OBJ_BYTE5C));
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(sp)));
    call(c, 0x06010A6Cu, thor::game::P65_4_FUNC_06012E20);
    c.r[7] = sp; c.r[6] = sp + 8u; c.r[5] = sp + 4u; c.r[4] = c.r[0];
    call(c, 0x06010A7Cu, thor::game::P65_4_FUNC_0601290E);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(m.ld32(sp + 4u)) >> 1);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD5A)));
    call(c, 0x06010A88u, thor::game::P65_4_FUNC_06004076);
    m.st32(obj + thor::game::P65_4_OFF_OBJ_VEL_X32, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(m.ld32(sp + 8u)) >> 1);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD5A)));
    call(c, 0x06010A9Au, thor::game::P65_4_FUNC_06004076);
    m.st32(obj + thor::game::P65_4_OFF_OBJ_VEL_Y32, c.r[0]);
    m.st32(obj + thor::game::P65_4_OFF_OBJ_POS_X32, m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P65_4_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P65_4_OFF_OBJ_POS_Y32, m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P65_4_OFF_OBJ_VEL_Y32));
    m.st16(m.ld32(thor::game::P65_4_ADDR_06094F48) + 16u, 12u);
    m.st8(m.ld32(thor::game::P65_4_ADDR_06094F48) + 11u, 2u);
    c.r[15] = sp + 12u;
}

/// @brief Native override for `0x0601CC22` (spawn projectile/effect child with 3D velocity).
inline void p65_4_f_0601CC22(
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
    const uint32_t sp = c.r[15] - 36u;
    c.r[15] = sp;
    m.st16(sp + 0u, static_cast<uint16_t>(c.r[5]));
    m.st16(sp + 4u, static_cast<uint16_t>(c.r[6]));
    m.st16(sp + 8u, static_cast<uint16_t>(c.r[7]));
    m.st32(sp + 20u, m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_X));
    call(c, 0x0601CC40u, thor::game::P65_4_FUNC_06009F44);
    m.st32(sp + 12u, (c.r[0] & 0x00010000u) + m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_Y));
    m.st32(sp + 16u, m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_Z));
    call(c, 0x0601CC54u, thor::game::P65_4_FUNC_0601715E);
    const uint32_t child = c.r[0];
    if (child != 0u) {
        c.r[5] = 14u; c.r[4] = child;
        call(c, 0x0601CC62u, thor::game::P65_4_FUNC_060146A0);
        m.st16(child + thor::game::P65_4_OFF_OBJ_WORD7A, 0x4880u);
        m.st16(child + thor::game::P65_4_OFF_OBJ_WORD7C, 0x0200u);
        c.r[5] = 0x002C2ED0u; c.r[4] = child;
        call(c, 0x0601CC76u, thor::game::P65_4_FUNC_060147D4);
        const uint16_t spd = m.ld16(sp + 50u);
        m.st16(child + thor::game::P65_4_OFF_OBJ_WORD58, spd);
        m.st16(child + thor::game::P65_4_OFF_OBJ_WORD5A, spd);
        m.st8(child + thor::game::P65_4_OFF_OBJ_BYTE5C, 0u);
        m.st32(child + thor::game::P65_4_OFF_OBJ_POS_X, m.ld32(sp + 20u));
        m.st32(child + thor::game::P65_4_OFF_OBJ_POS_Y, m.ld32(sp + 12u));
        m.st32(child + thor::game::P65_4_OFF_OBJ_POS_Z, m.ld32(sp + 16u));
        m.st16(child + thor::game::P65_4_OFF_OBJ_WORD2A, m.ld16(child + thor::game::P65_4_OFF_OBJ_POS_Z));
        c.r[4] = child;
        call(c, 0x0601CCA2u, thor::game::P65_4_FUNC_0600DEDC);
        const uint32_t vec_ptr = sp + 24u;
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp + 8u)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp + 0u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp + 4u)));
        c.r[4] = vec_ptr;
        call(c, 0x0601CCB6u, thor::game::P65_4_FUNC_0601B792);
        m.st32(child + thor::game::P65_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(vec_ptr)) >> 8));
        m.st32(child + thor::game::P65_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(vec_ptr + 4u)) >> 8));
        m.st32(child + thor::game::P65_4_OFF_OBJ_VEL_Z, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(vec_ptr + 8u)) >> 8));
        c.r[5] = 0u; c.r[4] = child;
        call(c, 0x0601CCFEu, thor::game::P65_4_FUNC_0600B1E6);
    }
    c.r[0] = child;
    c.r[15] = sp + 36u;
}

/// @brief Native override for `0x0602DB2C`.
inline void p65_4_f_0602DB2C(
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
    const uint32_t sub = obj + thor::game::P65_4_OFF_SUBSTRUCT_D4;
    static constexpr uint32_t kChecks[5][2] = {
        {thor::game::P65_4_FUNC_0602DA16, 0x0602DB3Au}, {thor::game::P65_4_FUNC_0602D426, 0x0602DB42u},
        {thor::game::P65_4_FUNC_0602D1A4, 0x0602DB4Au}, {thor::game::P65_4_FUNC_0602D724, 0x0602DB52u},
        {thor::game::P65_4_FUNC_0602D2EC, 0x0602DB5Au},
    };
    for (int i = 0; i < 5; ++i) {
        c.r[4] = obj;
        call(c, kChecks[i][1], kChecks[i][0]);
        if (c.r[0] != 0u) {
            return;
        }
    }
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD80) - 1);
    m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        c.r[4] = obj;
        tail(c, thor::game::P65_4_FUNC_0602D0CC);
        return;
    }
    if ((m.ld32(obj + thor::game::P65_4_OFF_OBJ_FLAGS8) & 0x0180u) != 0u) {
        const int16_t sw = static_cast<int16_t>(m.ld16(sub) + 1);
        m.st16(sub, static_cast<uint16_t>(sw));
        if (sw >= 30) {
            m.st8(obj + thor::game::P65_4_OFF_OBJ_BYTE5C, m.ld8(obj + thor::game::P65_4_OFF_OBJ_BYTE5C) ^ 2u);
            m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD7E, 13u);
            m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD4C, 1u);
            return;
        }
    } else {
        m.st16(sub, 0u);
        c.r[5] = 1u; c.r[4] = obj;
        call(c, 0x0602DBAAu, thor::game::P65_4_FUNC_06018F5C);
        if (static_cast<int16_t>(c.r[0]) == 1 && (m.ld32(thor::game::P65_4_ADDR_060917CC) & 0x80000000u) != 0u) {
            m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD7E, 13u);
            m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD4C, 1u);
            return;
        }
    }
    m.st32(obj + thor::game::P65_4_OFF_OBJ_POS_X32, m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P65_4_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P65_4_OFF_OBJ_POS_Y32, m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P65_4_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x06034348` (select closer active actor from pair).
inline void p65_4_f_06034348(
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
    const uint32_t obj = c.r[4], arg1 = c.r[5];
    const uint32_t p0 = thor::game::P65_4_ARR_06088D14, p1 = p0 + thor::game::P65_4_STRIDE_ACTOR;
    c.r[4] = p0; call(c, 0x06034368u, thor::game::P65_4_FUNC_060193A6); const uint32_t a0 = c.r[0];
    c.r[4] = p1; call(c, 0x06034370u, thor::game::P65_4_FUNC_060193A6); const uint32_t a1 = c.r[0];
    if (a0 != 0u && a1 != 0u) {
        c.r[6] = arg1; c.r[5] = p0; c.r[4] = obj; call(c, 0x06034380u, thor::game::P65_4_FUNC_060342D2);
        const uint32_t b0 = c.r[0];
        c.r[6] = arg1; c.r[5] = p1; c.r[4] = obj; call(c, 0x0603438Au, thor::game::P65_4_FUNC_060342D2);
        const uint32_t b1 = c.r[0];
        if (b0 != 0u && b1 != 0u) {
            c.r[5] = p0; c.r[4] = obj; call(c, 0x0603439Au, thor::game::P65_4_FUNC_0601AA14);
            int32_t d0 = static_cast<int16_t>(c.r[0]);
            c.r[5] = p0; c.r[4] = obj; call(c, 0x060343A4u, thor::game::P65_4_FUNC_0601AA40);
            d0 += static_cast<int16_t>(c.r[0]);
            c.r[5] = p1; c.r[4] = obj; call(c, 0x060343B2u, thor::game::P65_4_FUNC_0601AA14);
            int32_t d1 = static_cast<int16_t>(c.r[0]);
            c.r[5] = p1; c.r[4] = obj; call(c, 0x060343BCu, thor::game::P65_4_FUNC_0601AA40);
            d1 += static_cast<int16_t>(c.r[0]);
            c.r[0] = (d0 > d1) ? p1 : p0;
            return;
        }
        c.r[0] = ((b0 | b1) != 0u) ? ((b0 != 0u) ? p0 : p1) : 0u;
        return;
    }
    if (a0 != 0u) {
        c.r[6] = arg1; c.r[5] = p0; c.r[4] = obj; call(c, 0x060343EAu, thor::game::P65_4_FUNC_060342D2);
        c.r[0] = (c.r[0] != 0u) ? p0 : 0u;
        return;
    }
    if (a1 != 0u) {
        c.r[6] = arg1; c.r[5] = p1; c.r[4] = obj; call(c, 0x06034402u, thor::game::P65_4_FUNC_060342D2);
        c.r[0] = (c.r[0] != 0u) ? p1 : 0u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0603AE00`.
inline void p65_4_f_0603AE00(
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
    const uint32_t obj = c.r[4], sub = obj + thor::game::P65_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(sub + 4u)) + 24);
        c.r[4] = obj;
        call(c, 0x0603AE26u, thor::game::P65_4_FUNC_0600B1E6);
        m.st32(sub, m.ld32(sub) & 0xFFFFFFFEu);
        m.st8(obj + thor::game::P65_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P65_4_OFF_OBJ_BYTE7) | 0x10u);
        m.st32(obj + thor::game::P65_4_OFF_OBJ_VEL_X32, 0u);
        m.st32(obj + thor::game::P65_4_OFF_OBJ_VEL_Y32, 0u);
        m.st32(obj + thor::game::P65_4_OFF_OBJ_VEL_Z, 0u);
        if (static_cast<int8_t>(m.ld8(obj + thor::game::P65_4_OFF_OBJ_BYTE63)) <= 0) {
            m.st8(obj + thor::game::P65_4_OFF_OBJ_BYTE63, 1u);
        }
        return;
    }
    c.r[4] = obj;
    call(c, 0x0603AE52u, thor::game::P65_4_FUNC_0603AC14);
    if (c.r[0] != 0u) {
        return;
    }
    const int8_t b63 = static_cast<int8_t>(m.ld8(obj + thor::game::P65_4_OFF_OBJ_BYTE63));
    if (b63 > 0) {
        m.st8(obj + thor::game::P65_4_OFF_OBJ_BYTE63, static_cast<uint8_t>(b63 - 1));
        if (static_cast<int16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD52)) == 16 &&
            (m.ld8(obj + thor::game::P65_4_OFF_OBJ_BYTE5) & 4u) != 0u) {
            m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD50, static_cast<uint16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD50) + 1));
        }
        return;
    }
    if ((m.ld8(obj + thor::game::P65_4_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    m.st8(obj + thor::game::P65_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P65_4_OFF_OBJ_BYTE7) & 0xEFu);
    m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD8A, 0u);
    const bool z72 = (m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD72) == 0u);
    const uint32_t next_idx = z72 ? 6u : 0u;
    const uint16_t next_timer = z72 ? 0u : thor::game::p65_4_timer_20_sub_2x(m.ld8(obj + thor::game::P65_4_OFF_OBJ_BYTE61));
    c.r[6] = thor::game::P65_4_TBL_06085910; c.r[5] = next_idx; c.r[4] = obj;
    call(c, 0x0603AEB4u, thor::game::P65_4_FUNC_0601BF98);
    m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD80, next_timer);
}

} // namespace

bool dispatch_0th2_p65_69_s6(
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
        case 0x0600DD42u: p65_4_f_0600DD42(c, m, call, tail, poll); return true;
        case 0x0600E284u: p65_4_f_0600E284(c, m, call, tail, poll); return true;
        case 0x06010A4Eu: p65_4_f_06010A4E(c, m, call, tail, poll); return true;
        case 0x0601CC22u: p65_4_f_0601CC22(c, m, call, tail, poll); return true;
        case 0x0602DB2Cu: p65_4_f_0602DB2C(c, m, call, tail, poll); return true;
        case 0x06034348u: p65_4_f_06034348(c, m, call, tail, poll); return true;
        case 0x0603AE00u: p65_4_f_0603AE00(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
