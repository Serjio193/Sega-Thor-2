/// @file standalone_0th2_p60_64_s29_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 29.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p64_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06048F00` (activate linked projectile/effect child).
inline void p64_4_f_06048F00(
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
    const uint32_t child = m.ld32(obj + thor::game::P64_4_OFF_SUBSTRUCT_D4 + 4u);
    if (static_cast<int16_t>(m.ld16(child)) != -1) {
        return;
    }
    m.st8(child + thor::game::P64_4_OFF_OBJ_BYTE07, static_cast<uint8_t>(m.ld8(child + thor::game::P64_4_OFF_OBJ_BYTE07) | 9u));
    m.st8(child + thor::game::P64_4_OFF_OBJ_BYTE06, static_cast<uint8_t>(m.ld8(child + thor::game::P64_4_OFF_OBJ_BYTE06) & 0xFBu));
    c.r[5] = child;
    c.r[4] = obj;
    call(c, 0x06048F2Au, thor::game::P64_4_FUNC_06019386);
    c.r[6] = 0x002FDAB4u;
    c.r[5] = 0x002F0390u;
    c.r[4] = child;
    call(c, 0x06048F34u, thor::game::P64_4_FUNC_06019A34);
    c.r[5] = 0u;
    c.r[4] = child;
    call(c, 0x06048F3Cu, thor::game::P64_4_FUNC_0600B1E6);

    m.st8(child + thor::game::P64_4_OFF_OBJ_BYTE07, static_cast<uint8_t>(m.ld8(child + thor::game::P64_4_OFF_OBJ_BYTE07) & 0xEFu));
    m.st8(child + thor::game::P64_4_OFF_OBJ_BYTE5F, 5u);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD26, 2u);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD28, 2u);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD58, 24u);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD5A, 24u);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD74, 16u);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD72, 16u);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD02, 0x0100u);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD7E, 8u);
    m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_X32, 0u);
    m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_Y32, 0u);
    m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_Z, 0u);

    const int32_t spd = thor::game::p64_4_burst_speed(m.ld8(obj + thor::game::P64_4_OFF_OBJ_BYTE61));
    switch (static_cast<int8_t>(m.ld8(obj + thor::game::P64_4_OFF_OBJ_BYTE5C))) {
        case 0: m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(-spd)); break;
        case 1: m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(spd)); break;
        case 2: m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(spd)); break;
        case 3: m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(-spd)); break;
        default: break;
    }
}

/// @brief Native override for `0x0604BCD8` (target proximity lunge/attack trigger).
inline void p64_4_f_0604BCD8(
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
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x0604BCE8u, thor::game::P64_4_FUNC_0601A4C6);
    const uint32_t other = c.r[0];
    if (other == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint8_t b61 = m.ld8(obj + thor::game::P64_4_OFF_OBJ_BYTE61);
    const int32_t obj_z = static_cast<int16_t>(m.ld16(obj + thor::game::P64_4_OFF_OBJ_POS_Z));
    const int32_t other_z = static_cast<int16_t>(m.ld16(other + thor::game::P64_4_OFF_OBJ_POS_Z));
    if (b61 > 3u && obj_z == other_z) {
        c.r[7] = 40u;
        c.r[6] = 16u;
        c.r[5] = other;
        c.r[4] = obj;
        call(c, 0x0604BD10u, thor::game::P64_4_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            c.r[5] = 0x000F0000u;
            m.st16(obj + thor::game::P64_4_OFF_OBJ_WORD4C, 14u);
            m.st16(obj + thor::game::P64_4_OFF_OBJ_WORD7E, 18u);
            m.st16(obj + thor::game::P64_4_OFF_OBJ_WORD80, 80u);
            c.r[4] = obj;
            call(c, 0x0604BD2Cu, thor::game::P64_4_FUNC_0604BC20);
            const int32_t vx = static_cast<int32_t>(m.ld32(obj + thor::game::P64_4_OFF_OBJ_VEL_X32));
            const int32_t vy = static_cast<int32_t>(m.ld32(obj + thor::game::P64_4_OFF_OBJ_VEL_Y32));
            m.st32(obj + thor::game::P64_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(thor::game::p64_4_div2_trunc(vx)));
            m.st32(obj + thor::game::P64_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(thor::game::p64_4_div2_trunc(vy)));
            m.st32(obj + thor::game::P64_4_OFF_OBJ_VEL_Z, 0x00050000u);
            c.r[0] = 1u;
            return;
        }
    }
    if ((obj_z + 80) > other_z && (obj_z - 80) < other_z) {
        c.r[7] = (static_cast<uint32_t>(b61) + 7u) << 3;
        c.r[6] = 24u;
        c.r[5] = other;
        c.r[4] = obj;
        call(c, 0x0604BD80u, thor::game::P64_4_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            c.r[5] = 0x00030000u;
            m.st16(obj + thor::game::P64_4_OFF_OBJ_WORD4C, 14u);
            m.st16(obj + thor::game::P64_4_OFF_OBJ_WORD7E, 9u);
            c.r[4] = obj;
            call(c, 0x0604BD96u, thor::game::P64_4_FUNC_0604BC20);
            m.st32(obj + thor::game::P64_4_OFF_OBJ_VEL_Z, 0x00060000u);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06054DB6` (spawn linked child/segment actor).
inline void p64_4_f_06054DB6(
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
    const uint32_t sub = obj + thor::game::P64_4_OFF_SUBSTRUCT_D4;
    c.r[4] = 1u;
    call(c, 0x06054DCEu, thor::game::P64_4_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t link = m.ld32(sub + 16u);
    const uint32_t base_src = (link != 0u) ? link : obj;
    c.r[2] = base_src;
    c.r[1] = child;
    c.r[0] = 0x0114u;
    call(c, 0x06054DEAu, thor::game::P64_4_FUNC_0606DF28);

    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD02, 32u);
    m.st8(child + thor::game::P64_4_OFF_OBJ_BYTE5D, 32u);
    uint16_t size_val = 54u;
    if (obj != base_src) {
        c.r[5] = 0x013Cu;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(base_src + thor::game::P64_4_OFF_OBJ_WORD58)));
        call(c, 0x06054E06u, thor::game::P64_4_FUNC_0600406C);
        size_val = static_cast<uint16_t>(c.r[0]);
    }
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD5A, size_val);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD58, size_val);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD26, 1u);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD28, 1u);
    m.st8(child + thor::game::P64_4_OFF_OBJ_BYTE5C, 0u);
    if (obj != base_src) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(base_src + thor::game::P64_4_OFF_OBJ_WORD5A)));
        c.r[4] = 40u;
        call(c, 0x06054E2Eu, thor::game::P64_4_FUNC_0600406C);
        const uint16_t z = m.ld16(child + thor::game::P64_4_OFF_OBJ_POS_Z);
        m.st16(child + thor::game::P64_4_OFF_OBJ_POS_Z, static_cast<uint16_t>(z + static_cast<uint16_t>(c.r[0])));
    }
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD2A, m.ld16(child + thor::game::P64_4_OFF_OBJ_POS_Z));
    c.r[4] = child;
    call(c, 0x06054E44u, thor::game::P64_4_FUNC_0600DEDC);

    m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_Z, 0u);
    m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_X32, 0u);
    m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_Y32, 0u);
    const uint32_t child_sub = child + thor::game::P64_4_OFF_SUBSTRUCT_D4;
    m.st32(child_sub, base_src);
    m.st32(child_sub + 16u, 0u);
    if (obj == base_src) {
        m.st32(sub + 20u, child);
    } else {
        m.st32(base_src + thor::game::P64_4_OFF_SUBSTRUCT_D4 + 16u, child);
    }

    c.r[6] = thor::game::P64_4_TBL_06085E34;
    c.r[5] = 36u;
    c.r[4] = child;
    call(c, 0x06054E6Eu, thor::game::P64_4_FUNC_0601BF98);
    m.st32(sub + 16u, child);
    m.st16(sub + 24u, static_cast<uint16_t>(m.ld16(sub + 24u) - 1u));
    c.r[5] = 0x013Cu;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 26u)));
    call(c, 0x06054E80u, thor::game::P64_4_FUNC_0600406C);
    m.st16(sub + 26u, static_cast<uint16_t>(c.r[0]));
    c.r[0] = child;
}

/// @brief Native override for `0x0605BE40` (spawn particle/debris burst loop).
inline void p64_4_f_0605BE40(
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
    int32_t count = static_cast<int32_t>(c.r[5]);
    const uint32_t arg2 = c.r[6];
    c.r[6] = 30u;
    c.r[5] = 14u;
    c.r[4] = obj;
    call(c, 0x0605BE64u, thor::game::P64_4_FUNC_06013924);
    if (count <= 0) {
        return;
    }
    const uint32_t z_base = (arg2 << 1) + 8u;
    const uint16_t size_w = static_cast<uint16_t>(static_cast<int16_t>(arg2 & 0xFFFFu) + 0x0100);

    while (count > 0) {
        c.r[4] = 0x00F0u;
        call(c, 0x0605BE8Eu, thor::game::P64_4_FUNC_06019344);
        const uint32_t child = c.r[0];
        if (child != 0u) {
            c.r[5] = child;
            c.r[4] = obj;
            call(c, 0x0605BEA2u, thor::game::P64_4_FUNC_06019386);
            m.st16(child + thor::game::P64_4_OFF_SUBSTRUCT_D4 + 14u, 3u);
            m.st8(child + thor::game::P64_4_OFF_OBJ_BYTE1E, 2u);
            m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_X32, 0u);
            m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_Y32, 0u);
            m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_Z, 0u);
            m.st32(child + thor::game::P64_4_OFF_OBJ_FIELD_B4, 0u);
            m.st32(child + thor::game::P64_4_OFF_OBJ_FIELD_B0, 0u);
            m.st16(child + thor::game::P64_4_OFF_OBJ_WORD7E, 4u);
            call(c, 0x0605BEC8u, thor::game::P64_4_FUNC_06009F44);
            m.st16(child + thor::game::P64_4_OFF_OBJ_WORD4C, static_cast<uint16_t>((c.r[0] & 3u) + 27u));
            m.st16(child + thor::game::P64_4_OFF_OBJ_WORD26, 3u);
            m.st16(child + thor::game::P64_4_OFF_OBJ_WORD28, 2u);
            m.st16(child + thor::game::P64_4_OFF_OBJ_WORD72, m.ld16(child + thor::game::P64_4_OFF_OBJ_WORD74));
            m.st8(child + thor::game::P64_4_OFF_OBJ_BYTE07, static_cast<uint8_t>((m.ld8(child + thor::game::P64_4_OFF_OBJ_BYTE07) | 17u) & 247u));

            call(c, 0x0605BEF6u, thor::game::P64_4_FUNC_06009F44);
            const int32_t fac = (static_cast<int32_t>(c.r[0] & 15u) * 2) - 15;
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P64_4_OFF_OBJ_WORD58)));
            c.r[0] = 72u;
            call(c, 0x0605BF0Au, thor::game::P64_4_FUNC_0606DD04);
            const int32_t dx = static_cast<int16_t>(c.r[0]) * static_cast<int16_t>(fac);
            m.st16(child + thor::game::P64_4_OFF_OBJ_WORD38, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(child + thor::game::P64_4_OFF_OBJ_WORD38)) + dx));

            call(c, 0x0605BF1Eu, thor::game::P64_4_FUNC_06009F44);
            const uint32_t rnd3a = c.r[0] & 3u;
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P64_4_OFF_OBJ_WORD58)));
            c.r[0] = 80u;
            call(c, 0x0605BF2Cu, thor::game::P64_4_FUNC_0606DD04);
            const int32_t dy = static_cast<int32_t>(c.r[0] * rnd3a) + 20;
            m.st16(child + thor::game::P64_4_OFF_OBJ_WORD3C, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(child + thor::game::P64_4_OFF_OBJ_WORD3C)) + dy));

            call(c, 0x0605BF42u, thor::game::P64_4_FUNC_06009F44);
            const uint32_t rnd3b = c.r[0] & 3u;
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P64_4_OFF_OBJ_WORD58)));
            c.r[0] = 80u;
            call(c, 0x0605BF50u, thor::game::P64_4_FUNC_0606DD04);
            const int32_t dz = static_cast<int32_t>(c.r[0] * rnd3b) + 80;
            m.st16(child + thor::game::P64_4_OFF_OBJ_WORD34, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(child + thor::game::P64_4_OFF_OBJ_WORD34)) + dz));

            call(c, 0x0605BF60u, thor::game::P64_4_FUNC_06009F44);
            m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_Z, ((c.r[0] & 7u) + z_base) << 13);

            call(c, 0x0605BF72u, thor::game::P64_4_FUNC_06009F44);
            const int32_t vx_m = static_cast<int32_t>((c.r[0] & 3u) << 1) - 3;
            m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_X32, (static_cast<uint32_t>(vx_m) * arg2) << 13);

            call(c, 0x0605BF8Eu, thor::game::P64_4_FUNC_06009F44);
            const int32_t vy_m = static_cast<int32_t>((c.r[0] & 3u) << 1) - 3;
            m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_Y32, (static_cast<uint32_t>(vy_m) * arg2) << 13);

            m.st16(child + thor::game::P64_4_OFF_OBJ_WORD58, size_w);
            m.st16(child + thor::game::P64_4_OFF_OBJ_WORD5A, size_w);
            m.st16(child + thor::game::P64_4_OFF_OBJ_WORD80, 0u);
            m.st16(child + thor::game::P64_4_OFF_OBJ_WORD8A, 0u);
        }
        --count;
        if (count > 0) {
            poll();
        }
    }
}

} // namespace

bool dispatch_0th2_p60_64_s29(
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
        case 0x06048F00u: p64_4_f_06048F00(c, m, call, tail, poll); return true;
        case 0x0604BCD8u: p64_4_f_0604BCD8(c, m, call, tail, poll); return true;
        case 0x06054DB6u: p64_4_f_06054DB6(c, m, call, tail, poll); return true;
        case 0x0605BE40u: p64_4_f_0605BE40(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
