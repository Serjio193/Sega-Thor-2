/// @file standalone_0th2_p50_54_s23_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 23 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p53_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06051DD4`.
inline void p53_3_f_06051DD4(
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
        c.r[5] = 33u;
        c.r[4] = c.r[14];
        call(c, 0x06051DEAu, thor::game::P53_3_FUNC_0600B1E6);
        const uint8_t param = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE61));
        m.st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80, thor::game::p53_3_timer_145_sub_4x(param));
    } else {
        c.r[4] = c.r[14];
        call(c, 0x06051E02u, thor::game::P53_3_FUNC_06051C94);
        if (c.r[0] == 0u) {
            const int16_t next = static_cast<int16_t>(
                static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80)) - 1);
            m.st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
            if (next <= 0) {
                c.r[6] = thor::game::P53_3_PTR_06085E34;
                c.r[5] = 29u;
                c.r[4] = c.r[14];
                call(c, 0x06051E1Eu, thor::game::P53_3_FUNC_0601BF98);
            }
            c.r[6] = thor::game::P53_3_FUNC_06051ABC;
            c.r[5] = 0u;
            c.r[4] = c.r[14];
            c.r[14] = saved_r14;
            tail(c, thor::game::P53_3_FUNC_0600E384);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06054718`.
inline void p53_3_f_06054718(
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
    c.r[13] = c.r[4];
    c.r[15] -= 4u;
    c.r[4] = 1u;
    call(c, 0x06054728u, thor::game::P53_3_FUNC_06019344);
    c.r[14] = c.r[0];
    if (c.r[0] == 0u) {
        c.r[0] = 1u;
        c.r[15] += 4u;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    m.st32(c.r[15], c.r[14] + thor::game::P53_3_OFF_SUBSTRUCT_D4);
    c.r[0] = 0x114u;
    c.r[1] = c.r[14];
    c.r[2] = c.r[13];
    call(c, 0x0605473Eu, thor::game::P53_3_FUNC_0606DF28);
    m.st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE1E, 0u);
    c.r[6] = thor::game::P53_3_PTR_06085EE0;
    c.r[5] = 12u;
    c.r[4] = c.r[13];
    call(c, 0x0605474Eu, thor::game::P53_3_FUNC_0601BF98);
    const uint32_t sub = m.ld32(c.r[15]);
    m.st32(sub + 12u, c.r[13]);
    m.st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD18,
         static_cast<uint16_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD18)) + 15));
    c.r[4] = c.r[14];
    call(c, 0x0605475Eu, thor::game::P53_3_FUNC_0600DEDC);
    c.r[6] = thor::game::P53_3_PTR_06085EE0;
    c.r[5] = 14u;
    c.r[4] = c.r[14];
    call(c, 0x06054768u, thor::game::P53_3_FUNC_0601BF98);
    c.r[0] = 0u;
    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606825A`.
inline void p53_3_f_0606825A(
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
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        call(c, 0x06068270u, thor::game::P53_3_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5F, 2u);
        m.st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5E, 0x7Fu);
        m.st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7) | 1u);
        m.st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE67, 1u);
        c.r[4] = c.r[14];
        call(c, 0x0606828Eu, thor::game::P53_3_FUNC_060180C8);
        c.r[5] = 14u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_3_FUNC_06017010);
        return;
    }
    c.r[4] = c.r[14];
    call(c, 0x060682BCu, thor::game::P53_3_FUNC_060682D2);
    if (c.r[0] == 0u) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_3_FUNC_0600E380);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606CDA2`.
inline void p53_3_f_0606CDA2(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[12] = c.r[14] + thor::game::P53_3_OFF_SUBSTRUCT_D4;
    c.r[5] = 0u;
    call(c, 0x0606CDB6u, thor::game::P53_3_FUNC_0600E380);
    c.r[13] = 0u;
    if ((m.ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5) & 4u) != 0u &&
        static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD52)) == 4) {
        m.st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7) & 0xFEu);
        c.r[6] = 0x20u;
        c.r[5] = 0xC3u;
        c.r[4] = c.r[14];
        call(c, 0x0606CDD6u, thor::game::P53_3_FUNC_06013924);
        m.st8(c.r[12] + 42u, 0u);
    }
    if ((m.ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD7E, 0u);
        m.st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD4C, 0u);
        m.st8(c.r[12] + 47u, 0u);
        m.st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80, 0xF0u);
    }
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606E4E2`.
inline void p53_3_f_0606E4E2(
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
    if (c.r[14] == 0u) {
        c.r[4] = 0x504u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_3_FUNC_0606F518);
        return;
    }
    if (static_cast<int32_t>(c.r[5]) <= 0) {
        c.r[4] = 0x503u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_3_FUNC_0606F518);
        return;
    }
    const uint32_t vtbl = m.ld32(c.r[14]);
    const uint32_t target = m.ld32(vtbl + thor::game::P53_3_OFF_VTABLE_170);
    c.r[4] = c.r[14];
    c.r[14] = saved_r14;
    poll();
    tail(c, target);
}

/// @brief Native override for `0x06073194`.
inline void p53_3_f_06073194(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r14 = c.r[14];
    int32_t count = static_cast<int32_t>(m.ld32(c.r[15] + 4u)) >> 2;
    uint32_t src = m.ld32(c.r[15] + 0u);
    uint32_t dst = c.r[7];
    const uint32_t bytes = static_cast<uint32_t>(count) << 2;
    dst += bytes;
    src += bytes;
    while (count > 0) {
        src -= 4u;
        count -= 1;
        const uint32_t val = m.ld32(src);
        dst -= 4u;
        m.st32(dst, val);
        if (count > 0) {
            poll();
        }
    }
    uint32_t out_ptr = m.ld32(c.r[4] + 112u) + c.r[7];
    if (c.r[7] == m.ld32(c.r[5] + 32u) || c.r[7] == m.ld32(c.r[4] + 116u)) {
        if (m.ld8(c.r[6] + 38u) == 16u) {
            out_ptr -= 2u;
            m.st16(out_ptr, m.ld16(c.r[7]));
        } else {
            out_ptr -= 1u;
            m.st8(out_ptr, m.ld8(c.r[7]));
        }
    }
    c.r[12] = saved_r12;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06077FAC`.
inline void p53_3_f_06077FAC(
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
    c.r[13] = c.r[4];
    c.r[15] -= 8u;
    c.r[14] = thor::game::P53_3_PTR_25898000;
    m.st32(c.r[15] + 4u, c.r[5]);
    c.r[4] = 0u;
    call(c, 0x06077FC0u, thor::game::P53_3_FUNC_0607CEE8);
    if (c.r[0] != 0u) {
        c.r[15] += 8u;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    uint32_t dst = m.ld32(c.r[15] + 4u);
    int32_t i = 0;
    const int32_t count = static_cast<int32_t>(c.r[13]);
    while (i < count) {
        i += 1;
        m.st16(dst, m.ld16(c.r[14]));
        dst += 2u;
        if (i < count) {
            poll();
        }
    }
    c.r[4] = c.r[15];
    call(c, 0x06077FF8u, thor::game::P53_3_FUNC_0607CF48);
    if (c.r[0] == 0u && c.r[13] != m.ld32(c.r[15])) {
        c.r[0] = 0xFFFFFFF9u;
    }
    c.r[15] += 8u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080B08`.
inline void p53_3_f_06080B08(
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
    m.st8(thor::game::P53_3_PTR_0608866A, 0u);
    c.r[5] = m.ld32(thor::game::P53_3_PTR_06088658);
    c.r[4] = 73u;
    call(c, 0x06080B36u, m.ld32(thor::game::P53_3_PTR_06000300));
    c.r[5] = m.ld32(thor::game::P53_3_PTR_06088664);
    c.r[4] = 73u;
    call(c, 0x06080B42u, m.ld32(thor::game::P53_3_PTR_06000310));
    m.st8(thor::game::P53_3_PTR_0608866A, 0u);
    sh2_set_sr(c, ((sh2_get_sr(c) & 0xFFFFFF0Fu) | (old_imask << 4)) & 0x3F3u);
    poll();
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s23(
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
        case 0x06051DD4u: p53_3_f_06051DD4(c, m, call, tail, poll); return true;
        case 0x06054718u: p53_3_f_06054718(c, m, call, tail, poll); return true;
        case 0x0606825Au: p53_3_f_0606825A(c, m, call, tail, poll); return true;
        case 0x0606CDA2u: p53_3_f_0606CDA2(c, m, call, tail, poll); return true;
        case 0x0606E4E2u: p53_3_f_0606E4E2(c, m, call, tail, poll); return true;
        case 0x06073194u: p53_3_f_06073194(c, m, call, tail, poll); return true;
        case 0x06077FACu: p53_3_f_06077FAC(c, m, call, tail, poll); return true;
        case 0x06080B08u: p53_3_f_06080B08(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
