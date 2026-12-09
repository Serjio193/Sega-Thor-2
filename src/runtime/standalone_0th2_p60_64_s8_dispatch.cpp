/// @file standalone_0th2_p60_64_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 8.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p61_0th2_3.hpp"
#include "thor/game/p61_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603C762` (facing-aligned target state transition).
inline void p61_3_f_0603C762(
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
    const uint32_t sub = obj + thor::game::P61_3_OFF_SUBSTRUCT_D4;
    const uint32_t target = m.ld32(sub);
    if ((m.ld8(sub + 4u) & 1u) != 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = obj;
    c.r[4] = target;
    call(c, 0x0603C780u, thor::game::P61_3_FUNC_0601B23A);
    const int32_t dir = static_cast<int8_t>(c.r[0]);
    if (dir != static_cast<int8_t>(m.ld8(target + thor::game::P61_3_OFF_OBJ_BYTE5C))) {
        c.r[0] = 0u;
        return;
    }
    if (dir != (static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P61_3_OFF_OBJ_BYTE5C))) ^ 2)) {
        c.r[0] = 0u;
        return;
    }
    if (static_cast<int8_t>(m.ld8(target + thor::game::P61_3_OFF_OBJ_BYTE_DF)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P61_3_TBL_0608585C;
    c.r[5] = 27u;
    c.r[4] = obj;
    call(c, 0x0603C7A6u, thor::game::P61_3_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0605CBB4` (aim 2D angle and Z arc toward target).
inline void p61_3_f_0605CBB4(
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
    const uint32_t sub = obj + thor::game::P61_3_OFF_SUBSTRUCT_D4;
    const uint32_t target = m.ld32(sub);
    c.r[5] = target;
    c.r[4] = obj;
    call(c, 0x0605CBCAu, thor::game::P61_3_FUNC_0601B488);
    m.st16(sub + 24u, c.r[0]);
    const int32_t half_h = static_cast<int16_t>(m.ld16(target + thor::game::P61_3_OFF_OBJ_HALF_W)) / 2;
    const int32_t aim_z = static_cast<int16_t>(m.ld16(target + thor::game::P61_3_OFF_OBJ_POS_Z)) + half_h;
    const uint32_t saved_r7 = static_cast<uint32_t>(aim_z);
    c.r[5] = target;
    c.r[7] = saved_r7;
    c.r[4] = obj;
    call(c, 0x0605CBE8u, thor::game::P61_3_FUNC_0601AA14);
    c.r[6] = c.r[0];
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_3_OFF_OBJ_POS_Z)));
    c.r[4] = 0u;
    c.r[7] = saved_r7;
    call(c, 0x0605CBF6u, thor::game::P61_3_FUNC_0601B44C);
    m.st16(sub + 26u, c.r[0]);
}

/// @brief Native override for `0x0606635A` (arena anchor position check).
inline void p61_3_f_0606635A(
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
    const int32_t obj_x = static_cast<int16_t>(m.ld16(obj + thor::game::P61_3_OFF_OBJ_POS_X));
    const int16_t x0 = static_cast<int16_t>(m.ld16(thor::game::P61_3_ADDR_06096A52));
    const int16_t x1 = static_cast<int16_t>(m.ld16(thor::game::P61_3_ADDR_06096A54));
    if (obj_x != thor::game::p61_3_midpoint_x(x0, x1)) {
        c.r[0] = 0u;
        return;
    }
    const int32_t obj_y = static_cast<int16_t>(m.ld16(obj + thor::game::P61_3_OFF_OBJ_POS_Y));
    const int32_t y0 = static_cast<int16_t>(m.ld16(thor::game::P61_3_ADDR_06096A56));
    const int32_t y1 = static_cast<int16_t>(m.ld16(thor::game::P61_3_ADDR_06096A58));
    c.r[0] = 5u;
    c.r[1] = static_cast<uint32_t>((y1 - y0) * 3);
    call(c, 0x06066390u, thor::game::P61_3_FUNC_0606DD04);
    const int32_t target_y = static_cast<int32_t>(c.r[0])
        + static_cast<int16_t>(m.ld16(thor::game::P61_3_ADDR_06096A56));
    c.r[0] = (obj_y == target_y) ? 1u : 0u;
}

/// @brief Native override for `0x06066C6C` (clone object and initialize child fields).
inline void p61_3_f_06066C6C(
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
    c.r[4] = 1u;
    call(c, 0x06066C78u, thor::game::P61_3_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t sub = obj + thor::game::P61_3_OFF_SUBSTRUCT_D4;
    c.r[0] = 0x0114u;
    c.r[1] = child;
    c.r[2] = obj;
    call(c, 0x06066C8Eu, thor::game::P61_3_FUNC_0606DF28);
    m.st16(child + thor::game::P61_3_OFF_OBJ_W26, 1u);
    m.st16(child + thor::game::P61_3_OFF_OBJ_W28, 1u);
    m.st8(child + thor::game::P61_3_OFF_OBJ_BYTE7,
        m.ld8(child + thor::game::P61_3_OFF_OBJ_BYTE7) | 0x1Du);
    m.st32(child + thor::game::P61_3_OFF_OBJ_LONG_B4, 0u);
    m.st16(child + thor::game::P61_3_OFF_OBJ_WORD8A, 0u);
    const int32_t w4 = static_cast<int16_t>(m.ld16(sub + 4u));
    m.st16(child + thor::game::P61_3_OFF_OBJ_WORD7C, static_cast<uint16_t>(w4 + 0xFFF0));
    c.r[0] = child;
}

/// @brief Native override for `0x0607298C` (pack 12-word descriptor and call `0x0606F67E`).
inline void p61_3_f_0607298C(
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
    const uint32_t orig_sp = c.r[15];
    const uint32_t a0 = c.r[4];
    const uint32_t a1 = c.r[5];
    const uint32_t a2 = c.r[6];
    const uint32_t a3 = c.r[7];
    const uint32_t a4 = m.ld32(orig_sp + 0u);
    const uint32_t a5 = m.ld32(orig_sp + 4u);
    const uint32_t a6 = m.ld32(orig_sp + 8u);
    c.r[15] -= 56u;
    const uint32_t sp = c.r[15];
    m.st32(sp + 0u, a0);
    m.st32(sp + 4u, a3);
    m.st32(sp + 8u, a4);
    m.st32(sp + 12u, 0u);
    m.st32(sp + 16u, 0u);
    m.st32(sp + 20u, 0u);
    m.st32(sp + 24u, 1u);
    m.st32(sp + 28u, 0u);
    m.st32(sp + 32u, 0u);
    m.st32(sp + 36u, a5);
    m.st32(sp + 40u, a6);
    m.st32(sp + 44u, 0u);
    m.st32(sp + 48u, 7u);
    c.r[6] = sp + 4u;
    c.r[5] = a2;
    c.r[4] = a1;
    call(c, 0x060729D2u, thor::game::P61_3_FUNC_0606F67E);
    c.r[15] += 56u;
}

/// @brief Native override for `0x0607527C` (IRQ-masked queue/timer delta).
inline void p61_3_f_0607527C(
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
    const uint32_t base = m.ld32(c.r[4]);
    const uint32_t state = base + 52u;
    const uint32_t saved_imask = c.imask & 0xFu;
    c.imask = 15u;
    c.r[4] = base;
    call(c, 0x060752A0u, thor::game::P61_3_FUNC_060751F0);
    const uint32_t diff = c.r[0] - m.ld32(state + thor::game::P61_3_OFF_OBJ_WORD94);
    c.imask = saved_imask;
    poll();
    c.r[0] = diff;
}

/// @brief Native override for `0x06076E8C` (verified byte copy with retry wait).
inline void p61_3_f_06076E8C(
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
    uint32_t dst = c.r[4] + 2u;
    uint32_t src = c.r[5] + 2u;
    int32_t count = static_cast<int32_t>(c.r[6]) - 2;
    bool first = true;
    while (true) {
        count -= 1;
        if (count < 0) {
            break;
        }
        if (!first) {
            poll();
        }
        first = false;
        while (true) {
            m.st8(dst, m.ld8(src));
            if ((m.ld8(dst) & 0xFFu) == (m.ld8(src) & 0xFFu)) {
                break;
            }
            poll();
            c.r[4] = 0x0100u;
            call(c, 0x06076EAEu, thor::game::P61_3_FUNC_06072D70);
        }
        dst += 1u;
        src += 1u;
    }
}

/// @brief Native override for `0x0601BA84`.
inline void p61_4_f_0601BA84(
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
    const int16_t view_min = static_cast<int16_t>(m.ld16(thor::game::P61_4_ADDR_06096A60));
    const int16_t cam_left = static_cast<int16_t>(m.ld16(thor::game::P61_4_ADDR_06096A52));
    const int16_t cam_right = static_cast<int16_t>(m.ld16(thor::game::P61_4_ADDR_06096A54));
    call(c, 0x0601BABEu, thor::game::P61_4_FUNC_06009F44);
    c.r[0] = static_cast<uint32_t>(
        thor::game::p61_4_random_x_in_view(view_min, cam_left, cam_right, c.r[0]));
}

/// @brief Native override for `0x0602436C`.
inline void p61_4_f_0602436C(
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
    const uint32_t sub = obj + thor::game::P61_4_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    m.st32(c.r[15], 0u); // 5th argument on stack for 0x0601A28C.
    c.r[7] = 0x00060000u;
    c.r[6] = m.ld32(sub);
    c.r[5] = thor::game::P61_4_PTR_06088D14;
    c.r[4] = obj;
    call(c, 0x06024388u, thor::game::P61_4_FUNC_0601A28C);
    c.r[15] += 4u;
    m.st32(sub, c.r[0]);
    c.r[4] = c.r[0];
    call(c, 0x06024392u, thor::game::P61_4_FUNC_06077988);
    m.st32(obj + thor::game::P61_4_OFF_OBJ_VEL_X, thor::game::p61_4_scale_trig(c.r[0]));
    c.r[4] = m.ld32(sub);
    call(c, 0x060243A8u, thor::game::P61_4_FUNC_06077948);
    m.st32(obj + thor::game::P61_4_OFF_OBJ_VEL_Y, thor::game::p61_4_scale_trig(c.r[0]));
}

/// @brief Native override for `0x060310CC`.
inline void p61_4_f_060310CC(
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
    const uint32_t sub = obj + thor::game::P61_4_OFF_SUBSTRUCT_D4;
    call(c, 0x060310E0u, thor::game::P61_4_FUNC_06009F44);
    const uint32_t rng = c.r[0];
    if (static_cast<int16_t>(m.ld16(sub + 22u)) == 0 && rng < 0x01000000u) {
        m.st16(obj + thor::game::P61_4_OFF_OBJ_WORD7E, 20u);
        m.st16(obj + thor::game::P61_4_OFF_OBJ_WORD4C, 30u);
        m.st16(obj + thor::game::P61_4_OFF_OBJ_WORD80, 0x1C20u);
        return;
    }
    m.st16(obj + thor::game::P61_4_OFF_OBJ_WORD7E, 0u);
    m.st16(obj + thor::game::P61_4_OFF_OBJ_WORD4C, 0u);
    m.st16(obj + thor::game::P61_4_OFF_OBJ_WORD80, static_cast<uint16_t>((rng & 3u) + 1u));
}

} // namespace

bool dispatch_0th2_p60_64_s8(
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
        case 0x0603C762u: p61_3_f_0603C762(c, m, call, tail, poll); return true;
        case 0x0605CBB4u: p61_3_f_0605CBB4(c, m, call, tail, poll); return true;
        case 0x0606635Au: p61_3_f_0606635A(c, m, call, tail, poll); return true;
        case 0x06066C6Cu: p61_3_f_06066C6C(c, m, call, tail, poll); return true;
        case 0x0607298Cu: p61_3_f_0607298C(c, m, call, tail, poll); return true;
        case 0x0607527Cu: p61_3_f_0607527C(c, m, call, tail, poll); return true;
        case 0x06076E8Cu: p61_3_f_06076E8C(c, m, call, tail, poll); return true;
        case 0x0601BA84u: p61_4_f_0601BA84(c, m, call, tail, poll); return true;
        case 0x0602436Cu: p61_4_f_0602436C(c, m, call, tail, poll); return true;
        case 0x060310CCu: p61_4_f_060310CC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
