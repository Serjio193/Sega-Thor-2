/// @file standalone_0th2_p45_49_s11_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 11 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p47_0th2_1.hpp"
#include "thor/game/p47_0th2_2.hpp"
#include "thor/game/p47_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0604D66C` (if bit1 of `@(0x64, r5)` clear, call `0x0601B6EC` & `0x0601B18C`, store `@(0x65, r5)`).
 */
inline void p47_1_f_0604D66C(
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
    c.r[13] = c.r[5];
    c.r[14] = c.r[4] + thor::game::P47_1_OFF_SUBSTRUCT_D4;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(m.ld8(thor::game::P47_1_OFF_TGT_BYTE64 + c.r[13]))));
    c.t = (c.r[0] & thor::game::P47_1_MASK_TST_BYTE64_02) == 0u;
    if (c.t) {
        c.r[6] = thor::game::P47_1_PARAM_0604D66C_R6;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P47_1_OFF_D4_WORD2))));
        c.r[3] = thor::game::P47_1_FUNC_0601B6EC;
        c.r[7] = c.r[0];
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P47_1_OFF_D4_WORD16))));
        c.r[5] = c.r[0];
        c.r[4] = c.r[13];
        call(c, thor::game::P47_1_RET_0604D690, c.r[3]);

        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P47_1_OFF_D4_WORD16))));
        c.r[3] = thor::game::P47_1_FUNC_0601B18C;
        c.r[4] = c.r[0];
        call(c, thor::game::P47_1_RET_0604D698, c.r[3]);

        c.r[1] = thor::game::P47_1_OFF_TGT_BYTE65 + c.r[13];
        m.st8(c.r[1], c.r[0]);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060675A0` (check `@(0x80, r4) < 0` -> `0x0600B1E6`, else clear `@r4` if bit0 of `@(5, r4)`).
 */
inline void p47_1_f_060675A0(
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
    c.r[0] = thor::game::P47_1_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P47_1_PARAM_060675A0_R5;
        c.r[2] = thor::game::P47_1_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        call(c, thor::game::P47_1_RET_060675B6, c.r[2]);
        c.r[3] = thor::game::P47_1_VAL_BYTE5F_6;
        c.r[0] = thor::game::P47_1_OFF_OBJ_BYTE5F;
        m.st8(c.r[0] + c.r[14], c.r[3]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 7u))));
        c.r[0] |= thor::game::P47_1_MASK_SET_BYTE7_19;
        m.st8(c.r[14] + 7u, c.r[0]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 5u))));
        c.t = (c.r[0] & thor::game::P47_1_MASK_TST_BYTE5_01) == 0u;
        if (!c.t) {
            c.r[3] = 0u;
            m.st16(c.r[14], c.r[3]);
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606BE1E` (set `r3 = 0x06018CC0`, `r5 = 2`, tail-call `r3`).
 */
inline void p47_1_f_0606BE1E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P47_1_FUNC_06018CC0;
    c.r[5] = thor::game::P47_1_PARAM_R5_2;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x0606CA88` (call `0x0600E380` & `0x0606CABC`, then decrement/reload timer `+0x80`).
 */
inline void p47_1_f_0606CA88(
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
    c.r[3] = thor::game::P47_1_FUNC_0600E380;
    c.r[5] = 0u;
    call(c, thor::game::P47_1_RET_0606CA94, c.r[3]);

    c.r[4] = c.r[14];
    call(c, thor::game::P47_1_RET_0606CA98, thor::game::P47_1_FUNC_0606CABC);

    c.r[0] = thor::game::P47_1_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
    c.r[3] -= 1u;
    m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[3])));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[4] = 0u;
        c.r[0] = thor::game::P47_1_OFF_OBJ_WORD7E;
        c.r[3] = thor::game::P47_1_TIMER_RELOAD_60;
        m.st16(c.r[0] + c.r[14], c.r[4]);
        c.r[0] = thor::game::P47_1_OFF_OBJ_WORD4C;
        m.st16(c.r[0] + c.r[14], c.r[4]);
        c.r[0] = thor::game::P47_1_OFF_OBJ_TIMER80;
        m.st16(c.r[0] + c.r[14], c.r[3]);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0602B3E2` (tail-call `0x06018CC0` with `r5 = 2`).
 */
inline void p47_2_f_0602B3E2(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P47_2_FUNC_06018CC0;
    c.r[5] = thor::game::P47_2_PARAM_R5_2;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x0603A5A6` (tail-call `0x06018CC0` with `r5 = 2`).
 */
inline void p47_2_f_0603A5A6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P47_2_FUNC_06018CC0;
    c.r[5] = thor::game::P47_2_PARAM_R5_2;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x060476B0` (tail-call `0x06018CC0` with `r5 = 0`).
 */
inline void p47_2_f_060476B0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P47_2_FUNC_06018CC0;
    c.r[5] = thor::game::P47_2_PARAM_R5_0;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x06044458` (tail-call `0x0601A854` with `r5 = 2, r6 = 0`).
 */
inline void p47_2_f_06044458(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P47_2_FUNC_0601A854;
    c.r[6] = thor::game::P47_2_PARAM_R6_0;
    c.r[5] = thor::game::P47_2_PARAM_R5_2;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x0600E1E4` (call `0x0600E02C`, mask 20-bit `r0` -> `r4`, tail `0x0600E1F8`).
 */
inline void p47_2_f_0600E1E4(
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
    m.st32(c.r[15], c.r[4]); // Preserve stack slot layout across 0x0600E02C.
    call(c, thor::game::P47_2_RET_0600E1EE, thor::game::P47_2_FUNC_0600E02C);
    c.r[15] += 4u;
    c.r[4] = c.r[0] & thor::game::P47_2_ADDR_MASK_20BIT;
    tail(c, thor::game::P47_2_FUNC_0600E1F8);
}

/**
 * @brief Native override for `0x0602C61C` (tail-call `0x06018CC0` with `r5 = 2`).
 */
inline void p47_3_f_0602C61C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P47_3_FUNC_06018CC0;
    c.r[5] = thor::game::P47_3_PARAM_DISPATCH_2;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x060423F6` (tail-call `0x06018CC0` with `r5 = 2`).
 */
inline void p47_3_f_060423F6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P47_3_FUNC_06018CC0;
    c.r[5] = thor::game::P47_3_PARAM_DISPATCH_2;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x0605DCA6` (tail-call `0x0601A854` with `r5 = 0, r6 = 0`).
 */
inline void p47_3_f_0605DCA6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[6] = 0u;
    c.r[3] = thor::game::P47_3_FUNC_0601A854;
    c.r[5] = c.r[6];
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x060350FA` (check `@(0x80, r4) < 0` -> `0x0600B1E6(10)`, else `0x06018CC0(0)`).
 */
inline void p47_3_f_060350FA(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = thor::game::P47_3_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[4]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[2] = thor::game::P47_3_FUNC_0600B1E6;
        c.r[5] = thor::game::P47_3_PARAM_TIMER_ERR_10;
        tail(c, c.r[2]);
        return;
    }
    c.r[2] = thor::game::P47_3_FUNC_06018CC0;
    c.r[5] = thor::game::P47_3_PARAM_DISPATCH_0;
    tail(c, c.r[2]);
}

} // namespace

bool dispatch_0th2_p45_49_s11(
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
        case 0x0604D66Cu: p47_1_f_0604D66C(c, m, call, tail, poll); return true;
        case 0x060675A0u: p47_1_f_060675A0(c, m, call, tail, poll); return true;
        case 0x0606BE1Eu: p47_1_f_0606BE1E(c, m, call, tail, poll); return true;
        case 0x0606CA88u: p47_1_f_0606CA88(c, m, call, tail, poll); return true;
        case 0x0602B3E2u: p47_2_f_0602B3E2(c, m, call, tail, poll); return true;
        case 0x0603A5A6u: p47_2_f_0603A5A6(c, m, call, tail, poll); return true;
        case 0x060476B0u: p47_2_f_060476B0(c, m, call, tail, poll); return true;
        case 0x06044458u: p47_2_f_06044458(c, m, call, tail, poll); return true;
        case 0x0600E1E4u: p47_2_f_0600E1E4(c, m, call, tail, poll); return true;
        // case 0x06004506u: p47_2_f_06004506(c, m, call, tail, poll); return true;
        // case 0x0604F926u: p47_2_f_0604F926(c, m, call, tail, poll); return true;
        case 0x0602C61Cu: p47_3_f_0602C61C(c, m, call, tail, poll); return true;
        case 0x060423F6u: p47_3_f_060423F6(c, m, call, tail, poll); return true;
        case 0x0605DCA6u: p47_3_f_0605DCA6(c, m, call, tail, poll); return true;
        case 0x060350FAu: p47_3_f_060350FA(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
