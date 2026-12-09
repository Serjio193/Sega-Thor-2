/// @file standalone_0th2_p70_74_low_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch shard for P70..P74 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p70_0th2_3.hpp"
#include "thor/game/p70_0th2_4.hpp"
#include "thor/game/p71_0th2_2.hpp"
#include "thor/game/p72_0th2_2.hpp"
#include "thor/game/p73_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x002E8970` (secret input sequence check).
inline void p70_3_f_002E8970(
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
    const int16_t mask = static_cast<int16_t>(m.ld16(thor::game::P70_3_ADDR_06096A30));
    if (mask == 0) {
        return;
    }
    const int8_t state = static_cast<int8_t>(m.ld8(thor::game::P70_3_ADDR_002FDF4C));
    switch (state) {
        case 0:
            if (mask == 0x0400) {
                m.st8(thor::game::P70_3_ADDR_002FDF4C, 1u);
            }
            return;
        case 1:
            m.st8(thor::game::P70_3_ADDR_002FDF4C, (mask == 0x0400) ? 2u : 0u);
            return;
        case 2:
            m.st8(thor::game::P70_3_ADDR_002FDF4C, (mask == 8) ? 3u : 0u);
            return;
        case 3:
            m.st8(thor::game::P70_3_ADDR_002FDF4C, (mask == 0x0200) ? 4u : 0u);
            return;
        case 4:
            if (mask == 0x0100) {
                m.st8(thor::game::P70_3_ADDR_002FDF4C, 5u);
                m.st8(thor::game::P70_3_ADDR_060889C0, 1u);
                m.st8(thor::game::P70_3_ADDR_060889C5, 1u);
                call(c, 0x002E8A18u, thor::game::P70_3_FUNC_002EA416);
                c.r[7] = 64u;
                c.r[6] = 127u;
                c.r[5] = 32u;
                c.r[4] = 69u;
                call(c, 0x002E8A24u, thor::game::P70_3_FUNC_06014CA2);
            } else {
                m.st8(thor::game::P70_3_ADDR_002FDF4C, 0u);
            }
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x002EA75C`.
inline void p70_4_f_002EA75C(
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
    const uint32_t slot = c.r[4];
    const uint32_t name_buf = thor::game::P70_4_ADDR_002FD504;
    uint32_t status = 1u;

    if (static_cast<uint8_t>(slot) < 3u) {
        m.st8(name_buf + 10u, static_cast<uint8_t>(slot + 48u));
        const uint32_t tbl = m.ld32(thor::game::P70_4_PTR_BIOS_06000354);
        c.r[6] = thor::game::P70_4_ADDR_06088680;
        c.r[5] = name_buf;
        c.r[4] = 0u;
        call(c, 0x002EA780u, m.ld32(tbl + 20u));
        status = c.r[0];
    } else if (static_cast<int8_t>(m.ld8(thor::game::P70_4_ADDR_002FDF58)) != 0) {
        m.st8(name_buf + 10u, static_cast<uint8_t>(slot + 45u));
        const uint32_t tbl = m.ld32(thor::game::P70_4_PTR_BIOS_06000354);
        c.r[6] = thor::game::P70_4_ADDR_06088680;
        c.r[5] = name_buf;
        c.r[4] = 1u;
        call(c, 0x002EA79Eu, m.ld32(tbl + 20u));
        status = c.r[0];
    }

    if (status != 0u) {
        c.r[0] = 1u;
        return;
    }

    uint32_t ptr = thor::game::P70_4_ADDR_06088684;
    uint32_t sum = 0u;
    uint32_t xsum = thor::game::P70_4_XOR_SEED;
    int32_t count = static_cast<int32_t>(thor::game::P70_4_BUF_BYTES >> 2);
    while (count > 0) {
        --count;
        const uint32_t word = m.ld32(ptr);
        sum += word;
        ptr += 4u;
        xsum ^= word;
        if (count > 0) {
            poll();
        }
    }

    if (sum == m.ld32(thor::game::P70_4_ADDR_06088680) &&
        xsum == m.ld32(thor::game::P70_4_ADDR_06088934)) {
        c.r[0] = 0u;
    } else {
        c.r[0] = 2u;
    }
}

/// @brief Native override for `0x002E3190`.
inline void p71_2_f_002E3190(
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
    const uint32_t stats = thor::game::P71_2_ADDR_06088D14;
    const int32_t score = static_cast<int16_t>(m.ld16(stats + thor::game::P71_2_OFF_OBJ_WORD72));
    const int32_t level = static_cast<int16_t>(m.ld16(stats + thor::game::P71_2_OFF_OBJ_WORD74));

    c.r[4] = static_cast<uint32_t>(score);
    c.r[5] = static_cast<uint32_t>(level);
    c.r[6] = 100u;
    c.r[0] = 100u;
    c.r[1] = static_cast<uint32_t>(level * 20);
    call(c, 0x002E31B2u, thor::game::P71_2_FUNC_0606DD04);
    uint32_t rank_str = 0u;
    if (static_cast<int32_t>(c.r[4]) < static_cast<int32_t>(c.r[0])) {
        rank_str = thor::game::p71_2_select_rank_str(true, false, false, false);
    } else {
        c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(c.r[5]) * 40);
        c.r[0] = c.r[6];
        call(c, 0x002E31FAu, thor::game::P71_2_FUNC_0606DD04);
        if (static_cast<int32_t>(c.r[4]) < static_cast<int32_t>(c.r[0])) {
            rank_str = thor::game::p71_2_select_rank_str(false, true, false, false);
        } else {
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(c.r[5]) * 60);
            c.r[0] = c.r[6];
            call(c, 0x002E3212u, thor::game::P71_2_FUNC_0606DD04);
            if (static_cast<int32_t>(c.r[4]) < static_cast<int32_t>(c.r[0])) {
                rank_str = thor::game::p71_2_select_rank_str(false, false, true, false);
            } else {
                c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(c.r[5]) * 80);
                c.r[0] = c.r[6];
                call(c, 0x002E322Eu, thor::game::P71_2_FUNC_0606DD04);
                rank_str = thor::game::p71_2_select_rank_str(
                    false, false, false, static_cast<int32_t>(c.r[4]) < static_cast<int32_t>(c.r[0]));
            }
        }
    }

    c.r[4] = rank_str;
    c.r[5] = 32u;
    c.r[6] = 0x00B8u;
    call(c, 0x002E3242u, thor::game::P71_2_FUNC_060051F6);

    uint32_t msg = 0u;
    if (m.ld16(thor::game::P71_2_ADDR_060917B4) != 0u) msg = 0x002EC22Eu;
    else if (m.ld16(thor::game::P71_2_ADDR_060917AE) != 0u) msg = 0x002EC24Cu;
    else if (m.ld16(thor::game::P71_2_ADDR_060917B2) != 0u) msg = 0x002EC262u;
    else if (m.ld16(thor::game::P71_2_ADDR_060917B0) != 0u) msg = 0x002EC28Au;
    else if (m.ld16(thor::game::P71_2_ADDR_060917AA) != 0u) msg = 0x002EC298u;
    else if (m.ld16(thor::game::P71_2_ADDR_060917AC) != 0u) msg = 0x002EC2ACu;

    if (msg != 0u) {
        c.r[4] = msg;
        c.r[5] = 32u;
        c.r[6] = 0x00D2u;
        call(c, 0x002E32A0u, thor::game::P71_2_FUNC_060051F6);
    }
}

/// @brief Native override for `0x002E8AF4`.
inline void p72_2_f_002E8AF4(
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
    const uint32_t arg0 = c.r[4];
    if (m.ld8(thor::game::P72_2_ADDR_06088AF4) == 0u) {
        call(c, 0x002E8B0Au, thor::game::P72_2_FUNC_002E8A30);
    }

    const uint16_t pad = m.ld16(thor::game::P72_2_ADDR_06096A30);
    if ((pad & 0xE0u) != 0u) {
        const int8_t mode = static_cast<int8_t>(m.ld8(thor::game::P72_2_ADDR_002FDF4E));
        if (mode == 0) {
            call(c, 0x002E8B2Cu, thor::game::P72_2_FUNC_002E9256);
            c.r[0] = 1u;
            return;
        }
        if (mode == 1) {
            if (arg0 == 0u) {
                c.r[7] = 64u;
                c.r[4] = 0x00B3u;
                c.r[6] = 127u;
                c.r[5] = 32u;
                call(c, 0x002E8B40u, thor::game::P72_2_FUNC_06014CA2);
                c.r[0] = 0u;
                return;
            }
            c.r[4] = 1u;
            call(c, 0x002E8B48u, thor::game::P72_2_FUNC_002E892A);
            c.r[4] = 2u;
            call(c, 0x002E8B4Cu, thor::game::P72_2_FUNC_002E892A);
            call(c, 0x002E8B50u, thor::game::P72_2_FUNC_002E92C4);
            c.r[0] = (c.r[0] != 0u) ? 1u : 2u;
            return;
        }
        if (mode == 2) {
            c.r[4] = 1u;
            call(c, 0x002E8B5Cu, thor::game::P72_2_FUNC_002E892A);
            c.r[4] = 2u;
            call(c, 0x002E8B60u, thor::game::P72_2_FUNC_002E892A);
            call(c, 0x002E8B64u, thor::game::P72_2_FUNC_002E8C02);
            c.r[0] = 2u;
            return;
        }
        c.r[0] = 1u;
        return;
    }

    if ((pad & 1u) != 0u) {
        int8_t idx = static_cast<int8_t>(static_cast<int8_t>(m.ld8(thor::game::P72_2_ADDR_002FDF4E)) - 1);
        m.st8(thor::game::P72_2_ADDR_002FDF4E, static_cast<uint8_t>(idx));
        if (static_cast<int8_t>(m.ld8(thor::game::P72_2_ADDR_002FDF4E)) < 0) {
            m.st8(thor::game::P72_2_ADDR_002FDF4E, 2u);
        }
        m.st16(thor::game::P72_2_ADDR_06088B0A, 16u);
        c.r[4] = 0x0084u;
        c.r[6] = 127u;
        c.r[7] = 64u;
        c.r[5] = 32u;
        call(c, 0x002E8B96u, thor::game::P72_2_FUNC_06014CA2);
        m.st32(thor::game::P72_2_ADDR_06096518, 0x01E0u);
    } else if ((pad & 2u) != 0u) {
        int8_t idx = static_cast<int8_t>(static_cast<int8_t>(m.ld8(thor::game::P72_2_ADDR_002FDF4E)) + 1);
        m.st8(thor::game::P72_2_ADDR_002FDF4E, static_cast<uint8_t>(idx));
        if (static_cast<int8_t>(m.ld8(thor::game::P72_2_ADDR_002FDF4E)) > 2) {
            m.st8(thor::game::P72_2_ADDR_002FDF4E, 0u);
        }
        m.st16(thor::game::P72_2_ADDR_06088B0A, 16u);
        c.r[4] = 0x0084u;
        c.r[6] = 127u;
        c.r[7] = 64u;
        c.r[5] = 32u;
        call(c, 0x002E8BDEu, thor::game::P72_2_FUNC_06014CA2);
        m.st32(thor::game::P72_2_ADDR_06096518, 0x01E0u);
    }

    const int8_t cur_idx = static_cast<int8_t>(m.ld8(thor::game::P72_2_ADDR_002FDF4E));
    m.st16(thor::game::P72_2_ADDR_0608C0D4 + 6u, thor::game::p72_2_cursor_y(cur_idx));
    c.r[0] = 0u;
}

/// @brief Native override for `0x002E7948` (`TH2_LOW`).
inline void p73_2_f_002E7948(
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
    const uint32_t a4 = 0x002FDF4Eu;
    const uint32_t a5 = 0x002FDF50u;
    const uint32_t a14 = 0x002FDF4Fu;
    if (m.ld8(a4) == 0u) {
        if (m.ld8(a14) != 0u && (m.ld16(0x06096A30u) & 0x0080u) != 0u) {
            c.r[0] = 1u;
            return;
        }
        if (m.ld8(a5) == 0u) {
            if ((m.ld16(0x06096A30u) & 0x0808u) != 0u) {
                m.st8(a4, 40u);
                m.st8(a5, 1u);
                if (m.ld8(a14) == 0u) {
                    c.r[15] -= 4u;
                    m.st32(c.r[15], 2u);
                    c.r[7] = 7u; c.r[6] = 0x00CCu; c.r[5] = 72u; c.r[4] = 0x002EC891u;
                    call(c, 0x002E79C0u, thor::game::P73_2_FUNC_002E73FC);
                    c.r[15] += 4u;
                    m.st8(a14, 1u);
                }
            }
        } else if (m.ld8(a5) == 1u && (m.ld16(0x06096A30u) & 0x1004u) != 0u) {
            m.st8(a4, 40u);
            m.st8(a5, 0u);
        }
    } else {
        m.st8(a4, static_cast<uint8_t>(m.ld8(a4) - 1u));
        const int16_t delta = (m.ld8(a5) == 0u) ? 8 : -8;
        uint32_t ptr = 0x0608C0D4u;
        for (int32_t rem = 0x01F4; rem > 0; --rem, ptr += 8u) {
            poll();
            const int16_t w = static_cast<int16_t>(m.ld16(ptr));
            if (w == 1 || w == 3 || w >= 90) {
                m.st16(ptr + 4u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(ptr + 4u)) + delta));
            }
        }
    }
    call(c, 0x002E7AB0u, thor::game::P73_2_FUNC_002E7AB8);
    c.r[0] = 0u;
}

/// @brief Native override for `0x002EAD24` (`TH2_LOW`).
inline void p73_2_f_002EAD24(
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
    const uint32_t sp = c.r[15] - 52u;
    c.r[15] = sp;
    const uint32_t tbl = 0x06000354u;
    const uint32_t buf = 0x002FD504u;
    m.st32(sp + 4u, 0u);
    m.st32(sp, buf + 10u);
    uint32_t best_ymd = 0u;
    uint32_t best_seq = 0u;
    uint8_t best_hi = 0u;
    for (uint32_t i = 0u; i < 6u; ++i) {
        poll();
        if (i >= 3u && m.ld8(0x002FDF58u) == 0u) {
            break;
        }
        const uint32_t dev = (i < 3u) ? 0u : 1u;
        const uint8_t ch = (i < 3u) ? static_cast<uint8_t>(i + 48u) : static_cast<uint8_t>(i + 45u);
        m.st8(m.ld32(sp), ch);
        c.r[7] = sp + 16u; c.r[6] = 1u; c.r[5] = buf; c.r[4] = dev;
        call(c, 0x002EAD6Cu, m.ld32(m.ld32(tbl) + 28u));
        if (c.r[0] != 1u) {
            continue;
        }
        c.r[4] = i;
        call(c, 0x002EAD78u, thor::game::P73_2_FUNC_002EA75C);
        if (c.r[0] != 0u) {
            continue;
        }
        c.r[5] = sp + 8u; c.r[4] = m.ld32(sp + 40u);
        call(c, 0x002EAD8Cu, m.ld32(m.ld32(tbl) + 36u));
        const uint32_t ymd = thor::game::p73_2_pack_ymd(
            m.ld8(sp + 9u), m.ld8(sp + 10u), m.ld8(sp + 11u), m.ld8(sp + 12u));
        const uint8_t hi = m.ld8(sp + 8u);
        const bool newer = (best_hi < hi)
            || (best_hi == hi && best_ymd < ymd)
            || (best_hi == hi && best_ymd == ymd && best_seq < m.ld32(0x06088684u));
        if (newer) {
            best_ymd = ymd;
            m.st32(sp + 4u, i);
            best_hi = hi;
            best_seq = m.ld32(0x06088684u);
        }
    }
    c.r[0] = m.ld32(sp + 4u);
    c.r[15] = sp + 52u;
}

} // namespace

bool dispatch_0th2_p70_74_low(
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
        case 0x002E8970u: p70_3_f_002E8970(c, m, call, tail, poll); return true;
        case 0x002EA75Cu: p70_4_f_002EA75C(c, m, call, tail, poll); return true;
        case 0x002E3190u: p71_2_f_002E3190(c, m, call, tail, poll); return true;
        case 0x002E8AF4u: p72_2_f_002E8AF4(c, m, call, tail, poll); return true;
        case 0x002E7948u: p73_2_f_002E7948(c, m, call, tail, poll); return true;
        case 0x002EAD24u: p73_2_f_002EAD24(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
