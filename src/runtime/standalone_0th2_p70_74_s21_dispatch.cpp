/// @file standalone_0th2_p70_74_s21_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 21.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p73_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06069184`.
inline void p73_4_f_06069184(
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
    const uint32_t sub = obj + thor::game::P73_4_OFF_SUBSTRUCT_D4;
    if (m.ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE103) == 2u) {
        c.r[6] = 32u; c.r[5] = 40u; c.r[4] = obj;
        call(c, 0x060691A8u, thor::game::P73_4_FUNC_06013924);
        return;
    }
    if (m.ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE30) != 0u) {
        m.st8(obj + thor::game::P73_4_OFF_OBJ_BYTE92, 0u);
        c.r[5] = 0u; c.r[4] = obj;
        call(c, 0x060691C2u, thor::game::P73_4_FUNC_0600B1E6);
        c.r[4] = obj;
        call(c, 0x060691C8u, thor::game::P73_4_FUNC_060180C8);
        uint32_t p = m.ld32(sub);
        const uint16_t lo = m.ld16(p); p += 2u;
        const uint16_t hi = m.ld16(p); p += 2u;
        const uint32_t packed = (static_cast<uint32_t>(lo) << 16) | static_cast<uint32_t>(hi);
        m.st32(sub + 12u, packed);
        m.st32(sub + 8u, p);
        const uint32_t cnt = static_cast<uint32_t>(m.ld16(sub + 4u));
        p += cnt * 6u;
        m.st16(sub + 28u, m.ld16(p)); p += 2u;
        m.st16(sub + 30u, m.ld16(p)); p += 2u;
        m.st16(sub + 32u, m.ld16(p)); p += 2u;
        m.st32(sub, p);
        m.st8(obj + thor::game::P73_4_OFF_OBJ_BYTE94, 0x9Fu);
        call(c, 0x06069202u, thor::game::P73_4_FUNC_06009F44);
        m.st16(sub + 34u, static_cast<uint16_t>((c.r[0] & 7u) + 1u));
        m.st8(obj + thor::game::P73_4_OFF_OBJ_BYTE103, 1u);
        m.st8(obj + thor::game::P73_4_OFF_OBJ_BYTE30, 0u);
        return;
    }
    m.st32(obj + thor::game::P73_4_OFF_OBJ_VEL_Z, 0u);
    c.r[4] = obj;
    call(c, 0x06069220u, thor::game::P73_4_FUNC_06018090);
    const uint16_t w80 = m.ld16(obj + thor::game::P73_4_OFF_OBJ_WORD80);
    if (w80 != 0u) {
        const int16_t nw80 = static_cast<int16_t>(w80 - 1u);
        m.st16(obj + thor::game::P73_4_OFF_OBJ_WORD80, static_cast<uint16_t>(nw80));
        if (nw80 == 0) {
            c.r[5] = 0u; c.r[4] = obj;
            call(c, 0x0606923Cu, thor::game::P73_4_FUNC_0600B1E6);
            c.r[4] = obj;
            call(c, 0x06069242u, thor::game::P73_4_FUNC_060180C8);
        }
        c.r[4] = obj;
        call(c, 0x060692BEu, thor::game::P73_4_FUNC_0606932C);
        return;
    }
    const int16_t w34 = static_cast<int16_t>(m.ld16(sub + 34u) - 1u);
    m.st16(sub + 34u, static_cast<uint16_t>(w34));
    if (w34 <= 0) {
        c.r[6] = 30u; c.r[5] = 48u; c.r[4] = obj;
        call(c, 0x0606925Eu, thor::game::P73_4_FUNC_06013924);
        call(c, 0x06069264u, thor::game::P73_4_FUNC_06009F44);
        m.st16(sub + 34u, static_cast<uint16_t>((c.r[0] & 7u) + 90u));
    }
    c.r[4] = obj;
    call(c, 0x06069272u, thor::game::P73_4_FUNC_060692CC);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    if (res == -1) {
        return;
    }
    if (res == 1) {
        c.r[5] = 1u; c.r[4] = obj;
        call(c, 0x060692A2u, thor::game::P73_4_FUNC_0600B1E6);
        c.r[5] = 0xFFFFFFFFu; c.r[4] = obj;
        call(c, 0x060692AAu, thor::game::P73_4_FUNC_060180B8);
        m.st16(obj + thor::game::P73_4_OFF_OBJ_WORD80, 0x00F0u);
    }
    if (res == 0 || res == 1) {
        c.r[5] = 0u; c.r[4] = obj;
        call(c, 0x060692BAu, thor::game::P73_4_FUNC_0600E380);
    }
    c.r[4] = obj;
    call(c, 0x060692BEu, thor::game::P73_4_FUNC_0606932C);
}

/// @brief Native override for `0x0605F22C`.
inline void p73_4_f_0605F22C(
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
    const uint32_t sub = obj + thor::game::P73_4_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P73_4_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P73_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st16(obj + thor::game::P73_4_OFF_OBJ_STATE76, 27u);
        m.st16(obj + thor::game::P73_4_OFF_OBJ_WORD7E, 29u);
        return;
    }
    m.st16(obj + thor::game::P73_4_OFF_OBJ_STATE76, 25u);
    m.st16(obj + thor::game::P73_4_OFF_OBJ_WORD7E, 31u);
    c.r[4] = obj;
    call(c, 0x0605F29Eu, thor::game::P73_4_FUNC_06018AE0);
    c.r[6] = 32u; c.r[5] = 75u; c.r[4] = thor::game::P73_4_ADDR_06088D14;
    call(c, 0x0605F2A8u, thor::game::P73_4_FUNC_06013924);
    c.r[5] = 2u; c.r[4] = obj;
    call(c, 0x0605F2B0u, thor::game::P73_4_FUNC_0601A4C6);
    const uint32_t tgt = c.r[0];
    bool locked = false;
    if (tgt != 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
        call(c, 0x0605F2CCu, thor::game::P73_4_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) > 70) {
            c.r[4] = obj;
            call(c, 0x0605F2D8u, thor::game::P73_4_FUNC_060611D6);
            call(c, 0x0605F2DCu, thor::game::P73_4_FUNC_06009F44);
            m.st32(obj + thor::game::P73_4_OFF_OBJ_VEL_Z, ((c.r[0] & 3u) + 5u) * 3u << 16);
            locked = true;
        }
    }
    if (!locked) {
        m.st32(sub, m.ld32(sub) + 0x00B40000u);
        call(c, 0x0605F2F6u, thor::game::P73_4_FUNC_06009F44);
        int32_t ang = static_cast<int32_t>((c.r[0] & 7u) * 0x002D0000u);
        if (ang < 0) {
            ang += 0x01680000;
        }
        if (ang > 0x01680000) {
            ang -= 0x01680000;
        }
        ang -= 0x00B40000;
        m.st32(sub, static_cast<uint32_t>(ang));
        call(c, 0x0605F324u, thor::game::P73_4_FUNC_06009F44);
        m.st32(obj + thor::game::P73_4_OFF_OBJ_VEL_Z, ((c.r[0] & 3u) + 5u) * 3u << 16);
        c.r[4] = static_cast<uint32_t>(ang);
        call(c, 0x0605F338u, thor::game::P73_4_FUNC_060193CC);
        m.st8(obj + thor::game::P73_4_OFF_OBJ_BYTE92, static_cast<uint8_t>(c.r[0]));
    }
    int16_t w32 = static_cast<int16_t>(m.ld16(sub + 32u) - 1u);
    if (w32 < 0) {
        w32 = 0;
    }
    m.st16(sub + 32u, static_cast<uint16_t>(w32));
    c.r[4] = m.ld32(sub);
    call(c, 0x0605F358u, thor::game::P73_4_FUNC_06077988);
    m.st32(obj + thor::game::P73_4_OFF_OBJ_VEL_X32,
        static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 82) >> 4));
    c.r[4] = m.ld32(sub);
    call(c, 0x0605F372u, thor::game::P73_4_FUNC_06077948);
    m.st32(obj + thor::game::P73_4_OFF_OBJ_VEL_Y32,
        static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 70) >> 4));
}

/// @brief Native override for `0x0603A840`.
inline void p73_4_f_0603A840(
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
    const uint32_t sub = obj + thor::game::P73_4_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 24u))));
    c.r[4] = 0x00AAu;
    call(c, 0x0603A85Cu, thor::game::P73_4_FUNC_0600406C);
    const uint32_t rng = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    const uint32_t arc = ((m.ld32(sub) & 0x1000u) != 0u) ? 23u : 0x00B4u;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(sub + 4u))));
    call(c, 0x0603A878u, thor::game::P73_4_FUNC_0601B348);
    c.r[7] = c.r[0];
    c.r[6] = arc;
    c.r[5] = rng;
    c.r[4] = obj;
    call(c, 0x0603A884u, thor::game::P73_4_FUNC_0601BBE8);
    const uint32_t ref_obj = c.r[0];
    m.st32(sub + 12u, ref_obj);
    uint32_t flags = m.ld32(sub);
    if ((flags & 0x0100u) != 0u) {
        m.st32(sub, flags & 0xFFFFFEFFu);
    } else if ((flags & 0x80u) != 0u) {
        m.st32(sub, flags & 0xFFFFFF7Fu);
    } else if ((flags & 0x40u) != 0u) {
        m.st32(sub, flags & 0xFFFFFFBFu);
        c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 2u; c.r[4] = obj;
        call(c, 0x0603A8E6u, thor::game::P73_4_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    } else {
        auto go_patrol = [&]() {
            uint32_t f = m.ld32(sub);
            int32_t timer;
            if ((f & 0x0200u) != 0u) {
                m.st32(sub, f & 0xFFFFFDFFu);
                timer = 30 - (static_cast<int32_t>(m.ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97)) << 1);
            } else {
                timer = 20 - static_cast<int32_t>(m.ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97));
            }
            c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 0u; c.r[4] = obj;
            call(c, 0x0603A91Au, thor::game::P73_4_FUNC_0601BF98);
            m.st16(obj + thor::game::P73_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
            c.r[0] = 0u;
        };
        if (ref_obj == 0u) {
            c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 1u; c.r[4] = obj;
            call(c, 0x0603A98Cu, thor::game::P73_4_FUNC_0601BF98);
            m.st16(obj + thor::game::P73_4_OFF_OBJ_WORD80,
                static_cast<uint16_t>(34 - (static_cast<int32_t>(m.ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97)) << 2)));
            c.r[0] = 2u;
            return;
        }
        c.r[4] = obj;
        c.r[5] = ref_obj;
        call(c, 0x0603A92Cu, thor::game::P73_4_FUNC_0601B488);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        call(c, 0x0603A936u, thor::game::P73_4_FUNC_0601B394);
        const int32_t dir_s = static_cast<int8_t>(c.r[0] & 0xFFu);
        const int32_t cur_s = static_cast<int8_t>(m.ld8(sub + 4u));
        if (dir_s == cur_s) {
            if ((m.ld32(sub) & 0x8000u) != 0u) {
                go_patrol();
                return;
            }
            c.r[4] = 60u;
            call(c, 0x0603A94Cu, thor::game::P73_4_FUNC_06019344);
            m.st32(sub + 8u, c.r[0]);
            if (c.r[0] != 0u) {
                c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 3u; c.r[4] = obj;
                call(c, 0x0603A9A8u, thor::game::P73_4_FUNC_0601BF98);
                c.r[0] = 3u;
                return;
            }
            go_patrol();
            return;
        }
        if ((m.ld32(sub) & 0x0800u) != 0u) {
            const uint32_t diff = static_cast<uint32_t>(dir_s - cur_s) & 7u;
            if (diff > 4u) {
                m.st32(sub, m.ld32(sub) & 0xFFFFFBFFu);
            } else if (diff < 4u) {
                m.st32(sub, m.ld32(sub) | 0x0400u);
            }
        }
        c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 1u; c.r[4] = obj;
        call(c, 0x0603A98Cu, thor::game::P73_4_FUNC_0601BF98);
        m.st16(obj + thor::game::P73_4_OFF_OBJ_WORD80,
            static_cast<uint16_t>(34 - (static_cast<int32_t>(m.ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97)) << 2)));
        c.r[0] = 2u;
        return;
    }
    go_label:
    if (ref_obj != 0u) {
        c.r[4] = obj; c.r[5] = ref_obj;
        call(c, 0x0603A92Cu, thor::game::P73_4_FUNC_0601B488);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        call(c, 0x0603A936u, thor::game::P73_4_FUNC_0601B394);
        const int32_t dir_s = static_cast<int8_t>(c.r[0] & 0xFFu);
        const int32_t cur_s = static_cast<int8_t>(m.ld8(sub + 4u));
        if (dir_s == cur_s) {
            if ((m.ld32(sub) & 0x8000u) == 0u) {
                c.r[4] = 60u;
                call(c, 0x0603A94Cu, thor::game::P73_4_FUNC_06019344);
                m.st32(sub + 8u, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 3u; c.r[4] = obj;
                    call(c, 0x0603A9A8u, thor::game::P73_4_FUNC_0601BF98);
                    c.r[0] = 3u;
                    return;
                }
            }
            uint32_t f = m.ld32(sub);
            int32_t timer = ((f & 0x0200u) != 0u)
                ? (m.st32(sub, f & 0xFFFFFDFFu), 30 - (static_cast<int32_t>(m.ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97)) << 1))
                : (20 - static_cast<int32_t>(m.ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97)));
            c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 0u; c.r[4] = obj;
            call(c, 0x0603A91Au, thor::game::P73_4_FUNC_0601BF98);
            m.st16(obj + thor::game::P73_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
            c.r[0] = 0u;
            return;
        }
        if ((m.ld32(sub) & 0x0800u) != 0u) {
            const uint32_t diff = static_cast<uint32_t>(dir_s - cur_s) & 7u;
            if (diff > 4u) {
                m.st32(sub, m.ld32(sub) & 0xFFFFFBFFu);
            } else if (diff < 4u) {
                m.st32(sub, m.ld32(sub) | 0x0400u);
            }
        }
    }
    c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 1u; c.r[4] = obj;
    call(c, 0x0603A98Cu, thor::game::P73_4_FUNC_0601BF98);
    m.st16(obj + thor::game::P73_4_OFF_OBJ_WORD80,
        static_cast<uint16_t>(34 - (static_cast<int32_t>(m.ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97)) << 2)));
    c.r[0] = 2u;
    (void)0;
    if (false) { goto go_label; }
}

} // namespace

bool dispatch_0th2_p70_74_s21(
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
        case 0x06069184u: p73_4_f_06069184(c, m, call, tail, poll); return true;
        case 0x0605F22Cu: p73_4_f_0605F22C(c, m, call, tail, poll); return true;
        case 0x0603A840u: p73_4_f_0603A840(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
