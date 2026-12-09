/// @file standalone_0th2_p55_59_s22_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 22.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p59_0th2_1.hpp"
#include "thor/game/p59_0th2_2.hpp"
#include "standalone_0th2_p55_59_helpers_b.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605366A`.
inline void p59_1_f_0605366A(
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
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    const uint32_t ox = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_POS_X)));
    const uint32_t oy = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_POS_Y)));
    const uint32_t sx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 28u)));
    const uint32_t sy = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 30u)));
    c.r[7] = sy;
    c.r[6] = sx;
    c.r[5] = oy;
    c.r[4] = ox;
    call(c, 0x06053692u, thor::game::P59_1_FUNC_0606BEE8);
    const uint32_t dist2d = c.r[0];
    const int32_t oz_mid = static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_POS_Z))
        + thor::game::p59_1_div2_trunc(static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD24)));
    c.r[7] = sy;
    c.r[6] = sx;
    c.r[5] = oy;
    c.r[4] = ox;
    call(c, 0x060536BAu, thor::game::P59_1_FUNC_0601B44C);
    m.st16(sub + 12u, static_cast<uint16_t>(c.r[0]));
    const uint32_t sz = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 32u)));
    c.r[7] = sz;
    c.r[6] = dist2d;
    c.r[5] = static_cast<uint32_t>(oz_mid);
    c.r[4] = 0u;
    call(c, 0x060536CAu, thor::game::P59_1_FUNC_0601B44C);
    m.st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
    c.r[7] = sz;
    c.r[6] = dist2d;
    c.r[5] = static_cast<uint32_t>(oz_mid);
    c.r[4] = 0u;
    call(c, 0x060536D8u, thor::game::P59_1_FUNC_0606BEE8);
    const int32_t dist3d = static_cast<int32_t>(c.r[0]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD58)));
    c.r[4] = 6u;
    call(c, 0x060536E6u, thor::game::P59_1_FUNC_0600406C);
    const int32_t max_range = static_cast<int16_t>(c.r[0]);
    c.r[0] = (dist3d <= max_range) ? 1u : 0u;
}

/// @brief Native override for `0x0605F3C8`.
inline void p59_1_f_0605F3C8(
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
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    m.st32(sub, m.ld32(sub) + 0x00B40000u);
    call(c, 0x0605F3E2u, thor::game::P59_1_FUNC_06009F44);
    const int32_t ang = thor::game::p59_1_wrap_angle_16_16(c.r[0]);
    m.st32(sub, static_cast<uint32_t>(ang));
    c.r[4] = static_cast<uint32_t>(ang);
    call(c, 0x0605F414u, thor::game::P59_1_FUNC_060193CC);
    m.st8(obj + thor::game::P59_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    c.r[4] = m.ld32(sub);
    call(c, 0x0605F420u, thor::game::P59_1_FUNC_06077988);
    m.st32(obj + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 82) >> 4));
    c.r[4] = m.ld32(sub);
    call(c, 0x0605F43Au, thor::game::P59_1_FUNC_06077948);
    m.st32(obj + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 70) >> 4));
}

/// @brief Native override for `0x06060140`.
inline void p59_1_f_06060140(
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
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD4C, 2u);
        m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD7E, 12u);
        m.st16(sub + 28u, 2u);
    }
    const int16_t w80 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
    if (w80 > 0) {
        c.r[5] = 2u;
        c.r[4] = obj;
        call(c, 0x06060178u, thor::game::P59_1_FUNC_0601A4C6);
        const uint32_t target = c.r[0];
        if (target != 0u && m.ld8(target + thor::game::P59_1_OFF_OBJ_BYTE_DF) != 0u) {
            c.r[7] = 80u;
            c.r[6] = 24u;
            c.r[5] = target;
            c.r[4] = obj;
            call(c, 0x06060192u, thor::game::P59_1_FUNC_06018DB4);
            if (c.r[0] != 0u
                && static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD52)) == 24
                && (m.ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 4u) != 0u) {
                m.st8(obj + thor::game::P59_1_OFF_OBJ_BYTE5, m.ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 0xFCu);
                m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD52, 12u);
                m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD50, 1u);
            }
        }
    }
    m.st32(obj + 56u, m.ld32(obj + 56u) + m.ld32(obj + 64u));
    m.st32(obj + 60u, m.ld32(obj + 60u) + m.ld32(obj + 68u));
}

/// @brief Native override for `0x0606046C`.
inline void p59_1_f_0606046C(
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
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(sub + 24u)) != 4) {
        c.r[5] = 4u;
        c.r[4] = obj;
        call(c, 0x06060486u, thor::game::P59_1_FUNC_0600E380);
        if (c.r[0] == 1u && static_cast<int16_t>(m.ld16(sub + 24u)) == 2) {
            m.st16(sub + 14u, 120u);
        }
        c.r[5] = 3u;
        c.r[4] = obj;
        call(c, 0x0606049Au, thor::game::P59_1_FUNC_0600E380);
    }
    const int16_t w4c = static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD4C));
    if (w4c > 19 && w4c < 22
        && (m.ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 4u) != 0u
        && static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD52)) == 8) {
        c.r[6] = 90u;
        c.r[5] = 196u;
        c.r[4] = obj;
        call(c, 0x060604C6u, thor::game::P59_1_FUNC_06013924);
    }
    if ((m.ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const int16_t w80 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD80)) - 1);
        m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
        if (w80 < 0) {
            m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD4C, 2u);
            m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD7E, 12u);
            m.st16(sub + 28u, 30u);
        } else {
            m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD50,
                static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD50)) + 1));
        }
    }
}

/// @brief Native override for `0x0600A750`.
inline void p59_2_f_0600A750(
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
    const int32_t idx = static_cast<int8_t>(c.r[4]);
    c.r[5] = m.ld32(thor::game::P59_2_PTR_0609BA8C);
    c.r[4] = thor::game::P59_2_TBL_060821D5 + static_cast<uint32_t>(idx << 3);
    call(c, 0x0600A76Eu, thor::game::P59_2_FUNC_0600A0F8);
    const uint32_t off = m.ld32(thor::game::P59_2_TBL_060821F8 + static_cast<uint32_t>(idx << 2));
    m.st32(thor::game::P59_2_PTR_0609BA90, off + m.ld32(thor::game::P59_2_PTR_0609BA8C));
    p59_2_bind_palette_slot(c, m, call, tail, poll, thor::game::P59_2_PTR_06088D14, 0x0600A796u, 0x0600A7A4u);
    p59_2_bind_palette_slot(c, m, call, tail, poll, thor::game::P59_2_PTR_06088E28, 0x0600A7BCu, 0x0600A7CAu);
    uint32_t src = thor::game::P59_2_PTR_002FD1B6;
    uint32_t dst = thor::game::P59_2_ADDR_VDP2_CRAM;
    for (int i = 0; i < 8; ++i) {
        if (i != 0) {
            poll();
        }
        m.st16(dst, m.ld16(src));
        m.st16(dst + 2u, m.ld16(src + 2u));
        src += 4u;
        dst += 4u;
    }
}

/// @brief Native override for `0x06022204`.
inline void p59_2_f_06022204(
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
    const uint16_t p1 = static_cast<uint16_t>(c.r[5]);
    const uint32_t p2 = c.r[6];
    const uint32_t saved_macl = c.macl;
    c.r[6] = 0u;
    c.r[5] = thor::game::P59_2_PTR_002F0112;
    c.r[4] = obj;
    call(c, 0x0602221Eu, thor::game::P59_2_FUNC_06019A34);
    m.st8(obj + thor::game::P59_2_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE7) & 0xF7u);
    m.st16(obj + thor::game::P59_2_OFF_OBJ_WORD4C, 0u);
    m.st16(obj + thor::game::P59_2_OFF_OBJ_WORD7E, 8u);
    m.st8(obj + thor::game::P59_2_OFF_OBJ_BYTE1E, 2u);
    m.st16(obj + 2u, 128u);
    m.st16(obj + thor::game::P59_2_OFF_OBJ_WORD26, 8u);
    m.st16(obj + thor::game::P59_2_OFF_OBJ_WORD28, 6u);
    m.st16(obj + thor::game::P59_2_OFF_OBJ_WORD58, 60u);
    m.st16(obj + thor::game::P59_2_OFF_OBJ_WORD5A, 60u);
    const uint32_t tbl = thor::game::P59_2_TBL_060851B4 + ((p1 & 7u) << 3);
    c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(p2) * static_cast<int32_t>(m.ld32(tbl)));
    c.r[0] = 0x0100u;
    call(c, 0x0602226Cu, thor::game::P59_2_FUNC_0606DD04);
    m.st32(obj + 64u, c.r[0]);
    c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(p2) * static_cast<int32_t>(m.ld32(tbl + 4u)));
    c.r[0] = 0x0100u;
    call(c, 0x06022280u, thor::game::P59_2_FUNC_0606DD04);
    m.st32(obj + 68u, c.r[0]);
    m.st32(obj + thor::game::P59_2_OFF_OBJ_VEL_Z, 0x00080000u);
    m.st16(obj + thor::game::P59_2_OFF_OBJ_WORD80, p1 & 1u);
    c.macl = saved_macl;
}

/// @brief Native override for `0x0603E37E`.
inline void p59_2_f_0603E37E(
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
    c.r[4] = obj;
    call(c, 0x0603E38Au, thor::game::P59_2_FUNC_0601985E);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    const bool hit = thor::game::p59_2_in_camera_bounds(
        static_cast<int16_t>(m.ld16(thor::game::P59_2_PTR_06096A60)),
        static_cast<int16_t>(m.ld16(thor::game::P59_2_PTR_06096A64)),
        static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_POS_X)),
        static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_POS_Y)),
        static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_POS_Z)),
        static_cast<int8_t>(m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE1F)),
        static_cast<int8_t>(m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE20)),
        static_cast<int8_t>(m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE22)),
        static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_WORD24)));
    c.r[0] = hit ? 1u : 0u;
}

/// @brief Native override for `0x0603E438`.
inline void p59_2_f_0603E438(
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
    int32_t r5 = static_cast<int32_t>(c.r[5]);
    int32_t r6 = static_cast<int32_t>(c.r[6]);
    int32_t iter = 0;
    while (true) {
        const int8_t dir = static_cast<int8_t>(m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE5C));
        if (dir == 0) {
            r6 = 0x01A0;
            r5 = static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_POS_Y))
               - (static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_POS_Z)) >> 1)
               - static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_WORD24));
        } else if (dir == 1) {
            r6 = 0x01E0;
            const int32_t edge = static_cast<int8_t>(m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE20))
                               + static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_POS_X));
            r5 = static_cast<int16_t>(m.ld16(thor::game::P59_2_PTR_06096A54)) - edge;
        } else if (dir == 2) {
            r6 = 0x01A0;
            const int32_t edge = static_cast<int8_t>(m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE22))
                               + static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_POS_Y));
            r5 = static_cast<int16_t>(m.ld16(thor::game::P59_2_PTR_06096A58)) - edge;
        } else if (dir == 3) {
            r6 = 0x01E0;
            r5 = static_cast<int8_t>(m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE1F))
               + static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_POS_X));
        }
        if (r5 >= r6) {
            break;
        }
        ++iter;
        m.st8(obj + thor::game::P59_2_OFF_OBJ_BYTE5C, static_cast<uint8_t>(dir ^ 2));
        if (iter > 1) {
            break;
        }
        poll();
    }
    c.r[0] = (iter > 1) ? 1u : 0u;
}

} // namespace

bool dispatch_0th2_p55_59_s22(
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
        case 0x0605366Au: p59_1_f_0605366A(c, m, call, tail, poll); return true;
        case 0x0605F3C8u: p59_1_f_0605F3C8(c, m, call, tail, poll); return true;
        case 0x06060140u: p59_1_f_06060140(c, m, call, tail, poll); return true;
        case 0x0606046Cu: p59_1_f_0606046C(c, m, call, tail, poll); return true;
        case 0x0600A750u: p59_2_f_0600A750(c, m, call, tail, poll); return true;
        case 0x06022204u: p59_2_f_06022204(c, m, call, tail, poll); return true;
        case 0x0603E37Eu: p59_2_f_0603E37E(c, m, call, tail, poll); return true;
        case 0x0603E438u: p59_2_f_0603E438(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
