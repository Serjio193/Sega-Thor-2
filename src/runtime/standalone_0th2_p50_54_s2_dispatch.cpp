/// @file standalone_0th2_p50_54_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 2 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p50_0th2_1.hpp"
#include "thor/game/p50_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0607CDC8` (stack-buffered `0x03` command query via `0x06081898`/`0x060818AA`).
 */
inline void p50_1_f_0607CDC8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P50_1_STACK_FRAME_24;
    m.st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = c.r[15];
    m.st32(c.r[15], c.r[5]);
    c.r[4] += 16u;
    call(c, thor::game::P50_1_RET_0607CDD8, thor::game::P50_1_FUNC_06081898);
    m.st8(c.r[15] + 16u, thor::game::P50_1_VAL_CMD_03);
    m.st8(c.r[15] + 17u, m.ld32(c.r[15] + 4u) & 0xFFu);
    c.r[6] = c.r[15] + 8u;
    c.r[5] = c.r[15] + 16u;
    c.r[4] = 0u;
    call(c, thor::game::P50_1_RET_0607CDF8, thor::game::P50_1_FUNC_060818AA);
    c.r[4] = c.r[0];
    const uint32_t out_ptr = m.ld32(c.r[15]);
    const uint32_t result  = m.ld32(c.r[15] + 12u);
    m.st32(out_ptr, result);
    c.r[15] += thor::game::P50_1_STACK_FRAME_24;
    c.r[0] = c.r[4];
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06080E3C` (stack-buffered `0x55` command via `0x06081898`/`0x060818AE`).
 */
inline void p50_1_f_06080E3C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P50_1_STACK_FRAME_20;
    m.st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = c.r[15];
    m.st32(c.r[15] + 8u, c.r[5]);
    m.st32(c.r[15], c.r[6]);
    c.r[4] += 12u;
    call(c, thor::game::P50_1_RET_06080E4E, thor::game::P50_1_FUNC_06081898);
    m.st8(c.r[15] + 12u, thor::game::P50_1_VAL_CMD_55);
    m.st16(c.r[15] + 14u, m.ld32(c.r[15] + 8u) & 0xFFFFu);
    m.st32(c.r[15] + 16u, m.ld32(c.r[15]));
    m.st8(c.r[15] + 16u, m.ld32(c.r[15] + 4u) & 0xFFu);
    c.r[5] = c.r[15] + 12u;
    c.r[4] = thor::game::P50_1_PARAM_CMD_R4_40;
    call(c, thor::game::P50_1_RET_06080E7E, thor::game::P50_1_FUNC_060818AE);
    c.r[15] += thor::game::P50_1_STACK_FRAME_20;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06081554` (stack-buffered `0x40` command via `0x06081898`/`0x060818AE`).
 */
inline void p50_1_f_06081554(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P50_1_STACK_FRAME_20;
    m.st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = c.r[15];
    m.st32(c.r[15] + 8u, c.r[5]);
    m.st32(c.r[15], c.r[6]);
    c.r[4] += 12u;
    call(c, thor::game::P50_1_RET_06081566, thor::game::P50_1_FUNC_06081898);
    m.st32(c.r[15] + 12u, m.ld32(c.r[15] + 8u));
    m.st8(c.r[15] + 12u, thor::game::P50_1_VAL_CMD_40);
    m.st32(c.r[15] + 16u, m.ld32(c.r[15]));
    m.st8(c.r[15] + 16u, m.ld32(c.r[15] + 4u) & 0xFFu);
    c.r[5] = c.r[15] + 12u;
    c.r[4] = thor::game::P50_1_PARAM_CMD_R4_40;
    call(c, thor::game::P50_1_RET_06081592, thor::game::P50_1_FUNC_060818AE);
    c.r[15] += thor::game::P50_1_STACK_FRAME_20;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060046DC` (VDP1 setup & `0x25C04000` command table fill).
 */
inline void p50_2_f_060046DC(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[4] = thor::game::P50_2_ADDR_06096508;
    call(c, thor::game::P50_2_RET_060046E6, thor::game::P50_2_FUNC_060739A8);
    c.r[6] = 0u;
    c.r[5] = 0u;
    c.r[15] -= 4u;
    m.st32(c.r[15], 0xEFu);
    c.r[7] = 0x15Fu;
    c.r[4] = 0u;
    call(c, thor::game::P50_2_RET_060046F6, thor::game::P50_2_FUNC_06073B32);
    c.r[15] += 4u;

    const uint32_t ctrl_ptr = m.ld32(thor::game::P50_2_ADDR_06096508);
    m.st16(ctrl_ptr, thor::game::P50_2_VAL_VDP1_CTRL_8000);

    uint32_t dst = thor::game::P50_2_ADDR_VDP1_VRAM_4000;
    m.st16(dst, 0u);
    dst += 2u;
    uint32_t rem = thor::game::P50_2_VDP1_FILL_COUNT;
    for (;;) {
        m.st16(dst, thor::game::P50_2_VAL_VDP1_FILL_23FE);
        rem -= 3u;
        dst += 2u;
        c.t = (rem == 0u);
        m.st16(dst, thor::game::P50_2_VAL_VDP1_FILL_23FE);
        dst += 2u;
        m.st16(dst, thor::game::P50_2_VAL_VDP1_FILL_23FE);
        dst += 2u;
        if (!c.t) {
            poll();
            continue;
        }
        break;
    }
    c.r[6] = dst;
    c.r[5] = rem;
    c.r[4] = thor::game::P50_2_VAL_VDP1_FILL_23FE;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06004E34` (VDP2 VRAM 2D longword block copy).
 */
inline void p50_2_f_06004E34(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint16_t x_off  = static_cast<uint16_t>(c.r[5] & 0xFFFFu);
    const uint16_t y_row  = static_cast<uint16_t>(c.r[6] & 0xFFFFu);
    const int32_t  width  = static_cast<int32_t>(c.r[7] & 0xFFFFu);
    // Height is passed as a 16-bit halfword at caller sp+2 (`r15 + 14` after 12-byte frame).
    const int32_t  height = static_cast<int32_t>(m.ld16(c.r[15] + 2u) & 0xFFFFu);
    uint32_t row_dst = thor::game::p50_2_vdp2_dest_addr(x_off, y_row);
    uint32_t src     = c.r[4];

    for (int32_t y = 0; y < height; ++y) {
        poll();
        if (width > 0) {
            uint32_t dst = row_dst;
            for (int32_t x = 0; x < width; ++x) {
                const uint32_t val = m.ld32(src);
                src += 4u;
                m.st32(dst, val);
                dst += 4u;
                if (x + 1 < width) {
                    poll();
                }
            }
        }
        row_dst += thor::game::P50_2_VDP2_ROW_STRIDE;
    }
    c.r[4] = src;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x0603C204` (`+0xD4` state/flags update & jump-table dispatch).
 */
inline void p50_2_f_0603C204(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    for (;;) {
        const uint8_t state = static_cast<uint8_t>(c.r[5]);
        c.r[5] = c.r[4] + thor::game::P50_2_OFF_SUBSTRUCT_D4;
        m.st8(c.r[5] + 4u, state);
        const uint32_t flags = thor::game::p50_2_update_d4_flags(m.ld32(c.r[5]));
        m.st32(c.r[5], flags);
        const uint32_t idx = static_cast<uint32_t>(static_cast<int8_t>(state)) << 2u;
        const uint32_t target = m.ld32(thor::game::P50_2_ADDR_06085968 + idx);
        c.r[0] = thor::game::P50_2_ADDR_06085968;
        c.r[1] = idx;
        c.r[2] = target;
        c.r[3] = thor::game::P50_2_MASK_CLEAR_BIT2;
        if (target == 0x0603C204u) {
            poll();
            continue;
        }
        tail(c, target);
        return;
    }
}

/**
 * @brief Native override for `0x06040892` (sub-struct `+0xD4` update via `0x0601B4C8`/`0x0601B18C`/`0x0601B6EC`).
 */
inline void p50_2_f_06040892(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = c.r[4];
    c.r[14] = c.r[13] + thor::game::P50_2_OFF_SUBSTRUCT_D4;
    const uint8_t b61 = static_cast<uint8_t>(m.ld8(c.r[13] + thor::game::P50_2_OFF_OBJ_BYTE61));
    c.r[6] = thor::game::p50_2_calc_r6_arg(b61);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_2_OFF_D4_WORD18)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_2_OFF_D4_WORD16)));
    call(c, thor::game::P50_2_RET_060408B2, thor::game::P50_2_FUNC_0601B4C8);
    m.st16(c.r[14] + thor::game::P50_2_OFF_D4_WORD16, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_2_OFF_D4_WORD16)));
    call(c, thor::game::P50_2_RET_060408BC, thor::game::P50_2_FUNC_0601B18C);
    c.r[1] = c.r[13] + thor::game::P50_2_OFF_OBJ_BYTE5C;
    m.st8(c.r[1], c.r[0]);
    c.r[4] = c.r[13];
    c.r[6] = m.ld32(c.r[14] + thor::game::P50_2_OFF_D4_LONG20);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_2_OFF_D4_WORD26)));
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_2_OFF_D4_WORD16)));
    c.r[5] = c.r[0];
    c.r[3] = thor::game::P50_2_FUNC_0601B6EC;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, thor::game::P50_2_FUNC_0601B6EC);
}

/**
 * @brief Native override for `0x060451AE` (`byte61 == 7` conditional action or `0x0601A854` tail-call).
 */
inline void p50_2_f_060451AE(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0]  = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE61));
    c.t     = (c.r[0] == 7u);
    if (c.t) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, thor::game::P50_2_RET_060451C6, thor::game::P50_2_FUNC_0601A7C0);
        const uint32_t w58 = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_2_OFF_OBJ_WORD58)));
        c.r[15] -= 4u;
        m.st32(c.r[15], w58);
        c.r[7] = 0u;
        c.r[6] = 0u;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, thor::game::P50_2_RET_060451D8, thor::game::P50_2_FUNC_0601CB3E);
        c.r[15] += 4u;
        c.r[6]  = 32u;
        c.r[5]  = 30u;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P50_2_FUNC_06013924);
        return;
    }
    c.r[6]  = 1u;
    c.r[5]  = 2u;
    c.r[4]  = c.r[14];
    c.r[14] = saved_r14;
    tail(c, thor::game::P50_2_FUNC_0601A854);
}

/**
 * @brief Native override for `0x06051A78` (timer `+0x80` & flag `+5` dispatch).
 */
inline void p50_2_f_06051A78(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int32_t timer = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_2_OFF_OBJ_WORD80));
    c.t = (timer >= 0);
    if (!c.t) {
        c.r[5] = 23u;
        c.r[4] = c.r[14];
        call(c, 0x06051A8Eu, thor::game::P50_2_FUNC_0600B1E6);
        c.r[6] = 30u;
        c.r[5] = 30u;
        c.r[4] = c.r[14];
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE7))) | 0x10u;
        m.st8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE7, c.r[0]);
        c.r[14] = saved_r14;
        tail(c, thor::game::P50_2_FUNC_06013924);
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE5)));
    c.t = ((c.r[0] & 1u) == 0u);
    if (!c.t) {
        c.r[6] = thor::game::P50_2_ADDR_06085E34;
        c.r[5] = 34u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P50_2_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s2(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0607CDC8u: p50_1_f_0607CDC8(c, m, call, tail, poll); return true;
        case 0x06080E3Cu: p50_1_f_06080E3C(c, m, call, tail, poll); return true;
        case 0x06081554u: p50_1_f_06081554(c, m, call, tail, poll); return true;
        case 0x060046DCu: p50_2_f_060046DC(c, m, call, tail, poll); return true;
        case 0x06004E34u: p50_2_f_06004E34(c, m, call, tail, poll); return true;
        case 0x0603C204u: p50_2_f_0603C204(c, m, call, tail, poll); return true;
        case 0x06040892u: p50_2_f_06040892(c, m, call, tail, poll); return true;
        case 0x060451AEu: p50_2_f_060451AE(c, m, call, tail, poll); return true;
        case 0x06051A78u: p50_2_f_06051A78(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
