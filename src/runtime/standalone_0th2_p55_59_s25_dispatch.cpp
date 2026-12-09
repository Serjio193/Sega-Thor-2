/// @file standalone_0th2_p55_59_s25_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 25.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p59_0th2_4.hpp"
#include "standalone_0th2_p55_59_helpers_b.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06028900` (spawn directional projectile from linked slot).
inline void p59_4_f_06028900(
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
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + g::P59_4_OFF_OBJ_WORD52)) == 8
        && (m.ld8(obj + g::P59_4_OFF_OBJ_BYTE5) & 4u) != 0u) {
        const uint32_t child = m.ld32(sub);
        if (static_cast<int16_t>(m.ld16(child)) == -1) {
            c.r[5] = child; c.r[4] = obj;
            call(c, 0x0602892Au, g::P59_4_FUNC_06019386);
            c.r[6] = g::P59_4_ADDR_002FD554; c.r[5] = g::P59_4_ADDR_002EDD88; c.r[4] = child;
            call(c, 0x06028934u, g::P59_4_FUNC_06019A34);
            m.st8(child + g::P59_4_OFF_OBJ_BYTE1E, 2u);
            m.st16(child + g::P59_4_OFF_OBJ_WORD26, 4u);
            m.st16(child + g::P59_4_OFF_OBJ_WORD28, 3u);
            c.r[6] = 0u; c.r[5] = 8u; c.r[4] = child;
            call(c, 0x06028950u, g::P59_4_FUNC_0600B204);
            switch (static_cast<int8_t>(m.ld8(child + g::P59_4_OFF_OBJ_DIR))) {
                case 0: m.st32(child + g::P59_4_OFF_OBJ_POS_FY, 0xFFE00000u); break;
                case 1: m.st32(child + g::P59_4_OFF_OBJ_POS_FX, 0x00280000u); break;
                case 2: m.st32(child + g::P59_4_OFF_OBJ_POS_FY, 0x00200000u); break;
                case 3: m.st32(child + g::P59_4_OFF_OBJ_POS_FX, 0xFFD80000u); break;
                default: break;
            }
            m.st32(child + g::P59_4_OFF_OBJ_VEL_Z2, 0x00100000u);
            c.r[5] = 0x00040000u; c.r[4] = child;
            call(c, 0x0602898Au, g::P59_4_FUNC_0601980E);
        }
    }
    if ((m.ld8(obj + g::P59_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + g::P59_4_OFF_OBJ_WORD7E, 1u);
        m.st16(obj + g::P59_4_OFF_OBJ_WORD4C, 0u);
        m.st16(obj + g::P59_4_OFF_OBJ_WORD80, 60u);
        m.st8(g::P59_4_ADDR_060917BE, 0u);
    }
}

/// @brief Native override for `0x06038164`.
inline void p59_4_f_06038164(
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
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    const int8_t st = static_cast<int8_t>(m.ld8(sub + 5u));
    bool do_turn = false;
    bool do_trans = false;
    if (st == -3) {
        do_turn = true;
    } else if (st >= -2 && st <= 1) {
        do_trans = true;
    } else if (st >= 2 && st <= 5) {
        if (st == 2) {
            c.r[4] = obj;
            call(c, 0x060381A2u, g::P59_4_FUNC_06037F8C);
            if (c.r[0] != 0u) { c.r[0] = 1u; return; }
        }
        const uint32_t mask = ((static_cast<int8_t>(m.ld8(obj + g::P59_4_OFF_OBJ_DIR)) & 1) != 0) ? 0x0480u : 0x0900u;
        if ((m.ld32(obj + g::P59_4_OFF_OBJ_FLAGS) & mask) == 0u) { c.r[0] = 0u; return; }
        do_turn = true;
    } else {
        c.r[0] = 0u;
        return;
    }
    if (do_turn) {
        c.r[7] = 1u; c.r[6] = 0xFFFFFFFEu;
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + g::P59_4_OFF_OBJ_DIR)));
        c.r[4] = obj;
        call(c, 0x060381D2u, g::P59_4_FUNC_0601B5C6);
        const uint32_t dir = c.r[0];
        m.st8(obj + g::P59_4_OFF_OBJ_DIR, static_cast<uint8_t>(dir));
        c.r[4] = dir;
        call(c, 0x060381DEu, g::P59_4_FUNC_0601B1BA);
        m.st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
        m.st16(sub + 12u, static_cast<uint16_t>(c.r[0]));
        m.st32(sub + 8u, (((m.ld8(sub + 4u) & 1u) != 0u) ? 0x2800u : 0u) + 0x00012000u);
        do_trans = true;
    }
    if (do_trans) {
        p59_4_state_trans(c, m, call, tail, poll, 0x06038202u, obj, 9u, g::P59_4_TBL_0608585C);
    }
    c.r[0] = 1u;
}

/// @brief Native override for `0x0603F3EC`.
inline void p59_4_f_0603F3EC(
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
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t arg1 = c.r[5];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    const uint8_t param = m.ld8(obj + g::P59_4_OFF_OBJ_BYTE61);
    if (param == 0u) {
        c.r[6] = 123u; c.r[5] = arg1; c.r[4] = obj;
        call(c, 0x0603F41Au, g::P59_4_FUNC_06019492);
        if (c.r[0] == 0u) { c.r[0] = 0u; return; }
        p59_4_state_trans(c, m, call, tail, poll, 0x0603F426u, obj, 4u, g::P59_4_TBL_060859F0);
        c.r[0] = 2u;
        return;
    }
    if (param == 3u) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 20u)));
        c.r[4] = 90u;
        call(c, 0x0603F440u, g::P59_4_FUNC_0600406C);
        c.r[6] = c.r[0]; c.r[5] = arg1; c.r[4] = obj;
        call(c, 0x0603F44Au, g::P59_4_FUNC_0601B1E8);
        if (c.r[0] == 0u) { c.r[0] = 0u; return; }
        p59_4_state_trans(c, m, call, tail, poll, 0x0603F456u, obj, 5u, g::P59_4_TBL_060859F0);
        m.st8(sub + 2u, 0u); m.st8(sub + 38u, 1u);
        c.r[0] = 3u;
        return;
    }
    c.r[6] = 123u; c.r[5] = arg1; c.r[4] = obj;
    call(c, 0x0603F46Cu, g::P59_4_FUNC_06019492);
    if (c.r[0] == 0u) { c.r[0] = 0u; return; }
    p59_4_state_trans(c, m, call, tail, poll, 0x0603F478u, obj, 3u, g::P59_4_TBL_060859F0);
    m.st8(sub + 2u, 1u); m.st8(sub + 38u, 1u);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06047AB8`.
inline void p59_4_f_06047AB8(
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
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + g::P59_4_OFF_OBJ_BYTE5) & 4u) != 0u
        && static_cast<int16_t>(m.ld16(obj + g::P59_4_OFF_OBJ_WORD52)) == 32) {
        c.r[6] = 30u; c.r[5] = 79u; c.r[4] = obj;
        call(c, 0x06047ADCu, g::P59_4_FUNC_06013924);
    }
    c.r[5] = (static_cast<int8_t>(m.ld8(sub + 18u)) != 0) ? 3u : 0u;
    c.r[4] = obj;
    call(c, 0x06047AF2u, g::P59_4_FUNC_0600E380);
    if ((m.ld8(obj + g::P59_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + g::P59_4_OFF_OBJ_WORD8A, 0u);
        m.st16(obj + g::P59_4_OFF_OBJ_WORD4C, 3u);
        m.st16(obj + g::P59_4_OFF_OBJ_WORD7E, 10u);
        m.st8(sub + 19u, 1u);
        m.st32(obj + g::P59_4_OFF_OBJ_VEL_Z, 0u);
        m.st32(obj + g::P59_4_OFF_OBJ_VEL_Y, 0u);
        m.st32(obj + g::P59_4_OFF_OBJ_VEL_X, 0u);
    }
    c.r[5] = 2u; c.r[4] = obj;
    call(c, 0x06047B22u, g::P59_4_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u) {
        return;
    }
    p59_4_load_xy_pair(c, m, call, tail, poll, obj, target);
    call(c, 0x06047B3Cu, g::P59_4_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) > 25 && static_cast<int16_t>(m.ld16(obj + 12u)) > 0) {
        m.st32(obj + g::P59_4_OFF_OBJ_POS_FX, m.ld32(obj + g::P59_4_OFF_OBJ_POS_FX) + m.ld32(obj + g::P59_4_OFF_OBJ_VEL_X));
        m.st32(obj + g::P59_4_OFF_OBJ_POS_FY, m.ld32(obj + g::P59_4_OFF_OBJ_POS_FY) + m.ld32(obj + g::P59_4_OFF_OBJ_VEL_Y));
    }
}

/// @brief Native override for `0x060483B4`.
inline void p59_4_f_060483B4(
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
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    c.r[5] = 0u; c.r[4] = obj;
    call(c, 0x060483C8u, g::P59_4_FUNC_0600E380);
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + g::P59_4_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + g::P59_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st16(obj + g::P59_4_OFF_OBJ_WORD4C, 0u);
        m.st16(obj + g::P59_4_OFF_OBJ_WORD7E, 5u);
        m.st32(obj + g::P59_4_OFF_OBJ_VEL_X, 0u);
        m.st32(obj + g::P59_4_OFF_OBJ_VEL_Y, 0u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x060483F0u, g::P59_4_FUNC_06048608);
    const uint32_t ang = static_cast<uint32_t>(g::p59_4_wrap_angle_16_16(static_cast<int32_t>(m.ld32(sub)), 0x00060000));
    m.st32(sub, ang);
    p59_4_apply_angle_vel(c, m, call, tail, poll, obj, ang, 0x06048418u, 0x06048432u, 14, 12, true);
}

/// @brief Native override for `0x0604D520`.
inline void p59_4_f_0604D520(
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
    namespace g = thor::game;
    const uint32_t src_obj = c.r[4];
    const uint32_t dst_obj = c.r[5];
    const uint32_t src_sub = src_obj + g::P59_4_OFF_SUBSTRUCT_D4;
    if ((m.ld8(dst_obj + g::P59_4_OFF_OBJ_BYTE64) & 2u) != 0u) {
        return;
    }
    p59_4_load_xy_pair(c, m, call, tail, poll, src_obj, dst_obj);
    call(c, 0x0604D54Eu, g::P59_4_FUNC_0601B44C);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(src_sub + 2u)));
    c.r[6] = 0x00014000u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    c.r[4] = dst_obj;
    call(c, 0x0604D560u, g::P59_4_FUNC_0601B6EC);
    const int32_t vx = static_cast<int32_t>(m.ld32(src_sub + 24u));
    const int32_t vy = static_cast<int32_t>(m.ld32(src_sub + 28u));
    const int32_t cur_vx = static_cast<int32_t>(m.ld32(dst_obj + g::P59_4_OFF_OBJ_VEL_X));
    const int32_t cur_vy = static_cast<int32_t>(m.ld32(dst_obj + g::P59_4_OFF_OBJ_VEL_Y));
    if ((cur_vx ^ vx) > 0) { m.st32(dst_obj + g::P59_4_OFF_OBJ_VEL_X, static_cast<uint32_t>(cur_vx + vx)); }
    if ((cur_vy ^ vy) > 0) { m.st32(dst_obj + g::P59_4_OFF_OBJ_VEL_Y, static_cast<uint32_t>(cur_vy + vy)); }
    uint32_t zvel = 0u;
    if (g::p59_4_knockback_z_vel(vx, vy, zvel)) {
        m.st32(dst_obj + g::P59_4_OFF_OBJ_VEL_Z, zvel);
    }
}

/// @brief Native override for `0x0605CFD4`.
inline void p59_4_f_0605CFD4(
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
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    c.r[6] = g::P59_4_CB_0605CD0C; c.r[5] = 0u; c.r[4] = obj;
    call(c, 0x0605CFEAu, g::P59_4_FUNC_0600E384);
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + g::P59_4_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + g::P59_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st16(obj + g::P59_4_OFF_OBJ_WORD4C, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(sub + 20u)) + 34));
        m.st16(obj + g::P59_4_OFF_OBJ_WORD7E, 9u);
    }
    if ((static_cast<int16_t>(m.ld16(g::P59_4_ADDR_06088B0A)) & 31) == 0) {
        c.r[6] = 32u; c.r[5] = 57u; c.r[4] = obj;
        call(c, 0x0605D01Au, g::P59_4_FUNC_06013924);
    }
    if (static_cast<int16_t>(m.ld16(obj + g::P59_4_OFF_OBJ_WORD80)) >= 40) {
        return;
    }
    c.r[5] = 1u; c.r[4] = obj;
    call(c, 0x0605D02Au, g::P59_4_FUNC_0605D9A6);
    p59_4_apply_angle_vel(c, m, call, tail, poll, obj, m.ld32(sub), 0x0605D030u, 0x0605D04Eu, 31, 26, true);
}

/// @brief Native override for `0x0605F89C`.
inline void p59_4_f_0605F89C(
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
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + g::P59_4_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    m.st16(obj + g::P59_4_OFF_OBJ_WORD4C, 5u);
    m.st16(obj + g::P59_4_OFF_OBJ_WORD7E, 22u);
    m.st16(obj + g::P59_4_OFF_OBJ_WORD80, 2u);
    m.st32(obj + g::P59_4_OFF_OBJ_VEL_Z, 0x000C0000u);
    c.r[4] = obj;
    call(c, 0x0605F8CCu, g::P59_4_FUNC_06018AE0);
    m.st32(sub + 4u, m.ld32(sub) + 0x00B40000u);
    call(c, 0x0605F8D8u, g::P59_4_FUNC_06009F44);
    int32_t ang = static_cast<int32_t>(m.ld32(sub + 4u) - ((c.r[0] & 31u) * 0x000B0000u));
    if (ang < 0) {
        ang += 0x01680000;
    }
    ang -= 0x00B40000;
    m.st32(sub + 4u, static_cast<uint32_t>(ang));
    m.st32(sub, static_cast<uint32_t>(ang));
    c.r[4] = static_cast<uint32_t>(ang);
    call(c, 0x0605F906u, g::P59_4_FUNC_060193CC);
    m.st8(obj + g::P59_4_OFF_OBJ_DIR, static_cast<uint8_t>(c.r[0]));
    p59_4_apply_angle_vel(c, m, call, tail, poll, obj, m.ld32(sub + 4u), 0x0605F912u, 0x0605F92Cu, 41, 35, false);
}

} // namespace

bool dispatch_0th2_p55_59_s25(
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
        case 0x06028900u: p59_4_f_06028900(c, m, call, tail, poll); return true;
        case 0x06038164u: p59_4_f_06038164(c, m, call, tail, poll); return true;
        case 0x0603F3ECu: p59_4_f_0603F3EC(c, m, call, tail, poll); return true;
        case 0x06047AB8u: p59_4_f_06047AB8(c, m, call, tail, poll); return true;
        case 0x060483B4u: p59_4_f_060483B4(c, m, call, tail, poll); return true;
        case 0x0604D520u: p59_4_f_0604D520(c, m, call, tail, poll); return true;
        case 0x0605CFD4u: p59_4_f_0605CFD4(c, m, call, tail, poll); return true;
        case 0x0605F89Cu: p59_4_f_0605F89C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
