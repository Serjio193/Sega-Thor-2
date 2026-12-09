/// @file standalone_0th2_p70_74_s26_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 26.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p74_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604C3E4`.
inline void p74_2_f_0604C3E4(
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
    const uint32_t sp = c.r[15] - 24u;
    m.st32(sp + 20u, c.r[14]);
    m.st32(sp + 16u, c.r[13]);
    c.r[15] = sp;
    m.st8(obj + 7u, m.ld8(obj + 7u) & 0xEFu);
    m.st8(obj + 98u, 0u);
    c.r[5] = 7u; c.r[4] = obj;
    call(c, 0x0604C408u, thor::game::P74_2_FUNC_0600E380);
    bool do_die = (m.ld16(obj + 104u) != 0u);
    if (!do_die) {
        const int16_t w12 = static_cast<int16_t>(m.ld16(sub + 12u) - 1u);
        m.st16(sub + 12u, static_cast<uint16_t>(w12));
        do_die = (w12 == 0);
    }
    if (do_die) {
        c.r[4] = obj;
        call(c, 0x0604C420u, thor::game::P74_2_FUNC_0604C328);
        c.r[15] = sp + 24u;
        c.r[4] = obj;
        tail(c, thor::game::P74_2_FUNC_0604C1E4);
        return;
    }
    if (static_cast<int16_t>(m.ld16(sub + 12u)) < 120) {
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
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sp + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sp + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
    call(c, 0x0604C4B6u, thor::game::P74_2_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) < 40) {
        c.r[5] = 1u; c.r[4] = obj;
        call(c, 0x0604C4C4u, thor::game::P74_2_FUNC_0601A4C6);
    } else {
        c.r[4] = obj;
        call(c, 0x0604C4DCu, thor::game::P74_2_FUNC_0604A62A);
    }
    const uint32_t tgt = c.r[0];
    c.r[15] = sp - 4u;
    m.st32(sp - 4u, 0x0007FFFFu);
    c.r[7] = 0x00008000u; c.r[6] = m.ld32(sub); c.r[5] = tgt; c.r[4] = obj;
    call(c, 0x0604C4EEu, thor::game::P74_2_FUNC_0601A28C);
    c.r[15] = sp;
    m.st32(sub, c.r[0]);
    c.r[4] = c.r[0];
    call(c, 0x0604C4F8u, thor::game::P74_2_FUNC_06019420);
    m.st16(obj + 76u, static_cast<uint16_t>(c.r[0] + 36u));
    c.r[4] = m.ld32(sub);
    call(c, 0x0604C506u, thor::game::P74_2_FUNC_06077988);
    m.st32(obj + 56u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) << 5) >> 4));
    c.r[4] = m.ld32(sub);
    call(c, 0x0604C51Cu, thor::game::P74_2_FUNC_06077948);
    m.st32(obj + 60u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 27) >> 4));
    if (m.ld16(sub + 8u) == 0u) {
        if (static_cast<int16_t>(m.ld16(obj + 24u)) > static_cast<int16_t>(m.ld16(tgt + 24u)) + 8) {
            m.st32(obj + 52u, 0xFFFF0000u);
        } else {
            m.st16(sub + 8u, 1u);
        }
    } else {
        const int16_t lim = static_cast<int16_t>(m.ld16(tgt + 24u)) + static_cast<int16_t>(m.ld16(tgt + 36u)) - 8;
        if (static_cast<int16_t>(m.ld16(obj + 24u)) < lim) {
            m.st32(obj + 52u, 0x00010000u);
        } else {
            m.st16(sub + 8u, 0u);
        }
    }
    c.r[15] = sp + 24u;
}

/// @brief Native override for `0x060316AC`.
inline void p74_2_f_060316AC(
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
    const uint32_t saved12 = m.ld32(sub + 12u);
    uint32_t best = 0u;
    int32_t best_d = 0x7FFFFFFF;
    if (m.ld8(0x06088B05u) == 2u) {
        c.r[4] = obj;
        call(c, 0x060316D6u, thor::game::P74_2_FUNC_0601BCE4);
        best = c.r[0];
        c.r[5] = best; c.r[4] = obj;
        call(c, 0x060316DEu, thor::game::P74_2_FUNC_0601AA62);
        best_d = static_cast<int16_t>(c.r[0]);
    } else {
        uint32_t slot = thor::game::P74_2_ADDR_OBJ_TABLE;
        for (int32_t rem = 48; rem > 0; --rem, slot += 0x0114u) {
            poll();
            if (m.ld16(slot) == 12u) {
                c.r[5] = slot; c.r[4] = obj;
                call(c, 0x060316F6u, thor::game::P74_2_FUNC_0601AA62);
                const int32_t d = static_cast<int16_t>(c.r[0]);
                if (d < best_d) {
                    best_d = d;
                    best = slot;
                }
            }
        }
    }
    if (best != 0u && best_d <= 0x0140) {
        m.st32(sub + 12u, best);
        bool try_a = false;
        bool try_b = false;
        if (best_d > 0x00AA) {
            call(c, 0x06031778u, thor::game::P74_2_FUNC_06009F44);
            if ((c.r[0] & 1u) != 0u) {
                call(c, 0x06031780u, thor::game::P74_2_FUNC_06009F44);
                try_a = (c.r[0] & 1u) != 0u;
                try_b = !try_a;
            }
        } else if (best_d > 80) {
            call(c, 0x060317B4u, thor::game::P74_2_FUNC_06009F44);
            if ((c.r[0] & 3u) != 0u) {
                call(c, 0x060317BCu, thor::game::P74_2_FUNC_06009F44);
                try_a = (c.r[0] & 1u) != 0u;
                try_b = !try_a;
            }
        } else {
            call(c, 0x060317C8u, thor::game::P74_2_FUNC_06009F44);
            try_a = (c.r[0] & 3u) != 0u;
            try_b = !try_a;
        }
        if (try_a) {
            c.r[4] = obj;
            call(c, 0x060317D0u, thor::game::P74_2_FUNC_0603126C);
            if (c.r[0] != 0u) {
                c.r[0] = 1u;
                return;
            }
        } else if (try_b) {
            c.r[4] = obj;
            call(c, 0x060317DCu, thor::game::P74_2_FUNC_060311EC);
            if (c.r[0] != 0u) {
                c.r[0] = 1u;
                return;
            }
        }
    }
    const uint32_t g = thor::game::P74_2_ADDR_GUARD_8F3C;
    if (m.ld16(g) == 6u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(g + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(g + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
        call(c, 0x06031800u, thor::game::P74_2_FUNC_0606BEE8);
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(g + 24u))));
        c.r[6] = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 24u))));
        c.r[4] = 0u;
        call(c, 0x06031810u, thor::game::P74_2_FUNC_0606BEE8);
        const int32_t d = static_cast<int32_t>(c.r[0]);
        bool go = false;
        if (d <= 0x017C) {
            if (d > 0x00D2) {
                call(c, 0x06031824u, thor::game::P74_2_FUNC_06009F44);
                go = (c.r[0] & 8u) != 0u;
            }
            if (!go && d > 120) {
                call(c, 0x06031834u, thor::game::P74_2_FUNC_06009F44);
                go = (c.r[0] & 6u) != 0u;
            } else if (!go) {
                go = true;
            }
        }
        if (go) {
            m.st32(sub + 12u, g);
            c.r[4] = obj;
            call(c, 0x06031844u, thor::game::P74_2_FUNC_0603126C);
            if (c.r[0] != 0u) {
                c.r[0] = 1u;
                return;
            }
        }
    }
    m.st32(sub + 12u, saved12);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0602DC08`.
inline void p74_2_f_0602DC08(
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
    const uint32_t ref = m.ld32(sub + 8u);
    for (uint32_t fn : {thor::game::P74_2_FUNC_0602DA16, thor::game::P74_2_FUNC_0602D426,
                        thor::game::P74_2_FUNC_0602D1A4, thor::game::P74_2_FUNC_0602D2EC}) {
        c.r[4] = obj;
        call(c, 0x0602DC16u, fn);
        if (c.r[0] != 0u) {
            return;
        }
    }
    c.r[4] = ref;
    call(c, 0x0602DC4Au, thor::game::P74_2_FUNC_060193A6);
    if (c.r[0] == 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P74_2_FUNC_0602D0CC);
        return;
    }
    c.r[4] = obj;
    call(c, 0x0602DC60u, thor::game::P74_2_FUNC_060182CA);
    m.st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = ref; c.r[4] = obj;
    call(c, 0x0602DC68u, thor::game::P74_2_FUNC_0602D840);
    if (c.r[0] == 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P74_2_FUNC_0602D990);
        return;
    }
    const uint32_t range = (static_cast<uint32_t>(m.ld8(obj + 97u)) << 4) + 0x0080u;
    c.r[7] = 64u; c.r[6] = range; c.r[5] = ref; c.r[4] = obj;
    call(c, 0x0602DC86u, thor::game::P74_2_FUNC_060198D2);
    if (c.r[0] == 0u) {
        c.r[7] = 64u; c.r[6] = range; c.r[5] = ref; c.r[4] = obj;
        call(c, 0x0602DD44u, thor::game::P74_2_FUNC_0601998C);
        if (c.r[0] == 0u) {
            c.r[4] = obj;
            tail(c, thor::game::P74_2_FUNC_0602D990);
            return;
        }
    } else {
        c.r[6] = 1u; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + 92u)))); c.r[4] = obj;
        call(c, 0x0602DC96u, thor::game::P74_2_FUNC_06018F90);
        if (c.r[0] == 1u) {
            c.r[5] = ref; c.r[4] = obj;
            call(c, 0x0602DCA0u, thor::game::P74_2_FUNC_0602D8D4);
            c.r[4] = m.ld32(0x060917CCu);
            call(c, 0x0602DCA8u, thor::game::P74_2_FUNC_060192C0);
            const int32_t dz = static_cast<int16_t>(c.r[0]);
            const int32_t oz = static_cast<int16_t>(m.ld16(obj + 24u));
            if (dz > oz + 16) {
                if (dz > oz + 64) {
                    if (m.ld32(0x060917D8u) != 0u) {
                        c.r[4] = obj;
                        tail(c, thor::game::P74_2_FUNC_0602D990);
                        return;
                    }
                } else if (m.ld16(sub + 22u) != 0u) {
                    c.r[5] = 21u; c.r[4] = obj;
                    call(c, 0x0602DCDCu, thor::game::P74_2_FUNC_0602D192);
                } else {
                    m.st16(obj + 126u, 22u);
                    m.st16(obj + 76u, 3u);
                    return;
                }
            } else if ((m.ld32(0x060917D0u) & 0x80000000u) != 0u) {
                m.st16(obj + 126u, 13u);
                m.st16(obj + 76u, 1u);
                return;
            }
        }
    }
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    m.st32(sp, 0u);
    c.r[7] = 0x00060000u; c.r[6] = m.ld32(sub + 4u); c.r[5] = ref; c.r[4] = obj;
    call(c, 0x0602DD68u, thor::game::P74_2_FUNC_0601A28C);
    c.r[15] = sp + 4u;
    m.st32(sub + 4u, c.r[0]);
    if (m.ld16(sub + 2u) == 0u) {
        m.st16(sub + 2u, 8u);
        c.r[4] = m.ld32(sub + 4u);
        call(c, 0x0602DD7Cu, thor::game::P74_2_FUNC_060193CC);
        m.st8(obj + 92u, static_cast<uint8_t>(c.r[0]));
    } else {
        m.st16(sub + 2u, static_cast<uint16_t>(m.ld16(sub + 2u) - 1u));
    }
    c.r[4] = m.ld32(sub + 4u);
    call(c, 0x0602DD90u, thor::game::P74_2_FUNC_06077988);
    m.st32(obj + 56u, m.ld32(obj + 56u) + static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 24) >> 4));
    c.r[4] = m.ld32(sub + 4u);
    call(c, 0x0602DDAEu, thor::game::P74_2_FUNC_06077948);
    m.st32(obj + 60u, m.ld32(obj + 60u) + static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 20) >> 4));
}

} // namespace

bool dispatch_0th2_p70_74_s26(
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
        case 0x0604C3E4u: p74_2_f_0604C3E4(c, m, call, tail, poll); return true;
        case 0x060316ACu: p74_2_f_060316AC(c, m, call, tail, poll); return true;
        case 0x0602DC08u: p74_2_f_0602DC08(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
