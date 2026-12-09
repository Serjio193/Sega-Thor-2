/// @file standalone_0th2_p65_69_s15_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 15.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p66_0th2_5.hpp"
#include "thor/game/p67_0th2_1.hpp"
#include "thor/game/p67_0th2_2.hpp"
#include "thor/game/p67_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605FCD8` (multi-spawn scatter & parent motion update).
inline void p66_5_f_0605FCD8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t parent = c.r[4];
    const uint32_t sub_parent = parent + thor::game::P66_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(parent + thor::game::P66_5_OFF_OBJ_WORD80)) == 2) {
        c.r[1] = static_cast<uint32_t>(
            static_cast<int16_t>(m.ld16(parent + thor::game::P66_5_OFF_OBJ_WORD74)));
        const int32_t w72 = static_cast<int16_t>(m.ld16(parent + thor::game::P66_5_OFF_OBJ_WORD72));
        c.r[0] = 10u;
        call(c, 0x0605FD12u, thor::game::P66_5_FUNC_0606DD04);
        const int32_t extra = (w72 >= (static_cast<int32_t>(c.r[0]) << 2))
            ? 0
            : (static_cast<int32_t>(m.ld8(parent + thor::game::P66_5_OFF_OBJ_BYTE61)) + 2);
        call(c, 0x0605FD26u, thor::game::P66_5_FUNC_06009F44);
        m.st32(parent + thor::game::P66_5_OFF_OBJ_VEL_X32,
             thor::game::p66_5_rand_vel_29000(c.r[0]));
        call(c, 0x0605FD3Au, thor::game::P66_5_FUNC_06009F44);
        m.st32(parent + thor::game::P66_5_OFF_OBJ_VEL_Y32,
             thor::game::p66_5_rand_vel_29000(c.r[0]));
        m.st16(sub_parent + 14u, 90u);
        int32_t count = extra + 3;
        while (count > 0) {
            c.r[4] = 0x00F0u;
            call(c, 0x0605FD66u, thor::game::P66_5_FUNC_06019344);
            const uint32_t obj = c.r[0];
            if (obj == 0u) {
                break;
            }
            c.r[5] = obj;
            c.r[4] = parent;
            call(c, 0x0605FD74u, thor::game::P66_5_FUNC_06019386);
            const uint32_t sub_obj = obj + thor::game::P66_5_OFF_SUBSTRUCT_D4;
            m.st16(sub_parent + 34u, static_cast<uint16_t>(
                static_cast<int16_t>(m.ld16(sub_parent + 34u)) + 1));
            m.st16(sub_obj + 24u, 4u);
            m.st16(sub_obj + 18u, 0u);
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD80, 0x00B3u);
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD4C, 4u);
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD7E, 21u);
            m.st8(obj + thor::game::P66_5_OFF_OBJ_BYTE07,
                static_cast<uint8_t>(m.ld8(obj + thor::game::P66_5_OFF_OBJ_BYTE07) | 1u));
            m.st16(sub_obj + 26u, 1u);
            call(c, 0x0605FDA8u, thor::game::P66_5_FUNC_06009F44);
            const int16_t life = static_cast<int16_t>(
                static_cast<int16_t>((c.r[0] & 3u) + 13u) * 60);
            m.st16(sub_obj + 32u, static_cast<uint16_t>(life));
            m.st16(sub_obj + 22u, 100u);
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD74, 16u);
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD72, 16u);
            m.st8(obj + thor::game::P66_5_OFF_OBJ_BYTE5D, 32u);
            m.st8(obj + thor::game::P66_5_OFF_OBJ_BYTE1E, 1u);
            --count;
            if (count <= 0) {
                break;
            }
            poll();
        }
    }
    const int16_t timer = static_cast<int16_t>(
        m.ld16(parent + thor::game::P66_5_OFF_OBJ_WORD80)) - 1;
    m.st16(parent + thor::game::P66_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st16(parent + thor::game::P66_5_OFF_OBJ_WORD4C, 4u);
        m.st16(parent + thor::game::P66_5_OFF_OBJ_WORD7E, 21u);
        m.st32(parent + thor::game::P66_5_OFF_OBJ_VEL_X32, 0u);
        m.st32(parent + thor::game::P66_5_OFF_OBJ_VEL_Y32, 0u);
        m.st16(sub_parent + 28u, 40u);
    }
    m.st32(parent + thor::game::P66_5_OFF_OBJ_POS_X32,
         m.ld32(parent + thor::game::P66_5_OFF_OBJ_POS_X32) +
         m.ld32(parent + thor::game::P66_5_OFF_OBJ_VEL_X32));
    m.st32(parent + thor::game::P66_5_OFF_OBJ_POS_Y32,
         m.ld32(parent + thor::game::P66_5_OFF_OBJ_POS_Y32) +
         m.ld32(parent + thor::game::P66_5_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x06064010` (actor chase/collision state machine).
inline void p66_5_f_06064010(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P66_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P66_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 26u;
        c.r[4] = obj;
        call(c, 0x0606402Cu, thor::game::P66_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P66_5_OFF_OBJ_BYTE07,
            static_cast<uint8_t>((m.ld8(obj + thor::game::P66_5_OFF_OBJ_BYTE07) | 9u) & 239u));
        m.st32(sub + 8u, 0x000D3000u);
        m.st16(sub + 12u, 0u);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD78, 0u);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD58, 96u);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD5A, 96u);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD80,
             thor::game::p66_5_timer_180_add_4x(m.ld8(obj + thor::game::P66_5_OFF_OBJ_BYTE61)));
        return;
    }
    c.r[4] = obj;
    call(c, 0x06064064u, thor::game::P66_5_FUNC_06063F66);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t w80 = static_cast<int16_t>(
        m.ld16(obj + thor::game::P66_5_OFF_OBJ_WORD80)) - 1;
    m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
    bool trigger_end = (w80 <= 0) || ((m.ld32(obj + thor::game::P66_5_OFF_OBJ_FLAGS08) & 0x0D80u) != 0u);
    if (!trigger_end) {
        c.r[4] = thor::game::P66_5_ARR_06088D14;
        call(c, 0x06064086u, thor::game::P66_5_FUNC_060193A6);
        if (c.r[0] != 0u) {
            c.r[5] = thor::game::P66_5_ARR_06088D14;
            c.r[4] = obj;
            call(c, 0x06064092u, thor::game::P66_5_FUNC_0601BFD4);
            if (c.r[0] != 0u) {
                trigger_end = true;
            }
        }
    }
    if (!trigger_end) {
        c.r[4] = thor::game::P66_5_ARR_06088E28;
        call(c, 0x0606409Eu, thor::game::P66_5_FUNC_060193A6);
        if (c.r[0] != 0u) {
            c.r[5] = thor::game::P66_5_ARR_06088E28;
            c.r[4] = obj;
            call(c, 0x060640AAu, thor::game::P66_5_FUNC_0601BFD4);
            if (c.r[0] != 0u) {
                trigger_end = true;
            }
        }
    }
    if (trigger_end) {
        c.r[6] = thor::game::P66_5_TBL_06086130;
        c.r[5] = 28u;
        c.r[4] = obj;
        call(c, 0x060640B8u, thor::game::P66_5_FUNC_0601BF98);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD76, 1u);
        return;
    }
    const int16_t sub_w12 = static_cast<int16_t>(m.ld16(sub + 12u)) - 1;
    m.st16(sub + 12u, static_cast<uint16_t>(sub_w12));
    if (sub_w12 <= 0) {
        m.st16(sub + 12u, 10u);
        c.r[4] = obj;
        call(c, 0x060640D6u, thor::game::P66_5_FUNC_0601BCE4);
        c.r[5] = c.r[0];
        c.r[4] = obj;
        call(c, 0x060640DEu, thor::game::P66_5_FUNC_0601B488);
        c.r[6] = 0x00009600u;
        c.r[5] = c.r[0];
        c.r[4] = obj;
        call(c, 0x060640E8u, thor::game::P66_5_FUNC_0601B6E2);
    }
    m.st32(obj + thor::game::P66_5_OFF_OBJ_POS_X32,
         m.ld32(obj + thor::game::P66_5_OFF_OBJ_POS_X32) +
         m.ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P66_5_OFF_OBJ_POS_Y32,
         m.ld32(obj + thor::game::P66_5_OFF_OBJ_POS_Y32) +
         m.ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_Y32));
    c.r[4] = obj;
    call(c, 0x06064100u, thor::game::P66_5_FUNC_06064150);
    c.r[6] = 0x0100u;
    c.r[5] = 6u;
    c.r[4] = obj;
    tail(c, thor::game::P66_5_FUNC_060648F2);
}

/// @brief Native override for `0x0606D5AC` (bouncing/falling object physics step).
inline void p66_5_f_0606D5AC(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x0606D5BEu, thor::game::P66_5_FUNC_0600E380);
    if (c.r[0] == 1u) {
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD8A, 0u);
        m.st8(obj + thor::game::P66_5_OFF_OBJ_BYTE07,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P66_5_OFF_OBJ_BYTE07) | 16u));
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD4C, 17u);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD7E, 1u);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD80, 30u);
        return;
    }
    const uint32_t flags8 = m.ld32(obj + thor::game::P66_5_OFF_OBJ_FLAGS08);
    if ((flags8 & 128u) != 0u) {
        m.st32(obj + thor::game::P66_5_OFF_OBJ_VEL_X32,
             static_cast<uint32_t>(-static_cast<int32_t>(
                 m.ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_X32))));
        return;
    }
    if ((flags8 & 0x0100u) != 0u) {
        m.st32(obj + thor::game::P66_5_OFF_OBJ_VEL_Y32,
             static_cast<uint32_t>(-static_cast<int32_t>(
                 m.ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_Y32))));
        return;
    }
    if (m.ld32(obj + thor::game::P66_5_OFF_OBJ_FLAGS0C) != 0u) {
        m.st32(obj + thor::game::P66_5_OFF_OBJ_VEL_Z,
             m.ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_Z) + 0x0600u);
        m.st32(obj + thor::game::P66_5_OFF_OBJ_POS_X32,
             m.ld32(obj + thor::game::P66_5_OFF_OBJ_POS_X32) +
             m.ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_X32));
        m.st32(obj + thor::game::P66_5_OFF_OBJ_POS_Y32,
             m.ld32(obj + thor::game::P66_5_OFF_OBJ_POS_Y32) +
             m.ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_Y32));
        return;
    }
    const int16_t w80 = static_cast<int16_t>(
        m.ld16(obj + thor::game::P66_5_OFF_OBJ_WORD80)) - 1;
    m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
    if (w80 < 0) {
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD8A, 0u);
        m.st8(obj + thor::game::P66_5_OFF_OBJ_BYTE07,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P66_5_OFF_OBJ_BYTE07) | 16u));
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD4C, 17u);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD7E, 1u);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD80, 30u);
        return;
    }
    c.r[6] = 30u;
    c.r[5] = 0x00C2u;
    c.r[4] = obj;
    call(c, 0x0606D640u, thor::game::P66_5_FUNC_06013924);
    call(c, 0x0606D646u, thor::game::P66_5_FUNC_06009F44);
    const int32_t term = static_cast<int32_t>(c.r[0] & 1u)
        + static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P66_5_OFF_OBJ_WORD80)))
        + 8;
    m.st32(obj + thor::game::P66_5_OFF_OBJ_VEL_Z,
         m.ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_Z) + (static_cast<uint32_t>(term) * 0x0000F000u));

    c.r[4] = 4u;
    c.r[0] = 4u;
    c.r[1] = m.ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_X32);
    call(c, 0x0606D66Au, thor::game::P66_5_FUNC_0606DD04);
    m.st32(obj + thor::game::P66_5_OFF_OBJ_VEL_X32,
         static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) * 3));

    c.r[4] = 4u;
    c.r[0] = 4u;
    c.r[1] = m.ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_Y32);
    call(c, 0x0606D680u, thor::game::P66_5_FUNC_0606DD04);
    m.st32(obj + thor::game::P66_5_OFF_OBJ_VEL_Y32,
         static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) * 3));

    m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD4C, 16u);
    m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD7E, 2u);
}

/// @brief Native override for `0x0606629A` (returns 1 iff `r1 == 0` and `*(int32_t*)(r4 + 0xBC) < 0`).
inline void p67_1_f_0606629A(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const int32_t field_bc = static_cast<int32_t>(m.ld32(c.r[4] + thor::game::P67_1_OFF_OBJ_FIELD_BC));
    c.r[0] = thor::game::p67_1_check_zero_and_neg(c.r[1], field_bc);
}

/// @brief Native override for `0x06053B22` (decrement byte at `@(r0,r4)`, return 0 if zero else -1).
inline void p67_2_f_06053B22(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t ea = c.r[4] + c.r[0];
    uint32_t new_r2 = 0u;
    uint8_t byte_val = 0u;
    const uint32_t ret = thor::game::p67_2_dec_byte_step(c.r[2], new_r2, byte_val);
    m.st8(ea, byte_val);
    c.r[2] = new_r2;
    c.r[0] = ret;
}

/// @brief Native override for `0x0603B41A` (store `r0` to `@(14,r5)`, add `u8(@(97,r4))<<2`, store to `@(r1+r4)`).
inline void p67_3_f_0603B41A(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = c.r[5];
    const uint32_t dst = c.r[1] + obj;
    c.r[1] = dst;
    m.st16(sub + thor::game::P67_3_OFF_SUB_WORD0E, static_cast<uint16_t>(c.r[0]));
    const uint8_t param = m.ld8(obj + thor::game::P67_3_OFF_OBJ_BYTE61);
    const int16_t base_val = static_cast<int16_t>(m.ld16(sub + thor::game::P67_3_OFF_SUB_WORD0E));
    const uint32_t param_scaled = static_cast<uint32_t>(param) << 2;
    const int32_t result = thor::game::p67_3_add_param_scaled4(base_val, param);
    c.r[3] = param_scaled;
    c.r[0] = static_cast<uint32_t>(result);
    m.st16(dst, static_cast<uint16_t>(result));
}

} // namespace

bool dispatch_0th2_p65_69_s15(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0605FCD8u: p66_5_f_0605FCD8(c, m, call, tail, poll); return true;
        case 0x06064010u: p66_5_f_06064010(c, m, call, tail, poll); return true;
        case 0x0606D5ACu: p66_5_f_0606D5AC(c, m, call, tail, poll); return true;
        case 0x0606629Au: p67_1_f_0606629A(c, m, call, tail, poll); return true;
        case 0x06053B22u: p67_2_f_06053B22(c, m, call, tail, poll); return true;
        case 0x0603B41Au: p67_3_f_0603B41A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
