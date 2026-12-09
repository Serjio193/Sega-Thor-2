/// @file standalone_0th2_p50_54_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 3 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p50_0th2_2.hpp"
#include "thor/game/p50_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0605FE48` (sub-struct `+0xD4` timer decrement & reset).
 */
inline void p50_2_f_0605FE48(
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
    c.r[14] = c.r[13] + thor::game::P50_2_OFF_SUBSTRUCT_D4;
    call(c, thor::game::P50_2_RET_0605FE58, thor::game::P50_2_FUNC_060611D6);
    const int16_t w14 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_2_OFF_D4_WORD14) - 1);
    m.st16(c.r[14] + thor::game::P50_2_OFF_D4_WORD14, static_cast<uint16_t>(w14));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(w14));
    c.t    = (static_cast<int32_t>(c.r[0]) >= 1);
    if (!c.t) {
        m.st16(c.r[13] + thor::game::P50_2_OFF_OBJ_WORD4C, 2u);
        m.st16(c.r[13] + thor::game::P50_2_OFF_OBJ_WORD7E, 12u);
        const uint32_t w24 = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_2_OFF_D4_WORD24)));
        c.t = (w24 == 4u);
        if (!c.t) {
            m.st16(c.r[14] + thor::game::P50_2_OFF_D4_WORD32, 0u);
        }
        m.st16(c.r[14] + thor::game::P50_2_OFF_D4_WORD28, 20u);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06060418` (`0x0600E380` query & `+0xD4` / `+0x4C` / `+0x7E` update).
 */
inline void p50_2_f_06060418(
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
    c.r[13] = c.r[14] + thor::game::P50_2_OFF_SUBSTRUCT_D4;
    c.r[5]  = 1u;
    call(c, 0x0606042Au, thor::game::P50_2_FUNC_0600E380);
    c.r[5] = 2u;
    c.r[4] = c.r[14];
    call(c, 0x06060432u, thor::game::P50_2_FUNC_0600E380);
    c.t = (c.r[0] == 1u);
    if (c.t) {
        m.st16(c.r[13] + thor::game::P50_2_OFF_D4_WORD14, thor::game::P50_2_VAL_D4_WORD14_AA);
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE5)));
    c.t = ((c.r[0] & 1u) == 0u);
    if (!c.t) {
        m.st16(c.r[14] + thor::game::P50_2_OFF_OBJ_WORD4C, 2u);
        m.st16(c.r[14] + thor::game::P50_2_OFF_OBJ_WORD7E, 12u);
        m.st16(c.r[13] + thor::game::P50_2_OFF_D4_WORD28, thor::game::P50_2_VAL_D4_WORD28_B4);
        const int16_t w18 = static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P50_2_OFF_D4_WORD18) - 1);
        m.st16(c.r[13] + thor::game::P50_2_OFF_D4_WORD18, static_cast<uint16_t>(w18));
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606A964` (timer `+0x80` & flag `+5` dispatch with `+0x5F` state byte).
 */
inline void p50_2_f_0606A964(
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
    const int32_t timer = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_2_OFF_OBJ_WORD80));
    c.t = (timer >= 0);
    if (!c.t) {
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        call(c, 0x0606A97Au, thor::game::P50_2_FUNC_0600B1E6);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = c.r[14];
        call(c, 0x0606A982u, thor::game::P50_2_FUNC_060180B8);
        c.r[2] = 6u;
        m.st8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE5F, c.r[2]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE5)));
        c.t = ((c.r[0] & 1u) == 0u);
        if (!c.t) {
            c.r[6] = thor::game::P50_2_ADDR_06086434;
            c.r[5] = 0u;
            c.r[3] = 5u;
            m.st8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE5F, c.r[3]);
            c.r[4] = c.r[14];
            c.r[14] = saved_r14;
            tail(c, thor::game::P50_2_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607B490` (6-longword global snapshot & retryable `0x0607B4D6`).
 */
inline void p50_2_f_0607B490(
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
    c.r[4]   = c.r[15];
    m.st32(c.r[15] + 0u,  m.ld32(thor::game::P50_2_ADDR_0608857C));
    m.st32(c.r[15] + 4u,  m.ld32(thor::game::P50_2_ADDR_06088578));
    m.st32(c.r[15] + 8u,  m.ld32(thor::game::P50_2_ADDR_060885B4));
    m.st32(c.r[15] + 12u, m.ld32(thor::game::P50_2_ADDR_060885B0));
    m.st32(c.r[15] + 16u, m.ld32(thor::game::P50_2_ADDR_06088570));
    m.st32(c.r[15] + 20u, m.ld32(thor::game::P50_2_ADDR_060885C8));
    call(c, thor::game::P50_2_RET_0607B4BE, thor::game::P50_2_FUNC_0607B4D6);
    c.r[0] &= 0xFFu;
    c.t = (c.r[0] == 0u);
    if (!c.t) {
        c.r[4] = c.r[15];
        call(c, thor::game::P50_2_RET_0607B4CA, thor::game::P50_2_FUNC_0607B4D6);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u);
    }
    c.r[15] += 24u;
    c.pc     = c.pr;
}

/**
 * @brief Native override for `0x0607D398` (two-stage probe via `0x0607D288`).
 */
inline void p50_2_f_0607D398(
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
    c.r[14] = c.r[5];
    c.r[15] -= 12u;
    m.st32(c.r[15] + 4u, c.r[4]);
    c.r[6] = thor::game::P50_2_PARAM_0607D398_R6;
    c.r[5] = c.r[15] + 8u;
    call(c, thor::game::P50_2_RET_0607D3AA, thor::game::P50_2_FUNC_0607D288);
    m.st32(c.r[14], c.r[0]);
    c.t = (c.r[0] == 0u);
    if (!c.t) {
        c.r[0] = 0u;
    } else {
        c.r[6] = thor::game::P50_2_PARAM_0607D398_R6;
        c.r[5] = c.r[15];
        c.r[4] = m.ld32(c.r[15] + 4u);
        call(c, thor::game::P50_2_RET_0607D3C2, thor::game::P50_2_FUNC_0607D288);
        m.st32(c.r[14], c.r[0]);
        c.t = (c.r[0] == 0u);
        if (!c.t) {
            c.r[0] = 0u;
        } else {
            c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15])));
        }
    }
    c.r[15] += 12u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x0600A130` (chained open/lookup/transfer with `0x0600A428` error checks).
inline void p50_3_f_0600A130(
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
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[5]);

    c.r[3] = thor::game::P50_3_FUNC_06078358;
    call(c, thor::game::P50_3_RET_0600A140, thor::game::P50_3_FUNC_06078358);
    c.r[13] = c.r[0];
    c.t     = (static_cast<int32_t>(c.r[13]) >= 0);
    if (!c.t) {
        c.r[4] = 3u;
        call(c, thor::game::P50_3_RET_0600A14A, thor::game::P50_3_FUNC_0600A428);
    }

    c.r[2] = thor::game::P50_3_FUNC_06078408;
    c.r[4] = c.r[13];
    call(c, thor::game::P50_3_RET_0600A150, thor::game::P50_3_FUNC_06078408);
    c.t     = (c.r[0] == 0u);
    c.r[14] = c.r[0];
    if (c.t) {
        c.r[4] = 4u;
        call(c, thor::game::P50_3_RET_0600A15A, thor::game::P50_3_FUNC_0600A428);
    }

    c.r[7] = 16u;
    c.r[6] = m.ld32(c.r[15]);
    c.r[5] = 1u;
    c.r[3] = thor::game::P50_3_FUNC_060787A4;
    c.r[4] = c.r[14];
    call(c, thor::game::P50_3_RET_0600A166, thor::game::P50_3_FUNC_060787A4);
    c.t = (static_cast<int32_t>(c.r[0]) >= 0);
    if (!c.t) {
        c.r[4] = 5u;
        call(c, thor::game::P50_3_RET_0600A16E, thor::game::P50_3_FUNC_0600A428);
    }

    c.r[4]  = c.r[14];
    c.r[2]  = thor::game::P50_3_FUNC_06078498;
    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, thor::game::P50_3_FUNC_06078498);
}

/**
 * @brief Native override for `0x06017CFC` (32-slot, 32-byte-stride array compaction).
 */
inline void p50_3_f_06017CFC(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[7] = 0xFFFFFFFFu;
    c.r[5] += 1u;
    m.st8(c.r[4], thor::game::P50_3_COMPACT_EMPTY_TAG);
    c.r[6] = c.r[4] + thor::game::P50_3_COMPACT_STRIDE;
    c.r[1] = static_cast<uint32_t>(thor::game::P50_3_COMPACT_MAX_SLOTS);
    c.t    = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[1]));
    while (!c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[6])));
        c.t    = (c.r[0] == 0xFFFFFFFFu);
        if (!c.t) {
            for (uint32_t off = 0u; off < thor::game::P50_3_COMPACT_STRIDE; off += 4u) {
                c.r[3] = m.ld32(c.r[6] + off);
                m.st32(c.r[4] + off, c.r[3]);
            }
            c.r[4] += thor::game::P50_3_COMPACT_STRIDE;
            m.st8(c.r[6], thor::game::P50_3_COMPACT_EMPTY_TAG);
        }
        c.r[5] += 1u;
        c.t    = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[1]));
        c.r[6] += thor::game::P50_3_COMPACT_STRIDE;
        if (!c.t) {
            poll();
        }
    }
    c.pc = c.pr;
}

/// @brief Native override for `0x0604126C` (object `+0x80` guard -> `0x0600B1E6`/`0x0601CE64` or `0x0601BF98`).
inline void p50_3_f_0604126C(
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
        c.r[5] = 1u;
        c.r[2] = thor::game::P50_3_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        call(c, thor::game::P50_3_RET_06041282, thor::game::P50_3_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        c.r[3] = thor::game::P50_3_FUNC_0601CE64;
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE7)));
        c.r[0] |= 0x10u;
        m.st8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE7, c.r[0]);
        c.r[0] = 0x20u;
        m.st16(c.r[14] + thor::game::P50_3_OFF_OBJ_WORD2, c.r[0]);
        c.r[14] = saved_r14;
        tail(c, thor::game::P50_3_FUNC_0601CE64);
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE5)));
    c.t    = ((c.r[0] & 0x1u) == 0u);
    if (!c.t) {
        c.r[6]  = thor::game::P50_3_ADDR_06085A3C;
        c.r[5]  = thor::game::P50_3_PARAM_0604126C_R5;
        c.r[4]  = c.r[14];
        c.r[3]  = thor::game::P50_3_FUNC_0601BF98;
        c.r[14] = saved_r14;
        tail(c, thor::game::P50_3_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s3(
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
        case 0x0605FE48u: p50_2_f_0605FE48(c, m, call, tail, poll); return true;
        case 0x06060418u: p50_2_f_06060418(c, m, call, tail, poll); return true;
        case 0x0606A964u: p50_2_f_0606A964(c, m, call, tail, poll); return true;
        case 0x0607B490u: p50_2_f_0607B490(c, m, call, tail, poll); return true;
        // 0x0607CF48 excluded: route10 hash divergence (falls back to SaturnKit AOT).
        case 0x0607D398u: p50_2_f_0607D398(c, m, call, tail, poll); return true;
        case 0x0600A130u: p50_3_f_0600A130(c, m, call, tail, poll); return true;
        case 0x06017CFCu: p50_3_f_06017CFC(c, m, call, tail, poll); return true;
        case 0x0604126Cu: p50_3_f_0604126C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
