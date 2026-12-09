/// @file standalone_0th2_p45_49_s13_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 13 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p47_0th2_4.hpp"
#include "thor/game/p47_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x06062DC2` (attach child object `r5` to parent `0x0601BCE4()`, tail-call `0x0600DEDC`).
 */
inline void p47_4_f_06062DC2(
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
    c.r[3] = thor::game::P47_4_FUNC_0601BCE4;
    call(c, thor::game::P47_4_RET_06062DCC, c.r[3]);
    c.r[4] = c.r[0];
    c.r[5] = thor::game::P47_4_PARAM_06062DC2_NEG16;
    c.r[2] = m.ld32(c.r[4] + thor::game::P47_4_OFF_OBJ_LONG16);
    m.st32(c.r[14] + thor::game::P47_4_OFF_OBJ_LONG16, c.r[2]);
    c.r[3] = m.ld32(c.r[4] + thor::game::P47_4_OFF_OBJ_LONG20);
    m.st32(c.r[14] + thor::game::P47_4_OFF_OBJ_LONG20, c.r[3]);

    c.r[4] = c.r[14];
    call(c, thor::game::P47_4_RET_06062DDE, thor::game::P47_4_FUNC_0601A920);
    c.r[5] = thor::game::P47_4_PARAM_06062DC2_32;
    c.r[4] = c.r[14];
    call(c, thor::game::P47_4_RET_06062DE4, thor::game::P47_4_FUNC_06062D64);
    c.r[4] = c.r[14];
    call(c, thor::game::P47_4_RET_06062DEA, thor::game::P47_4_FUNC_0600E1E4);

    c.r[3] = thor::game::P47_4_FUNC_0600DEDC;
    c.r[4] = c.r[14];
    m.st16(c.r[14] + thor::game::P47_4_OFF_OBJ_WORD24, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P47_4_OFF_OBJ_WORD24))));
    m.st16(c.r[14] + thor::game::P47_4_OFF_OBJ_WORD42, c.r[0]);
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x06068B8A` (scan 48 object slots at `0x06088D14` matching `r4`).
 */
inline void p47_4_f_06068B8A(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[6] = thor::game::P47_4_OBJ_SLOT_COUNT;
    c.r[5] = thor::game::P47_4_ADDR_OBJ_ARRAY;
    for (;;) {
        const int16_t w0 = static_cast<int16_t>(m.ld16(c.r[5]));
        const uint16_t flags2 = static_cast<uint16_t>(m.ld16(c.r[5] + thor::game::P47_4_OFF_SLOT_FLAGS2));
        const uint32_t owner = m.ld32(c.r[5] + thor::game::P47_4_OFF_SLOT_OWNER_C8);
        const uint32_t state8 = m.ld32(c.r[5] + thor::game::P47_4_OFF_SLOT_STATE8);
        if (thor::game::p47_4_slot_matches(w0, flags2, state8, owner, c.r[4])) {
            c.r[0] = c.r[5];
            c.pc = c.pr;
            return;
        }
        c.r[3] = thor::game::P47_4_OBJ_SLOT_STRIDE;
        c.r[6] -= 1u;
        c.t = static_cast<int32_t>(c.r[6]) > 0;
        c.r[5] += c.r[3];
        if (!c.t) {
            break;
        }
        poll();
    }
    c.r[0] = 0u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606B430` (tail-call `0x06018CC0` with `r5 = 2`).
 */
inline void p47_4_f_0606B430(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P47_4_FUNC_06018CC0;
    c.r[5] = thor::game::P47_4_PARAM_R5_2;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x0607DEA6` (validate handle 0 via `0x06081B16`, flush `0x0608863C` via `0x0607E0D4`).
 */
inline void p47_4_f_0607DEA6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[4] = 0u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[4]);
    c.r[3] = thor::game::P47_4_FUNC_06081B16;
    call(c, thor::game::P47_4_RET_0607DE3E, c.r[3]);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[15] += 4u;
        c.r[0] = 1u;
        c.pc = c.pr;
        return;
    }
    c.r[6] = m.ld32(thor::game::P47_4_ADDR_0608863C + 4u);
    c.r[5] = m.ld32(thor::game::P47_4_ADDR_0608863C + 8u);
    c.r[4] = m.ld32(thor::game::P47_4_ADDR_0608863C);
    call(c, thor::game::P47_4_RET_0607DE58, thor::game::P47_4_FUNC_0607E0D4);
    c.r[0] = 0u;
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06032778` (tail-call `0x06018CC0` with `r5 = 2`).
 */
inline void p47_5_f_06032778(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P47_5_FUNC_06018CC0;
    c.r[5] = thor::game::P47_5_PARAM_R5_2;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x06044386` (tail-call `0x06018CC0` with `r5 = 0`).
 */
inline void p47_5_f_06044386(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P47_5_FUNC_06018CC0;
    c.r[5] = thor::game::P47_5_PARAM_R5_0;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x0606BAAA` (tail-call `0x06018CC0` with `r5 = 2`).
 */
inline void p47_5_f_0606BAAA(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P47_5_FUNC_06018CC0;
    c.r[5] = thor::game::P47_5_PARAM_R5_2;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x0606D72C` (tail-call `0x0601A854` with `r5 = 1`, `r6 = 0`).
 */
inline void p47_5_f_0606D72C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P47_5_FUNC_0601A854;
    c.r[6] = 0u;
    c.r[5] = thor::game::P47_5_PARAM_R5_1;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x0606D734` (integrate `+0x40/+0x44` into `+0x38/+0x3C`, call `0x0600E380`, tail `0x0601A854`).
 */
inline void p47_5_f_0606D734(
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
    c.r[0] = thor::game::P47_5_OFF_VEL_X;
    c.r[3] = m.ld32(c.r[0] + c.r[14]);
    c.r[5] = thor::game::P47_5_PARAM_R5_3;
    c.r[2] = m.ld32(c.r[14] + thor::game::P47_5_OFF_POS_X);
    c.r[0] = thor::game::P47_5_OFF_VEL_Y;
    c.r[2] += c.r[3];
    m.st32(c.r[14] + thor::game::P47_5_OFF_POS_X, c.r[2]);
    c.r[3] = m.ld32(c.r[0] + c.r[14]);
    c.r[1] = m.ld32(c.r[14] + thor::game::P47_5_OFF_POS_Y);
    c.r[1] += c.r[3];
    m.st32(c.r[14] + thor::game::P47_5_OFF_POS_Y, c.r[1]);
    c.r[3] = thor::game::P47_5_FUNC_0600E380;
    c.r[4] = c.r[14];
    call(c, thor::game::P47_5_RET_0606D756, c.r[3]);
    c.r[6] = 0u;
    c.r[5] = thor::game::P47_5_PARAM_R5_1;
    c.r[2] = thor::game::P47_5_FUNC_0601A854;
    c.r[4] = c.r[14];
    c.r[14] = saved_r14;
    tail(c, c.r[2]);
}

/**
 * @brief Native override for `0x06069F78` (timer `+0x80` check -> `0x0600B1E6(5)`, else `0x06069EE6` + optional `0x0600E380(2)`).
 */
inline void p47_5_f_06069F78(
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
    c.r[0] = thor::game::P47_5_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P47_5_PARAM_R5_5;
        c.r[4] = c.r[14];
        c.r[2] = thor::game::P47_5_FUNC_0600B1E6;
        c.r[14] = saved_r14;
        tail(c, c.r[2]);
        return;
    }
    c.r[4] = c.r[14];
    call(c, thor::game::P47_5_RET_06069F96, thor::game::P47_5_FUNC_06069EE6);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[5] = thor::game::P47_5_PARAM_R5_2;
        c.r[4] = c.r[14];
        c.r[3] = thor::game::P47_5_FUNC_0600E380;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607DED4` (probe `0x06081B16(1)`; if non-zero, invoke `0x0607E0D4` from `0x0608863C`).
 */
inline void p47_5_f_0607DED4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[4] = 1u;
    poll(); // Matches backward branch `bra 0x0607DE34`.
    c.r[15] -= 4u;
    c.r[3] = thor::game::P47_5_FUNC_06081B16;
    m.st32(c.r[15], c.r[4]);
    call(c, thor::game::P47_5_RET_0607DE3E, c.r[3]);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[15] += 4u;
        c.r[0] = 1u;
        c.pc = c.pr;
        return;
    }
    c.r[6] = m.ld32(thor::game::P47_5_ADDR_0608863C + 4u);
    c.r[5] = m.ld32(thor::game::P47_5_ADDR_0608863C + 8u);
    c.r[4] = m.ld32(thor::game::P47_5_ADDR_0608863C);
    call(c, thor::game::P47_5_RET_0607DE58, thor::game::P47_5_FUNC_0607E0D4);
    c.r[0] = 0u;
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s13(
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
        case 0x06062DC2u: p47_4_f_06062DC2(c, m, call, tail, poll); return true;
        case 0x06068B8Au: p47_4_f_06068B8A(c, m, call, tail, poll); return true;
        case 0x0606B430u: p47_4_f_0606B430(c, m, call, tail, poll); return true;
        case 0x0607DEA6u: p47_4_f_0607DEA6(c, m, call, tail, poll); return true;
        case 0x06032778u: p47_5_f_06032778(c, m, call, tail, poll); return true;
        case 0x06044386u: p47_5_f_06044386(c, m, call, tail, poll); return true;
        case 0x0606BAAAu: p47_5_f_0606BAAA(c, m, call, tail, poll); return true;
        case 0x0606D72Cu: p47_5_f_0606D72C(c, m, call, tail, poll); return true;
        case 0x0606D734u: p47_5_f_0606D734(c, m, call, tail, poll); return true;
        case 0x06069F78u: p47_5_f_06069F78(c, m, call, tail, poll); return true;
        case 0x0607DED4u: p47_5_f_0607DED4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
