/// @file standalone_0th2_p65_69_s11_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 11.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p66_0th2_2.hpp"
#include "standalone_0th2_p65_69_helpers.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06057E40` (spawn `count` debris/particle child objects).
inline void p66_2_f_06057E40(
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
    int32_t cnt = static_cast<int32_t>(c.r[5]);
    const int32_t arg2 = static_cast<int32_t>(c.r[6]);

    c.r[6] = 30u;
    c.r[5] = 14u;
    c.r[4] = obj;
    call(c, 0x06057E64u, thor::game::P66_2_FUNC_06013924);

    if (cnt <= 0) {
        return;
    }

    const uint32_t vel_scale = static_cast<uint32_t>((arg2 << 1) + 8);
    const uint16_t word_base = static_cast<uint16_t>(static_cast<int16_t>(arg2) + 0x0100);

    while (true) {
        c.r[4] = 0x00F0u;
        call(c, 0x06057E90u, thor::game::P66_2_FUNC_06019344);
        const uint32_t child = c.r[0];
        if (child != 0u) {
            c.r[5] = child;
            c.r[4] = obj;
            call(c, 0x06057EA2u, thor::game::P66_2_FUNC_06019386);
            m.st16(child + thor::game::P66_2_OFF_SUBSTRUCT_D4 + 14u, 3u);
            m.st8(child + thor::game::P66_2_OFF_OBJ_BYTE1E, 2u);
            m.st32(child + thor::game::P66_2_OFF_OBJ_VEL_X32, 0u);
            m.st32(child + thor::game::P66_2_OFF_OBJ_VEL_Y32, 0u);
            m.st32(child + thor::game::P66_2_OFF_OBJ_VEL_Z, 0u);
            m.st32(child + thor::game::P66_2_OFF_OBJ_PTRB4, 0u);
            m.st32(child + thor::game::P66_2_OFF_OBJ_PTRB0, 0u);
            m.st16(child + thor::game::P66_2_OFF_OBJ_WORD7E, 4u);

            call(c, 0x06057EC8u, thor::game::P66_2_FUNC_06009F44);
            m.st16(child + thor::game::P66_2_OFF_OBJ_WORD4C, static_cast<uint16_t>((c.r[0] & 3u) + 27u));
            m.st16(child + thor::game::P66_2_OFF_OBJ_WORD26, 3u);
            m.st16(child + thor::game::P66_2_OFF_OBJ_WORD28, 2u);
            m.st16(child + thor::game::P66_2_OFF_OBJ_WORD72, m.ld16(child + thor::game::P66_2_OFF_OBJ_WORD74));
            m.st8(child + thor::game::P66_2_OFF_OBJ_BYTE7,
                static_cast<uint8_t>((m.ld8(child + thor::game::P66_2_OFF_OBJ_BYTE7) | 0x11u) & 0xF7u));

            call(c, 0x06057EF6u, thor::game::P66_2_FUNC_06009F44);
            const int16_t rx = static_cast<int16_t>(static_cast<int16_t>(c.r[0] & 15u) * 2 - 15);
            const int16_t sx = static_cast<int16_t>(p66_2_scale_div(c, m, call, tail, poll, 0x06057F0Au, 72u, static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P66_2_OFF_OBJ_WORD58)))));
            m.st16(child + thor::game::P66_2_OFF_OBJ_POS_X32,
                 static_cast<uint16_t>(static_cast<int16_t>(m.ld16(child + thor::game::P66_2_OFF_OBJ_POS_X32)) + sx * rx));

            call(c, 0x06057F1Eu, thor::game::P66_2_FUNC_06009F44);
            const uint32_t ry = c.r[0] & 3u;
            const uint32_t sy = p66_2_scale_div(c, m, call, tail, poll, 0x06057F2Cu, 80u, static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P66_2_OFF_OBJ_WORD58))));
            m.st16(child + thor::game::P66_2_OFF_OBJ_POS_Y32,
                 static_cast<uint16_t>(static_cast<int16_t>(m.ld16(child + thor::game::P66_2_OFF_OBJ_POS_Y32)) +
                                       static_cast<int32_t>(sy * ry) + 20));

            call(c, 0x06057F42u, thor::game::P66_2_FUNC_06009F44);
            const uint32_t rz = c.r[0] & 3u;
            const uint32_t sz = p66_2_scale_div(c, m, call, tail, poll, 0x06057F50u, 80u, static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P66_2_OFF_OBJ_WORD58))));
            m.st16(child + thor::game::P66_2_OFF_OBJ_WORD34,
                 static_cast<uint16_t>(static_cast<int16_t>(m.ld16(child + thor::game::P66_2_OFF_OBJ_WORD34)) +
                                       static_cast<int32_t>(sz * rz) + 80));

            call(c, 0x06057F60u, thor::game::P66_2_FUNC_06009F44);
            m.st32(child + thor::game::P66_2_OFF_OBJ_VEL_Z, ((c.r[0] & 7u) + vel_scale) << 13);

            call(c, 0x06057F72u, thor::game::P66_2_FUNC_06009F44);
            const int32_t vx_f = static_cast<int32_t>((c.r[0] & 3u) << 1) - 3;
            m.st32(child + thor::game::P66_2_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vx_f * arg2) << 13);

            call(c, 0x06057F8Eu, thor::game::P66_2_FUNC_06009F44);
            const int32_t vy_f = static_cast<int32_t>((c.r[0] & 3u) << 1) - 3;
            m.st32(child + thor::game::P66_2_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy_f * arg2) << 13);

            m.st16(child + thor::game::P66_2_OFF_OBJ_WORD58, word_base);
            m.st16(child + thor::game::P66_2_OFF_OBJ_WORD5A, word_base);
            m.st16(child + thor::game::P66_2_OFF_OBJ_WORD80, 0u);
            m.st16(child + thor::game::P66_2_OFF_OBJ_WORD8A, 0u);
        }
        --cnt;
        if (cnt <= 0) {
            break;
        }
        poll();
    }
}

/// @brief Native override for `0x0605CBF4` (periodic child spawn / burst state).
inline void p66_2_f_0605CBF4(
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
    const uint32_t sub = obj + thor::game::P66_2_OFF_SUBSTRUCT_D4;

    c.r[6] = thor::game::P66_2_TBL_0605CD0C;
    c.r[5] = 3u;
    c.r[4] = obj;
    call(c, 0x0605CC12u, thor::game::P66_2_FUNC_0600E384);

    if ((m.ld16(thor::game::P66_2_ADDR_06088B0A) & 15u) == 0u) {
        call(c, 0x0605CC22u, thor::game::P66_2_FUNC_06009F44);
        m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD50,
             static_cast<uint16_t>(m.ld16(obj + thor::game::P66_2_OFF_OBJ_WORD50) + (c.r[0] & 1u)));
    }

    if (static_cast<int16_t>(m.ld16(sub + 14u)) == 0) {
        c.r[4] = 0x00F0u;
        call(c, 0x0605CC3Cu, thor::game::P66_2_FUNC_06019344);
        const uint32_t child = c.r[0];
        if (child != 0u) {
            m.st16(sub + 16u, static_cast<uint16_t>(m.ld16(sub + 16u) + 1u));
            c.r[5] = child;
            c.r[4] = obj;
            call(c, 0x0605CC50u, thor::game::P66_2_FUNC_06019386);
            m.st8(child + thor::game::P66_2_OFF_OBJ_BYTE1E, 1u);
            const uint16_t cnt = static_cast<uint16_t>(m.ld16(sub + 16u) + 1u);
            m.st16(sub + 16u, cnt);
            if (static_cast<int16_t>(cnt) > 7) {
                m.st32(child + thor::game::P66_2_OFF_OBJ_PTRB0, 0u);
                m.st16(child + thor::game::P66_2_OFF_OBJ_WORD7E, 22u);
                m.st16(child + thor::game::P66_2_OFF_OBJ_WORD4C, 29u);
                m.st16(child + thor::game::P66_2_OFF_OBJ_POS_Y32,
                     static_cast<uint16_t>(m.ld16(child + thor::game::P66_2_OFF_OBJ_POS_Y32) + 16u));
            }
            m.st16(child + thor::game::P66_2_OFF_OBJ_POS_Y32,
                 static_cast<uint16_t>(m.ld16(child + thor::game::P66_2_OFF_OBJ_POS_Y32) + 32u));
        }
        m.st16(sub + 14u, 1u);
        return;
    }

    const int16_t t18 = static_cast<int16_t>(m.ld16(sub + 18u) + 1);
    m.st16(sub + 18u, static_cast<uint16_t>(t18));
    const int32_t limit = static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 16u))) * 30 + 10;
    if (static_cast<int32_t>(t18) <= limit) {
        return;
    }

    call(c, 0x0605CCA2u, thor::game::P66_2_FUNC_06009F44);
    m.st16(sub + 18u, static_cast<uint16_t>(c.r[0] & 7u));
    c.r[4] = 0x00F0u;
    call(c, 0x0605CCACu, thor::game::P66_2_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }

    c.r[5] = child;
    c.r[4] = obj;
    call(c, 0x0605CCBAu, thor::game::P66_2_FUNC_06019386);
    m.st8(child + thor::game::P66_2_OFF_OBJ_BYTE1E, 1u);
    m.st32(child + thor::game::P66_2_OFF_OBJ_PTRB0, 0u);
    m.st16(child + thor::game::P66_2_OFF_OBJ_WORD7E, 32u);
    m.st16(child + thor::game::P66_2_OFF_OBJ_WORD4C, 29u);

    call(c, 0x0605CCD4u, thor::game::P66_2_FUNC_06009F44);
    const int32_t dx = static_cast<int32_t>((c.r[0] & 15u) << 2) - 30;
    m.st16(child + thor::game::P66_2_OFF_OBJ_POS_X32,
         static_cast<uint16_t>(static_cast<int16_t>(m.ld16(child + thor::game::P66_2_OFF_OBJ_POS_X32)) + dx));

    call(c, 0x0605CCE6u, thor::game::P66_2_FUNC_06009F44);
    const int32_t dy = static_cast<int32_t>((c.r[0] & 7u) << 2);
    m.st16(child + thor::game::P66_2_OFF_OBJ_POS_Y32,
         static_cast<uint16_t>(static_cast<int16_t>(m.ld16(child + thor::game::P66_2_OFF_OBJ_POS_Y32)) - dy));

    m.st32(child + thor::game::P66_2_OFF_OBJ_VEL_Z, 0u);
    m.st32(child + thor::game::P66_2_OFF_OBJ_VEL_X32, 0u);
    m.st32(child + thor::game::P66_2_OFF_OBJ_VEL_Y32, 0u);
}

/// @brief Native override for `0x06060664` (AI state transition & target probe).
inline void p66_2_f_06060664(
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
    const uint32_t sub = obj + thor::game::P66_2_OFF_SUBSTRUCT_D4;

    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x0606067Au, thor::game::P66_2_FUNC_0600E380);
    if (c.r[0] == 1u && static_cast<int16_t>(m.ld16(sub + 24u)) == 2) {
        m.st16(sub + 14u, 0x00A0u);
    }

    if ((m.ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE5) & 4u) != 0u &&
        static_cast<int16_t>(m.ld16(obj + thor::game::P66_2_OFF_OBJ_WORD52)) == 24) {
        m.st8(obj + thor::game::P66_2_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE7) & 0xEFu);
    }

    if ((m.ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }

    m.st8(obj + thor::game::P66_2_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE7) & 0xEFu);
    m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD8A, 0u);
    m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 2u);
    m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 12u);
    m.st16(sub + 14u, 0u);
    m.st32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32, 0u);
    m.st32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32, 0u);
    m.st32(obj + thor::game::P66_2_OFF_OBJ_VEL_Z, 0u);
    m.st16(sub + 28u, 2u);

    const int16_t s18 = static_cast<int16_t>(m.ld16(sub + 18u));
    if (s18 != 0) {
        m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 31u);
        m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 11u);
        m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD6E, 0x7FF0u);
        m.st16(sub + 40u, static_cast<uint16_t>(s18 * 10 + 40));
        m.st16(sub + 14u, 0u);
        m.st32(obj + thor::game::P66_2_OFF_OBJ_VEL_Z, 0x00080000u);
        return;
    }

    if (static_cast<int16_t>(m.ld16(sub + 24u)) == 6) {
        const int32_t cmp_val = static_cast<int32_t>(m.ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE61)) * 22 + 0x0200;
        if (static_cast<int16_t>(m.ld16(obj + thor::game::P66_2_OFF_OBJ_WORD58)) < cmp_val) {
            m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 0u);
            m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 36u);
            m.st8(obj + thor::game::P66_2_OFF_OBJ_BYTE5D, 48u);
            m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD6E, 0x7FF0u);
            m.st16(sub + 40u, 50u);
            return;
        }
    }

    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x06060744u, thor::game::P66_2_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u) {
        return;
    }

    const int32_t w88 = static_cast<int16_t>(m.ld16(obj + thor::game::P66_2_OFF_OBJ_WORD58));
    const uint32_t r7_val = p66_2_scale_div(c, m, call, tail, poll, 0x06060756u, 6u, static_cast<uint32_t>(w88));
    const int32_t r6_val = (w88 < 0) ? ((w88 + 7) >> 3) : (w88 >> 3);
    c.r[7] = r7_val;
    c.r[6] = static_cast<uint32_t>(r6_val);
    c.r[5] = target;
    c.r[4] = obj;
    call(c, 0x0606076Cu, thor::game::P66_2_FUNC_06018DB4);
    if (c.r[0] != 0u) {
        m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 11u);
        m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 27u);
        m.st8(obj + thor::game::P66_2_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE7) | 0x10u);
    }
}

/// @brief Native override for `0x06060FCC` (facing-opposite evade / counter-step).
inline void p66_2_f_06060FCC(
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
    const uint32_t sub = obj + thor::game::P66_2_OFF_SUBSTRUCT_D4;

    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x06060FE6u, thor::game::P66_2_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u) {
        return;
    }

    const int8_t t_dir = static_cast<int8_t>(m.ld8(target + thor::game::P66_2_OFF_OBJ_BYTE5C));
    const int8_t o_dir = static_cast<int8_t>(m.ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE5C));
    if (!thor::game::p66_2_is_opposite_dir(t_dir, o_dir)) {
        return;
    }

    const uint32_t w88 = static_cast<uint32_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P66_2_OFF_OBJ_WORD58)));
    const uint32_t r7_val = p66_2_scale_div(c, m, call, tail, poll, 0x06061016u, 3u, w88);
    const uint32_t r6_val = p66_2_scale_div(c, m, call, tail, poll, 0x06061022u, 6u, w88);
    c.r[7] = r7_val;
    c.r[6] = r6_val;
    c.r[5] = target;
    c.r[4] = obj;
    call(c, 0x0606102Cu, thor::game::P66_2_FUNC_06018DB4);
    if (c.r[0] == 0u) {
        return;
    }

    if (static_cast<int16_t>(m.ld16(target + thor::game::P66_2_OFF_OBJ_WORD24)) < 36) {
        m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 4u);
        m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 17u);
        m.st16(sub + 26u, 1u);
        return;
    }

    if (static_cast<int8_t>(m.ld8(target + thor::game::P66_2_OFF_OBJ_BYTEDF)) == 0) {
        return;
    }

    m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 28u);
    m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 14u);
    m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD80, 20u);
    m.st16(sub + 26u, 1u);

    c.r[4] = obj;
    call(c, 0x0606106Eu, thor::game::P66_2_FUNC_060611D6);

    const uint32_t base_ang = m.ld32(sub) + 0x00B40000u;
    m.st32(sub + 4u, base_ang);
    call(c, 0x0606107Cu, thor::game::P66_2_FUNC_06009F44);
    const uint32_t stepped = thor::game::p66_2_step_angle_60deg(base_ang, (c.r[0] & 1u) == 1u);
    const uint32_t final_ang = stepped - 0x00B40000u;
    m.st32(sub + 4u, final_ang);

    c.r[4] = final_ang;
    call(c, 0x060610BAu, thor::game::P66_2_FUNC_06077988);
    m.st32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32,
         static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 56) >> 4));

    c.r[4] = m.ld32(sub + 4u);
    call(c, 0x060610D4u, thor::game::P66_2_FUNC_06077948);
    const int32_t s = static_cast<int32_t>(c.r[0]);
    m.st32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32,
         static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(s * 3) << 4) >> 4));
}

} // namespace

bool dispatch_0th2_p65_69_s11(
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
        case 0x06057E40u: p66_2_f_06057E40(c, m, call, tail, poll); return true;
        case 0x0605CBF4u: p66_2_f_0605CBF4(c, m, call, tail, poll); return true;
        case 0x06060664u: p66_2_f_06060664(c, m, call, tail, poll); return true;
        case 0x06060FCCu: p66_2_f_06060FCC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
