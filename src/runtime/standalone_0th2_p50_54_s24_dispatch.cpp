/// @file standalone_0th2_p50_54_s24_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 24 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p53_0th2_3.hpp"
#include "thor/game/p53_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060810D8`.
inline void p53_3_f_060810D8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 24u;
    m.st32(c.r[15] + 8u, c.r[4]);
    m.st32(c.r[15] + 0u, c.r[5]);
    m.st32(c.r[15] + 4u, c.r[6]);
    m.st32(c.r[15] + 12u, c.r[7]);
    c.r[4] = c.r[15] + 16u;
    call(c, 0x060810ECu, thor::game::P53_3_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 16u;
    m.st8(pkt + 0u, 102u);
    m.st8(pkt + 1u, static_cast<uint8_t>(m.ld32(c.r[15] + 12u) & 0xFFu));
    m.st16(pkt + 2u, static_cast<uint16_t>(m.ld32(c.r[15] + 0u) & 0xFFFFu));
    m.st8(pkt + 4u, static_cast<uint8_t>(m.ld32(c.r[15] + 8u) & 0xFFu));
    m.st16(pkt + 6u, static_cast<uint16_t>(m.ld32(c.r[15] + 4u) & 0xFFFFu));
    c.r[5] = pkt;
    c.r[4] = 0x100u;
    call(c, 0x06081128u, thor::game::P53_3_FUNC_060818AE);
    c.r[15] += 24u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06017D54`.
inline void p53_4_f_06017D54(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int16_t id = static_cast<int16_t>(m.ld16(c.r[14]) & 0x7FFFu);
    c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(id));
    if (id == 11) {
        call(c, 0x06017D6Eu, thor::game::P53_4_FUNC_060171B4);
    } else {
        call(c, 0x06017D78u, thor::game::P53_4_FUNC_0601715E);
    }
    c.r[4] = c.r[0];
    if (c.r[0] == 0u) {
        c.r[0] = 1u;
    } else {
        if (id == 11) {
            c.r[5] = c.r[14];
            call(c, 0x06017D9Cu, thor::game::P53_4_FUNC_06017FC4);
        } else if (id == 12) {
            c.r[5] = c.r[14];
            call(c, 0x06017D94u, thor::game::P53_4_FUNC_06017F28);
        } else {
            c.r[6] = c.r[13];
            c.r[5] = c.r[14];
            call(c, 0x06017DA6u, thor::game::P53_4_FUNC_06017DE0);
        }
        c.r[0] = 0u;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060429C4`.
inline void p53_4_f_060429C4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P53_4_OFF_SUBSTRUCT_D4;
    if ((m.ld8(c.r[13] + 4u) & 1u) == 0u) {
        c.r[6] = 20u;
        c.r[5] = 70u;
        c.r[4] = c.r[14];
        call(c, 0x060429E0u, thor::game::P53_4_FUNC_06042506);
        if (c.r[0] != 0u) {
            c.r[13] = m.ld32(c.r[13]);
            c.r[5] = c.r[14];
            c.r[4] = c.r[13];
            call(c, 0x060429EEu, thor::game::P53_4_FUNC_0601B23A);
            const int8_t dir = static_cast<int8_t>(c.r[0]);
            if (dir == static_cast<int8_t>(m.ld8(c.r[13] + thor::game::P53_4_OFF_OBJ_BYTE5C)) &&
                dir == (static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE5C)) ^ 2) &&
                static_cast<int8_t>(m.ld8(c.r[13] + thor::game::P53_4_OFF_OBJ_BYTE_DF)) != 0) {
                c.r[6] = thor::game::P53_4_PTR_06085A70;
                c.r[5] = 16u;
                c.r[4] = c.r[14];
                call(c, 0x06042A14u, thor::game::P53_4_FUNC_0601BF98);
                c.r[0] = 1u;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                c.pc = c.pr;
                return;
            }
        }
    }
    c.r[0] = 0u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605274E`.
inline void p53_4_f_0605274E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 38u;
        c.r[4] = c.r[14];
        call(c, 0x06052764u, thor::game::P53_4_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE7) | 0x18u);
    } else {
        c.r[4] = c.r[14];
        call(c, 0x06052770u, thor::game::P53_4_FUNC_060523E6);
        if (c.r[0] == 0u) {
            c.r[6] = thor::game::P53_4_FUNC_060523AA;
            c.r[5] = 2u;
            c.r[4] = c.r[14];
            call(c, 0x0605277Eu, thor::game::P53_4_FUNC_0600E384);
            const uint8_t b5 = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE5));
            if ((b5 & 1u) != 0u) {
                m.st16(c.r[14], 0u);
            } else if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD52)) >= 4 &&
                       (b5 & 4u) != 0u) {
                m.st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD76, 1u);
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06053B36`.
inline void p53_4_f_06053B36(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P53_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 78u;
        c.r[4] = c.r[14];
        call(c, 0x06053B52u, thor::game::P53_4_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE5C, 0u);
        m.st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD02, 0x100u);
        m.st8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE5F, 3u);
        m.st8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE6,
            m.ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE6) | 0x14u);
        m.st8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE7, 29u);
    } else {
        c.r[13] = m.ld32(sub);
        c.r[5] = c.r[13];
        c.r[4] = c.r[14];
        call(c, 0x06053B76u, thor::game::P53_4_FUNC_06053BFA);
        c.r[4] = c.r[14];
        call(c, 0x06053B7Au, thor::game::P53_4_FUNC_06053B0E);
        if (c.r[0] == 0u) {
            c.r[5] = c.r[13];
            c.r[4] = c.r[14];
            call(c, 0x06053B84u, thor::game::P53_4_FUNC_06053C10);
            c.r[5] = 1u;
            c.r[4] = c.r[14];
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, thor::game::P53_4_FUNC_06052BD2);
            return;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605CD9A`.
inline void p53_4_f_0605CD9A(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[5] = 5u;
    call(c, 0x0605CDA6u, thor::game::P53_4_FUNC_0600E380);
    if (c.r[0] == 1u ||
        static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD58)) < 30) {
        m.st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD80, 2u);
        m.st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD02, 0x20u);
        m.st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD7E, 17u);
    } else {
        m.st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD58,
             static_cast<uint16_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD58)) - 6));
        m.st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD5A,
             static_cast<uint16_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD5A)) - 6));
    }
    m.st32(c.r[14] + thor::game::P53_4_OFF_OBJ_POS_X32,
         m.ld32(c.r[14] + thor::game::P53_4_OFF_OBJ_POS_X32) + m.ld32(c.r[14] + thor::game::P53_4_OFF_OBJ_VEL_X32));
    m.st32(c.r[14] + thor::game::P53_4_OFF_OBJ_POS_Y32,
         m.ld32(c.r[14] + thor::game::P53_4_OFF_OBJ_POS_Y32) + m.ld32(c.r[14] + thor::game::P53_4_OFF_OBJ_VEL_Y32));
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06062C0A`.
inline void p53_4_f_06062C0A(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 8u;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = 1u;
    call(c, 0x06062C18u, thor::game::P53_4_FUNC_06019344);
    c.r[14] = c.r[0];
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        c.r[15] += 8u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    m.st32(c.r[15] + 4u, c.r[14] + thor::game::P53_4_OFF_SUBSTRUCT_D4);
    c.r[5] = c.r[14];
    c.r[4] = m.ld32(c.r[15]);
    call(c, 0x06062C2Cu, thor::game::P53_4_FUNC_06019386);
    c.r[5] = 16u;
    c.r[4] = c.r[14];
    call(c, 0x06062C34u, thor::game::P53_4_FUNC_0601A920);
    c.r[4] = c.r[14];
    call(c, 0x06062C3Au, thor::game::P53_4_FUNC_0600DEDC);
    const uint32_t sub = m.ld32(c.r[15] + 4u);
    m.st16(sub + 14u, thor::game::p53_4_word14_from_param(m.ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE61)));
    c.r[6] = thor::game::P53_4_PTR_06086130;
    c.r[5] = 12u;
    c.r[4] = c.r[14];
    call(c, 0x06062C58u, thor::game::P53_4_FUNC_0601BF98);
    c.r[0] = 1u;
    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060682D2`.
inline void p53_4_f_060682D2(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int32_t>(m.ld32(c.r[14] + thor::game::P53_4_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(c.r[14] + thor::game::P53_4_OFF_OBJ_VEL_Z, 0u);
    }
    if (static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE62)) != 0) {
        m.st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD50,
             static_cast<uint16_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD50)) + 1));
        const int8_t rem = static_cast<int8_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE62)) - 1);
        m.st8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE62, static_cast<uint8_t>(rem));
        if (rem != 0) {
            c.r[0] = 0xFFFFFFFFu;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = c.r[14];
        call(c, 0x06068318u, thor::game::P53_4_FUNC_060180B8);
        m.st8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE66, 0u);
    }
    c.r[0] = 0u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s24(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x060810D8u: p53_3_f_060810D8(c, m, call, tail, poll); return true;
        case 0x06017D54u: p53_4_f_06017D54(c, m, call, tail, poll); return true;
        case 0x060429C4u: p53_4_f_060429C4(c, m, call, tail, poll); return true;
        case 0x0605274Eu: p53_4_f_0605274E(c, m, call, tail, poll); return true;
        case 0x06053B36u: p53_4_f_06053B36(c, m, call, tail, poll); return true;
        case 0x0605CD9Au: p53_4_f_0605CD9A(c, m, call, tail, poll); return true;
        case 0x06062C0Au: p53_4_f_06062C0A(c, m, call, tail, poll); return true;
        case 0x060682D2u: p53_4_f_060682D2(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
