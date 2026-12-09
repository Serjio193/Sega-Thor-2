/// @file standalone_0th2_p50_54_s13_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 13 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p51_0th2_4.hpp"
#include "thor/game/p51_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x06080CE4` (stack-buffered `0x52` command via `0x06081898`/`0x060818AE`).
 */
inline void p51_4_f_06080CE4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P51_4_STACK_FRAME_20;
    m.st32(c.r[15], c.r[4]);
    m.st32(c.r[15] + 8u, c.r[5]);
    m.st32(c.r[15] + 4u, c.r[6]);
    c.r[4] = c.r[15] + 12u;
    c.r[3] = thor::game::P51_4_FUNC_06081898;
    call(c, thor::game::P51_4_RET_06080CF6, thor::game::P51_4_FUNC_06081898);

    const uint32_t buf = c.r[15] + 12u;
    m.st8(buf, thor::game::P51_4_VAL_CMD_52);
    m.st16(buf + 2u, m.ld32(c.r[15] + 8u) & 0xFFFFu);
    m.st8(buf + 4u, m.ld32(c.r[15]) & 0xFFu);
    m.st16(buf + 6u, m.ld32(c.r[15] + 4u) & 0xFFFFu);

    c.r[5] = buf;
    c.r[4] = 0x40u;
    c.r[3] = thor::game::P51_4_FUNC_060818AE;
    call(c, thor::game::P51_4_RET_06080D28, thor::game::P51_4_FUNC_060818AE);
    c.r[15] += thor::game::P51_4_STACK_FRAME_20;
    c.pc     = c.pr;
}

/**
 * @brief Native override for `0x0601D944` (mode dispatch: 0 -> `0x0600B70C`, 1 -> `0x0600C380` + 3x `0x0600C684`).
 */
inline void p51_5_f_0601D944(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        tail(c, thor::game::P51_5_FUNC_0600B70C);
        return;
    }
    if (mode == 1u) {
        const uint32_t saved_r14 = c.r[14];
        call(c, thor::game::P51_5_RET_0601D968, thor::game::P51_5_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0]) == 0) {
            c.r[14] = thor::game::P51_5_FUNC_0600C684;
            const uint32_t rets[3] = {
                thor::game::P51_5_RET_0601D97A,
                thor::game::P51_5_RET_0601D984,
                thor::game::P51_5_RET_0601D98E,
            };
            for (uint32_t i = 0u; i < 3u; ++i) {
                const uint32_t r5 = 3u + i;
                c.r[4] = 1u;
                c.r[5] = r5;
                c.r[6] = 0u;
                c.r[7] = thor::game::p51_5_calc_0601D944_r7(r5);
                call(c, rets[i], c.r[14]);
            }
        }
        c.r[14] = saved_r14;
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604F5CE` (timer80 check -> `0x0600B1E6` + reset to 60, or decrement + flash bit `0x40`).
 */
inline void p51_5_f_0604F5CE(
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
    const int32_t timer = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = thor::game::P51_5_PARAM_0604F5CE_R5;
        c.r[4] = c.r[14];
        call(c, thor::game::P51_5_RET_0604F5E4, thor::game::P51_5_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE7)) | thor::game::P51_5_FLAG_BYTE7_19);
        m.st16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80, thor::game::P51_5_VAL_TIMER_60);
    } else {
        const int16_t next = static_cast<int16_t>(timer - 1);
        m.st16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next <= 0) {
            m.st16(c.r[14], 0u);
        } else if ((next & 1) != 0) {
            m.st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE6,
                static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE6)) ^ thor::game::P51_5_FLAG_BYTE6_40);
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06051F3E` (conditional `+0xD4` init via `0x0601B488` / `0x0601B18C` + tail `0x0601B6E2`).
 */
inline void p51_5_f_06051F3E(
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
    c.r[14] = c.r[5];
    if ((static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE64)) & 0x2u) == 0u) {
        const uint32_t sub = c.r[4] + thor::game::P51_5_OFF_SUBSTRUCT_D4;
        c.r[5] = c.r[14];
        c.r[4] = m.ld32(sub + 16u);
        call(c, thor::game::P51_5_RET_06051F60, thor::game::P51_5_FUNC_0601B488);
        c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4]  = c.r[13];
        call(c, thor::game::P51_5_RET_06051F68, thor::game::P51_5_FUNC_0601B18C);
        m.st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE65, c.r[0]);
        c.r[6]  = thor::game::P51_5_PARAM_06051F3E_R6;
        c.r[5]  = c.r[13];
        c.r[4]  = c.r[14];
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P51_5_FUNC_0601B6E2);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06054504` (timer80 check -> `0x0600B1E6` + field init, or `w[0x76]!=0` -> tail `0x0601BF98`).
 */
inline void p51_5_f_06054504(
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
    const int32_t timer = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = thor::game::P51_5_PARAM_06054504_R5;
        c.r[4] = c.r[14];
        call(c, thor::game::P51_5_RET_0605451A, thor::game::P51_5_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE7, thor::game::P51_5_VAL_BYTE7_94);
        m.st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE1C, 8u);
        m.st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE5F, 3u);
        m.st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE5C, 0u);
        m.st16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD76, 0u);
    } else if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD76)) != 0) {
        c.r[5]  = thor::game::P51_5_PARAM_06054504_TAIL_R5;
        c.r[4]  = c.r[14];
        c.r[6]  = thor::game::P51_5_ADDR_06085EE0;
        c.r[14] = saved_r14;
        tail(c, thor::game::P51_5_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06065F96` (timer80 check -> `0x0600B1E6` + tail `0x060180C8`, or `0x06065D74` + countdown).
 */
inline void p51_5_f_06065F96(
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
    const int32_t timer = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, thor::game::P51_5_RET_06065FAC, thor::game::P51_5_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE7)) & thor::game::P51_5_MASK_BYTE7_FB);
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P51_5_FUNC_060180C8);
        return;
    }
    c.r[4] = c.r[14];
    call(c, thor::game::P51_5_RET_06065FC0, thor::game::P51_5_FUNC_06065D74);
    if (c.r[0] == 0u) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80)) - 1);
        m.st16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next <= 0) {
            c.r[5]  = 2u;
            c.r[4]  = c.r[14];
            c.r[6]  = thor::game::P51_5_ADDR_06086290;
            c.r[14] = saved_r14;
            tail(c, thor::game::P51_5_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606B210` (timer80 check -> `0x0600B1E6` + tail `0x06013924`, or `0x0606B124` + bit0).
 */
inline void p51_5_f_0606B210(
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
    const int32_t timer = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        call(c, thor::game::P51_5_RET_0606B226, thor::game::P51_5_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE5F, 6u);
        c.r[5]  = thor::game::P51_5_PARAM_0606B210_R5;
        c.r[4]  = c.r[14];
        c.r[6]  = thor::game::P51_5_PARAM_0606B210_R6;
        c.r[14] = saved_r14;
        tail(c, thor::game::P51_5_FUNC_06013924);
        return;
    }
    c.r[4] = c.r[14];
    call(c, thor::game::P51_5_RET_0606B23E, thor::game::P51_5_FUNC_0606B124);
    if (c.r[0] == 0u && (static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE5)) & 1u) != 0u) {
        c.r[6]  = thor::game::P51_5_ADDR_06086470;
        c.r[5]  = 2u;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P51_5_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606DB5C` (camera-relative draw submit via `0x06019BD6` & `0x06019AB0`).
 */
inline void p51_5_f_0606DB5C(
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
    c.r[13] = c.r[14] + thor::game::P51_5_OFF_SUBSTRUCT_D4;
    c.r[5]  = c.r[13] + 28u;
    call(c, thor::game::P51_5_RET_0606DB72, thor::game::P51_5_FUNC_06019BD6);

    const uint32_t dx = m.ld32(c.r[14] + 16u) - m.ld32(thor::game::P51_5_ADDR_06096A60);
    const uint32_t dy = thor::game::p51_5_calc_0606DB5C_y(
        static_cast<int32_t>(m.ld32(c.r[14] + 20u)),
        static_cast<int32_t>(m.ld32(c.r[14] + 24u)),
        static_cast<int32_t>(m.ld32(thor::game::P51_5_ADDR_06096A64)));

    // 5th stack argument for 0x06019AB0: sign-extended 16-bit screen Y.
    c.r[15] -= 4u;
    m.st32(c.r[15], dy);
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(dx)));
    c.r[6] = thor::game::P51_5_PARAM_0606DB5C_R6;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 34u))));
    c.r[4] = c.r[14];
    call(c, thor::game::P51_5_RET_0606DBA0, thor::game::P51_5_FUNC_06019AB0);

    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s13(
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
        case 0x06080CE4u: p51_4_f_06080CE4(c, m, call, tail, poll); return true;
        case 0x0601D944u: p51_5_f_0601D944(c, m, call, tail, poll); return true;
        case 0x0604F5CEu: p51_5_f_0604F5CE(c, m, call, tail, poll); return true;
        case 0x06051F3Eu: p51_5_f_06051F3E(c, m, call, tail, poll); return true;
        case 0x06054504u: p51_5_f_06054504(c, m, call, tail, poll); return true;
        case 0x06065F96u: p51_5_f_06065F96(c, m, call, tail, poll); return true;
        case 0x0606B210u: p51_5_f_0606B210(c, m, call, tail, poll); return true;
        case 0x0606DB5Cu: p51_5_f_0606DB5C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
