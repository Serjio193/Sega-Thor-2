/// @file standalone_0th2_p50_54_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 5 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p50_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x06014A34` (copy `r4` x 16-byte blocks from `r5` to `0x25A00700` when unlocked).
 */
inline void p50_4_f_06014A34(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P50_4_ADDR_25A004E0;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
    c.t    = ((c.r[0] & thor::game::P50_4_FLAG_LOCK_80) == 0u);
    if (!c.t) {
        c.r[0] = 1u;
        c.pc   = c.pr;
        return;
    }
    c.r[6] = thor::game::P50_4_ADDR_25A00700;
    c.r[7] = c.r[4];
    c.t    = (static_cast<int32_t>(c.r[7]) > 0);
    while (c.t) {
        c.r[3] = m.ld32(c.r[5]); c.r[5] += 4u;
        c.r[7] -= 1u;
        m.st32(c.r[6], c.r[3]);
        c.t = (static_cast<int32_t>(c.r[7]) > 0);
        c.r[3] = m.ld32(c.r[5]); c.r[5] += 4u;
        c.r[6] += 4u;
        m.st32(c.r[6], c.r[3]);
        c.r[6] += 4u;
        c.r[3] = m.ld32(c.r[5]); c.r[5] += 4u;
        m.st32(c.r[6], c.r[3]);
        c.r[3] = m.ld32(c.r[5]); c.r[5] += 4u;
        c.r[6] += 4u;
        m.st32(c.r[6], c.r[3]);
        c.r[6] += 4u;
        if (c.t) {
            poll();
        }
    }
    c.r[3] = thor::game::P50_4_ADDR_25A004E0;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
    c.r[0] |= thor::game::P50_4_FLAG_LOCK_80;
    m.st8(c.r[3], c.r[0]);
    c.r[0] = 0u;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x0602AEBA` (`0x0600E380`, integrate velocity if state 12/16, tail `0x0602988E`).
 */
inline void p50_4_f_0602AEBA(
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
    c.r[3]  = thor::game::P50_4_FUNC_0600E380;
    c.r[5]  = 0u;
    call(c, thor::game::P50_4_RET_0602AEC6, thor::game::P50_4_FUNC_0600E380);
    c.r[0]  = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P50_4_OFF_OBJ_WORD52 + c.r[14])));
    c.r[4]  = c.r[0];
    c.t     = (c.r[0] == 12u) || (c.r[0] == 16u);
    if (c.t) {
        c.r[2] = m.ld32(c.r[14] + 56u) + m.ld32(c.r[14] + 64u);
        m.st32(c.r[14] + 56u, c.r[2]);
        c.r[3] = m.ld32(c.r[14] + 68u);
        c.r[1] = m.ld32(c.r[14] + 60u) + c.r[3];
        m.st32(c.r[14] + 60u, c.r[1]);
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 5u)));
    c.t    = ((c.r[0] & 1u) == 0u);
    if (!c.t) {
        c.r[5]  = thor::game::P50_4_PARAM_0602AEBA_R5;
        c.r[4]  = c.r[14];
        c.r[3]  = thor::game::P50_4_FUNC_0602988E;
        c.r[14] = saved_r14;
        tail(c, thor::game::P50_4_FUNC_0602988E);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06041048` (update `+0xD4 + 18` via `0x0601BE20`/`0x0601B488` or `0x0601B274`).
 */
inline void p50_4_f_06041048(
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
    const uint32_t saved_r12 = c.r[12];
    c.r[12] = c.r[4];
    c.r[13] = thor::game::P50_4_OFF_SUBSTRUCT_D4 + c.r[12];
    c.r[14] = m.ld32(c.r[13] + thor::game::P50_4_OFF_D4_LONG8);
    bool use_fallback = true;
    c.t = (c.r[14] == 0u);
    if (!c.t) {
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14])));
        c.t    = (static_cast<int32_t>(c.r[3]) > 0);
        if (c.t) {
            c.r[5] = c.r[14];
            c.r[3] = thor::game::P50_4_FUNC_0601BE20;
            c.r[4] = c.r[12];
            call(c, thor::game::P50_4_RET_0604106A, thor::game::P50_4_FUNC_0601BE20);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[5] = c.r[14];
                c.r[3] = thor::game::P50_4_FUNC_0601B488;
                c.r[4] = c.r[12];
                call(c, thor::game::P50_4_RET_06041076, thor::game::P50_4_FUNC_0601B488);
                use_fallback = false;
            }
        }
    }
    if (use_fallback) {
        c.r[5] = 20u;
        c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P50_4_OFF_D4_WORD16)));
        c.r[3] = thor::game::P50_4_FUNC_0601B274;
        c.r[4] = c.r[0];
        call(c, thor::game::P50_4_RET_06041084, thor::game::P50_4_FUNC_0601B274);
    }
    m.st16(c.r[13] + thor::game::P50_4_OFF_D4_WORD18, c.r[0]);
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06048040` (proximity check via `0x06048608`/`0x0601A4C6`/`0x0606BEAC`).
 */
inline void p50_4_f_06048040(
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
    call(c, thor::game::P50_4_RET_0604804A, thor::game::P50_4_FUNC_06048608);
    c.r[5] = 2u;
    c.r[2] = thor::game::P50_4_FUNC_0601A4C6;
    c.r[4] = c.r[14];
    call(c, thor::game::P50_4_RET_06048052, thor::game::P50_4_FUNC_0601A4C6);
    c.r[13] = c.r[0];
    c.t     = (c.r[13] == 0u);
    if (!c.t) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P50_4_OFF_OBJ_WORD20)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P50_4_OFF_OBJ_WORD16)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_4_OFF_OBJ_WORD20)));
        c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_4_OFF_OBJ_WORD16)));
        c.r[3] = thor::game::P50_4_FUNC_0606BEAC;
        c.r[4] = c.r[0];
        call(c, thor::game::P50_4_RET_0604806C, thor::game::P50_4_FUNC_0606BEAC);
        c.r[2] = static_cast<uint32_t>(thor::game::P50_4_DIST_LIMIT_80);
        c.t    = (static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[2]));
        if (!c.t) {
            c.r[1] = 3u;
            c.r[3] = 4u;
            m.st16(thor::game::P50_4_OFF_OBJ_WORD4C + c.r[14], c.r[1]);
            c.r[0] = thor::game::P50_4_OFF_OBJ_WORD7E;
            m.st16(c.r[0] + c.r[14], c.r[3]);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0605447E` (bit-0 gated `+0xD4+26` updates via `0x0601C68C` / `0x0601CA3A`).
 */
inline void p50_4_f_0605447E(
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
    c.r[3]  = thor::game::P50_4_OFF_SUBSTRUCT_D4;
    c.r[15] -= 8u;
    c.r[2]  = thor::game::P50_4_ADDR_06088B0A;
    m.st32(c.r[15], c.r[4]);
    const int16_t flags = static_cast<int16_t>(m.ld16(c.r[2]));
    c.r[0]  = static_cast<uint32_t>(flags);
    c.t     = ((c.r[0] & 1u) == 0u);
    c.r[14] += c.r[3];
    if (!c.t) {
        c.r[1] = thor::game::P50_4_FUNC_0601C68C;
        c.r[4] = c.r[14] + 26u;
        call(c, thor::game::P50_4_RET_0605449C, thor::game::P50_4_FUNC_0601C68C);
        c.r[3] = thor::game::P50_4_ADDR_06088B0A;
        c.r[6] = 12u;
        c.r[2] = thor::game::P50_4_BASE_2221;
        c.r[5] = c.r[14];
        const int16_t flags2 = static_cast<int16_t>(m.ld16(c.r[3]));
        c.r[0] = thor::game::p50_4_calc_mode_val(flags2);
        m.st32(c.r[15] + 4u, c.r[0]);
        c.r[3] = c.r[0];
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 24u)));
        c.r[4] = m.ld32(c.r[15] + 4u);
        c.r[7] = c.r[0];
        c.r[3] = thor::game::P50_4_FUNC_0601CA3A;
        c.r[5] += 26u;
        call(c, thor::game::P50_4_RET_060544BE, thor::game::P50_4_FUNC_0601CA3A);
        c.r[15] += 4u;
    }
    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0605A9EA` (compute clamped angle index `[0..7]` into `+0x61` and `+0x6C`).
 */
inline void p50_4_f_0605A9EA(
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
    c.r[5]  = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P50_4_OFF_OBJ_WORD74 + c.r[14])));
    c.r[4]  = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P50_4_OFF_OBJ_WORD72 + c.r[14])));
    c.r[3]  = thor::game::P50_4_FUNC_0601C090;
    call(c, thor::game::P50_4_RET_0605A9FC, thor::game::P50_4_FUNC_0601C090);
    c.r[3]  = thor::game::P50_4_ADDR_060889BE;
    const int8_t  raw_byte = static_cast<int8_t>(c.r[0] & 0xFFu);
    const int16_t bias     = static_cast<int16_t>(m.ld16(c.r[3]));
    c.r[0]  = static_cast<uint32_t>(static_cast<int32_t>(raw_byte) >> 1);
    c.r[2]  = 7u;
    c.r[4]  = thor::game::p50_4_clamp_angle_idx(raw_byte, bias);
    c.r[3]  = thor::game::P50_4_BASE_0100;
    m.st8(thor::game::P50_4_OFF_OBJ_BYTE61 + c.r[14], c.r[4]);
    c.t = false;
    c.r[4]  = thor::game::p50_4_calc_word6c(c.r[4]);
    c.r[0]  = thor::game::P50_4_OFF_OBJ_WORD6C;
    m.st16(c.r[0] + c.r[14], c.r[4]);
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0605E2E8` (gated `0x060181B2`/`0x06013924` state transition + `0x06096A5C`).
 */
inline void p50_4_f_0605E2E8(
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
    c.r[3]  = thor::game::P50_4_FUNC_060181B2;
    c.r[4]  = thor::game::P50_4_OFF_OBJ_WORD7E;
    call(c, thor::game::P50_4_RET_0605E2F4, thor::game::P50_4_FUNC_060181B2);
    c.t = (c.r[0] == 0u);
    if (!c.t) {
        c.r[4] = thor::game::P50_4_ADDR_06088D14;
        c.r[6] = 100u;
        c.r[3] = thor::game::P50_4_FUNC_06013924;
        c.r[5] = c.r[6] + 70u;
        call(c, thor::game::P50_4_RET_0605E304, thor::game::P50_4_FUNC_06013924);
        c.r[1] = thor::game::P50_4_ADDR_06096A5C;
        c.r[2] = thor::game::P50_4_VAL_WORD7E_40;
        c.r[3] = 4u;
        m.st16(thor::game::P50_4_OFF_OBJ_WORD7E + c.r[14], c.r[2]);
        c.r[0] = thor::game::P50_4_OFF_OBJ_WORD4C;
        m.st16(c.r[0] + c.r[14], c.r[3]);
        c.r[2] = 0u;
        m.st16(c.r[1], c.r[2]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P50_4_OFF_OBJ_BYTE5C + c.r[14])));
        c.t    = (c.r[0] == 2u);
        if (c.t) {
            c.r[3] = thor::game::P50_4_ADDR_06096A5C;
            c.r[2] = thor::game::P50_4_VAL_GLOBAL_60;
            m.st16(c.r[3], c.r[2]);
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s5(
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
        case 0x06014A34u: p50_4_f_06014A34(c, m, call, tail, poll); return true;
        case 0x0602AEBAu: p50_4_f_0602AEBA(c, m, call, tail, poll); return true;
        case 0x06041048u: p50_4_f_06041048(c, m, call, tail, poll); return true;
        case 0x06048040u: p50_4_f_06048040(c, m, call, tail, poll); return true;
        case 0x0605447Eu: p50_4_f_0605447E(c, m, call, tail, poll); return true;
        case 0x0605A9EAu: p50_4_f_0605A9EA(c, m, call, tail, poll); return true;
        case 0x0605E2E8u: p50_4_f_0605E2E8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
