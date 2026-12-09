/// @file standalone_0th2_p60_64_s23_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 23.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p63_0th2_4.hpp"
#include "standalone_0th2_p60_64_helpers_b.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602DD18` (check proximity to first 2 actors).
inline void p63_4_f_0602DD18(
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
    const uint32_t sub = obj + thor::game::P63_4_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x0602DD34u, thor::game::P63_4_FUNC_060182CA);
    m.st16(sub + 18u, static_cast<uint16_t>(c.r[0]));

    uint32_t actor = thor::game::P63_4_PTR_06088D14;
    for (int32_t i = 2; i > 0; --i, actor += thor::game::P63_4_OBJ_STRIDE) {
        if (i != 2) poll();
        c.r[4] = actor;
        call(c, 0x0602DD42u, thor::game::P63_4_FUNC_060193A6);
        if (c.r[0] == 0u) continue;
        bool hit = (m.ld32(actor + thor::game::P63_4_OFF_OBJ_DWORD_C8) == obj);
        if (!hit) {
            const int32_t z_obj = p63_4_i16(m, obj + thor::game::P63_4_OFF_OBJ_POS_Z);
            const int32_t z_act = p63_4_i16(m, actor + thor::game::P63_4_OFF_OBJ_POS_Z);
            if (z_obj + 80 <= z_act) continue;
            if (z_obj + p63_4_i16(m, obj + thor::game::P63_4_OFF_OBJ_WORD24)
                >= z_act + static_cast<int8_t>(m.ld8(actor + thor::game::P63_4_OFF_OBJ_BYTE23))) {
                continue;
            }
            c.r[7] = p63_4_sext16(m, obj + thor::game::P63_4_OFF_OBJ_POS_Y);
            c.r[6] = p63_4_sext16(m, obj + thor::game::P63_4_OFF_OBJ_POS_X);
            c.r[5] = p63_4_sext16(m, actor + thor::game::P63_4_OFF_OBJ_POS_Y);
            c.r[4] = p63_4_sext16(m, actor + thor::game::P63_4_OFF_OBJ_POS_X);
            call(c, 0x0602DD88u, thor::game::P63_4_FUNC_0606BEAC);
            if (static_cast<int32_t>(c.r[0]) >= 20) continue;
            const uint32_t saved = p63_4_sext16(m, sub + 18u);
            c.r[4] = actor;
            call(c, 0x0602DD98u, thor::game::P63_4_FUNC_060182CA);
            if (c.r[0] != saved) continue;
            hit = true;
        }
        if (hit) {
            m.st16(obj + thor::game::P63_4_OFF_OBJ_WORD7E, 11u);
            m.st16(obj + thor::game::P63_4_OFF_OBJ_WORD4C, 13u);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060318D4` (bitmask clear loop on `0x060917CC`/`0x060917D0`).
inline void p63_4_f_060318D4(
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
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P63_4_OFF_SUBSTRUCT_D4;
    c.r[4] = other;
    call(c, 0x060318F6u, thor::game::P63_4_FUNC_060182CA);
    const uint32_t r5 = c.r[0];

    if ((m.ld32(thor::game::P63_4_PTR_060917CC) & 0x00800000u) == 0u || r5 == 2u || r5 == 4u) return;
    const uint32_t sub_z = p63_4_sext16(m, sub + 24u);
    if (sub_z == 2u || sub_z == 4u) return;
    if (r5 == 0u && sub_z == 0u) {
        call(c, 0x0603192Cu, thor::game::P63_4_FUNC_060192C0);
        const int32_t floor_z = static_cast<int16_t>(c.r[0]);
        if (floor_z <= p63_4_i16(m, obj + thor::game::P63_4_OFF_OBJ_POS_Z)) return;
        const int32_t other_span = p63_4_i16(m, other + thor::game::P63_4_OFF_OBJ_POS_Z) - p63_4_i16(m, other + 12u);
        if (floor_z <= other_span) return;
    }
    uint32_t mask = 1u;
    uint32_t bit = 2u;
    for (int32_t cnt = 19; cnt > 0; --cnt) {
        if (cnt != 19) poll();
        if ((m.ld32(thor::game::P63_4_PTR_060917CC) & bit) != 0u) {
            mask |= bit;
            bit <<= 1;
        } else {
            m.st32(thor::game::P63_4_PTR_060917CC, m.ld32(thor::game::P63_4_PTR_060917CC) & mask);
            m.st32(thor::game::P63_4_PTR_060917D0, m.ld32(thor::game::P63_4_PTR_060917D0) & mask);
            return;
        }
    }
}

/// @brief Native override for `0x0603511E` (actor attack/state transition).
inline void p63_4_f_0603511E(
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
    const uint32_t sub = obj + thor::game::P63_4_OFF_SUBSTRUCT_D4;
    const uint32_t target = m.ld32(sub + 12u);
    if (p63_4_i16(m, target) <= 0 || p63_4_i16(m, target + thor::game::P63_4_OFF_OBJ_WORD72) == 0) {
        c.r[0] = 0u;
        return;
    }
    uint32_t timer = 0u;
    c.r[5] = target;
    c.r[4] = obj;
    call(c, 0x0603514Eu, thor::game::P63_4_FUNC_06034D58);
    uint32_t next_state = sub;
    switch (static_cast<int32_t>(c.r[0])) {
        case -1: c.r[0] = 0u; return;
        case 0: {
            const uint8_t flags = m.ld8(sub);
            next_state = ((flags & 2u) != 0u) ? (((flags & 4u) != 0u) ? 2u : 3u) : 1u;
            timer = 65u;
            break;
        }
        case 1: next_state = 12u; break;
        case 2: next_state = 20u; break;
        default: break;
    }
    const uint32_t speed = (static_cast<uint32_t>(m.ld8(obj + thor::game::P63_4_OFF_OBJ_BYTE61)) << 11) + 0x0001A000u;
    c.r[5] = target;
    c.r[4] = obj;
    call(c, 0x060351A6u, thor::game::P63_4_FUNC_0601B488);
    c.r[6] = speed;
    c.r[5] = c.r[0];
    c.r[4] = obj;
    call(c, 0x060351AEu, thor::game::P63_4_FUNC_06034B58);
    p63_4_set_state(c, m, call, tail, poll, 0x060351BAu, obj, next_state, thor::game::P63_4_TBL_060856EC);
    m.st16(obj + thor::game::P63_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    c.r[0] = 1u;
}

/// @brief Native override for `0x0603C164` (AI turn/jump state check).
inline void p63_4_f_0603C164(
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
    const uint32_t sub = obj + thor::game::P63_4_OFF_SUBSTRUCT_D4;
    bool do_turn = false;
    switch (static_cast<int8_t>(m.ld8(sub + 5u))) {
        case -3: do_turn = true; break;
        case -2: case -1: case 0: case 1: do_turn = false; break;
        case 2:
            c.r[4] = obj;
            call(c, 0x0603C1A2u, thor::game::P63_4_FUNC_0603BF8C);
            if (c.r[0] != 0u) { c.r[0] = 1u; return; }
            [[fallthrough]];
        case 3: case 4: case 5: {
            const uint32_t mask = ((m.ld8(obj + thor::game::P63_4_OFF_OBJ_DIR) & 1u) != 0u) ? 0x0480u : 0x0900u;
            if ((m.ld32(obj + thor::game::P63_4_OFF_OBJ_DWORD8) & mask) == 0u) { c.r[0] = 0u; return; }
            do_turn = true;
            break;
        }
        default: c.r[0] = 0u; return;
    }
    if (do_turn) {
        c.r[7] = 1u;
        c.r[6] = 0xFFFFFFFEu;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P63_4_OFF_OBJ_DIR))));
        c.r[4] = obj;
        call(c, 0x0603C1D2u, thor::game::P63_4_FUNC_0601B5C6);
        m.st8(obj + thor::game::P63_4_OFF_OBJ_DIR, static_cast<uint8_t>(c.r[0]));
        c.r[4] = c.r[0];
        call(c, 0x0603C1DEu, thor::game::P63_4_FUNC_0601B1BA);
        m.st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
        m.st16(sub + 12u, static_cast<uint16_t>(c.r[0]));
        m.st32(sub + 8u, (((m.ld8(sub + 4u) & 1u) != 0u) ? 0x2800u : 0u) + 0x00012000u);
    }
    p63_4_set_state(c, m, call, tail, poll, 0x0603C202u, obj, 9u, thor::game::P63_4_TBL_0608585C);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060433EC` (LOS/range branch state transition).
inline void p63_4_f_060433EC(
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
    const uint32_t target = c.r[5];
    const uint32_t sub = obj + thor::game::P63_4_OFF_SUBSTRUCT_D4;
    const uint8_t param = m.ld8(obj + thor::game::P63_4_OFF_OBJ_BYTE61);
    if (param == 0u) {
        c.r[6] = 123u; c.r[5] = target; c.r[4] = obj;
        call(c, 0x0604341Au, thor::game::P63_4_FUNC_06019492);
        if (c.r[0] == 0u) { c.r[0] = 0u; return; }
        p63_4_set_state(c, m, call, tail, poll, 0x06043426u, obj, 4u, thor::game::P63_4_TBL_060859F0);
        c.r[0] = 2u;
        return;
    }
    if (param == 3u) {
        c.r[5] = p63_4_sext16(m, sub + 20u);
        c.r[4] = 90u;
        call(c, 0x06043440u, thor::game::P63_4_FUNC_0600406C);
        c.r[6] = c.r[0]; c.r[5] = target; c.r[4] = obj;
        call(c, 0x0604344Au, thor::game::P63_4_FUNC_0601B1E8);
        if (c.r[0] == 0u) { c.r[0] = 0u; return; }
        p63_4_set_state(c, m, call, tail, poll, 0x06043456u, obj, 5u, thor::game::P63_4_TBL_060859F0);
        m.st8(sub + 2u, 0u);
        m.st8(sub + 38u, 1u);
        c.r[0] = 3u;
        return;
    }
    c.r[6] = 123u; c.r[5] = target; c.r[4] = obj;
    call(c, 0x0604346Cu, thor::game::P63_4_FUNC_06019492);
    if (c.r[0] == 0u) { c.r[0] = 0u; return; }
    p63_4_set_state(c, m, call, tail, poll, 0x06043478u, obj, 3u, thor::game::P63_4_TBL_060859F0);
    m.st8(sub + 2u, 1u);
    m.st8(sub + 38u, 1u);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060445D8` (hover Z velocity tracking).
inline void p63_4_f_060445D8(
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
    const uint32_t sub = obj + thor::game::P63_4_OFF_SUBSTRUCT_D4;
    const uint32_t ref = m.ld32(sub + 8u);
    if (ref != 0u && static_cast<int32_t>(m.ld32(ref + thor::game::P63_4_OFF_OBJ_DWORD_BC)) >= 0) {
        m.st16(sub + 38u, m.ld16(ref + thor::game::P63_4_OFF_OBJ_POS_Z));
    } else if (static_cast<int32_t>(m.ld32(obj + thor::game::P63_4_OFF_OBJ_DWORD_BC)) >= 0) {
        c.r[4] = obj;
        call(c, 0x0604460Cu, thor::game::P63_4_FUNC_060182CA);
        c.r[6] = c.r[0] & 1u;
        c.r[5] = p63_4_sext16(m, obj + thor::game::P63_4_OFF_OBJ_POS_Y);
        c.r[4] = p63_4_sext16(m, obj + thor::game::P63_4_OFF_OBJ_POS_X);
        call(c, 0x0604461Cu, thor::game::P63_4_FUNC_0601BE92);
        m.st16(sub + 38u, static_cast<uint16_t>(c.r[0]));
    }
    const int32_t vel = thor::game::p63_4_step_hover_vel(
        static_cast<int32_t>(m.ld32(sub + 12u)),
        p63_4_i16(m, obj + thor::game::P63_4_OFF_OBJ_POS_Z),
        p63_4_i16(m, sub + 38u));
    m.st32(sub + 12u, static_cast<uint32_t>(vel));
    m.st32(obj + thor::game::P63_4_OFF_OBJ_VEL_Z2, m.ld32(obj + thor::game::P63_4_OFF_OBJ_VEL_Z2) + static_cast<uint32_t>(vel));
}

/// @brief Native override for `0x06048E20` (spawn/init child debris/spark).
inline void p63_4_f_06048E20(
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
    const uint32_t sub = obj + thor::game::P63_4_OFF_SUBSTRUCT_D4;
    const uint32_t child = m.ld32(sub + 4u);
    if (p63_4_i16(m, child) != -1) return;
    c.r[5] = child;
    c.r[4] = obj;
    call(c, 0x06048E3Eu, thor::game::P63_4_FUNC_06019386);
    m.st8(child + thor::game::P63_4_OFF_OBJ_BYTE7, m.ld8(child + thor::game::P63_4_OFF_OBJ_BYTE7) | 9u);
    m.st16(child + thor::game::P63_4_OFF_OBJ_WORD7E, 12u);
    m.st16(child + thor::game::P63_4_OFF_OBJ_WORD4C, 0u);
    call(c, 0x06048E54u, thor::game::P63_4_FUNC_06009F44);
    m.st16(child + thor::game::P63_4_OFF_OBJ_WORD40, static_cast<uint16_t>((c.r[0] & 7u) - 3u));
    call(c, 0x06048E60u, thor::game::P63_4_FUNC_06009F44);
    m.st16(child + thor::game::P63_4_OFF_OBJ_WORD44, static_cast<uint16_t>((c.r[0] & 7u) - 3u));
    call(c, 0x06048E6Cu, thor::game::P63_4_FUNC_06009F44);
    m.st32(child + thor::game::P63_4_OFF_OBJ_VEL_Z, (c.r[0] & 7u) - 3u);
    m.st16(child + thor::game::P63_4_OFF_OBJ_WORD58, 0x00C8u);
    m.st16(child + thor::game::P63_4_OFF_OBJ_WORD5A, 0x00C8u);
    m.st16(child + thor::game::P63_4_OFF_OBJ_HALF_W, static_cast<uint16_t>(thor::game::p63_4_half_trunc_zero(p63_4_i16(m, sub + 38u))));
    m.st16(child + thor::game::P63_4_OFF_OBJ_HALF_H, static_cast<uint16_t>(thor::game::p63_4_half_trunc_zero(p63_4_i16(m, sub + 40u))));
    m.st8(child + thor::game::P63_4_OFF_OBJ_BYTE61, 5u);
    m.st16(child + thor::game::P63_4_OFF_OBJ_WORD8A, 0u);
    c.r[1] = p63_4_sext16(m, sub + 116u);
    c.r[0] = 3u;
    call(c, 0x06048EAEu, thor::game::P63_4_FUNC_0606DD04);
    m.st16(child + thor::game::P63_4_OFF_OBJ_WORD74, static_cast<uint16_t>(c.r[0]));
    m.st16(child + thor::game::P63_4_OFF_OBJ_WORD72, m.ld16(child + thor::game::P63_4_OFF_OBJ_WORD74));
    m.st8(child + thor::game::P63_4_OFF_OBJ_BYTE7, m.ld8(child + thor::game::P63_4_OFF_OBJ_BYTE7) | 16u);
    m.st16(child + thor::game::P63_4_OFF_OBJ_WORD80, 60u);
}

} // namespace

bool dispatch_0th2_p60_64_s23(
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
        case 0x0602DD18u: p63_4_f_0602DD18(c, m, call, tail, poll); return true;
        case 0x060318D4u: p63_4_f_060318D4(c, m, call, tail, poll); return true;
        case 0x0603511Eu: p63_4_f_0603511E(c, m, call, tail, poll); return true;
        case 0x0603C164u: p63_4_f_0603C164(c, m, call, tail, poll); return true;
        case 0x060433ECu: p63_4_f_060433EC(c, m, call, tail, poll); return true;
        case 0x060445D8u: p63_4_f_060445D8(c, m, call, tail, poll); return true;
        case 0x06048E20u: p63_4_f_06048E20(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
