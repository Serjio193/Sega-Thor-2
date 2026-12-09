/// @file standalone_0th2_p55_59_s21_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 21.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p58_0th2_5.hpp"
#include "thor/game/p59_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606D510`.
inline void p58_5_f_0606D510(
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
    const uint32_t sub = obj + thor::game::P58_5_OFF_SUBSTRUCT_D4;
    const int16_t mode = static_cast<int16_t>(m.ld16(sub + 38u));
    c.r[5] = (mode == 1) ? 12u : 2u;
    c.r[4] = obj;
    call(c, 0x0606D530u, thor::game::P58_5_FUNC_0606DA44);
    m.st32(obj + thor::game::P58_5_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P58_5_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_X));
    m.st32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y));
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P58_5_OFF_OBJ_WORD80)) - 1;
    m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer >= 0) {
        return;
    }
    c.r[6] = 30u;
    c.r[5] = 30u;
    c.r[4] = obj;
    call(c, 0x0606D55Cu, thor::game::P58_5_FUNC_06013924);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD7E, 1u);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD80, 8u);
    m.st8(sub + 43u, 2u);
    const uint32_t parent = m.ld32(sub + 12u);
    const uint32_t parent_sub = parent + thor::game::P58_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int8_t>(m.ld8(parent_sub + 43u)) == 1) {
        m.st8(parent + thor::game::P58_5_OFF_OBJ_BYTE07,
            m.ld8(parent + thor::game::P58_5_OFF_OBJ_BYTE07) | 16u);
        m.st16(parent + thor::game::P58_5_OFF_OBJ_WORD4C, 11u);
        m.st16(parent + thor::game::P58_5_OFF_OBJ_WORD7E, 2u);
        m.st16(parent + thor::game::P58_5_OFF_OBJ_WORD80, 8u);
    } else {
        m.st16(parent_sub + 40u, 0x012Cu);
    }
}

/// @brief Native override for `0x06023280`.
inline void p59_1_f_06023280(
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
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    const int16_t w58 = static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD58));
    uint32_t rx = 10u;
    uint32_t ry = 32u;
    if (w58 != 0x0100) {
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(w58));
        c.r[4] = 10u;
        call(c, 0x060232AEu, thor::game::P59_1_FUNC_0600406C);
        rx = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD58)));
        c.r[4] = 32u;
        call(c, 0x060232BAu, thor::game::P59_1_FUNC_0600406C);
        ry = c.r[0];
    }
    uint32_t cand = thor::game::P59_1_ADDR_06088D14;
    const int16_t obj_z = static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_POS_Z));
    for (int32_t rem = 64; rem > 0; --rem, cand += 0x0114u) {
        if (rem != 64) {
            poll();
        }
        if (static_cast<int16_t>(m.ld16(cand)) != 11) {
            continue;
        }
        if (static_cast<int16_t>(m.ld16(cand + thor::game::P59_1_OFF_OBJ_WORD7E)) != 0) {
            continue;
        }
        if (static_cast<int16_t>(m.ld16(cand + thor::game::P59_1_OFF_OBJ_POS_Z)) != obj_z) {
            continue;
        }
        c.r[7] = ry;
        c.r[6] = rx;
        c.r[5] = cand;
        c.r[4] = obj;
        call(c, 0x060232E4u, thor::game::P59_1_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            m.st32(sub + 8u, cand);
            m.st8(cand + thor::game::P59_1_OFF_OBJ_BYTE7, m.ld8(cand + thor::game::P59_1_OFF_OBJ_BYTE7) | 9u);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060261FC`.
inline void p59_1_f_060261FC(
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
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD52)) == 8
        && (m.ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 4u) != 0u) {
        const uint32_t child = m.ld32(sub + 4u);
        if (static_cast<int16_t>(m.ld16(child)) == -1) {
            c.r[5] = child;
            c.r[4] = obj;
            call(c, 0x0602622Cu, thor::game::P59_1_FUNC_06019386);
            c.r[6] = 0u;
            c.r[5] = 0x002EF300u;
            c.r[4] = child;
            call(c, 0x06026236u, thor::game::P59_1_FUNC_06019A34);
            c.r[6] = 3u;
            c.r[5] = 27u;
            c.r[4] = child;
            call(c, 0x06026240u, thor::game::P59_1_FUNC_0600B204);
            m.st8(child + thor::game::P59_1_OFF_OBJ_BYTE1E, 3u);
            m.st16(child + 2u, 128u);
            m.st32(child + thor::game::P59_1_OFF_SUBSTRUCT_D4, 0x005A0000u);
            m.st16(sub + 40u, 1u);
            c.r[6] = 32u;
            c.r[5] = 106u;
            c.r[4] = obj;
            call(c, 0x0602625Eu, thor::game::P59_1_FUNC_06013924);
        }
    }
    if ((m.ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        call(c, 0x0602626Au, thor::game::P59_1_FUNC_06018460);
        m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD7E, 1u);
        m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD4C, 0u);
        m.st8(obj + thor::game::P59_1_OFF_OBJ_BYTE5C, 2u);
        m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, 60u);
    }
}

/// @brief Native override for `0x0602CB34`.
inline void p59_1_f_0602CB34(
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
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    const uint32_t target = m.ld32(sub);
    constexpr uint32_t kGuards[5][2] = {
        {0x0602CB48u, thor::game::P59_1_FUNC_0602B678},
        {0x0602CB52u, thor::game::P59_1_FUNC_0602B75C},
        {0x0602CB5Cu, thor::game::P59_1_FUNC_0602B6FE},
        {0x0602CB66u, thor::game::P59_1_FUNC_0602BB40},
        {0x0602CB6Eu, thor::game::P59_1_FUNC_0602BD24},
    };
    for (const auto& g : kGuards) {
        c.r[4] = obj;
        call(c, g[0], g[1]);
        if (c.r[0] != 0u) {
            return;
        }
    }
    const int16_t w8 = static_cast<int16_t>(m.ld16(sub + 8u));
    if (w8 == 0) {
        m.st16(sub + 8u, 8u);
        c.r[5] = target;
        c.r[4] = obj;
        call(c, 0x0602CB84u, thor::game::P59_1_FUNC_0601B23A);
        m.st8(obj + thor::game::P59_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    } else {
        m.st16(sub + 8u, static_cast<uint16_t>(w8 - 1));
    }
    const uint32_t param = static_cast<uint32_t>(m.ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE61));
    c.r[7] = 80u;
    c.r[6] = (param << 4) + 0xD0u;
    c.r[5] = target;
    c.r[4] = obj;
    call(c, 0x0602CBAAu, thor::game::P59_1_FUNC_060198D2);
    if (c.r[0] == 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P59_1_FUNC_0602BE78);
    }
}

/// @brief Native override for `0x0603757E`.
inline void p59_1_f_0603757E(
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
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 27u;
        c.r[4] = obj;
        call(c, 0x0603759Cu, thor::game::P59_1_FUNC_0600B1E6);
        const uint32_t param = static_cast<uint32_t>(m.ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE61));
        m.st32(sub, (param << 9) + 0x00012000u);
        c.r[4] = obj;
        call(c, 0x060375B4u, thor::game::P59_1_FUNC_060356B8);
        const uint8_t b61 = m.ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE61);
        m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, thor::game::p59_1_timer_45_sub_6x(b61));
        return;
    }
    c.r[4] = obj;
    call(c, 0x060375CEu, thor::game::P59_1_FUNC_06036B00);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x060375D6u, thor::game::P59_1_FUNC_06037008);
    if (c.r[0] != 0u || (m.ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 2u) == 0u) {
        return;
    }
    if (timer != 0) {
        m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
        m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD50)) + 1));
        return;
    }
    c.r[6] = thor::game::P59_1_TBL_060857BC;
    c.r[5] = 25u;
    c.r[4] = obj;
    call(c, 0x06037604u, thor::game::P59_1_FUNC_0601BF98);
    m.st32(obj + thor::game::P59_1_OFF_OBJ_VEL_Z, 0x000AF000u);
}

/// @brief Native override for `0x06043EE4`.
inline void p59_1_f_06043EE4(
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
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    const uint32_t player = thor::game::P59_1_ADDR_06088D14;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(player + thor::game::P59_1_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(player + thor::game::P59_1_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_POS_X)));
    call(c, 0x06043F0Eu, thor::game::P59_1_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) < 180) {
        const int16_t next = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD80)) - 1);
        m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next < 0) {
            c.r[4] = 78u;
            call(c, 0x06043F28u, thor::game::P59_1_FUNC_060171D4);
            if (static_cast<int32_t>(c.r[0]) < 9 && (m.ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE6) & 1u) == 0u) {
                c.r[4] = 0x00F0u;
                call(c, 0x06043F3Eu, thor::game::P59_1_FUNC_06019344);
                m.st32(sub, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[4] = obj;
                    call(c, 0x06043F48u, thor::game::P59_1_FUNC_06043D60);
                    call(c, 0x06043F4Eu, thor::game::P59_1_FUNC_06009F44);
                    m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, thor::game::p59_1_timer_60_mul_4_to_11(c.r[0]));
                }
            }
        }
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD80)) < 0) {
        m.st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, 0u);
    }
}

/// @brief Native override for `0x06046A88`.
inline void p59_1_f_06046A88(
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
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    c.r[4] = 0x00F0u;
    call(c, 0x06046AA2u, thor::game::P59_1_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }
    c.r[5] = child;
    c.r[4] = obj;
    call(c, 0x06046AB0u, thor::game::P59_1_FUNC_06019386);
    m.st32(child + 64u, 0u);
    m.st32(child + 68u, 0u);
    m.st32(child + thor::game::P59_1_OFF_OBJ_VEL_Z, 0u);
    m.st32(child + 180u, 0u);
    m.st32(child + 176u, 0u);
    m.st16(child + thor::game::P59_1_OFF_OBJ_WORD7E, 8u);
    m.st16(child + thor::game::P59_1_OFF_OBJ_WORD4C, 8u);
    m.st16(child + thor::game::P59_1_OFF_OBJ_HALF_W, 3u);
    m.st16(child + thor::game::P59_1_OFF_OBJ_WORD28, 2u);
    const int16_t w58 = static_cast<int16_t>(m.ld16(obj + thor::game::P59_1_OFF_OBJ_WORD58));
    const int16_t scaled = static_cast<int16_t>(3 * thor::game::p59_1_div4_trunc(w58));
    m.st16(child + thor::game::P59_1_OFF_OBJ_WORD58, static_cast<uint16_t>(scaled));
    m.st16(child + thor::game::P59_1_OFF_OBJ_WORD5A, static_cast<uint16_t>(scaled));
    m.st8(child + thor::game::P59_1_OFF_OBJ_BYTE7, m.ld8(child + thor::game::P59_1_OFF_OBJ_BYTE7) | 0x11u);
    const int16_t sub14 = static_cast<int16_t>(m.ld16(sub + 14u));
    m.st16(child + thor::game::P59_1_OFF_OBJ_WORD80, static_cast<uint16_t>(sub14 + 10));
    m.st16(child + thor::game::P59_1_OFF_OBJ_WORD8A, 0u);
}

} // namespace

bool dispatch_0th2_p55_59_s21(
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
        case 0x0606D510u: p58_5_f_0606D510(c, m, call, tail, poll); return true;
        case 0x06023280u: p59_1_f_06023280(c, m, call, tail, poll); return true;
        case 0x060261FCu: p59_1_f_060261FC(c, m, call, tail, poll); return true;
        case 0x0602CB34u: p59_1_f_0602CB34(c, m, call, tail, poll); return true;
        case 0x0603757Eu: p59_1_f_0603757E(c, m, call, tail, poll); return true;
        case 0x06043EE4u: p59_1_f_06043EE4(c, m, call, tail, poll); return true;
        case 0x06046A88u: p59_1_f_06046A88(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
