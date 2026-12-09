/// @file standalone_0th2_p70_74_s28_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 28.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p74_0th2_4.hpp"
#include "thor/game/p74_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06027050`.
inline void p74_4_f_06027050(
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
    c.r[5] = 0u; c.r[4] = obj;
    call(c, 0x06027062u, thor::game::P74_4_FUNC_0600E380);
    if (m.ld16(obj + 82u) == 8u && (m.ld8(obj + 5u) & 4u) != 0u) {
        c.r[4] = 60u;
        call(c, 0x06027080u, thor::game::P74_4_FUNC_0601936A);
        const uint32_t ch = c.r[0];
        if (ch != 0u) {
            c.r[4] = 0x0190u;
            call(c, 0x06027090u, thor::game::P74_4_FUNC_060186F0);
            c.r[5] = ch; c.r[4] = obj;
            call(c, 0x0602709Au, thor::game::P74_4_FUNC_06019386);
            c.r[6] = 0x002FD62Cu; c.r[5] = 0x002F0390u; c.r[4] = ch;
            call(c, 0x060270A4u, thor::game::P74_4_FUNC_06019A34);
            const int8_t dir = static_cast<int8_t>(m.ld8(ch + 92u));
            if (dir == 0) {
                m.st32(ch + 60u, m.ld32(ch + 60u) + 0xFFE00000u);
            } else if (dir == 1) {
                m.st32(ch + 56u, m.ld32(ch + 56u) + 0x00280000u);
            } else if (dir == 2) {
                m.st32(ch + 60u, m.ld32(ch + 60u) + 0x00200000u);
            } else if (dir == 3) {
                m.st32(ch + 56u, m.ld32(ch + 56u) + 0xFFD80000u);
            }
            m.st32(ch + 52u, m.ld32(ch + 52u) + 0x00200000u);
            m.st16(ch + 38u, 4u);
            m.st16(ch + 40u, 3u);
            m.st8(ch + 30u, 3u);
            c.r[6] = 2u; c.r[5] = 14u; c.r[4] = ch;
            call(c, 0x0602712Eu, thor::game::P74_4_FUNC_0600B204);
            c.r[5] = 0x00080000u; c.r[4] = ch;
            call(c, 0x06027136u, thor::game::P74_4_FUNC_0601980E);
            const uint32_t sub = ch + thor::game::P74_4_OFF_SUBSTRUCT_D4;
            m.st16(sub + 24u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(m.ld8(ch + 92u)))));
            m.st8(ch + 92u, 0u);
            m.st16(ch + 2u, 0x0080u);
            m.st32(ch + thor::game::P74_4_OFF_OBJ_B0, thor::game::P74_4_FUNC_0602778E);
            m.st16(sub + 26u, 3u);
            m.st16(sub + 34u, 4u);
            m.st16(sub + 42u, 5u);
            m.st16(sub + 28u, 1u);
            m.st16(sub + 36u, 1u);
            m.st16(sub + 44u, 1u);
            m.st16(sub + 30u, 0u);
            m.st16(sub + 38u, 0u);
            m.st16(sub + 46u, 0u);
            m.st32(sub, 0x005A0000u);
            m.st32(sub + 4u, 0x00480000u);
            m.st32(sub + 8u, 0x00360000u);
            m.st32(sub + 12u, 0x00240000u);
            m.st32(sub + 16u, 0x00120000u);
            m.st32(sub + 20u, 0u);
            m.st16(sub + 50u, 8u);
            m.st16(sub + 52u, 16u);
            m.st16(sub + 54u, 24u);
            m.st16(sub + 56u, 32u);
            m.st16(sub + 58u, 40u);
            m.st16(sub + 60u, 48u);
            const uint16_t sc = static_cast<uint16_t>(static_cast<int32_t>(m.ld8(ch + 97u)) * 16 + 0x00D0);
            m.st16(ch + 88u, sc);
            m.st16(ch + 90u, sc);
            m.st8(ch + 6u, m.ld8(ch + 6u) | 0x80u);
            c.r[6] = 32u; c.r[5] = 71u; c.r[4] = obj;
            call(c, 0x060271DCu, thor::game::P74_4_FUNC_06013924);
        }
    }
    if ((m.ld8(obj + 5u) & 1u) != 0u) {
        m.st16(obj + 76u, 6u);
        m.st16(obj + 126u, 13u);
    }
}

/// @brief Native override for `0x06024B80`.
inline void p74_4_f_06024B80(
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
    uint32_t slot = thor::game::P74_4_ADDR_OBJ_TABLE;
    uint32_t best = 0u;
    int16_t best_d = 0x7FFF;
    for (int32_t rem = 43; rem > 0; --rem, slot += 0x0114u) {
        poll();
        if (m.ld16(slot) != 18u || m.ld16(slot + 24u) != m.ld16(obj + 24u) || m.ld16(slot + 118u) != 0u) {
            continue;
        }
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(slot + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(slot + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
        call(c, 0x06024BD4u, thor::game::P74_4_FUNC_0606BEAC);
        const int16_t d = static_cast<int16_t>(c.r[0]);
        if (d <= 64 && d < best_d) {
            best_d = d;
            best = slot;
        }
    }
    c.r[0] = best;
}

/// @brief Native override for `0x0605F056`.
inline void p74_4_f_0605F056(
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
    const uint32_t sub = obj + thor::game::P74_4_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u; c.r[4] = obj;
    call(c, 0x0605F06Cu, thor::game::P74_4_FUNC_0601A4C6);
    const uint32_t tgt = c.r[0];
    if (tgt != 0u) {
        const uint32_t r1_w88 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 88u))));
        c.r[1] = r1_w88; c.r[0] = 7u;
        call(c, 0x0605F07Eu, thor::game::P74_4_FUNC_0606DD04);
        const uint32_t arg7 = c.r[0];
        c.r[1] = r1_w88; c.r[0] = 9u;
        call(c, 0x0605F088u, thor::game::P74_4_FUNC_0606DD04);
        const uint32_t arg6 = c.r[0];
        c.r[7] = arg7; c.r[6] = arg6; c.r[5] = tgt; c.r[4] = obj;
        call(c, 0x0605F090u, thor::game::P74_4_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            c.r[6] = 0x00FFu; c.r[5] = 0x00C4u; c.r[4] = obj;
            call(c, 0x0605F0A0u, thor::game::P74_4_FUNC_06013924);
            m.st16(obj + 126u, 35u);
            m.st16(obj + 76u, 35u);
            m.st16(obj + 128u, 0u);
            const uint16_t w24 = m.ld16(sub + 24u);
            if (w24 == 5u) {
                m.st16(obj + 128u, 1u);
            } else if (w24 == 6u) {
                m.st16(obj + 128u, 2u);
            }
            return;
        }
    }
    c.r[5] = 0u; c.r[4] = obj;
    call(c, 0x0605F0DCu, thor::game::P74_4_FUNC_0600E380);
    if (c.r[0] == 1u) {
        m.st16(obj + 76u, 2u);
        m.st16(obj + 126u, 12u);
        m.st16(sub + 28u, 40u);
        return;
    }
    if ((m.ld32(obj + 8u) & 0x0180u) != 0u) {
        c.r[6] = 32u; c.r[5] = 75u; c.r[4] = thor::game::P74_4_ADDR_PLAYER;
        call(c, 0x0605F12Cu, thor::game::P74_4_FUNC_06013924);
        m.st16(obj + 126u, 6u);
        m.st16(obj + 76u, 14u);
        m.st32(obj + 48u, 0x00080000u);
        c.r[4] = m.ld32(sub);
        call(c, 0x0605F142u, thor::game::P74_4_FUNC_06077988);
        m.st32(obj + 64u, static_cast<uint32_t>(-((static_cast<int32_t>(c.r[0]) * 56) >> 4)));
        c.r[4] = m.ld32(sub);
        call(c, 0x0605F15Eu, thor::game::P74_4_FUNC_06077948);
        m.st32(obj + 68u, static_cast<uint32_t>(-((static_cast<int32_t>(c.r[0]) * 48) >> 4)));
        return;
    }
    const int32_t spd = thor::game::p74_4_scale_speed(m.ld8(obj + 97u));
    c.r[4] = m.ld32(sub);
    call(c, 0x0605F1ACu, thor::game::P74_4_FUNC_06077988);
    m.st32(obj + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * spd) >> 4));
    c.r[1] = static_cast<uint32_t>(spd * 0x00AD);
    c.r[0] = 200u;
    call(c, 0x0605F1F0u, thor::game::P74_4_FUNC_0606DD04);
    const int32_t yspd = static_cast<int32_t>(c.r[0]);
    c.r[4] = m.ld32(sub);
    call(c, 0x0605F1F8u, thor::game::P74_4_FUNC_06077948);
    m.st32(obj + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * yspd) >> 4));
    m.st32(obj + 56u, m.ld32(obj + 56u) + m.ld32(obj + 64u));
    m.st32(obj + 60u, m.ld32(obj + 60u) + m.ld32(obj + 68u));
}

/// @brief Native override for `0x06064A1C`.
inline void p74_4_f_06064A1C(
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
    const uint32_t sub = obj + thor::game::P74_4_OFF_SUBSTRUCT_D4;
    if (m.ld8(obj + 98u) != 0u) {
        m.st16(obj + 80u, static_cast<uint16_t>(m.ld16(obj + 80u) + 1u));
        const int8_t b98 = static_cast<int8_t>(static_cast<int8_t>(m.ld8(obj + 98u)) - 1);
        m.st8(obj + 98u, static_cast<uint8_t>(b98));
        if (b98 != 0) {
            return;
        }
    }
    m.st8(obj + 102u, 0u);
    m.st16(obj + 76u, thor::game::p74_4_state_from_vel48(static_cast<int16_t>(m.ld16(obj + 48u))));
    const uint32_t v48 = m.ld32(obj + 48u) + m.ld32(sub + 16u);
    m.st32(obj + 48u, v48);
    const uint16_t st = m.ld16(obj + 126u);
    if (st == 0u) {
        m.st16(obj + 126u, 1u);
        const uint32_t nv48 = v48 + 0x0000C000u;
        m.st32(obj + 48u, nv48);
        m.st32(obj + 52u, m.ld32(obj + 52u) - nv48);
        int16_t dx = 0;
        int16_t dy = 0;
        const int8_t dir = static_cast<int8_t>(m.ld8(obj + 92u));
        if (dir == 0) { dy = 16; }
        else if (dir == 1) { dx = -16; }
        else if (dir == 2) { dy = -16; }
        else if (dir == 3) { dx = 16; }
        const int16_t w56 = static_cast<int16_t>(m.ld16(obj + 56u));
        const int16_t w60 = static_cast<int16_t>(m.ld16(obj + 60u));
        m.st16(obj + 16u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 16u)) + w56 + dx));
        m.st16(obj + 20u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 20u)) + w60 + dy));
        c.r[5] = sub; c.r[4] = obj;
        call(c, 0x06064AF8u, thor::game::P74_4_FUNC_06064B8A);
        m.st16(obj + 16u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 16u)) - (w56 + dx)));
        m.st16(obj + 20u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 20u)) - (w60 + dy)));
    } else if (st == 1u) {
        if ((m.ld32(obj + 8u) & 0x03F0u) != 0u) {
            m.st16(obj + 126u, 2u);
            m.st8(obj + 6u, m.ld8(obj + 6u) | 64u);
            return;
        }
        m.st32(obj + 56u, m.ld32(obj + 56u) + m.ld32(obj + 64u));
        m.st32(obj + 60u, m.ld32(obj + 60u) + m.ld32(obj + 68u));
        c.r[4] = obj;
        call(c, 0x06064B48u, thor::game::P74_4_FUNC_06007854);
        if (c.r[0] != 0u) {
            const int32_t cnt = static_cast<int32_t>(m.ld32(sub + 8u)) + 1;
            m.st32(sub + 8u, static_cast<uint32_t>(cnt));
            if (cnt > 60) {
                m.st16(obj + 126u, 2u);
                m.st8(obj + 6u, m.ld8(obj + 6u) | 64u);
                return;
            }
        } else {
            m.st32(sub + 8u, 0u);
        }
        c.r[5] = sub; c.r[4] = obj;
        tail(c, thor::game::P74_4_FUNC_06064B8A);
    } else if (st == 2u) {
        m.st16(obj, 0u);
    }
}

/// @brief Native override for `0x06060814`.
inline void p74_5_f_06060814(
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
    const int16_t w80 = static_cast<int16_t>(m.ld16(obj + thor::game::P74_5_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P74_5_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
    if (w80 >= 0) {
        return;
    }
    m.st16(obj + thor::game::P74_5_OFF_OBJ_WORD8A, 0u);
    if (static_cast<int16_t>(m.ld16(obj + 114u)) > 0) {
        m.st16(obj + 76u, 17u);
        m.st16(obj + 126u, 8u);
        return;
    }
    m.st16(obj + 76u, 38u);
    m.st16(obj + 126u, 2u);
    m.st16(obj + 128u, 0u);
    m.st8(obj + 92u, 0u);
    uint32_t slot = thor::game::P74_5_ADDR_OBJ_TABLE;
    for (int32_t rem = 43; rem > 0; --rem, slot += 0x0114u) {
        poll();
        const uint32_t ssub = slot + thor::game::P74_5_OFF_SUBSTRUCT_D4;
        if (m.ld16(slot) == 53u && (m.ld16(slot + 126u) == 38u || m.ld16(ssub + 24u) == 4u)) {
            c.r[4] = slot;
            call(c, 0x060608AAu, thor::game::P74_5_FUNC_0601A994);
            m.st16(slot + 126u, 3u);
            m.st32(slot + 48u, 0x00020000u);
            m.st16(slot + 128u, 60u);
            m.st16(ssub + 32u, 1u);
        }
    }
}

} // namespace

bool dispatch_0th2_p70_74_s28(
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
        case 0x06027050u: p74_4_f_06027050(c, m, call, tail, poll); return true;
        case 0x06024B80u: p74_4_f_06024B80(c, m, call, tail, poll); return true;
        case 0x0605F056u: p74_4_f_0605F056(c, m, call, tail, poll); return true;
        case 0x06064A1Cu: p74_4_f_06064A1C(c, m, call, tail, poll); return true;
        case 0x06060814u: p74_5_f_06060814(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
