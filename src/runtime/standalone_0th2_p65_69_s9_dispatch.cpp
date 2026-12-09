/// @file standalone_0th2_p65_69_s9_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 9.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p65_0th2_5.hpp"
#include "thor/game/p66_0th2_1.hpp"
#include "standalone_0th2_p65_69_helpers.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605C550`.
inline void p65_5_f_0605C550(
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
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    if ((m.ld16(thor::game::P65_5_ADDR_06088B0A) & 31u) == 0u) {
        c.r[6] = 31u;
        c.r[5] = 3u;
        c.r[4] = obj;
        call(c, 0x0605C570u, thor::game::P65_5_FUNC_06013924);
    }
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x0605C578u, thor::game::P65_5_FUNC_0600E380);
    const uint32_t target = m.ld32(sub + 4u);
    const int32_t vx = thor::game::p65_5_clamp_vel(
        static_cast<int32_t>(m.ld32(obj + thor::game::P65_5_OFF_OBJ_VEL_X32)),
        static_cast<int16_t>(m.ld16(target + 16u)) > static_cast<int16_t>(m.ld16(obj + 16u)));
    m.st32(obj + thor::game::P65_5_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vx));
    const int32_t vy = thor::game::p65_5_clamp_vel(
        static_cast<int32_t>(m.ld32(obj + thor::game::P65_5_OFF_OBJ_VEL_Y32)),
        static_cast<int16_t>(m.ld16(target + 20u)) > static_cast<int16_t>(m.ld16(obj + 20u)));
    m.st32(obj + thor::game::P65_5_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy));
    const int16_t t = static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_TIMER)) - 1;
    m.st16(obj + thor::game::P65_5_OFF_OBJ_TIMER, static_cast<uint16_t>(t));
    if (t < 0) {
        m.st16(obj + thor::game::P65_5_OFF_OBJ_WORD7E, 23u);
    }
    m.st32(obj + thor::game::P65_5_OFF_OBJ_VEL_Z, 0u);
    m.st32(obj + thor::game::P65_5_OFF_OBJ_POS_X32,
         m.ld32(obj + thor::game::P65_5_OFF_OBJ_POS_X32) + static_cast<uint32_t>(vx));
    m.st32(obj + thor::game::P65_5_OFF_OBJ_POS_Y32,
         m.ld32(obj + thor::game::P65_5_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(vy));
}

/// @brief Native override for `0x0605F7AC`.
inline void p65_5_f_0605F7AC(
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
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 1u) == 0u) {
        return;
    }
    m.st16(obj + thor::game::P65_5_OFF_OBJ_WORD4C, 5u);
    m.st16(obj + thor::game::P65_5_OFF_OBJ_WORD7E, 22u);
    m.st16(obj + thor::game::P65_5_OFF_OBJ_TIMER, 2u);
    m.st32(obj + thor::game::P65_5_OFF_OBJ_VEL_Z, 0x000C0000u);
    c.r[4] = obj;
    call(c, 0x0605F7E2u, thor::game::P65_5_FUNC_06018AE0);
    c.r[4] = obj;
    call(c, 0x0605F7E8u, thor::game::P65_5_FUNC_060611D6);
    const int32_t base_ang = static_cast<int32_t>(m.ld32(sub));
    m.st32(sub + 4u, static_cast<uint32_t>(base_ang + 0x00B40000));
    call(c, 0x0605F7FAu, thor::game::P65_5_FUNC_06009F44);
    const int32_t ang = thor::game::p65_5_step_angle_60deg(base_ang, c.r[0]);
    m.st32(sub + 4u, static_cast<uint32_t>(ang));
    c.r[4] = static_cast<uint32_t>(ang);
    call(c, 0x0605F838u, thor::game::P65_5_FUNC_06077988);
    m.st32(obj + thor::game::P65_5_OFF_OBJ_VEL_X32,
         static_cast<uint32_t>((41 * static_cast<int32_t>(c.r[0])) >> 4));
    c.r[4] = m.ld32(sub + 4u);
    call(c, 0x0605F852u, thor::game::P65_5_FUNC_06077948);
    m.st32(obj + thor::game::P65_5_OFF_OBJ_VEL_Y32,
         static_cast<uint32_t>((35 * static_cast<int32_t>(c.r[0])) >> 4));
}

/// @brief Native override for `0x06004CF8` (SMPC peripheral port poll).
inline void p66_1_f_06004CF8(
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
    int32_t p1 = -1;
    int32_t p2 = -1;
    const uint32_t hdr = m.ld32(thor::game::P66_1_ADDR_060931F4);
    const int32_t port0_cnt = static_cast<int32_t>(m.ld8(hdr + 1u));
    if (port0_cnt != 0) {
        const int32_t total = thor::game::p66_1_clamp_port_count(
            port0_cnt + static_cast<int32_t>(m.ld8(hdr + 3u)));
        if (total > 0) {
            const uint32_t buf = m.ld32(thor::game::P66_1_ADDR_060931F0);
            for (int32_t i = 0; i < total; ++i) {
                if (i != 0) {
                    poll();
                }
                const uint8_t id = m.ld8(buf + (static_cast<uint32_t>(i) << 2));
                if (id != 0xF0u) {
                    if (p1 >= 0) {
                        p2 = i;
                        break;
                    }
                    if (i >= port0_cnt) {
                        break;
                    }
                    p1 = i;
                }
            }
        }
    }
    p66_1_sub_06004D66(c, m, call, tail, poll, p1, thor::game::P66_1_ADDR_06096A2C, thor::game::P66_1_ADDR_0609662C);
    p66_1_sub_06004D66(c, m, call, tail, poll, p2, thor::game::P66_1_ADDR_06096A36, thor::game::P66_1_ADDR_0609682C);
}

/// @brief Native override for `0x0601199C` (actor projectile/effect spawn).
inline void p66_1_f_0601199C(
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
    const uint32_t w5a = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P66_1_OFF_OBJ_WORD5A)));
    c.r[15] -= 28u;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P66_1_OFF_OBJ_WORD52)) == 16 &&
        (static_cast<int8_t>(m.ld8(obj + thor::game::P66_1_OFF_OBJ_FLAGS5)) & 4) != 0 &&
        static_cast<int8_t>(m.ld8(thor::game::P66_1_ADDR_060886F4)) != 0) {
        m.st8(thor::game::P66_1_ADDR_060886F4, static_cast<uint8_t>(m.ld8(thor::game::P66_1_ADDR_060886F4) - 1u));
        const uint32_t dir4 = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P66_1_OFF_OBJ_BYTE5C))) << 2;
        const uint32_t dir2 = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P66_1_OFF_OBJ_BYTE5C))) << 1;
        const uint32_t vel_arr = c.r[15] + 16u;
        const uint32_t off_arr = c.r[15] + 4u;

        c.r[5] = w5a;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_1_TBL_0608253E + dir4))) << 8;
        call(c, 0x060119E2u, thor::game::P66_1_FUNC_06004076);
        m.st32(vel_arr, c.r[0]);

        c.r[5] = w5a;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_1_TBL_06082540 + dir4))) << 8;
        call(c, 0x060119F4u, thor::game::P66_1_FUNC_06004076);
        m.st32(vel_arr + 4u, c.r[0]);

        c.r[5] = w5a;
        c.r[4] = 0x00040000u;
        call(c, 0x060119FCu, thor::game::P66_1_FUNC_06004076);
        m.st32(vel_arr + 8u, c.r[0]);

        c.r[5] = w5a;
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P66_1_TBL_0608254E + dir2))) << 16;
        call(c, 0x06011A12u, thor::game::P66_1_FUNC_06004076);
        m.st32(off_arr, c.r[0]);

        c.r[5] = w5a;
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P66_1_TBL_0608254F + dir2))) << 16;
        call(c, 0x06011A24u, thor::game::P66_1_FUNC_06004076);
        m.st32(off_arr + 4u, c.r[0]);

        c.r[5] = w5a;
        c.r[4] = 0x00460000u;
        call(c, 0x06011A2Cu, thor::game::P66_1_FUNC_06004076);
        m.st32(off_arr + 8u, c.r[0]);

        uint32_t spawned = thor::game::P66_1_ADDR_06089050;
        bool ok = true;
        if (static_cast<int16_t>(m.ld16(spawned)) != 0) {
            call(c, 0x06011A3Cu, thor::game::P66_1_FUNC_060138C0);
            spawned = c.r[0];
            ok = (spawned != 0u);
        }
        if (ok) {
            c.r[15] -= 16u;
            m.st32(c.r[15] + 12u, off_arr);
            m.st32(c.r[15] + 8u, vel_arr);
            m.st32(c.r[15] + 4u, obj + thor::game::P66_1_OFF_OBJ_POS_X);
            m.st32(c.r[15] + 0u, 40u);
            const uint32_t mode_off = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P66_1_ADDR_06088707))) << 1;
            m.st32(c.r[15] + 16u, mode_off);
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_1_TBL_06083060 + mode_off)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_1_TBL_06083058 + mode_off)));
            c.r[5] = obj;
            c.r[4] = spawned;
            call(c, 0x06011A6Cu, thor::game::P66_1_FUNC_06013A86);
            c.r[15] += 16u;
            m.st16(spawned + thor::game::P66_1_OFF_OBJ_WORD58, m.ld16(obj + thor::game::P66_1_OFF_OBJ_WORD5A));
            m.st16(spawned + thor::game::P66_1_OFF_OBJ_WORD5A, m.ld16(obj + thor::game::P66_1_OFF_OBJ_WORD5A));
        }
    }
    c.r[4] = obj;
    call(c, 0x06011A80u, thor::game::P66_1_FUNC_060120B8);
    c.r[15] += 28u;
}

/// @brief Native override for `0x0601602E` (compact 12-byte VRAM allocation table).
inline void p66_1_f_0601602E(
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
    const uint32_t base = thor::game::P66_1_ADDR_06095044;
    int32_t idx = 0;
    while (true) {
        const uint32_t p = thor::game::p66_1_entry_addr12(base, idx);
        if (static_cast<int16_t>(m.ld16(p)) == 0 || static_cast<int8_t>(m.ld8(p + 3u)) == 0) {
            break;
        }
        ++idx;
        poll();
    }
    if (static_cast<int16_t>(m.ld16(thor::game::p66_1_entry_addr12(base, idx))) == 0) {
        c.r[0] = 0u;
        return;
    }
    int32_t scan = idx + 1;
    uint32_t total_sz = 0u;
    while (static_cast<int16_t>(m.ld16(thor::game::p66_1_entry_addr12(base, scan))) != 0) {
        total_sz += m.ld32(thor::game::p66_1_entry_addr12(base, scan) + 8u);
        ++scan;
        poll();
    }
    if (total_sz == 0u) {
        const uint32_t p_idx = thor::game::p66_1_entry_addr12(base, idx);
        m.st16(p_idx, 0u);
        m.st32(p_idx + 8u, m.ld32(p_idx + 8u) + m.ld32(thor::game::p66_1_entry_addr12(base, scan) + 8u));
        c.r[0] = 1u;
        return;
    }
    while (true) {
        call(c, 0x060160D6u, thor::game::P66_1_FUNC_0600A962);
        if (c.r[0] != 2u) {
            break;
        }
        poll();
    }
    c.r[6] = total_sz << 2;
    c.r[5] = m.ld32(thor::game::p66_1_entry_addr12(base, idx + 1) + 4u);
    c.r[4] = m.ld32(thor::game::p66_1_entry_addr12(base, idx) + 4u);
    call(c, 0x06016104u, thor::game::P66_1_FUNC_0600A8A6);
    const uint32_t free_sz = m.ld32(thor::game::p66_1_entry_addr12(base, idx) + 8u);
    const uint32_t free_bytes = free_sz << 2;
    while (static_cast<int16_t>(m.ld16(thor::game::p66_1_entry_addr12(base, idx))) != 0) {
        const uint32_t dst = thor::game::p66_1_entry_addr12(base, idx);
        const uint32_t src = thor::game::p66_1_entry_addr12(base, idx + 1);
        ++idx;
        m.st16(dst, m.ld16(src));
        m.st8(dst + 2u, m.ld8(src + 2u));
        m.st8(dst + 3u, m.ld8(src + 3u));
        m.st32(dst + 4u, m.ld32(src + 4u) - free_bytes);
        m.st32(dst + 8u, m.ld32(src + 8u));
        poll();
    }
    const uint32_t last = thor::game::p66_1_entry_addr12(base, idx - 1);
    m.st32(last + 8u, m.ld32(last + 8u) + free_sz);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0601BA3C` (3D bounding-box actor search).
inline void p66_1_f_0601BA3C(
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
    const int16_t mask = static_cast<int16_t>(c.r[5]);
    const uint32_t allow_flag0 = c.r[6];
    const int16_t ax = static_cast<int16_t>(m.ld16(obj + thor::game::P66_1_OFF_OBJ_POS_X));
    const int16_t ax_min = static_cast<int16_t>(ax + static_cast<int8_t>(m.ld8(obj + thor::game::P66_1_OFF_OBJ_BOX_X0)));
    const int16_t ax_max = static_cast<int16_t>(ax + static_cast<int8_t>(m.ld8(obj + thor::game::P66_1_OFF_OBJ_BOX_X1)));
    const int16_t ay = static_cast<int16_t>(m.ld16(obj + thor::game::P66_1_OFF_OBJ_POS_Y));
    const int16_t ay_min = static_cast<int16_t>(ay + static_cast<int8_t>(m.ld8(obj + thor::game::P66_1_OFF_OBJ_BOX_Y0)));
    const int16_t ay_max = static_cast<int16_t>(ay + static_cast<int8_t>(m.ld8(obj + thor::game::P66_1_OFF_OBJ_BOX_Y1)));
    const int16_t az = static_cast<int16_t>(m.ld16(obj + thor::game::P66_1_OFF_OBJ_POS_Z));
    const int16_t az_min = static_cast<int16_t>(az + static_cast<int8_t>(m.ld8(obj + thor::game::P66_1_OFF_OBJ_BOX_Z0)));
    const int16_t az_max = static_cast<int16_t>(az + static_cast<int16_t>(m.ld16(obj + thor::game::P66_1_OFF_OBJ_BOX_Z1)));

    int32_t rem = static_cast<int32_t>(m.ld32(thor::game::P66_1_ADDR_060964A0));
    uint32_t cur = m.ld32(thor::game::P66_1_ADDR_0609649C);
    while (rem > 0) {
        if (static_cast<int16_t>(m.ld16(cur + thor::game::P66_1_OFF_OBJ_TYPE)) > 0 &&
            cur != obj &&
            (mask & static_cast<int16_t>(m.ld16(cur + thor::game::P66_1_OFF_OBJ_MASK))) != 0 &&
            static_cast<int8_t>(m.ld8(cur + thor::game::P66_1_OFF_OBJ_BYTE62)) == 0 &&
            (allow_flag0 != 0u || (static_cast<int8_t>(m.ld8(cur + thor::game::P66_1_OFF_OBJ_FLAGS7)) & 1) == 0)) {
            const int16_t bx = static_cast<int16_t>(m.ld16(cur + thor::game::P66_1_OFF_OBJ_POS_X));
            const int16_t bx_min = static_cast<int16_t>(bx + static_cast<int8_t>(m.ld8(cur + thor::game::P66_1_OFF_OBJ_BOX_X0)));
            const int16_t bx_max = static_cast<int16_t>(bx + static_cast<int8_t>(m.ld8(cur + thor::game::P66_1_OFF_OBJ_BOX_X1)));
            if (thor::game::p66_1_box_overlap_1d(ax_min, ax_max, bx_min, bx_max)) {
                const int16_t by = static_cast<int16_t>(m.ld16(cur + thor::game::P66_1_OFF_OBJ_POS_Y));
                const int16_t by_min = static_cast<int16_t>(by + static_cast<int8_t>(m.ld8(cur + thor::game::P66_1_OFF_OBJ_BOX_Y0)));
                const int16_t by_max = static_cast<int16_t>(by + static_cast<int8_t>(m.ld8(cur + thor::game::P66_1_OFF_OBJ_BOX_Y1)));
                if (thor::game::p66_1_box_overlap_1d(ay_min, ay_max, by_min, by_max)) {
                    const int16_t bz = static_cast<int16_t>(m.ld16(cur + thor::game::P66_1_OFF_OBJ_POS_Z));
                    const int16_t bz_min = static_cast<int16_t>(bz + static_cast<int8_t>(m.ld8(cur + thor::game::P66_1_OFF_OBJ_BOX_Z0)));
                    const int16_t bz_max = static_cast<int16_t>(bz + static_cast<int16_t>(m.ld16(cur + thor::game::P66_1_OFF_OBJ_BOX_Z1)));
                    if (thor::game::p66_1_box_overlap_1d(az_min, az_max, bz_min, bz_max)) {
                        m.st32(thor::game::P66_1_ADDR_060964A0, static_cast<uint32_t>(rem - 1));
                        m.st32(thor::game::P66_1_ADDR_0609649C, cur + thor::game::P66_1_OBJ_STRIDE);
                        c.r[0] = cur;
                        return;
                    }
                }
            }
        }
        --rem;
        cur += thor::game::P66_1_OBJ_STRIDE;
        poll();
    }
    c.r[0] = 0u;
}

} // namespace

bool dispatch_0th2_p65_69_s9(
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
        case 0x0605C550u: p65_5_f_0605C550(c, m, call, tail, poll); return true;
        case 0x0605F7ACu: p65_5_f_0605F7AC(c, m, call, tail, poll); return true;
        case 0x06004CF8u: p66_1_f_06004CF8(c, m, call, tail, poll); return true;
        case 0x0601199Cu: p66_1_f_0601199C(c, m, call, tail, poll); return true;
        case 0x0601602Eu: p66_1_f_0601602E(c, m, call, tail, poll); return true;
        case 0x0601BA3Cu: p66_1_f_0601BA3C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
