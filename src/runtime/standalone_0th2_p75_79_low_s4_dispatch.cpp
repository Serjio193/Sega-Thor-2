/// @file standalone_0th2_p75_79_low_s4_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P75..P79, shard 4.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p77_0th2_4.hpp"
#include "thor/game/p77_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x002E6F00`.
inline void native_002E6F00(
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
    constexpr uint32_t r11 = 1u;
    const uint32_t r10 = c.r[4];
    const uint32_t r8 = thor::game::P77_4_ADDR_25F00414;
    c.r[15] -= 4u; // Allocate 4-byte local stack slot matching `add #-4, r15`

    m.st8(thor::game::P77_4_ADDR_96523, static_cast<uint8_t>(r11));
    m.st8(thor::game::P77_4_ADDR_2FDF56, static_cast<uint8_t>(r10 & 0xFFu));

    auto call_73fc = [&](uint32_t ret_pc, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7, uint32_t arg5) {
        c.r[15] -= 4u;
        m.st32(c.r[15], arg5);
        c.r[7] = s7; c.r[6] = s6; c.r[5] = s5; c.r[4] = s4;
        call(c, ret_pc, thor::game::P77_4_FUNC_002E73FC);
    };
    auto call_74d8 = [&](uint32_t ret_pc, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7, uint32_t a5, uint32_t a6) {
        c.r[15] -= 4u;
        m.st32(c.r[15], a6);
        c.r[15] -= 4u;
        m.st32(c.r[15], a5);
        c.r[7] = s7; c.r[6] = s6; c.r[5] = s5; c.r[4] = s4;
        call(c, ret_pc, thor::game::P77_4_FUNC_002E74D8);
    };

    uint32_t r14 = 0u;
    if (r10 == 0u) {
        c.r[4] = thor::game::P77_4_ADDR_2EC7F3;
        call(c, 0x002E6F2Cu, thor::game::P77_4_FUNC_0600A17C);
        r14 = c.r[0];

        m.st8(thor::game::P77_4_ADDR_82E0C, 42u);
        c.r[6] = thor::game::P77_4_ADDR_B3D18;
        c.r[5] = thor::game::P77_4_ADDR_00F09726;
        c.r[4] = r14;
        call(c, 0x002E6F3Eu, thor::game::P77_4_FUNC_0600A1EC);

        m.st8(thor::game::P77_4_ADDR_82E0C, 99u);
        c.r[4] = r14;
        call(c, 0x002E6F4Au, thor::game::P77_4_FUNC_0600A1AC);

        r14 = thor::game::P77_4_ADDR_D3D18;
        c.r[5] = r14;
        c.r[4] = thor::game::P77_4_ADDR_B3D18;
        call(c, 0x002E6F54u, thor::game::P77_4_FUNC_06004108);

        c.r[7] = 0x00C0u;
        c.r[6] = 0x0100u;
        c.r[5] = thor::game::P77_4_ADDR_25F00000;
        c.r[4] = r14;
        call(c, 0x002E6F62u, thor::game::P77_4_FUNC_002E5554);

        c.r[5] = r14;
        c.r[4] = m.ld32(thor::game::P77_4_ADDR_B3D0C);
        call(c, 0x002E6F6Cu, thor::game::P77_4_FUNC_06004108);

        c.r[15] -= 4u;
        m.st32(c.r[15], 0x00F0u);
        c.r[7] = 80u; c.r[6] = 8u; c.r[5] = 0u; c.r[4] = r14;
        call(c, 0x002E6F7Cu, thor::game::P77_4_FUNC_06004E34);
        c.r[15] += 4u;

        uint32_t r5 = thor::game::P77_4_ADDR_2FCDB6;
        uint32_t r6 = thor::game::P77_4_ADDR_25F00400;
        uint32_t r4 = 0x0100u;
        do {
            poll();
            m.st16(r6, m.ld16(r5));
            r5 += 2u;
            r4 -= 2u;
            r6 += 2u;
            m.st16(r6, m.ld16(r5));
            r5 += 2u;
            r6 += 2u;
        } while (r4 != 0u);
        m.st16(r8, 0x669Eu);
    }

    call(c, 0x002E6F9Eu, thor::game::P77_4_FUNC_002E739C);

    constexpr uint32_t r13 = 0u;
    const uint32_t r12 = thor::game::P77_4_ADDR_88B0A;
    constexpr uint32_t r9_const = 0x0088u;
    m.st16(r12, 0u);
    m.st8(thor::game::P77_4_ADDR_2FDF4E, 0u);

    if (r10 == 0u) {
        m.st8(thor::game::P77_4_ADDR_2FDF50, 0u);
        m.st8(thor::game::P77_4_ADDR_2FDF4F, 0u);

        call_73fc(0x002E7032u, thor::game::P77_4_ADDR_2EC83C, 127u, 24u, 4u, 1u);
        call_73fc(0x002E7040u, thor::game::P77_4_ADDR_2EC8AC, 0x0128u, 24u, 7u, 3u);
        call_73fc(0x002E704Eu, thor::game::P77_4_ADDR_2EC853, 72u, 56u, 6u, 1u);
        call_73fc(0x002E705Cu, thor::game::P77_4_ADDR_2EC85B, 72u, 72u, 6u, 1u);

        r14 = 0x00D0u;
        c.r[7] = 4u; c.r[6] = 72u; c.r[5] = r14; c.r[4] = thor::game::P77_4_ADDR_2EC84D;
        call(c, 0x002E7068u, thor::game::P77_4_FUNC_002E7464);

        call_73fc(0x002E7076u, thor::game::P77_4_ADDR_2ECCD6, 72u, 88u, 6u, 1u);
        call_73fc(0x002E7084u, thor::game::P77_4_ADDR_2EC875, 120u, 88u, 5u, 1u);
        call_73fc(0x002E7092u, thor::game::P77_4_ADDR_2EC87F, 72u, 104u, 6u, 1u);
        call_73fc(0x002E70A0u, thor::game::P77_4_ADDR_2EC884, 72u, 120u, 6u, 1u);
        call_73fc(0x002E70AEu, thor::game::P77_4_ADDR_2EC88A, 72u, r9_const, 6u, 1u);
        call_73fc(0x002E70BCu, thor::game::P77_4_ADDR_2EC88F, 0x00B8u, r9_const, 5u, 1u);

        call_74d8(0x002E70DCu, thor::game::p77_4_shar4_s16(m.ld16(thor::game::P77_4_ADDR_88D14 + 116u)), 3u, 168u, 56u, 7u, 1u);
        call_74d8(0x002E70FCu, thor::game::p77_4_shar4_s16(m.ld16(thor::game::P77_4_ADDR_88D14 + 120u)), 3u, 168u, 72u, 7u, 1u);

        c.r[7] = 7u; c.r[6] = 88u; c.r[5] = 120u; c.r[4] = m.ld32(thor::game::P77_4_ADDR_88684);
        call(c, 0x002E7108u, thor::game::P77_4_FUNC_002E7638);

        c.r[7] = 7u; c.r[6] = 88u; c.r[5] = r14; c.r[4] = m.ld32(thor::game::P77_4_ADDR_88684);
        call(c, 0x002E7116u, thor::game::P77_4_FUNC_002E5D3A);

        call_74d8(0x002E7130u, m.ld8(thor::game::P77_4_ADDR_88D14 + 97u), 3u, 168u, 104u, 7u, 1u);

        c.r[7] = 7u; c.r[6] = 104u; c.r[5] = r14; c.r[4] = m.ld8(thor::game::P77_4_ADDR_88D14 + 97u);
        call(c, 0x002E7142u, thor::game::P77_4_FUNC_002E5D82);

        const uint32_t w8870a = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(thor::game::P77_4_ADDR_8870A))));
        call_74d8(0x002E7158u, w8870a, 5u, 152u, 120u, 7u, 1u);

        c.r[7] = 7u; c.r[6] = 120u; c.r[5] = r14;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(thor::game::P77_4_ADDR_8870A))));
        call(c, 0x002E7166u, thor::game::P77_4_FUNC_002E5E44);

        call(c, 0x002E716Au, thor::game::P77_4_FUNC_002E7E60);
        m.st16(c.r[15] + 72u, static_cast<uint16_t>(c.r[0]));

        c.r[15] -= 4u; m.st32(c.r[15], 1u);
        c.r[15] -= 4u; m.st32(c.r[15], 7u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 80u))));
        c.r[7] = r9_const; c.r[6] = 0x00A0u; c.r[5] = 3u;
        call(c, 0x002E71D2u, thor::game::P77_4_FUNC_002E74D8);
        c.r[15] += 80u;

        c.r[7] = 7u; c.r[6] = r9_const; c.r[5] = r14;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15]))));
        call(c, 0x002E71E0u, thor::game::P77_4_FUNC_002E5E8E);
    } else {
        m.st8(thor::game::P77_4_ADDR_2FDF50, 0xFFu);
        m.st8(thor::game::P77_4_ADDR_2FDF4F, static_cast<uint8_t>(r11));
    }

    if (r10 == 0u) {
        r14 = 0x0150u;
        call_73fc(0x002E71F6u, thor::game::P77_4_ADDR_2EC8AF, r14 + 24u, 24u, 7u, 3u);
        c.r[15] += 4u;
    } else {
        r14 = r13;
    }

    call_73fc(0x002E720Cu, thor::game::P77_4_ADDR_2EC863, r14 + 120u, 24u, 4u, 1u);
    c.r[15] -= 4u; m.st32(c.r[15], 1u);
    m.st16(c.r[15] + 8u, static_cast<uint16_t>(r14 + 72u));
    c.r[7] = 7u; c.r[6] = 48u; c.r[5] = r14 + 72u; c.r[4] = thor::game::P77_4_ADDR_2ECCD6;
    call(c, 0x002E7220u, thor::game::P77_4_FUNC_002E73FC);
    c.r[15] += 8u;

    c.r[5] = 64u;
    c.r[4] = r14 + ((m.ld32(thor::game::P77_4_ADDR_8898C) == 0xFFFFFFFFu) ? 28u : 12u);
    call(c, 0x002E7238u, thor::game::P77_4_FUNC_002E5FD6);

    call_73fc(0x002E7248u, thor::game::P77_4_ADDR_2EC87F, r14 + 0x00E4u, 48u, 7u, 1u);
    c.r[15] += 4u;

    c.r[5] = 64u;
    c.r[4] = r14 + ((m.ld16(thor::game::P77_4_ADDR_889A0) == 0xFFFFu) ? 0x00D0u : 0x00C8u);
    call(c, 0x002E7264u, thor::game::P77_4_FUNC_002E63E0);

    c.r[15] -= 4u; m.st32(c.r[15], 1u);
    c.r[7] = 7u; c.r[6] = 120u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 4u))));
    c.r[4] = thor::game::P77_4_ADDR_2EC884;
    call(c, 0x002E7274u, thor::game::P77_4_FUNC_002E73FC);
    c.r[15] += 4u;

    c.r[5] = r9_const;
    c.r[4] = r14 + ((m.ld16(thor::game::P77_4_ADDR_889AA) == 0xFFFFu) ? 28u : 12u);
    call(c, 0x002E728Eu, thor::game::P77_4_FUNC_002E6772);

    c.r[15] -= 4u; m.st32(c.r[15], 1u);
    m.st32(c.r[15] + 4u, thor::game::P77_4_ADDR_889B4);
    c.r[7] = 7u; c.r[6] = 120u;
    c.r[5] = r14 + ((m.ld16(thor::game::P77_4_ADDR_889B4) == 0xFFFFu) ? 0x00E8u : 0x00D8u);
    c.r[4] = thor::game::P77_4_ADDR_2EC88A;
    call(c, 0x002E72F0u, thor::game::P77_4_FUNC_002E73FC);
    c.r[15] += 4u;

    c.r[5] = r9_const;
    c.r[4] = r14 + ((m.ld16(m.ld32(c.r[15])) == 0xFFFFu) ? 0x00D0u : 0x00BCu);
    call(c, 0x002E730Cu, thor::game::P77_4_FUNC_002E6AF2);

    call(c, 0x002E7310u, thor::game::P77_4_FUNC_002E7AB8);

    m.st8(thor::game::P77_4_ADDR_96520, static_cast<uint8_t>(r11));
    while (static_cast<int8_t>(m.ld8(thor::game::P77_4_ADDR_96520)) != 0) {
        poll();
    }

    if (r10 == 0u) {
        c.r[5] = 10u; c.r[4] = 1u;
        call(c, 0x002E7328u, thor::game::P77_4_FUNC_060050C4);
    }

    r14 = thor::game::P77_4_ADDR_2ECDB4;
    uint32_t r9 = r13;
    m.st32(c.r[15], (r10 != 0u) ? 1u : 0u);

    for (;;) {
        while (static_cast<int8_t>(m.ld8(thor::game::P77_4_ADDR_96520)) != 0) {
            poll();
        }
        r9 += 0xFFFFFFFFu;
        const int32_t r2_cnt = static_cast<int32_t>(static_cast<int16_t>(r9 & 0xFFFFu));
        m.st8(thor::game::P77_4_ADDR_96522, 0u);
        if (r2_cnt <= 0) {
            m.st16(r8, m.ld16(r14));
            r14 += 2u;
            r9 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14))));
            r14 += 2u;
            if (static_cast<int16_t>(m.ld16(r14)) == -1) {
                r14 = thor::game::P77_4_ADDR_2ECDB4;
            }
        }
        while (static_cast<int8_t>(m.ld8(thor::game::P77_4_ADDR_96521)) != 0) {
            poll();
        }
        if (static_cast<int32_t>(static_cast<int16_t>(m.ld16(thor::game::P77_4_ADDR_96A2E))) == 0x00F0) {
            break;
        }
        if (m.ld32(c.r[15]) != 0u && (static_cast<int16_t>(m.ld16(thor::game::P77_4_ADDR_96A30)) & 16) != 0) {
            break;
        }
        const uint16_t next_cnt = static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12)) + 1);
        m.st16(r12, next_cnt);
        call(c, 0x002E737Eu, thor::game::P77_4_FUNC_002E7948);
        if (c.r[0] != 0u) {
            break;
        }
        m.st8(thor::game::P77_4_ADDR_96520, static_cast<uint8_t>(r11));
        poll();
    }

    c.r[15] += 4u;
}

/// @brief Native override for `0x002E5FD6` (TH2_LOW).
inline void native_002E5FD6(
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
    const uint32_t arg1 = c.r[5];
    c.r[15] -= 24u;
    const uint32_t sp_base = c.r[15];

    call(c, 0x002E5FEEu, thor::game::P77_5_FUNC_002E5F14);

    const uint32_t r12 = arg0 + 24u;
    m.st32(sp_base + 16u, thor::game::P77_5_ADDR_2FDF3C);
    m.st16(sp_base + 20u, static_cast<uint16_t>(arg0 + 0x0080u));
    m.st16(sp_base + 12u, static_cast<uint16_t>(arg0 + 100u));

    for (int32_t i = 0; i < 5; ++i) {
        if (i > 0) {
            poll();
        }
        const uint8_t color = thor::game::p77_5_entry_color(
            m.ld8(thor::game::P77_5_ADDR_2FDF56),
            static_cast<int8_t>(m.ld8(m.ld32(sp_base + 16u))),
            i);
        m.st8(sp_base, color);

        const uint32_t slot_addr = thor::game::P77_5_ADDR_8898C + static_cast<uint32_t>(i * 4);
        const uint32_t y_coord = arg1 + static_cast<uint32_t>(i * 10);
        if (m.ld32(slot_addr) != 0xFFFFFFFFu) {
            m.st16(sp_base + 4u, static_cast<uint16_t>(y_coord));
            m.st32(sp_base + 8u, slot_addr);
            c.r[7] = static_cast<uint32_t>(color);
            c.r[6] = y_coord;
            c.r[5] = r12;
            c.r[4] = m.ld32(slot_addr);
            call(c, thor::game::P77_5_RET_2E7638[i], thor::game::P77_5_FUNC_002E7638);

            c.r[7] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(sp_base)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp_base + 4u)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp_base + 20u)));
            c.r[4] = m.ld32(m.ld32(sp_base + 8u));
            call(c, thor::game::P77_5_RET_2E5D3A[i], thor::game::P77_5_FUNC_002E5D3A);
        } else {
            c.r[15] -= 4u;
            m.st32(c.r[15], 1u);
            c.r[7] = 7u;
            c.r[6] = y_coord;
            c.r[5] = r12;
            c.r[4] = thor::game::P77_5_ADDR_2EC8B2;
            call(c, thor::game::P77_5_RET_2E73FC_ALT[i], thor::game::P77_5_FUNC_002E73FC);
            c.r[15] += 4u;
        }

        c.r[15] -= 4u;
        m.st32(c.r[15], 1u);
        m.st16(c.r[15] + 8u, static_cast<uint16_t>(y_coord));
        c.r[7] = 5u;
        c.r[6] = y_coord;
        c.r[5] = r12;
        c.r[4] = thor::game::P77_5_ADDR_2EC875;
        call(c, thor::game::P77_5_RET_2E73FC_MAIN[i], thor::game::P77_5_FUNC_002E73FC);
        c.r[15] += 4u;

        c.r[7] = static_cast<uint32_t>(m.ld8(sp_base));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp_base + 4u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp_base + 12u)));
        c.r[4] = m.ld32(thor::game::P77_5_ADDR_8893C + static_cast<uint32_t>(i * 4));
        call(c, thor::game::P77_5_RET_2E76F8[i], thor::game::P77_5_FUNC_002E76F8);
    }

    c.r[15] += 24u;
}

} // namespace

bool dispatch_0th2_p75_79_low_s4(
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
        case 0x002E6F00u: native_002E6F00(c, m, call, tail, poll); return true;
        case 0x002E5FD6u: native_002E5FD6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
