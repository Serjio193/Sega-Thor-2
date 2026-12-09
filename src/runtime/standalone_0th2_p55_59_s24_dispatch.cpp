/// @file standalone_0th2_p55_59_s24_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 24.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p59_0th2_3.hpp"
#include "thor/game/p59_0th2_4.hpp"
#include "standalone_0th2_p55_59_helpers_b.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602BA9C`.
inline void p59_3_f_0602BA9C(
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
    p59_3_check_and_clear_bits(c, m, call, tail, poll, 10u, 0x0602BABEu, 0x0602BAF4u);
}

/// @brief Native override for `0x0602D8D4`.
inline void p59_3_f_0602D8D4(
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
    p59_3_check_and_clear_bits(c, m, call, tail, poll, 24u, 0x0602D8F6u, 0x0602D92Cu);
}

/// @brief Native override for `0x060405D8`.
inline void p59_3_f_060405D8(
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
    const uint32_t sub = obj + thor::game::P59_3_OFF_SUBSTRUCT_D4;
    const uint32_t parent = m.ld32(sub + 8u);
    if (parent != 0u && static_cast<int32_t>(m.ld32(parent + thor::game::P59_3_OFF_OBJ_LONG_BC)) >= 0) {
        m.st16(sub + 38u, m.ld16(parent + thor::game::P59_3_OFF_OBJ_POS_Z));
    } else if (static_cast<int32_t>(m.ld32(obj + thor::game::P59_3_OFF_OBJ_LONG_BC)) >= 0) {
        c.r[4] = obj;
        call(c, 0x0604060Cu, thor::game::P59_3_FUNC_060182CA);
        c.r[6] = c.r[0] & 1u;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_3_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_3_OFF_OBJ_POS_X)));
        call(c, 0x0604061Cu, thor::game::P59_3_FUNC_0601BE92);
        m.st16(sub + 38u, static_cast<uint16_t>(c.r[0]));
    }
    const int32_t cur_z = static_cast<int16_t>(m.ld16(obj + thor::game::P59_3_OFF_OBJ_POS_Z));
    const int32_t target_z = static_cast<int16_t>(m.ld16(sub + 38u));
    const int32_t next_vel = thor::game::p59_3_step_z_vel(
        cur_z, target_z, static_cast<int32_t>(m.ld32(sub + 12u)));
    m.st32(sub + 12u, static_cast<uint32_t>(next_vel));
    m.st32(obj + thor::game::P59_3_OFF_OBJ_VEL_Z2,
        m.ld32(obj + thor::game::P59_3_OFF_OBJ_VEL_Z2) + static_cast<uint32_t>(next_vel));
}

/// @brief Native override for `0x06049FA6`.
inline void p59_3_f_06049FA6(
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
    c.r[5] = 1u;
    call(c, 0x06049FB6u, thor::game::P59_3_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    const int32_t tx = static_cast<int16_t>(m.ld16(target + thor::game::P59_3_OFF_OBJ_POS_X));
    const int32_t ty = static_cast<int16_t>(m.ld16(target + thor::game::P59_3_OFF_OBJ_POS_Y));
    const int32_t ox = static_cast<int16_t>(m.ld16(obj + thor::game::P59_3_OFF_OBJ_POS_X));
    const int32_t oy = static_cast<int16_t>(m.ld16(obj + thor::game::P59_3_OFF_OBJ_POS_Y));
    c.r[7] = static_cast<uint32_t>(ty - 64);
    c.r[6] = static_cast<uint32_t>(tx);
    c.r[5] = static_cast<uint32_t>(oy);
    c.r[4] = static_cast<uint32_t>(ox);
    call(c, 0x06049FCEu, thor::game::P59_3_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) <= 4) {
        m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD7E, 3u);
        m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD80, 0x00F0u);
        m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD8A, 4u);
        return;
    }
    c.r[5] = static_cast<uint32_t>(tx - ox);
    c.r[4] = static_cast<uint32_t>(ty - oy - 64);
    call(c, 0x0604A000u, thor::game::P59_3_FUNC_0606BFBC);
    int32_t ang = static_cast<int16_t>(c.r[0]);
    if (ang > 0x00B4) {
        ang -= 0x0168;
    }
    const uint32_t ang_fp = static_cast<uint32_t>(ang) << 16;
    c.r[4] = ang_fp;
    call(c, 0x0604A014u, thor::game::P59_3_FUNC_06077988);
    const int32_t dx = static_cast<int32_t>(c.r[0] << 4) >> 4;
    m.st32(obj + thor::game::P59_3_OFF_OBJ_ACC_X,
        m.ld32(obj + thor::game::P59_3_OFF_OBJ_ACC_X) + static_cast<uint32_t>(dx));
    c.r[4] = ang_fp;
    call(c, 0x0604A02Cu, thor::game::P59_3_FUNC_06077948);
    const int32_t dy = static_cast<int32_t>(13u * c.r[0]) >> 4;
    m.st32(obj + thor::game::P59_3_OFF_OBJ_ACC_Y,
        m.ld32(obj + thor::game::P59_3_OFF_OBJ_ACC_Y) + static_cast<uint32_t>(dy));
}

/// @brief Native override for `0x06052B30`.
inline void p59_3_f_06052B30(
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
    const uint32_t arg0 = c.r[4];
    const uint32_t obj = c.r[5];
    if ((static_cast<int8_t>(m.ld8(obj + thor::game::P59_3_OFF_OBJ_BYTE64)) & 2) != 0) {
        return;
    }
    const uint32_t sub = arg0 + thor::game::P59_3_OFF_SUBSTRUCT_D4;
    c.r[15] -= 12u;
    c.r[5] = obj;
    c.r[4] = arg0;
    call(c, 0x06052B54u, thor::game::P59_3_FUNC_0601B488);
    const int32_t ang = static_cast<int16_t>(c.r[0]);
    c.r[4] = static_cast<uint32_t>(ang);
    call(c, 0x06052B5Eu, thor::game::P59_3_FUNC_0601B18C);
    m.st8(obj + thor::game::P59_3_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(arg0 + thor::game::P59_3_OFF_OBJ_WORD6C)));
    c.r[4] = 0x00031000u;
    call(c, 0x06052B6Eu, thor::game::P59_3_FUNC_06004076);
    c.r[6] = c.r[0];
    c.r[5] = static_cast<uint32_t>(ang);
    c.r[4] = obj;
    call(c, 0x06052B78u, thor::game::P59_3_FUNC_0601B6E2);

    int32_t dir = static_cast<int16_t>(m.ld16(sub + 12u));
    const int32_t w14 = static_cast<int16_t>(m.ld16(sub + 14u));
    if (w14 > 0x0096 && w14 <= -30) {
        dir += 0x00B4;
        if (dir > 0x00B4) {
            dir -= 0x0168;
        }
    }
    const uint32_t out_buf = c.r[15] + 4u;
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 16u))) << 8;
    c.r[5] = static_cast<uint32_t>(dir);
    c.r[4] = out_buf;
    call(c, 0x06052BB0u, thor::game::P59_3_FUNC_0601B718);
    m.st32(obj + thor::game::P59_3_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P59_3_OFF_OBJ_POS_X32) + m.ld32(out_buf));
    m.st32(obj + thor::game::P59_3_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P59_3_OFF_OBJ_POS_Y32) + m.ld32(out_buf + 4u));
    c.r[15] += 12u;
}

/// @brief Native override for `0x06060DC2`.
inline void p59_3_f_06060DC2(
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
    const uint32_t sub = obj + thor::game::P59_3_OFF_SUBSTRUCT_D4;
    uint32_t actor = thor::game::P59_3_ACTOR_ARRAY_BASE;
    for (int32_t slot = thor::game::P59_3_ACTOR_COUNT; slot > 0; --slot) {
        if (slot != thor::game::P59_3_ACTOR_COUNT) {
            poll();
            actor += thor::game::P59_3_ACTOR_STRIDE;
        }
        if (static_cast<int16_t>(m.ld16(actor)) != 12) {
            continue;
        }
        if (static_cast<int16_t>(m.ld16(actor + thor::game::P59_3_OFF_OBJ_WORD4C)) == 5) {
            continue;
        }
        c.r[7] = 34u;
        c.r[6] = 16u;
        c.r[5] = actor;
        c.r[4] = obj;
        call(c, 0x06060DFCu, thor::game::P59_3_FUNC_06018DB4);
        if (c.r[0] == 0u) {
            continue;
        }
        if (static_cast<int16_t>(m.ld16(obj + thor::game::P59_3_OFF_OBJ_POS_Z))
            != static_cast<int16_t>(m.ld16(actor + thor::game::P59_3_OFF_OBJ_POS_Z))) {
            continue;
        }
        const uint32_t w18 = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 18u)));
        call(c, 0x06060E12u, thor::game::P59_3_FUNC_06009F44);
        const uint32_t thresh = (c.r[0] & 7u) + 6u;
        if (w18 >= thresh) {
            m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD4C, 4u);
            m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD7E, 17u);
        } else {
            m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD4C, 29u);
            m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD7E, 9u);
            m.st16(sub + 20u, 240u);
            m.st16(sub + 18u, static_cast<uint16_t>(static_cast<int16_t>(w18) + 1));
            m.st16(actor, 0u);
        }
        m.st16(sub + 26u, 1u);
        return;
    }
}

/// @brief Native override for `0x06060ECC`.
inline void p59_3_f_06060ECC(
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
    const uint32_t arg2 = c.r[6];
    const uint32_t sub = obj + thor::game::P59_3_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x06060EE6u, thor::game::P59_3_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u) {
        return;
    }
    const int32_t w88 = static_cast<int16_t>(m.ld16(obj + thor::game::P59_3_OFF_OBJ_WORD58));
    c.r[0] = 5u;
    call(c, 0x06060EF8u, thor::game::P59_3_FUNC_0606DD04);
    c.r[7] = c.r[0];
    c.r[6] = static_cast<uint32_t>(((w88 < 0) ? (w88 + 7) : w88) >> 3);
    c.r[5] = target;
    c.r[4] = obj;
    call(c, 0x06060F0Eu, thor::game::P59_3_FUNC_06018DB4);
    if (c.r[0] == 0u) {
        return;
    }
    if (arg2 == 3u) {
        m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD7E, 16u);
        m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD4C, 35u);
    } else {
        m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD7E, 15u);
        if (arg2 == 0u) {
            c.r[6] = 32u;
            c.r[5] = 1u;
            c.r[4] = obj;
            call(c, 0x06060F3Cu, thor::game::P59_3_FUNC_06013924);
            m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD4C,
                (static_cast<int32_t>(arg1) > 0) ? 18u : 19u);
        } else {
            m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD4C,
                (static_cast<int32_t>(arg1) > 0) ? 20u : 21u);
        }
    }
    m.st16(sub + 26u, 1u);
}

/// @brief Native override for `0x06006F60` (6-frame VDP2 scroll DMA/copy loop).
inline void p59_4_f_06006F60(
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
    m.st8(g::P59_4_ADDR_06093206, static_cast<uint8_t>(static_cast<int8_t>(m.ld8(g::P59_4_ADDR_06093206)) - 1));
    for (int iter = 0; iter < 6; ++iter) {
        if (iter != 0) {
            poll();
        }
        uint32_t dst = g::P59_4_ADDR_VDP2_DST;
        uint32_t src = g::P59_4_ADDR_VDP2_SRC;
        if (static_cast<int8_t>(m.ld8(g::P59_4_ADDR_06093207)) == 0) {
            const uint32_t prev = m.ld32(g::P59_4_ADDR_06096514);
            while (m.ld32(g::P59_4_ADDR_06096514) == prev) {
                poll();
            }
            if (static_cast<int8_t>(m.ld8(g::P59_4_ADDR_06093208)) != 0
                && (static_cast<int16_t>(m.ld16(g::P59_4_ADDR_06096A30)) & 0x80) != 0) {
                m.st8(g::P59_4_ADDR_06093208, 2u);
            }
            c.r[4] = 1u;
            call(c, 0x06006FB6u, g::P59_4_FUNC_06014D08);
        }
        for (int row = 0; row < 34; ++row) {
            for (int col = 0; col < 64; col += 2) {
                m.st32(dst, m.ld32(src)); m.st32(dst + 4u, m.ld32(src + 4u));
                src += 8u; dst += 8u;
            }
            dst += 0x100u; src += 0x100u;
        }
        for (int row = 0; row < 2; ++row) {
            for (int col = 0; col < 64; col += 2) {
                m.st32(dst, 0x11111111u); m.st32(dst + 4u, 0x11111111u);
                dst += 8u;
            }
            dst += 0x100u;
        }
    }
}

} // namespace

bool dispatch_0th2_p55_59_s24(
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
        case 0x0602BA9Cu: p59_3_f_0602BA9C(c, m, call, tail, poll); return true;
        case 0x0602D8D4u: p59_3_f_0602D8D4(c, m, call, tail, poll); return true;
        case 0x060405D8u: p59_3_f_060405D8(c, m, call, tail, poll); return true;
        case 0x06049FA6u: p59_3_f_06049FA6(c, m, call, tail, poll); return true;
        case 0x06052B30u: p59_3_f_06052B30(c, m, call, tail, poll); return true;
        case 0x06060DC2u: p59_3_f_06060DC2(c, m, call, tail, poll); return true;
        case 0x06060ECCu: p59_3_f_06060ECC(c, m, call, tail, poll); return true;
        case 0x06006F60u: p59_4_f_06006F60(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
