/// @file standalone_0th2_p75_79_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P75..P79, shard 3.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p75_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0607EF18`.
inline void p75_2_f_0607EF18(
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
    const uint32_t g_ptr = thor::game::P75_2_ADDR_CD_STATE;
    const uint32_t sp = c.r[15] - 24u;
    c.r[15] = sp;
    m.st32(sp + 4u, c.r[5]);
    m.st32(g_ptr, c.r[4]);
    m.st32(thor::game::P75_2_ADDR_CD_FLAG, 0u);
    call(c, 0x0607EF3Eu, thor::game::P75_2_FUNC_06080684);
    const uint32_t g0 = m.ld32(g_ptr);
    const uint8_t b = (m.ld32(sp + 4u) != 0u) ? 1u : 0u;
    m.st8(g0 + 23u, b);
    m.st8(g0 + 47u, b);
    c.r[4] = sp + 12u;
    call(c, 0x0607EF6Au, thor::game::P75_2_FUNC_0607F664);
    const uint8_t st0 = m.ld8(sp + 12u) & 15u;
    auto exit_ret = [&](uint32_t rv) {
        c.r[0] = rv;
        c.r[15] = sp + 24u;
    };
    if (st0 == 6u) { exit_ret(0xFFFFFFF3u); return; }
    if (st0 == 7u) { exit_ret(0xFFFFFFF2u); return; }
    if (st0 == 9u) { exit_ret(0xFFFFFFF6u); return; }
    if (st0 == 10u) { exit_ret(0xFFFFFFF0u); return; }
    call(c, 0x0607EF9Cu, thor::game::P75_2_FUNC_06077F42);
    if ((c.r[0] & 32u) != 0u) { exit_ret(0xFFFFFFF3u); return; }
    call(c, 0x0607EFC0u, thor::game::P75_2_FUNC_06081328);
    c.r[7] = 15u; c.r[6] = 4u; c.r[5] = 0u; c.r[4] = 0u;
    call(c, 0x0607EFCCu, thor::game::P75_2_FUNC_0607CE1C);
    if (c.r[0] != 0u) { exit_ret(0xFFFFFFFEu); return; }
    for (uint32_t r9 = 0u; ; ++r9) {
        poll();
        c.r[5] = 0x00FFu; c.r[4] = 0u;
        call(c, 0x0607EFE0u, thor::game::P75_2_FUNC_06080EF8);
        if (c.r[0] == 0u) {
            break;
        }
        if (c.r[0] != 0xFFFFFFFFu && r9 > 0x00030000u) {
            exit_ret(0xFFFFFFFEu);
            return;
        }
    }
    m.st32(m.ld32(g_ptr) + 60u, 0x00030000u);
    while (true) {
        poll();
        c.r[4] = 64u;
        call(c, 0x0607F01Au, thor::game::P75_2_FUNC_06080654);
        if (c.r[0] != 0u) {
            break;
        }
        const uint32_t g = m.ld32(g_ptr);
        const uint32_t t = m.ld32(g + 60u) - 1u;
        m.st32(g + 60u, t);
        if (t == 0u) {
            exit_ret(0xFFFFFFFEu);
            return;
        }
    }
    m.st32(m.ld32(g_ptr) + 60u, 0u);
    c.r[4] = 0x0000FFE7u;
    call(c, 0x0607F02Au, thor::game::P75_2_FUNC_06077F48);
    uint32_t r8 = 0u;
    for (uint32_t r9 = 0u; r8 == 0u; ) {
        poll();
        c.r[4] = 0x0400u;
        call(c, 0x0607F038u, thor::game::P75_2_FUNC_06080654);
        if (c.r[0] == 0u) {
            break;
        }
        c.r[4] = 0x0000FBFFu;
        call(c, 0x0607F048u, thor::game::P75_2_FUNC_06077F48);
        ++r9;
        if (r9 > 0x0258u) {
            exit_ret(0xFFFFFFFEu);
            return;
        }
        c.r[4] = sp + 12u;
        call(c, 0x0607F080u, thor::game::P75_2_FUNC_0607F664);
        const uint8_t st1 = m.ld8(sp + 12u) & 15u;
        if (st1 == 1u || st1 == 2u) {
            r8 = 1u;
        } else if (st1 == 9u) {
            exit_ret(0xFFFFFFF6u);
            return;
        } else if (st1 == 10u) {
            exit_ret(0xFFFFFFF0u);
            return;
        }
    }
    c.r[4] = sp;
    call(c, 0x0607F0B2u, thor::game::P75_2_FUNC_0607CF48);
    const uint32_t r9_sys = m.ld32(thor::game::P75_2_ADDR_SYS_CTX) + 0x0460u;
    c.r[4] = r9_sys;
    call(c, 0x0607F0C0u, thor::game::P75_2_FUNC_0607CD70);
    if (c.r[0] != 0u) { exit_ret(0xFFFFFFFEu); return; }
    c.r[5] = sp + 8u; c.r[4] = 0u;
    call(c, 0x0607F0D4u, thor::game::P75_2_FUNC_0607CDC8);
    c.r[5] = sp + 8u; c.r[4] = m.ld8(sp + 8u);
    call(c, 0x0607F0E4u, thor::game::P75_2_FUNC_0607CDC8);
    const uint32_t trk = static_cast<uint32_t>(m.ld8(sp + 8u)) - 1u;
    if ((m.ld32(r9_sys + (trk << 2)) & 0x40000000u) == 0u) {
        exit_ret(0xFFFFFFF1u);
        return;
    }
    c.r[5] = 0u; c.r[4] = 0x00FCu;
    call(c, 0x0607F106u, thor::game::P75_2_FUNC_0608184C);
    m.st32(m.ld32(g_ptr) + 60u, 0x00030000u);
    while (true) {
        poll();
        c.r[4] = 64u;
        call(c, 0x0607F148u, thor::game::P75_2_FUNC_06080654);
        if (c.r[0] != 0u) {
            break;
        }
        const uint32_t g = m.ld32(g_ptr);
        const uint32_t t = m.ld32(g + 60u) - 1u;
        m.st32(g + 60u, t);
        if (t == 0u) {
            exit_ret(0xFFFFFFFEu);
            return;
        }
    }
    m.st32(m.ld32(g_ptr) + 60u, 0u);
    c.r[4] = m.ld32(g_ptr) + 64u;
    call(c, 0x0607F156u, thor::game::P75_2_FUNC_0607F664);
    exit_ret(0u);
}

/// @brief Native override for `0x0604BEE0`.
inline void p75_2_f_0604BEE0(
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
    const uint32_t sub = obj + thor::game::P75_2_OFF_SUBSTRUCT_D4;
    uint32_t tgt = 0u;
    auto check_hit_box = [&](uint32_t ref, int16_t extra_z) -> bool {
        const int16_t oz = static_cast<int16_t>(m.ld16(obj + 24u));
        const int16_t rz = static_cast<int16_t>(m.ld16(ref + 24u));
        if (oz > rz + static_cast<int16_t>(m.ld16(ref + 36u))) {
            return false;
        }
        if (oz + static_cast<int16_t>(m.ld16(obj + 36u)) < rz + extra_z) {
            return false;
        }
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ref + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ref + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
        call(c, 0x0604BF44u, thor::game::P75_2_FUNC_0606BEAC);
        return static_cast<int32_t>(c.r[0]) < 8;
    };
    if (m.ld16(sub + 8u) == 0u) {
        c.r[5] = 1u; c.r[4] = obj;
        call(c, 0x0604BEFCu, thor::game::P75_2_FUNC_0601A4C6);
        tgt = c.r[0];
        if ((m.ld8(tgt + 7u) & 16u) == 0u && check_hit_box(tgt, static_cast<int8_t>(m.ld8(tgt + 35u)))) {
            m.st16(sub + 8u, 1u);
            m.st16(obj + 128u, 60u);
            m.st16(thor::game::P75_2_ADDR_GOLD_SCORE, 0xFEC0u);
        }
    }
    if (m.ld16(sub + 8u) == 1u) {
        const int16_t w80 = static_cast<int16_t>(m.ld16(obj + 0x0080u) - 1u);
        m.st16(obj + 0x0080u, static_cast<uint16_t>(w80));
        if (w80 == 0) {
            m.st16(sub + 8u, 2u);
        } else {
            c.r[5] = 1u; c.r[4] = obj;
            call(c, 0x0604BF76u, thor::game::P75_2_FUNC_0601A4C6);
            tgt = c.r[0];
        }
    }
    if (m.ld16(sub + 8u) == 2u) {
        c.r[4] = obj;
        call(c, 0x0604BF9Eu, thor::game::P75_2_FUNC_0604A62A);
        tgt = c.r[0];
        if (check_hit_box(tgt, static_cast<int8_t>(m.ld8(tgt + 35u)))) {
            m.st16(sub + 8u, 3u);
            const uint16_t nhp = static_cast<uint16_t>(m.ld16(tgt + 114u) + 0x0140u);
            const uint16_t mhp = m.ld16(tgt + 116u);
            m.st16(tgt + 114u, (nhp > mhp) ? mhp : nhp);
        }
    }
    const int16_t w12 = static_cast<int16_t>(m.ld16(sub + 12u) - 1u);
    m.st16(sub + 12u, static_cast<uint16_t>(w12));
    if (w12 == 0 || m.ld16(sub + 8u) == 3u) {
        c.r[4] = obj;
        tail(c, thor::game::P75_2_FUNC_0604C1E4);
        return;
    }
    if (w12 < 120) {
        const uint8_t b6 = m.ld8(obj + 6u) ^ 64u;
        m.st8(obj + 6u, b6);
        for (uint32_t o = 16u; o <= 28u; o += 4u) {
            const uint32_t ch = m.ld32(sub + o);
            if (ch != 0u) {
                m.st8(ch + 6u, b6);
            }
        }
    }
    const uint32_t ring = m.ld32(sub + 4u) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 118u))) * 6);
    m.st16(ring, m.ld16(obj + 16u));
    m.st16(ring + 2u, m.ld16(obj + 20u));
    m.st16(ring + 4u, m.ld16(obj + 24u));
    m.st16(obj + 118u, static_cast<uint16_t>(m.ld16(obj + 118u) + 1u));
    if (static_cast<int16_t>(m.ld16(obj + 118u)) > 44) {
        m.st16(obj + 118u, 0u);
    }
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    m.st32(sp, 0x0007FFFFu);
    c.r[7] = 0x00040000u; c.r[6] = m.ld32(sub); c.r[5] = tgt; c.r[4] = obj;
    call(c, 0x0604C0B2u, thor::game::P75_2_FUNC_0601A28C);
    c.r[15] = sp + 4u;
    m.st32(sub, c.r[0]);
    const int16_t w10 = static_cast<int16_t>(m.ld16(sub + 10u) - 1u);
    m.st16(sub + 10u, static_cast<uint16_t>(w10));
    if (w10 == 0) {
        c.r[4] = m.ld32(sub);
        call(c, 0x0604C0C8u, thor::game::P75_2_FUNC_06019420);
        m.st16(obj + 76u, static_cast<uint16_t>(c.r[0] + 20u));
        m.st16(sub + 10u, 8u);
    }
    c.r[4] = m.ld32(sub);
    call(c, 0x0604C0DAu, thor::game::P75_2_FUNC_06077988);
    m.st32(obj + 56u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 24) >> 4));
    c.r[4] = m.ld32(sub);
    call(c, 0x0604C0F4u, thor::game::P75_2_FUNC_06077948);
    m.st32(obj + 60u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 20) >> 4));
    int16_t lim = static_cast<int16_t>(m.ld16(tgt + 24u)) + static_cast<int16_t>(m.ld16(tgt + 36u)) - 30;
    if (lim < static_cast<int16_t>(m.ld16(tgt + 24u))) {
        lim = static_cast<int16_t>(m.ld16(tgt + 24u));
    }
    const int16_t oz = static_cast<int16_t>(m.ld16(obj + 24u));
    if (oz > lim) {
        m.st32(obj + 52u, 0xFFFF0000u);
    } else if (oz < lim) {
        m.st32(obj + 52u, 0x00010000u);
    }
}

} // namespace

bool dispatch_0th2_p75_79_s3(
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
        case 0x0607EF18u: p75_2_f_0607EF18(c, m, call, tail, poll); return true;
        case 0x0604BEE0u: p75_2_f_0604BEE0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
