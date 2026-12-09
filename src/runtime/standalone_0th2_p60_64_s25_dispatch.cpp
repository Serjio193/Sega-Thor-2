/// @file standalone_0th2_p60_64_s25_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 25.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p63_0th2_5.hpp"
#include "thor/game/p64_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06057148`.
inline void p63_5_f_06057148(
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
    const uint32_t tgt = c.r[5];
    const uint32_t sub = obj + thor::game::P63_5_OFF_SUBSTRUCT_D4;
    c.r[15] -= 12u;
    const uint32_t vec = c.r[15];

    auto step_sub = [&](uint32_t src_obj, uint32_t angle_src, uint32_t ret_mul, uint32_t ret_vec) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(angle_src + thor::game::P63_5_OFF_OBJ_WORD58)));
        c.r[4] = 9u;
        call(c, ret_mul, thor::game::P63_5_FUNC_0600406C);
        c.r[7] = c.r[0];
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 12u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 14u)));
        c.r[4] = vec;
        call(c, ret_vec, thor::game::P63_5_FUNC_0601B792);
        m.st32(obj + 16u, m.ld32(src_obj + 16u) - m.ld32(vec));
        m.st32(obj + 20u, m.ld32(src_obj + 20u) - m.ld32(vec + 4u));
        m.st32(obj + 24u, m.ld32(src_obj + 24u) - m.ld32(vec + 8u));
    };

    step_sub(tgt, tgt, 0x0605716Au, 0x0605717Cu);
    step_sub(obj, obj, 0x060571ACu, 0x060571BEu);
    c.r[15] += 12u;

    c.r[4] = obj;
    call(c, 0x060571E2u, thor::game::P63_5_FUNC_0600E1E4);
    const int16_t floor_z = static_cast<int16_t>(c.r[0]);
    if (floor_z > static_cast<int16_t>(m.ld16(obj + 24u))) {
        m.st16(obj + 24u, static_cast<uint16_t>(floor_z));
    }
    m.st16(obj + thor::game::P63_5_OFF_OBJ_WORD2A, m.ld16(obj + 24u));
    c.r[4] = obj;
    call(c, 0x060571FCu, thor::game::P63_5_FUNC_0600DEDC);
}

/// @brief Native override for `0x06059028`.
inline void p63_5_f_06059028(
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
    call(c, 0x0605903Au, thor::game::P63_5_FUNC_06019344);
    const uint32_t dst = c.r[0];
    if (dst == 0u) {
        return;
    }
    const uint32_t obj_sub = obj + thor::game::P63_5_OFF_SUBSTRUCT_D4;
    const uint32_t dst_sub = dst + thor::game::P63_5_OFF_SUBSTRUCT_D4;
    // Custom-ABI block copy `0x0606DF28`: r0=size(0x0114), r1=dst, r2=src.
    c.r[0] = 0x0114u;
    c.r[1] = dst;
    c.r[2] = obj;
    call(c, 0x06059052u, thor::game::P63_5_FUNC_0606DF28);

    m.st16(dst + thor::game::P63_5_OFF_OBJ_WORD7C,
        static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj_sub + 4u)) - 16));
    m.st16(dst + thor::game::P63_5_OFF_OBJ_POS_Y,
        static_cast<uint16_t>(static_cast<int16_t>(m.ld16(dst + thor::game::P63_5_OFF_OBJ_POS_Y)) - 34));
    m.st16(dst + thor::game::P63_5_OFF_OBJ_POS_Z,
        static_cast<uint16_t>(static_cast<int16_t>(m.ld16(dst + thor::game::P63_5_OFF_OBJ_POS_Z)) + 64));

    // Custom-ABI `0x0606DD04`: r0=3, r1=m.ld16(obj_sub + 8).
    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj_sub + 8u)));
    c.r[0] = 3u;
    call(c, 0x06059074u, thor::game::P63_5_FUNC_0606DD04);
    m.st8(dst_sub + 19u, static_cast<uint8_t>(c.r[0] + 4u));
    if (static_cast<int8_t>(m.ld8(dst_sub + 19u)) > 20) {
        m.st8(dst_sub + 19u, 20u);
    }
    const int32_t b19 = static_cast<int8_t>(m.ld8(dst_sub + 19u));
    m.st16(obj + thor::game::P63_5_OFF_OBJ_WORD80, static_cast<uint16_t>((b19 + 1) * 6));
    m.st16(dst_sub + 16u, 0u);
    m.st16(dst_sub + 40u, static_cast<uint16_t>(b19 << 3));

    c.r[4] = 0u;
    call(c, 0x060590B2u, thor::game::P63_5_FUNC_0601B1BA);
    m.st16(dst_sub + 12u, static_cast<uint16_t>(c.r[0]));
    m.st16(dst_sub + 14u, 90u);
    c.r[4] = obj;
    call(c, 0x060590BEu, thor::game::P63_5_FUNC_0601BCE4);
    m.st32(dst_sub, c.r[0]);

    c.r[6] = thor::game::P63_5_TBL_06085EE0;
    c.r[5] = 0u;
    c.r[4] = dst;
    call(c, 0x060590CAu, thor::game::P63_5_FUNC_0601BF98);
    c.r[4] = dst;
    call(c, 0x060590D0u, thor::game::P63_5_FUNC_0600DEDC);
    m.st32(obj_sub, dst);
}

/// @brief Native override for `0x0605CDA0`.
inline void p63_5_f_0605CDA0(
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
    const uint32_t sub = obj + thor::game::P63_5_OFF_SUBSTRUCT_D4;
    static constexpr uint32_t kChecks[7][2] = {
        {thor::game::P63_5_FUNC_0605C3DA, 0x0605CDAEu},
        {thor::game::P63_5_FUNC_0605A896, 0x0605CDBCu},
        {thor::game::P63_5_FUNC_0605A8D8, 0x0605CDCAu},
        {thor::game::P63_5_FUNC_0605A770, 0x0605CDD8u},
        {thor::game::P63_5_FUNC_0605D54A, 0x0605CDE4u},
        {thor::game::P63_5_FUNC_0605D998, 0x0605CDF0u},
        {thor::game::P63_5_FUNC_0605CECC, 0x0605CDFCu},
    };
    for (const auto& chk : kChecks) {
        c.r[4] = obj;
        call(c, chk[1], chk[0]);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            return;
        }
    }
    const int16_t w12 = static_cast<int16_t>(m.ld16(sub + 18u));
    if (w12 != 0) {
        m.st16(sub + 18u, static_cast<uint16_t>(w12 - 1));
    } else {
        c.r[4] = obj;
        call(c, 0x0605CE18u, thor::game::P63_5_FUNC_0601BCE4);
        m.st32(sub, c.r[0]);
        c.r[5] = c.r[0];
        c.r[4] = obj;
        call(c, 0x0605CE22u, thor::game::P63_5_FUNC_0601AA98);
        if (static_cast<int16_t>(c.r[0]) <= 0x0082) {
            c.r[6] = thor::game::P63_5_TBL_06085F40;
            c.r[5] = 5u;
            c.r[4] = obj;
            call(c, 0x0605CE34u, thor::game::P63_5_FUNC_0601BF98);
            const uint32_t b61 = m.ld8(obj + thor::game::P63_5_OFF_OBJ_BYTE61);
            m.st16(sub + 18u, static_cast<uint16_t>(30u - b61));
            c.r[0] = 1u;
            return;
        }
    }
    c.r[4] = obj;
    call(c, 0x0605CE48u, thor::game::P63_5_FUNC_0605CBB4);
    c.r[4] = obj;
    call(c, 0x0605CE4Cu, thor::game::P63_5_FUNC_0605CB22);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0605DD70`.
inline void p63_5_f_0605DD70(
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
    const uint32_t src = c.r[5];
    const int8_t angle_idx = static_cast<int8_t>(c.r[6]);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(angle_idx));
    call(c, 0x0605DD88u, thor::game::P63_5_FUNC_0601B1BA);
    const int32_t ang = static_cast<int16_t>(c.r[0]);

    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_5_OFF_OBJ_WORD5A)));
    c.r[4] = 70u;
    call(c, 0x0605DD9Au, thor::game::P63_5_FUNC_0600406C);

    // Allocate 8-byte vec2 output buffer on guest stack for `0x0601B792`.
    c.r[15] -= 8u;
    const uint32_t vec_ptr = c.r[15];
    c.r[7] = c.r[0];
    c.r[6] = static_cast<uint32_t>(ang);
    c.r[5] = 0u;
    c.r[4] = vec_ptr;
    call(c, 0x0605DDA6u, thor::game::P63_5_FUNC_0601B792);

    const uint32_t nx = m.ld32(vec_ptr) + m.ld32(src + thor::game::P63_5_OFF_OBJ_POS_X);
    const uint32_t ny = m.ld32(vec_ptr + 4u) + m.ld32(src + thor::game::P63_5_OFF_OBJ_POS_Y);
    c.r[15] += 8u;

    const bool ok = thor::game::p63_5_in_screen_bounds(
        static_cast<int16_t>(nx >> 16), static_cast<int16_t>(m.ld16(obj + thor::game::P63_5_OFF_OBJ_HALF_W)),
        static_cast<int16_t>(ny >> 16), static_cast<int16_t>(m.ld16(obj + thor::game::P63_5_OFF_OBJ_HALF_H)),
        static_cast<int16_t>(m.ld16(thor::game::P63_5_PTR_06096A52)),
        static_cast<int16_t>(m.ld16(thor::game::P63_5_PTR_06096A54)),
        static_cast<int16_t>(m.ld16(thor::game::P63_5_PTR_06096A56)),
        static_cast<int16_t>(m.ld16(thor::game::P63_5_PTR_06096A58)));
    if (!ok) {
        c.r[0] = 1u;
        return;
    }
    m.st32(obj + thor::game::P63_5_OFF_OBJ_POS_X, nx);
    m.st32(obj + thor::game::P63_5_OFF_OBJ_POS_Y, ny);
    c.r[4] = obj;
    call(c, 0x0605DE1Au, thor::game::P63_5_FUNC_0600DEDC);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0606A130`.
inline void p63_5_f_0606A130(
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
    const int16_t max_dist_arg = static_cast<int16_t>(c.r[5]);
    const uint32_t sub = obj + thor::game::P63_5_OFF_SUBSTRUCT_D4;
    const uint32_t tgt = m.ld32(obj + thor::game::P63_5_OFF_OBJ_PTR_C8);
    auto store_rel = [&]() {
        m.st16(sub + 36u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 16u)) - static_cast<int16_t>(m.ld16(tgt + 16u))));
        m.st16(sub + 38u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 20u)) - static_cast<int16_t>(m.ld16(tgt + 20u))));
    };
    if (tgt == 0u) {
        m.st32(sub + 32u, 0u);
    } else if (m.ld32(sub + 32u) == tgt) {
        m.st16(sub + 24u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(tgt + 16u)) + static_cast<int16_t>(m.ld16(sub + 36u))));
        m.st16(sub + 28u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(tgt + 20u)) + static_cast<int16_t>(m.ld16(sub + 38u))));
    } else {
        m.st32(sub + 32u, tgt);
        store_rel();
    }

    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 28u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 24u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 20u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 16u)));
    call(c, 0x0606A1A0u, thor::game::P63_5_FUNC_0606BEAC);
    const int32_t dist = static_cast<int32_t>(c.r[0]);

    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_5_OFF_OBJ_WORD5A)));
    c.r[4] = static_cast<uint32_t>(max_dist_arg);
    call(c, 0x0606A1AEu, thor::game::P63_5_FUNC_0600406C);
    if (dist < static_cast<int16_t>(c.r[0])) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0606A1B8u, thor::game::P63_5_FUNC_0606A1EE);
    if (tgt != 0u) {
        store_rel();
    }
    m.st32(sub + 24u, m.ld32(obj + 16u));
    m.st32(sub + 28u, m.ld32(obj + 20u));
}

/// @brief Native override for `0x0601AF2C` (init actor from spawn descriptor).
inline void p64_1_f_0601AF2C(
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
    const uint32_t arg = c.r[5];
    m.st8(obj + thor::game::P64_1_OFF_OBJ_BYTE1E, m.ld8(arg + 2u));
    m.st8(obj + thor::game::P64_1_OFF_OBJ_BYTE4, m.ld8(arg + 3u));
    const uint32_t lvl = static_cast<uint32_t>(m.ld16(thor::game::P64_1_ADDR_060889BE));
    c.r[5] = (lvl << 4) + 0x0100u;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(arg + 16u)));
    call(c, 0x0601AF5Cu, thor::game::P64_1_FUNC_0600406C);
    int16_t hp = static_cast<int16_t>(c.r[0]);
    if (hp > 0x1900) {
        hp = 0x1900;
    }
    m.st16(obj + thor::game::P64_1_OFF_OBJ_WORD74, static_cast<uint16_t>(hp));
    m.st16(obj + thor::game::P64_1_OFF_OBJ_WORD72, static_cast<uint16_t>(hp));
    m.st16(obj + thor::game::P64_1_OFF_OBJ_WORD6E, m.ld16(arg + 18u));
    const int32_t p61 = thor::game::p64_1_clamp_0_7(
        static_cast<int16_t>(m.ld16(thor::game::P64_1_ADDR_060889BE)) +
        static_cast<int32_t>(m.ld8(arg + 15u)));
    m.st8(obj + thor::game::P64_1_OFF_OBJ_BYTE61, static_cast<uint8_t>(p61));
    m.st8(obj + thor::game::P64_1_OFF_OBJ_BYTE95, m.ld8(arg + 14u));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(arg + 20u)));
    c.r[4] = obj;
    call(c, 0x0601AFA4u, thor::game::P64_1_FUNC_0601AB70);
    m.st16(obj + thor::game::P64_1_OFF_OBJ_WORD78, m.ld16(arg + 22u));
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(arg + 13u)));
    c.r[4] = obj;
    call(c, 0x0601AFB4u, thor::game::P64_1_FUNC_0601B010);
    const int16_t scale = static_cast<int16_t>(m.ld16(arg + 24u));
    if (scale != 0x0100) {
        const uint16_t sc16 = static_cast<uint16_t>(scale);
        m.st16(obj + thor::game::P64_1_OFF_OBJ_WORD58, sc16);
        m.st16(obj + thor::game::P64_1_OFF_OBJ_WORD5A, sc16);
        auto scale_field = [&](uint32_t off, uint32_t ret_pc) {
            c.r[5] = static_cast<uint32_t>(scale);
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + off)));
            call(c, ret_pc, thor::game::P64_1_FUNC_0600406C);
            m.st16(obj + off, static_cast<uint16_t>(c.r[0]));
        };
        scale_field(thor::game::P64_1_OFF_OBJ_WORD26, 0x0601AFD0u);
        scale_field(thor::game::P64_1_OFF_OBJ_WORD28, 0x0601AFDEu);
        scale_field(thor::game::P64_1_OFF_OBJ_WORD70, 0x0601AFECu);
    }
    m.st32(obj + thor::game::P64_1_OFF_SUBSTRUCT_D4, m.ld32(arg + 28u));
    m.st32(obj + thor::game::P64_1_OFF_SUBSTRUCT_D4 + 4u,
        static_cast<uint32_t>(m.ld16(arg + 26u)) << 16);
    c.r[0] = 0u;
}

} // namespace

bool dispatch_0th2_p60_64_s25(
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
        case 0x06057148u: p63_5_f_06057148(c, m, call, tail, poll); return true;
        case 0x06059028u: p63_5_f_06059028(c, m, call, tail, poll); return true;
        case 0x0605CDA0u: p63_5_f_0605CDA0(c, m, call, tail, poll); return true;
        case 0x0605DD70u: p63_5_f_0605DD70(c, m, call, tail, poll); return true;
        case 0x0606A130u: p63_5_f_0606A130(c, m, call, tail, poll); return true;
        case 0x0601AF2Cu: p64_1_f_0601AF2C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
