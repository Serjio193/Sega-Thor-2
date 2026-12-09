/// @file standalone_0th2_p60_64_s31_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 31.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p64_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602FE78` (actor AI state transition).
inline void p64_5_f_0602FE78(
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
    const uint32_t sub = obj + thor::game::P64_5_OFF_SUBSTRUCT_D4;
    const uint8_t b7 = m.ld8(obj + thor::game::P64_5_OFF_OBJ_BYTE7);
    if ((b7 & 0x10u) != 0u) {
        m.st8(obj + thor::game::P64_5_OFF_OBJ_BYTE7, b7 & 0xEFu);
    }
    c.r[4] = obj;
    call(c, 0x0602FE9Cu, thor::game::P64_5_FUNC_0602FB40);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0602FEA4u, thor::game::P64_5_FUNC_0602FD24);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0602FEACu, thor::game::P64_5_FUNC_0602F804);
    if (c.r[0] != 0u) {
        return;
    }
    call(c, 0x0602FEB6u, thor::game::P64_5_FUNC_06009F44);
    const uint32_t rnd = c.r[0];
    if (rnd < 0x70000000u) {
        m.st8(obj + thor::game::P64_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(rnd & 3u));
        c.r[5] = 0x00018000u;
        c.r[4] = obj;
        call(c, 0x0602FECEu, thor::game::P64_5_FUNC_0601980E);
        m.st16(obj + thor::game::P64_5_OFF_OBJ_WORD7E, 1u);
        m.st16(obj + thor::game::P64_5_OFF_OBJ_WORD4C, 1u);
        call(c, 0x0602FEDAu, thor::game::P64_5_FUNC_06009F44);
        m.st16(obj + thor::game::P64_5_OFF_OBJ_WORD80, static_cast<uint16_t>((c.r[0] & 0x7Fu) + 120u));
        return;
    }
    if (rnd < 0xC0000000u) {
        c.r[5] = 2u;
        c.r[4] = obj;
        call(c, 0x0602FEF6u, thor::game::P64_5_FUNC_06018F5C);
        const uint32_t col_obj = m.ld32(obj + thor::game::P64_5_OFF_OBJ_COL_48);
        const uint32_t col_gbl = m.ld32(thor::game::P64_5_ADDR_060917CC);
        if ((col_gbl & 0x000FFFFFu) == (col_obj & 0x000FFFFFu)) {
            c.r[4] = 120u;
            call(c, 0x0602FF12u, thor::game::P64_5_FUNC_06019344);
            m.st32(sub + 12u, c.r[0]);
            if (c.r[0] != 0u) {
                m.st16(obj + thor::game::P64_5_OFF_OBJ_WORD7E, 18u);
                m.st16(obj + thor::game::P64_5_OFF_OBJ_WORD4C, 15u);
                return;
            }
        }
    }
    call(c, 0x0602FF2Au, thor::game::P64_5_FUNC_06009F44);
    m.st16(obj + thor::game::P64_5_OFF_OBJ_WORD7E, 0u);
    m.st16(obj + thor::game::P64_5_OFF_OBJ_WORD4C, 0u);
    m.st16(obj + thor::game::P64_5_OFF_OBJ_WORD80, static_cast<uint16_t>((c.r[0] & 0x7Fu) + 60u));
}

/// @brief Native override for `0x0605D9E4` (bounded hit-effect spawn).
inline void p64_5_f_0605D9E4(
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
    const uint32_t gobj = thor::game::P64_5_OBJ_06088F3C;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P64_5_OFF_OBJ_WORD6C)));
    c.r[4] = 0x00A0u;
    call(c, 0x0605DA00u, thor::game::P64_5_FUNC_0600406C);
    const int32_t v0 = static_cast<int16_t>(c.r[0]);
    const int16_t prev_cnt = static_cast<int16_t>(m.ld16(thor::game::P64_5_ADDR_060886F0));
    m.st16(thor::game::P64_5_ADDR_060886F0, static_cast<uint16_t>(prev_cnt - static_cast<int16_t>(v0)));

    c.r[15] -= 8u;
    const uint32_t box_ptr = c.r[15];
    c.r[7] = 70u;
    c.r[6] = 24u;
    c.r[5] = box_ptr;
    c.r[4] = obj;
    call(c, 0x0605DA1Cu, thor::game::P64_5_FUNC_0601B94C);

    const int32_t gx = static_cast<int16_t>(m.ld16(gobj + thor::game::P64_5_OFF_OBJ_POS_X));
    const int32_t gy = static_cast<int16_t>(m.ld16(gobj + thor::game::P64_5_OFF_OBJ_POS_Y));
    const int32_t gz = static_cast<int16_t>(m.ld16(gobj + thor::game::P64_5_OFF_OBJ_POS_Z));
    const int32_t oz = static_cast<int16_t>(m.ld16(obj + thor::game::P64_5_OFF_OBJ_POS_Z));

    int32_t x0 = gx + static_cast<int8_t>(m.ld8(gobj + 31u));
    const int32_t bx0 = static_cast<int16_t>(m.ld16(box_ptr + 0u));
    if (x0 < bx0) { x0 = bx0; }
    int32_t x1 = gx + static_cast<int8_t>(m.ld8(gobj + 32u));
    const int32_t bx1 = static_cast<int16_t>(m.ld16(box_ptr + 4u));
    if (x1 >= bx1) { x1 = bx1; }

    int32_t y0 = gy + static_cast<int8_t>(m.ld8(gobj + 33u));
    const int32_t by0 = static_cast<int16_t>(m.ld16(box_ptr + 2u));
    if (y0 < by0) { y0 = by0; }
    int32_t y1 = gy + static_cast<int8_t>(m.ld8(gobj + 34u));
    const int32_t by1 = static_cast<int16_t>(m.ld16(box_ptr + 6u));
    if (y1 >= by1) { y1 = by1; }
    c.r[15] += 8u;

    int32_t z1 = gz + static_cast<int16_t>(m.ld16(gobj + 36u));
    const int32_t oz1 = oz + static_cast<int16_t>(m.ld16(obj + thor::game::P64_5_OFF_OBJ_WORD24));
    if (z1 >= oz1) { z1 = oz1; }
    int32_t z0 = gz + static_cast<int8_t>(m.ld8(gobj + 35u));
    if (z0 < oz) { z0 = oz; }

    const int32_t cx = x0 + ((x1 - x0) >> 1);
    const int32_t cy = y0 + (((y1 - y0) >> 1) - ((z0 + ((z1 - z0) >> 1)) >> 1));
    const int32_t idx = static_cast<int16_t>(m.ld16(gobj)) - 5;
    c.r[7] = static_cast<uint32_t>(v0);
    c.r[6] = static_cast<uint32_t>(cy);
    c.r[5] = static_cast<uint32_t>(cx);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(
        m.ld16(thor::game::P64_5_TBL_06085FB0 + static_cast<uint32_t>(idx << 1))));
    call(c, 0x0605DAC8u, thor::game::P64_5_FUNC_0600EC96);
    c.r[6] = 30u;
    c.r[5] = 120u;
    c.r[4] = gobj;
    call(c, 0x0605DAD2u, thor::game::P64_5_FUNC_06013924);
}

/// @brief Native override for `0x06074BC4` (ring-buffer DMA/copy helper).
inline void p64_5_f_06074BC4(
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
    const uint32_t obj = m.ld32(c.r[4]);
    const uint32_t sub = obj + 52u;
    const uint32_t info = m.ld32(obj + 0x013Cu);
    if (m.ld32(sub + 108u) == 0u || m.ld32(sub + 0x84u) != 0u) {
        return;
    }
    const uint32_t mul = (m.ld8(info + 38u) == 8u) ? 1u : 2u;
    const uint32_t raw_len = m.ld32(sub + 124u);
    c.r[2] = raw_len;
    c.r[1] = raw_len * mul;
    c.r[0] = 15u;
    call(c, 0x06074C18u, thor::game::P64_5_FUNC_0606DDB8);
    uint32_t len = c.r[0] & 0xFFFFFFFCu;

    c.r[15] -= 16u;
    const uint32_t sp = c.r[15];
    c.r[15] -= 4u;
    m.st32(c.r[15], sp + 12u);
    c.r[7] = sp + 8u;
    c.r[6] = sp + 12u;
    c.r[5] = sp + 4u;
    call(c, 0x06074C34u, thor::game::P64_5_FUNC_06073284);
    c.r[15] += 4u;

    if (m.ld32(sp + 12u) < len) {
        c.r[15] += 16u;
        return;
    }
    m.st32(sub + 0x84u, 1u);
    const uint32_t sz1 = m.ld32(sp + 4u);
    const bool mono = (m.ld8(info + 37u) == 1u);
    if (len <= sz1) {
        const uint32_t half = static_cast<uint32_t>(static_cast<int32_t>(len) >> 1);
        if (!mono) {
            c.r[6] = half;
            c.r[5] = 0u;
            c.r[4] = m.ld32(sp + 8u);
            call(c, 0x06074C68u, thor::game::P64_5_FUNC_0607337C);
        }
        c.r[6] = half;
        c.r[5] = 0u;
        c.r[4] = m.ld32(sp);
        call(c, 0x06074C70u, thor::game::P64_5_FUNC_0607337C);
    } else {
        const uint32_t half_sz1 = sz1 >> 1;
        if (!mono) {
            c.r[6] = half_sz1;
            c.r[5] = 0u;
            c.r[4] = m.ld32(sp + 8u);
            call(c, 0x06074C9Cu, thor::game::P64_5_FUNC_0607337C);
        }
        c.r[6] = half_sz1;
        c.r[5] = 0u;
        c.r[4] = m.ld32(sp);
        call(c, 0x06074CA6u, thor::game::P64_5_FUNC_0607337C);
        len -= sz1;
        const uint32_t base = m.ld32(obj + 32u);
        m.st32(sp, base);
        m.st32(sp + 8u, base + (m.ld32(sub + 112u) & 0xFFFFFFFEu));
        const uint32_t half_rem = static_cast<uint32_t>(static_cast<int32_t>(len) >> 1);
        if (!mono) {
            c.r[6] = half_rem;
            c.r[5] = 0u;
            c.r[4] = m.ld32(sp + 8u);
            call(c, 0x06074CD8u, thor::game::P64_5_FUNC_0607337C);
        }
        c.r[6] = half_rem;
        c.r[5] = 0u;
        c.r[4] = m.ld32(sp);
        call(c, 0x06074CE0u, thor::game::P64_5_FUNC_0607337C);
    }
    c.r[15] += 16u;
}

} // namespace

bool dispatch_0th2_p60_64_s31(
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
        case 0x0602FE78u: p64_5_f_0602FE78(c, m, call, tail, poll); return true;
        case 0x0605D9E4u: p64_5_f_0605D9E4(c, m, call, tail, poll); return true;
        case 0x06074BC4u: p64_5_f_06074BC4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
