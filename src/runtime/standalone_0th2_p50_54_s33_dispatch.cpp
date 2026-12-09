/// @file standalone_0th2_p50_54_s33_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 33 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p54_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605251E`.
inline void p54_5_f_0605251E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P54_5_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[5]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 24u)));
    c.r[4] = obj;
    call(c, 0x06052536u, thor::game::P54_5_FUNC_0605240E);
    m.st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = m.ld32(c.r[15]);
    c.r[4] = obj;
    call(c, 0x06052540u, thor::game::P54_5_FUNC_0601B488);
    c.r[7] = c.r[0];
    c.r[6] = 0xE600u;
    c.r[5] = sub + 24u;
    c.r[4] = sub + 20u;
    call(c, 0x06052550u, thor::game::P54_5_FUNC_0601B852);
    if (static_cast<int32_t>(m.ld32(sub + 20u)) > 0x00026C00) {
        m.st32(sub + 20u, 0x00026C00u);
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P54_5_OFF_OBJ_WORD58)));
    c.r[6] = m.ld32(sub + 20u);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 24u)));
    c.r[4] = obj;
    call(c, 0x0605256Au, thor::game::P54_5_FUNC_0601B6EC);
    m.st32(obj + thor::game::P54_5_OFF_OBJ_ACC_X,
        m.ld32(obj + thor::game::P54_5_OFF_OBJ_ACC_X) + m.ld32(obj + thor::game::P54_5_OFF_OBJ_DX));
    m.st32(obj + thor::game::P54_5_OFF_OBJ_ACC_Y,
        m.ld32(obj + thor::game::P54_5_OFF_OBJ_ACC_Y) + m.ld32(obj + thor::game::P54_5_OFF_OBJ_DY));
    c.r[15] += 4u;
}

/// @brief Native override for `0x06054124`.
inline void p54_5_f_06054124(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P54_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P54_5_OFF_OBJ_WORD80)) < 0) {
        const int32_t b18 = static_cast<int8_t>(m.ld8(sub + 18u));
        c.r[5] = static_cast<uint32_t>((b18 << 1) + 81);
        c.r[4] = obj;
        tail(c, thor::game::P54_5_FUNC_0600B1E6);
        return;
    }
    c.r[5] = m.ld32(sub);
    c.r[4] = obj;
    call(c, 0x06054152u, thor::game::P54_5_FUNC_06053BFA);
    c.r[4] = obj;
    call(c, 0x06054156u, thor::game::P54_5_FUNC_06053E78);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = m.ld32(sub);
    c.r[4] = obj;
    call(c, 0x06054160u, thor::game::P54_5_FUNC_06053C10);
    c.r[5] = 81u;
    c.r[4] = obj;
    call(c, 0x06054166u, thor::game::P54_5_FUNC_06054094);
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(sub + 18u))) + 11);
    c.r[4] = obj;
    call(c, 0x06054172u, thor::game::P54_5_FUNC_06052BD2);
    if ((m.ld16(thor::game::P54_5_ADDR_06088B0A) & 0x1Fu) == 0u) {
        c.r[6] = 30u;
        c.r[5] = 101u;
        c.r[4] = obj;
        tail(c, thor::game::P54_5_FUNC_06013924);
    }
}

/// @brief Native override for `0x06054834`.
inline void p54_5_f_06054834(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P54_5_OFF_SUBSTRUCT_D4;
    const int16_t w6 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 6u)) - 1);
    m.st16(sub + 6u, static_cast<uint16_t>(w6));
    if (w6 <= 0) {
        c.r[6] = thor::game::P54_5_TBL_06085EE0;
        c.r[5] = 21u;
        c.r[4] = obj;
        call(c, 0x06054856u, thor::game::P54_5_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    const int16_t w34 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 34u)) - 1);
    m.st16(sub + 34u, static_cast<uint16_t>(w34));
    if (w34 <= 0) {
        call(c, 0x0605486Eu, thor::game::P54_5_FUNC_06009F44);
        const uint32_t base = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 36u)));
        m.st16(sub + 34u, static_cast<uint16_t>((c.r[0] & 0x1Cu) + base));
        call(c, 0x06054882u, thor::game::P54_5_FUNC_06009F44);
        c.r[6] = 30u;
        c.r[5] = 0xBDu + (c.r[0] & 1u);
        c.r[4] = obj;
        call(c, 0x06054890u, thor::game::P54_5_FUNC_06013924);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06062CBC`.
inline void p54_5_f_06062CBC(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t arg0 = c.r[4];
    const uint32_t obj = c.r[5];
    const uint32_t arg2 = c.r[6];
    c.r[15] -= 8u;
    m.st32(c.r[15], arg0);
    m.st16(c.r[15] + 4u, static_cast<uint16_t>(arg2));
    c.r[4] = arg0;
    call(c, 0x06062CD0u, thor::game::P54_5_FUNC_0601BCE4);
    c.r[5] = c.r[0];
    c.r[4] = m.ld32(c.r[15]);
    call(c, 0x06062CDAu, thor::game::P54_5_FUNC_0601B488);
    m.st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(c.r[0])));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 4u))) << 16;
    c.r[5] = m.ld32(c.r[15]);
    c.r[4] = obj;
    call(c, 0x06062CECu, thor::game::P54_5_FUNC_0601B6E2);
    m.st32(obj + thor::game::P54_5_OFF_OBJ_POS_X,
        m.ld32(obj + thor::game::P54_5_OFF_OBJ_POS_X) + m.ld32(obj + thor::game::P54_5_OFF_OBJ_DX));
    m.st32(obj + thor::game::P54_5_OFF_OBJ_POS_Y,
        m.ld32(obj + thor::game::P54_5_OFF_OBJ_POS_Y) + m.ld32(obj + thor::game::P54_5_OFF_OBJ_DY));
    c.r[5] = 0xFFFFFFF0u;
    c.r[4] = obj;
    call(c, 0x06062D08u, thor::game::P54_5_FUNC_0601A920);
    c.r[5] = 32u;
    c.r[4] = obj;
    call(c, 0x06062D0Eu, thor::game::P54_5_FUNC_06062D64);
    c.r[4] = obj;
    call(c, 0x06062D14u, thor::game::P54_5_FUNC_0600E1E4);
    m.st16(obj + thor::game::P54_5_OFF_OBJ_WORD18, static_cast<uint16_t>(c.r[0]));
    m.st16(obj + thor::game::P54_5_OFF_OBJ_WORD2A, static_cast<uint16_t>(c.r[0]));
    c.r[15] += 8u;
    c.r[4] = obj;
    tail(c, thor::game::P54_5_FUNC_0600DEDC);
}

/// @brief Native override for `0x06064B8A`.
inline void p54_5_f_06064B8A(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t spec = c.r[5];
    if (m.ld32(spec + 4u) == 1u) {
        m.st8(obj + thor::game::P54_5_OFF_OBJ_BYTE60, 8u);
    }
    const uint32_t cnt = m.ld32(spec + 12u);
    if (cnt == 0u) {
        m.st8(obj + thor::game::P54_5_OFF_OBJ_BYTE5, m.ld8(obj + thor::game::P54_5_OFF_OBJ_BYTE5) & 0xEFu);
        c.r[5] = 0u;
        c.r[4] = obj;
        call(c, 0x06064BB4u, thor::game::P54_5_FUNC_0600E380);
        c.r[4] = c.r[0];
    } else {
        m.st32(spec + 12u, cnt - 1u);
    }
    m.st8(obj + thor::game::P54_5_OFF_OBJ_BYTE60, 0u);
    if (c.r[4] == 1u) {
        if (m.ld32(spec + 4u) == 2u) {
            m.st32(spec + 12u, 4u);
        } else {
            m.st16(obj + thor::game::P54_5_OFF_OBJ_WORD7E, 2u);
            m.st8(obj + thor::game::P54_5_OFF_OBJ_BYTE6, m.ld8(obj + thor::game::P54_5_OFF_OBJ_BYTE6) | 0x40u);
        }
    }
}

/// @brief Native override for `0x0607CFA8`.
inline void p54_5_f_0607CFA8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t spec = c.r[5];
    c.r[15] -= 8u;
    m.st32(c.r[15] + 4u, c.r[6]);
    if (obj != 0u) {
        const uint32_t slot = c.r[15];
        c.r[15] -= 4u;
        m.st32(c.r[15], slot);
        c.r[7] = 0u;
        c.r[6] = 0u;
        c.r[5] = 0u;
        c.r[4] = obj;
        call(c, 0x0607CFCAu, thor::game::P54_5_FUNC_06078690);
        c.r[15] += 4u;
        if ((m.ld32(c.r[15]) & 0x80u) == 0u) {
            c.r[0] = 0xFFFFFFFAu;
            c.r[15] += 8u;
            return;
        }
        c.r[5] = m.ld32(c.r[15] + 4u);
        c.r[4] = obj;
        call(c, 0x0607CFDEu, thor::game::P54_5_FUNC_060789C6);
        if (c.r[0] != 0u) {
            c.r[15] += 8u;
            return;
        }
    }
    const uint32_t kind = m.ld32(spec);
    c.r[6] = m.ld32(spec + 4u);
    c.r[5] = m.ld32(spec + 8u);
    c.r[4] = obj;
    if (kind == 0u) {
        call(c, 0x0607CFF6u, thor::game::P54_5_FUNC_0607D14C);
    } else {
        call(c, 0x0607D002u, thor::game::P54_5_FUNC_0607D1BA);
    }
    c.r[4] = c.r[0];
    c.r[15] += 8u;
}

} // namespace

bool dispatch_0th2_p50_54_s33(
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
        case 0x0605251Eu: p54_5_f_0605251E(c, m, call, tail, poll); return true;
        case 0x06054124u: p54_5_f_06054124(c, m, call, tail, poll); return true;
        case 0x06054834u: p54_5_f_06054834(c, m, call, tail, poll); return true;
        case 0x06062CBCu: p54_5_f_06062CBC(c, m, call, tail, poll); return true;
        case 0x06064B8Au: p54_5_f_06064B8A(c, m, call, tail, poll); return true;
        case 0x0607CFA8u: p54_5_f_0607CFA8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
