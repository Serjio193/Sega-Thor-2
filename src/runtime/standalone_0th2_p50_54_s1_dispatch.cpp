/// @file standalone_0th2_p50_54_s1_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 1 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p50_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0603B08A` (timer80 check -> `+0xD4` bit0 clear or `0x0601A7C0` tail-call).
 */
inline void p50_1_f_0603B08A(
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
    const uint32_t d4_ptr = c.r[14] + thor::game::P50_1_OFF_SUBSTRUCT_D4;
    const int16_t w80     = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_1_OFF_OBJ_WORD80));
    if (w80 < 0) {
        c.r[4] = c.r[14];
        call(c, thor::game::P50_1_RET_0603B0A6, thor::game::P50_1_FUNC_0601A994);
        m.st32(d4_ptr, m.ld32(d4_ptr) & thor::game::P50_1_MASK_CLR_BIT0);
    } else {
        c.r[4] = c.r[14];
        call(c, thor::game::P50_1_RET_0603B0BA, thor::game::P50_1_FUNC_0601A9D0);
        if (c.r[0] != 0u) {
            c.r[5]  = 1u;
            c.r[4]  = c.r[14];
            c.r[14] = saved_r14;
            tail(c, thor::game::P50_1_FUNC_0601A7C0);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0603C7EA` (timer80 check -> `+0xD4` bit0 clear / bit7 set or `0x0601A7C0` tail-call).
 */
inline void p50_1_f_0603C7EA(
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
    c.r[13] = c.r[14] + thor::game::P50_1_OFF_SUBSTRUCT_D4;
    const int16_t w80 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_1_OFF_OBJ_WORD80));
    if (w80 < 0) {
        c.r[4] = c.r[14];
        call(c, thor::game::P50_1_RET_0603C804, thor::game::P50_1_FUNC_0601A994);
        const uint32_t flags = (m.ld32(c.r[13]) & thor::game::P50_1_MASK_CLR_BIT0) | thor::game::P50_1_FLAG_BIT7;
        m.st32(c.r[13], flags);
    } else {
        c.r[4] = c.r[14];
        call(c, thor::game::P50_1_RET_0603C818, thor::game::P50_1_FUNC_0601A9D0);
        if (c.r[0] != 0u) {
            c.r[5]  = 1u;
            c.r[4]  = c.r[14];
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, thor::game::P50_1_FUNC_0601A7C0);
            return;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06042FCC` (4-way direction step from wrapped angle delta via `0x0601B1BA`).
 */
inline void p50_1_f_06042FCC(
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
    c.r[15] -= 4u;
    m.st8(c.r[15], c.r[4]);
    c.r[4]  = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15])));
    c.r[14] = c.r[5];
    call(c, thor::game::P50_1_RET_06042FDC, thor::game::P50_1_FUNC_0601B1BA);
    const int16_t delta   = static_cast<int16_t>(c.r[14] - c.r[0]);
    const int8_t base_dir = static_cast<int8_t>(m.ld8(c.r[15]));
    c.r[15] += 4u;
    c.r[0]  = thor::game::p50_1_next_dir_4way(base_dir, delta);
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x060519A2` (timer80 dispatch via `0x0600B1E6`/`0x06013924` or `0x0601BF98`).
 */
inline void p50_1_f_060519A2(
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
    const int16_t w80 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_1_OFF_OBJ_WORD80));
    if (w80 < 0) {
        c.r[5] = thor::game::P50_1_PARAM_060519A2_R5_A;
        c.r[4] = c.r[14];
        call(c, thor::game::P50_1_RET_060519B8, thor::game::P50_1_FUNC_0600B1E6);
        const uint8_t b7 = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P50_1_OFF_OBJ_BYTE7)) |
                           thor::game::P50_1_FLAG_BYTE7_BIT4;
        m.st8(c.r[14] + thor::game::P50_1_OFF_OBJ_BYTE7, b7);
        c.r[6]  = thor::game::P50_1_PARAM_060519A2_R6_B;
        c.r[5]  = thor::game::P50_1_PARAM_060519A2_R5_B;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P50_1_FUNC_06013924);
        return;
    }
    const int8_t b5 = static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P50_1_OFF_OBJ_BYTE5));
    if ((b5 & 1) != 0) {
        c.r[5]  = thor::game::P50_1_PARAM_060519A2_R5_C;
        c.r[4]  = c.r[14];
        c.r[6]  = thor::game::P50_1_ADDR_06085E34;
        c.r[14] = saved_r14;
        tail(c, thor::game::P50_1_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0605D444` (update via `0x0600E380`/`0x06018AFE`, reset `+0x4C`/`+0x7E` for states 2/4/5).
 */
inline void p50_1_f_0605D444(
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
    const uint32_t d4_ptr = c.r[14] + thor::game::P50_1_OFF_SUBSTRUCT_D4;
    c.r[5] = 1u;
    c.r[4] = c.r[14];
    call(c, thor::game::P50_1_RET_0605D45A, thor::game::P50_1_FUNC_0600E380);
    c.r[4] = c.r[14];
    call(c, thor::game::P50_1_RET_0605D460, thor::game::P50_1_FUNC_06018AFE);
    if (thor::game::p50_1_is_reset_state_0605D444(c.r[0])) {
        const int16_t w20 = static_cast<int16_t>(m.ld16(d4_ptr + thor::game::P50_1_OFF_D4_WORD20));
        m.st16(c.r[14] + thor::game::P50_1_OFF_OBJ_WORD4C, static_cast<uint16_t>(w20 + 12));
        m.st16(c.r[14] + thor::game::P50_1_OFF_OBJ_WORD7E, thor::game::P50_1_VAL_WORD7E_27);
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0605F94A` (update via `0x0600E380` if `+0xD4+24 != 4`, then reset if `byte5 & 1`).
 */
inline void p50_1_f_0605F94A(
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
    c.r[13] = c.r[14] + thor::game::P50_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P50_1_OFF_D4_WORD24)) != 4) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, thor::game::P50_1_RET_0605F964, thor::game::P50_1_FUNC_0600E380);
    }
    if ((static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P50_1_OFF_OBJ_BYTE5)) & 1) != 0) {
        m.st16(c.r[14] + thor::game::P50_1_OFF_OBJ_WORD4C, thor::game::P50_1_VAL_WORD4C_2);
        m.st16(c.r[14] + thor::game::P50_1_OFF_OBJ_WORD7E, thor::game::P50_1_VAL_WORD7E_12);
        m.st32(c.r[14] + thor::game::P50_1_OFF_OBJ_LONG40, 0u);
        m.st32(c.r[14] + thor::game::P50_1_OFF_OBJ_LONG44, 0u);
        m.st32(c.r[14] + thor::game::P50_1_OFF_OBJ_LONG30, 0u);
        m.st16(c.r[13] + thor::game::P50_1_OFF_D4_WORD28, thor::game::P50_1_VAL_D4_WORD28_40);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06067F86` (timer80 dispatch via `0x0600B1E6`+`0x0606805C`+`0x060180B8` or `0x0601BF98`/`0x0600E380`).
 */
inline void p50_1_f_06067F86(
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
    const int16_t w80 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_1_OFF_OBJ_WORD80));
    if (w80 < 0) {
        c.r[5] = 3u;
        c.r[4] = c.r[14];
        call(c, thor::game::P50_1_RET_06067F9C, thor::game::P50_1_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        call(c, thor::game::P50_1_RET_06067FA0, thor::game::P50_1_FUNC_0606805C);
        c.r[5]  = 0xFFFFFFFFu;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P50_1_FUNC_060180B8);
        return;
    }
    const int8_t b5 = static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P50_1_OFF_OBJ_BYTE5));
    if ((b5 & 1) != 0) {
        c.r[5]  = 0u;
        c.r[4]  = c.r[14];
        c.r[6]  = thor::game::P50_1_ADDR_06086328;
        c.r[14] = saved_r14;
        tail(c, thor::game::P50_1_FUNC_0601BF98);
        return;
    }
    c.r[5]  = 2u;
    c.r[4]  = c.r[14];
    c.r[14] = saved_r14;
    tail(c, thor::game::P50_1_FUNC_0600E380);
}

/**
 * @brief Native override for `0x06075AF0` (6-stage init sequence and 8-entry `0x06087EAC` table clear).
 */
inline void p50_1_f_06075AF0(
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
    c.r[13] = static_cast<uint32_t>(thor::game::P50_1_TABLE_06087EAC_COUNT);
    c.r[12] = thor::game::P50_1_ADDR_06087EAC;
    c.r[14] = 0u;
    call(c, thor::game::P50_1_RET_06075B00, thor::game::P50_1_FUNC_060767BC);
    call(c, thor::game::P50_1_RET_06075B06, thor::game::P50_1_FUNC_06076D2C);
    call(c, thor::game::P50_1_RET_06075B0C, thor::game::P50_1_FUNC_06076E08);
    call(c, thor::game::P50_1_RET_06075B12, thor::game::P50_1_FUNC_06076E98);
    call(c, thor::game::P50_1_RET_06075B18, thor::game::P50_1_FUNC_06076F74);
    call(c, thor::game::P50_1_RET_06075B1E, thor::game::P50_1_FUNC_06077030);
    c.r[4] = c.r[14] & 0xFFu;
    for (;;) {
        const uint32_t off = (c.r[4] & 0xFFu) << 2u;
        m.st32(off + c.r[12], c.r[14]);
        c.r[4] += 1u;
        if (static_cast<int32_t>(c.r[4] & 0xFFu) >= static_cast<int32_t>(c.r[13])) {
            break;
        }
        poll();
    }
    m.st32(thor::game::P50_1_ADDR_06087ECC, 0u);
    m.st8(thor::game::P50_1_ADDR_06087EF8, c.r[14]);
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607B416` (bounded queue loop calling `0x0607B45A` and `0x0607B474`).
 */
inline void p50_1_f_0607B416(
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
    c.r[12] = thor::game::P50_1_PARAM_0607B416_R12;
    c.r[13] = thor::game::P50_1_ADDR_06088570;
    c.r[14] = thor::game::P50_1_ADDR_060885D0;
    for (;;) {
        const int32_t rem = static_cast<int32_t>(m.ld32(c.r[14]));
        if (rem <= 0) {
            break;
        }
        const uint32_t limit = static_cast<uint32_t>(static_cast<uint16_t>(m.ld16(thor::game::P50_1_ADDR_06088566)));
        const int32_t cur    = static_cast<int32_t>(m.ld32(thor::game::P50_1_ADDR_06088570));
        if (cur >= static_cast<int32_t>(limit)) {
            break;
        }
        poll();
        c.r[4] = c.r[12];
        call(c, thor::game::P50_1_RET_0607B42C, thor::game::P50_1_FUNC_0607B45A);
        c.r[4] = thor::game::P50_1_PARAM_0607B474_R4;
        call(c, thor::game::P50_1_RET_0607B430, thor::game::P50_1_FUNC_0607B474);
        m.st32(c.r[14], m.ld32(c.r[14]) - 1u);
        m.st32(c.r[13], m.ld32(c.r[13]) + 1u);
    }
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s1(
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
        case 0x0603B08Au: p50_1_f_0603B08A(c, m, call, tail, poll); return true;
        case 0x0603C7EAu: p50_1_f_0603C7EA(c, m, call, tail, poll); return true;
        case 0x06042FCCu: p50_1_f_06042FCC(c, m, call, tail, poll); return true;
        case 0x060519A2u: p50_1_f_060519A2(c, m, call, tail, poll); return true;
        case 0x0605D444u: p50_1_f_0605D444(c, m, call, tail, poll); return true;
        case 0x0605F94Au: p50_1_f_0605F94A(c, m, call, tail, poll); return true;
        case 0x06067F86u: p50_1_f_06067F86(c, m, call, tail, poll); return true;
        case 0x06075AF0u: p50_1_f_06075AF0(c, m, call, tail, poll); return true;
        case 0x0607B416u: p50_1_f_0607B416(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
