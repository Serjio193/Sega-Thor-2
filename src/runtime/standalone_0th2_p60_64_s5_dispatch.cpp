/// @file standalone_0th2_p60_64_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 5.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p60_0th2_5.hpp"
#include "thor/game/p61_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06045EDC`.
inline void p60_5_f_06045EDC(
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
    if (m.ld8(obj + thor::game::P60_5_OFF_OBJ_BYTE1D) != 0u) {
        const uint32_t target = m.ld32(obj + thor::game::P60_5_OFF_OBJ_DWORDC4);
        const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
        c.r[4] = target;
        c.r[5] = obj;
        call(c, 0x06045F00u, thor::game::P60_5_FUNC_0601B488);
        c.r[5] = c.r[0];
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
        call(c, 0x06045F0Au, thor::game::P60_5_FUNC_0601B568);
        m.st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060466DC`.
inline void p60_5_f_060466DC(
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
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
    call(c, 0x060466F0u, thor::game::P60_5_FUNC_0601B18C);
    m.st8(obj + thor::game::P60_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 20u)));
    c.r[6] = m.ld32(sub + 8u);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
    c.r[4] = obj;
    call(c, 0x06046706u, thor::game::P60_5_FUNC_0601B6EC);
    const int16_t timer = static_cast<int16_t>(m.ld16(sub + 30u));
    if (timer != 0) {
        m.st16(sub + 30u, static_cast<uint16_t>(timer - 1));
    }
}

/// @brief Native override for `0x060477CE`.
inline void p60_5_f_060477CE(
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
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    if ((m.ld8(sub + 4u) & 4u) == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t ptr = m.ld32(obj + thor::game::P60_5_OFF_OBJ_DWORDC0);
    const int16_t state = static_cast<int16_t>(m.ld16(ptr));
    if (state == 1 || state == 13 || state == 12) {
        c.r[5] = ptr;
        c.r[4] = obj;
        call(c, 0x060477FAu, thor::game::P60_5_FUNC_0604780A);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0604C640`.
inline void p60_5_f_0604C640(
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
    const uint32_t saved_r5 = c.r[5];
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x0604C658u, thor::game::P60_5_FUNC_0601A4C6);
    c.r[5] = c.r[0];
    if (c.r[5] != 0u) {
        c.r[15] -= 4u;
        m.st32(c.r[15], 90u);
        c.r[7] = saved_r5;
        c.r[6] = m.ld32(sub);
        c.r[4] = obj;
        call(c, 0x0604C66Cu, thor::game::P60_5_FUNC_0601A28C);
        c.r[15] += 4u;
        m.st32(sub, c.r[0]);
    }
}

/// @brief Native override for `0x0605CC02`.
inline void p60_5_f_0605CC02(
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
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    const uint32_t target = m.ld32(sub);
    c.r[5] = target;
    c.r[4] = obj;
    call(c, 0x0605CC18u, thor::game::P60_5_FUNC_0601B488);
    m.st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = target;
    c.r[4] = obj;
    call(c, 0x0605CC22u, thor::game::P60_5_FUNC_0601AA14);
    c.r[6] = c.r[0];
    c.r[4] = 0u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P60_5_OFF_OBJ_WORD18)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P60_5_OFF_OBJ_WORD18)));
    call(c, 0x0605CC32u, thor::game::P60_5_FUNC_0601B44C);
    m.st16(sub + 26u, static_cast<uint16_t>(c.r[0]));
}

/// @brief Native override for `0x06008E34` (VDP2 VRAM rectangular longword copy).
inline void p61_1_f_06008E34(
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
    uint32_t src = c.r[4];
    const uint32_t x_off = static_cast<uint16_t>(c.r[5]);
    const uint32_t y_start = static_cast<uint16_t>(c.r[6]);
    const uint32_t cols = static_cast<uint16_t>(c.r[7]);
    const uint32_t rows = m.ld16(c.r[15] + 2u);
    uint32_t row_dst = thor::game::P61_1_ADDR_VDP2_VRAM + (y_start << 9) + x_off;
    for (uint32_t y = 0u; y < rows; ++y) {
        if (y != 0u) {
            poll();
        }
        for (uint32_t x = 0u; x < cols; ++x) {
            if (x != 0u) {
                poll();
            }
            m.st32(row_dst + (x << 2), m.ld32(src));
            src += 4u;
        }
        row_dst += thor::game::P61_1_VDP2_ROW_STRIDE;
    }
    c.r[4] = src;
}

/// @brief Native override for `0x06016E92`.
inline void p61_1_f_06016E92(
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
    c.r[15] -= 12u;
    const uint32_t sp = c.r[15];
    c.r[7] = sp + 8u;
    c.r[6] = sp + 4u;
    c.r[5] = sp;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P61_1_PTR_06094F3C)));
    call(c, 0x06016EAAu, thor::game::P61_1_FUNC_0601690E);

    c.r[4] = m.ld32(sp);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_1_OFF_OBJ_WORD5A)));
    call(c, 0x06016EB6u, thor::game::P61_1_FUNC_06004076);
    m.st32(obj + thor::game::P61_1_OFF_OBJ_ACC38, m.ld32(obj + thor::game::P61_1_OFF_OBJ_ACC38) + c.r[0]);

    c.r[4] = m.ld32(sp + 4u);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_1_OFF_OBJ_WORD5A)));
    call(c, 0x06016EC8u, thor::game::P61_1_FUNC_06004076);
    m.st32(obj + thor::game::P61_1_OFF_OBJ_ACC3C, m.ld32(obj + thor::game::P61_1_OFF_OBJ_ACC3C) + c.r[0]);
    c.r[15] += 12u;
}

/// @brief Native override for `0x0601B6DE`.
inline void p61_1_f_0601B6DE(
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
    const uint32_t saved_r5 = static_cast<uint32_t>(static_cast<int16_t>(c.r[5]));
    call(c, 0x0601B6EAu, thor::game::P61_1_FUNC_0601BA84);
    m.st16(obj + thor::game::P61_1_OFF_OBJ_POS_X, static_cast<uint16_t>(c.r[0]));
    call(c, 0x0601B6EEu, thor::game::P61_1_FUNC_0601BAD8);
    m.st16(obj + thor::game::P61_1_OFF_OBJ_POS_Y, static_cast<uint16_t>(c.r[0]));

    c.r[5] = saved_r5;
    c.r[4] = obj;
    call(c, 0x0601B6F6u, thor::game::P61_1_FUNC_0601BB52);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        return;
    }
    c.r[4] = obj;
    call(c, 0x0601B708u, thor::game::P61_1_FUNC_0601BC8E);
    c.r[0] = (c.r[0] != 0u) ? 1u : 0u;
}

/// @brief Native override for `0x06028D22`.
inline void p61_1_f_06028D22(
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
    const uint32_t ref = thor::game::P61_1_PTR_06088D14;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(ref + thor::game::P61_1_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(ref + thor::game::P61_1_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_1_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_1_OFF_OBJ_POS_X)));
    call(c, 0x06028D40u, thor::game::P61_1_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) > 0x00F0) {
        c.r[4] = obj;
        call(c, 0x06028D4Au, thor::game::P61_1_FUNC_0602803A);
        if (c.r[0] != 0u) {
            m.st8(thor::game::P61_1_PTR_060917BE, 1u);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060393E2`.
inline void p61_1_f_060393E2(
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
    call(c, 0x060393ECu, thor::game::P61_1_FUNC_06018BD4);
    if (c.r[0] == 4u) {
        c.r[6] = thor::game::P61_1_TBL_060857BC;
        c.r[5] = 36u;
        c.r[4] = obj;
        call(c, 0x06039416u, thor::game::P61_1_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06041D08`.
inline void p61_1_f_06041D08(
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
    const uint32_t sub = obj + thor::game::P61_1_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P61_1_OFF_OBJ_BYTE5C)));
    call(c, 0x06041D24u, thor::game::P61_1_FUNC_0601B1BA);
    m.st16(sub + 6u, static_cast<uint16_t>(c.r[0]));

    c.r[5] = 0x00010000u;
    c.r[4] = obj;
    call(c, 0x06041D2Eu, thor::game::P61_1_FUNC_0603C274);

    c.r[6] = thor::game::P61_1_TBL_060859A0;
    c.r[5] = 3u;
    c.r[4] = obj;
    call(c, 0x06041D38u, thor::game::P61_1_FUNC_0601BF98);
    m.st16(obj + thor::game::P61_1_OFF_OBJ_WORD80, 30u);
}

} // namespace

bool dispatch_0th2_p60_64_s5(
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
        case 0x06045EDCu: p60_5_f_06045EDC(c, m, call, tail, poll); return true;
        case 0x060466DCu: p60_5_f_060466DC(c, m, call, tail, poll); return true;
        case 0x060477CEu: p60_5_f_060477CE(c, m, call, tail, poll); return true;
        case 0x0604C640u: p60_5_f_0604C640(c, m, call, tail, poll); return true;
        case 0x0605CC02u: p60_5_f_0605CC02(c, m, call, tail, poll); return true;
        case 0x06008E34u: p61_1_f_06008E34(c, m, call, tail, poll); return true;
        case 0x06016E92u: p61_1_f_06016E92(c, m, call, tail, poll); return true;
        case 0x0601B6DEu: p61_1_f_0601B6DE(c, m, call, tail, poll); return true;
        case 0x06028D22u: p61_1_f_06028D22(c, m, call, tail, poll); return true;
        case 0x060393E2u: p61_1_f_060393E2(c, m, call, tail, poll); return true;
        case 0x06041D08u: p61_1_f_06041D08(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
