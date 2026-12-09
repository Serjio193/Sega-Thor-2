/// @file standalone_0th2_p70_74_s27_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 27.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p74_0th2_2.hpp"
#include "thor/game/p74_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605C1AC`.
inline void p74_2_f_0605C1AC(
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
    const uint32_t sub = obj + thor::game::P74_2_OFF_SUBSTRUCT_D4;
    const uint32_t ch = m.ld32(sub + 4u);
    c.r[5] = 0u; c.r[4] = obj;
    call(c, 0x0605C1C6u, thor::game::P74_2_FUNC_0601A4C6);
    const uint32_t tgt = c.r[0];
    bool use_alt = (m.ld16(tgt + 126u) == 11u);
    if (!use_alt) {
        const int32_t w42 = static_cast<int16_t>(m.ld16(sub + 42u));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ch + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ch + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
        call(c, 0x0605C1E8u, thor::game::P74_2_FUNC_0606BEAC);
        use_alt = (w42 <= static_cast<int32_t>(c.r[0]));
    }
    if (!use_alt) {
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
        call(c, 0x0605C200u, thor::game::P74_2_FUNC_0606BEAC);
        m.st16(obj + 118u, (static_cast<int32_t>(c.r[0]) < 25) ? 1u : 0u);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 44u))) << 1);
        c.r[4] = obj;
        call(c, 0x0605C220u, thor::game::P74_2_FUNC_0605D9A6);
    } else {
        c.r[5] = ch; c.r[4] = obj;
        call(c, 0x0605C2BEu, thor::game::P74_2_FUNC_0601C4E4);
        m.st32(sub, c.r[0]);
    }
    const int32_t spd = thor::game::p74_2_scale_w44(static_cast<int16_t>(m.ld16(sub + 44u)));
    c.r[4] = m.ld32(sub);
    call(c, 0x0605C252u, thor::game::P74_2_FUNC_06077988);
    m.st32(obj + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * spd) >> 4));
    c.r[1] = static_cast<uint32_t>(spd * 0x00AD);
    c.r[0] = 0x00C8u;
    call(c, 0x0605C298u, thor::game::P74_2_FUNC_0606DD04);
    const int32_t yspd = static_cast<int32_t>(c.r[0]);
    c.r[4] = m.ld32(sub);
    call(c, 0x0605C340u, thor::game::P74_2_FUNC_06077948);
    m.st32(obj + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * yspd) >> 4));
    m.st32(obj + 56u, m.ld32(obj + 56u) + m.ld32(obj + 64u));
    m.st32(obj + 60u, m.ld32(obj + 60u) + m.ld32(obj + 68u));
    call(c, 0x0605C36Cu, thor::game::P74_2_FUNC_06009F44);
    m.st16(obj + 80u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 80u)) + static_cast<int32_t>(c.r[0] & 3u) - 2));
}

/// @brief Native override for `0x0602118A`.
inline void p74_3_f_0602118A(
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
    const uint32_t sub = obj + thor::game::P74_3_OFF_SUBSTRUCT_D4;
    const uint32_t pl = thor::game::P74_3_ADDR_PLAYER;
    const uint16_t w80 = m.ld16(obj + thor::game::P74_3_OFF_OBJ_WORD80);
    if (w80 != 0u) {
        m.st16(obj + thor::game::P74_3_OFF_OBJ_WORD80, static_cast<uint16_t>(w80 - 1u));
        return;
    }
    auto award_gold = [&]() {
        const uint32_t add_v = static_cast<uint32_t>(m.ld8(obj + 97u)) * 80u + 0x0140u;
        m.st16(thor::game::P74_3_ADDR_GOLD_SCORE,
            static_cast<uint16_t>(m.ld16(thor::game::P74_3_ADDR_GOLD_SCORE) + add_v));
    };
    if ((m.ld32(obj + 8u) & 0x0180u) != 0u) {
        const uint32_t sp = c.r[15] - 8u;
        c.r[15] = sp;
        m.st32(sp + 4u, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(pl + 24u)))));
        m.st32(sp, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(pl + 20u)))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(pl + 16u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 24u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
        call(c, 0x060211F4u, thor::game::P74_3_FUNC_0606BEC4);
        c.r[15] = sp + 8u;
        if (static_cast<int32_t>(c.r[0]) < 96) {
            award_gold();
        }
        c.r[4] = obj;
        tail(c, thor::game::P74_3_FUNC_06021330);
        return;
    }
    const int16_t ox = static_cast<int16_t>(m.ld16(obj + 16u));
    const int16_t oy = static_cast<int16_t>(m.ld16(obj + 20u));
    const int16_t oz = static_cast<int16_t>(m.ld16(obj + 24u));
    const int16_t px = static_cast<int16_t>(m.ld16(pl + 16u));
    const int16_t py = static_cast<int16_t>(m.ld16(pl + 20u));
    const int16_t pz = static_cast<int16_t>(m.ld16(pl + 24u));
    if (ox >= px + static_cast<int8_t>(m.ld8(pl + 31u)) && ox <= px + static_cast<int8_t>(m.ld8(pl + 32u))
        && oy >= py + static_cast<int8_t>(m.ld8(pl + 33u)) && oy <= py + static_cast<int8_t>(m.ld8(pl + 34u))
        && oz >= pz + static_cast<int8_t>(m.ld8(pl + 35u)) && oz <= pz + static_cast<int16_t>(m.ld16(pl + 36u))) {
        award_gold();
        c.r[4] = obj;
        call(c, 0x060212B4u, thor::game::P74_3_FUNC_06021330);
    }
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    m.st32(sp, 0x0003FFFFu);
    c.r[7] = 0x00040000u; c.r[6] = m.ld32(sub); c.r[5] = pl; c.r[4] = obj;
    call(c, 0x060212C4u, thor::game::P74_3_FUNC_0601A28C);
    c.r[15] = sp + 4u;
    m.st32(sub, c.r[0]);
    c.r[4] = c.r[0];
    call(c, 0x060212CEu, thor::game::P74_3_FUNC_06077988);
    m.st32(obj + 56u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) << 5) >> 4));
    c.r[4] = m.ld32(sub);
    call(c, 0x060212E4u, thor::game::P74_3_FUNC_06077948);
    m.st32(obj + 60u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) << 5) >> 4));
    c.r[4] = obj;
    call(c, 0x060212FAu, thor::game::P74_3_FUNC_0601F72A);
    const uint16_t idx = (m.ld16(sub + 4u) + 1u) & 31u;
    m.st16(sub + 4u, idx);
    const uint32_t tr = thor::game::P74_3_ADDR_TRAIL_BUF + static_cast<uint32_t>(idx) * 6u;
    m.st16(tr, m.ld16(obj + 16u));
    m.st16(tr + 2u, m.ld16(obj + 20u));
    m.st16(tr + 4u, m.ld16(obj + 24u));
}

/// @brief Native override for `0x0604EA34`.
inline void p74_3_f_0604EA34(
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
    const uint32_t sub = obj + thor::game::P74_3_OFF_SUBSTRUCT_D4;
    if ((m.ld16(thor::game::P74_3_ADDR_FRAME_FLAGS) & 3u) != 0u
        || static_cast<int8_t>(m.ld8(sub + 23u)) <= 0) {
        c.r[0] = 1u;
        return;
    }
    m.st8(sub + 23u, static_cast<uint8_t>(static_cast<int8_t>(m.ld8(sub + 23u)) - 1));
    c.r[4] = 60u;
    call(c, 0x0604EA66u, thor::game::P74_3_FUNC_06019344);
    const uint32_t ch = c.r[0];
    if (ch == 0u) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    for (uint32_t off = 0u; off < 0x0114u; off += 4u) {
        m.st32(ch + off, 0u);
    }
    m.st16(ch, 47u);
    m.st16(ch + 2u, 0x0100u);
    m.st16(ch + 122u, m.ld16(obj + 122u));
    m.st32(ch + 168u, m.ld32(obj + 168u));
    m.st32(ch + 164u, m.ld32(obj + 164u));
    m.st32(ch + 156u, m.ld32(obj + 156u));
    m.st32(ch + 160u, m.ld32(obj + 160u));
    m.st16(ch + 112u, 70u);
    m.st8(ch + 6u, 36u);
    m.st8(ch + 7u, 17u);
    m.st16(ch + 78u, 0xFFFFu);
    m.st16(ch + 86u, 0xFFFFu);
    m.st8(ch + 93u, 32u);
    m.st32(ch + 180u, 0u);
    m.st32(ch + 176u, 0u);
    m.st16(ch + 108u, m.ld16(obj + 108u));
    m.st16(ch + 124u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(sub + 8u)) - 16));
    call(c, 0x0604EB00u, thor::game::P74_3_FUNC_06009F44);
    const uint32_t sc = (c.r[0] & 127u) + 0x00C1u;
    m.st16(ch + 88u, static_cast<uint16_t>(sc));
    m.st16(ch + 90u, static_cast<uint16_t>(sc));
    c.r[5] = sc; c.r[4] = 15u;
    call(c, 0x0604EB18u, thor::game::P74_3_FUNC_0600406C);
    m.st16(ch + 38u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = sc; c.r[4] = 11u;
    call(c, 0x0604EB26u, thor::game::P74_3_FUNC_0600406C);
    m.st16(ch + 40u, static_cast<uint16_t>(c.r[0]));
    m.st8(ch + 92u, 0u);
    call(c, 0x0604EB32u, thor::game::P74_3_FUNC_06009F44);
    const uint32_t rx = (((c.r[0] & 0xFFFFu) * 260u) >> 16) + static_cast<uint16_t>(m.ld16(0x06096A60u));
    const int16_t x = thor::game::p74_3_reflect_bound(
        static_cast<int16_t>(rx + 30u),
        static_cast<int16_t>(m.ld16(0x06096A52u)),
        static_cast<int16_t>(m.ld16(0x06096A54u)));
    m.st16(ch + 16u, static_cast<uint16_t>(x));
    call(c, 0x0604EB76u, thor::game::P74_3_FUNC_06009F44);
    const uint32_t ry = (((c.r[0] & 0xFFFFu) * 0x00B4u) >> 16) + static_cast<uint16_t>(m.ld16(0x06096A64u));
    const int16_t y = thor::game::p74_3_reflect_bound(
        static_cast<int16_t>(ry + 0x00A6u),
        static_cast<int16_t>(m.ld16(0x06096A56u)),
        static_cast<int16_t>(m.ld16(0x06096A58u)));
    m.st16(ch + 20u, static_cast<uint16_t>(y));
    m.st16(ch + 24u, 0x0200u);
    m.st16(ch + 42u, 0x0200u);
    c.r[4] = ch;
    call(c, 0x0604EBF6u, thor::game::P74_3_FUNC_0600DEDC);
    c.r[6] = 0x06085DD4u; c.r[5] = 16u; c.r[4] = ch;
    call(c, 0x0604EC00u, thor::game::P74_3_FUNC_0601BF98);
    c.r[0] = 0u;
}

/// @brief Native override for `0x06045728`.
inline void p74_3_f_06045728(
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
    const uint32_t sub = obj + thor::game::P74_3_OFF_SUBSTRUCT_D4;
    const int16_t w80 = static_cast<int16_t>(m.ld16(obj + thor::game::P74_3_OFF_OBJ_WORD80));
    if (w80 <= 0) {
        call(c, 0x06045746u, thor::game::P74_3_FUNC_06009F44);
        m.st16(obj + thor::game::P74_3_OFF_OBJ_WORD80, static_cast<uint16_t>((c.r[0] & 31u) + 10u));
        call(c, 0x06045752u, thor::game::P74_3_FUNC_06009F44);
        m.st16(sub + 12u, static_cast<uint16_t>(c.r[0] & 1u));
        call(c, 0x06045758u, thor::game::P74_3_FUNC_06009F44);
        m.st16(sub + 14u, static_cast<uint16_t>(c.r[0] & 1u));
        call(c, 0x0604575Eu, thor::game::P74_3_FUNC_06009F44);
        m.st16(sub + 16u, static_cast<uint16_t>(c.r[0] & 1u));
    } else {
        const int16_t nw80 = static_cast<int16_t>(w80 - 1);
        m.st16(obj + thor::game::P74_3_OFF_OBJ_WORD80, static_cast<uint16_t>(nw80));
        if (nw80 > 38) {
            m.st32(obj + 48u, m.ld32(obj + 48u) - 0x0000D000u);
        }
        if (static_cast<int32_t>(m.ld32(obj + 12u)) <= 0 && nw80 > 20) {
            if ((m.ld32(obj + thor::game::P74_3_OFF_OBJ_BC) & 0x80000000u) != 0u && m.ld32(obj + 44u) == 0u) {
                m.st32(obj + 48u, m.ld32(obj + 48u) + 0x0000D000u);
            } else {
                m.st16(obj + 126u, 11u);
                m.st16(obj + 76u, 1u);
                m.st32(obj + 48u, 0u);
                m.st16(obj + 128u, 0x012Cu);
            }
        }
    }
    const int16_t z12 = static_cast<int16_t>(m.ld16(obj + 12u));
    const bool vz_inc = (m.ld16(sub + 12u) == 0u && z12 < 120) || (z12 < 34);
    m.st32(obj + 48u, static_cast<uint32_t>(thor::game::p74_3_step_vel(static_cast<int32_t>(m.ld32(obj + 48u)), vz_inc)));
    m.st32(obj + 64u, static_cast<uint32_t>(thor::game::p74_3_step_vel(static_cast<int32_t>(m.ld32(obj + 64u)), m.ld16(sub + 12u) == 0u)));
    m.st32(obj + 68u, static_cast<uint32_t>(thor::game::p74_3_step_vel(static_cast<int32_t>(m.ld32(obj + 68u)), m.ld16(sub + 14u) == 0u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + 92u))));
    c.r[4] = obj;
    call(c, 0x06045868u, thor::game::P74_3_FUNC_0601ACF8);
    if (c.r[0] == 1u || c.r[0] == 2u) {
        m.st32(obj + 48u, m.ld32(obj + 48u) + 0x0000D000u);
    } else if (c.r[0] == 3u || c.r[0] == 4u) {
        m.st32(obj + 68u, static_cast<uint32_t>(-static_cast<int32_t>(m.ld32(obj + 68u))));
        m.st32(obj + 64u, static_cast<uint32_t>(-static_cast<int32_t>(m.ld32(obj + 64u))));
    }
    c.r[5] = 2u; c.r[4] = obj;
    call(c, 0x060458AAu, thor::game::P74_3_FUNC_0601A4C6);
    const uint32_t tgt = c.r[0];
    if (tgt != 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
        call(c, 0x060458C4u, thor::game::P74_3_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) < 0x00BE) {
            m.st16(obj + 126u, 1u);
        }
    }
    c.r[4] = obj;
    call(c, 0x060458D4u, thor::game::P74_3_FUNC_0604569E);
    m.st32(obj + 56u, m.ld32(obj + 56u) + m.ld32(obj + 64u));
    m.st32(obj + 60u, m.ld32(obj + 60u) + m.ld32(obj + 68u));
}

} // namespace

bool dispatch_0th2_p70_74_s27(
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
        case 0x0605C1ACu: p74_2_f_0605C1AC(c, m, call, tail, poll); return true;
        case 0x0602118Au: p74_3_f_0602118A(c, m, call, tail, poll); return true;
        case 0x0604EA34u: p74_3_f_0604EA34(c, m, call, tail, poll); return true;
        case 0x06045728u: p74_3_f_06045728(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
