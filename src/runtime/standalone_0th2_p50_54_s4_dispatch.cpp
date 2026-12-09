/// @file standalone_0th2_p50_54_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 4 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p50_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0604CCEE` (32-entry ring step on `+0x76` -> `+16/+20/+24/+0x4C`).
 */
inline void p50_3_f_0604CCEE(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[2] = thor::game::P50_3_FUNC_0606DD04;
    c.r[1] = thor::game::P50_3_OFF_OBJ_WORD76 + c.r[4];
    c.r[6] = thor::game::P50_3_OFF_SUBSTRUCT_D4 + c.r[4];

    const int16_t cur_idx = static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P50_3_OFF_OBJ_WORD76));
    c.r[0] = thor::game::p50_3_prev_ring_index(cur_idx);
    m.st16(c.r[1], c.r[0]);

    c.r[3] = m.ld32(c.r[6] + thor::game::P50_3_OFF_D4_LONG4);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P50_3_OFF_OBJ_WORD76)));
    c.r[5] = (c.r[5] << 3u) + c.r[3];
    c.t = false; // SH-2 `shll` clears/sets T; subsequent `jsr` target does not depend on T.

    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5])));
    c.r[5] += 2u;
    m.st16(c.r[4] + 16u, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5])));
    c.r[5] += 2u;
    m.st16(c.r[4] + 20u, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5])));
    c.r[5] += 2u;
    m.st16(c.r[4] + 24u, c.r[0]);

    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5])));
    c.r[3] = thor::game::P50_3_VAL_BIAS_00B4;
    c.r[1] += c.r[3];
    c.r[0] = 9u;
    call(c, thor::game::P50_3_RET_0604CD26, thor::game::P50_3_FUNC_0606DD04);

    c.r[1] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[6] + thor::game::P50_3_OFF_D4_WORD12))) + c.r[1];
    c.r[1] = thor::game::P50_3_OFF_OBJ_WORD4C + c.r[4];
    m.st16(c.r[1], c.r[0]);
    c.pc = c.pr;
}

/// @brief Native override for `0x0604EE5C` (sub-struct `+0xD4` init via `0x0601BCE4` / `0x0601B44C` / `0x0601B394`).
inline void p50_3_f_0604EE5C(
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
    c.r[13] = c.r[4];
    c.r[14] = thor::game::P50_3_OFF_SUBSTRUCT_D4 + c.r[13];
    c.r[15] -= 4u;

    c.r[3] = thor::game::P50_3_FUNC_0601BCE4;
    call(c, thor::game::P50_3_RET_0604EE6E, thor::game::P50_3_FUNC_0601BCE4);
    c.r[7] = c.r[0];
    c.r[3] = thor::game::P50_3_FUNC_0601B44C;
    m.st32(c.r[14] + thor::game::P50_3_OFF_D4_LONG4, c.r[0]);
    m.st32(c.r[15], c.r[7]);

    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[7] + thor::game::P50_3_OFF_WORD20)));
    c.r[6] = m.ld32(c.r[15]);
    c.r[7] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[6] + thor::game::P50_3_OFF_WORD16)));
    c.r[6] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P50_3_OFF_WORD20)));
    c.r[5] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P50_3_OFF_WORD16)));
    c.r[4] = c.r[0];
    call(c, thor::game::P50_3_RET_0604EE8A, thor::game::P50_3_FUNC_0601B44C);

    m.st16(c.r[14] + thor::game::P50_3_OFF_D4_WORD16, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_3_OFF_D4_WORD16)));
    c.r[3] = thor::game::P50_3_FUNC_0601B394;
    c.r[4] = c.r[0];
    call(c, thor::game::P50_3_RET_0604EE94, thor::game::P50_3_FUNC_0601B394);

    m.st8(c.r[14], c.r[0]);
    c.r[4] = 0u;
    m.st32(c.r[14] + thor::game::P50_3_OFF_D4_LONG24, c.r[4]);
    m.st32(c.r[14] + thor::game::P50_3_OFF_D4_LONG28, c.r[4]);
    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x060643CC` (object `+0x80` / `0x06061352` / `+5` dispatch -> `0x0600E384`).
inline void p50_3_f_060643CC(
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
    c.r[0]  = thor::game::P50_3_OFF_OBJ_WORD80;
    c.r[3]  = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14])));
    c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[5] = thor::game::P50_3_PARAM_060643CC_R5;
        c.r[2] = thor::game::P50_3_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        call(c, thor::game::P50_3_RET_060643E2, thor::game::P50_3_FUNC_0600B1E6);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE7)));
        c.r[0] |= 0x19u;
        m.st8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE7, c.r[0]);
    } else {
        c.r[2] = thor::game::P50_3_FUNC_06061352;
        c.r[4] = c.r[14];
        call(c, thor::game::P50_3_RET_060643F0, thor::game::P50_3_FUNC_06061352);
        c.t = (c.r[0] == 0u);
        if (c.t) {
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE5)));
            c.t    = ((c.r[0] & 0x1u) == 0u);
            if (!c.t) {
                c.r[3] = 0u;
                m.st16(c.r[14], c.r[3]);
            } else {
                c.r[6]  = thor::game::P50_3_ADDR_06064346;
                c.r[5]  = 3u;
                c.r[4]  = c.r[14];
                c.r[3]  = thor::game::P50_3_FUNC_0600E384;
                c.r[14] = saved_r14;
                tail(c, thor::game::P50_3_FUNC_0600E384);
                return;
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06064484` (object `+0x80` guard / `+5` check / `+52` step toward `46`).
 */
inline void p50_3_f_06064484(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = thor::game::P50_3_OFF_OBJ_WORD80;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[4])));
    c.t    = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[2] = thor::game::P50_3_FUNC_0600B1E6;
        c.r[5] = thor::game::P50_3_PARAM_06064484_R5;
        tail(c, thor::game::P50_3_FUNC_0600B1E6);
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P50_3_OFF_OBJ_BYTE5)));
    c.t    = ((c.r[0] & 0x1u) == 0u);
    if (!c.t) {
        c.r[3] = 0u;
        m.st16(c.r[4], c.r[3]);
    } else {
        c.r[6] = thor::game::P50_3_STEP_00009300;
        c.r[5] = static_cast<uint32_t>(thor::game::P50_3_TARGET_WORD24_46);
        c.r[7] = c.r[5];
        const int16_t w24 = static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P50_3_OFF_OBJ_WORD24));
        c.r[0] = static_cast<uint32_t>(w24);
        c.t    = (static_cast<int32_t>(c.r[0]) > static_cast<int32_t>(c.r[7]));
        if (c.t) {
            c.r[2] = m.ld32(c.r[4] + thor::game::P50_3_OFF_OBJ_LONG52) - c.r[6];
            m.st32(c.r[4] + thor::game::P50_3_OFF_OBJ_LONG52, c.r[2]);
        } else {
            c.t = (static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[7]));
            if (!c.t) {
                c.r[2] = m.ld32(c.r[4] + thor::game::P50_3_OFF_OBJ_LONG52) + c.r[6];
                m.st32(c.r[4] + thor::game::P50_3_OFF_OBJ_LONG52, c.r[2]);
            }
        }
    }
    c.pc = c.pr;
}

/// @brief Native override for `0x0606F638` (IRQ-masked critical section, counter increment, dual calls).
inline void p50_3_f_0606F638(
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
    c.r[0]  = (sh2_get_sr(c) >> 4u) & 0xFu;
    c.r[14] = c.r[0];
    c.r[3]  = thor::game::P50_3_SR_IMASK_CLEAR;
    c.r[0]  = (sh2_get_sr(c) & c.r[3]) | thor::game::P50_3_SR_IMASK_MAX;
    sh2_set_sr(c, c.r[0] & thor::game::P50_3_SR_VALID_BITS);
    poll();

    c.r[2] = m.ld32(thor::game::P50_3_ADDR_060B1C6C) + 1u;
    c.r[3] = thor::game::P50_3_ADDR_060B1C6C;
    m.st32(c.r[3], c.r[2]);

    c.r[3] = thor::game::P50_3_FUNC_060711F0;
    call(c, thor::game::P50_3_RET_0606F660, thor::game::P50_3_FUNC_060711F0);
    c.r[3] = thor::game::P50_3_FUNC_06072E06;
    call(c, thor::game::P50_3_RET_0606F666, thor::game::P50_3_FUNC_06072E06);

    c.r[2] = sh2_get_sr(c);
    c.r[3] = thor::game::P50_3_SR_IMASK_CLEAR;
    c.r[2] &= c.r[3];
    c.r[0] = ((c.r[14] & 0xFu) << 4u) | c.r[2];
    sh2_set_sr(c, c.r[0] & thor::game::P50_3_SR_VALID_BITS);
    poll();

    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x0607D3DC` (dual `0x0607D288` probe with 12-byte stack buffer).
inline void p50_3_f_0607D3DC(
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
    c.r[6]  = thor::game::P50_3_PARAM_0607D3DC_R6;
    c.r[14] = c.r[5];
    c.r[15] -= thor::game::P50_3_STACK_FRAME_12;
    c.r[5]  = c.r[15];
    m.st32(c.r[15] + 4u, c.r[4]);
    c.r[5] += 8u;
    call(c, thor::game::P50_3_RET_0607D3EE, thor::game::P50_3_FUNC_0607D288);
    m.st32(c.r[14], c.r[0]);
    c.t = (c.r[0] == 0u);
    if (!c.t) {
        c.r[0] = 0u;
    } else {
        c.r[6] = thor::game::P50_3_PARAM_0607D3DC_R6;
        c.r[5] = c.r[15];
        c.r[4] = m.ld32(c.r[15] + 4u);
        call(c, thor::game::P50_3_RET_0607D406, thor::game::P50_3_FUNC_0607D288);
        m.st32(c.r[14], c.r[0]);
        c.t = (c.r[0] == 0u);
        if (!c.t) {
            c.r[0] = 0u;
        } else {
            c.r[0] = m.ld32(c.r[15]);
        }
    }
    c.r[15] += thor::game::P50_3_STACK_FRAME_12;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607E6B4` (byte `+12`/`+13` product + `0x0606DD04` / `0x0606DE60`).
 */
inline void p50_3_f_0607E6B4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_macl = c.macl;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P50_3_OFF_OBJ_BYTE12)));
    c.r[3] = c.r[0] & 0xFFu;
    c.t    = (c.r[3] == 0u);
    if (c.t) {
        c.r[0] = c.r[5];
    } else {
        c.r[6] = c.r[3];
        c.r[1] = c.r[5];
        c.r[3] = thor::game::P50_3_FUNC_0606DD04;
        c.r[0] = c.r[6];
        call(c, thor::game::P50_3_RET_0607E6DA, thor::game::P50_3_FUNC_0606DD04);

        c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P50_3_OFF_OBJ_BYTE13))) & 0xFFu;
        c.r[3] = c.r[6] + c.r[2];
        c.r[1] = c.r[5];
        c.macl = c.r[0] * c.r[3];
        c.r[3] = c.macl;
        c.r[2] = thor::game::P50_3_FUNC_0606DE60;
        c.r[0] = c.r[6];
        call(c, thor::game::P50_3_RET_0607E6F4, thor::game::P50_3_FUNC_0606DE60);
        c.r[0] += c.r[3];
    }
    c.macl = saved_macl;
    c.pc   = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s4(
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
        case 0x0604CCEEu: p50_3_f_0604CCEE(c, m, call, tail, poll); return true;
        case 0x0604EE5Cu: p50_3_f_0604EE5C(c, m, call, tail, poll); return true;
        // 0x060527D8 excluded: route11 hash divergence (falls back to SaturnKit AOT).
        case 0x060643CCu: p50_3_f_060643CC(c, m, call, tail, poll); return true;
        case 0x06064484u: p50_3_f_06064484(c, m, call, tail, poll); return true;
        case 0x0606F638u: p50_3_f_0606F638(c, m, call, tail, poll); return true;
        case 0x0607D3DCu: p50_3_f_0607D3DC(c, m, call, tail, poll); return true;
        case 0x0607E6B4u: p50_3_f_0607E6B4(c, m, call, tail, poll); return true;
        // 0x06080C94 excluded: route9 hash divergence (falls back to SaturnKit AOT).
        default: return false;
    }
}

} // namespace thor::runtime::detail
