/// @file standalone_0th2_p65_69_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 3.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p65_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06012A56` (spin/quarter-circle input ring matcher).
inline void p65_2_f_06012A56(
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
    const uint32_t arr_ptr = m.ld32(thor::game::P65_2_ADDR_06094F44);
    int16_t idx = static_cast<int16_t>(m.ld16(thor::game::P65_2_ADDR_06094F40));
    int16_t count = static_cast<int16_t>(m.ld16(thor::game::P65_2_ADDR_06094F42));
    if (count > 60) {
        count = 60;
    }
    int8_t state = 0;
    int8_t expect = 60;
    int32_t step = 0;
    while (count != 0) {
        const uint32_t entry = m.ld32(arr_ptr + static_cast<uint32_t>(idx) * 4u);
        const int8_t val = static_cast<int8_t>(m.ld8(thor::game::P65_2_TBL_06082404 + ((entry >> 16) & 0xFu)));
        if (val >= 0 && (val & 1) == 0) {
            if (state == 0) {
                expect = val;
                ++state;
            } else if (state == 1) {
                if (val == ((expect + 2) & 7)) {
                    step = 2;
                    expect = static_cast<int8_t>((expect + 4) & 7);
                    ++state;
                } else if (val == ((expect - 2) & 7)) {
                    step = -2;
                    expect = static_cast<int8_t>((expect - 4) & 7);
                    ++state;
                } else {
                    step = -2;
                }
            } else if (state == 2 && val == expect) {
                expect = static_cast<int8_t>((expect + step) & 7);
                ++state;
            } else if (state == 3 && val == expect) {
                m.st16(m.ld32(thor::game::P65_2_ADDR_06094F38) + 6u, 0u);
                c.r[0] = 1u;
                return;
            }
        }
        idx = static_cast<int16_t>((idx - 1) & 127);
        --count;
        if (count != 0) {
            poll();
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06016F2C` (apply template parameters to object).
inline void p65_2_f_06016F2C(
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
    const uint32_t tmpl = c.r[5];
    m.st8(obj + thor::game::P65_2_OFF_OBJ_BYTE1E, m.ld8(tmpl + 2u));
    m.st8(obj + thor::game::P65_2_OFF_OBJ_FLAGS4, m.ld8(tmpl + 3u));

    const uint32_t lvl = m.ld16(thor::game::P65_2_ADDR_060889BE);
    c.r[5] = (lvl << 4) + 0x0100u;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(tmpl + 16u)));
    call(c, 0x06016F5Cu, thor::game::P65_2_FUNC_0600406C);
    int32_t hp = static_cast<int16_t>(c.r[0]);
    if (hp > 0x1900) {
        hp = 0x1900;
    }
    m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD74, static_cast<uint16_t>(hp));
    m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD72, static_cast<uint16_t>(hp));
    m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD6E, m.ld16(tmpl + 18u));

    const int32_t clamped = thor::game::p65_2_clamp_0_7(
        static_cast<int16_t>(m.ld16(thor::game::P65_2_ADDR_060889BE)) + static_cast<int32_t>(m.ld8(tmpl + 15u)));
    m.st8(obj + thor::game::P65_2_OFF_OBJ_BYTE61, static_cast<uint8_t>(clamped));
    m.st8(obj + thor::game::P65_2_OFF_OBJ_BYTE95, m.ld8(tmpl + 14u));

    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(tmpl + 20u)));
    c.r[4] = obj;
    call(c, 0x06016FA4u, thor::game::P65_2_FUNC_06016B70);
    m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD78, m.ld16(tmpl + 22u));

    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(tmpl + 13u)));
    c.r[4] = obj;
    call(c, 0x06016FB4u, thor::game::P65_2_FUNC_06017010);

    const int16_t scale = static_cast<int16_t>(m.ld16(tmpl + 24u));
    if (scale != 0x0100) {
        m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD58, static_cast<uint16_t>(scale));
        m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD5A, static_cast<uint16_t>(scale));
        const uint32_t offs[3] = {
            thor::game::P65_2_OFF_OBJ_WORD26, thor::game::P65_2_OFF_OBJ_WORD28, thor::game::P65_2_OFF_OBJ_WORD70
        };
        const uint32_t ret_pcs[3] = { 0x06016FD0u, 0x06016FDEu, 0x06016FECu };
        for (int i = 0; i < 3; ++i) {
            c.r[5] = static_cast<uint32_t>(scale);
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + offs[i])));
            call(c, ret_pcs[i], thor::game::P65_2_FUNC_0600406C);
            m.st16(obj + offs[i], static_cast<uint16_t>(c.r[0]));
        }
    }
    m.st32(obj + thor::game::P65_2_OFF_SUBSTRUCT_D4, m.ld32(tmpl + 28u));
    m.st32(obj + thor::game::P65_2_OFF_SUBSTRUCT_D4 + 4u, static_cast<uint32_t>(m.ld16(tmpl + 26u)) << 16);
    c.r[0] = 0u;
}

/// @brief Native override for `0x060253C0` (homing move toward actor `0x06089164`).
inline void p65_2_f_060253C0(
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
    const uint32_t sub = obj + thor::game::P65_2_OFF_SUBSTRUCT_D4;
    const uint32_t actor = thor::game::P65_2_ADDR_06089164;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_2_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_2_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(actor + thor::game::P65_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(actor + thor::game::P65_2_OFF_OBJ_POS_X)));
    call(c, 0x060253E4u, thor::game::P65_2_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) <= 4) {
        if ((m.ld32(obj + thor::game::P65_2_OFF_OBJ_FLAGS32) & 1u) != 0u) {
            m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD7E, 13u);
            m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD4C, 14u);
            m.st8(obj + thor::game::P65_2_OFF_OBJ_BYTE5C, 0u);
            m.st16(sub + 20u, 0u);
            m.st16(sub + 22u, 0u);
            m.st16(actor, 0u);
        }
        return;
    }
    if ((m.ld32(obj + thor::game::P65_2_OFF_OBJ_FLAGS32) & 1u) != 0u) {
        const int32_t dx = static_cast<int16_t>(m.ld16(obj + thor::game::P65_2_OFF_OBJ_POS_X)) -
                           static_cast<int16_t>(m.ld16(actor + thor::game::P65_2_OFF_OBJ_POS_X));
        const int32_t dy = static_cast<int16_t>(m.ld16(obj + thor::game::P65_2_OFF_OBJ_POS_Y)) -
                           static_cast<int16_t>(m.ld16(actor + thor::game::P65_2_OFF_OBJ_POS_Y));
        c.r[5] = static_cast<uint32_t>(dx);
        c.r[4] = static_cast<uint32_t>(dy);
        call(c, 0x0602542Cu, thor::game::P65_2_FUNC_0606BFBC);
        const uint32_t ang = (static_cast<uint32_t>(static_cast<int16_t>(c.r[0])) << 16) + 0xFF4C0000u;
        c.r[4] = ang;
        call(c, 0x0602543Au, thor::game::P65_2_FUNC_06077988);
        m.st32(obj + thor::game::P65_2_OFF_OBJ_VEL_X32, static_cast<uint32_t>(thor::game::p65_2_scale_trig_5_4(c.r[0])));
        c.r[4] = ang;
        call(c, 0x06025454u, thor::game::P65_2_FUNC_06077948);
        m.st32(obj + thor::game::P65_2_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(thor::game::p65_2_scale_trig_5_4(c.r[0])));
        m.st32(obj + thor::game::P65_2_OFF_OBJ_VEL_Z, 0x000A0000u);
    }
    m.st32(obj + thor::game::P65_2_OFF_OBJ_POS_X32, m.ld32(obj + thor::game::P65_2_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P65_2_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P65_2_OFF_OBJ_POS_Y32, m.ld32(obj + thor::game::P65_2_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P65_2_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x0602925C` (grab/release target state transition).
inline void p65_2_f_0602925C(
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
    const uint32_t sub = obj + thor::game::P65_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P65_2_OFF_OBJ_WORD52)) == 16 &&
        (m.ld8(obj + thor::game::P65_2_OFF_OBJ_FLAGS5) & 4u) != 0u) {
        const uint32_t target = m.ld32(sub);
        if (static_cast<int16_t>(m.ld16(target)) == -1) {
            c.r[5] = target;
            c.r[4] = obj;
            call(c, 0x06029290u, thor::game::P65_2_FUNC_06019386);
            c.r[6] = 0u;
            c.r[5] = 0x002EF300u;
            c.r[4] = target;
            call(c, 0x0602929Au, thor::game::P65_2_FUNC_06019A34);
            c.r[6] = 5u;
            c.r[5] = 19u;
            c.r[4] = target;
            call(c, 0x060292A4u, thor::game::P65_2_FUNC_0600B204);

            m.st8(target + thor::game::P65_2_OFF_OBJ_BYTE1E, 2u);
            m.st16(target + 2u, 128u);
            m.st8(target + thor::game::P65_2_OFF_OBJ_BYTE5C, 0u);
            m.st16(target + thor::game::P65_2_OFF_OBJ_WORD26, 4u);
            m.st16(target + thor::game::P65_2_OFF_OBJ_WORD28, 3u);
            for (uint32_t o = 31u; o <= 35u; ++o) {
                m.st8(target + o, 0u);
            }
            m.st16(target + thor::game::P65_2_OFF_OBJ_WORD24, 0u);
            m.st32(target + thor::game::P65_2_OFF_OBJ_VEL_Z2, 0x00300000u);
            m.st32(target + thor::game::P65_2_OFF_SUBSTRUCT_D4, 0x005A0000u);
            m.st16(sub + 10u, 1u);

            c.r[6] = 32u;
            c.r[5] = 106u;
            c.r[4] = obj;
            call(c, 0x060292EEu, thor::game::P65_2_FUNC_06013924);
        }
    }
    if ((m.ld8(obj + thor::game::P65_2_OFF_OBJ_FLAGS5) & 1u) != 0u) {
        call(c, 0x060292FAu, thor::game::P65_2_FUNC_06018460);
        m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD7E, 1u);
        m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD4C, 0u);
        m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD80, 30u);
    }
}

/// @brief Native override for `0x0602CC28` (pair actor proximity and lock-on check).
inline void p65_2_f_0602CC28(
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
    const uint32_t sub = obj + thor::game::P65_2_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x0602CC40u, thor::game::P65_2_FUNC_0602B678);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0602CC4Au, thor::game::P65_2_FUNC_0602B75C);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0602CC54u, thor::game::P65_2_FUNC_0602B6FE);
    if (c.r[0] != 0u) {
        return;
    }

    uint32_t actor = thor::game::P65_2_ARR_06088D14;
    for (int32_t i = 0; i < 2; ++i) {
        if (i != 0) {
            poll();
        }
        const int16_t obj_z = static_cast<int16_t>(m.ld16(obj + thor::game::P65_2_OFF_OBJ_POS_Z));
        const int16_t act_z = static_cast<int16_t>(m.ld16(actor + thor::game::P65_2_OFF_OBJ_POS_Z));
        if (obj_z <= act_z &&
            (obj_z + static_cast<int16_t>(m.ld16(obj + thor::game::P65_2_OFF_OBJ_WORD24))) >= act_z) {
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(actor + thor::game::P65_2_OFF_OBJ_POS_Y)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(actor + thor::game::P65_2_OFF_OBJ_POS_X)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_2_OFF_OBJ_POS_Y)));
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_2_OFF_OBJ_POS_X)));
            call(c, 0x0602CC86u, thor::game::P65_2_FUNC_0606BEAC);
            if (static_cast<int32_t>(c.r[0]) < 40) {
                c.r[4] = obj;
                call(c, 0x0602CC90u, thor::game::P65_2_FUNC_0602BE78);
            }
        }
        actor += 0x114u;
    }

    actor = thor::game::P65_2_ARR_06088D14;
    for (int32_t i = 0; i < 2; ++i) {
        if (i != 0) {
            poll();
        }
        const int16_t obj_z = static_cast<int16_t>(m.ld16(obj + thor::game::P65_2_OFF_OBJ_POS_Z));
        const int16_t act_z = static_cast<int16_t>(m.ld16(actor + thor::game::P65_2_OFF_OBJ_POS_Z));
        if (obj_z >= act_z) {
            c.r[7] = 96u;
            c.r[6] = 64u;
            c.r[5] = actor;
            c.r[4] = obj;
            call(c, 0x0602CCB6u, thor::game::P65_2_FUNC_06018DB4);
            if (c.r[0] != 0u) {
                c.r[4] = 120u;
                call(c, 0x0602CCC0u, thor::game::P65_2_FUNC_06019344);
                m.st32(sub + 12u, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[5] = actor;
                    c.r[4] = obj;
                    call(c, 0x0602CCCEu, thor::game::P65_2_FUNC_0602B648);
                    m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD7E, 22u);
                    return;
                }
            }
        }
        actor += 0x114u;
    }
}

/// @brief Native override for `0x06058B22` (3D velocity step via stack buffer).
inline void p65_2_f_06058B22(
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
    const uint32_t sub = obj + thor::game::P65_2_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(m.ld8(obj + thor::game::P65_2_OFF_OBJ_BYTE61)) * 10u + 0x0100u;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 28u)));
    call(c, 0x06058B4Cu, thor::game::P65_2_FUNC_0600406C);

    c.r[15] -= 12u;
    const uint32_t buf = c.r[15];
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 28u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 24u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 26u)));
    c.r[4] = buf;
    call(c, 0x06058B60u, thor::game::P65_2_FUNC_0601B792);

    const int32_t dx = static_cast<int32_t>(m.ld32(buf)) >> 8;
    const int32_t dy = static_cast<int32_t>(m.ld32(buf + 4u)) >> 8;
    const int32_t dz = static_cast<int32_t>(m.ld32(buf + 8u)) >> 8;
    c.r[15] += 12u;

    m.st32(obj + thor::game::P65_2_OFF_OBJ_POS_X32, m.ld32(obj + thor::game::P65_2_OFF_OBJ_POS_X32) + static_cast<uint32_t>(dx));
    m.st32(obj + thor::game::P65_2_OFF_OBJ_POS_Y32, m.ld32(obj + thor::game::P65_2_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(dy));
    m.st32(obj + thor::game::P65_2_OFF_OBJ_VEL_Z2, m.ld32(obj + thor::game::P65_2_OFF_OBJ_VEL_Z2) + static_cast<uint32_t>(dz));
}

} // namespace

bool dispatch_0th2_p65_69_s3(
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
        case 0x06012A56u: p65_2_f_06012A56(c, m, call, tail, poll); return true;
        case 0x06016F2Cu: p65_2_f_06016F2C(c, m, call, tail, poll); return true;
        case 0x060253C0u: p65_2_f_060253C0(c, m, call, tail, poll); return true;
        case 0x0602925Cu: p65_2_f_0602925C(c, m, call, tail, poll); return true;
        case 0x0602CC28u: p65_2_f_0602CC28(c, m, call, tail, poll); return true;
        case 0x06058B22u: p65_2_f_06058B22(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
