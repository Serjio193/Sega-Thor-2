/// @file standalone_0th2_p50_54_s11_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 11 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"
#include "standalone_0th2_p50_54_helpers.hpp"

#include "thor/game/p51_0th2_3.hpp"
#include "thor/game/p51_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604E734` (sub-struct `+0xD4` timer tick & `0x0604E77E`/`0x0600406C` reset).
inline void p51_3_f_0604E734(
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
    c.r[14] = thor::game::P51_3_OFF_SUBSTRUCT_D4 + c.r[13];
    c.r[0]  = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P51_3_OFF_D4_BYTE10))) - 1u;
    m.st8(c.r[14] + thor::game::P51_3_OFF_D4_BYTE10, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
    c.t    = (static_cast<int32_t>(c.r[0]) > 0);
    if (!c.t) {
        c.r[4] = c.r[13];
        call(c, thor::game::P51_3_RET_0604E750, thor::game::P51_3_FUNC_0604E77E);
        c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P51_3_OFF_D4_WORD2)));
        c.r[5] = c.r[0];
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P51_3_OFF_OBJ_BYTE61 + c.r[13]))) & 0xFFu;
        c.r[3] = c.r[4];
        c.t    = (c.r[4] >> 31u) != 0u;
        c.r[4] <<= 1u;
        c.r[4] += c.r[3];
        call(c, thor::game::P51_3_RET_0604E764, thor::game::P51_3_FUNC_0600406C);
        const int8_t clamped = thor::game::p51_3_clamp_timer_0604E734(c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(clamped));
        c.r[4] = static_cast<uint32_t>(thor::game::P51_3_TIMER_MIN_5);
        m.st8(c.r[14] + thor::game::P51_3_OFF_D4_BYTE10, c.r[0]);
        c.t = (static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[4]));
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x06060E62` (state-check & action trigger via `0x0601A4C6`/`0x06018DB4`/`0x06013924`).
inline void p51_3_f_06060E62(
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
    c.r[5]  = 2u;
    call(c, thor::game::P51_3_RET_06060E74, thor::game::P51_3_FUNC_0601A4C6);
    c.r[5] = c.r[0];
    c.t    = (c.r[5] == 0u);
    if (!c.t) {
        c.r[7] = 0x40u;
        c.r[6] = 0x18u;
        c.r[4] = c.r[14];
        call(c, thor::game::P51_3_RET_06060E84, thor::game::P51_3_FUNC_06018DB4);
        c.t = (c.r[0] == 0u);
        if (!c.t) {
            c.r[3] = 0x20u;
            m.st16(thor::game::P51_3_OFF_OBJ_WORD4C + c.r[14], c.r[3]);
            c.r[2] = 0x0Du;
            c.r[6] = c.r[3];
            m.st16(thor::game::P51_3_OFF_OBJ_WORD7E + c.r[14], c.r[2]);
            c.r[5] = 0x36u;
            c.r[4] = c.r[14];
            call(c, thor::game::P51_3_RET_06060E9E, thor::game::P51_3_FUNC_06013924);
            c.r[0] = 0xF0u;
            m.st16(c.r[13] + thor::game::P51_3_OFF_D4_WORD20, c.r[0]);
            c.r[0] = 1u;
            m.st16(c.r[13] + thor::game::P51_3_OFF_D4_WORD26, c.r[0]);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x0606235A` (midpoint & `0x0606DD04` scaled-delta coordinate match).
inline void p51_3_f_0606235A(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P51_3_OFF_OBJ_WORD16)));
    const int16_t tx = static_cast<int16_t>(m.ld16(thor::game::P51_3_ADDR_06096A54));
    const int16_t bx = static_cast<int16_t>(m.ld16(thor::game::P51_3_ADDR_06096A52));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(bx));
    c.r[2] = 0u;
    c.r[3] = static_cast<uint32_t>(thor::game::p51_3_midpoint_i16(tx, bx));
    c.t    = (c.r[0] == c.r[3]);
    if (!c.t) {
        c.r[0] = 0u;
    } else {
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P51_3_OFF_OBJ_WORD20)));
        const int16_t ty = static_cast<int16_t>(m.ld16(thor::game::P51_3_ADDR_06096A58));
        const int16_t by = static_cast<int16_t>(m.ld16(thor::game::P51_3_ADDR_06096A56));
        c.r[1] = static_cast<uint32_t>(thor::game::p51_3_scaled_delta3_i16(ty, by));
        c.r[0] = 5u;
        call(c, thor::game::P51_3_RET_06062390, thor::game::P51_3_FUNC_0606DD04);
        c.r[1]  = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P51_3_ADDR_06096A56)));
        c.r[0] += c.r[1];
        c.t     = (c.r[6] == c.r[0]);
        c.r[0]  = c.t ? 1u : 0u;
    }
    c.pc = c.pr;
}

/// @brief Native override for `0x060689CE` (object `+0x80`/`+0x68` dispatch -> `0x06017010` or `0x0601BF98`).
inline void p51_3_f_060689CE(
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
    c.r[3]  = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P51_3_OFF_OBJ_WORD80 + c.r[14])));
    c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, thor::game::P51_3_RET_060689E4, thor::game::P51_3_FUNC_0600B1E6);
        c.r[3] = 0u;
        m.st8(thor::game::P51_3_OFF_OBJ_BYTE5F + c.r[14], c.r[3]);
        c.r[5] = 0xFu;
        c.r[0] = 0x15u;
        c.r[4] = c.r[14];
        m.st8(c.r[14] + thor::game::P51_3_OFF_OBJ_BYTE7, c.r[0]);
        m.st16(thor::game::P51_3_OFF_OBJ_WORD76 + c.r[14], c.r[3]);
        c.r[3]  = thor::game::P51_3_FUNC_06017010;
        c.r[14] = saved_r14;
        tail(c, thor::game::P51_3_FUNC_06017010);
        return;
    }
    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P51_3_OFF_OBJ_WORD68 + c.r[14])));
    c.t    = (c.r[1] == 0u);
    if (!c.t) {
        c.r[5]  = 1u;
        c.r[4]  = c.r[14];
        c.r[3]  = thor::game::P51_3_FUNC_0601BF98;
        c.r[6]  = thor::game::P51_3_ADDR_060863B8;
        c.r[14] = saved_r14;
        tail(c, thor::game::P51_3_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x06072E8C` (bytewise copy-with-verify loop, wait via `0x06072D70`).
inline void p51_3_f_06072E8C(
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
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r10 = c.r[10];
    c.r[11] = thor::game::P51_3_FUNC_06072D70;
    c.r[12] = thor::game::P51_3_PARAM_06072E8C_WAIT;
    c.r[14] = c.r[4] + 2u;
    c.r[13] = c.r[5] + 2u;
    c.r[10] = c.r[6] - 2u;
    for (;;) {
        c.r[10] -= 1u;
        c.t      = (static_cast<int32_t>(c.r[10]) >= 0);
        if (!c.t) {
            break;
        }
        poll(); // Backward/loop edge to L_06072EAE.
        for (;;) {
            c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[13])));
            m.st8(c.r[14], c.r[2]);
            c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14]))) & 0xFFu;
            c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[13]))) & 0xFFu;
            c.t    = (c.r[3] == c.r[2]);
            if (c.t) {
                break;
            }
            poll(); // Backward/loop edge to L_06072EAA (verify-retry).
            c.r[4] = c.r[12];
            call(c, thor::game::P51_3_RET_06072EAE, thor::game::P51_3_FUNC_06072D70);
        }
        c.r[14] += 1u;
        c.r[13] += 1u;
    }
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06011470` (conditional `0x0600B204` tail or `0x06011524`/`0x0600E380` update).
 */
inline void p51_4_f_06011470(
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
    c.r[3]  = thor::game::P51_4_FUNC_06010094;
    call(c, thor::game::P51_4_RET_0601147A, thor::game::P51_4_FUNC_06010094);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
    if (c.r[0] == 0u) {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P51_4_OFF_OBJ_BYTE5)));
        if ((c.r[0] & 1u) != 0u) {
            c.r[4] = 0xCu;
            c.r[3] = thor::game::P51_4_FUNC_06012D52;
            call(c, thor::game::P51_4_RET_0601148C, thor::game::P51_4_FUNC_06012D52);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
            c.r[4] = c.r[14];
            if (c.r[0] != 0u) {
                c.r[6] = 0x36u;
                c.r[5] = 0x2Bu;
            } else {
                c.r[6] = 0x37u;
                c.r[5] = 0x2Cu;
            }
            c.r[14] = saved_r14;
            tail(c, thor::game::P51_4_FUNC_0600B204);
            return;
        }
        c.r[4] = c.r[14];
        call(c, thor::game::P51_4_RET_060114AA, thor::game::P51_4_FUNC_06011524);
        c.r[5] = 4u;
        c.r[4] = c.r[14];
        c.r[2] = thor::game::P51_4_FUNC_0600E380;
        call(c, thor::game::P51_4_RET_060114B2, thor::game::P51_4_FUNC_0600E380);
        c.r[0] = 2u;
        c.r[2] = thor::game::P51_4_ADDR_06094F48;
        c.r[3] = m.ld32(c.r[2]);
        m.st8(c.r[3] + 11u, c.r[0]);
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0604C814` (sub-object `+0x450` state `1 -> 15` and `+0x80` countdown).
 */
inline void p51_4_f_0604C814(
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
    c.r[13] = c.r[14] + thor::game::P51_4_OFF_SUB450;
    c.r[5]  = 0u;
    c.r[3]  = thor::game::P51_4_FUNC_0600E380;
    call(c, thor::game::P51_4_RET_0604C826, thor::game::P51_4_FUNC_0600E380);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P51_4_OFF_OBJ_WORD7E)));
    if (c.r[0] == 1u) {
        m.st16(c.r[13] + thor::game::P51_4_OFF_OBJ_WORD7E, thor::game::P51_4_VAL_STATE_15);
        m.st16(c.r[13] + thor::game::P51_4_OFF_OBJ_WORD4C, thor::game::P51_4_VAL_WORD4C_57);
        int16_t timer = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD80));
        timer = static_cast<int16_t>(timer - 1);
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(timer));
        m.st16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD80, c.r[3]);
        if (timer == 0) {
            m.st16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD7E, 0u);
            m.st16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD4C, 1u);
            m.st16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD80, thor::game::P51_4_VAL_TIMER_80);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06050962` (bit-0 gated `0x0601CA9E` call on `+0xD4`).
 */
inline void p51_4_f_06050962(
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
    c.r[14] = thor::game::P51_4_OFF_SUBSTRUCT_D4 + c.r[4];
    const int16_t flags = static_cast<int16_t>(m.ld16(thor::game::P51_4_ADDR_06088B0A));
    if ((flags & 1) != 0) {
        const int16_t  word7c = static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P51_4_OFF_OBJ_WORD7C));
        const int8_t   byte5d = static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P51_4_OFF_OBJ_BYTE5D));
        const uint32_t packed = thor::game::p51_4_calc_06050962_val(word7c, byte5d, flags);
        c.r[15] -= 8u;
        m.st32(c.r[15] + 4u, packed);
        m.st32(c.r[15], packed);
        c.r[6] = 8u;
        c.r[5] = c.r[14] + 2u;
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14])));
        c.r[3] = thor::game::P51_4_FUNC_0601CA9E;
        call(c, thor::game::P51_4_RET_060509A2, thor::game::P51_4_FUNC_0601CA9E);
        c.r[15] += 8u;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s11(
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
        case 0x0604E734u: p51_3_f_0604E734(c, m, call, tail, poll); return true;
        case 0x06060E62u: p51_3_f_06060E62(c, m, call, tail, poll); return true;
        case 0x0606235Au: p51_3_f_0606235A(c, m, call, tail, poll); return true;
        case 0x060689CEu: p51_3_f_060689CE(c, m, call, tail, poll); return true;
        case 0x06072E8Cu: p51_3_f_06072E8C(c, m, call, tail, poll); return true;
        // 0x06079660 excluded: route9 hash divergence (falls back to SaturnKit AOT).
        case 0x06079BE4u: p51_3_send_cmd_pair(c, m, call, tail, poll, thor::game::P51_3_RET_06079C04, thor::game::P51_3_CMD_8200); return true;
        case 0x0607A308u: p51_3_send_cmd_pair(c, m, call, tail, poll, thor::game::P51_3_RET_0607A328, thor::game::P51_3_CMD_8600); return true;
        // 0x0607D8E6 excluded: route9 hash divergence (falls back to SaturnKit AOT).
        case 0x06011470u: p51_4_f_06011470(c, m, call, tail, poll); return true;
        case 0x0604C814u: p51_4_f_0604C814(c, m, call, tail, poll); return true;
        case 0x06050962u: p51_4_f_06050962(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
