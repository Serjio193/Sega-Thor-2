/// @file standalone_0th2_p65_69_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 5.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p65_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602E3B8` (grab/attach countdown and snap).
inline void p65_3_f_0602E3B8(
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
    const uint32_t sub = obj + thor::game::P65_3_OFF_SUBSTRUCT_D4;
    const uint8_t b5 = m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5);
    if ((b5 & 8u) == 0u && (b5 & 1u) != 0u) {
        m.st8(obj + thor::game::P65_3_OFF_OBJ_BYTE5, static_cast<uint8_t>(b5 | 8u));
        m.st8(obj + thor::game::P65_3_OFF_OBJ_BYTE6, static_cast<uint8_t>(m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE6) | 64u));
        m.st16(obj + thor::game::P65_3_OFF_OBJ_WORD80, 30u);
    }
    if ((m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5) & 8u) != 0u) {
        const int16_t t = static_cast<int16_t>(m.ld16(obj + thor::game::P65_3_OFF_OBJ_WORD80) - 1u);
        m.st16(obj + thor::game::P65_3_OFF_OBJ_WORD80, static_cast<uint16_t>(t));
        if (t == 0) {
            m.st8(obj + thor::game::P65_3_OFF_OBJ_BYTE5, static_cast<uint8_t>(m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5) & 247u));
            m.st8(obj + thor::game::P65_3_OFF_OBJ_BYTE6, static_cast<uint8_t>(m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE6) & 191u));
            m.st8(obj + thor::game::P65_3_OFF_OBJ_BYTE7, static_cast<uint8_t>(m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE7) & 254u));
            m.st16(obj + thor::game::P65_3_OFF_OBJ_WORD7E, 18u);
            m.st16(obj + thor::game::P65_3_OFF_OBJ_WORD4C, 16u);
            const uint32_t target = m.ld32(sub + 12u);
            if (static_cast<int16_t>(m.ld16(target)) == 11 &&
                m.ld16(target + thor::game::P65_3_OFF_OBJ_WORD7E) == 0u &&
                m.ld16(sub + 16u) == m.ld16(target + thor::game::P65_3_OFF_OBJ_POS_X) &&
                m.ld16(sub + 18u) == m.ld16(target + thor::game::P65_3_OFF_OBJ_POS_Y) &&
                m.ld16(sub + 20u) == m.ld16(target + thor::game::P65_3_OFF_OBJ_POS_Z)) {
                m.st16(obj + thor::game::P65_3_OFF_OBJ_POS_X, m.ld16(target + thor::game::P65_3_OFF_OBJ_POS_X));
                m.st16(obj + thor::game::P65_3_OFF_OBJ_POS_Y, m.ld16(target + thor::game::P65_3_OFF_OBJ_POS_Y));
                m.st16(obj + thor::game::P65_3_OFF_OBJ_POS_Z, m.ld16(target + thor::game::P65_3_OFF_OBJ_POS_Z));
                c.r[4] = obj;
                call(c, 0x0602E45Cu, thor::game::P65_3_FUNC_0600DF24);
                c.r[6] = 0u;
                c.r[5] = target;
                c.r[4] = obj;
                call(c, 0x0602E466u, thor::game::P65_3_FUNC_060183D4);
                m.st32(target + thor::game::P65_3_OFF_OBJ_VEL_X32, 0u);
                m.st32(target + thor::game::P65_3_OFF_OBJ_VEL_Y32, 0u);
                m.st32(target + thor::game::P65_3_OFF_OBJ_VEL_Z, 0x00020000u);
            }
        }
    }
}

/// @brief Native override for `0x06052A3A` (knockback/launch velocity setup).
inline void p65_3_f_06052A3A(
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
    if ((m.ld8(other + thor::game::P65_3_OFF_OBJ_BYTE64) & 2u) != 0u) {
        return;
    }
    c.r[15] -= 16u;
    const uint32_t sub = obj + thor::game::P65_3_OFF_SUBSTRUCT_D4;
    c.r[5] = other;
    c.r[4] = obj;
    call(c, 0x06052A5Eu, thor::game::P65_3_FUNC_0601B488);
    const uint32_t ang = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    c.r[4] = ang;
    call(c, 0x06052A68u, thor::game::P65_3_FUNC_0601B18C);
    m.st8(other + thor::game::P65_3_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_3_OFF_OBJ_WORD6C)));
    c.r[4] = 0x0003F000u;
    call(c, 0x06052A78u, thor::game::P65_3_FUNC_06004076);
    c.r[6] = c.r[0];
    c.r[5] = ang;
    c.r[4] = other;
    call(c, 0x06052A82u, thor::game::P65_3_FUNC_0601B6E2);
    const uint32_t vec = c.r[15] + 4u;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 16u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 12u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 14u)));
    c.r[4] = vec;
    call(c, 0x06052A98u, thor::game::P65_3_FUNC_0601B792);
    m.st32(other + thor::game::P65_3_OFF_OBJ_VEL_X32,
        m.ld32(other + thor::game::P65_3_OFF_OBJ_VEL_X32) + static_cast<uint32_t>(static_cast<int32_t>(m.ld32(vec)) >> 8));
    m.st32(other + thor::game::P65_3_OFF_OBJ_VEL_Y32,
        m.ld32(other + thor::game::P65_3_OFF_OBJ_VEL_Y32) + static_cast<uint32_t>(static_cast<int32_t>(m.ld32(vec + 4u)) >> 8));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_3_OFF_OBJ_WORD6C)));
    c.r[4] = 0x000A3000u;
    call(c, 0x06052AD6u, thor::game::P65_3_FUNC_06004076);
    const int32_t a = static_cast<int32_t>(c.r[0]);
    const int32_t b = static_cast<int32_t>(m.ld32(vec + 8u)) >> 8;
    m.st32(other + thor::game::P65_3_OFF_OBJ_VEL_Z, static_cast<uint32_t>((a >= b) ? a : b));
    c.r[15] += 16u;
}

/// @brief Native override for `0x06012F70` (3D AABB actor collision scan).
inline void p65_3_f_06012F70(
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
    const uint32_t tbl = thor::game::P65_3_TBL_06082576 +
                         static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5C)) << 2);
    const int32_t px = static_cast<int16_t>(m.ld16(obj + thor::game::P65_3_OFF_OBJ_POS_X));
    const int32_t py = static_cast<int16_t>(m.ld16(obj + thor::game::P65_3_OFF_OBJ_POS_Y));
    const int32_t pz = static_cast<int16_t>(m.ld16(obj + thor::game::P65_3_OFF_OBJ_POS_Z));
    const int16_t min_x = static_cast<int16_t>(static_cast<int8_t>(m.ld8(tbl)) + px);
    const int16_t max_x = static_cast<int16_t>(static_cast<int8_t>(m.ld8(tbl + 1u)) + px);
    const int16_t min_y = static_cast<int16_t>(static_cast<int8_t>(m.ld8(tbl + 2u)) + py);
    const int16_t max_y = static_cast<int16_t>(static_cast<int8_t>(m.ld8(tbl + 3u)) + py);
    const int16_t min_z = static_cast<int16_t>(static_cast<int8_t>(m.ld8(obj + 35u)) + pz);
    const int16_t max_z = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + 36u)) + pz);
    uint32_t actor = thor::game::P65_3_ARR_06088D14;
    for (int32_t i = 0; i < 48; ++i) {
        if (i != 0) {
            poll();
        }
        if (static_cast<int16_t>(m.ld16(actor)) > 0 && m.ld8(actor + 0x95u) != 0u && actor != obj) {
            const int32_t ax = static_cast<int16_t>(m.ld16(actor + thor::game::P65_3_OFF_OBJ_POS_X));
            const int32_t ay = static_cast<int16_t>(m.ld16(actor + thor::game::P65_3_OFF_OBJ_POS_Y));
            const int32_t az = static_cast<int16_t>(m.ld16(actor + thor::game::P65_3_OFF_OBJ_POS_Z));
            if (thor::game::p65_3_aabb_overlap(
                    min_x, max_x, min_y, max_y, min_z, max_z,
                    ax + static_cast<int8_t>(m.ld8(actor + 31u)), ax + static_cast<int8_t>(m.ld8(actor + 32u)),
                    ay + static_cast<int8_t>(m.ld8(actor + 33u)), ay + static_cast<int8_t>(m.ld8(actor + 34u)),
                    az + static_cast<int8_t>(m.ld8(actor + 35u)), az + static_cast<int16_t>(m.ld16(actor + 36u)))) {
                c.r[0] = actor;
                return;
            }
        }
        actor += 0x0114u;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06024760` (target acquisition and jump arc).
inline void p65_3_f_06024760(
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
    const uint32_t sub = obj + thor::game::P65_3_OFF_SUBSTRUCT_D4;
    c.r[6] = 32u;
    c.r[5] = 0x00C0u;
    c.r[4] = thor::game::P65_3_ADDR_06089164;
    call(c, 0x0602477Cu, thor::game::P65_3_FUNC_06019DDC);
    uint32_t target = c.r[0];
    uint16_t word80 = 60u;
    if (target == 0u) {
        c.r[6] = 96u;
        c.r[5] = 65u;
        c.r[4] = thor::game::P65_3_ADDR_06089164;
        call(c, 0x060247D8u, thor::game::P65_3_FUNC_060249E6);
        target = c.r[0];
        if (target == 0u) {
            c.r[0] = 0u;
            return;
        }
        word80 = 90u;
    }
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P65_3_OFF_OBJ_POS_Y)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P65_3_OFF_OBJ_POS_X)));
    c.r[4] = obj;
    call(c, (word80 == 60u) ? 0x06024790u : 0x060247ECu, thor::game::P65_3_FUNC_06019D30);
    m.st32(obj + thor::game::P65_3_OFF_OBJ_VEL_X32, m.ld32(obj + thor::game::P65_3_OFF_OBJ_VEL_X32) << 1);
    m.st32(obj + thor::game::P65_3_OFF_OBJ_VEL_Y32, m.ld32(obj + thor::game::P65_3_OFF_OBJ_VEL_Y32) << 1);
    m.st16(sub + 24u, m.ld16(target + thor::game::P65_3_OFF_OBJ_POS_X));
    m.st16(sub + 26u, m.ld16(target + thor::game::P65_3_OFF_OBJ_POS_Y));
    c.r[5] = target;
    c.r[4] = obj;
    call(c, (word80 == 60u) ? 0x060247B0u : 0x0602480Cu, thor::game::P65_3_FUNC_0601B23A);
    m.st8(obj + thor::game::P65_3_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    m.st16(obj + thor::game::P65_3_OFF_OBJ_WORD7E, 14u);
    m.st16(obj + thor::game::P65_3_OFF_OBJ_WORD4C, 5u);
    m.st16(obj + thor::game::P65_3_OFF_OBJ_WORD80, word80);
    m.st16(sub + 20u, 0u);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0601045C` (scaled particle/effect spawn A).
inline void p65_3_f_0601045C(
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
    const uint32_t obj_arg = c.r[4];
    const uint32_t pos_ptr = c.r[5];
    const uint32_t arg2 = c.r[6];
    const uint16_t arg3 = static_cast<uint16_t>(c.r[7]);
    uint32_t slot = thor::game::P65_3_ADDR_06089050;
    if (m.ld16(slot) != 0u) {
        call(c, 0x06010488u, thor::game::P65_3_FUNC_060138C0);
        slot = c.r[0];
        if (slot == 0u) {
            return;
        }
    }
    const uint16_t scale = thor::game::p65_3_scale_for_mode(
        m.ld8(thor::game::P65_3_ADDR_06088705),
        static_cast<int16_t>(m.ld16(obj_arg + thor::game::P65_3_OFF_OBJ_WORD4C)));
    c.r[15] -= 24u;
    const uint32_t vec = c.r[15] + 12u;
    for (uint32_t i = 0u; i < 3u; ++i) {
        c.r[5] = scale;
        c.r[4] = m.ld32(pos_ptr + (i << 2));
        call(c, 0x060104BEu + (i << 3), thor::game::P65_3_FUNC_06004076);
        m.st32(vec + (i << 2), c.r[0]);
    }
    c.r[15] -= 4u;
    m.st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(arg3)));
    c.r[7] = arg2;
    c.r[6] = vec;
    c.r[5] = obj_arg;
    c.r[4] = slot;
    call(c, 0x060104E0u, thor::game::P65_3_FUNC_06013B60);
    c.r[15] += 28u;
    const uint8_t sub_mode = m.ld8(thor::game::P65_3_ADDR_06088B05);
    if (sub_mode == 3u) {
        m.st32(slot + 0xD8u, 1u);
    } else if (sub_mode == 5u) {
        m.st32(slot + 0xD8u, 2u);
    }
    m.st32(slot + 0xE4u, 0u);
    const uint8_t mode_m = m.ld8(thor::game::P65_3_ADDR_06088705);
    if (mode_m <= 1u) {
        m.st16(slot + thor::game::P65_3_OFF_OBJ_WORD6C, 0x0100u);
    } else if (mode_m == 2u) {
        m.st16(slot + thor::game::P65_3_OFF_OBJ_WORD6C, 0x0180u);
    } else if (mode_m == 3u) {
        m.st16(slot + thor::game::P65_3_OFF_OBJ_WORD6C, 0x0200u);
    }
}

/// @brief Native override for `0x060115AC` (directional effect spawn B).
inline void p65_3_f_060115AC(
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
    m.st8(m.ld32(thor::game::P65_3_ADDR_06094F48) + 11u, 2u);
    if ((m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        if (m.ld8(thor::game::P65_3_ADDR_06088B05) != 6u) {
            c.r[4] = obj;
            call(c, 0x060115D8u, thor::game::P65_3_FUNC_06010BC2);
        }
        c.r[6] = 7u;
        c.r[5] = 7u;
        c.r[4] = obj;
        call(c, 0x060115E2u, thor::game::P65_3_FUNC_0600B204);
        return;
    }
    c.r[5] = 6u;
    c.r[4] = obj;
    call(c, 0x060115EEu, thor::game::P65_3_FUNC_0600E380);
    if (m.ld8(thor::game::P65_3_ADDR_06088B05) != 1u ||
        m.ld16(obj + thor::game::P65_3_OFF_OBJ_WORD52) != 0u ||
        (m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5) & 4u) == 0u) {
        return;
    }
    c.r[15] -= 24u;
    const uint32_t v_pos = c.r[15] + 12u;
    const uint32_t v_vel = c.r[15];
    const uint32_t scale = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_3_OFF_OBJ_WORD5A)));
    const uint32_t dir = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5C)));
    c.r[5] = scale;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P65_3_TBL_060824F6 + (dir << 2)))) << 8;
    call(c, 0x06011620u, thor::game::P65_3_FUNC_06004076);
    m.st32(v_pos, c.r[0]);
    c.r[5] = scale;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P65_3_TBL_060824F8 + (dir << 2)))) << 8;
    call(c, 0x06011632u, thor::game::P65_3_FUNC_06004076);
    m.st32(v_pos + 4u, c.r[0]);
    m.st32(v_pos + 8u, 0u);
    c.r[5] = scale;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P65_3_TBL_06082506 + (dir << 1)))) << 16;
    call(c, 0x0601164Au, thor::game::P65_3_FUNC_06004076);
    m.st32(v_vel, c.r[0]);
    c.r[5] = scale;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P65_3_TBL_06082507 + (dir << 1)))) << 16;
    call(c, 0x0601165Cu, thor::game::P65_3_FUNC_06004076);
    m.st32(v_vel + 4u, c.r[0]);
    c.r[5] = scale;
    c.r[4] = 0x00100000u;
    call(c, 0x06011664u, thor::game::P65_3_FUNC_06004076);
    m.st32(v_vel + 8u, c.r[0]);
    uint32_t slot = thor::game::P65_3_ADDR_06089050;
    if (m.ld16(slot) != 0u) {
        call(c, 0x06011672u, thor::game::P65_3_FUNC_060138C0);
        slot = c.r[0];
        if (slot == 0u) {
            c.r[15] += 24u;
            return;
        }
    }
    c.r[7] = v_vel;
    c.r[6] = v_pos;
    c.r[5] = obj;
    c.r[4] = slot;
    call(c, 0x06011684u, thor::game::P65_3_FUNC_06013C64);
    c.r[15] += 24u;
}

} // namespace

bool dispatch_0th2_p65_69_s5(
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
        case 0x0602E3B8u: p65_3_f_0602E3B8(c, m, call, tail, poll); return true;
        case 0x06052A3Au: p65_3_f_06052A3A(c, m, call, tail, poll); return true;
        case 0x06012F70u: p65_3_f_06012F70(c, m, call, tail, poll); return true;
        case 0x06024760u: p65_3_f_06024760(c, m, call, tail, poll); return true;
        case 0x0601045Cu: p65_3_f_0601045C(c, m, call, tail, poll); return true;
        case 0x060115ACu: p65_3_f_060115AC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
