/// @file standalone_0th2_p50_54_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 6 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p50_0th2_4.hpp"
#include "thor/game/p50_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0606841E` (timer80-gated `0x0600B1E6` or `0x06068402` -> tail `0x0601BF98`).
 */
inline void p50_4_f_0606841E(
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
    c.r[3]  = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P50_4_OFF_OBJ_WORD80 + c.r[14])));
    c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[2] = thor::game::P50_4_FUNC_0600B1E6;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, thor::game::P50_4_RET_06068434, thor::game::P50_4_FUNC_0600B1E6);
        c.r[3] = 0u;
        m.st8(thor::game::P50_4_OFF_OBJ_BYTE5F + c.r[14], c.r[3]);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 7u))) | 0x11u;
        m.st8(c.r[14] + 7u, c.r[0]);
        c.r[0] = thor::game::P50_4_OFF_OBJ_WORD76;
        m.st16(c.r[0] + c.r[14], c.r[3]);
    } else {
        c.r[4] = c.r[14];
        call(c, thor::game::P50_4_RET_0606844A, thor::game::P50_4_FUNC_06068402);
        c.t = (c.r[0] == 0u);
        if (!c.t) {
            c.r[5] = 0xFFFFFFF8u;
            c.r[3] = thor::game::P50_4_FUNC_0601A920;
            c.r[4] = c.r[14];
            call(c, thor::game::P50_4_RET_06068456, thor::game::P50_4_FUNC_0601A920);
            c.r[5]  = 1u;
            c.r[4]  = c.r[14];
            c.r[2]  = thor::game::P50_4_FUNC_0601BF98;
            c.r[6]  = thor::game::P50_4_ADDR_06086340;
            c.r[14] = saved_r14;
            tail(c, thor::game::P50_4_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606ACA0` (timer80-gated `0x0600B1E6` + flags or `+0xD4+6 -> +0x95`).
 */
inline void p50_4_f_0606ACA0(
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
    c.r[3]  = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P50_4_OFF_OBJ_WORD80 + c.r[14])));
    c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[5] = 5u;
        c.r[2] = thor::game::P50_4_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        call(c, thor::game::P50_4_RET_0606ACB6, thor::game::P50_4_FUNC_0600B1E6);
        c.r[0] = 0xFFFFFF96u;
        m.st8(c.r[14] + 7u, c.r[0]);
        c.r[3] = 0x10u;
        c.r[0] = thor::game::P50_4_OFF_OBJ_BYTE1C;
        c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14]))) | c.r[3];
        m.st8(c.r[0] + c.r[14], c.r[2]);
    } else {
        c.r[4] = thor::game::P50_4_OFF_SUBSTRUCT_D4 + c.r[14];
        c.r[3] = thor::game::P50_4_ADDR_060917C2;
        c.r[1] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
        c.t    = (c.r[1] == 0u);
        if (c.t) {
            c.r[3] = 0u;
        } else {
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4] + 6u)));
            c.r[3] = c.r[0] & 0xFFu;
        }
        c.r[0] = thor::game::P50_4_OFF_OBJ_BYTE95;
        m.st8(c.r[0] + c.r[14], c.r[3]);
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06071238` (IRQ-masked call to `0x060711F0` storing result at `+52 + 0x94`).
 */
inline void p50_4_f_06071238(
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
    const uint32_t saved_r13 = c.r[13];
    c.r[4]  = m.ld32(c.r[4]);
    c.r[14] = c.r[4] + thor::game::P50_4_OFF_SUB52;
    c.r[13] = (sh2_get_sr(c) >> 4u) & 0xFu;
    c.r[3]  = thor::game::P50_4_SR_IMASK_CLEAR;
    c.r[0]  = (sh2_get_sr(c) & c.r[3]) | thor::game::P50_4_SR_IMASK_ALL;
    sh2_set_sr(c, c.r[0] & thor::game::P50_4_SR_VALID_MASK);
    poll();
    call(c, thor::game::P50_4_RET_0607125C, thor::game::P50_4_FUNC_060711F0);
    c.r[1] = thor::game::P50_4_OFF_SUB52_LONG94 + c.r[14];
    m.st32(c.r[1], c.r[0]);
    c.r[2] = thor::game::P50_4_SR_IMASK_CLEAR;
    c.r[3] = sh2_get_sr(c) & c.r[2];
    c.r[0] = ((c.r[13] & 0xFu) << 4u) | c.r[3];
    sh2_set_sr(c, c.r[0] & thor::game::P50_4_SR_VALID_MASK);
    poll();
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607EAC8` (`0x0607F204(@(4, r4))` + inlined `0x0607F1A8` channel release).
 */
inline void p50_4_f_0607EAC8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[4]);
    c.r[3] = thor::game::P50_4_FUNC_0607F204;
    c.r[4] = m.ld32(c.r[4] + 4u);
    call(c, thor::game::P50_4_RET_0607EAD4, thor::game::P50_4_FUNC_0607F204);
    c.r[4] = m.ld32(c.r[15]);
    c.r[4] = m.ld32(c.r[4] + 12u);
    c.r[15] += 4u;
    c.r[3] = 0x0607F1A8u;
    if (!thor::game::p50_4_is_valid_channel(static_cast<int32_t>(c.r[4]))) {
        c.r[0] = thor::game::P50_4_ERR_BAD_CHANNEL;
        c.pc   = c.pr;
        return;
    }
    c.r[5] = thor::game::P50_4_ADDR_06088648;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(m.ld32(c.r[5]) + 24u + c.r[4])));
    c.t    = (c.r[0] == 1u);
    if (!c.t) {
        c.r[0] = thor::game::P50_4_ERR_INACTIVE_CHAN;
        c.pc   = c.pr;
        return;
    }
    c.r[3] = m.ld32(c.r[5]) + 24u;
    c.r[4] += c.r[3];
    c.r[2] = 0u;
    m.st8(c.r[4], c.r[2]);
    c.r[0] = 0u;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06081744` (stack-buffered `0x45` command via `0x06081898` / `0x060818AA`).
 */
inline void p50_4_f_06081744(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P50_4_STACK_FRAME_24;
    m.st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = c.r[15] + 16u;
    m.st32(c.r[15], c.r[5]);
    c.r[3] = thor::game::P50_4_FUNC_06081898;
    call(c, thor::game::P50_4_RET_06081754, thor::game::P50_4_FUNC_06081898);
    c.r[2] = c.r[15] + 16u;
    c.r[3] = thor::game::P50_4_VAL_CMD_45;
    c.r[6] = c.r[15] + 8u;
    c.r[5] = c.r[15] + 16u;
    m.st8(c.r[2], c.r[3]);
    c.r[2] = c.r[15] + 16u;
    c.r[3] = m.ld32(c.r[15] + 4u);
    c.r[0] = c.r[3] & 0xFFu;
    m.st8(c.r[2] + 4u, c.r[0]);
    c.r[3] = thor::game::P50_4_FUNC_060818AA;
    c.r[4] = 0u;
    call(c, thor::game::P50_4_RET_06081774, thor::game::P50_4_FUNC_060818AA);
    c.r[4] = c.r[0];
    c.r[3] = c.r[15] + 8u;
    c.r[2] = m.ld32(c.r[15]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 1u)));
    c.r[1] = c.r[0] & 0xFFu;
    m.st32(c.r[2], c.r[1]);
    c.r[15] += thor::game::P50_4_STACK_FRAME_24;
    c.r[0] = c.r[4];
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06033662` (dual probe via `0x0603359E` / `0x06009F44` / `0x060333C0`).
 */
inline void p50_5_f_06033662(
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
    c.r[5]  = thor::game::P50_5_PARAM_06033662_R5A;
    call(c, thor::game::P50_5_RET_0603366C, thor::game::P50_5_FUNC_0603359E);
    if (c.r[0] == 0u) {
        call(c, thor::game::P50_5_RET_06033676, thor::game::P50_5_FUNC_06009F44);
        if ((c.r[0] & 0xFu) == 0u) {
            c.r[4] = c.r[14];
            call(c, thor::game::P50_5_RET_0603367E, thor::game::P50_5_FUNC_060333C0);
        } else {
            c.r[0] = 0u;
        }
    } else {
        c.r[5] = thor::game::P50_5_PARAM_06033662_R5B;
        c.r[4] = c.r[14];
        call(c, thor::game::P50_5_RET_0603368A, thor::game::P50_5_FUNC_0603359E);
        if (c.r[0] == 0u) {
            call(c, thor::game::P50_5_RET_0603369E, thor::game::P50_5_FUNC_06009F44);
            if ((c.r[0] & 0x3u) == 0u) {
                c.r[4] = c.r[14];
                call(c, thor::game::P50_5_RET_060336AE, thor::game::P50_5_FUNC_060333C0);
            } else {
                c.r[0] = 0u;
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0603A502` (timer80 check -> flag set or `0x06038008` / tail `0x0601BF98`).
 */
inline void p50_5_f_0603A502(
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
    const int32_t timer = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        m.st8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE6,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE6)) | thor::game::P50_5_FLAG_BYTE6_40);
        m.st8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE5,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE5)) | thor::game::P50_5_FLAG_BYTE5_08);
        m.st8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE7)) | thor::game::P50_5_FLAG_BYTE7_11);
    } else {
        c.r[6] = thor::game::P50_5_PARAM_0603A502_R6;
        c.r[5] = thor::game::P50_5_PARAM_0603A502_R5;
        c.r[4] = c.r[14];
        call(c, thor::game::P50_5_RET_0603A52E, thor::game::P50_5_FUNC_06038008);
        if (c.r[0] != 0u) {
            c.r[5]  = thor::game::P50_5_PARAM_0603A502_TAIL_R5;
            c.r[4]  = c.r[14];
            c.r[6]  = thor::game::P50_5_ADDR_0608585C;
            c.r[14] = saved_r14;
            tail(c, thor::game::P50_5_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0603AC5C` (timer80 countdown & `+0xD4` flag update via `0x0600B1E6` / `0x0603AC14`).
 */
inline void p50_5_f_0603AC5C(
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
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P50_5_OFF_SUBSTRUCT_D4;
    const int32_t timer = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[13] + 4u))));
        c.r[4] = c.r[14];
        call(c, thor::game::P50_5_RET_0603AC7A, thor::game::P50_5_FUNC_0600B1E6);
        m.st32(c.r[13], m.ld32(c.r[13]) & thor::game::P50_5_MASK_CLEAR_BE);
    } else {
        c.r[4] = c.r[14];
        call(c, thor::game::P50_5_RET_0603AC88, thor::game::P50_5_FUNC_0603AC14);
        if (c.r[0] == 0u) {
            const int16_t next_timer = static_cast<int16_t>(
                static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD80)) - 1);
            m.st16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next_timer));
            if (next_timer <= 0) {
                m.st32(c.r[13], m.ld32(c.r[13]) | thor::game::P50_5_MASK_SET_43);
            }
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s6(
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
        case 0x0606841Eu: p50_4_f_0606841E(c, m, call, tail, poll); return true;
        case 0x0606ACA0u: p50_4_f_0606ACA0(c, m, call, tail, poll); return true;
        case 0x06071238u: p50_4_f_06071238(c, m, call, tail, poll); return true;
        case 0x0607EAC8u: p50_4_f_0607EAC8(c, m, call, tail, poll); return true;
        case 0x06081744u: p50_4_f_06081744(c, m, call, tail, poll); return true;
        case 0x06033662u: p50_5_f_06033662(c, m, call, tail, poll); return true;
        case 0x0603A502u: p50_5_f_0603A502(c, m, call, tail, poll); return true;
        case 0x0603AC5Cu: p50_5_f_0603AC5C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
