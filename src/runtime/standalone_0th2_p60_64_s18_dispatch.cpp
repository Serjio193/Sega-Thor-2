/// @file standalone_0th2_p60_64_s18_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 18.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p63_0th2_1.hpp"
#include "standalone_0th2_p60_64_helpers_a.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0600847C` (system/IRQ/VBlank boot initialization).
inline void p63_1_f_0600847C(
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
    call(c, 0x06008486u, thor::game::P63_1_FUNC_06008AF0);
    sh2_set_sr(c, (sh2_get_sr(c) & 0xFF0Fu) | 0xF0u);
    m.st8(thor::game::P63_1_ADDR_06096520, 0u);
    m.st32(thor::game::P63_1_ADDR_06096510, thor::game::P63_1_ADDR_06096A70);
    m.st16(thor::game::P63_1_ADDR_0609651E, 0u);
    c.r[5] = 3u;
    c.r[4] = 0xFFFFFFFFu;
    call(c, 0x060084AAu, m.ld32(thor::game::P63_1_PTR_BIOS_06000344));
    call(c, 0x060084B0u, thor::game::P63_1_FUNC_06077534);
    c.r[5] = thor::game::P63_1_ARG_06004B1C;
    c.r[4] = 64u;
    call(c, 0x060084B8u, thor::game::P63_1_FUNC_06073970);
    c.r[5] = thor::game::P63_1_ARG_06004BCA;
    c.r[4] = 65u;
    call(c, 0x060084C0u, thor::game::P63_1_FUNC_06073970);
    m.st32(thor::game::P63_1_ADDR_060931E8, 0u);
    call(c, 0x060084C6u, thor::game::P63_1_FUNC_06008760);
    call(c, 0x060084CAu, thor::game::P63_1_FUNC_060086DC);
    call(c, 0x060084CEu, thor::game::P63_1_FUNC_06008AF0);
    call(c, 0x060084D2u, thor::game::P63_1_FUNC_060089B8);
    c.r[4] = 0xAA55AA55u;
    call(c, 0x060084DAu, thor::game::P63_1_FUNC_06077F1C);
    c.r[4] = 0u;
    call(c, 0x060084E0u, thor::game::P63_1_FUNC_0607744C);
    c.r[5] = 0u;
    c.r[4] = 0xFFFFFFFCu;
    call(c, 0x060084EAu, m.ld32(thor::game::P63_1_PTR_BIOS_06000344));
    sh2_set_sr(c, sh2_get_sr(c) & 0xFF0Fu);
    while (true) {
        call(c, 0x060084FAu, thor::game::P63_1_FUNC_0600A0C8);
        if (static_cast<int32_t>(c.r[0]) >= 2) {
            break;
        }
        poll();
    }
}

/// @brief Native override for `0x06012158` (tile column height query).
inline void p63_1_f_06012158(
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
    const int32_t tx = static_cast<int16_t>(c.r[5]) >> 3;
    const uint32_t ty_off = (static_cast<uint32_t>(static_cast<int16_t>(c.r[6])) & 0xFFF8u) << 6;
    const uint32_t col = m.ld32(
        thor::game::P63_1_ADDR_0609BAA0 + ty_off + static_cast<uint32_t>(tx << 2));
    m.st32(obj + thor::game::P63_1_OFF_OBJ_COL_B8, col);
    const int16_t z = static_cast<int16_t>(m.ld16(obj + thor::game::P63_1_OFF_OBJ_POS_Z));
    if (z > 480) {
        c.r[4] = col;
        call(c, 0x0601218Eu, thor::game::P63_1_FUNC_060121F8);
        const int32_t adj = static_cast<int32_t>(static_cast<int16_t>(c.r[0])) << 16;
        c.r[0] = m.ld32(obj + thor::game::P63_1_OFF_OBJ_POS_Z) - static_cast<uint32_t>(adj);
        return;
    }
    const uint32_t col_sext = thor::game::p63_1_sext20(col);
    uint32_t mask = m.ld32(thor::game::P63_1_TBL_06082388 + static_cast<uint32_t>((z >> 4) << 2));
    uint32_t acc = 0u;
    mask >>= 1;
    while (mask != 0u) {
        if ((mask & col_sext) != 0u) {
            break;
        }
        mask >>= 1;
        acc += 0x00100000u;
        poll();
    }
    c.r[0] = acc + (m.ld32(obj + thor::game::P63_1_OFF_OBJ_POS_Z) & 0x000FFFFFu);
}

/// @brief Native override for `0x0602E336`.
inline void p63_1_f_0602E336(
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
    const uint32_t sub = obj + thor::game::P63_1_OFF_SUBSTRUCT_D4;
    const uint32_t target = m.ld32(sub);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_1_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_1_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P63_1_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P63_1_OFF_OBJ_POS_X)));
    call(c, 0x0602E35Eu, thor::game::P63_1_FUNC_0606BEAC);
    const int16_t dist = static_cast<int16_t>(c.r[0]);
    c.r[5] = target;
    c.r[4] = obj;
    call(c, 0x0602E368u, thor::game::P63_1_FUNC_0601B23A);
    const int8_t dir = static_cast<int8_t>(c.r[0]);
    const int8_t obj_dir = static_cast<int8_t>(m.ld8(obj + thor::game::P63_1_OFF_OBJ_BYTE5C));
    if (dist < 48 && dir == obj_dir) {
        c.r[4] = obj;
        call(c, 0x0602E380u, thor::game::P63_1_FUNC_0602E2D4);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            return;
        }
    }
    if (dist < 96 && dir == obj_dir) {
        m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD7E, 13u);
        m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD4C, 15u);
        m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD80, 30u);
        m.st16(sub + 16u, 0u);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0602F75C`.
inline void p63_1_f_0602F75C(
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
    const uint32_t sub = obj + thor::game::P63_1_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x0602F780u, thor::game::P63_1_FUNC_060182CA);
    m.st16(sub + 10u, static_cast<uint16_t>(c.r[0]));
    uint32_t actor = thor::game::P63_1_ARR_06088D14;
    for (int32_t i = 0; i < 2; ++i) {
        if (i != 0) {
            poll();
        }
        c.r[4] = actor;
        call(c, 0x0602F78Cu, thor::game::P63_1_FUNC_060193A6);
        if (c.r[0] != 0u) {
            bool matched = (m.ld32(actor + 0xC8u) == obj);
            if (!matched) {
                c.r[6] = 0x90u;
                c.r[5] = actor;
                c.r[4] = obj;
                call(c, 0x0602F7A2u, thor::game::P63_1_FUNC_06019492);
                matched = (c.r[0] != 0u);
            }
            if (matched) {
                m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD7E, 17u);
                m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD4C, 17u);
                const uint8_t param = m.ld8(obj + thor::game::P63_1_OFF_OBJ_BYTE61);
                m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD80, thor::game::p63_1_timer_34_sub_4x(param));
                c.r[0] = 1u;
                return;
            }
        }
        actor += 0x114u;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0602F934`.
inline void p63_1_f_0602F934(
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
    p63_1_check_actor_z_dir(c, m, call, tail, poll, 80, 10u, 0x0602F95Eu);
}

/// @brief Native override for `0x06031840`.
inline void p63_1_f_06031840(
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
    p63_1_check_actor_z_dir(c, m, call, tail, poll, 64, 24u, 0x0603186Au);
}

/// @brief Native override for `0x06031990`.
inline void p63_1_f_06031990(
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
    const uint32_t sub = obj + thor::game::P63_1_OFF_SUBSTRUCT_D4;
    const uint8_t b7 = m.ld8(obj + thor::game::P63_1_OFF_OBJ_BYTE7);
    if ((b7 & 0x10u) != 0u) {
        m.st8(obj + thor::game::P63_1_OFF_OBJ_BYTE7, b7 & 0xEFu);
    }
    c.r[4] = obj;
    call(c, 0x060319B0u, thor::game::P63_1_FUNC_06031426);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x060319B8u, thor::game::P63_1_FUNC_060311A4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x060319C0u, thor::game::P63_1_FUNC_06031724);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x060319C8u, thor::game::P63_1_FUNC_060312EC);
    if (c.r[0] != 0u) {
        return;
    }
    call(c, 0x060319D2u, thor::game::P63_1_FUNC_06009F44);
    if ((c.r[0] & 1u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P63_1_FUNC_060310CC);
        return;
    }
    call(c, 0x060319E6u, thor::game::P63_1_FUNC_06009F44);
    m.st8(obj + thor::game::P63_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0] & 3u));
    c.r[5] = 0x00018000u;
    c.r[4] = obj;
    call(c, 0x060319F6u, thor::game::P63_1_FUNC_0601980E);
    m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD7E, 1u);
    m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD4C, 2u);
    m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD80, 0x0168u);
    m.st16(sub, 0u);
}

/// @brief Native override for `0x06035444`.
inline void p63_1_f_06035444(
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
    const uint32_t arg1 = c.r[5];
    const uint32_t sub = obj + thor::game::P63_1_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
    c.r[4] = 0x00BEu;
    call(c, 0x06035460u, thor::game::P63_1_FUNC_0600406C);
    c.r[6] = c.r[0];
    c.r[5] = arg1;
    c.r[4] = obj;
    call(c, 0x0603546Au, thor::game::P63_1_FUNC_0601B1E8);
    if (c.r[0] != 0u) {
        c.r[4] = arg1;
        call(c, 0x06035476u, thor::game::P63_1_FUNC_060193A6);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
    }
    call(c, 0x06035480u, thor::game::P63_1_FUNC_06009F44);
    const uint32_t rnd = c.r[0] & 3u;
    if (rnd < 3u) {
        c.r[4] = obj;
        call(c, 0x0603549Au, thor::game::P63_1_FUNC_06034BD8);
    } else {
        c.r[6] = thor::game::P63_1_TBL_060856EC;
        c.r[5] = 0u;
        c.r[4] = obj;
        call(c, 0x060354ACu, thor::game::P63_1_FUNC_0601BF98);
        m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD80, 0x008Cu);
    }
    c.r[0] = 1u;
}

} // namespace

bool dispatch_0th2_p60_64_s18(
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
        case 0x0600847Cu: p63_1_f_0600847C(c, m, call, tail, poll); return true;
        case 0x06012158u: p63_1_f_06012158(c, m, call, tail, poll); return true;
        case 0x0602E336u: p63_1_f_0602E336(c, m, call, tail, poll); return true;
        case 0x0602F75Cu: p63_1_f_0602F75C(c, m, call, tail, poll); return true;
        case 0x0602F934u: p63_1_f_0602F934(c, m, call, tail, poll); return true;
        case 0x06031840u: p63_1_f_06031840(c, m, call, tail, poll); return true;
        case 0x06031990u: p63_1_f_06031990(c, m, call, tail, poll); return true;
        case 0x06035444u: p63_1_f_06035444(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
