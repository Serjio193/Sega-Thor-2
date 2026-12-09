/// @file standalone_0th2_p45_49_s22_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 22 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p49_0th2_1.hpp"
#include "thor/game/p49_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x06079E08` (reentrancy-guarded probe via `0x0607A70A` + `0x0C00` status write).
 */
inline void p49_1_f_06079E08(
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
    c.r[13] = thor::game::P49_1_ADDR_06088520;
    c.r[0]  = m.ld32(c.r[13]);
    c.t     = (c.r[0] == 0u);
    c.r[14] = 0u;
    if (!c.t) {
        c.r[0] = 1u;
    } else {
        c.r[3] = 1u;
        m.st32(c.r[13], c.r[3]);
        call(c, thor::game::P49_1_RET_06079E24, thor::game::P49_1_FUNC_0607A70A);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u);
        if (c.t) {
            m.st32(c.r[13], c.r[14]);
            c.r[0] = 1u;
        } else {
            c.r[3] = m.ld32(thor::game::P49_1_ADDR_06088544);
            c.r[2] = thor::game::P49_1_VAL_STATUS_0C00;
            m.st16(c.r[3], c.r[2]);
            m.st32(c.r[13], c.r[14]);
            c.r[0] = 0u;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607D7F8` (16-byte-stride jump table dispatch on `@(28, r4 + 12)`).
 */
inline void p49_1_f_0607D7F8(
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
    c.r[14] = c.r[4] + thor::game::P49_1_OFF_OBJ_SUB12;
    c.r[3]  = m.ld32(c.r[14] + thor::game::P49_1_OFF_SUB12_IDX28);
    c.r[0]  = c.r[3] << 4u;
    c.r[3]  = thor::game::P49_1_ADDR_06082C7C;
    c.r[0]  = m.ld32(c.r[0] + c.r[3]);
    c.r[4]  = c.r[14];
    c.r[14] = saved_r14;
    poll();
    tail(c, c.r[0]);
}

/**
 * @brief Native override for `0x0607F7DA` (validate channel `[0..23]`, probe `0x06080DB4`, commit `0x060806FE`).
 */
inline void p49_1_f_0607F7DA(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const int32_t ch = static_cast<int32_t>(c.r[4]);
    c.t = (ch >= 0);
    if (!c.t) {
        c.r[0] = thor::game::P49_1_ERR_BAD_CHANNEL;
        c.pc   = c.pr;
        return;
    }
    c.r[2] = static_cast<uint32_t>(thor::game::P49_1_MAX_CHANNELS);
    c.t    = (ch >= thor::game::P49_1_MAX_CHANNELS);
    if (c.t) {
        c.r[0] = thor::game::P49_1_ERR_BAD_CHANNEL;
        c.pc   = c.pr;
        return;
    }
    c.r[0] = m.ld32(thor::game::P49_1_ADDR_06088648);
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[4])));
    c.t    = (c.r[3] == 0u);
    if (c.t) {
        c.r[0] = thor::game::P49_1_ERR_INACTIVE_CHAN;
        c.pc   = c.pr;
        return;
    }
    call(c, thor::game::P49_1_RET_0607F802, thor::game::P49_1_FUNC_06080DB4);
    c.r[4] = c.r[0];
    c.t    = (c.r[4] == 0u);
    if (!c.t) {
        c.r[0] = thor::game::P49_1_ERR_PROBE_FAILED;
        c.pc   = c.pr;
        return;
    }
    call(c, thor::game::P49_1_RET_0607F81C, thor::game::P49_1_FUNC_060806FE);
    c.r[0] = 0u;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06080EF8` (stack-buffered `0x60` command via `0x06081898` and `0x060818AE`).
 */
inline void p49_1_f_06080EF8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P49_1_STACK_FRAME_16;
    m.st32(c.r[15] + 4u, c.r[4]);
    m.st32(c.r[15], c.r[5]);
    c.r[4] = c.r[15] + 8u;
    call(c, thor::game::P49_1_RET_06080F08, thor::game::P49_1_FUNC_06081898);
    c.r[2] = c.r[15] + 8u;
    c.r[3] = thor::game::P49_1_VAL_CMD_60;
    c.r[5] = c.r[15] + 8u;
    m.st8(c.r[2], c.r[3]);
    c.r[0] = m.ld32(c.r[15] + 4u) & 0xFFu;
    m.st8(c.r[2] + 1u, c.r[0]);
    c.r[3] = c.r[15] + 8u;
    c.r[2] = m.ld32(c.r[15]);
    c.r[0] = c.r[2] & 0xFFu;
    m.st8(c.r[3] + 2u, c.r[0]);
    c.r[4] = thor::game::P49_1_PARAM_06080EF8_R4;
    call(c, thor::game::P49_1_RET_06080F30, thor::game::P49_1_FUNC_060818AE);
    c.r[15] += thor::game::P49_1_STACK_FRAME_16;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0601C558` (6-byte-stride angle wrapping loop; preserves `SH2_POLL`).
 */
inline void p49_2_f_0601C558(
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
    c.r[6]  = c.r[4] + thor::game::P49_2_OFF_REC_ANGLE;
    c.r[1]  = static_cast<uint32_t>(thor::game::P49_2_ANGLE_MAX_POS);
    c.r[0]  = static_cast<uint32_t>(thor::game::P49_2_ANGLE_MIN_NEG);
    c.r[7]  = static_cast<uint32_t>(thor::game::P49_2_ANGLE_FULL_TURN);
    c.r[13] = c.r[6];
    c.r[14] = c.r[6];
    while (true) {
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4])));
        c.t    = (static_cast<int32_t>(c.r[3]) >= 0);
        if (!c.t) {
            break;
        }
        poll();
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14])));
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[5])));
        c.r[6] += c.r[3];
        c.t = (static_cast<int32_t>(c.r[6]) > static_cast<int32_t>(c.r[1]));
        if (c.t) {
            c.r[6] -= c.r[7];
        } else {
            c.t = (static_cast<int32_t>(c.r[6]) > static_cast<int32_t>(c.r[0]));
            if (!c.t) {
                c.r[6] += c.r[7];
            }
        }
        m.st16(c.r[13], c.r[6]);
        c.r[4]  += thor::game::P49_2_STRIDE_REC_6;
        c.r[13] += thor::game::P49_2_STRIDE_REC_6;
        c.r[14] += thor::game::P49_2_STRIDE_REC_6;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06030B58` (update `+0xD4/+4/+8` and `+0x5C` via `0x0601B18C`, tail `0x0601B6EC`).
 */
inline void p49_2_f_06030B58(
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
    c.r[14] = thor::game::P49_2_OFF_SUBSTRUCT_D4 + c.r[13];
    c.r[12] = c.r[5];
    c.r[3]  = thor::game::P49_2_FUNC_0601B18C;
    c.r[0]  = c.r[12];
    c.r[15] -= thor::game::P49_2_STACK_FRAME_4;
    m.st32(c.r[15], c.r[6]);
    m.st16(c.r[14] + thor::game::P49_2_OFF_D4_WORD4, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[12])));
    call(c, thor::game::P49_2_RET_06030B76, c.r[3]);
    c.r[1] = thor::game::P49_2_OFF_OBJ_BYTE5C + c.r[13];
    c.r[5] = c.r[12];
    m.st8(c.r[1], c.r[0]);
    c.r[4] = c.r[13];
    c.r[3] = m.ld32(c.r[15]);
    m.st32(c.r[14] + thor::game::P49_2_OFF_D4_LONG8, c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P49_2_OFF_D4_WORD6)));
    c.r[7] = c.r[0];
    c.r[6] = m.ld32(c.r[15]);
    c.r[15] += thor::game::P49_2_STACK_FRAME_4;
    c.r[3]  = thor::game::P49_2_FUNC_0601B6EC;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x0603D73E` (update `+0xD4/+10` via `0x0601B18C` / `0x0601ACF8`, test flags).
 */
inline void p49_2_f_0603D73E(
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
    c.r[3]  = thor::game::P49_2_FUNC_0601B18C;
    c.r[13] = thor::game::P49_2_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[0]  = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P49_2_OFF_D4_WORD6)));
    c.r[4]  = c.r[0];
    call(c, thor::game::P49_2_RET_0603D752, c.r[3]);
    c.r[5] = c.r[0];
    c.r[2] = thor::game::P49_2_FUNC_0601ACF8;
    c.r[4] = c.r[14];
    call(c, thor::game::P49_2_RET_0603D75A, c.r[2]);
    c.r[4] = c.r[0];
    m.st16(c.r[13] + thor::game::P49_2_OFF_D4_WORDA, c.r[0]);
    c.r[0] = m.ld32(c.r[14] + thor::game::P49_2_OFF_OBJ_FLAGS8);
    c.t    = ((c.r[0] & thor::game::P49_2_MASK_FLAGS8_30) == 0u);
    if (!c.t) {
        c.r[0] = 1u;
    } else {
        c.r[3] = static_cast<uint32_t>(thor::game::P49_2_THRESH_STATE_2);
        c.t    = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[3]));
        c.r[0] = c.t ? 1u : 0u;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604342C` (dual `0x06019492` probe -> `0x0601BF98`).
 */
inline void p49_2_f_0604342C(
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
    c.r[6]  = thor::game::P49_2_PARAM_0604342C_R6_A;
    c.r[13] = thor::game::P49_2_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[3]  = thor::game::P49_2_FUNC_06019492;
    c.r[5]  = m.ld32(c.r[13]);
    call(c, thor::game::P49_2_RET_06043440, c.r[3]);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[6] = thor::game::P49_2_PARAM_0604342C_R6_B;
        c.r[5] = m.ld32(c.r[13]);
        c.r[3] = thor::game::P49_2_FUNC_06019492;
        c.r[4] = c.r[14];
        call(c, thor::game::P49_2_RET_0604344E, c.r[3]);
        c.t = (c.r[0] == 0u);
    }
    if (!c.t) {
        c.r[5] = thor::game::P49_2_PARAM_0604342C_R5;
        c.r[3] = thor::game::P49_2_FUNC_0601BF98;
        c.r[6] = thor::game::P49_2_ADDR_06085A70;
        c.r[4] = c.r[14];
        call(c, thor::game::P49_2_RET_0604345C, c.r[3]);
        c.r[0] = 1u;
    } else {
        c.r[0] = 0u;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s22(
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
        case 0x06079E08u: p49_1_f_06079E08(c, m, call, tail, poll); return true;
        case 0x0607D7F8u: p49_1_f_0607D7F8(c, m, call, tail, poll); return true;
        case 0x0607F7DAu: p49_1_f_0607F7DA(c, m, call, tail, poll); return true;
        case 0x06080EF8u: p49_1_f_06080EF8(c, m, call, tail, poll); return true;
        case 0x0601C558u: p49_2_f_0601C558(c, m, call, tail, poll); return true;
        case 0x06030B58u: p49_2_f_06030B58(c, m, call, tail, poll); return true;
        case 0x0603D73Eu: p49_2_f_0603D73E(c, m, call, tail, poll); return true;
        case 0x0604342Cu: p49_2_f_0604342C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
