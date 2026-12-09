/// @file standalone_0th2_p75_79_low_s2_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P75..P79, shard 2.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p76_0th2_5.hpp"
#include "thor/game/p77_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x002EA80C`.
inline void native_002EA80C(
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
    const uint8_t slot = static_cast<uint8_t>(c.r[4] & 0xFFu);
    const uint32_t r14 = c.r[5];
    const uint32_t r12 = thor::game::P76_5_ADDR_2FD504;
    c.r[15] -= 104u;
    const uint32_t sp = c.r[15];
    m.st8(r12 + 10u, static_cast<uint8_t>(slot + (slot >= 3u ? 45u : 48u)));
    c.r[5] = r12; c.r[4] = sp + 44u; call(c, 0x002EA856u, thor::game::P76_5_FUNC_0606E0A8);
    c.r[5] = thor::game::P76_5_ADDR_2ED2C8; c.r[4] = sp + 56u;
    call(c, 0x002EA862u, thor::game::P76_5_FUNC_0606E0A8);
    m.st8(sp + 67u, 0u);
    m.st8(sp, thor::game::p76_5_bup_year(m.ld8(r14 + 6u), m.ld8(r14 + 5u)));
    m.st8(sp + 1u, m.ld8(r14 + 4u) & 0x0Fu);
    m.st8(sp + 2u, thor::game::p76_5_bcd_to_bin(m.ld8(r14 + 3u)));
    m.st8(sp + 3u, thor::game::p76_5_bcd_to_bin(m.ld8(r14 + 2u)));
    m.st8(sp + 4u, thor::game::p76_5_bcd_to_bin(m.ld8(r14 + 1u)));
    const uint32_t bup_tbl = m.ld32(thor::game::P76_5_ADDR_6000354);
    c.r[4] = sp; call(c, 0x002EA904u, m.ld32(bup_tbl + 40u));
    m.st32(sp + 68u, c.r[0]); m.st32(sp + 72u, 0x000002B8u);
    uint32_t sum = 0u;
    uint32_t xsum = 0x5A5A5A5Au;
    uint32_t p5 = thor::game::P76_5_ADDR_88684;
    for (int32_t n = 0x02B0 >> 2; n > 1; --n, p5 += 4u) {
        poll();
        const uint32_t v = m.ld32(p5);
        sum += v; xsum ^= v;
    }
    m.st32(thor::game::P76_5_ADDR_88680, sum);
    m.st32(thor::game::P76_5_ADDR_88934, xsum);
    if (slot >= 3u && m.ld8(thor::game::P76_5_ADDR_2FDF58) == 0u) {
        c.r[0] = 1u; c.r[15] += 104u; return;
    }
    const uint32_t dev = (slot >= 3u) ? 1u : 0u;
    const uint32_t smpc_cmd = thor::game::P76_5_ADDR_BUP_STAT;
    const uint32_t smpc_sf = smpc_cmd + 68u;
    auto wait_bup_1 = [&]() {
        while ((m.ld8(smpc_sf) & 1u) != 0u) { poll(); }
        m.st8(smpc_sf, 1u); m.st8(smpc_cmd, 26u);
        while ((m.ld8(smpc_sf) & 1u) != 0u) { poll(); }
    };
    auto finish_bup = [&](uint32_t val) -> uint32_t {
        while ((m.ld8(smpc_sf) & 1u) != 0u) { poll(); }
        m.st8(smpc_sf, 1u); m.st8(smpc_cmd, 25u);
        while ((m.ld8(smpc_sf) & 1u) != 0u) { poll(); }
        return val;
    };
    c.r[7] = sp + 8u; c.r[6] = 1u; c.r[5] = r12; c.r[4] = dev;
    call(c, 0x002EA960u, m.ld32(bup_tbl + 28u));
    uint32_t res = 1u;
    if (c.r[0] == 0u) {
        c.r[6] = sp + 80u; c.r[5] = 0x02B8u; c.r[4] = dev;
        call(c, 0x002EA972u, m.ld32(bup_tbl + 12u));
        if (m.ld32(sp + 100u) == 0u) { c.r[0] = 1u; c.r[15] += 104u; return; }
        wait_bup_1();
    } else {
        wait_bup_1();
    }
    c.r[7] = 0u; c.r[6] = thor::game::P76_5_ADDR_88680; c.r[5] = sp + 44u; c.r[4] = dev;
    call(c, 0x002EA9D2u, m.ld32(bup_tbl + 16u));
    res = c.r[0];
    if (res == 0u) {
        c.r[6] = thor::game::P76_5_ADDR_88680; c.r[5] = r12; c.r[4] = dev;
        call(c, 0x002EA9E4u, m.ld32(bup_tbl + 32u));
        res = c.r[0];
    }
    c.r[0] = finish_bup(res);
    c.r[15] += 104u;
}

/// @brief Native override for `0x002E36FC`.
inline void native_002E36FC(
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
    const uint32_t r13 = thor::game::P77_1_ADDR_2FDF34;
    c.r[15] -= 16u;
    const uint32_t r8 = c.r[15] + 12u;
    m.st8(r8, m.ld8(thor::game::P77_1_ADDR_2EC2BD));
    m.st8(r8 + 1u, m.ld8(thor::game::P77_1_ADDR_2EC2BD + 1u));
    m.st32(c.r[15], r8);
    m.st8(r8, static_cast<uint8_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 1u))) + 48));

    c.r[4] = r8;
    c.r[5] = 72u + 88u;
    c.r[6] = 72u;
    c.r[7] = 7u;
    call(c, 0x002E3738u, thor::game::P77_1_FUNC_002E36AA);

    const uint32_t r12 = thor::game::P77_1_FUNC_060053E4;
    for (int32_t outer = 0; outer < 4; ++outer) {
        if (outer > 0) {
            poll();
        }
        const uint32_t r9 = static_cast<uint32_t>(outer) << 4;
        uint32_t r10 = 0u;
        uint32_t r14 = 0u;

        auto draw_slot = [&](uint32_t pc_36aa, uint32_t pc_53e4) {
            const int8_t idx = static_cast<int8_t>(r14 & 0xFFu);
            m.st8(r8, thor::game::p77_1_hex_digit_char(idx));
            const int32_t w13 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13)));
            const uint32_t tbl = m.ld32(thor::game::P77_1_ADDR_82E54 + static_cast<uint32_t>(w13 << 2));
            const uint32_t entry = m.ld32(tbl + static_cast<uint32_t>(static_cast<int32_t>(idx) << 2));
            const uint16_t w10 = static_cast<uint16_t>(r10 << 4);
            c.r[4] = r8;
            c.r[5] = static_cast<uint32_t>(0x0088u + w10);
            c.r[6] = r9 + 88u;
            c.r[7] = (entry != 0u) ? 7u : 1u;
            call(c, pc_36aa, thor::game::P77_1_FUNC_002E36AA);

            c.r[15] -= 4u;
            m.st32(c.r[15], 0u);
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w10)) + 0x0087);
            c.r[5] = r9 + 87u;
            c.r[6] = 10u;
            c.r[7] = 10u;
            call(c, pc_53e4, r12);
            c.r[15] += 4u;
        };

        while (true) {
            draw_slot(0x002E37B0u, 0x002E37C4u);
            ++r14;
            ++r10;
            draw_slot(0x002E3818u, 0x002E382Cu);
            ++r10;
            if (static_cast<int32_t>(r10) >= 4) {
                break;
            }
            ++r14;
            poll();
        }
    }

    uint32_t r14 = 0u;
    auto draw_row_entry = [&](uint32_t pc_a, uint32_t pc_b, uint32_t pc_c, uint32_t pc_d,
                              uint32_t pc_e, uint32_t pc_f, uint32_t pc_g, uint32_t pc_h) {
        const int32_t w13 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13)));
        if (w13 >= 5) {
            const uint16_t y_slot = static_cast<uint16_t>(r14 * 9u + 40u);
            m.st16(c.r[15], y_slot);
            c.r[4] = 0x00D8u;
            c.r[5] = y_slot;
            call(c, pc_a, thor::game::P77_1_FUNC_060057FC);

            const int32_t b1 = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 1u)));
            c.r[4] = static_cast<uint32_t>((b1 << 4) + static_cast<int32_t>(r14));
            call(c, pc_b, thor::game::P77_1_FUNC_06005620);

            c.r[15] -= 4u;
            m.st32(c.r[15], 0u);
            c.r[4] = thor::game::P77_1_ADDR_2EC2C0;
            c.r[5] = 0x00E8u;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(y_slot)));
            c.r[7] = 7u;
            call(c, pc_c, thor::game::P77_1_FUNC_0600548C);
            c.r[15] += 4u;

            c.r[4] = 0x00F0u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15]))));
            call(c, pc_d, thor::game::P77_1_FUNC_060057FC);

            const int32_t w13_cur = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13)));
            c.r[4] = static_cast<uint32_t>((w13_cur << 4) + static_cast<int32_t>(r14));
            call(c, pc_e, thor::game::P77_1_FUNC_0600B692);
            c.r[4] = c.r[0];
            call(c, pc_f, thor::game::P77_1_FUNC_060056DC);

            const uint32_t sel = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(thor::game::P77_1_ADDR_2FDF36))));
            c.r[15] -= 4u;
            m.st32(c.r[15], (r14 == sel) ? 3u : 0u);
            c.r[4] = 0x00D7u;
            c.r[5] = r14 * 9u + 39u;
            c.r[6] = 58u;
            c.r[7] = 9u;
            call(c, pc_g, r12);
            c.r[15] += 4u;
        } else {
            c.r[4] = 0x00D4u;
            c.r[5] = r14 * 9u + 39u;
            c.r[6] = 22u;
            c.r[7] = 9u;
            call(c, pc_h, thor::game::P77_1_FUNC_06004ECA);
        }
    };

    while (true) {
        draw_row_entry(0x002E386Au, 0x002E387Au, 0x002E388Cu, 0x002E3896u,
                       0x002E38A2u, 0x002E38A8u, 0x002E38CCu, 0x002E390Eu);
        ++r14;
        draw_row_entry(0x002E392Au, 0x002E393Au, 0x002E394Cu, 0x002E3956u,
                       0x002E3962u, 0x002E3968u, 0x002E398Cu, 0x002E39A4u);
        ++r14;
        draw_row_entry(0x002E39C0u, 0x002E39D0u, 0x002E39E2u, 0x002E39ECu,
                       0x002E39F8u, 0x002E39FEu, 0x002E3A22u, 0x002E3A5Eu);
        ++r14;
        if (static_cast<int32_t>(r14) >= 16) {
            break;
        }
        poll();
    }

    c.r[15] -= 4u;
    m.st32(c.r[15], 3u);
    const int32_t sel_w = static_cast<int32_t>(static_cast<int16_t>(m.ld16(thor::game::P77_1_ADDR_2FDF36)));
    c.r[4] = static_cast<uint32_t>(((sel_w & 3) << 4) + 0x0087);
    c.r[5] = static_cast<uint32_t>((((sel_w >> 2) << 4) + 87));
    c.r[6] = 10u;
    c.r[7] = 10u;
    call(c, 0x002E3B24u, r12);
    c.r[15] += 20u;
}

} // namespace

bool dispatch_0th2_p75_79_low_s2(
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
        case 0x002EA80Cu: native_002EA80C(c, m, call, tail, poll); return true;
        case 0x002E36FCu: native_002E36FC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
