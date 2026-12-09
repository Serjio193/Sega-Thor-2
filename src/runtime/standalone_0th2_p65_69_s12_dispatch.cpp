/// @file standalone_0th2_p65_69_s12_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 12.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p66_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060107C8` (object multi-segment emit).
inline void p66_3_f_060107C8(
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
    c.r[15] -= 32u;
    const uint32_t sp = c.r[15];
    c.r[4] = obj;
    call(c, 0x060107DEu, thor::game::P66_3_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0]) != 0) {
        c.r[15] += 32u;
        return;
    }
    m.st8(m.ld32(thor::game::P66_3_ADDR_06094F48) + 11u, 2u);
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P66_3_OFF_OBJ_WORD52)) == 16 &&
        (m.ld8(obj + thor::game::P66_3_OFF_OBJ_FLAGS2) & 4u) != 0u) {
        const uint32_t scale = static_cast<uint32_t>(
            static_cast<int16_t>(m.ld16(obj + thor::game::P66_3_OFF_OBJ_SCALE)));
        c.r[6] = 32u;
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x06010814u, thor::game::P66_3_FUNC_06013924);
        const uint32_t buf_a = sp + 20u;
        const uint32_t buf_b = sp + 8u;
        const int32_t dir = static_cast<int8_t>(m.ld8(obj + thor::game::P66_3_OFF_OBJ_DIR));
        const uint32_t dir_w = static_cast<uint32_t>(dir << 2);
        const uint32_t dir_b = static_cast<uint32_t>(dir << 1);
        auto scale_b = [&](uint32_t val, uint32_t ret_pc) -> uint32_t {
            c.r[5] = scale;
            c.r[4] = val;
            call(c, ret_pc, thor::game::P66_3_FUNC_06004076);
            return c.r[0];
        };
        auto emit_seg = [&](uint32_t ret_pc) {
            c.r[7] = 2u;
            c.r[6] = buf_b;
            c.r[5] = buf_a;
            c.r[4] = obj;
            call(c, ret_pc, thor::game::P66_3_FUNC_0601045C);
        };
        m.st32(buf_a + 0u, scale_b(
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_3_TBL_0608248E + dir_w))) << 8,
            0x0601082Cu));
        m.st32(buf_a + 4u, scale_b(
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_3_TBL_06082490 + dir_w))) << 8,
            0x06010842u));
        const int32_t z0 = 4 - static_cast<int8_t>(m.ld8(thor::game::P66_3_ADDR_06088705));
        m.st32(buf_a + 8u, scale_b(static_cast<uint32_t>(z0) << 16, 0x0601085Au));
        m.st32(buf_b + 0u, scale_b(
            static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P66_3_TBL_060824BE + dir_b))) << 16,
            0x06010872u));
        m.st32(buf_b + 4u, scale_b(
            static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P66_3_TBL_060824BF + dir_b))) << 16,
            0x06010884u));
        m.st32(buf_b + 8u, scale_b(0x002A0000u, 0x06010894u));
        emit_seg(0x060108A2u);

        m.st32(buf_a + 0u, scale_b(
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_3_TBL_0608249E + dir_w))) << 8,
            0x060108B2u));
        m.st32(buf_a + 4u, scale_b(
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_3_TBL_060824A0 + dir_w))) << 8,
            0x060108C4u));
        m.st32(buf_a + 8u, scale_b(0x00064000u, 0x060108D0u));
        m.st32(buf_b + 8u, scale_b(0x00360000u, 0x060108DEu));
        emit_seg(0x060108ECu);

        m.st32(buf_a + 0u, scale_b(
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_3_TBL_060824AE + dir_w))) << 8,
            0x060108FCu));
        m.st32(buf_a + 4u, scale_b(
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_3_TBL_060824B0 + dir_w))) << 8,
            0x0601090Eu));
        m.st32(buf_a + 8u, scale_b(0xFFFE0000u, 0x0601091Au));
        m.st32(buf_b + 8u, scale_b(0x00160000u, 0x06010928u));
        emit_seg(0x06010936u);

        m.st32(buf_a + 8u, scale_b(0x00098000u, 0x06010940u));
        m.st32(buf_b + 8u, scale_b(0x00420000u, 0x0601094Eu));
        emit_seg(0x0601095Cu);
    }
    if ((m.ld8(obj + thor::game::P66_3_OFF_OBJ_FLAGS2) & 1u) != 0u) {
        c.r[4] = obj;
        call(c, 0x06010966u, thor::game::P66_3_FUNC_06010BC2);
        c.r[4] = obj;
        call(c, 0x0601096Cu, thor::game::P66_3_FUNC_06012D90);
    }
    c.r[15] += 32u;
}

/// @brief Native override for `0x06021398` (4-tap trail sprite render).
inline void p66_3_f_06021398(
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
    const uint32_t sub = obj + thor::game::P66_3_OFF_SUBSTRUCT_D4;
    static constexpr uint32_t kHistOffs[4] = {6u, 14u, 22u, 30u};
    static constexpr uint32_t kHistRets[4] = {0x060213B6u, 0x060213BEu, 0x060213C6u, 0x060213CEu};
    for (int i = 0; i < 4; ++i) {
        c.r[5] = sub + kHistOffs[i];
        c.r[4] = obj;
        call(c, kHistRets[i], thor::game::P66_3_FUNC_06019BD6);
    }
    const int32_t w4 = static_cast<int16_t>(m.ld16(sub + 4u));
    struct TapSpec { int32_t delta; uint32_t off; uint32_t ret_pc; };
    static constexpr TapSpec kTaps[4] = {
        {-16, 36u, 0x06021410u},
        {-12, 28u, 0x06021448u},
        {-8,  20u, 0x06021480u},
        {-4,  12u, 0x060214B8u},
    };
    for (const auto& tap : kTaps) {
        const int32_t idx = static_cast<int16_t>((w4 + tap.delta) & 31);
        const uint32_t entry = thor::game::P66_3_TBL_060CBD18 + static_cast<uint32_t>(idx * 6);
        const int32_t ex = static_cast<int16_t>(m.ld16(entry + 0u)) -
                           static_cast<int16_t>(m.ld16(thor::game::P66_3_ADDR_06096A60));
        const int32_t ey = static_cast<int16_t>(m.ld16(entry + 2u)) -
                           (static_cast<int16_t>(m.ld16(entry + 4u)) >> 1) -
                           static_cast<int16_t>(m.ld16(thor::game::P66_3_ADDR_06096A64));
        c.r[15] -= 4u;
        m.st32(c.r[15], static_cast<uint32_t>(ey));
        c.r[7] = static_cast<uint32_t>(ex);
        c.r[6] = 0x2000u;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + tap.off)));
        c.r[4] = obj;
        call(c, tap.ret_pc, thor::game::P66_3_FUNC_06019AB0);
    }
    c.r[15] += 16u;
}

/// @brief Native override for `0x060413E0` (tether/beam draw queue entry).
inline void p66_3_f_060413E0(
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
    c.r[15] -= 24u;
    const uint32_t sp = c.r[15];
    const uint32_t target = m.ld32(obj + thor::game::P66_3_OFF_SUBSTRUCT_D4 + 4u);
    if (target == 0u || static_cast<int8_t>(m.ld8(thor::game::P66_3_ADDR_060917C2)) == 0) {
        c.r[15] += 24u;
        return;
    }
    const uint32_t out_xy = sp + 12u;
    const uint32_t target_sub = target + thor::game::P66_3_OFF_SUBSTRUCT_D4;
    const uint32_t qptr = m.ld32(thor::game::P66_3_ADDR_0609650C);
    m.st16(qptr + 0u, 6u);
    m.st16(qptr + 4u, 0x00C0u);
    m.st16(qptr + 6u, 0x2202u);

    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P66_3_OFF_OBJ_SCALE)));
    c.r[4] = 12u;
    call(c, 0x0604142Cu, thor::game::P66_3_FUNC_0600406C);
    const uint32_t rad1 = c.r[0];

    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target_sub + 12u)));
    call(c, 0x06041438u, thor::game::P66_3_FUNC_0601B394);
    c.r[4] = c.r[0];
    call(c, 0x0604143Eu, thor::game::P66_3_FUNC_0601B348);
    c.r[7] = rad1;
    c.r[6] = c.r[0];
    c.r[5] = 0u;
    c.r[4] = out_xy;
    call(c, 0x0604144Cu, thor::game::P66_3_FUNC_0601B792);

    const uint32_t q1 = m.ld32(thor::game::P66_3_ADDR_0609650C);
    const int32_t cam_x = static_cast<int16_t>(m.ld16(thor::game::P66_3_ADDR_06096A60));
    const int32_t cam_y = static_cast<int16_t>(m.ld16(thor::game::P66_3_ADDR_06096A64));
    m.st16(q1 + 12u, static_cast<uint16_t>(
        static_cast<int16_t>(m.ld16(target + thor::game::P66_3_OFF_OBJ_POS_X)) +
        static_cast<int16_t>(m.ld16(out_xy + 0u)) - cam_x));
    m.st16(q1 + 14u, static_cast<uint16_t>(
        static_cast<int16_t>(m.ld16(target + thor::game::P66_3_OFF_OBJ_POS_Y)) +
        static_cast<int16_t>(m.ld16(out_xy + 4u)) -
        (static_cast<int16_t>(m.ld16(target + thor::game::P66_3_OFF_OBJ_POS_Z)) >> 1) - cam_y));

    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P66_3_OFF_OBJ_SCALE)));
    c.r[4] = 10u;
    call(c, 0x0604148Au, thor::game::P66_3_FUNC_0600406C);
    const uint32_t rad2 = c.r[0];

    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P66_3_OFF_OBJ_DIR)));
    call(c, 0x06041494u, thor::game::P66_3_FUNC_0601B1BA);
    c.r[7] = rad2;
    c.r[6] = c.r[0];
    c.r[5] = 0u;
    c.r[4] = out_xy + 4u;
    call(c, 0x060414A0u, thor::game::P66_3_FUNC_0601B792);

    const uint32_t q2 = m.ld32(thor::game::P66_3_ADDR_0609650C);
    m.st16(q2 + 16u, static_cast<uint16_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P66_3_OFF_OBJ_POS_X)) +
        static_cast<int16_t>(m.ld16(out_xy + 0u)) - cam_x));
    const int32_t z_sum = static_cast<int16_t>(m.ld16(obj + thor::game::P66_3_OFF_OBJ_POS_Z)) +
                          static_cast<int16_t>(m.ld16(obj + thor::game::P66_3_OFF_OBJ_HEIGHT));
    m.st16(q2 + 18u, static_cast<uint16_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P66_3_OFF_OBJ_POS_Y)) +
        static_cast<int16_t>(m.ld16(out_xy + 4u)) - (z_sum >> 1) - cam_y));

    const int16_t cnt = static_cast<int16_t>(m.ld16(thor::game::P66_3_ADDR_0609651C));
    if (cnt < 0x01CC) {
        m.st32(thor::game::P66_3_ADDR_0609650C, q2 + 32u);
        m.st16(thor::game::P66_3_ADDR_0609651C, static_cast<uint16_t>(cnt + 1));
    }
    c.r[15] += 24u;
}

/// @brief Native override for `0x060515DC` (clone actor & alert type-48 actors).
inline void p66_3_f_060515DC(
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
    call(c, 0x060515F8u, thor::game::P66_3_FUNC_06019344);
    if (c.r[0] != 0u) {
        const uint32_t cloned = c.r[0];
        c.r[2] = obj;
        c.r[1] = cloned;
        c.r[0] = thor::game::P66_3_OBJ_STRIDE;
        c.r[4] = cloned;
        call(c, 0x06051608u, thor::game::P66_3_FUNC_0606DF28);
        c.r[6] = thor::game::P66_3_TBL_06085E34;
        c.r[5] = 22u;
        c.r[4] = cloned;
        call(c, 0x0605160Eu, thor::game::P66_3_FUNC_0601BF98);
    }
    m.st8(obj + thor::game::P66_3_OFF_OBJ_FLAGS,
        static_cast<uint8_t>(m.ld8(obj + thor::game::P66_3_OFF_OBJ_FLAGS) & 0xFBu));
    c.r[6] = thor::game::P66_3_TBL_06085E34;
    c.r[5] = 13u;
    c.r[4] = obj;
    call(c, 0x0605161Cu, thor::game::P66_3_FUNC_0601BF98);
    c.r[4] = obj;
    call(c, 0x06051622u, thor::game::P66_3_FUNC_0605011C);

    uint32_t cur = thor::game::P66_3_ARR_06088D14;
    for (int i = 0; i < 48; ++i, cur += thor::game::P66_3_OBJ_STRIDE) {
        if (static_cast<int16_t>(m.ld16(cur)) == 48 && (m.ld16(cur + 2u) & 32u) != 0u) {
            c.r[5] = cur;
            c.r[4] = obj;
            call(c, 0x0605163Cu, thor::game::P66_3_FUNC_0601B488);
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
            call(c, 0x06051640u, thor::game::P66_3_FUNC_0601B18C);
            m.st8(cur + thor::game::P66_3_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));
            c.r[6] = thor::game::P66_3_TBL_06085E34;
            c.r[5] = 22u;
            c.r[4] = cur;
            call(c, 0x0605164Eu, thor::game::P66_3_FUNC_0601BF98);
        }
        poll();
    }
}

/// @brief Native override for `0x060599E4` (overlap effect spawn).
inline void p66_3_f_060599E4(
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
    const uint32_t tgt = thor::game::P66_3_ADDR_06088F3C;
    c.r[15] -= 12u;
    const uint32_t sp = c.r[15];
    const uint32_t box = sp + 4u;

    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P66_3_OFF_OBJ_WORD6C)));
    c.r[4] = 0x00A0u;
    call(c, 0x06059A00u, thor::game::P66_3_FUNC_0600406C);
    const int32_t dmg = static_cast<int16_t>(c.r[0]);
    m.st32(sp, static_cast<uint32_t>(dmg));
    m.st16(thor::game::P66_3_ADDR_060886F0, static_cast<uint16_t>(
        static_cast<int16_t>(m.ld16(thor::game::P66_3_ADDR_060886F0)) - dmg));

    c.r[7] = 70u;
    c.r[6] = 24u;
    c.r[5] = box;
    c.r[4] = obj;
    call(c, 0x06059A1Cu, thor::game::P66_3_FUNC_0601B94C);

    int32_t mx = 0;
    int32_t my = 0;
    thor::game::p66_3_overlap_midpoint(
        static_cast<int16_t>(m.ld16(tgt + thor::game::P66_3_OFF_OBJ_POS_X)),
        static_cast<int16_t>(m.ld16(tgt + thor::game::P66_3_OFF_OBJ_POS_Y)),
        static_cast<int16_t>(m.ld16(tgt + thor::game::P66_3_OFF_OBJ_POS_Z)),
        static_cast<int8_t>(m.ld8(tgt + thor::game::P66_3_OFF_OBJ_BOX_X0)),
        static_cast<int8_t>(m.ld8(tgt + thor::game::P66_3_OFF_OBJ_BOX_X1)),
        static_cast<int8_t>(m.ld8(tgt + thor::game::P66_3_OFF_OBJ_BOX_Y0)),
        static_cast<int8_t>(m.ld8(tgt + thor::game::P66_3_OFF_OBJ_BOX_Y1)),
        static_cast<int8_t>(m.ld8(tgt + thor::game::P66_3_OFF_OBJ_BOX_Z0)),
        static_cast<int16_t>(m.ld16(tgt + thor::game::P66_3_OFF_OBJ_HEIGHT)),
        static_cast<int16_t>(m.ld16(obj + thor::game::P66_3_OFF_OBJ_POS_Z)),
        static_cast<int16_t>(m.ld16(obj + thor::game::P66_3_OFF_OBJ_HEIGHT)),
        static_cast<int16_t>(m.ld16(box + 0u)),
        static_cast<int16_t>(m.ld16(box + 2u)),
        static_cast<int16_t>(m.ld16(box + 4u)),
        static_cast<int16_t>(m.ld16(box + 6u)),
        mx, my);

    const int32_t tbl_idx = static_cast<int16_t>(m.ld16(tgt)) - 5;
    c.r[7] = m.ld32(sp);
    c.r[6] = static_cast<uint32_t>(my);
    c.r[5] = static_cast<uint32_t>(mx);
    c.r[4] = static_cast<uint32_t>(
        static_cast<int16_t>(m.ld16(thor::game::P66_3_TBL_06085FB0 + static_cast<uint32_t>(tbl_idx << 1))));
    call(c, 0x06059AC8u, thor::game::P66_3_FUNC_0600EC96);

    c.r[6] = 30u;
    c.r[5] = 120u;
    c.r[4] = tgt;
    call(c, 0x06059AD2u, thor::game::P66_3_FUNC_06013924);
    c.r[15] += 12u;
}

} // namespace

bool dispatch_0th2_p65_69_s12(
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
        case 0x060107C8u: p66_3_f_060107C8(c, m, call, tail, poll); return true;
        case 0x06021398u: p66_3_f_06021398(c, m, call, tail, poll); return true;
        case 0x060413E0u: p66_3_f_060413E0(c, m, call, tail, poll); return true;
        case 0x060515DCu: p66_3_f_060515DC(c, m, call, tail, poll); return true;
        case 0x060599E4u: p66_3_f_060599E4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
