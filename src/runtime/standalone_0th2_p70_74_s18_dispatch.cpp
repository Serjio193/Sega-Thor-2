/// @file standalone_0th2_p70_74_s18_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 18.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p73_0th2_1.hpp"
#include "thor/game/p73_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604A474`.
inline void p73_1_f_0604A474(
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
    const uint32_t sub = obj + thor::game::P73_1_OFF_SUBSTRUCT_D4;
    if (m.ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE66) == 0u) {
        c.r[0] = 0u;
        return;
    }
    const int8_t mask = static_cast<int8_t>(m.ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE5E));
    if (mask != -128) {
        m.st16(obj + thor::game::P73_1_OFF_OBJ_WORD68, 0u);
        const uint8_t b66 = m.ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE66);
        const uint8_t um = static_cast<uint8_t>(mask);
        const bool hit = ((um & 2u) == 0u && (b66 & 2u) != 0u)
            || ((um & 4u) == 0u && (b66 & 4u) != 0u)
            || ((um & 8u) == 0u && (b66 & 8u) != 0u)
            || ((um & 16u) == 0u && (b66 & 16u) != 0u);
        m.st8(obj + thor::game::P73_1_OFF_OBJ_BYTE66, 0u);
        c.r[0] = hit ? 4u : 3u;
        return;
    }
    if (m.ld16(obj + thor::game::P73_1_OFF_OBJ_WORD6A) != 0u) {
        m.st16(obj + thor::game::P73_1_OFF_OBJ_WORD6A, 0u);
        m.st8(obj + thor::game::P73_1_OFF_OBJ_BYTE66,
            m.ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE66) & 0xFDu);
        m.st16(obj + thor::game::P73_1_OFF_OBJ_WORD68, 64u);
    }
    if (m.ld16(obj + thor::game::P73_1_OFF_OBJ_WORD68) == 0u) {
        m.st8(obj + thor::game::P73_1_OFF_OBJ_BYTE66, 0u);
        c.r[0] = 5u;
        return;
    }
    m.st16(obj + 0x008Au, static_cast<uint16_t>(m.ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE66) & 0x7Eu));
    c.r[6] = m.ld16(obj + thor::game::P73_1_OFF_OBJ_WORD68);
    c.r[5] = m.ld16(obj + thor::game::P73_1_OFF_OBJ_WORD68 + 34u);
    c.r[4] = obj;
    call(c, 0x0604A528u, thor::game::P73_1_FUNC_0601890A);
    const int16_t w_c0 = static_cast<int16_t>(m.ld16(m.ld32(obj + thor::game::P73_1_OFF_OBJ_FIELD_C0)));
    if (w_c0 == 1 || w_c0 == 13) {
        if ((m.ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE66) & 1u) != 0u) {
            int16_t dmg = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P73_1_OFF_OBJ_WORD68)) >> 1);
            if (dmg == 0) {
                dmg = 1;
            }
            m.st16(obj + thor::game::P73_1_OFF_OBJ_WORD68, static_cast<uint16_t>(dmg));
        } else if (m.ld16(sub + 12u) == 0u) {
            c.r[6] = 32u; c.r[5] = 0x00C9u; c.r[4] = obj;
            call(c, 0x0604A574u, thor::game::P73_1_FUNC_06013924);
            m.st16(sub + 12u, 30u);
        }
    }
    const int16_t hp = static_cast<int16_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P73_1_OFF_OBJ_WORD72))
        - static_cast<int16_t>(m.ld16(obj + thor::game::P73_1_OFF_OBJ_WORD68)));
    m.st16(obj + thor::game::P73_1_OFF_OBJ_WORD72, static_cast<uint16_t>(hp));
    m.st8(obj + thor::game::P73_1_OFF_OBJ_BYTE66, 0u);
    m.st16(obj + thor::game::P73_1_OFF_OBJ_WORD68, 0u);
    if (hp <= 0) {
        m.st16(obj + thor::game::P73_1_OFF_OBJ_WORD72, 0u);
        c.r[0] = 2u;
    } else {
        c.r[0] = 1u;
    }
}

/// @brief Native override for `0x0604F61C`.
inline void p73_1_f_0604F61C(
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
    const uint32_t sub = obj + thor::game::P73_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P73_1_OFF_OBJ_WORD80)) < 0) {
        m.st8(obj + 7u, m.ld8(obj + 7u) | 17u);
        m.st8(obj + 6u, m.ld8(obj + 6u) | 64u);
        const uint32_t ref_obj = m.ld32(sub + 4u);
        if (static_cast<int16_t>(m.ld16(ref_obj)) > 0
            && m.ld16(ref_obj + thor::game::P73_1_OFF_OBJ_WORD72) != 0u) {
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ref_obj + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ref_obj + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
            call(c, 0x0604F66Cu, thor::game::P73_1_FUNC_0601B44C);
        } else {
            call(c, 0x0604F676u, thor::game::P73_1_FUNC_06009F44);
            c.r[4] = c.r[0] & 7u;
            call(c, 0x0604F67Eu, thor::game::P73_1_FUNC_0601B348);
        }
        m.st16(sub + 18u, static_cast<uint16_t>(c.r[0]));
        m.st16(sub + 16u, static_cast<uint16_t>(static_cast<int16_t>(c.r[0]) - 1));
        m.st32(sub + 12u, 0x0001D000u);
        m.st8(sub + 10u, 0u);
        m.st8(sub + 11u, 0u);
        m.st16(obj + thor::game::P73_1_OFF_OBJ_WORD80,
            static_cast<uint16_t>(static_cast<uint32_t>(m.ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE61)) + 62u));
        return;
    }
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P73_1_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P73_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        m.st16(obj, 0u);
        return;
    }
    const int8_t b10 = static_cast<int8_t>(static_cast<int8_t>(m.ld8(sub + 10u)) - 1);
    m.st8(sub + 10u, static_cast<uint8_t>(b10));
    if (b10 <= 0) {
        m.st8(sub + 10u, 12u);
        c.r[4] = obj;
        call(c, 0x0604F6ECu, thor::game::P73_1_FUNC_0604F7A6);
    }
    const int8_t b11 = static_cast<int8_t>(static_cast<int8_t>(m.ld8(sub + 11u)) - 1);
    m.st8(sub + 11u, static_cast<uint8_t>(b11));
    if (b11 <= 0) {
        const uint8_t next_b11 = static_cast<uint8_t>(14 - static_cast<int32_t>(m.ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE61) >> 1));
        m.st8(sub + 11u, next_b11);
        const uint32_t ref_obj = m.ld32(sub + 4u);
        if (static_cast<int16_t>(m.ld16(ref_obj)) > 0
            && m.ld16(ref_obj + thor::game::P73_1_OFF_OBJ_WORD72) != 0u) {
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ref_obj + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ref_obj + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
            call(c, 0x0604F730u, thor::game::P73_1_FUNC_0601B44C);
            m.st16(sub + 18u, static_cast<uint16_t>(c.r[0]));
        }
    }
    c.r[5] = 3u;
    c.r[4] = obj;
    tail(c, thor::game::P73_1_FUNC_0604F74E);
}

/// @brief Native override for `0x06048086`.
inline void p73_1_f_06048086(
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
    const uint32_t sub = obj + thor::game::P73_1_OFF_SUBSTRUCT_D4;
    c.r[5] = 0u; c.r[4] = obj;
    call(c, 0x0604809Cu, thor::game::P73_1_FUNC_0600E380);
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P73_1_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P73_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st16(obj + thor::game::P73_1_OFF_OBJ_WORD7E, 5u);
        m.st32(obj + 64u, 0u);
        m.st32(obj + 68u, 0u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x060480C0u, thor::game::P73_1_FUNC_06048608);
    c.r[4] = obj;
    call(c, 0x060480C4u, thor::game::P73_1_FUNC_0604867A);
    if ((m.ld16(0x06088B0Au) & 47u) == 0u) {
        uint32_t ang = m.ld32(sub) + 0x00B40000u;
        m.st32(sub, ang);
        call(c, 0x060480DAu, thor::game::P73_1_FUNC_06009F44);
        ang += ((c.r[0] & 7u) > 3u) ? 0x001E0000u : static_cast<uint32_t>(-0x001E0000);
        int32_t sang = static_cast<int32_t>(ang);
        if (sang > 0x01680000) {
            sang -= 0x01680000;
        }
        if (sang < 0) {
            sang += 0x01680000;
        }
        sang -= 0x00B40000;
        m.st32(sub, static_cast<uint32_t>(sang));
    }
    const int32_t spd = thor::game::p73_1_moth_speed(
        m.ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE61),
        static_cast<int16_t>(m.ld16(obj + thor::game::P73_1_OFF_OBJ_WORD58)));
    c.r[4] = m.ld32(sub);
    call(c, 0x0604817Eu, thor::game::P73_1_FUNC_06077988);
    m.st32(obj + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * spd) >> 4));
    c.r[1] = static_cast<uint32_t>(spd * 0x00AD);
    c.r[0] = 112u;
    call(c, 0x060481DAu, thor::game::P73_1_FUNC_0606DD04);
    const int32_t yspd = static_cast<int32_t>(c.r[0]);
    c.r[4] = m.ld32(sub);
    call(c, 0x060481E2u, thor::game::P73_1_FUNC_06077948);
    m.st32(obj + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * yspd) >> 4));
    m.st32(obj + 56u, m.ld32(obj + 56u) + m.ld32(obj + 64u));
    m.st32(obj + 60u, m.ld32(obj + 60u) + m.ld32(obj + 68u));
}

/// @brief Native override for `0x0606D3B8`.
inline void p73_2_f_0606D3B8(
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
    const uint32_t sub = obj + thor::game::P73_2_OFF_SUBSTRUCT_D4;
    const uint32_t r10 = m.ld32(sub + 8u);
    const uint32_t r4 = m.ld32(sub + 12u);
    const uint32_t r12 = r4 + thor::game::P73_2_OFF_SUBSTRUCT_D4;
    const uint32_t r11 = r10 + thor::game::P73_2_OFF_SUBSTRUCT_D4;
    m.st8(sub + 46u, m.ld8(r12 + 46u));
    if (m.ld16(r12 + 24u) == 11u) {
        m.st16(sub + 24u, 12u);
    }
    if (r4 == r10 && m.ld8(r11 + 48u) == 2u) {
        m.st8(sub + 48u, 1u);
    }
    if (static_cast<int16_t>(m.ld16(r4 + thor::game::P73_2_OFF_OBJ_WORD58)) > 0x0200) {
        m.st8(sub + 48u, 1u);
    }
    if (m.ld8(sub + 48u) != 0u) {
        if (static_cast<int16_t>(m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58)) > 0x0200) {
            c.r[6] = 31u; c.r[5] = 102u; c.r[4] = obj;
            call(c, 0x0606D424u, thor::game::P73_2_FUNC_06013924);
            if (m.ld16(sub + 38u) == 10u) {
                c.r[5] = 5u; c.r[4] = obj;
                call(c, 0x0606D432u, thor::game::P73_2_FUNC_0600E380);
            }
            m.st8(sub + 48u, 0u);
        } else {
            m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD58,
                static_cast<uint16_t>(m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58) + 15u));
        }
    } else if (static_cast<int16_t>(m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58)) > 0x0100) {
        m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD58,
            static_cast<uint16_t>(m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58) - 9u));
    }
    m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD5A, m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58));
    if (m.ld16(sub + 38u) == 1u) {
        c.r[5] = 12u; c.r[4] = obj;
        call(c, 0x0606D46Eu, thor::game::P73_2_FUNC_0606DA44);
    } else if (m.ld8(r12 + 46u) != 0u) {
        if (m.ld8(r11 + 48u) == 0u) {
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r12 + 46u))));
            c.r[4] = obj;
            call(c, 0x0606D498u, thor::game::P73_2_FUNC_0606DA44);
        }
        if (m.ld16(sub + 38u) == 10u && m.ld8(r12 + 46u) == 6u) {
            m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD8A, 8u);
            if (m.ld8(r11 + 48u) == 0u) {
                c.r[5] = 4u; c.r[4] = obj;
                call(c, 0x0606D4BCu, thor::game::P73_2_FUNC_0600E380);
                if (c.r[0] == 1u) {
                    m.st8(r11 + 48u, 2u);
                    m.st16(r10 + thor::game::P73_2_OFF_OBJ_WORD80, 0x00B4u);
                }
            }
        } else if (m.ld8(r11 + 48u) == 0u) {
            c.r[5] = 1u; c.r[4] = obj;
            call(c, 0x0606D4DCu, thor::game::P73_2_FUNC_0600E380);
        }
    } else {
        c.r[5] = 4u; c.r[4] = obj;
        call(c, 0x0606D4E6u, thor::game::P73_2_FUNC_0606DA44);
        c.r[5] = 1u; c.r[4] = obj;
        call(c, 0x0606D4ECu, thor::game::P73_2_FUNC_0600E380);
    }
    m.st32(obj + thor::game::P73_2_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P73_2_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P73_2_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P73_2_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P73_2_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P73_2_OFF_OBJ_VEL_Y32));
}

} // namespace

bool dispatch_0th2_p70_74_s18(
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
        case 0x0604A474u: p73_1_f_0604A474(c, m, call, tail, poll); return true;
        case 0x0604F61Cu: p73_1_f_0604F61C(c, m, call, tail, poll); return true;
        case 0x06048086u: p73_1_f_06048086(c, m, call, tail, poll); return true;
        case 0x0606D3B8u: p73_2_f_0606D3B8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
