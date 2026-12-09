/// @file standalone_0th2_p70_74_s29_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 29.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p74_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602E4A0`.
inline void p74_5_f_0602E4A0(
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
    const uint32_t sub = obj + thor::game::P74_5_OFF_SUBSTRUCT_D4;
    const uint32_t ref = m.ld32(sub + 12u);
    c.r[4] = obj;
    call(c, 0x0602E4B2u, thor::game::P74_5_FUNC_0602DA16);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0602E4C0u, thor::game::P74_5_FUNC_0602D426);
    if (c.r[0] != 0u) {
        return;
    }
    if (m.ld16(obj + 76u) == 11u && m.ld16(obj + 82u) == 24u && (m.ld8(obj + 5u) & 4u) != 0u) {
        if (m.ld16(ref) == 11u && m.ld16(ref + 126u) == 0u
            && m.ld16(sub + 16u) == m.ld16(ref + 16u)
            && m.ld16(sub + 18u) == m.ld16(ref + 20u)
            && m.ld16(sub + 20u) == m.ld16(ref + 24u)) {
            m.st32(ref + 64u, 0u);
            m.st32(ref + 68u, 0u);
            m.st32(ref + 48u, 0x00100000u);
        }
        c.r[4] = obj;
        call(c, 0x0602E51Eu, thor::game::P74_5_FUNC_0601A250);
        m.st32(sub + 4u, c.r[0]);
        m.st16(obj + 126u, 19u);
        m.st16(obj + 76u, 2u);
        m.st16(obj + 128u, 120u);
        return;
    }
    if (m.ld16(obj + 76u) == 2u) {
        const int16_t w80 = static_cast<int16_t>(m.ld16(obj + thor::game::P74_5_OFF_OBJ_WORD80) - 1u);
        m.st16(obj + thor::game::P74_5_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
        if (w80 != 0 && m.ld16(ref) == 11u && m.ld16(ref + 126u) == 0u
            && m.ld16(sub + 16u) == m.ld16(ref + 16u)
            && m.ld16(sub + 18u) == m.ld16(ref + 20u)) {
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ref + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ref + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
            call(c, 0x0602E596u, thor::game::P74_5_FUNC_0606BEAC);
            if (static_cast<int32_t>(c.r[0]) < 4) {
                m.st16(obj + 76u, 0u);
                m.st16(obj + 128u, 0x00B4u);
            }
            const uint32_t sp = c.r[15] - 4u;
            c.r[15] = sp;
            m.st32(sp, 0u);
            c.r[7] = 0x00080000u; c.r[6] = m.ld32(sub + 4u); c.r[5] = ref; c.r[4] = obj;
            call(c, 0x0602E5B4u, thor::game::P74_5_FUNC_0601A28C);
            c.r[15] = sp + 4u;
            m.st32(sub + 4u, c.r[0]);
            c.r[4] = c.r[0];
            call(c, 0x0602E5BEu, thor::game::P74_5_FUNC_06077988);
            m.st32(obj + 56u, m.ld32(obj + 56u) + static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 24) >> 4));
            c.r[4] = m.ld32(sub + 4u);
            call(c, 0x0602E5DCu, thor::game::P74_5_FUNC_06077948);
            m.st32(obj + 60u, m.ld32(obj + 60u) + static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 20) >> 4));
        } else {
            c.r[4] = obj;
            tail(c, thor::game::P74_5_FUNC_0602D990);
            return;
        }
    }
    if (m.ld16(obj + 76u) == 0u) {
        if (m.ld16(ref) == 11u && m.ld16(ref + 126u) == 0u) {
            const int16_t w80 = static_cast<int16_t>(m.ld16(obj + thor::game::P74_5_OFF_OBJ_WORD80) - 1u);
            m.st16(obj + thor::game::P74_5_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
            if (w80 == 0) {
                if (m.ld16(sub + 22u) != 0u) {
                    c.r[4] = obj;
                    tail(c, thor::game::P74_5_FUNC_0602D990);
                } else {
                    m.st16(obj + 126u, 13u);
                    m.st16(obj + 76u, 1u);
                }
            }
        } else {
            m.st16(obj + 126u, 13u);
            m.st16(obj + 76u, 1u);
        }
    }
}

/// @brief Native override for `0x0601F770`.
inline void p74_5_f_0601F770(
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
    const uint32_t sub = obj + thor::game::P74_5_OFF_SUBSTRUCT_D4;
    const uint32_t pl = thor::game::P74_5_ADDR_PLAYER;
    if (m.ld8(thor::game::P74_5_ADDR_COMPANION_BUSY) == 1u || m.ld16(sub + 16u) != 0u) {
        c.r[0] = 0u;
        return;
    }
    if (static_cast<int16_t>(m.ld16(pl + 114u)) < (static_cast<int16_t>(m.ld16(pl + 116u)) >> 1)
        && m.ld16(sub + 32u) == 0u) {
        c.r[4] = 0x00F0u;
        call(c, 0x0601F7BAu, thor::game::P74_5_FUNC_0601936A);
        m.st32(sub + 20u, c.r[0]);
        if (c.r[0] != 0u) {
            m.st8(thor::game::P74_5_ADDR_COMPANION_BUSY, 1u);
            c.r[4] = 0x00A0u;
            call(c, 0x0601F7CCu, thor::game::P74_5_FUNC_060186F0);
            m.st16(obj + 126u, 8u);
            m.st16(obj + 76u, 2u);
            m.st16(sub + 14u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(m.ld8(obj + 92u)))));
            m.st8(obj + 92u, 0u);
            m.st16(sub + 16u, 92u);
            m.st16(sub + 32u, 1u);
            c.r[0] = 1u;
            return;
        }
    }
    const auto box = thor::game::p74_5_dir_search_box(
        static_cast<int16_t>(m.ld16(obj + 16u)),
        static_cast<int16_t>(m.ld16(obj + 20u)),
        static_cast<int8_t>(m.ld8(obj + 92u)));
    uint32_t slot = thor::game::P74_5_ADDR_OBJ_TABLE;
    for (int32_t rem = 43; rem > 0; --rem, slot += 0x0114u) {
        poll();
        if (static_cast<int16_t>(m.ld16(slot)) <= 0
            || (m.ld16(slot + 2u) & 4u) == 0u
            || (m.ld8(slot + 7u) & 16u) != 0u
            || m.ld16(slot + 106u) != 0u) {
            continue;
        }
        c.r[5] = slot; c.r[4] = obj;
        call(c, 0x0601F8A6u, thor::game::P74_5_FUNC_06018D5E);
        if (c.r[0] == 0u) {
            continue;
        }
        const int16_t sx = static_cast<int16_t>(m.ld16(slot + 16u));
        const int16_t sy = static_cast<int16_t>(m.ld16(slot + 20u));
        if (box.x0 < sx + static_cast<int8_t>(m.ld8(slot + 32u))
            && box.x1 > sx + static_cast<int8_t>(m.ld8(slot + 31u))
            && box.y0 < sy + static_cast<int8_t>(m.ld8(slot + 34u))
            && box.y1 > sy + static_cast<int8_t>(m.ld8(slot + 33u))) {
            c.r[4] = 0x00F0u;
            call(c, 0x0601F8F4u, thor::game::P74_5_FUNC_0601936A);
            m.st32(sub + 20u, c.r[0]);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                return;
            }
            m.st8(thor::game::P74_5_ADDR_COMPANION_BUSY, 1u);
            m.st16(obj + 126u, 11u);
            m.st16(obj + 76u, 4u);
            m.st16(sub + 16u, 120u);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

} // namespace

bool dispatch_0th2_p70_74_s29(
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
        case 0x0602E4A0u: p74_5_f_0602E4A0(c, m, call, tail, poll); return true;
        case 0x0601F770u: p74_5_f_0601F770(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
