/// @file standalone_0th2_p75_79_low_s5_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P75..P79, shard 5.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p78_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x002E559C` (high-score / name-entry screen).
inline void native_002E559C(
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
    using namespace thor::game;
    c.r[15] -= 52u; // 32u saved regs + 20u local stack
    const uint32_t sp = c.r[15];
    for (uint32_t i = 0; i < 4u; ++i) {
        m.st8(P78_3_ADDR_002FDF3C + i, 0xFFu);
    }
    if (m.ld8(P78_3_ADDR_06088708) != 0u) {
        c.r[15] += 52u;
        return;
    }

    uint32_t any_rank = 0u;
    // 1) Time / score rank (32-bit descending)
    {
        const uint32_t val = m.ld32(P78_3_ADDR_06088684);
        for (uint32_t r4 = 0u; r4 < 5u; ++r4) {
            const uint32_t cur = m.ld32(P78_3_ADDR_0608898C + (r4 << 2));
            if (cur == 0xFFFFFFFFu || val < cur) {
                m.st8(P78_3_ADDR_002FDF3C, static_cast<uint8_t>(r4));
                for (uint32_t j = 4u; j > r4; --j) {
                    m.st32(P78_3_ADDR_0608898C + (j << 2), m.ld32(P78_3_ADDR_0608898C + ((j - 1u) << 2)));
                    m.st32(P78_3_ADDR_0608893C + (j << 2), m.ld32(P78_3_ADDR_0608893C + ((j - 1u) << 2)));
                }
                m.st32(P78_3_ADDR_0608898C + (r4 << 2), val);
                any_rank = 1u;
                break;
            }
        }
    }
    // 2) Stage/item rank (16-bit ascending)
    {
        const uint16_t val = static_cast<uint16_t>(m.ld8(P78_3_ADDR_06088D14 + 97u));
        for (uint32_t r4 = 0u; r4 < 5u; ++r4) {
            const uint16_t cur = m.ld16(P78_3_ADDR_060889A0 + (r4 << 1));
            if (cur == 0xFFFFu || val > cur) {
                m.st8(P78_3_ADDR_002FDF3C + 1u, static_cast<uint8_t>(r4));
                for (uint32_t j = 4u; j > r4; --j) {
                    m.st16(P78_3_ADDR_060889A0 + (j << 1), m.ld16(P78_3_ADDR_060889A0 + ((j - 1u) << 1)));
                    m.st32(P78_3_ADDR_06088950 + (j << 2), m.ld32(P78_3_ADDR_06088950 + ((j - 1u) << 2)));
                }
                m.st16(P78_3_ADDR_060889A0 + (r4 << 1), val);
                any_rank = 1u;
                break;
            }
        }
    }
    // 3) Kill/gem rank (16-bit ascending)
    {
        const uint16_t val = m.ld16(P78_3_ADDR_0608870A);
        for (uint32_t r4 = 0u; r4 < 5u; ++r4) {
            const uint16_t cur = m.ld16(P78_3_ADDR_060889AA + (r4 << 1));
            if (cur == 0xFFFFu || val > cur) {
                m.st8(P78_3_ADDR_002FDF3C + 2u, static_cast<uint8_t>(r4));
                for (uint32_t j = 4u; j > r4; --j) {
                    m.st16(P78_3_ADDR_060889AA + (j << 1), m.ld16(P78_3_ADDR_060889AA + ((j - 1u) << 1)));
                    m.st32(P78_3_ADDR_06088964 + (j << 2), m.ld32(P78_3_ADDR_06088964 + ((j - 1u) << 2)));
                }
                m.st16(P78_3_ADDR_060889AA + (r4 << 1), val);
                any_rank = 1u;
                break;
            }
        }
    }
    // 4) Rating rank (16-bit ascending)
    call(c, 0x002E576Au, P78_3_FUNC_002E7E60);
    {
        const uint16_t val = static_cast<uint16_t>(c.r[0]);
        for (uint32_t r4 = 0u; r4 < 5u; ++r4) {
            const uint16_t cur = m.ld16(P78_3_ADDR_060889B4 + (r4 << 1));
            if (cur == 0xFFFFu || val > cur) {
                m.st8(P78_3_ADDR_002FDF3C + 3u, static_cast<uint8_t>(r4));
                for (uint32_t j = 4u; j > r4; --j) {
                    m.st16(P78_3_ADDR_060889B4 + (j << 1), m.ld16(P78_3_ADDR_060889B4 + ((j - 1u) << 1)));
                    m.st32(P78_3_ADDR_06088978 + (j << 2), m.ld32(P78_3_ADDR_06088978 + ((j - 1u) << 2)));
                }
                m.st16(P78_3_ADDR_060889B4 + (r4 << 1), val);
                any_rank = 1u;
                break;
            }
        }
    }

    if (any_rank == 0u) {
        m.st8(P78_3_ADDR_060889C0, 1u);
        call(c, 0x002E57E0u, P78_3_FUNC_002EA416);
        c.r[15] += 52u;
        return;
    }

    c.r[4] = P78_3_ADDR_002EC7F3;
    call(c, 0x002E5828u, P78_3_FUNC_0600A17C);
    const uint32_t fd = c.r[0];
    m.st8(P78_3_ADDR_06082E0C, 41u);
    c.r[4] = fd; c.r[5] = 0x0000EA82u; c.r[6] = P78_3_ADDR_060B3D18;
    call(c, 0x002E583Au, P78_3_FUNC_0600A1EC);
    m.st8(P78_3_ADDR_06082E0C, 99u);
    c.r[4] = fd;
    call(c, 0x002E5846u, P78_3_FUNC_0600A1AC);
    c.r[4] = P78_3_ADDR_060B3D18; c.r[5] = P78_3_ADDR_060D3D18;
    call(c, 0x002E5850u, P78_3_FUNC_06004108);
    c.r[4] = P78_3_ADDR_060D3D18; c.r[5] = P78_3_ADDR_25F00000; c.r[6] = 0x0100u; c.r[7] = 0x00C0u;
    call(c, 0x002E585Cu, P78_3_FUNC_002E5554);
    c.r[4] = m.ld32(P78_3_ADDR_060B3D0C); c.r[5] = P78_3_ADDR_060D3D18;
    call(c, 0x002E5866u, P78_3_FUNC_06004108);

    c.r[15] -= 4u; m.st32(c.r[15], 0x00F0u);
    c.r[4] = P78_3_ADDR_060D3D18; c.r[5] = 0u; c.r[6] = 8u; c.r[7] = 80u;
    call(c, 0x002E5876u, P78_3_FUNC_06004E34);
    c.r[15] += 4u;

    call(c, 0x002E587Cu, P78_3_FUNC_002E8596);
    call(c, 0x002E5882u, P78_3_FUNC_002E7740);
    const uint32_t cur_obj = c.r[0];
    m.st16(cur_obj, 0xFFFFu);
    m.st16(cur_obj + 4u, 75u);
    m.st16(cur_obj + 6u, 103u);
    c.r[4] = m.ld16(cur_obj + 2u);
    call(c, 0x002E589Cu, P78_3_FUNC_002E547C);

    auto draw_str = [&](uint32_t pc, uint32_t sa, uint32_t x, uint32_t y, uint32_t col, uint32_t flg) {
        c.r[15] -= 4u; m.st32(c.r[15], flg);
        c.r[4] = sa; c.r[5] = x; c.r[6] = y; c.r[7] = col;
        call(c, pc, P78_3_FUNC_002E73FC);
        c.r[15] += 4u;
    };
    draw_str(0x002E58ACu, P78_3_ADDR_002EC95C, 96u, 48u, 6u, 2u);
    draw_str(0x002E58BCu, P78_3_ADDR_002EC96D, 80u, 68u, 7u, 2u);
    draw_str(0x002E58CEu, P78_3_ADDR_002EC980, 144u, 82u, 7u, 2u);
    draw_str(0x002E58DEu, P78_3_ADDR_002EC984, 76u, 104u, 7u, 2u);
    draw_str(0x002E58EEu, P78_3_ADDR_002EC99A, 76u, 120u, 7u, 2u);
    draw_str(0x002E58FEu, P78_3_ADDR_002EC9B0, 76u, 136u, 7u, 2u);
    draw_str(0x002E590Eu, P78_3_ADDR_002EC9C6, 76u, 152u, 7u, 2u);
    call(c, 0x002E5914u, P78_3_FUNC_002E85D0);

    m.st8(P78_3_ADDR_06096520, 1u);
    while (m.ld8(P78_3_ADDR_06096520) != 0u) {
        poll();
    }

    int32_t row = 0, col = 0, pos = 0, hold = 0;
    c.r[4] = 0x0085u;
    call(c, 0x002E592Eu, P78_3_FUNC_06015250);
    c.r[4] = 1u; c.r[5] = 10u;
    call(c, 0x002E5936u, P78_3_FUNC_060050C4);

    static constexpr uint32_t kRowTables[4] = {
        P78_3_ADDR_002EC984, P78_3_ADDR_002EC99A, P78_3_ADDR_002EC9B0, P78_3_ADDR_002EC9C6
    };
    auto play_sfx = [&](uint32_t pc, uint32_t id) {
        c.r[4] = id; c.r[5] = 32u; c.r[6] = 127u; c.r[7] = 64u;
        call(c, pc, P78_3_FUNC_06014CA2);
    };

    for (;;) {
        while (m.ld8(P78_3_ADDR_06096520) != 0u) {
            poll();
        }
        m.st8(P78_3_ADDR_06096522, 0u);
        const uint16_t trig = m.ld16(P78_3_ADDR_06096A30);
        if ((trig & 0x0010u) != 0u) {
            if (pos > 0) {
                --pos;
                play_sfx(0x002E59EEu, 103u);
            }
        } else if ((trig & 0x0060u) != 0u) {
            ++pos;
            play_sfx(0x002E5A08u, 0x0097u);
            if (pos > 2) {
                m.st8(sp + 16u + static_cast<uint32_t>(pos), 0u);
                c.r[4] = 1u; call(c, 0x002E5A24u, P78_3_FUNC_06014D08);
                c.r[4] = 1u; call(c, 0x002E5A2Au, P78_3_FUNC_06014C9E);
                c.r[4] = 3u; call(c, 0x002E5A30u, P78_3_FUNC_002E892A);
                draw_str(0x002E5A44u, sp + 16u, 144u, 72u, 7u, 3u);
                call(c, 0x002E5A4Au, P78_3_FUNC_002E85D0);
                break;
            }
        } else {
            const uint16_t pad = m.ld16(P78_3_ADDR_06096A2E);
            auto step_move = [&](int32_t& v, int32_t d, int32_t lim, int32_t wrap_v) {
                if (hold == 0 || (hold > 20 && (hold & 3) == 0)) {
                    v += d;
                    m.st16(P78_3_ADDR_06088B0A, 16u);
                    play_sfx(0x002E5A6Eu, 0x0084u);
                }
                if (v < 0) v = wrap_v;
                else if (v > lim) v = 0;
                ++hold;
            };
            if ((pad & 0x0004u) != 0u) step_move(col, -1, 10, 10);
            else if ((pad & 0x0008u) != 0u) step_move(col, 1, 10, 0);
            else if ((pad & 0x0001u) != 0u) step_move(row, -1, 3, 3);
            else if ((pad & 0x0002u) != 0u) step_move(row, 1, 3, 0);
            else if ((pad & 0x000Fu) == 0u) hold = 0;
        }
        c.r[4] = 3u;
        call(c, 0x002E5BC0u, P78_3_FUNC_002E892A);
        if (row >= 0 && row <= 3) {
            m.st8(sp + 16u + static_cast<uint32_t>(pos), m.ld8(kRowTables[row] + static_cast<uint32_t>(col << 1)));
        }
        m.st8(sp + 16u + static_cast<uint32_t>(pos + 1), 0u);
        draw_str(0x002E5C4Au, sp + 16u, 144u, 80u, 7u, 3u);
        m.st16(cur_obj + 4u, static_cast<uint16_t>((col << 4) + 75));
        m.st16(cur_obj + 6u, static_cast<uint16_t>((row << 4) + 103));
        m.st16(P78_3_ADDR_06088B0A, m.ld16(P78_3_ADDR_06088B0A) + 1u);
        call(c, 0x002E5C72u, P78_3_FUNC_002E85D0);
        c.r[4] = 1u;
        call(c, 0x002E5C78u, P78_3_FUNC_06014D08);
        m.st8(P78_3_ADDR_06096520, 1u);
    }

    while (m.ld8(P78_3_ADDR_06096520) != 0u) {
        poll();
    }
    const uint32_t packed = p78_3_pack_name4(m.ld8(sp + 16u), m.ld8(sp + 17u), m.ld8(sp + 18u), m.ld8(sp + 19u));
    static constexpr uint32_t kNameTables[4] = {
        P78_3_ADDR_0608893C, P78_3_ADDR_06088950, P78_3_ADDR_06088964, P78_3_ADDR_06088978
    };
    for (uint32_t i = 0; i < 4u; ++i) {
        const int8_t r = static_cast<int8_t>(m.ld8(P78_3_ADDR_002FDF3C + i));
        if (r >= 0) {
            m.st32(kNameTables[i] + (static_cast<uint32_t>(r) << 2), packed);
        }
    }
    m.st8(P78_3_ADDR_060889C0, 1u);
    call(c, 0x002E5D1Eu, P78_3_FUNC_002EA416);
    c.r[4] = 1u; c.r[5] = 6u;
    call(c, 0x002E5D26u, P78_3_FUNC_0600504C);
    c.r[15] += 52u;
}

} // namespace

bool dispatch_0th2_p75_79_low_s5(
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
        case 0x002E559Cu: native_002E559C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
