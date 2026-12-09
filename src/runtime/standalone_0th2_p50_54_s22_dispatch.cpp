/// @file standalone_0th2_p50_54_s22_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 22 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p53_0th2_2.hpp"
#include "thor/game/p53_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06066E20`.
inline void p53_2_f_06066E20(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, 0x06066E36u, thor::game::P53_2_FUNC_0601A904);
        m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE5F, 2u);
        m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) | 0x19u);
        c.r[5] = 0x200u;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD58)));
        call(c, 0x06066E4Cu, thor::game::P53_2_FUNC_0600406C);
        m.st16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD58, static_cast<uint16_t>(c.r[0]));
        m.st16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD5A, static_cast<uint16_t>(c.r[0]));
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    if ((m.ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_2_FUNC_0601A7C0);
        return;
    }
    c.r[5] = 1u;
    c.r[4] = c.r[14];
    c.r[14] = saved_r14;
    tail(c, thor::game::P53_2_FUNC_0600E380);
}

/// @brief Native override for `0x06068B2A`.
inline void p53_2_f_06068B2A(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        call(c, 0x06068B40u, thor::game::P53_2_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE5F, 4u);
        m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) | 5u);
        m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE5E, 0xBFu);
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        call(c, 0x06068B5Au, thor::game::P53_2_FUNC_060180B8);
        m.st16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD76, 1u);
        m.st16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD02,
             m.ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD02) | 0x800u);
        c.r[5] = 16u;
        c.r[4] = c.r[14];
        call(c, 0x06068B70u, thor::game::P53_2_FUNC_06017010);
        m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE67, 1u);
    } else {
        c.r[4] = c.r[14];
        call(c, 0x06068B7Eu, thor::game::P53_2_FUNC_06018090);
        c.r[4] = c.r[14];
        call(c, 0x06068B82u, thor::game::P53_2_FUNC_06068AB8);
        c.t = (c.r[0] == 0u);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606B1B4`.
inline void p53_2_f_0606B1B4(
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
    c.r[13] = c.r[14] + thor::game::P53_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, 0x0606B1D0u, thor::game::P53_2_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE5F, 5u);
        m.st32(c.r[13] + 12u, m.ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_VEL_Z));
    } else {
        c.r[4] = c.r[14];
        call(c, 0x0606B1DEu, thor::game::P53_2_FUNC_0606B0B4);
        if (c.r[0] == 0u) {
            bool write_vel = true;
            if ((m.ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_FLAGS8) & 2u) != 0u) {
                c.r[4] = c.r[14];
                call(c, 0x0606B1ECu, thor::game::P53_2_FUNC_0606B278);
                if (static_cast<int32_t>(m.ld32(c.r[13] + 12u)) <= static_cast<int32_t>(0xFFFA0000u)) {
                    c.r[6] = thor::game::P53_2_PTR_06086470;
                    c.r[5] = 1u;
                    c.r[4] = c.r[14];
                    c.r[13] = saved_r13;
                    c.r[14] = saved_r14;
                    tail(c, thor::game::P53_2_FUNC_0601BF98);
                    return;
                }
            }
            if (write_vel) {
                m.st32(c.r[13] + 12u, m.ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_VEL_Z));
            }
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606F81C`.
inline void p53_2_f_0606F81C(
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
    const int32_t idx = thor::game::p53_2_slot_index(c.r[4]);
    c.r[13] = static_cast<uint32_t>(idx);
    c.r[14] = thor::game::P53_2_PTR_06086528;
    const uint32_t active = m.ld32(c.r[14]);
    const uint32_t mask = m.ld32(thor::game::P53_2_PTR_06086638 + (static_cast<uint32_t>(idx) << 2));
    if ((mask & active) == 0u) {
        c.r[4] = 0x201u;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_2_FUNC_0606F518);
        return;
    }
    call(c, 0x0606F878u, thor::game::P53_2_FUNC_0606FB8C);
    const uint32_t slot_mask = m.ld32(thor::game::P53_2_PTR_06086638 + (c.r[13] << 2));
    const uint32_t updated = m.ld32(c.r[14]) & ~slot_mask;
    m.st32(c.r[14], updated);
    if (updated == 0u) {
        m.st32(thor::game::P53_2_PTR_060B1C6C, 0u);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080A98`.
inline void p53_2_f_06080A98(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t old_imask = (sh2_get_sr(c) >> 4) & 0xFu;
    sh2_set_sr(c, ((sh2_get_sr(c) & 0xFFFFFF0Fu) | 0xF0u) & 0x3F3u);
    poll();
    m.st8(thor::game::P53_2_PTR_06088669, 0u);
    c.r[5] = m.ld32(thor::game::P53_2_PTR_06088654);
    c.r[4] = 74u;
    call(c, 0x06080AC6u, m.ld32(thor::game::P53_2_PTR_06000300));
    c.r[5] = m.ld32(thor::game::P53_2_PTR_06088660);
    c.r[4] = 74u;
    call(c, 0x06080AD2u, m.ld32(thor::game::P53_2_PTR_06000310));
    m.st8(thor::game::P53_2_PTR_06088669, 0u);
    sh2_set_sr(c, ((sh2_get_sr(c) & 0xFFFFFF0Fu) | (old_imask << 4)) & 0x3F3u);
    poll();
    c.pc = c.pr;
}

/// @brief Native override for `0x06081074`.
inline void p53_2_f_06081074(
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
    call(c, 0x06081088u, thor::game::P53_2_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 16u;
    m.st8(pkt + 0u, 101u);
    m.st8(pkt + 1u, static_cast<uint8_t>(m.ld32(c.r[15] + 12u) & 0xFFu));
    m.st16(pkt + 2u, static_cast<uint16_t>(m.ld32(c.r[15] + 0u) & 0xFFFFu));
    m.st8(pkt + 4u, static_cast<uint8_t>(m.ld32(c.r[15] + 8u) & 0xFFu));
    m.st16(pkt + 6u, static_cast<uint16_t>(m.ld32(c.r[15] + 4u) & 0xFFFFu));
    c.r[5] = pkt;
    c.r[4] = 0x100u;
    call(c, 0x060810C4u, thor::game::P53_2_FUNC_060818AE);
    c.r[15] += 24u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06040E8C`.
inline void p53_3_f_06040E8C(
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
    const uint32_t sub = c.r[14] + thor::game::P53_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 4u;
        c.r[4] = c.r[14];
        call(c, 0x06040EA6u, thor::game::P53_3_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7) | 0x10u);
        m.st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5C,
            m.ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE65) ^ 2u);
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        call(c, 0x06040EC0u, thor::game::P53_3_FUNC_0601CE06);
        m.st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5D, 32u);
    } else if ((m.ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD8A, 0u);
        m.st32(sub + 8u, m.ld32(sub + 4u));
        c.r[6] = thor::game::P53_3_PTR_06085A3C;
        c.r[5] = 8u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_3_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06042CA8`.
inline void p53_3_f_06042CA8(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 41u;
        c.r[4] = c.r[14];
        call(c, 0x06042CBEu, thor::game::P53_3_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7) | 0x20u);
    } else {
        c.r[4] = c.r[14];
        call(c, 0x06042CCCu, thor::game::P53_3_FUNC_06041904);
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            call(c, 0x06042CD6u, thor::game::P53_3_FUNC_06041AA6);
            if (c.r[0] != 0u) {
                m.st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7,
                    m.ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7) & 0xDFu);
            } else if ((m.ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
                m.st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7,
                    m.ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7) & 0xDFu);
                c.r[6] = thor::game::P53_3_PTR_06085A70;
                c.r[5] = 0u;
                c.r[4] = c.r[14];
                c.r[14] = saved_r14;
                tail(c, thor::game::P53_3_FUNC_0601BF98);
                return;
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06051A0C`.
inline void p53_3_f_06051A0C(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 43u;
        c.r[4] = c.r[14];
        call(c, 0x06051A22u, thor::game::P53_3_FUNC_0600B1E6);
        const uint8_t param = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE61));
        m.st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80, thor::game::p53_3_timer_90_sub_6x(param));
    } else {
        c.r[4] = c.r[14];
        call(c, 0x06051A3Eu, thor::game::P53_3_FUNC_060517C4);
        if (c.r[0] == 0u) {
            const int16_t next = static_cast<int16_t>(
                static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80)) - 1);
            m.st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
            if (next <= 0) {
                c.r[6] = thor::game::P53_3_PTR_06085E34;
                c.r[5] = 26u;
                c.r[4] = c.r[14];
                c.r[14] = saved_r14;
                tail(c, thor::game::P53_3_FUNC_0601BF98);
                return;
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s22(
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
        case 0x06066E20u: p53_2_f_06066E20(c, m, call, tail, poll); return true;
        case 0x06068B2Au: p53_2_f_06068B2A(c, m, call, tail, poll); return true;
        case 0x0606B1B4u: p53_2_f_0606B1B4(c, m, call, tail, poll); return true;
        case 0x0606F81Cu: p53_2_f_0606F81C(c, m, call, tail, poll); return true;
        case 0x06080A98u: p53_2_f_06080A98(c, m, call, tail, poll); return true;
        case 0x06081074u: p53_2_f_06081074(c, m, call, tail, poll); return true;
        case 0x06040E8Cu: p53_3_f_06040E8C(c, m, call, tail, poll); return true;
        case 0x06042CA8u: p53_3_f_06042CA8(c, m, call, tail, poll); return true;
        case 0x06051A0Cu: p53_3_f_06051A0C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
