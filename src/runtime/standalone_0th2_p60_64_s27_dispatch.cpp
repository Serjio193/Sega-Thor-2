/// @file standalone_0th2_p60_64_s27_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 27.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p64_0th2_2.hpp"
#include "thor/game/p64_0th2_3.hpp"
#include "standalone_0th2_p60_64_helpers_b.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06038348` (select closer active actor in pair).
inline void p64_2_f_06038348(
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
    const uint32_t arg1 = c.r[5];
    const uint32_t actor0 = thor::game::P64_2_ARR_06088D14;
    const uint32_t actor1 = actor0 + thor::game::P64_2_STRIDE_ACTOR;

    c.r[4] = actor0;
    call(c, 0x06038368u, thor::game::P64_2_FUNC_060193A6);
    uint32_t a0 = c.r[0];

    c.r[4] = actor1;
    call(c, 0x06038370u, thor::game::P64_2_FUNC_060193A6);
    uint32_t a1 = c.r[0];

    if ((a1 & a0) != 0u) {
        c.r[4] = obj;
        c.r[5] = actor0;
        c.r[6] = arg1;
        call(c, 0x06038380u, thor::game::P64_2_FUNC_060382D2);
        a0 = c.r[0];

        c.r[4] = obj;
        c.r[5] = actor1;
        c.r[6] = arg1;
        call(c, 0x0603838Au, thor::game::P64_2_FUNC_060382D2);
        a1 = c.r[0];

        if ((a1 & a0) != 0u) {
            c.r[4] = obj;
            c.r[5] = actor0;
            call(c, 0x0603839Au, thor::game::P64_2_FUNC_0601AA14);
            int32_t d0 = static_cast<int16_t>(c.r[0]);

            c.r[4] = obj;
            c.r[5] = actor0;
            call(c, 0x060383A4u, thor::game::P64_2_FUNC_0601AA40);
            d0 += static_cast<int16_t>(c.r[0]);

            c.r[4] = obj;
            c.r[5] = actor1;
            call(c, 0x060383B2u, thor::game::P64_2_FUNC_0601AA14);
            int32_t d1 = static_cast<int16_t>(c.r[0]);

            c.r[4] = obj;
            c.r[5] = actor1;
            call(c, 0x060383BCu, thor::game::P64_2_FUNC_0601AA40);
            d1 += static_cast<int16_t>(c.r[0]);

            c.r[0] = (d0 > d1) ? actor1 : actor0;
            return;
        }
        if ((a1 | a0) == 0u) {
            c.r[0] = 0u;
            return;
        }
        c.r[0] = (a0 == 0u) ? actor1 : actor0;
        return;
    }

    if (a0 != 0u) {
        c.r[4] = obj;
        c.r[5] = actor0;
        c.r[6] = arg1;
        call(c, 0x060383EAu, thor::game::P64_2_FUNC_060382D2);
        c.r[0] = (c.r[0] != 0u) ? actor0 : 0u;
        return;
    }
    if (a1 != 0u) {
        c.r[4] = obj;
        c.r[5] = actor1;
        c.r[6] = arg1;
        call(c, 0x06038402u, thor::game::P64_2_FUNC_060382D2);
        c.r[0] = (c.r[0] != 0u) ? actor1 : 0u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060555DC` (spawn child & retarget type-48 actors).
inline void p64_2_f_060555DC(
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
    const uint32_t tbl = thor::game::P64_2_TBL_06085E34;

    c.r[4] = 1u;
    call(c, 0x060555F8u, thor::game::P64_2_FUNC_06019344);
    if (c.r[0] != 0u) {
        const uint32_t child = c.r[0];
        c.r[0] = thor::game::P64_2_STRIDE_ACTOR;
        c.r[1] = child;
        c.r[2] = obj;
        call(c, 0x06055608u, thor::game::P64_2_FUNC_0606DF28);

        c.r[4] = child;
        c.r[5] = 22u;
        c.r[6] = tbl;
        call(c, 0x0605560Eu, thor::game::P64_2_FUNC_0601BF98);
    }

    m.st8(obj + thor::game::P64_2_OFF_OBJ_BYTE7,
        static_cast<uint8_t>(m.ld8(obj + thor::game::P64_2_OFF_OBJ_BYTE7) & 0xFBu));
    c.r[4] = obj;
    c.r[5] = 13u;
    c.r[6] = tbl;
    call(c, 0x0605561Cu, thor::game::P64_2_FUNC_0601BF98);

    c.r[4] = obj;
    call(c, 0x06055622u, thor::game::P64_2_FUNC_0605011C);

    uint32_t actor = thor::game::P64_2_ARR_06088D14;
    for (int32_t i = 0; i < 48; ++i) {
        if (static_cast<int16_t>(m.ld16(actor)) == 48 && (m.ld16(actor + 2u) & 32u) != 0u) {
            c.r[4] = obj;
            c.r[5] = actor;
            call(c, 0x0605563Cu, thor::game::P64_2_FUNC_0601B488);

            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
            call(c, 0x0605563Eu, thor::game::P64_2_FUNC_0601B18C);
            m.st8(actor + thor::game::P64_2_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));

            c.r[4] = actor;
            c.r[5] = 22u;
            c.r[6] = tbl;
            call(c, 0x0605564Eu, thor::game::P64_2_FUNC_0601BF98);
        }
        actor += thor::game::P64_2_STRIDE_ACTOR;
        poll();
    }
}

/// @brief Native override for `0x06071A44` (polar orbit target & velocity update).
inline void p64_2_f_06071A44(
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
    const int32_t arg1 = static_cast<int32_t>(c.r[5]);
    const uint32_t sub = obj + thor::game::P64_2_OFF_SUBSTRUCT_D4;
    const uint32_t sub_ptr = m.ld32(sub + 12u);
    const uint32_t sub_ptr_d4 = sub_ptr + thor::game::P64_2_OFF_SUBSTRUCT_D4;

    const int32_t mul1 = static_cast<int32_t>(0x0002A000u * static_cast<uint32_t>(arg1));
    const int32_t scale1 = mul1 >> 12;

    c.r[4] = m.ld32(sub_ptr_d4);
    call(c, 0x06071A8Eu, thor::game::P64_2_FUNC_06077988);
    const int32_t val_x = thor::game::p64_2_fixed_scale_4_add(
        static_cast<int32_t>(c.r[0]), scale1, static_cast<int32_t>(m.ld32(sub_ptr + 16u)));

    c.r[1] = static_cast<uint32_t>(0x00ADu * static_cast<uint32_t>(scale1));
    c.r[0] = 0x00C8u;
    call(c, 0x06071AAEu, thor::game::P64_2_FUNC_0606DD04);
    const int32_t tmp_y = static_cast<int32_t>(c.r[0]);

    c.r[4] = m.ld32(sub_ptr_d4);
    call(c, 0x06071AB6u, thor::game::P64_2_FUNC_06077948);
    const int32_t val_y = thor::game::p64_2_fixed_scale_4_add(
        static_cast<int32_t>(c.r[0]), tmp_y, static_cast<int32_t>(m.ld32(sub_ptr + 20u)));

    // Big-endian mov.w @(12,r15) / @(16,r15) reads the upper 16 bits of 32-bit values.
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(val_y >> 16));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(val_x >> 16));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P64_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P64_2_OFF_OBJ_POS_X)));
    call(c, 0x06071ADCu, thor::game::P64_2_FUNC_0606BEAC);

    const int32_t scale2 = thor::game::p64_2_fixed_scale_12(0x7000u, static_cast<int32_t>(c.r[0]));

    c.r[4] = m.ld32(sub + 4u);
    call(c, 0x06071B08u, thor::game::P64_2_FUNC_06077988);
    m.st32(obj + thor::game::P64_2_OFF_OBJ_POS_X32,
         static_cast<uint32_t>(thor::game::p64_2_fixed_scale_4_add(static_cast<int32_t>(c.r[0]), scale2, 0)));

    c.r[1] = static_cast<uint32_t>(0x00ADu * static_cast<uint32_t>(scale2));
    c.r[0] = 0x00C8u;
    call(c, 0x06071B24u, thor::game::P64_2_FUNC_0606DD04);
    const int32_t tmp_y2 = static_cast<int32_t>(c.r[0]);

    c.r[4] = m.ld32(sub + 4u);
    call(c, 0x06071B2Cu, thor::game::P64_2_FUNC_06077948);
    m.st32(obj + thor::game::P64_2_OFF_OBJ_POS_Y32,
         static_cast<uint32_t>(thor::game::p64_2_fixed_scale_4_add(static_cast<int32_t>(c.r[0]), tmp_y2, 0)));

    c.r[4] = obj;
    c.r[5] = sub_ptr;
    c.r[6] = static_cast<uint32_t>(mul1);
    c.r[7] = m.ld32(sub_ptr_d4);
    call(c, 0x06071B44u, thor::game::P64_2_FUNC_06071C20);
    m.st32(sub + 4u, c.r[0]);
    m.st32(sub, m.ld32(sub_ptr_d4));
}

/// @brief Native override for `0x06073E06` (4-bank pointer table population).
inline void p64_2_f_06073E06(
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
    const uint32_t mode = (c.r[5] == 24u) ? 2u : 1u;

    m.st32(base + 0x0174u, base + 0x0184u + 0x0200u);
    m.st32(base + 0x0178u, base + 0x0584u + 0x0200u);
    m.st32(base + 0x017Cu, base + 0x0984u + 0x0200u);
    m.st32(base + 0x0180u, base + 0x0D84u + 0x0200u);

    uint32_t i = 0u;
    do {
        const uint32_t off = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(i))) << 2;

        const uint32_t dst0 = m.ld32(base + 0x0174u) + off;
        c.r[0] = i;
        c.r[1] = mode;
        call(c, 0x06073E60u, thor::game::P64_2_FUNC_0606E008);
        m.st32(dst0, (c.r[0] << 2) + base + 0x1184u);

        const uint32_t dst1 = m.ld32(base + 0x0178u) + off;
        c.r[0] = i + 0x0100u;
        c.r[1] = mode;
        call(c, 0x06073E7Au, thor::game::P64_2_FUNC_0606E008);
        m.st32(dst1, (c.r[0] << 2) + base + 0x1184u);

        const uint32_t dst2 = m.ld32(base + 0x017Cu) + off;
        c.r[0] = i + 0x0200u;
        c.r[1] = mode;
        call(c, 0x06073E94u, thor::game::P64_2_FUNC_0606E008);
        m.st32(dst2, (c.r[0] << 2) + base + 0x1184u);

        const uint32_t dst3 = m.ld32(base + 0x0180u) + off;
        c.r[0] = i + 0x0300u;
        c.r[1] = mode;
        call(c, 0x06073EAEu, thor::game::P64_2_FUNC_0606E008);
        m.st32(dst3, (c.r[0] << 2) + base + 0x1184u);

        i += 1u;
        poll();
    } while (i < 0x0100u);
}

/// @brief Native override for `0x0602D73C`.
inline void p64_3_f_0602D73C(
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
    const uint32_t sub = obj + thor::game::P64_3_OFF_SUBSTRUCT_D4;
    if (p64_3_try_pair_probe(c, m, call, tail, poll, obj, sub, thor::game::P64_3_FUNC_0602D954,
            0x0602D768u, 0x0602D774u, 0x0602D782u, 0u)) {
        c.r[0] = 1u;
        return;
    }
    if (p64_3_try_pair_probe(c, m, call, tail, poll, obj, sub, thor::game::P64_3_FUNC_0602D9C0,
            0x0602D7AEu, 0x0602D7BAu, 0x0602D7CAu, 2u)) {
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06016F70` (directional hitbox scan over 48 actors).
inline void p64_3_f_06016F70(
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
    const int32_t dir = static_cast<int8_t>(m.ld8(obj + thor::game::P64_3_OFF_OBJ_BYTE5C));
    const uint32_t tbl = thor::game::P64_3_TBL_06082576 + static_cast<uint32_t>(dir << 2);
    const int32_t px = static_cast<int16_t>(m.ld16(obj + thor::game::P64_3_OFF_OBJ_POS_X));
    const int32_t py = static_cast<int16_t>(m.ld16(obj + thor::game::P64_3_OFF_OBJ_POS_Y));
    const int32_t pz = static_cast<int16_t>(m.ld16(obj + thor::game::P64_3_OFF_OBJ_POS_Z));

    const int16_t min_x = static_cast<int16_t>(px + static_cast<int8_t>(m.ld8(tbl)));
    const int16_t max_x = static_cast<int16_t>(px + static_cast<int8_t>(m.ld8(tbl + 1u)));
    const int16_t min_y = static_cast<int16_t>(py + static_cast<int8_t>(m.ld8(tbl + 2u)));
    const int16_t max_y = static_cast<int16_t>(py + static_cast<int8_t>(m.ld8(tbl + 3u)));
    const int16_t min_z = static_cast<int16_t>(pz + static_cast<int8_t>(m.ld8(obj + thor::game::P64_3_OFF_OBJ_BOX_Z0)));
    const int16_t max_z = static_cast<int16_t>(pz + static_cast<int16_t>(m.ld16(obj + thor::game::P64_3_OFF_OBJ_BOX_Z1)));

    uint32_t actor = thor::game::P64_3_ARR_06088D14;
    for (int32_t i = 0; i < 48; ++i) {
        if (i != 0) {
            poll();
        }
        if (static_cast<int16_t>(m.ld16(actor)) > 0 &&
            static_cast<int8_t>(m.ld8(actor + thor::game::P64_3_OFF_OBJ_BYTE95)) != 0 &&
            actor != obj) {
            const int32_t ax = static_cast<int16_t>(m.ld16(actor + thor::game::P64_3_OFF_OBJ_POS_X));
            const int32_t ay = static_cast<int16_t>(m.ld16(actor + thor::game::P64_3_OFF_OBJ_POS_Y));
            const int32_t az = static_cast<int16_t>(m.ld16(actor + thor::game::P64_3_OFF_OBJ_POS_Z));
            if (min_x < ax + static_cast<int8_t>(m.ld8(actor + thor::game::P64_3_OFF_OBJ_BOX_X1)) &&
                max_x > ax + static_cast<int8_t>(m.ld8(actor + thor::game::P64_3_OFF_OBJ_BOX_X0)) &&
                min_y < ay + static_cast<int8_t>(m.ld8(actor + thor::game::P64_3_OFF_OBJ_BOX_Y1)) &&
                max_y > ay + static_cast<int8_t>(m.ld8(actor + thor::game::P64_3_OFF_OBJ_BOX_Y0)) &&
                min_z < az + static_cast<int16_t>(m.ld16(actor + thor::game::P64_3_OFF_OBJ_BOX_Z1)) &&
                max_z > az + static_cast<int8_t>(m.ld8(actor + thor::game::P64_3_OFF_OBJ_BOX_Z0))) {
                c.r[0] = actor;
                return;
            }
        }
        actor += 0x114u;
    }
    c.r[0] = 0u;
}

} // namespace

bool dispatch_0th2_p60_64_s27(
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
        case 0x06038348u: p64_2_f_06038348(c, m, call, tail, poll); return true;
        case 0x060555DCu: p64_2_f_060555DC(c, m, call, tail, poll); return true;
        case 0x06071A44u: p64_2_f_06071A44(c, m, call, tail, poll); return true;
        case 0x06073E06u: p64_2_f_06073E06(c, m, call, tail, poll); return true;
        case 0x0602D73Cu: p64_3_f_0602D73C(c, m, call, tail, poll); return true;
        case 0x06016F70u: p64_3_f_06016F70(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
