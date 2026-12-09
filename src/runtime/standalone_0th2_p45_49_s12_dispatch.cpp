/// @file standalone_0th2_p45_49_s12_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 12 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p47_0th2_3.hpp"
#include "thor/game/p47_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x06051970` (timer `< 0` -> call `0x0600B1E6` + set bit4 at `+7`, else clear word0 if `+5` bit0).
 */
inline void p47_3_f_06051970(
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
    c.r[0] = thor::game::P47_3_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[0] = thor::game::P47_3_OFF_OBJ_BYTE101;
        c.r[3] = thor::game::P47_3_FUNC_0600B1E6;
        c.r[5] = thor::game::p47_3_biased_byte101(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14])));
        c.r[4] = c.r[14];
        call(c, thor::game::P47_3_RET_0605198A, c.r[3]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P47_3_OFF_OBJ_FLAGS7))));
        c.r[0] |= thor::game::P47_3_FLAG7_BIT4_MASK;
        m.st8(c.r[14] + thor::game::P47_3_OFF_OBJ_FLAGS7, c.r[0]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P47_3_OFF_OBJ_FLAGS5))));
        c.t = (c.r[0] & thor::game::P47_3_FLAG5_BIT0_MASK) == 0u;
        if (!c.t) {
            c.r[3] = 0u;
            m.st16(c.r[14], c.r[3]);
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604711C` (call `0x06047C20`, decrement `@(0x80, r14)`, reset & tail `0x06018AE0` if `< 0`).
 */
inline void p47_3_f_0604711C(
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
    c.r[5] = thor::game::P47_3_PARAM_0604711C_VAL;
    c.r[14] = c.r[4];
    call(c, thor::game::P47_3_RET_06047126, thor::game::P47_3_FUNC_06047C20);
    c.r[0] = thor::game::P47_3_OFF_OBJ_TIMER80;
    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))) - 1);
    m.st16(c.r[0] + c.r[14], c.r[2]);
    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[2])));
    c.t = static_cast<int32_t>(c.r[2]) >= 0;
    if (!c.t) {
        c.r[2] = 6u;
        c.r[0] = thor::game::P47_3_OFF_OBJ_WORD76;
        m.st16(c.r[0] + c.r[14], c.r[2]);
        c.r[3] = 12u;
        c.r[2] = thor::game::P47_3_PARAM_0604711C_VAL;
        c.r[4] = c.r[14];
        c.r[0] = thor::game::P47_3_OFF_OBJ_WORD126;
        m.st16(c.r[0] + c.r[14], c.r[3]);
        m.st32(c.r[14] + thor::game::P47_3_OFF_OBJ_LONG48, c.r[2]);
        c.r[3] = thor::game::P47_3_FUNC_06018AE0;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0605136A` (allocate via `0x06019344(1)`, init via `0x0606DF28` & `0x060511B0`, tail `0x0601BF98`).
 */
inline void p47_3_f_0605136A(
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
    c.r[3] = thor::game::P47_3_FUNC_06019344;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = 1u;
    call(c, thor::game::P47_3_RET_06051378, c.r[3]);
    c.t = (c.r[0] == 0u);
    c.r[14] = c.r[0];
    if (c.t) {
        c.r[15] += 4u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[2] = m.ld32(c.r[15]);
    c.r[0] = thor::game::P47_3_OFF_OBJ_114;
    c.r[3] = thor::game::P47_3_FUNC_0606DF28;
    c.r[1] = c.r[14];
    call(c, thor::game::P47_3_RET_06051388, c.r[3]);
    c.r[4] = c.r[14];
    call(c, thor::game::P47_3_RET_0605138C, thor::game::P47_3_FUNC_060511B0);
    c.r[6] = thor::game::P47_3_ADDR_06085E34;
    c.r[5] = thor::game::P47_3_PARAM_0605136A_R5;
    c.r[3] = thor::game::P47_3_FUNC_0601BF98;
    c.r[0] = thor::game::P47_3_OBJ_WORD2_VAL_32;
    m.st16(c.r[14] + 2u, c.r[0]);
    c.r[4] = c.r[14];
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x06005458` (72-row VDP2 column copy from WRAM `0x060D3D18` to `0x25E0A000`).
 */
inline void p47_4_f_06005458(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const int16_t col_offset = static_cast<int16_t>(c.r[4]);
    c.r[1] = thor::game::P47_4_COL_ROW_COUNT;
    c.r[7] = thor::game::P47_4_VRAM_ROW_STRIDE;
    c.r[6] = thor::game::P47_4_WRAM_ROW_STRIDE;
    c.r[5] = thor::game::p47_4_vram_col_dst(col_offset);
    c.r[4] = thor::game::p47_4_wram_col_src(col_offset);
    for (;;) {
        c.r[1] -= 3u;
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[4]))));
        c.t = (c.r[1] == 0u);
        m.st16(c.r[5], c.r[3]);
        c.r[4] += c.r[6];
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[4]))));
        c.r[5] += c.r[7];
        m.st16(c.r[5], c.r[2]);
        c.r[4] += c.r[6];
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[4]))));
        c.r[5] += c.r[7];
        m.st16(c.r[5], c.r[3]);
        c.r[5] += c.r[7];
        c.r[4] += c.r[6];
        if (c.t) {
            break;
        }
        poll();
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0602E04E` (tail-call `0x06018CC0` with `r5 = 0`).
 */
inline void p47_4_f_0602E04E(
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
    c.r[5] = thor::game::P47_4_PARAM_R5_0;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x06043F94` (tail-call `0x06018CC0` with `r5 = 0`).
 */
inline void p47_4_f_06043F94(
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
    c.r[5] = thor::game::P47_4_PARAM_R5_0;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x06049BF8` (mode-2 field override or `+56/+60 += +64/+68` integration).
 */
inline void p47_4_f_06049BF8(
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
    c.r[3] = thor::game::P47_4_FUNC_06018AFE;
    call(c, thor::game::P47_4_RET_06049C02, c.r[3]);
    c.t = (c.r[0] == thor::game::P47_4_MODE_OVERRIDE);
    if (c.t) {
        c.r[3] = thor::game::P47_4_VAL_WORD7E_16;
        c.r[2] = thor::game::P47_4_VAL_WORD4C_29;
        m.st16(c.r[14] + thor::game::P47_4_OFF_OBJ_WORD7E, c.r[3]);
        c.r[0] = thor::game::P47_4_OFF_OBJ_WORD4C;
        m.st16(c.r[0] + c.r[14], c.r[2]);
    } else {
        c.r[1] = m.ld32(c.r[14] + thor::game::P47_4_OFF_POS_X) + m.ld32(c.r[14] + thor::game::P47_4_OFF_VEL_X);
        m.st32(c.r[14] + thor::game::P47_4_OFF_POS_X, c.r[1]);
        c.r[0] = thor::game::P47_4_OFF_VEL_Y;
        c.r[3] = m.ld32(c.r[0] + c.r[14]);
        c.r[2] = m.ld32(c.r[14] + thor::game::P47_4_OFF_POS_Y) + c.r[3];
        m.st32(c.r[14] + thor::game::P47_4_OFF_POS_Y, c.r[2]);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060533FA` (update sub-struct `+0xD4` words `+12` and `+14` via `0x0601B4C8`).
 */
inline void p47_4_f_060533FA(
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
    const int16_t arg_r5 = static_cast<int16_t>(c.r[5]);
    const int16_t arg_r6 = static_cast<int16_t>(c.r[6]);
    c.r[14] = c.r[4] + thor::game::P47_4_OFF_SUBSTRUCT_D4;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(arg_r5));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P47_4_OFF_D4_WORD34))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P47_4_OFF_D4_WORD12))));
    call(c, thor::game::P47_4_RET_0605341A, thor::game::P47_4_FUNC_0601B4C8);
    m.st16(c.r[14] + thor::game::P47_4_OFF_D4_WORD12, c.r[0]);

    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(arg_r6));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P47_4_OFF_D4_WORD36))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P47_4_OFF_D4_WORD14))));
    call(c, thor::game::P47_4_RET_0605342A, thor::game::P47_4_FUNC_0601B4C8);
    m.st16(c.r[14] + thor::game::P47_4_OFF_D4_WORD14, c.r[0]);

    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06060D5E` (tail-call `0x0601A854` with `r5 = r6 = 0`).
 */
inline void p47_4_f_06060D5E(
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
    c.r[3] = thor::game::P47_4_FUNC_0601A854;
    c.r[5] = c.r[6];
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x06060DA0` (decrement `+0x58`/`+0x5A` by 3 if `+0x58 > 1`, then tail-call `0x0601A854`).
 */
inline void p47_4_f_06060DA0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = thor::game::P47_4_OFF_OBJ_WORD58;
    c.r[2] = 1u;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[4]))));
    c.t = static_cast<int32_t>(c.r[3]) > thor::game::P47_4_DECR_THRESHOLD;
    c.r[6] = 0u;
    if (c.t) {
        c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[4]))) - thor::game::P47_4_DECR_STEP_3);
        m.st16(c.r[0] + c.r[4], c.r[1]);
        c.r[0] = thor::game::P47_4_OFF_OBJ_WORD5A;
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[4]))) - thor::game::P47_4_DECR_STEP_3);
        m.st16(c.r[0] + c.r[4], c.r[3]);
    }
    c.r[2] = thor::game::P47_4_FUNC_0601A854;
    c.r[5] = c.r[6];
    tail(c, c.r[2]);
}

} // namespace

bool dispatch_0th2_p45_49_s12(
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
        case 0x06051970u: p47_3_f_06051970(c, m, call, tail, poll); return true;
        case 0x0604711Cu: p47_3_f_0604711C(c, m, call, tail, poll); return true;
        case 0x0605136Au: p47_3_f_0605136A(c, m, call, tail, poll); return true;
        case 0x06005458u: p47_4_f_06005458(c, m, call, tail, poll); return true;
        case 0x0602E04Eu: p47_4_f_0602E04E(c, m, call, tail, poll); return true;
        case 0x06043F94u: p47_4_f_06043F94(c, m, call, tail, poll); return true;
        case 0x06049BF8u: p47_4_f_06049BF8(c, m, call, tail, poll); return true;
        case 0x060533FAu: p47_4_f_060533FA(c, m, call, tail, poll); return true;
        case 0x06060D5Eu: p47_4_f_06060D5E(c, m, call, tail, poll); return true;
        case 0x06060DA0u: p47_4_f_06060DA0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
