/// @file standalone_0th2_p60_64_s24_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 24.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p63_0th2_4.hpp"
#include "thor/game/p63_0th2_5.hpp"
#include "standalone_0th2_p60_64_helpers_b.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06054FEC` (apply radial knockback across 48 actors).
inline void p63_4_f_06054FEC(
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
    const uint32_t ref = c.r[4];
    c.r[15] -= 12u;
    const uint32_t out_xy = c.r[15] + 4u;
    uint32_t actor = thor::game::P63_4_PTR_06088D14;
    for (int32_t i = 48; i > 0; --i, actor += thor::game::P63_4_OBJ_STRIDE) {
        if (i != 48) poll();
        const int16_t id = p63_4_i16(m, actor);
        if (id <= 0 || id == 48) continue;
        if (static_cast<int8_t>(m.ld8(actor + thor::game::P63_4_OFF_OBJ_BYTE62)) != 0
            || (m.ld8(actor + thor::game::P63_4_OFF_OBJ_BYTE7) & 4u) != 0u) continue;
        if (id == 8 && static_cast<int8_t>(m.ld8(actor + thor::game::P63_4_OFF_OBJ_BYTE1E)) == 2) continue;
        c.r[5] = ref;
        c.r[4] = actor;
        call(c, 0x06055042u, thor::game::P63_4_FUNC_0601B488);
        const uint32_t angle = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        const uint32_t mag = (m.ld32(actor + thor::game::P63_4_OFF_OBJ_DWORDC) == 0u
            && p63_4_i16(m, actor + thor::game::P63_4_OFF_OBJ_WORD24) <= 34) ? 0x5800u : 0x0000B000u;
        c.r[6] = mag;
        c.r[5] = angle;
        c.r[4] = out_xy;
        call(c, 0x06055064u, thor::game::P63_4_FUNC_0601B718);
        m.st32(actor + thor::game::P63_4_OFF_OBJ_VEL_X, m.ld32(actor + thor::game::P63_4_OFF_OBJ_VEL_X) + m.ld32(out_xy));
        m.st32(actor + thor::game::P63_4_OFF_OBJ_VEL_Y, m.ld32(actor + thor::game::P63_4_OFF_OBJ_VEL_Y) + m.ld32(out_xy + 4u));
    }
    c.r[15] += 12u;
}

/// @brief Native override for `0x06055C94` (actor hit/damage/stun tick).
inline void p63_4_f_06055C94(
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
    const uint32_t sub = obj + thor::game::P63_4_OFF_SUBSTRUCT_D4;
    if (p63_4_i16(m, thor::game::P63_4_PTR_06088AFC) == 0) {
        m.st32(thor::game::P63_4_PTR_06088AF8, obj);
        m.st16(thor::game::P63_4_PTR_06088AFC, 2u);
    }
    m.st32(obj + thor::game::P63_4_OFF_OBJ_VEL_Z, 0u);
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P63_4_OFF_OBJ_BYTE62)) != 0) {
        m.st16(obj + thor::game::P63_4_OFF_OBJ_WORD50, static_cast<uint16_t>(p63_4_i16(m, obj + thor::game::P63_4_OFF_OBJ_WORD50) + 1));
        const int8_t b62 = static_cast<int8_t>(m.ld8(obj + thor::game::P63_4_OFF_OBJ_BYTE62) - 1u);
        m.st8(obj + thor::game::P63_4_OFF_OBJ_BYTE62, static_cast<uint8_t>(b62));
        if (b62 != 0) {
            c.r[4] = obj;
            call(c, 0x06055CD6u, thor::game::P63_4_FUNC_06056984);
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    m.st16(obj + thor::game::P63_4_OFF_OBJ_WORD6A, 0u);
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P63_4_OFF_OBJ_BYTE66)) == 0) { c.r[0] = 0u; return; }
    const int16_t hit_val = p63_4_i16(m, obj + thor::game::P63_4_OFF_OBJ_WORD68);
    m.st8(obj + thor::game::P63_4_OFF_OBJ_BYTE66, 0u);
    m.st16(obj + thor::game::P63_4_OFF_OBJ_WORD68, 0u);
    m.st16(obj + thor::game::P63_4_OFF_OBJ_WORD7C, static_cast<uint16_t>(static_cast<int32_t>(p63_4_i16(m, sub + 4u)) + 0x0000FFF0));
    if (hit_val == 0) { c.r[0] = 0u; return; }
    if ((static_cast<int8_t>(m.ld8(obj + thor::game::P63_4_OFF_OBJ_BYTE64)) & 2) != 0) {
        m.st8(obj + thor::game::P63_4_OFF_OBJ_BYTE64, 0u);
        c.r[0] = 0u;
        return;
    }
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(hit_val));
    c.r[5] = m.ld32(obj + thor::game::P63_4_OFF_OBJ_DWORD_C0);
    c.r[4] = obj;
    call(c, 0x06055D1Au, thor::game::P63_4_FUNC_06055B58);
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(hit_val));
    c.r[4] = obj;
    call(c, 0x06055D20u, thor::game::P63_4_FUNC_06055AF8);
    m.st16(obj + thor::game::P63_4_OFF_OBJ_WORD76, static_cast<uint16_t>(c.r[0]));
    if (static_cast<int16_t>(c.r[0]) == 0) { c.r[0] = 0u; return; }
    c.r[4] = obj;
    call(c, 0x06055D30u, thor::game::P63_4_FUNC_06055C0E);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060677A8` (spawner/timer tick).
inline void p63_4_f_060677A8(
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
    const uint32_t sub = obj + thor::game::P63_4_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x060677B8u, thor::game::P63_4_FUNC_06061352);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    call(c, 0x060677C0u, thor::game::P63_4_FUNC_0606773C);
    const int16_t timer = p63_4_i16(m, obj + thor::game::P63_4_OFF_OBJ_WORD80);
    if (timer == 0) {
        const int16_t rem = p63_4_i16(m, sub + 12u);
        if (rem == 0) {
            if ((m.ld8(obj + thor::game::P63_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
                m.st16(m.ld32(sub + 16u) - 2u, 0u);
                m.st16(obj, 0u);
            }
            c.r[0] = 1u;
            return;
        }
        c.r[5] = 2u; c.r[4] = obj;
        call(c, 0x060677E6u, thor::game::P63_4_FUNC_06067D7A);
        if (c.r[0] != 0u) {
            int16_t w76 = static_cast<int16_t>(m.ld16(obj + thor::game::P63_4_OFF_OBJ_WORD76) + 2u);
            if (w76 >= 42) w76 = static_cast<int16_t>(w76 - 42);
            m.st16(obj + thor::game::P63_4_OFF_OBJ_WORD76, static_cast<uint16_t>(w76));
            m.st16(sub + 12u, static_cast<uint16_t>(rem - 1));
            m.st16(sub + 14u, static_cast<uint16_t>(m.ld16(sub + 14u) + 1u));
        }
        c.r[0] = 1u;
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    m.st16(obj + thor::game::P63_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next > 0 && (m.ld32(obj + thor::game::P63_4_OFF_OBJ_DWORD8) & 0x1F80u) == 0u) {
        c.r[6] = thor::game::P63_4_FUNC_06063874; c.r[5] = 5u; c.r[4] = obj;
        call(c, 0x06067846u, thor::game::P63_4_FUNC_0600E384);
        c.r[0] = 0u;
        return;
    }
    m.st16(obj + thor::game::P63_4_OFF_OBJ_WORD80, 0u);
    m.st8(obj + thor::game::P63_4_OFF_OBJ_BYTE5, m.ld8(obj + thor::game::P63_4_OFF_OBJ_BYTE5) & 0xF7u);
    c.r[5] = 32u; c.r[4] = obj;
    call(c, 0x06067838u, thor::game::P63_4_FUNC_0600B1E6);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0600B030` (4bpp glyph blitter to VDP2 VRAM).
inline void p63_5_f_0600B030(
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
    const uint32_t ch = static_cast<uint8_t>(c.r[4]);
    const int32_t min_x = static_cast<int8_t>(c.r[7]);
    const int32_t max_x = static_cast<int8_t>(m.ld8(c.r[15] + 3u)); // 5th arg on caller stack
    const int32_t stride = 0x0200 - ((max_x - min_x) + 1);
    const int32_t glyph_base = static_cast<int32_t>((ch - 32u) << 6) + thor::game::p63_5_half_trunc(min_x);
    uint32_t dst = thor::game::P63_5_ADDR_25E00000
        + static_cast<uint32_t>((static_cast<int16_t>(c.r[6]) << 9) + static_cast<int16_t>(c.r[5]));

    for (int32_t row_off = 0; row_off < 88; row_off += 8) {
        if (row_off != 0) {
            poll();
        }
        uint32_t src = thor::game::P63_5_ADDR_05C1E410 + static_cast<uint32_t>(glyph_base + (row_off >> 1));
        for (int32_t x = min_x; x <= max_x; ++x) {
            if (x != min_x) {
                poll();
            }
            const uint8_t packed = m.ld8(src);
            const uint8_t nib = ((x & 1) != 0)
                ? static_cast<uint8_t>(++src, packed & 0x0Fu)
                : static_cast<uint8_t>(packed >> 4);
            if (nib != 0u) {
                m.st8(dst, nib);
            }
            ++dst;
        }
        dst += static_cast<uint32_t>(stride);
    }
}

/// @brief Native override for `0x0602D144`.
inline void p63_5_f_0602D144(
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
    const uint32_t parent = c.r[4];
    if ((m.ld16(thor::game::P63_5_PTR_06088B0A) & 15u) != 0u) {
        return;
    }
    call(c, 0x0602D15Au, thor::game::P63_5_FUNC_060138C0);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        return;
    }
    c.r[5] = obj;
    c.r[4] = parent;
    call(c, 0x0602D168u, thor::game::P63_5_FUNC_06019386);
    c.r[6] = 0u;
    c.r[5] = thor::game::P63_5_DATA_002EDD88;
    c.r[4] = obj;
    call(c, 0x0602D172u, thor::game::P63_5_FUNC_06019A34);

    m.st8(obj + thor::game::P63_5_OFF_OBJ_BYTE1E, 2u);
    m.st16(obj + thor::game::P63_5_OFF_OBJ_HALF_W, 1u);
    m.st16(obj + thor::game::P63_5_OFF_OBJ_HALF_H, 1u);
    m.st8(obj + thor::game::P63_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P63_5_OFF_OBJ_BYTE7) | 0x11u);
    m.st8(obj + thor::game::P63_5_OFF_OBJ_BYTE1C, m.ld8(obj + thor::game::P63_5_OFF_OBJ_BYTE1C) | 4u);

    c.r[6] = 5u;
    c.r[5] = 17u;
    c.r[4] = obj;
    call(c, 0x0602D19Cu, thor::game::P63_5_FUNC_0600B204);
    call(c, 0x0602D1A2u, thor::game::P63_5_FUNC_06009F44);
    const uint32_t rnd = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 12);

    const int8_t dir = static_cast<int8_t>(m.ld8(obj + thor::game::P63_5_OFF_OBJ_BYTE5C));
    if (dir == 0 || dir == 2) {
        m.st32(obj + thor::game::P63_5_OFF_OBJ_VEL_Y, (dir == 0) ? 0x00100000u : 0xFFF00000u);
        m.st32(obj + thor::game::P63_5_OFF_OBJ_VEL_X, rnd);
    } else if (dir == 1 || dir == 3) {
        m.st32(obj + thor::game::P63_5_OFF_OBJ_VEL_X, (dir == 1) ? 0xFFE80000u : 0x00180000u);
        m.st32(obj + thor::game::P63_5_OFF_OBJ_VEL_Y, rnd);
    }
    m.st8(obj + thor::game::P63_5_OFF_OBJ_BYTE5C, 0u);
}

/// @brief Native override for `0x0603AA44`.
inline void p63_5_f_0603AA44(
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
    p63_5_state_check(c, m, call, tail, poll, 22u, 23u, 0x0603AA5Au, 0x0603AA6Eu, 0x0603AAECu, 0x0603AAF6u);
}

/// @brief Native override for `0x0603AE1C`.
inline void p63_5_f_0603AE1C(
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
    p63_5_state_check(c, m, call, tail, poll, 38u, 37u, 0x0603AE32u, 0x0603AE46u, 0x0603AEC4u, 0x0603AECEu);
}

/// @brief Native override for `0x0605570C`.
inline void p63_5_f_0605570C(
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
    p63_5_spawn_proj_pair(c, m, call, tail, poll, 0x00140000u, 0x0140, thor::game::P63_5_FUNC_06052888, 0x00041000u,
        0x0605572Eu, 0x06055740u, 0x0605578Eu, 0x060557A2u);
}

/// @brief Native override for `0x06055B58`.
inline void p63_5_f_06055B58(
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
    p63_5_spawn_proj_pair(c, m, call, tail, poll, 0x00250000u, 0x01C0, thor::game::P63_5_FUNC_06056888, 0x0004C000u,
        0x06055B7Au, 0x06055B8Cu, 0x06055BD8u, 0x06055BECu);
}

} // namespace

bool dispatch_0th2_p60_64_s24(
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
        case 0x06054FECu: p63_4_f_06054FEC(c, m, call, tail, poll); return true;
        case 0x06055C94u: p63_4_f_06055C94(c, m, call, tail, poll); return true;
        case 0x060677A8u: p63_4_f_060677A8(c, m, call, tail, poll); return true;
        case 0x0600B030u: p63_5_f_0600B030(c, m, call, tail, poll); return true;
        case 0x0602D144u: p63_5_f_0602D144(c, m, call, tail, poll); return true;
        case 0x0603AA44u: p63_5_f_0603AA44(c, m, call, tail, poll); return true;
        case 0x0603AE1Cu: p63_5_f_0603AE1C(c, m, call, tail, poll); return true;
        case 0x0605570Cu: p63_5_f_0605570C(c, m, call, tail, poll); return true;
        case 0x06055B58u: p63_5_f_06055B58(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
