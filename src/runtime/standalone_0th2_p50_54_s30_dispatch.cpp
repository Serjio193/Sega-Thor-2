/// @file standalone_0th2_p50_54_s30_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 30 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p54_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06041C00`.
inline void p54_3_f_06041C00(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P54_3_OFF_SUBSTRUCT_D4;
    uint32_t ret = 0u;
    if (static_cast<int16_t>(m.ld16(c.r[13] + 30u)) == 0) {
        if (m.ld8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE61) >= 1u) {
            c.r[6] = 34u; c.r[5] = 0x14Au; c.r[4] = c.r[14];
            call(c, 0x06041C26u, thor::game::P54_3_FUNC_06042506);
            if (c.r[0] != 0u) {
                c.r[4] = c.r[14];
                call(c, 0x06041C30u, thor::game::P54_3_FUNC_06042D06);
                ret = 1u;
            }
        }
        if (ret == 0u) {
            c.r[6] = 0x72u; c.r[5] = 0xD2u; c.r[4] = c.r[14];
            call(c, 0x06041C3Eu, thor::game::P54_3_FUNC_06042506);
            if (c.r[0] != 0u) {
                c.r[5] = m.ld32(c.r[13]); c.r[4] = c.r[14];
                call(c, 0x06041C4Au, thor::game::P54_3_FUNC_0601B488);
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
                call(c, 0x06041C50u, thor::game::P54_3_FUNC_0601B18C);
                c.r[5] = c.r[0]; c.r[4] = c.r[14];
                call(c, 0x06041C56u, thor::game::P54_3_FUNC_06041E30);
                if (c.r[0] != 0u) {
                    c.r[4] = c.r[14];
                    call(c, 0x06041C5Eu, thor::game::P54_3_FUNC_06041D5E);
                    ret = 1u;
                }
            }
        }
    }
    c.r[0] = ret;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06041C6C`.
inline void p54_3_f_06041C6C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80)) < 0) {
        c.r[13] = c.r[14] + thor::game::P54_3_OFF_SUBSTRUCT_D4;
        c.r[5] = m.ld8(c.r[13] + 4u) & 1u;
        c.r[4] = c.r[14];
        call(c, 0x06041C8Eu, thor::game::P54_3_FUNC_0600B1E6);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 6u)));
        call(c, 0x06041C96u, thor::game::P54_3_FUNC_0601B18C);
        m.st8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
        m.st16(c.r[13] + 28u, thor::game::p54_3_timer_120_sub_16x(m.ld8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE61)));
    } else {
        const uint32_t fns[4] = {
            thor::game::P54_3_FUNC_060417AC, thor::game::P54_3_FUNC_060437CE,
            thor::game::P54_3_FUNC_06041AA6, thor::game::P54_3_FUNC_06041B6A,
        };
        const uint32_t rets[4] = { 0x06041CB2u, 0x06041CBCu, 0x06041CC4u, 0x06041CCCu };
        for (int i = 0; i < 4; ++i) {
            c.r[4] = c.r[14];
            call(c, rets[i], fns[i]);
            c.t = (c.r[0] == 0u);
            if (c.r[0] != 0u) break;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604258C`.
inline void p54_3_f_0604258C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P54_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = m.ld8(c.r[13] + 4u) & 1u;
        c.r[4] = c.r[14];
        call(c, 0x060425AEu, thor::game::P54_3_FUNC_0600B1E6);
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE5C)));
        call(c, 0x060425B6u, thor::game::P54_3_FUNC_0601B1BA);
        m.st16(c.r[13] + 6u, static_cast<uint16_t>(c.r[0]));
    } else {
        const uint32_t fns[3] = {
            thor::game::P54_3_FUNC_060417AC, thor::game::P54_3_FUNC_060437CE, thor::game::P54_3_FUNC_06041AA6
        };
        const uint32_t rets[3] = { 0x060425BEu, 0x060425C8u, 0x060425D0u };
        bool ok = true;
        for (int i = 0; i < 3; ++i) {
            c.r[4] = c.r[14];
            call(c, rets[i], fns[i]);
            if (c.r[0] != 0u) { ok = false; break; }
        }
        if (ok) {
            c.r[6] = 0xB4u; c.r[5] = 0x12Cu; c.r[4] = c.r[14];
            call(c, 0x060425DEu, thor::game::P54_3_FUNC_06042506);
            if (c.r[0] != 0u) {
                c.r[6] = thor::game::P54_3_PTR_06085A70;
                c.r[5] = 0u;
                c.r[4] = c.r[14];
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                tail(c, thor::game::P54_3_FUNC_0601BF98);
                return;
            }
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060501DE`.
inline void p54_3_f_060501DE(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 4u;
        c.r[4] = c.r[14];
        call(c, 0x060501F4u, thor::game::P54_3_FUNC_0600B1E6);
        m.st16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80,
             thor::game::p54_3_timer_34_sub_4x(m.ld8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE61)));
    } else {
        c.r[4] = c.r[14];
        call(c, 0x0605020Au, thor::game::P54_3_FUNC_0604FB34);
        if (c.r[0] == 0u && static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD52)) == 4) {
            const int16_t next = static_cast<int16_t>(
                static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80)) - 1);
            m.st16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
            if (next > 0) {
                const uint32_t w50 = c.r[14] + thor::game::P54_3_OFF_OBJ_WORD50;
                m.st16(w50, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(w50)) + 1));
            } else {
                c.r[6] = thor::game::P54_3_PTR_06085E34;
                c.r[5] = 4u;
                c.r[4] = c.r[14];
                c.r[14] = saved_r14;
                tail(c, thor::game::P54_3_FUNC_0601BF98);
                return;
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607936E`.
inline void p54_3_f_0607936E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 16u;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 4u;
    call(c, 0x0607937Eu, thor::game::P54_3_FUNC_060792B4);
    c.r[13] = c.r[0];
    if (c.r[13] != 0u) {
        c.r[14] = 0u;
    } else {
        call(c, 0x0607938Cu, thor::game::P54_3_FUNC_06078FB2);
        c.r[6] = 0u;
        c.r[5] = c.r[15] + 4u;
        c.r[4] = c.r[0];
        call(c, 0x06079396u, thor::game::P54_3_FUNC_0607917C);
        c.r[14] = c.r[0];
    }
    const uint32_t sys_flag = m.ld32(m.ld32(thor::game::P54_3_PTR_06088504) + 0xC4u);
    if ((sys_flag & 1u) != 0u && c.r[14] == 0u) {
        c.r[0] = c.r[13];
    } else {
        c.r[6] = m.ld32(c.r[15] + 8u);
        c.r[5] = m.ld32(c.r[15]);
        c.r[4] = c.r[14];
        call(c, 0x060793BAu, thor::game::P54_3_FUNC_0607CFA8);
        m.st32(c.r[15], c.r[0]);
        if (c.r[14] != 0u) {
            c.r[4] = c.r[14];
            call(c, 0x060793C4u, thor::game::P54_3_FUNC_06078498);
        }
        c.r[0] = m.ld32(c.r[15]);
    }
    c.r[15] += 16u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607D0D0`.
inline void p54_3_f_0607D0D0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 8u;
    m.st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = 0x00030000u;
    call(c, 0x0607D0E6u, thor::game::P54_3_FUNC_0607FC66);
    uint32_t ret = 0u;
    for (;;) {
        c.r[6] = c.r[15];
        c.r[5] = 23u;
        c.r[4] = m.ld32(c.r[15] + 4u);
        call(c, 0x0607D0EEu, thor::game::P54_3_FUNC_0607F824);
        if (c.r[0] == 0xFFFFFFFBu) { ret = 0xFFFFFFF9u; break; }
        c.r[4] = c.r[0];
        call(c, 0x0607D0FCu, thor::game::P54_3_FUNC_0607FAA0);
        if (c.r[0] == 0xFFFFFFF4u) { ret = 0xFFFFFFEAu; break; }
        if (c.r[0] == 0xFFFFFFF0u) { ret = 0xFFFFFFE7u; break; }
        if (c.r[0] == 0u) {
            call(c, 0x0607D11Au, thor::game::P54_3_FUNC_0607FC6E);
            if (c.r[0] == 0xFFFFFFF0u) { ret = 0xFFFFFFE7u; }
            else if (c.r[0] != 0u) { ret = 0xFFFFFFFFu; }
            else { ret = m.ld32(c.r[15]); }
            break;
        }
        poll();
    }
    c.r[0] = ret;
    c.r[15] += 8u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080818`.
inline void p54_3_f_06080818(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint8_t init_ccr = static_cast<uint8_t>(m.ld8(thor::game::P54_3_REG_CCR) & 0xFEu);
    m.st8(thor::game::P54_3_REG_CCR, init_ccr);
    for (uint32_t way = 0u; way < 0x100u; way += 64u) {
        const uint8_t ccr = static_cast<uint8_t>((m.ld8(thor::game::P54_3_REG_CCR) & 0x3Fu) | way);
        m.st8(thor::game::P54_3_REG_CCR, ccr);
        uint32_t addr = thor::game::P54_3_ADDR_CACHE_ARRAY;
        for (int32_t rem = 64; rem > 0; rem -= 2) {
            m.st32(addr, 0u);
            addr += 16u;
            m.st32(addr, 0u);
            addr += 16u;
            if (rem > 2) {
                poll();
            }
        }
        if (way + 64u < 0x100u) {
            poll();
        }
    }
    m.st8(thor::game::P54_3_REG_CCR, static_cast<uint8_t>((m.ld8(thor::game::P54_3_REG_CCR) & 0xFEu) | 1u));
    c.pc = c.pr;
}

/// @brief Native override for `0x06081200`.
inline void p54_3_f_06081200(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 28u;
    m.st32(c.r[15] + 0u, c.r[4]);
    m.st32(c.r[15] + 8u, c.r[5]);
    m.st32(c.r[15] + 4u, c.r[6]);
    c.r[4] = c.r[15] + 20u;
    call(c, 0x06081212u, thor::game::P54_3_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 20u;
    const uint32_t rsp = c.r[15] + 12u;
    m.st8(pkt + 0u, 114u);
    c.r[6] = rsp;
    c.r[5] = pkt;
    c.r[4] = 0u;
    call(c, 0x06081228u, thor::game::P54_3_FUNC_060818AA);
    const uint32_t ret = c.r[0];
    m.st32(m.ld32(c.r[15] + 8u), static_cast<uint32_t>(m.ld16(rsp + 2u)) & 0xFFFFu);
    m.st32(m.ld32(c.r[15] + 4u), static_cast<uint32_t>(m.ld8(rsp + 4u)) & 0xFFu);
    m.st32(m.ld32(c.r[15] + 0u), m.ld32(rsp + 8u) & 0x00FFFFFFu);
    c.r[0] = ret;
    c.r[15] += 28u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s30(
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
        case 0x06041C00u: p54_3_f_06041C00(c, m, call, tail, poll); return true;
        case 0x06041C6Cu: p54_3_f_06041C6C(c, m, call, tail, poll); return true;
        case 0x0604258Cu: p54_3_f_0604258C(c, m, call, tail, poll); return true;
        case 0x060501DEu: p54_3_f_060501DE(c, m, call, tail, poll); return true;
        case 0x0607936Eu: p54_3_f_0607936E(c, m, call, tail, poll); return true;
        case 0x0607D0D0u: p54_3_f_0607D0D0(c, m, call, tail, poll); return true;
        case 0x06080818u: p54_3_f_06080818(c, m, call, tail, poll); return true;
        case 0x06081200u: p54_3_f_06081200(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
