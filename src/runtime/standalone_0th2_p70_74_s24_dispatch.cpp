/// @file standalone_0th2_p70_74_s24_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 24.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p73_0th2_5.hpp"
#include "thor/game/p74_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060525B8`.
inline void p73_5_f_060525B8(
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
    const uint32_t sub = obj + thor::game::P73_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 37u; c.r[4] = obj;
        call(c, 0x060525DAu, thor::game::P73_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P73_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE7) | 24u);
        m.st16(obj + thor::game::P73_5_OFF_OBJ_RING_IDX, 0u);
        call(c, 0x060525EAu, thor::game::P73_5_FUNC_06009F44);
        c.r[4] = c.r[0] & 7u;
        call(c, 0x060525F2u, thor::game::P73_5_FUNC_0601B348);
        m.st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
        m.st32(sub + 20u, 0x0000F000u);
        m.st16(sub + 8u, static_cast<uint16_t>(0x0168u + (static_cast<uint32_t>(m.ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE61)) << 3)));
        return;
    }
    const uint32_t sp = c.r[15] - 8u;
    c.r[15] = sp;
    const uint32_t r11 = m.ld32(sub + 16u);
    const uint32_t r13 = m.ld32(sub);
    c.r[4] = obj;
    call(c, 0x06052612u, thor::game::P73_5_FUNC_060523E6);
    if (c.r[0] != 0u) {
        c.r[15] = sp + 8u;
        return;
    }
    if (r11 == 0u) {
        const int16_t w8 = static_cast<int16_t>(m.ld16(sub + 8u) - 1u);
        m.st16(sub + 8u, static_cast<uint16_t>(w8));
        if (w8 <= 0) {
            c.r[6] = 0x06085E34u; c.r[5] = 38u; c.r[4] = obj;
            call(c, 0x06052634u, thor::game::P73_5_FUNC_0601BF98);
            c.r[15] = sp + 8u;
            return;
        }
    } else if (m.ld16(r11 + thor::game::P73_5_OFF_OBJ_RING_IDX) != 0u) {
        c.r[6] = 0x06085E34u; c.r[5] = 38u; c.r[4] = obj;
        call(c, 0x0605264Au, thor::game::P73_5_FUNC_0601BF98);
        c.r[15] = sp + 8u;
        return;
    }
    if ((m.ld16(r13 + 2u) & 4u) != 0u) {
        if (static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_WORD58)) < 88) {
            const uint16_t ns = static_cast<uint16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_WORD58) + 1u);
            m.st16(obj + thor::game::P73_5_OFF_OBJ_WORD58, ns);
            m.st16(obj + thor::game::P73_5_OFF_OBJ_WORD5A, ns);
        }
    } else {
        c.r[5] = 0x013Cu;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 88u))));
        call(c, 0x06052692u, thor::game::P73_5_FUNC_0600406C);
        if (static_cast<int16_t>(c.r[0]) > static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_WORD58))) {
            c.r[5] = 0x013Cu;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 88u))));
            call(c, 0x060526A8u, thor::game::P73_5_FUNC_0600406C);
            m.st16(obj + thor::game::P73_5_OFF_OBJ_WORD58, static_cast<uint16_t>(c.r[0]));
            m.st16(obj + thor::game::P73_5_OFF_OBJ_WORD5A, static_cast<uint16_t>(c.r[0]));
            m.st16(obj + thor::game::P73_5_OFF_OBJ_Z_POS16,
                static_cast<uint16_t>(m.ld16(r13 + thor::game::P73_5_OFF_OBJ_Z_POS16) + m.ld16(r13 + thor::game::P73_5_OFF_OBJ_Z_LIM16)));
            c.r[4] = obj;
            call(c, 0x060526C4u, thor::game::P73_5_FUNC_0600DEDC);
        }
    }
    c.r[5] = r13; c.r[4] = obj;
    call(c, 0x060526CAu, thor::game::P73_5_FUNC_0605251E);
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P73_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        m.st16(obj + 128u, 15u);
        call(c, 0x060526E4u, thor::game::P73_5_FUNC_06009F44);
        c.r[4] = c.r[0] & 7u;
        call(c, 0x060526ECu, thor::game::P73_5_FUNC_0601B348);
        const int32_t ang13 = static_cast<int16_t>(c.r[0]);
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_WORD58))));
        c.r[6] = 0x002D0000u;
        c.r[5] = static_cast<uint32_t>(ang13);
        c.r[4] = obj;
        call(c, 0x060526FCu, thor::game::P73_5_FUNC_0601B6EC);
        const uint32_t nx = m.ld32(obj + 16u) + m.ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_X32);
        const uint32_t ny = m.ld32(obj + 20u) + m.ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_Y32);
        m.st32(sp + 4u, nx);
        m.st32(sp, ny);
        c.r[15] = sp - 4u;
        m.st32(c.r[15], static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_WORD58)))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_Z_POS16))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sp + 4u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sp))));
        c.r[4] = obj;
        call(c, 0x06052726u, thor::game::P73_5_FUNC_06052888);
        c.r[15] = sp;
        if (c.r[0] != 0u) {
            c.r[6] = 0x00016000u;
            c.r[5] = static_cast<uint32_t>(ang13);
            c.r[4] = c.r[0];
            call(c, 0x06052736u, thor::game::P73_5_FUNC_0601B6E2);
        }
    }
    c.r[6] = thor::game::P73_5_FUNC_060523AA; c.r[5] = 2u; c.r[4] = obj;
    call(c, 0x06052740u, thor::game::P73_5_FUNC_0600E384);
    c.r[15] = sp + 8u;
}

/// @brief Native override for `0x060275DC`.
inline void p74_1_f_060275DC(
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
    const uint32_t sub = obj + thor::game::P74_1_OFF_SUBSTRUCT_D4;
    uint32_t slot = thor::game::P74_1_ADDR_OBJ_TABLE;
    uint32_t sp = c.r[15] - 8u;
    c.r[15] = sp;
    m.st32(sp + 4u, sub);
    for (int32_t rem = 43; rem > 0; --rem, slot += 0x0114u) {
        poll();
        if (static_cast<int16_t>(m.ld16(slot)) <= 0) {
            continue;
        }
        if ((m.ld16(slot + 2u) & 36u) == 0u || (m.ld8(slot + 7u) & 16u) != 0u || m.ld8(slot + 98u) != 0u) {
            continue;
        }
        c.r[15] = sp - 8u;
        m.st32(sp - 4u, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 24u)))));
        m.st32(sp - 8u, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u)))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(slot + 24u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(slot + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(slot + 16u))));
        call(c, 0x06027636u, thor::game::P74_1_FUNC_0606BEC4);
        c.r[15] = sp;
        if (static_cast<int32_t>(c.r[0]) > 80) {
            continue;
        }
        m.st8(slot + 100u, 32u);
        c.r[15] = sp - 4u;
        m.st32(sp - 4u, sp);
        c.r[7] = 64u;
        c.r[6] = (static_cast<uint32_t>(m.ld8(obj + 97u)) << 5) + 64u;
        c.r[5] = slot;
        c.r[4] = obj;
        call(c, 0x0602765Eu, thor::game::P74_1_FUNC_0600EAEC);
        c.r[15] = sp;
        m.st16(slot + 104u, static_cast<uint16_t>(c.r[0]));
        m.st8(slot + 98u, 4u);
        m.st8(slot + 99u, 0u);
        m.st8(slot + 102u, 64u);
        m.st32(slot + 192u, obj);
        c.r[5] = slot;
        c.r[4] = obj;
        call(c, 0x06027682u, thor::game::P74_1_FUNC_06019478);
        const int8_t dir = static_cast<int8_t>(m.ld8(slot + 101u));
        if (dir == 0) {
            m.st32(slot + 64u, 0u);
            m.st32(slot + 68u, 0xFFFBACCDu);
        } else if (dir == 1) {
            m.st32(slot + 64u, 0x00050000u);
            m.st32(slot + 68u, 0u);
        } else if (dir == 2) {
            m.st32(slot + 64u, 0u);
            m.st32(slot + 68u, 0x00045333u);
        } else if (dir == 3) {
            m.st32(slot + 64u, 0xFFFB0000u);
            m.st32(slot + 68u, 0u);
        }
        m.st32(slot + 48u, m.ld32(slot + 48u) + 0x00060000u);
    }
    if (static_cast<int16_t>(m.ld16(obj + 88u)) < 0x0180) {
        const uint16_t step = m.ld16(obj + 128u);
        m.st16(obj + 88u, static_cast<uint16_t>(m.ld16(obj + 88u) + step));
        m.st16(obj + 90u, static_cast<uint16_t>(m.ld16(obj + 90u) + step));
        m.st16(obj + 128u, static_cast<uint16_t>(step + 4u));
    } else if (m.ld16(sub + 24u) == 0u) {
        m.st16(obj + 128u, 16u);
        m.st16(obj + 88u, 32u);
        m.st16(obj + 90u, 32u);
        m.st16(sub + 24u, static_cast<uint16_t>(m.ld16(sub + 24u) + 1u));
    } else {
        m.st16(obj + 126u, 19u);
        m.st8(obj + 6u, m.ld8(obj + 6u) | 64u);
        m.st8(obj + 5u, m.ld8(obj + 5u) | 8u);
        m.st16(obj + 128u, 5u);
    }
    c.r[15] = sp + 8u;
}

/// @brief Native override for `0x0603CEA8`.
inline void p74_1_f_0603CEA8(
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
    const uint32_t sub = obj + thor::game::P74_1_OFF_SUBSTRUCT_D4;
    const uint32_t sp = c.r[15] - 12u;
    c.r[15] = sp;
    const uint32_t ref = m.ld32(sub + 20u);
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P74_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u; c.r[4] = obj;
        call(c, 0x0603CEC8u, thor::game::P74_1_FUNC_0600B1E6);
        m.st32(sub, m.ld32(sub) & 0xFFFBFFFEu);
        m.st32(obj + 8u, 0u);
        m.st8(obj + 7u, m.ld8(obj + 7u) | 9u);
        m.st32(obj + 48u, 0u);
        m.st32(obj + 24u, m.ld32(obj + 24u) + 0x00010000u);
        c.r[4] = obj;
        call(c, 0x0603CEEAu, thor::game::P74_1_FUNC_0600DEDC);
        const int16_t z_half = thor::game::p74_1_half_toward_zero(static_cast<int16_t>(m.ld16(ref + 36u)));
        const int32_t z_tgt = static_cast<int16_t>(m.ld16(ref + 24u)) + z_half;
        c.r[15] = sp - 4u;
        m.st32(sp - 4u, static_cast<uint32_t>(z_tgt));
        c.r[7] = static_cast<uint32_t>(z_tgt);
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ref + 24u))));
        c.r[5] = ref; c.r[4] = obj;
        call(c, 0x0603CF06u, thor::game::P74_1_FUNC_0601AA14);
        c.r[7] = static_cast<uint32_t>(z_tgt);
        c.r[6] = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 24u))));
        c.r[4] = 0u;
        call(c, 0x0603CF14u, thor::game::P74_1_FUNC_0601B44C);
        c.r[15] = sp;
        const uint32_t ang_z = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        m.st16(sub + 32u, static_cast<uint16_t>(ang_z));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 8u))));
        c.r[6] = (static_cast<uint32_t>(m.ld8(obj + 97u)) << 12) + 0x00013600u;
        c.r[5] = ang_z; c.r[4] = obj;
        call(c, 0x0603CF3Au, thor::game::P74_1_FUNC_0601B6EC);
        m.st32(sub + 16u, m.ld32(obj + 68u));
        c.r[5] = ref; c.r[4] = obj;
        call(c, 0x0603CF48u, thor::game::P74_1_FUNC_0601B488);
        const uint32_t ang_xy = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        m.st16(sub + 6u, static_cast<uint16_t>(ang_xy));
        c.r[6] = m.ld32(obj + 64u); c.r[5] = ang_xy; c.r[4] = obj;
        call(c, 0x0603CF5Au, thor::game::P74_1_FUNC_0601B6E2);
        m.st16(sub + 36u, 4u);
    } else {
        c.r[4] = obj;
        call(c, 0x0603CF92u, thor::game::P74_1_FUNC_0603D058);
        if (c.r[0] == 0u) {
            const int16_t rem = static_cast<int16_t>(m.ld16(sub + 36u) - 1u);
            m.st16(sub + 36u, static_cast<uint16_t>(rem));
            if (rem <= 0) {
                const int32_t z_tgt = static_cast<int16_t>(m.ld16(ref + 24u)) - 1;
                c.r[15] = sp - 4u;
                m.st32(sp - 4u, static_cast<uint32_t>(z_tgt));
                c.r[7] = static_cast<uint32_t>(z_tgt);
                c.r[5] = ref; c.r[4] = obj;
                call(c, 0x0603CFB4u, thor::game::P74_1_FUNC_0601AA14);
                c.r[7] = static_cast<uint32_t>(z_tgt);
                c.r[6] = c.r[0];
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 24u))));
                c.r[4] = 0u;
                call(c, 0x0603CFC2u, thor::game::P74_1_FUNC_0601B44C);
                c.r[15] = sp;
                const uint32_t tgt_z = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
                c.r[5] = ref; c.r[4] = obj;
                call(c, 0x0603CFCEu, thor::game::P74_1_FUNC_0601B488);
                const uint32_t tgt_xy = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
                c.r[6] = 6u; c.r[5] = tgt_xy;
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 6u))));
                call(c, 0x0603CFDEu, thor::game::P74_1_FUNC_0601B4C8);
                const uint32_t next_xy = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
                m.st16(sub + 6u, static_cast<uint16_t>(next_xy));
                c.r[6] = 6u; c.r[5] = tgt_z;
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 32u))));
                call(c, 0x0603CFF0u, thor::game::P74_1_FUNC_0601B4C8);
                const uint32_t next_z = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
                m.st16(sub + 32u, static_cast<uint16_t>(next_z));
                c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 8u))));
                c.r[6] = (static_cast<uint32_t>(m.ld8(obj + 97u)) << 12) + 0x00013600u;
                c.r[5] = next_z; c.r[4] = obj;
                call(c, 0x0603D016u, thor::game::P74_1_FUNC_0601B6EC);
                m.st32(sub + 16u, m.ld32(obj + 68u));
                c.r[6] = m.ld32(obj + 64u); c.r[5] = next_xy; c.r[4] = obj;
                call(c, 0x0603D028u, thor::game::P74_1_FUNC_0601B6E2);
                m.st16(sub + 36u, 4u);
            }
            m.st32(obj + 56u, m.ld32(obj + 56u) + m.ld32(obj + 64u));
            m.st32(obj + 60u, m.ld32(obj + 60u) + m.ld32(obj + 68u));
            m.st32(obj + 52u, m.ld32(obj + 52u) + m.ld32(sub + 16u));
        }
    }
    c.r[15] = sp + 12u;
}

} // namespace

bool dispatch_0th2_p70_74_s24(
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
        case 0x060525B8u: p73_5_f_060525B8(c, m, call, tail, poll); return true;
        case 0x060275DCu: p74_1_f_060275DC(c, m, call, tail, poll); return true;
        case 0x0603CEA8u: p74_1_f_0603CEA8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
