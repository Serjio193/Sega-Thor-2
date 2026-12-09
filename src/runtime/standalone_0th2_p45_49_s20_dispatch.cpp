/// @file standalone_0th2_p45_49_s20_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 20 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p48_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x06041EDC` (conditional sub-struct `+0xD4/+16` update).
 */
inline void p48_5_f_06041EDC(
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
    c.r[14] = c.r[4];

    const int8_t guard = static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P48_5_OFF_OBJ_BYTE1D));
    if (guard != 0) {
        c.r[13] = c.r[14] + thor::game::P48_5_OFF_SUBSTRUCT_D4;
        c.r[4] = m.ld32(c.r[14] + thor::game::P48_5_OFF_OBJ_LONGC4);
        c.r[5] = c.r[14];
        call(c, thor::game::P48_5_RET_06041F00, thor::game::P48_5_FUNC_0601B488);

        c.r[5] = c.r[0];
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P48_5_OFF_D4_WORD6))));
        call(c, thor::game::P48_5_RET_06041F0A, thor::game::P48_5_FUNC_0601B568);
        m.st16(c.r[13] + thor::game::P48_5_OFF_D4_WORD16, c.r[0]);
    }

    c.r[0] = 0u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06048640` (conditional sub-struct `+0xD4/+0` update).
 */
inline void p48_5_f_06048640(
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
    const uint32_t saved_r5 = c.r[5];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P48_5_OFF_SUBSTRUCT_D4;

    c.r[5] = thor::game::P48_5_PARAM_06048640_R5;
    c.r[4] = c.r[14];
    call(c, thor::game::P48_5_RET_06048658, thor::game::P48_5_FUNC_0601A4C6);

    c.r[5] = c.r[0];
    c.t = (c.r[5] == 0u);
    if (!c.t) {
        c.r[15] -= 4;
        m.st32(c.r[15], thor::game::P48_5_STACK_ARG_90);
        c.r[7] = saved_r5;
        c.r[6] = m.ld32(c.r[13]);
        c.r[4] = c.r[14];
        call(c, thor::game::P48_5_RET_0604866C, thor::game::P48_5_FUNC_0601A28C);
        c.r[15] += 4;
        m.st32(c.r[13], c.r[0]);
    }

    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060582AC` (timer80 sign check + state dispatch).
 */
inline void p48_5_f_060582AC(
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
    const int16_t timer80 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P48_5_OFF_OBJ_TIMER80));
    if (timer80 < 0) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, thor::game::P48_5_RET_060582C2, thor::game::P48_5_FUNC_0600B1E6);
        const uint8_t f7 = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P48_5_OFF_OBJ_BYTE7));
        m.st8(c.r[14] + thor::game::P48_5_OFF_OBJ_BYTE7, f7 | thor::game::P48_5_MASK_SET_BYTE7_11);
    } else {
        c.r[4] = c.r[14];
        call(c, thor::game::P48_5_RET_060582CE, thor::game::P48_5_FUNC_06058294);
        const uint8_t f5 = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P48_5_OFF_OBJ_BYTE5));
        if ((f5 & thor::game::P48_5_MASK_TST_BYTE5_01) != 0u) {
            c.r[6] = thor::game::P48_5_ADDR_06085F40;
            c.r[5] = 1u;
            c.r[4] = c.r[14];
            c.r[3] = thor::game::P48_5_FUNC_0601BF98;
            c.r[14] = saved_r14;
            tail(c, c.r[3]);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060624D6` (timer80 sign check -> reload 120 or `0x0601A854`).
 */
inline void p48_5_f_060624D6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t sub = c.r[4] + thor::game::P48_5_OFF_SUBSTRUCT_D4;
    const int16_t timer80 = static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P48_5_OFF_OBJ_TIMER80));
    if (timer80 < 0) {
        const uint8_t f7 = static_cast<uint8_t>(m.ld8(c.r[4] + thor::game::P48_5_OFF_OBJ_BYTE7));
        m.st8(c.r[4] + thor::game::P48_5_OFF_OBJ_BYTE7, f7 | thor::game::P48_5_MASK_SET_BYTE7_10);
        m.st16(c.r[4] + thor::game::P48_5_OFF_OBJ_TIMER80, thor::game::P48_5_TIMER_RELOAD_120);
    } else {
        c.r[6] = 0u;
        c.r[5] = 2u;
        call(c, thor::game::P48_5_RET_0606251C, thor::game::P48_5_FUNC_0601A854);
        const int16_t cnt = static_cast<int16_t>(m.ld16(sub + thor::game::P48_5_OFF_D4_WORD8));
        m.st16(sub + thor::game::P48_5_OFF_D4_WORD8, static_cast<uint16_t>(cnt + 1));
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060647BE` (sub-struct `+0xD4` wrap-add 20 mod 40 + `0x0601C17E`).
 */
inline void p48_5_f_060647BE(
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
    c.r[13] = c.r[4] + thor::game::P48_5_OFF_SUBSTRUCT_D4;

    const int16_t w12 = static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P48_5_OFF_D4_WORD12));
    c.r[14] = static_cast<uint32_t>(thor::game::p48_5_wrap_add20_mod40(w12));

    c.r[15] -= 4;
    m.st32(c.r[15], thor::game::P48_5_STACK_ARG_2000);
    const int16_t w16 = static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P48_5_OFF_D4_WORD16));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(w16)) + c.r[14];
    c.r[15] -= 4;
    m.st32(c.r[15], c.r[0]);

    c.r[7] = 0u;
    c.r[6] = 0u;
    c.r[5] = 0u;
    call(c, thor::game::P48_5_RET_060647EA, thor::game::P48_5_FUNC_0601C17E);
    c.r[15] += 8;

    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606BC6A` (timer80 sign check + `0x0606BDF2` / `0x0601BF98`).
 */
inline void p48_5_f_0606BC6A(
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
    const int16_t timer80 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P48_5_OFF_OBJ_TIMER80));
    if (timer80 < 0) {
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        c.r[2] = thor::game::P48_5_FUNC_0600B1E6;
        c.r[14] = saved_r14;
        tail(c, c.r[2]);
        return;
    }

    c.r[4] = c.r[14];
    call(c, thor::game::P48_5_RET_0606BC88, thor::game::P48_5_FUNC_0606BDF2);
    if (c.r[0] == 0u) {
        const uint8_t f5 = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P48_5_OFF_OBJ_BYTE5));
        if ((f5 & thor::game::P48_5_MASK_TST_BYTE5_01) != 0u) {
            c.r[5] = 3u;
            c.r[4] = c.r[14];
            c.r[3] = thor::game::P48_5_FUNC_0601BF98;
            c.r[6] = thor::game::P48_5_ADDR_060864A4;
            c.r[14] = saved_r14;
            tail(c, c.r[3]);
            return;
        }
    }

    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606EE58` (bounded byte-array comparison `memcmp`).
 */
inline void p48_5_f_0606EE58(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    if (c.r[6] == 0u) {
        c.r[7] = c.r[4];
        c.r[0] = 0u;
        c.pc = c.pr;
        return;
    }

    c.r[7] = c.r[4];
    c.r[4] = 0u;
    while (c.r[4] < c.r[6]) {
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[7]))));
        c.r[7] += 1;
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[5]))));
        c.r[5] += 1;
        if (c.r[3] != c.r[2]) {
            break;
        }
        c.r[4] += 1;
        if (c.r[4] < c.r[6]) {
            poll();
        }
    }

    const uint8_t b0 = static_cast<uint8_t>(m.ld8(c.r[7] - 1));
    const uint8_t b1 = static_cast<uint8_t>(m.ld8(c.r[5] - 1));
    c.r[0] = static_cast<uint32_t>(b0) - static_cast<uint32_t>(b1);
    c.r[3] = static_cast<uint32_t>(b1);
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06078A72` (null-checked descriptor init).
 */
inline void p48_5_f_06078A72(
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
    c.r[14] = c.r[4];
    if (c.r[14] == 0u) {
        c.r[4] = thor::game::P48_5_ERR_NULL_DESC;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P48_5_FUNC_0607907E);
        return;
    }

    c.r[13] = 0u;
    m.st32(c.r[14] + 4, 0u);
    m.st32(c.r[14] + 8, 0u);
    c.r[4] = c.r[14];
    call(c, thor::game::P48_5_RET_06078A96, thor::game::P48_5_FUNC_06079128);
    c.r[4] = c.r[14];
    call(c, thor::game::P48_5_RET_06078A9A, thor::game::P48_5_FUNC_06079002);
    c.r[4] = c.r[14];
    call(c, thor::game::P48_5_RET_06078A9E, thor::game::P48_5_FUNC_0607855C);

    const uint32_t result_r0 = c.r[0];
    c.r[4] = c.r[13];
    call(c, thor::game::P48_5_RET_06078AA4, thor::game::P48_5_FUNC_0607907E);
    c.r[0] = result_r0;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06081130` (stack-framed query via `0x06081898` and `0x060818AA`).
 */
inline void p48_5_f_06081130(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P48_5_STACK_FRAME_20;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 12;
    call(c, thor::game::P48_5_RET_0608113E, thor::game::P48_5_FUNC_06081898);

    m.st8(c.r[15] + 12, thor::game::P48_5_TAG_BYTE_67);
    c.r[6] = c.r[15] + 4;
    c.r[5] = c.r[15] + 12;
    c.r[4] = 0u;
    call(c, thor::game::P48_5_RET_06081154, thor::game::P48_5_FUNC_060818AA);

    c.r[4] = c.r[0];
    const uint32_t out_ptr = m.ld32(c.r[15]);
    const uint8_t val = static_cast<uint8_t>(m.ld8(c.r[15] + 5));
    m.st32(out_ptr, static_cast<uint32_t>(val));
    c.r[15] += thor::game::P48_5_STACK_FRAME_20;
    c.r[0] = c.r[4];
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s20(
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
        case 0x06041EDCu: p48_5_f_06041EDC(c, m, call, tail, poll); return true;
        case 0x06048640u: p48_5_f_06048640(c, m, call, tail, poll); return true;
        case 0x060582ACu: p48_5_f_060582AC(c, m, call, tail, poll); return true;
        case 0x060624D6u: p48_5_f_060624D6(c, m, call, tail, poll); return true;
        case 0x060647BEu: p48_5_f_060647BE(c, m, call, tail, poll); return true;
        case 0x0606BC6Au: p48_5_f_0606BC6A(c, m, call, tail, poll); return true;
        case 0x0606EE58u: p48_5_f_0606EE58(c, m, call, tail, poll); return true;
        case 0x06078A72u: p48_5_f_06078A72(c, m, call, tail, poll); return true;
        case 0x06081130u: p48_5_f_06081130(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
