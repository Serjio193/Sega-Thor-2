/// @file standalone_0th2_p50_54_s10_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 10 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p51_0th2_2.hpp"
#include "thor/game/p51_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0607127C` (SR interrupt-mask critical section around `0x060711F0`).
 */
inline void p51_2_f_0607127C(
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
    c.r[4]  = m.ld32(c.r[4]);
    c.r[14] = c.r[4] + thor::game::P51_2_OFF_CTX_52;
    c.r[13] = thor::game::p51_2_extract_sr_imask(sh2_get_sr(c));

    // Raise SH-2 interrupt mask to 0xF (disable maskable IRQs) before calling 0x060711F0.
    sh2_set_sr(c, thor::game::p51_2_insert_sr_imask(sh2_get_sr(c), 0xFu));
    poll();

    call(c, thor::game::P51_2_RET_060712A0, thor::game::P51_2_FUNC_060711F0);
    const uint32_t ref_val = m.ld32(c.r[14] + thor::game::P51_2_OFF_CTX_94);
    const uint32_t diff    = c.r[0] - ref_val;

    // Restore original SH-2 interrupt mask and poll for pending interrupts.
    sh2_set_sr(c, thor::game::p51_2_insert_sr_imask(sh2_get_sr(c), c.r[13]));
    poll();

    c.r[0]  = diff;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607917C` (null-checked sub-object init via `0x0607D8A0` & `0x0607E234`).
 */
inline void p51_2_f_0607917C(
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
    m.st32(c.r[15], c.r[5]);
    m.st32(c.r[15] + 4u, c.r[6]);

    if (c.r[14] == 0u) {
        c.r[0] = 0u;
    } else {
        c.r[4] = c.r[14] + thor::game::P51_2_OFF_SUB_108;
        call(c, thor::game::P51_2_RET_060791A4, thor::game::P51_2_FUNC_0607D8A0);
        c.r[6] = m.ld32(c.r[15] + 4u);
        c.r[5] = m.ld32(c.r[15]);
        c.r[4] = c.r[14] + thor::game::P51_2_OFF_SUB_12;
        call(c, thor::game::P51_2_RET_060791B0, thor::game::P51_2_FUNC_0607E234);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
        } else {
            m.st32(c.r[14] + 4u, 0u);
            m.st32(c.r[14] + 8u, 0u);
            c.r[0] = c.r[14];
        }
    }

    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06079FB8` (guarded command byte enqueue via `0x0607A70A`).
 */
inline void p51_2_f_06079FB8(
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
    c.r[14] = thor::game::P51_2_ADDR_06088520;
    m.st8(c.r[15], c.r[4]);

    c.t = (m.ld32(c.r[14]) == 0u);
    c.r[13] = 0u;
    if (!c.t) {
        c.r[0] = 1u;
    } else {
        m.st32(c.r[14], 1u);
        call(c, thor::game::P51_2_RET_06079FD8, thor::game::P51_2_FUNC_0607A70A);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u);
        if (c.t) {
            m.st32(c.r[14], c.r[13]);
            c.r[0] = 1u;
        } else {
            const uint32_t buf_ptr = m.ld32(thor::game::P51_2_ADDR_06088544);
            const uint8_t  cmd_b   = static_cast<uint8_t>(m.ld8(c.r[15]));
            m.st8(buf_ptr + 2u, cmd_b);
            m.st16(m.ld32(thor::game::P51_2_ADDR_06088544), thor::game::P51_2_VAL_CMD_0400);
            m.st32(c.r[14], c.r[13]);
            c.r[0] = 0u;
        }
    }

    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607CEE8` (conditional query + `0x0607CF48` / `0x06077F5C` sync).
 */
inline void p51_2_f_0607CEE8(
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
    c.r[15] -= 12u;
    m.st32(c.r[15] + 4u, c.r[4]);
    const uint32_t arg_in = m.ld32(c.r[15] + 4u);
    c.r[4] = (arg_in == 1u) ? thor::game::P51_2_PARAM_0607CEE8_ALT : 2u;
    c.r[5] = c.r[15];
    call(c, thor::game::P51_2_RET_0607CF00, thor::game::P51_2_FUNC_060780F8);
    c.r[14] = c.r[0];

    if (m.ld32(c.r[15] + 4u) == 1u && c.r[14] == 0u) {
        const uint16_t flags = static_cast<uint16_t>(m.ld16(c.r[15]) & 0xFFFFu);
        if ((flags & 0x0080u) != 0u) {
            c.r[14] = 0xFFFFFFFCu;
        }
    }
    if (c.r[14] != 0u) {
        c.r[4] = c.r[15] + 8u;
        call(c, thor::game::P51_2_RET_0607CF20, thor::game::P51_2_FUNC_0607CF48);
    }
    c.r[4] = thor::game::P51_2_PARAM_06077F5C_R4;
    call(c, thor::game::P51_2_RET_0607CF28, thor::game::P51_2_FUNC_06077F5C);
    c.r[0] = c.r[14];

    c.r[15] += 12u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06080FDC` (stack-buffered `0x63` command packet).
 */
inline void p51_2_f_06080FDC(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 20u;
    m.st32(c.r[15], c.r[4]);
    m.st32(c.r[15] + 8u, c.r[5]);
    m.st32(c.r[15] + 4u, c.r[6]);

    c.r[4] = c.r[15] + 12u;
    call(c, thor::game::P51_2_RET_06080FEE, thor::game::P51_2_FUNC_06081898);

    const uint32_t pkt = c.r[15] + 12u;
    m.st8(pkt, thor::game::P51_2_VAL_CMD_63);
    m.st16(pkt + 2u, m.ld32(c.r[15] + 8u) & 0xFFFFu);
    m.st8(pkt + 4u, m.ld32(c.r[15]) & 0xFFu);
    m.st16(pkt + 6u, m.ld32(c.r[15] + 4u) & 0xFFFFu);

    c.r[4] = thor::game::P51_2_PARAM_060818AE_R4;
    c.r[5] = pkt;
    call(c, thor::game::P51_2_RET_06081020, thor::game::P51_2_FUNC_060818AE);

    c.r[15] += 20u;
    c.pc     = c.pr;
}

/// @brief Native override for `0x060113F2` (object check `0x06010094` -> `0x0600B204` or `0x06011524`/`0x0600E380`).
inline void p51_3_f_060113F2(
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
    call(c, thor::game::P51_3_RET_060113FC, thor::game::P51_3_FUNC_06010094);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
    c.t    = (c.r[0] == 0u);
    if (c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P51_3_OFF_OBJ_BYTE5)));
        c.t    = ((c.r[0] & 0x1u) == 0u);
        if (c.t) {
            c.r[4] = c.r[14];
            call(c, thor::game::P51_3_RET_0601142C, thor::game::P51_3_FUNC_06011524);
            c.r[5] = 4u;
            c.r[4] = c.r[14];
            call(c, thor::game::P51_3_RET_06011434, thor::game::P51_3_FUNC_0600E380);
            c.r[2] = thor::game::P51_3_ADDR_06094F48;
            c.r[0] = 2u;
            c.r[3] = m.ld32(c.r[2]);
            m.st8(c.r[3] + 11u, c.r[0]);
        } else {
            c.r[4] = 0xCu;
            call(c, thor::game::P51_3_RET_0601140E, thor::game::P51_3_FUNC_06012D52);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
            c.t    = (c.r[0] == 0u);
            c.r[4] = c.r[14];
            if (c.t) {
                c.r[6] = 0x37u;
                c.r[5] = 0x2Cu;
            } else {
                c.r[6] = 0x36u;
                c.r[5] = 0x2Au;
            }
            c.r[3]  = thor::game::P51_3_FUNC_0600B204;
            c.r[14] = saved_r14;
            tail(c, thor::game::P51_3_FUNC_0600B204);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x0604380A` (sub-struct `+0xD4` init via `0x0601B488` -> `0x0601BF98`).
inline void p51_3_f_0604380A(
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
    c.r[13] = thor::game::P51_3_OFF_SUBSTRUCT_D4 + c.r[14];
    m.st32(c.r[13], c.r[5]);
    c.r[4] = c.r[14];
    call(c, thor::game::P51_3_RET_0604381E, thor::game::P51_3_FUNC_0601B488);
    m.st16(c.r[13] + thor::game::P51_3_OFF_D4_WORD16, c.r[0]);
    c.r[5] = thor::game::P51_3_PARAM_0604380A_R5;
    c.r[4] = c.r[14];
    c.r[2] = thor::game::P51_3_BIAS_00007D00;
    c.r[6] = thor::game::P51_3_ADDR_06085A70;
    const uint8_t b61 = static_cast<uint8_t>(m.ld8(thor::game::P51_3_OFF_OBJ_BYTE61 + c.r[14]));
    c.r[0] = thor::game::p51_3_calc_field18_0604380A(b61);
    m.st16(c.r[13] + thor::game::P51_3_OFF_D4_WORD18, c.r[0]);
    c.r[3] = thor::game::p51_3_calc_field8_0604380A(b61);
    m.st32(c.r[13] + thor::game::P51_3_OFF_D4_LONG8, c.r[3]);
    c.r[0] = thor::game::p51_3_calc_field28_0604380A(b61);
    m.st16(c.r[13] + thor::game::P51_3_OFF_D4_WORD28, c.r[0]);
    c.r[3]  = thor::game::P51_3_FUNC_0601BF98;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, thor::game::P51_3_FUNC_0601BF98);
}

/// @brief Native override for `0x06049A2E` (object `+0x4C` state `0x22 -> 0x1B -> 0x14` transition).
inline void p51_3_f_06049A2E(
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
    c.r[0]  = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P51_3_OFF_OBJ_WORD4C + c.r[14])));
    c.t     = (c.r[0] == thor::game::P51_3_STATE_4C_22);
    if (c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P51_3_OFF_OBJ_BYTE5)));
        c.t    = ((c.r[0] & 0x1u) == 0u);
        if (!c.t) {
            c.r[3] = thor::game::P51_3_STATE_4C_1B;
            m.st16(thor::game::P51_3_OFF_OBJ_WORD4C + c.r[14], c.r[3]);
            c.r[14] = saved_r14;
            c.pc    = c.pr;
            return;
        }
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P51_3_OFF_OBJ_WORD4C + c.r[14])));
    c.t    = (c.r[0] == thor::game::P51_3_STATE_4C_1B);
    if (c.t) {
        c.r[5] = 3u;
        c.r[4] = c.r[14];
        call(c, thor::game::P51_3_RET_06049A5E, thor::game::P51_3_FUNC_0600E380);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P51_3_OFF_OBJ_BYTE5)));
        c.t    = ((c.r[0] & 0x1u) == 0u);
        if (!c.t) {
            m.st16(thor::game::P51_3_OFF_OBJ_WORD7E + c.r[14], 0u);
            m.st16(thor::game::P51_3_OFF_OBJ_WORD4C + c.r[14], thor::game::P51_3_STATE_4C_14);
            m.st16(thor::game::P51_3_OFF_OBJ_WORD80 + c.r[14], thor::game::P51_3_VAL_WORD80_00B4);
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s10(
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
        case 0x0607127Cu: p51_2_f_0607127C(c, m, call, tail, poll); return true;
        case 0x0607917Cu: p51_2_f_0607917C(c, m, call, tail, poll); return true;
        case 0x06079FB8u: p51_2_f_06079FB8(c, m, call, tail, poll); return true;
        case 0x0607CEE8u: p51_2_f_0607CEE8(c, m, call, tail, poll); return true;
        case 0x06080FDCu: p51_2_f_06080FDC(c, m, call, tail, poll); return true;
        case 0x060113F2u: p51_3_f_060113F2(c, m, call, tail, poll); return true;
        case 0x0604380Au: p51_3_f_0604380A(c, m, call, tail, poll); return true;
        case 0x06049A2Eu: p51_3_f_06049A2E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
