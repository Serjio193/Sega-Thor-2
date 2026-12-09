/// @file standalone_0th2_p60_64_s28_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 28.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p64_0th2_3.hpp"
#include "thor/game/p64_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0600D708` (emit VDP1 sprite command from frame table).
inline void p64_3_f_0600D708(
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
    const int32_t idx = static_cast<int16_t>(c.r[4]);
    if (idx > static_cast<int16_t>(m.ld16(thor::game::P64_3_ADDR_202C1ED0))) {
        return;
    }
    const int8_t flip_arg = static_cast<int8_t>(c.r[5]);
    const uint16_t px = static_cast<uint16_t>(c.r[6]);
    const uint16_t py = static_cast<uint16_t>(c.r[7]);
    const uint16_t arg4 = m.ld16(c.r[15] + 2u);
    const uint16_t arg5 = m.ld16(c.r[15] + 6u);

    const uint32_t entry = thor::game::P64_3_ADDR_002C1ED6 +
                           m.ld16(thor::game::P64_3_ADDR_202C1ED2 + static_cast<uint32_t>(idx << 1));
    const uint16_t w0 = m.ld16(entry);
    const uint8_t b2 = m.ld8(entry + 2u);
    const uint8_t b3 = m.ld8(entry + 3u);
    const uint16_t w4 = m.ld16(entry + 4u);
    const int8_t flag2 = static_cast<int8_t>(m.ld16(entry + 6u) & 2u);

    uint32_t cmd4 = static_cast<uint32_t>(w4 & 0x0Fu) << 4;
    cmd4 += (flag2 != 0) ? 0x3200u : 0x2200u;

    const uint32_t cmd_ptr = m.ld32(thor::game::P64_3_ADDR_0609650C);
    m.st16(cmd_ptr, thor::game::p64_3_vdp1_cmd0(b2));
    m.st16(cmd_ptr + 4u, (flip_arg != 0) ? 0x0180u : 0x0080u);
    m.st16(cmd_ptr + 6u, static_cast<uint16_t>(cmd4));
    m.st16(cmd_ptr + 8u, static_cast<uint16_t>(w0 + 0x1080u));
    m.st16(cmd_ptr + 10u, static_cast<uint16_t>((static_cast<uint32_t>(b2 & 0x3Fu) << 8) + b3));
    m.st16(cmd_ptr + 12u, px);
    m.st16(cmd_ptr + 14u, py);
    m.st16(cmd_ptr + 20u, arg4);
    m.st16(cmd_ptr + 22u, arg5);

    const int16_t count = static_cast<int16_t>(m.ld16(thor::game::P64_3_ADDR_0609651C));
    if (count < 0x01CC) {
        m.st32(thor::game::P64_3_ADDR_0609650C, cmd_ptr + 32u);
        m.st16(thor::game::P64_3_ADDR_0609651C, static_cast<uint16_t>(count + 1));
    }
}

/// @brief Native override for `0x06015C98`.
inline void p64_3_f_06015C98(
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
    const uint32_t src_obj = c.r[4];
    const uint32_t dst_obj = c.r[5];
    const uint32_t arg6_ptr = c.r[6];
    const uint32_t arg7_ptr = c.r[7];
    const int32_t arg4_b = static_cast<int8_t>(m.ld8(c.r[15] + 3u));

    c.r[5] = 15u;
    c.r[4] = dst_obj;
    call(c, 0x06015CB2u, thor::game::P64_3_FUNC_060146A0);
    m.st16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD7A, 0x4880u);
    m.st16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD7C, 0x0200u);
    c.r[5] = thor::game::P64_3_ADDR_002C2ED0;
    c.r[4] = dst_obj;
    call(c, 0x06015CC6u, thor::game::P64_3_FUNC_060147D4);

    const uint16_t scale_w = m.ld16(src_obj + thor::game::P64_3_OFF_OBJ_WORD5A);
    const int32_t scale_s = static_cast<int16_t>(scale_w);
    m.st16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD58, scale_w);
    m.st16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD5A, scale_w);

    c.r[5] = static_cast<uint32_t>(scale_s);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD26)));
    call(c, 0x06015CDEu, thor::game::P64_3_FUNC_0600406C);
    m.st16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD26, static_cast<uint16_t>(c.r[0]));

    c.r[5] = static_cast<uint32_t>(scale_s);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD28)));
    call(c, 0x06015CF0u, thor::game::P64_3_FUNC_0600406C);
    m.st16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD28, static_cast<uint16_t>(c.r[0]));

    m.st32(dst_obj + thor::game::P64_3_OFF_OBJ_POS_X, m.ld32(src_obj + thor::game::P64_3_OFF_OBJ_POS_X));
    m.st32(dst_obj + thor::game::P64_3_OFF_OBJ_POS_Y, m.ld32(src_obj + thor::game::P64_3_OFF_OBJ_POS_Y));

    c.r[5] = static_cast<uint32_t>(scale_s);
    c.r[4] = static_cast<uint32_t>(arg4_b) << 16;
    call(c, 0x06015D0Cu, thor::game::P64_3_FUNC_06004076);
    m.st32(dst_obj + thor::game::P64_3_OFF_OBJ_POS_Z,
         c.r[0] + m.ld32(src_obj + thor::game::P64_3_OFF_OBJ_POS_Z));
    m.st16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD2A,
         m.ld16(dst_obj + thor::game::P64_3_OFF_OBJ_POS_Z));

    c.r[4] = dst_obj;
    call(c, 0x06015D20u, thor::game::P64_3_FUNC_0600DEDC);
    c.r[6] = 0u;
    c.r[5] = 0u;
    c.r[4] = dst_obj;
    call(c, 0x06015D2Au, thor::game::P64_3_FUNC_0600B204);
    c.r[4] = dst_obj;
    call(c, 0x06015D30u, thor::game::P64_3_FUNC_060078F4);

    const uint32_t ptrs[4] = {arg6_ptr, arg6_ptr + 1u, arg7_ptr, arg7_ptr + 1u};
    const uint32_t rets[4] = {0x06015D3Eu, 0x06015D4Eu, 0x06015D5Au, 0x06015D6Eu};
    const uint32_t dsts[4] = {
        thor::game::P64_3_OFF_OBJ_POS_X32, thor::game::P64_3_OFF_OBJ_POS_Y32,
        thor::game::P64_3_OFF_OBJ_VEL_X32, thor::game::P64_3_OFF_OBJ_VEL_Y32};
    for (int i = 0; i < 4; ++i) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(ptrs[i])))) << 16;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(src_obj + thor::game::P64_3_OFF_OBJ_WORD5A)));
        call(c, rets[i], thor::game::P64_3_FUNC_06004076);
        m.st32(dst_obj + dsts[i], c.r[0]);
    }
}

/// @brief Native override for `0x0605BD00` (spawn particle burst).
inline void p64_3_f_0605BD00(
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
    const uint32_t parent_obj = c.r[4];
    int32_t count = static_cast<int32_t>(c.r[5]);
    if (count <= 0) {
        return;
    }
    do {
        c.r[4] = 0x00F0u;
        call(c, 0x0605BD30u, thor::game::P64_3_FUNC_06019344);
        const uint32_t obj = c.r[0];
        if (obj != 0u) {
            c.r[5] = obj;
            c.r[4] = parent_obj;
            call(c, 0x0605BD3Eu, thor::game::P64_3_FUNC_06019386);
            m.st8(obj + thor::game::P64_3_OFF_OBJ_BYTE1E, 2u);
            m.st16(obj + thor::game::P64_3_OFF_SUBSTRUCT_D4 + 14u, 3u);
            m.st32(obj + thor::game::P64_3_OFF_OBJ_VEL_X32, 0u);
            m.st32(obj + thor::game::P64_3_OFF_OBJ_VEL_Y32, 0u);
            m.st32(obj + thor::game::P64_3_OFF_OBJ_VEL_Z, 0u);
            m.st32(obj + thor::game::P64_3_OFF_OBJ_LONGB0, 0u);
            m.st32(obj + thor::game::P64_3_OFF_OBJ_LONGAC, 0u);
            m.st16(obj + thor::game::P64_3_OFF_OBJ_WORD7E, 3u);

            call(c, 0x0605BD62u, thor::game::P64_3_FUNC_06009F44);
            m.st16(obj + thor::game::P64_3_OFF_OBJ_WORD4C, static_cast<uint16_t>((c.r[0] & 1u) + 32u));
            m.st16(obj + thor::game::P64_3_OFF_OBJ_WORD26, 3u);
            m.st16(obj + thor::game::P64_3_OFF_OBJ_WORD28, 2u);
            m.st16(obj + thor::game::P64_3_OFF_OBJ_WORD72, m.ld16(obj + thor::game::P64_3_OFF_OBJ_WORD74));
            m.st8(obj + thor::game::P64_3_OFF_OBJ_BYTE7,
                static_cast<uint8_t>((m.ld8(obj + thor::game::P64_3_OFF_OBJ_BYTE7) | 17u) & 247u));

            call(c, 0x0605BD90u, thor::game::P64_3_FUNC_06009F44);
            const int32_t r2_x = static_cast<int16_t>(c.r[0] & 15u) * 2 - 15;
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(parent_obj + thor::game::P64_3_OFF_OBJ_WORD58)));
            c.r[0] = static_cast<uint32_t>(r2_x + 72);
            call(c, 0x0605BDA4u, thor::game::P64_3_FUNC_0606DD04);
            const int32_t dx = static_cast<int16_t>(c.r[0]) * static_cast<int16_t>(r2_x);
            m.st16(obj + thor::game::P64_3_OFF_OBJ_POS_X32,
                 static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P64_3_OFF_OBJ_POS_X32)) + dx));

            call(c, 0x0605BDB8u, thor::game::P64_3_FUNC_06009F44);
            const uint32_t r2_y = c.r[0] & 3u;
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(parent_obj + thor::game::P64_3_OFF_OBJ_WORD58)));
            c.r[0] = 80u;
            call(c, 0x0605BDC6u, thor::game::P64_3_FUNC_0606DD04);
            m.st16(obj + thor::game::P64_3_OFF_OBJ_POS_Y32,
                 static_cast<uint16_t>(m.ld16(obj + thor::game::P64_3_OFF_OBJ_POS_Y32) + c.r[0] * r2_y + 20u));

            call(c, 0x0605BDDCu, thor::game::P64_3_FUNC_06009F44);
            const uint32_t r2_z = c.r[0] & 3u;
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(parent_obj + thor::game::P64_3_OFF_OBJ_WORD58)));
            c.r[0] = 80u;
            call(c, 0x0605BDEAu, thor::game::P64_3_FUNC_0606DD04);
            m.st16(obj + thor::game::P64_3_OFF_OBJ_WORD34,
                 static_cast<uint16_t>(m.ld16(obj + thor::game::P64_3_OFF_OBJ_WORD34) + c.r[0] * r2_z + 80u));

            m.st16(obj + thor::game::P64_3_OFF_OBJ_WORD58, 0x0100u);
            m.st16(obj + thor::game::P64_3_OFF_OBJ_WORD5A, 0x0100u);
            m.st16(obj + thor::game::P64_3_OFF_OBJ_WORD80, 0u);
            m.st16(obj + thor::game::P64_3_OFF_OBJ_WORD8A, 0u);
        }
        --count;
        if (count > 0) {
            poll();
        }
    } while (count > 0);
}

/// @brief Native override for `0x0600B0F4` (measure 8x11 4bpp glyph horizontal bounds).
inline void p64_3_f_0600B0F4(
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
    const uint32_t out_min = (c.r[5] != 0u) ? c.r[5] : thor::game::P64_3_ADDR_06093209;
    const uint32_t out_max = (c.r[6] != 0u) ? c.r[6] : thor::game::P64_3_ADDR_0609320A;
    m.st8(out_min, 8u);
    m.st8(out_max, 0xFFu);

    uint32_t glyph = thor::game::P64_3_ADDR_FONT_05C1E410 +
                     (((c.r[4] & 0xFFu) - 32u) << 6);
    for (int32_t row = 0; row < 11; ++row) {
        if (row != 0) {
            poll();
        }
        int8_t min_col = -1;
        int8_t max_col = 0;
        for (int32_t pair = 0; pair < 4; ++pair) {
            const uint8_t b = m.ld8(glyph++);
            if ((b >> 4) != 0u) {
                if (min_col < 0) {
                    min_col = static_cast<int8_t>(pair * 2);
                }
                max_col = static_cast<int8_t>(pair * 2);
            }
            if ((b & 0x0Fu) != 0u) {
                if (min_col < 0) {
                    min_col = static_cast<int8_t>(pair * 2 + 1);
                }
                max_col = static_cast<int8_t>(pair * 2 + 1);
            }
        }
        if (min_col >= 0) {
            if (min_col < static_cast<int8_t>(m.ld8(out_min))) {
                m.st8(out_min, static_cast<uint8_t>(min_col));
            }
            if (max_col > static_cast<int8_t>(m.ld8(out_max))) {
                m.st8(out_max, static_cast<uint8_t>(max_col));
            }
        }
    }
    const int8_t final_max = static_cast<int8_t>(m.ld8(out_max));
    c.r[0] = (final_max < 0)
                 ? 0u
                 : static_cast<uint32_t>(static_cast<int32_t>(final_max) - static_cast<int8_t>(m.ld8(out_min)) + 1);
}

/// @brief Native override for `0x06011F24` (scan tile collision mask grid over footprint).
inline void p64_4_f_06011F24(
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
    const int16_t px = static_cast<int16_t>(m.ld16(obj + thor::game::P64_4_OFF_OBJ_POS_X));
    const int16_t hw = static_cast<int16_t>(m.ld16(obj + thor::game::P64_4_OFF_OBJ_WORD26));
    const int32_t x0 = static_cast<int16_t>(px - hw) >> 3;
    const int32_t x1 = static_cast<int16_t>(px + hw) >> 3;
    const int16_t x_count = static_cast<int16_t>(x1 - x0 + 1);

    const int16_t py = static_cast<int16_t>(m.ld16(obj + thor::game::P64_4_OFF_OBJ_POS_Y));
    const int16_t hh = static_cast<int16_t>(m.ld16(obj + thor::game::P64_4_OFF_OBJ_WORD28));
    const int32_t y0 = static_cast<int16_t>(py - hh) >> 3;
    const int32_t y1 = static_cast<int16_t>(py + hh) >> 3;
    const int16_t y_count = static_cast<int16_t>(y1 - y0 + 1);

    uint32_t row_ptr = thor::game::P64_4_ADDR_0609BAA0 +
        static_cast<uint32_t>((static_cast<int16_t>(y0) << 9) + (static_cast<int16_t>(x0) << 2));
    uint32_t or_acc = 0u;
    uint32_t and_acc = 0xFFFFFFFFu;
    uint32_t max_hi = 0u;
    int8_t all_nonzero = 1;

    for (int32_t iy = 0; iy < y_count; ++iy) {
        if (iy != 0) {
            poll();
        }
        uint32_t col_ptr = row_ptr;
        for (int32_t ix = 0; ix < x_count; ++ix) {
            if (ix != 0) {
                poll();
            }
            const uint32_t cell = m.ld32(col_ptr);
            col_ptr += 4u;
            or_acc |= cell;
            and_acc &= cell;
            const uint32_t hi = cell & 0x1F000000u;
            if (hi != 0u) {
                if (hi > max_hi) {
                    max_hi = hi;
                }
            } else {
                all_nonzero = 0;
            }
        }
        row_ptr += 0x0200u;
    }

    m.st32(obj + thor::game::P64_4_OFF_OBJ_COL_OR, or_acc);
    m.st32(obj + thor::game::P64_4_OFF_OBJ_COL_AND, and_acc);
    const uint8_t max_byte = static_cast<uint8_t>((max_hi >> 24) & 0xFFu);
    m.st8(obj + thor::game::P64_4_OFF_OBJ_BYTE94, max_byte);
    m.st8(obj + thor::game::P64_4_OFF_OBJ_BYTE93, (all_nonzero != 0) ? max_byte : 0u);
}

} // namespace

bool dispatch_0th2_p60_64_s28(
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
        case 0x0600D708u: p64_3_f_0600D708(c, m, call, tail, poll); return true;
        case 0x06015C98u: p64_3_f_06015C98(c, m, call, tail, poll); return true;
        case 0x0605BD00u: p64_3_f_0605BD00(c, m, call, tail, poll); return true;
        case 0x0600B0F4u: p64_3_f_0600B0F4(c, m, call, tail, poll); return true;
        case 0x06011F24u: p64_4_f_06011F24(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
