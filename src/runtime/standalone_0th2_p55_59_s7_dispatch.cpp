/// @file standalone_0th2_p55_59_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 7.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p55_0th2_5.hpp"
#include "thor/game/p56_0th2_1.hpp"
#include "standalone_0th2_p55_59_helpers_a.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06069764`.
inline void p55_5_f_06069764(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        call(c, 0x06069780u, thor::game::P55_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P55_5_OFF_OBJ_BYTE5F, 0u);
        m.st8(obj + thor::game::P55_5_OFF_OBJ_BYTE5E, 121u);
        c.r[4] = obj;
        tail(c, thor::game::P55_5_FUNC_060180C8);
        return;
    }
    c.r[5] = 4u;
    c.r[4] = obj;
    call(c, 0x0606979Eu, thor::game::P55_5_FUNC_060698AA);
    bool drop = (static_cast<int32_t>(c.r[0]) > 0);
    if (!drop) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
        call(c, 0x060697AAu, thor::game::P55_5_FUNC_06018250);
        drop = (c.r[0] != 0u);
    }
    if (drop) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
        call(c, 0x060697B6u, thor::game::P55_5_FUNC_060181E4);
        c.r[6] = thor::game::P55_5_TBL_060863F0;
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x060697C0u, thor::game::P55_5_FUNC_0601BF98);
        c.r[6] = 32u;
        c.r[5] = 54u;
        c.r[4] = obj;
        tail(c, thor::game::P55_5_FUNC_06013924);
    }
}

/// @brief Native override for `0x06071A80` (`strcpy` with `r0=dst`, `r1=src`).
inline void p55_5_f_06071A80(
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
    const uint32_t dst_orig = c.r[0];
    uint32_t dst = dst_orig;
    uint32_t src = c.r[1];
    auto has_zero = [](uint32_t w) noexcept {
        return !(w & 0xFFu) || !(w & 0xFF00u) || !(w & 0xFF0000u) || !(w & 0xFF000000u);
    };
    while (true) {
        uint32_t w = m.ld32(src); src += 4u;
        if (has_zero(w)) { src -= 4u; break; }
        m.st32(dst, w);
        w = m.ld32(src); src += 4u;
        if (has_zero(w)) { dst += 4u; src -= 4u; break; }
        m.st32(dst + 4u, w);
        w = m.ld32(src); src += 4u;
        if (has_zero(w)) { dst += 8u; src -= 4u; break; }
        m.st32(dst + 8u, w);
        w = m.ld32(src); src += 4u;
        if (has_zero(w)) { dst += 12u; src -= 4u; break; }
        m.st32(dst + 12u, w);
        dst += 16u;
        poll();
    }
    for (uint32_t i = 0u; i < 4u; ++i) {
        const uint8_t b = m.ld8(src++);
        m.st8(dst + i, b);
        if (b == 0u) {
            break;
        }
    }
    c.r[0] = dst_orig;
    c.r[1] = src;
}

/// @brief Native override for `0x0607D14C`.
inline void p55_5_f_0607D14C(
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
    const uint32_t gfs = c.r[4];
    uint32_t dir = c.r[5];
    int32_t count = static_cast<int32_t>(c.r[6]);
    c.r[15] -= 52u;
    m.st32(c.r[15], gfs);
    c.r[4] = c.r[15] + 32u;
    c.r[5] = gfs;
    call(c, 0x0607D164u, thor::game::P55_5_FUNC_0607D260);
    int32_t done = 0;
    while (count > 0) {
        c.r[5] = c.r[15] + 4u;
        c.r[4] = c.r[15] + 32u;
        call(c, 0x0607D176u, thor::game::P55_5_FUNC_0607D4B4);
        if (c.r[0] != 0u) {
            c.r[15] += 52u;
            return;
        }
        if (m.ld8(c.r[15] + 12u) == 0u) {
            break;
        }
        c.r[5] = c.r[15] + 4u;
        c.r[4] = dir;
        call(c, 0x0607D19Au, thor::game::P55_5_FUNC_0607D7DA);
        dir += 12u;
        --count;
        ++done;
        if (count > 0) {
            poll();
        }
    }
    dir -= 12u;
    m.st8(dir + 11u, m.ld8(dir + 11u) | 1u);
    c.r[0] = static_cast<uint32_t>(done);
    c.r[15] += 52u;
}

/// @brief Native override for `0x0601DDC4`.
inline void p56_1_f_0601DDC4(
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
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        call(c, 0x0601DDE0u, thor::game::P56_1_FUNC_0600B70C);
        call(c, 0x0601DDE6u, thor::game::P56_1_FUNC_0600C97E);
        m.st8(thor::game::P56_1_PTR_06096A46, 0u);
        return;
    }
    if (mode == 1u) {
        call(c, 0x0601DE3Au, thor::game::P56_1_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            if (static_cast<int16_t>(m.ld16(thor::game::P56_1_PTR_06096A48)) == 7 &&
                static_cast<int8_t>(m.ld8(thor::game::P56_1_PTR_06088D14 + 0x93u)) == 3) {
                m.st16(thor::game::P56_1_PTR_06096A50, 0x03D8u);
            }
            return;
        }
        c.r[4] = 0u;
        c.r[5] = 3u;
        c.r[6] = 0u;
        c.r[7] = 0x00019999u;
        call(c, 0x0601DE6Au, thor::game::P56_1_FUNC_0600C684);
        c.r[4] = 0u;
        c.r[5] = 4u;
        c.r[6] = 0u;
        c.r[7] = 0x00022222u;
        call(c, 0x0601DE74u, thor::game::P56_1_FUNC_0600C684);
        c.r[4] = 0u;
        c.r[5] = 5u;
        c.r[6] = 0u;
        c.r[7] = 0x0002AAAAu;
        call(c, 0x0601DE7Eu, thor::game::P56_1_FUNC_0600C684);
        return;
    }
    if (mode == 2u) {
        c.r[4] = 1u;
        c.r[5] = 78u;
        c.r[6] = 48u;
        c.r[7] = 0u;
        tail(c, thor::game::P56_1_FUNC_0600C8AE);
    }
}

/// @brief Native override for `0x06022B56`.
inline void p56_1_f_06022B56(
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
    const uint32_t sub = obj + thor::game::P56_1_OFF_SUBSTRUCT_D4;
    const uint32_t actor = thor::game::P56_1_PTR_06088D14;
    const uint32_t trail = actor + thor::game::P56_1_OFF_TRAIL_BUF;
    if (static_cast<int8_t>(m.ld8(thor::game::P56_1_PTR_06088B08)) != 0) {
        m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD7E, 15u);
        m.st8(obj + thor::game::P56_1_OFF_OBJ_BYTE5, m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) | 8u);
        m.st8(obj + thor::game::P56_1_OFF_OBJ_BYTE6, m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE6) | 64u);
        return;
    }
    m.st16(trail, 0xFFFEu);
    m.st16(sub + 16u, 0u);
    for (uint32_t i = 0u; i < 8u; ++i) {
        if (i == 4u) {
            poll();
        }
        p56_1_write_trail_entry(m, trail + thor::game::p56_1_trail_entry_offset(i), actor);
    }
    m.st32(obj + thor::game::P56_1_OFF_OBJ_POS_X, m.ld32(actor + thor::game::P56_1_OFF_OBJ_POS_X));
    const int32_t y_w = static_cast<int16_t>(m.ld16(actor + thor::game::P56_1_OFF_OBJ_POS_Y));
    m.st32(obj + thor::game::P56_1_OFF_OBJ_POS_Y, static_cast<uint32_t>(y_w - 256));
    m.st32(obj + thor::game::P56_1_OFF_OBJ_POS_Z, m.ld32(actor + thor::game::P56_1_OFF_OBJ_POS_Z));
    m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD58, m.ld16(actor + thor::game::P56_1_OFF_OBJ_WORD58));
    m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD5A, m.ld16(actor + thor::game::P56_1_OFF_OBJ_WORD5A));
    m.st32(obj + thor::game::P56_1_OFF_OBJ_LONG98, m.ld32(actor + thor::game::P56_1_OFF_OBJ_LONG98));
    m.st32(obj + thor::game::P56_1_OFF_OBJ_LONG9C, m.ld32(actor + thor::game::P56_1_OFF_OBJ_LONG9C));
    m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD54, m.ld16(actor + thor::game::P56_1_OFF_OBJ_WORD54));
    m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD56, 0xFFFFu);
    m.st8(obj + thor::game::P56_1_OFF_OBJ_BYTE5C, m.ld8(actor + thor::game::P56_1_OFF_OBJ_BYTE5C));
    p56_1_sync_bit6(m, obj, m.ld8(actor + thor::game::P56_1_OFF_OBJ_BYTE6));
    m.st8(obj + thor::game::P56_1_OFF_OBJ_BYTE6, m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE6) | 32u);
    m.st8(obj + thor::game::P56_1_OFF_OBJ_BYTE5, m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) | 8u);
    m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD7C, 0x02E0u);
    m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD7E, 3u);
    m.st8(thor::game::P56_1_PTR_060917C1, 1u);
    tail(c, thor::game::P56_1_FUNC_0600DEDC);
}

/// @brief Native override for `0x06022FF0`.
inline void p56_1_f_06022FF0(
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
    const uint32_t sub = obj + thor::game::P56_1_OFF_SUBSTRUCT_D4;
    const uint32_t actor = thor::game::P56_1_PTR_06088D14;
    const uint32_t trail = actor + thor::game::P56_1_OFF_TRAIL_BUF;
    if (static_cast<int8_t>(m.ld8(thor::game::P56_1_PTR_06088B08)) != 0) {
        m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD7E, 15u);
        m.st8(obj + thor::game::P56_1_OFF_OBJ_BYTE5, m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) | 8u);
        m.st8(obj + thor::game::P56_1_OFF_OBJ_BYTE6, m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE6) | 64u);
        return;
    }
    const uint32_t next_idx = (static_cast<uint32_t>(m.ld16(sub + 16u)) + 1u) & 7u;
    m.st16(sub + 16u, static_cast<uint16_t>(next_idx));
    const uint32_t cur_idx = m.ld16(sub + 16u);
    p56_1_write_trail_entry(m, trail + thor::game::p56_1_trail_entry_offset(cur_idx), actor);
    const uint32_t src = trail + thor::game::p56_1_trail_entry_offset(cur_idx + 3u);
    m.st16(obj + thor::game::P56_1_OFF_OBJ_POS_X, m.ld16(src + 0u));
    m.st16(obj + thor::game::P56_1_OFF_OBJ_POS_Z, m.ld16(src + 2u));
    m.st32(obj + thor::game::P56_1_OFF_OBJ_POS_Y, m.ld32(src + 4u) + 0xFFFFFF00u);
    m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD58, m.ld16(src + 8u));
    m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD5A, m.ld16(src + 10u));
    m.st32(obj + thor::game::P56_1_OFF_OBJ_LONG98, m.ld32(src + 12u));
    m.st32(obj + thor::game::P56_1_OFF_OBJ_LONG9C, m.ld32(src + 16u));
    m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD54, m.ld16(src + 20u));
    m.st8(obj + thor::game::P56_1_OFF_OBJ_BYTE5C, m.ld8(src + 22u));
    p56_1_sync_bit6(m, obj, m.ld8(src + 23u));
    m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD56, 0xFFFFu);
    tail(c, thor::game::P56_1_FUNC_0600DEDC);
}

/// @brief Native override for `0x0602AB5A`.
inline void p56_1_f_0602AB5A(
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
    call(c, 0x0602AB62u, thor::game::P56_1_FUNC_0602A1E4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = 1u;
    c.r[4] = obj;
    call(c, 0x0602AB6Eu, thor::game::P56_1_FUNC_0600E380);
    if ((m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P56_1_FUNC_0602A254);
    }
}

/// @brief Native override for `0x0602ABFE`.
inline void p56_1_f_0602ABFE(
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
    call(c, 0x0602AC06u, thor::game::P56_1_FUNC_0602A1E4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x0602AC12u, thor::game::P56_1_FUNC_0600E380);
    if ((m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P56_1_FUNC_0602A254);
    }
}

} // namespace

bool dispatch_0th2_p55_59_s7(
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
        case 0x06069764u: p55_5_f_06069764(c, m, call, tail, poll); return true;
        case 0x06071A80u: p55_5_f_06071A80(c, m, call, tail, poll); return true;
        case 0x0607D14Cu: p55_5_f_0607D14C(c, m, call, tail, poll); return true;
        case 0x0601DDC4u: p56_1_f_0601DDC4(c, m, call, tail, poll); return true;
        case 0x06022B56u: p56_1_f_06022B56(c, m, call, tail, poll); return true;
        case 0x06022FF0u: p56_1_f_06022FF0(c, m, call, tail, poll); return true;
        case 0x0602AB5Au: p56_1_f_0602AB5A(c, m, call, tail, poll); return true;
        case 0x0602ABFEu: p56_1_f_0602ABFE(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
