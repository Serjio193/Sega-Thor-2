/// @file standalone_0th2_p45_49_s21_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 21 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p49_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0601BF98` (write `+0x7E`/`+0x80`, invoke `table[r5]`, clamp `+0x80 >= 0`).
 */
inline void p49_1_f_0601BF98(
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
    c.r[15] -= 8u;
    m.st16(c.r[15], c.r[5]);
    m.st32(c.r[15] + 4u, c.r[6]);
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15])));
    m.st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD7E, c.r[3]);
    c.r[2] = 0xFFFFFFFFu;
    m.st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD80, c.r[2]);
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15])));
    c.r[3] <<= 2u;
    c.r[2] = m.ld32(c.r[15] + 4u);
    c.r[3] += c.r[2];
    c.r[1] = m.ld32(c.r[3]);
    c.r[4] = c.r[14];
    call(c, thor::game::P49_1_RET_0601BFBE, c.r[1]);
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD80)));
    c.t    = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[2] = 0u;
        m.st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD80, c.r[2]);
    }
    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060257CA` (decrement `+0x80`, call `0x0600E380` or reset fields, tail `0x060240BC`).
 */
inline void p49_1_f_060257CA(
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
    c.r[3]  = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD80))) - 1u;
    m.st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD80, c.r[3]);
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[3])));
    c.t    = (c.r[3] == 0u);
    if (!c.t) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, thor::game::P49_1_RET_060257E6, thor::game::P49_1_FUNC_0600E380);
    } else {
        m.st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD7E, thor::game::P49_1_VAL_WORD7E_29);
        m.st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD4C, 0u);
        m.st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD80, thor::game::P49_1_VAL_WORD80_36);
    }
    c.r[5]  = thor::game::P49_1_PARAM_060257CA_R5;
    c.r[3]  = thor::game::P49_1_FUNC_060240BC;
    c.r[4]  = c.r[14];
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x060426DC` (update `+0x5C` via `0x0601B18C`, call `0x0601B6EC`, decrement `+0xD4+30`).
 */
inline void p49_1_f_060426DC(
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
    c.r[14] = thor::game::P49_1_OFF_SUBSTRUCT_D4 + c.r[13];
    c.r[0]  = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P49_1_OFF_D4_WORD6)));
    c.r[3]  = thor::game::P49_1_FUNC_0601B18C;
    c.r[4]  = c.r[0];
    call(c, thor::game::P49_1_RET_060426F0, c.r[3]);
    c.r[1] = thor::game::P49_1_OFF_OBJ_BYTE5C + c.r[13];
    m.st8(c.r[1], c.r[0]);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P49_1_OFF_D4_WORD20)));
    c.r[6] = m.ld32(c.r[14] + thor::game::P49_1_OFF_D4_LONG8);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P49_1_OFF_D4_WORD6)));
    c.r[3] = thor::game::P49_1_FUNC_0601B6EC;
    c.r[4] = c.r[13];
    call(c, thor::game::P49_1_RET_06042706, c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P49_1_OFF_D4_WORD30)));
    c.t    = (c.r[0] == 0u);
    if (!c.t) {
        c.r[0] -= 1u;
        m.st16(c.r[14] + thor::game::P49_1_OFF_D4_WORD30, c.r[0]);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06042D06` (populate `+0xD4` fields from `+0x61` and `0x0601B488`, tail `0x0601BF98`).
 */
inline void p49_1_f_06042D06(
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
    c.r[13] = thor::game::P49_1_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = m.ld32(c.r[13]);
    call(c, thor::game::P49_1_RET_06042D18, thor::game::P49_1_FUNC_0601B488);
    m.st16(c.r[13] + thor::game::P49_1_OFF_D4_WORD16, c.r[0]);
    const uint8_t b61 = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P49_1_OFF_OBJ_BYTE61));
    m.st16(c.r[13] + thor::game::P49_1_OFF_D4_WORD18, thor::game::p49_1_calc_word18(b61));
    c.r[3]  = thor::game::p49_1_calc_long8(b61);
    m.st32(c.r[13] + thor::game::P49_1_OFF_D4_LONG8, c.r[3]);
    c.r[5]  = thor::game::P49_1_PARAM_06042D06_R5;
    c.r[4]  = c.r[14];
    c.r[6]  = thor::game::P49_1_ADDR_06085A70;
    c.r[0]  = thor::game::P49_1_OFF_OBJ_BYTE61;
    c.r[2]  = thor::game::P49_1_BASE_00016100;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, thor::game::P49_1_FUNC_0601BF98);
}

/**
 * @brief Native override for `0x0605A896` (speculatively swap `@(0xD4, r4)` via `0x0601BD50` and `0x0605954A`).
 */
inline void p49_1_f_0605A896(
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
    c.r[14] = thor::game::P49_1_OFF_SUBSTRUCT_D4 + c.r[13];
    c.r[15] -= 4u;
    c.r[5]  = thor::game::P49_1_PARAM_0605A896_R5;
    call(c, thor::game::P49_1_RET_0605A8AA, thor::game::P49_1_FUNC_0601BD50);
    c.t    = (c.r[0] == 0u);
    c.r[4] = c.r[0];
    if (c.t) {
        c.r[0] = 0u;
    } else {
        m.st32(c.r[15], m.ld32(c.r[14]));
        m.st32(c.r[14], c.r[4]);
        c.r[4] = c.r[13];
        call(c, thor::game::P49_1_RET_0605A8C0, thor::game::P49_1_FUNC_0605954A);
        c.t = (c.r[0] == 0u);
        if (!c.t) {
            c.r[0] = 1u;
        } else {
            m.st32(c.r[14], m.ld32(c.r[15]));
            c.r[0] = 0u;
        }
    }
    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06060F74` (gated `0x06009F44`/`0x0601A4C6`/`0x06018DB4`, set `+0x4C = 8`).
 */
inline void p49_1_f_06060F74(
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
    call(c, thor::game::P49_1_RET_06060F7E, thor::game::P49_1_FUNC_06009F44);
    c.t = ((c.r[0] & 0xFu) == 0u);
    if (c.t) {
        c.r[5] = 2u;
        c.r[4] = c.r[14];
        call(c, thor::game::P49_1_RET_06060F8A, thor::game::P49_1_FUNC_0601A4C6);
        c.r[5] = c.r[0];
        c.t    = (c.r[5] == 0u);
        if (!c.t) {
            const int16_t w58 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD58));
            c.r[7] = static_cast<uint32_t>(thor::game::p49_1_div4_trunc(w58));
            c.r[6] = 16u;
            c.r[4] = c.r[14];
            c.r[2] = thor::game::P49_1_FUNC_06018DB4;
            call(c, thor::game::P49_1_RET_06060FA6, thor::game::P49_1_FUNC_06018DB4);
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                m.st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD4C, thor::game::P49_1_VAL_WORD4C_8);
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606EE8C` (`memmove(r4, r5, r6)` returning `r0 = r4`).
 */
inline void p49_1_f_0606EE8C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.t = (c.r[4] == c.r[5]);
    if (!c.t) {
        c.t    = (c.r[4] >= c.r[5]);
        c.r[7] = 0u;
        if (!c.t) {
            c.r[1] = c.r[4];
            c.r[0] = c.r[5];
            c.t    = (c.r[7] >= c.r[6]);
            c.r[5] = c.r[7];
            if (!c.t) {
                for (;;) {
                    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0])));
                    c.r[0] += 1u;
                    c.r[5] += 1u;
                    m.st8(c.r[1], c.r[3]);
                    c.t = (c.r[5] >= c.r[6]);
                    c.r[1] += 1u;
                    if (c.t) break;
                    poll();
                }
            }
        } else {
            c.r[1] = c.r[4] + c.r[6];
            c.r[0] = c.r[5] + c.r[6];
            c.t    = (c.r[7] >= c.r[6]);
            c.r[5] = c.r[7];
            if (!c.t) {
                for (;;) {
                    c.r[0] -= 1u;
                    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0])));
                    c.r[5] += 1u;
                    c.t    = (c.r[5] >= c.r[6]);
                    c.r[1] -= 1u;
                    m.st8(c.r[1], c.r[3]);
                    if (c.t) break;
                    poll();
                }
            }
        }
    }
    c.r[0] = c.r[4];
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06071AE4` (unrolled 4-byte block copy from `r2` to `r1`, length `r0`).
 */
inline void p49_1_f_06071AE4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r2 = c.r[2];
    const uint32_t saved_r3 = c.r[3];
    const uint32_t saved_r4 = c.r[4];
    c.t = (c.r[0] == 0u);
    if (!c.t) {
        c.r[4] = c.r[2] + c.r[0];
        for (;;) {
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2])));
            c.r[2] += 1u;
            m.st8(c.r[1], c.r[0]);
            c.t = (c.r[4] > c.r[2]);
            if (!c.t) break;

            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2])));
            c.r[2] += 1u;
            m.st8(c.r[1] + 1u, c.r[0]);
            c.t = (c.r[4] > c.r[2]);
            if (!c.t) break;

            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2])));
            c.r[2] += 1u;
            m.st8(c.r[1] + 2u, c.r[0]);
            c.t = (c.r[4] > c.r[2]);
            if (!c.t) break;

            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2])));
            c.r[2] += 1u;
            m.st8(c.r[1] + 3u, c.r[0]);
            c.t = (c.r[4] > c.r[2]);
            c.r[1] += 4u;
            if (!c.t) break;
            poll();
        }
    }
    c.r[4] = saved_r4;
    c.r[3] = saved_r3;
    c.r[2] = saved_r2;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s21(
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
        case 0x0601BF98u: p49_1_f_0601BF98(c, m, call, tail, poll); return true;
        case 0x060257CAu: p49_1_f_060257CA(c, m, call, tail, poll); return true;
        case 0x060426DCu: p49_1_f_060426DC(c, m, call, tail, poll); return true;
        case 0x06042D06u: p49_1_f_06042D06(c, m, call, tail, poll); return true;
        case 0x0605A896u: p49_1_f_0605A896(c, m, call, tail, poll); return true;
        case 0x06060F74u: p49_1_f_06060F74(c, m, call, tail, poll); return true;
        case 0x0606EE8Cu: p49_1_f_0606EE8C(c, m, call, tail, poll); return true;
        case 0x06071AE4u: p49_1_f_06071AE4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
