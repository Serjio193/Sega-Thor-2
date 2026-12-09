/// @file standalone_0th2_p55_59_low_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch shard for P55..P59 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p58_0th2_1.hpp"
#include "thor/game/p59_0th2_2.hpp"
#include "thor/game/p59_0th2_3.hpp"
#include "thor/game/p59_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x002EBF4C`.
inline void p58_1_f_002EBF4C(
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
    if (static_cast<int32_t>(m.ld32(obj + thor::game::P58_1_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(obj + thor::game::P58_1_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(m.ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        m.st16(obj + thor::game::P58_1_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P58_1_OFF_OBJ_WORD50)) + 1));
        const int8_t next_b62 = static_cast<int8_t>(b62 - 1);
        m.st8(obj + thor::game::P58_1_OFF_OBJ_BYTE62, static_cast<uint8_t>(next_b62));
        if (next_b62 != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    call(c, 0x002EBF92u, thor::game::P58_1_FUNC_060180B8);
    const uint8_t b66 = m.ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE66);
    m.st8(obj + thor::game::P58_1_OFF_OBJ_BYTE66, 0u);
    c.r[0] = ((b66 & 0x20u) != 0u) ? 1u : 0u;
}

/// @brief Native override for `0x002E3FFC`.
inline void p59_2_f_002E3FFC(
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
    const uint32_t saved_macl = c.macl;
    for (int32_t row = 0; row < 8; ++row) {
        if (row != 0) {
            poll();
        }
        int32_t tile_x = 72;
        int32_t idx = row * 8;
        const int32_t py = thor::game::p59_2_tile_row_y(row);
        for (int32_t col = 0; col < 8; col += 2) {
            if (col != 0) {
                poll();
            }
            c.r[6] = static_cast<uint32_t>(idx);
            c.r[5] = static_cast<uint32_t>(py);
            c.r[4] = static_cast<uint32_t>(tile_x);
            call(c, 0x002E4034u, thor::game::P59_2_FUNC_060052F6);
            tile_x += 26;
            ++idx;
            c.r[6] = static_cast<uint32_t>(idx);
            c.r[5] = static_cast<uint32_t>(py);
            c.r[4] = static_cast<uint32_t>(tile_x);
            call(c, 0x002E4040u, thor::game::P59_2_FUNC_060052F6);
            tile_x += 26;
            ++idx;
        }
    }
    const int8_t sel = static_cast<int8_t>(m.ld8(thor::game::P59_2_PTR_002FD463));
    c.r[15] -= 4u;
    m.st32(c.r[15], 3u);
    c.r[7] = 24u;
    c.r[6] = 24u;
    c.r[5] = static_cast<uint32_t>(thor::game::p59_2_tile_row_y(sel >> 3));
    c.r[4] = static_cast<uint32_t>(static_cast<uint32_t>(sel & 7) * 26u + 72u);
    call(c, 0x002E4080u, thor::game::P59_2_FUNC_060053E4);
    m.st8(thor::game::P59_2_PTR_002FDF38, static_cast<uint8_t>(m.ld8(thor::game::P59_2_PTR_002FD463)));
    c.r[15] += 4u;
    c.macl = saved_macl;
}

/// @brief Native override for `0x002E48F8`.
inline void p59_2_f_002E48F8(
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
    const uint32_t arg = c.r[4];
    c.r[4] = arg;
    call(c, 0x002E4904u, thor::game::P59_2_FUNC_002E42C6);
    c.r[4] = arg;
    call(c, 0x002E4908u, thor::game::P59_2_FUNC_002E45E6);
    call(c, 0x002E490Cu, thor::game::P59_2_FUNC_002E42EA);
    c.r[15] -= 4u;
    m.st32(c.r[15], 0x11111111u);
    c.r[7] = 0x00E0u;
    c.r[6] = 80u;
    c.r[5] = 8u;
    c.r[4] = 0u;
    call(c, 0x002E491Cu, thor::game::P59_2_FUNC_06004F00);
    const struct { uint32_t ret, ptr, x, y, w, h; } labels[3] = {
        {0x002E492Cu, thor::game::P59_2_PTR_002ECCAE, 92u, 16u, 6u, 0xFFu},
        {0x002E4938u, thor::game::P59_2_PTR_002ECCC0, 96u, 112u, 4u, 0xFFu},
        {0x002E4944u, thor::game::P59_2_PTR_002ECD34, 40u, 0xC8u, 5u, 0xFFu},
    };
    for (const auto& l : labels) {
        c.r[15] -= 4u;
        m.st32(c.r[15], l.h);
        c.r[7] = l.w;
        c.r[6] = l.y;
        c.r[5] = l.x;
        c.r[4] = l.ptr;
        call(c, l.ret, thor::game::P59_2_FUNC_0600548C);
    }
    c.r[15] += 16u;
    m.st8(thor::game::P59_2_PTR_060864B9, 7u);
    const uint32_t item_y[6] = {32u, 56u, 80u, 128u, 152u, 176u};
    const uint32_t item_ret[6] = {
        0x002E4956u, 0x002E4960u, 0x002E496Au, 0x002E4974u, 0x002E497Eu, 0x002E4988u};
    for (uint32_t i = 0; i < 6u; ++i) {
        c.r[7] = arg;
        c.r[6] = item_y[i];
        c.r[5] = 22u;
        c.r[4] = i;
        call(c, item_ret[i], thor::game::P59_2_FUNC_002E4664);
    }
    c.r[5] = thor::game::P59_2_PTR_002FDF3A;
    c.r[4] = thor::game::P59_2_PTR_002FDF39;
    tail(c, thor::game::P59_2_FUNC_002E482C);
}

/// @brief Native override for `0x002E30EA`.
inline void p59_3_f_002E30EA(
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
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P59_3_ADDR_060886EC)));
    call(c, 0x002E30F6u, thor::game::P59_3_FUNC_0600B692);
    int32_t val = static_cast<int16_t>(c.r[0]);
    if (val < 0) {
        val = static_cast<int16_t>(m.ld16(thor::game::P59_3_ADDR_060886EC));
    }
    int32_t floor_num = 2 - ((val & 0x00F0) >> 4);
    int32_t is_b = 0;
    if (floor_num <= 0) {
        is_b = 1;
        floor_num = 1 - floor_num;
    }
    const uint32_t v1 = static_cast<uint32_t>((val & 3) + 1);
    const uint32_t v2 = static_cast<uint32_t>(((val & 12) >> 2) + 1);
    constexpr uint32_t kBuf = thor::game::P59_3_ADDR_002FDF2F;
    m.st8(kBuf + 3u, 0u);
    m.st8(kBuf, (is_b != 0) ? 66u : 32u);
    m.st8(kBuf + 1u, static_cast<uint8_t>(floor_num + 48));
    m.st8(kBuf + 2u, 70u);
    c.r[6] = 40u;
    c.r[5] = 64u;
    c.r[4] = kBuf;
    call(c, 0x002E3168u, thor::game::P59_3_FUNC_060051F6);
    m.st8(kBuf, static_cast<uint8_t>(v1 + 48u));
    m.st8(kBuf + 1u, 45u);
    m.st8(kBuf + 2u, static_cast<uint8_t>(v2 + 48u));
    c.r[6] = 40u;
    c.r[5] = 94u;
    c.r[4] = kBuf;
    call(c, 0x002E3188u, thor::game::P59_3_FUNC_060051F6);
}

/// @brief Native override for `0x002E409C`.
inline void p59_3_f_002E409C(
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
    uint32_t tx = 0u;
    uint32_t ty = 0u;
    const int8_t b_a = static_cast<int8_t>(m.ld8(thor::game::P59_3_ADDR_002FDF38));
    thor::game::p59_3_hud_tile_xy(b_a, tx, ty);
    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    c.r[7] = 24u;
    c.r[6] = 24u;
    c.r[5] = ty;
    c.r[4] = tx;
    call(c, 0x002E40D6u, thor::game::P59_3_FUNC_060053E4);

    const int8_t b_a2 = static_cast<int8_t>(m.ld8(thor::game::P59_3_ADDR_002FDF38));
    thor::game::p59_3_hud_tile_xy(b_a2, tx, ty);
    c.r[6] = static_cast<uint32_t>(b_a2);
    c.r[5] = ty;
    c.r[4] = tx;
    call(c, 0x002E4104u, thor::game::P59_3_FUNC_060052F6);

    const int8_t b_b = static_cast<int8_t>(m.ld8(thor::game::P59_3_ADDR_002FD463));
    thor::game::p59_3_hud_tile_xy(b_b, tx, ty);
    c.r[15] -= 4u;
    m.st32(c.r[15], 3u);
    c.r[7] = 24u;
    c.r[6] = 24u;
    c.r[5] = ty;
    c.r[4] = tx;
    call(c, 0x002E4134u, thor::game::P59_3_FUNC_060053E4);

    m.st8(thor::game::P59_3_ADDR_002FDF38, static_cast<uint8_t>(b_b));
    c.r[15] += 8u;
}

/// @brief Native override for `0x002E7588`.
inline void p59_3_f_002E7588(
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
    uint16_t val = static_cast<uint16_t>(c.r[4]);
    int32_t digits = static_cast<int32_t>(c.r[5]);
    uint16_t w0 = static_cast<uint16_t>(c.r[6]);
    const uint16_t w4 = static_cast<uint16_t>(c.r[7]);
    const uint32_t caller_sp = c.r[15];

    uint16_t div = 1u;
    int32_t rem = static_cast<int16_t>(digits - 1);
    if (rem > 0) {
        do {
            if (rem != static_cast<int16_t>(digits - 1)) {
                poll();
            }
            rem -= 1;
            const uint32_t t = static_cast<uint32_t>(div);
            div = static_cast<uint16_t>(((t << 2) + t) << 1);
        } while (static_cast<int16_t>(rem) > 0);
    }

    while (static_cast<int16_t>(digits) > 0) {
        const uint32_t div_u = static_cast<uint16_t>(div);
        uint32_t digit = 48u;
        if (static_cast<uint32_t>(val) >= div_u) {
            do {
                if (digit != 48u) {
                    poll();
                }
                val = static_cast<uint16_t>(val - div);
                ++digit;
            } while (static_cast<uint32_t>(val) >= div_u);
        }
        c.r[4] = div_u;
        call(c, 0x002E75DEu, thor::game::P59_3_FUNC_002E7740);
        const uint32_t slot = c.r[0];
        if (slot == 0u) {
            return;
        }
        c.r[6] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(caller_sp + 3u)));
        c.r[5] = digit;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(slot + 2u)));
        call(c, 0x002E75F0u, thor::game::P59_3_FUNC_002E776C);
        m.st16(slot, m.ld16(caller_sp + 6u));
        m.st16(slot + 4u, w0);
        m.st16(slot + 6u, w4);
        w0 = static_cast<uint16_t>(w0 + 8u);
        digits -= 1;
        c.r[0] = 10u;
        c.r[1] = div_u;
        call(c, 0x002E7612u, thor::game::P59_3_FUNC_0606DD04);
        div = static_cast<uint16_t>(c.r[0]);
        poll();
    }
}

/// @brief Native override for `0x002E547C` (1bpp 16x14 glyph -> 4bpp VDP1 tile blit).
inline void p59_4_f_002E547C(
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
    uint32_t dst = thor::game::P59_4_ADDR_VDP1_TILE + ((c.r[4] & 0xFFFFu) << 3);
    uint32_t src = c.r[5];
    const uint8_t fg = static_cast<uint8_t>(c.r[6]);
    for (int row = 0; row < 14; ++row) {
        if (row != 0) {
            poll();
        }
        const uint16_t bits = m.ld16(src);
        src += 2u;
        for (int p = 0; p < 8; ++p) {
            m.st8(dst + static_cast<uint32_t>(p), thor::game::p59_4_pack_1bpp_pair(bits, p, fg));
        }
        dst += 8u;
    }
}

/// @brief Native override for `0x002E74D8` (decimal integer sprite HUD renderer).
inline void p59_4_f_002E74D8(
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
    uint32_t val = c.r[4];
    int32_t digits = static_cast<int32_t>(c.r[5]);
    uint32_t x = c.r[6];
    const uint16_t y = static_cast<uint16_t>(c.r[7]);
    const uint32_t caller_sp = c.r[15];

    uint32_t pow10 = 1u;
    for (int32_t rem = digits - 1; static_cast<int16_t>(rem) > 0; --rem) {
        pow10 *= 10u;
        poll();
    }

    int16_t started = 0;
    while (static_cast<int16_t>(digits) > 0) {
        const uint32_t div = pow10 & 0xFFFFu;
        uint32_t ch = 48u;
        while ((val & 0xFFFFu) >= div) {
            val -= pow10;
            ch += 1u;
            poll();
        }
        if (started != 0 || static_cast<uint8_t>(ch) != 48u || static_cast<int16_t>(digits) <= 1) {
            started = 1;
            c.r[4] = div;
            call(c, 0x002E753Eu, g::P59_4_FUNC_002E7740);
            const uint32_t spr = c.r[0];
            if (spr == 0u) {
                return;
            }
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(spr + 2u)));
            c.r[5] = ch;
            c.r[6] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(caller_sp + 3u)));
            call(c, 0x002E7550u, g::P59_4_FUNC_002E776C);
            m.st16(spr, m.ld16(caller_sp + 6u));
            m.st16(spr + 4u, static_cast<uint16_t>(x));
            m.st16(spr + 6u, y);
        }
        x += 8u;
        digits -= 1;
        c.r[0] = 10u;
        c.r[1] = pow10 & 0xFFFFu;
        call(c, 0x002E756Cu, g::P59_4_FUNC_0606DD04);
        pow10 = c.r[0];
        poll();
    }
}

} // namespace

bool dispatch_0th2_p55_59_low(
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
        case 0x002EBF4Cu: p58_1_f_002EBF4C(c, m, call, tail, poll); return true;
        case 0x002E3FFCu: p59_2_f_002E3FFC(c, m, call, tail, poll); return true;
        case 0x002E48F8u: p59_2_f_002E48F8(c, m, call, tail, poll); return true;
        case 0x002E30EAu: p59_3_f_002E30EA(c, m, call, tail, poll); return true;
        case 0x002E409Cu: p59_3_f_002E409C(c, m, call, tail, poll); return true;
        case 0x002E7588u: p59_3_f_002E7588(c, m, call, tail, poll); return true;
        case 0x002E547Cu: p59_4_f_002E547C(c, m, call, tail, poll); return true;
        case 0x002E74D8u: p59_4_f_002E74D8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
