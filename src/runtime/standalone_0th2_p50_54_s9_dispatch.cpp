/// @file standalone_0th2_p50_54_s9_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 9 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p51_0th2_1.hpp"
#include "thor/game/p51_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0607CD70` (stack-buffered `0x02` command query -> `0x06077FAC`).
 */
inline void p51_1_f_0607CD70(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P51_1_STACK_FRAME_24;
    m.st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = c.r[15] + 16u;
    call(c, thor::game::P51_1_RET_0607CD7E, thor::game::P51_1_FUNC_06081898);
    m.st8(c.r[15] + 16u, thor::game::P51_1_VAL_CMD_02);
    c.r[6] = c.r[15] + 8u;
    c.r[5] = c.r[15] + 16u;
    c.r[4] = 0u;
    call(c, thor::game::P51_1_RET_0607CD94, thor::game::P51_1_FUNC_060818AA);
    if (c.r[0] != 0u) {
        c.r[15] += thor::game::P51_1_STACK_FRAME_24;
        c.pc = c.pr;
        return;
    }
    const uint32_t val24 = thor::game::p51_1_mask_24bit(m.ld32(c.r[15] + 8u));
    m.st32(c.r[15], val24);
    c.r[5] = m.ld32(c.r[15] + 4u);
    c.r[4] = val24;
    call(c, thor::game::P51_1_RET_0607CDC0, thor::game::P51_1_FUNC_06077FAC);
    c.r[15] += thor::game::P51_1_STACK_FRAME_24;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06080F90` (stack-buffered `0x62` command dispatch via `0x06081898`/`0x060818AE`).
 */
inline void p51_1_f_06080F90(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P51_1_STACK_FRAME_20;
    m.st32(c.r[15], c.r[4]);
    m.st32(c.r[15] + 8u, c.r[5]);
    m.st32(c.r[15] + 4u, c.r[6]);
    c.r[4] = c.r[15] + 12u;
    call(c, thor::game::P51_1_RET_06080FA2, thor::game::P51_1_FUNC_06081898);
    m.st8(c.r[15] + 12u, thor::game::P51_1_VAL_CMD_62);
    m.st16(c.r[15] + 14u, m.ld32(c.r[15] + 8u) & 0xFFFFu);
    m.st8(c.r[15] + 16u, m.ld32(c.r[15]) & 0xFFu);
    m.st16(c.r[15] + 18u, m.ld32(c.r[15] + 4u) & 0xFFFFu);
    c.r[5] = c.r[15] + 12u;
    c.r[4] = thor::game::P51_1_PARAM_CMD_R4_80;
    call(c, thor::game::P51_1_RET_06080FD4, thor::game::P51_1_FUNC_060818AE);
    c.r[15] += thor::game::P51_1_STACK_FRAME_20;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0601D072` (buffer allocation `0x060138C0` & halfword pair fill).
 */
inline void p51_2_f_0601D072(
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
    m.st16(c.r[15], c.r[5]);
    c.r[14] = c.r[4];

    call(c, thor::game::P51_2_RET_0601D080, thor::game::P51_2_FUNC_060138C0);
    const uint32_t buf = c.r[0];
    if (buf != 0u) {
        const int32_t count = static_cast<int16_t>(m.ld16(c.r[15]));
        m.st16(buf, thor::game::P51_2_VAL_HDR_FFFE);
        m.st16(buf + 2u, static_cast<uint16_t>(count));
        m.st16(buf + 4u, 0u);
        uint32_t dst = buf + 6u;
        int32_t  rem = count;
        if (rem > 0) {
            do {
                const int16_t w16 = static_cast<int16_t>(m.ld16(c.r[14] + 16u));
                m.st16(dst, static_cast<uint16_t>(w16));
                dst += 2u;
                const int16_t w24 = static_cast<int16_t>(m.ld16(c.r[14] + 24u));
                const int16_t w20 = static_cast<int16_t>(m.ld16(c.r[14] + 20u));
                const int16_t out = thor::game::p51_2_sub_halved(w20, w24);
                m.st16(dst, static_cast<uint16_t>(out));
                dst += 2u;
                --rem;
                if (rem > 0) {
                    poll();
                }
            } while (rem > 0);
        }
    }

    c.r[0] = buf;
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06031B10` (byte `+0x5C` change detection & `+0xD4` dispatch).
 */
inline void p51_2_f_06031B10(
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
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P51_2_OFF_SUBSTRUCT_D4;

    c.r[7] = 3u;
    c.r[6] = 0xFFFFFFFEu;
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE5C)));
    c.r[4] = c.r[14];
    call(c, thor::game::P51_2_RET_06031B2A, thor::game::P51_2_FUNC_0601B5C6);
    c.r[12] = c.r[0];

    const uint32_t cur_b5c = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE5C)));
    if (c.r[12] == cur_b5c) {
        c.r[0] = 1u;
    } else {
        m.st8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE5C, c.r[12]);
        c.r[4] = c.r[12];
        call(c, thor::game::P51_2_RET_06031B3E, thor::game::P51_2_FUNC_0601B1BA);
        m.st16(c.r[13] + 4u, c.r[0]);

        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 6u)));
        c.r[6] = m.ld32(c.r[13] + 8u);
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 4u)));
        c.r[4] = c.r[14];
        call(c, thor::game::P51_2_RET_06031B50, thor::game::P51_2_FUNC_0601B6EC);
        c.r[0] = 0u;
    }

    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x060423AC` (timer `+0x80` negative check & `0x0601A854` fallback).
 */
inline void p51_2_f_060423AC(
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
    c.r[15] -= 4u;
    const int32_t timer = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD80));
    c.t = (timer >= 0);
    if (!c.t) {
        const uint32_t sub = c.r[14] + thor::game::P51_2_OFF_SUBSTRUCT_D4;
        m.st32(c.r[15], sub);
        const uint8_t b4 = static_cast<uint8_t>(m.ld8(sub + 4u));
        c.r[5] = thor::game::p51_2_calc_b1e6_r5(b4);
        c.r[4] = c.r[14];
        call(c, thor::game::P51_2_RET_060423D4, thor::game::P51_2_FUNC_0600B1E6);
        m.st16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD80, thor::game::P51_2_VAL_TIMER_60);
        c.r[15] += 4u;
        c.r[14] = saved_r14;
        c.pc    = c.pr;
        return;
    }
    c.r[6] = 1u;
    c.r[5] = 1u;
    c.r[4] = c.r[14];
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    tail(c, thor::game::P51_2_FUNC_0601A854);
}

/**
 * @brief Native override for `0x06058BB4` (`+0xD4` target-pointer clamp & update).
 */
inline void p51_2_f_06058BB4(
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
    c.r[13] = c.r[4];
    c.r[12] = c.r[13] + thor::game::P51_2_OFF_SUBSTRUCT_D4;
    c.r[14] = m.ld32(c.r[12]);

    c.r[5] = c.r[14];
    call(c, thor::game::P51_2_RET_06058BCA, thor::game::P51_2_FUNC_0601B488);
    m.st16(c.r[12] + thor::game::P51_2_OFF_WORD24, c.r[0]);

    c.r[5] = c.r[14];
    const int16_t w36 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P51_2_OFF_WORD36));
    const int32_t w24 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P51_2_OFF_WORD24));
    const uint32_t arg_r7 = static_cast<uint32_t>(w24 + thor::game::p51_2_signed_half_round0(w36));
    c.r[15] -= 4u;
    m.st32(c.r[15], arg_r7);

    c.r[4] = c.r[13];
    call(c, thor::game::P51_2_RET_06058BE8, thor::game::P51_2_FUNC_0601AA14);

    c.r[6] = c.r[0];
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P51_2_OFF_WORD24)));
    c.r[4] = 0u;
    c.r[7] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    call(c, thor::game::P51_2_RET_06058BF6, thor::game::P51_2_FUNC_0601B44C);
    m.st16(c.r[12] + thor::game::P51_2_OFF_WORD26, c.r[0]);

    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0605CF50` (state `+0x52` threshold 20 & position `+0x3C += +0x44`).
 */
inline void p51_2_f_0605CF50(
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
    c.r[5]  = 2u;
    call(c, thor::game::P51_2_RET_0605CF5C, thor::game::P51_2_FUNC_0600E380);

    const uint32_t b5_a = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE5)));
    if ((b5_a & 1u) != 0u) {
        c.r[4] = c.r[14];
        call(c, thor::game::P51_2_RET_0605CF66, thor::game::P51_2_FUNC_0605D4C8);
    }

    const int32_t w52_a = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD52));
    if (w52_a < thor::game::P51_2_THRESHOLD_20) {
        const uint32_t pos   = m.ld32(c.r[14] + thor::game::P51_2_OFF_OBJ_LONG3C);
        const uint32_t delta = m.ld32(c.r[14] + thor::game::P51_2_OFF_OBJ_LONG44);
        m.st32(c.r[14] + thor::game::P51_2_OFF_OBJ_LONG3C, pos + delta);
    }

    const int32_t w52_b = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD52));
    const uint32_t b5_b = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE5)));
    if (w52_b == thor::game::P51_2_THRESHOLD_20 && (b5_b & 4u) != 0u) {
        c.r[6]  = 0x20u;
        c.r[5]  = 0xA6u;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P51_2_FUNC_06013924);
        return;
    }

    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606D6E0` (query `0x0600E380` == 1 vs active-flag `+5` update).
 */
inline void p51_2_f_0606D6E0(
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
    c.r[5]  = 2u;
    call(c, thor::game::P51_2_RET_0606D6EC, thor::game::P51_2_FUNC_0600E380);

    if (c.r[0] == 1u) {
        m.st16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD8A, 0u);
        const uint32_t b7 = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE7))) | 0x10u;
        m.st8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE7, b7);
        m.st16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD4C, 17u);
        m.st16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD7E, 1u);
        m.st16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD80, 30u);
    } else {
        const uint32_t b5 = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE5)));
        if ((b5 & 1u) != 0u) {
            m.st16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD4C, 15u);
            m.st16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD7E, 0u);
        }
    }

    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s9(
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
        case 0x0607CD70u: p51_1_f_0607CD70(c, m, call, tail, poll); return true;
        case 0x06080F90u: p51_1_f_06080F90(c, m, call, tail, poll); return true;
        case 0x0601D072u: p51_2_f_0601D072(c, m, call, tail, poll); return true;
        case 0x06031B10u: p51_2_f_06031B10(c, m, call, tail, poll); return true;
        case 0x060423ACu: p51_2_f_060423AC(c, m, call, tail, poll); return true;
        case 0x06058BB4u: p51_2_f_06058BB4(c, m, call, tail, poll); return true;
        case 0x0605CF50u: p51_2_f_0605CF50(c, m, call, tail, poll); return true;
        // 0x0606707A excluded: route9 hash divergence (falls back to SaturnKit AOT).
        case 0x0606D6E0u: p51_2_f_0606D6E0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
