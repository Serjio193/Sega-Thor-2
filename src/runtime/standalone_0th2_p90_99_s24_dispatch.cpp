/// @file standalone_0th2_p90_99_s24_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 24.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p99_0th2_1.hpp"
#include "thor/game/p99_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603E600`.
inline void native_0603E600(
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
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    constexpr uint32_t r10 = P99_1_ADDR_060859A0;
    constexpr uint32_t r11 = 0x0100u;
    if ((m.ld32(r13) & 8u) != 0u) {
        c.r[4] = r11; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 8u)));
        call(c, 0x0603E626u, P99_1_FUNC_0600406C);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        c.r[6] = 0x00B4u; c.r[7] = 0u;
        call(c, 0x0603E636u, P99_1_FUNC_0601BBE8);
        const uint32_t r12 = c.r[0];
        m.st32(r13 + 20u, r12);
        if (static_cast<int8_t>(m.ld8(r14 + 92u)) > 3) {
            int32_t dir = 0;
            if (r12 != 0u) {
                c.r[4] = r14; c.r[5] = r12;
                call(c, 0x0603E650u, P99_1_FUNC_0601B23A);
                dir = static_cast<int8_t>(c.r[0]);
            } else {
                call(c, 0x0603E682u, P99_1_FUNC_06009F44);
                dir = static_cast<int32_t>(c.r[0] & 3u);
            }
            m.st8(r14 + 92u, static_cast<uint8_t>(dir));
            m.st32(r13, m.ld32(r13) | r11);
        }
        const uint32_t r2 = (m.ld32(r14 + 12u) == 0u) ? 1u : 0u;
        c.r[4] = r14; c.r[5] = r2; c.r[6] = r10;
        call(c, 0x0603E6A8u, P99_1_FUNC_0601BF98);
        if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) == 0) m.st16(r14 + 128u, 6u);
        m.st32(r13, m.ld32(r13) & static_cast<uint32_t>(-9));
    } else if ((m.ld32(r13) & 1u) != 0u) {
        m.st32(r13, m.ld32(r13) & static_cast<uint32_t>(-2));
        c.r[4] = r11; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 8u)));
        call(c, 0x0603E6D8u, P99_1_FUNC_0600406C);
        const uint32_t arg5 = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x0603E6E4u, P99_1_FUNC_0601B1BA);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14; c.r[5] = arg5; c.r[6] = 95u; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        call(c, 0x0603E6F4u, P99_1_FUNC_0601BBE8);
        const uint32_t r12 = c.r[0];
        m.st32(r13 + 20u, r12);
        if ((m.ld32(r13) & r11) != 0u && r12 != 0u) {
            c.r[4] = r14; c.r[5] = r12;
            call(c, 0x0603E70Au, P99_1_FUNC_0601B23A);
            m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        }
        if (r12 != 0u) {
            c.r[4] = 0x00B4u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 8u)));
            call(c, 0x0603E71Cu, P99_1_FUNC_0600406C);
            c.r[4] = r14; c.r[5] = r12; c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
            call(c, 0x0603E72Au, P99_1_FUNC_0601B1E8);
            if (c.r[0] != 0u) {
                c.r[4] = r14; c.r[5] = ((m.ld32(r13) & 32u) != 0u) ? 2u : 6u;
                tail(c, P99_1_FUNC_0603C204);
                return;
            }
        }
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = r10;
        call(c, 0x0603E75Eu, P99_1_FUNC_0601BF98);
        m.st16(r14 + 128u, 6u);
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    c.r[4] = r14;
    tail(c, m.ld32(r10 + (idx << 2)));
}

/// @brief Native override for `0x06054192`.
inline void native_06054192(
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
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 18u))) * 2 + 82);
        call(c, 0x060541B0u, P99_1_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        c.r[4] = r14; call(c, 0x060541BAu, P99_1_FUNC_06054206);
        call(c, 0x060541C0u, P99_1_FUNC_06014C64);
        int16_t r5 = 0;
        uint32_t r6 = r13 + 26u;
        for (int32_t r7 = 6; r7 > 0; --r7) {
            m.st16(r6, 2u); r6 += 2u;
            m.st16(r6, ((r7 & 1) != 0) ? static_cast<uint16_t>(static_cast<int16_t>(-45)) : 45u); r6 += 2u;
            m.st16(r6, static_cast<uint16_t>(r5)); r6 += 2u;
            r5 = p99_1_step_angle_60(r5);
            poll();
        }
        m.st16(r6, 0xFFFFu);
        m.st8(r13 + 19u, 0u);
        m.st32(r14 + 0x00B0u, P99_1_FUNC_0605447E);
        m.st32(r14 + 0x00B4u, P99_1_FUNC_060544C8);
        m.st16(r13 + 24u, 12u);
        c.r[4] = r14; c.r[5] = 81u; c.r[6] = 93u;
        tail(c, P99_1_FUNC_06013924);
        return;
    }
    c.r[4] = r14; c.r[5] = m.ld32(r13); call(c, 0x060541D0u, P99_1_FUNC_06053BFA);
    c.r[4] = r14; c.r[5] = m.ld32(r13); call(c, 0x060541D6u, P99_1_FUNC_06053C10);
    c.r[4] = r14; c.r[5] = 82u; call(c, 0x060541DCu, P99_1_FUNC_06054094);
    c.r[4] = r14; call(c, 0x060541E0u, P99_1_FUNC_06054360);
    if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
        m.st16(r14 + 114u, 0u);
        c.r[4] = r14; c.r[5] = 1u;
        tail(c, P99_1_FUNC_0601A7C0);
    }
}

/// @brief Native override for `0x0603BB8C`.
inline void native_0603BB8C(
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
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        if (static_cast<int8_t>(m.ld8(r14 + 99u)) <= 0) m.st8(r14 + 99u, 1u);
        m.st32(r13 + 16u, m.ld32(r14 + 64u));
        m.st32(r13 + 20u, m.ld32(r14 + 68u));
        m.st8(r13 + 28u, 45u);
        const int16_t w6 = p99_2_wrap_pos_180(static_cast<int16_t>(m.ld16(r13 + 4u) + 1u));
        m.st16(r13 + 6u, static_cast<uint16_t>(w6));
        c.r[4] = 0x00012000u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 14u)));
        call(c, 0x0603BBE6u, P99_2_FUNC_06004076);
        m.st32(r13, c.r[0]);
        const int32_t anim = static_cast<int8_t>(m.ld8(r13 + 12u));
        if (static_cast<int16_t>(m.ld16(r14 + 76u)) != anim) {
            c.r[4] = r14; c.r[5] = static_cast<uint32_t>(anim);
            call(c, 0x0603BBFCu, P99_2_FUNC_0600B1E6);
        }
        m.st32(r14 + 48u, 0u);
        return;
    }
    m.st32(r14 + 48u, 0u);
    const int8_t b99 = static_cast<int8_t>(m.ld8(r14 + 99u));
    if (b99 > 0) {
        const int8_t next99 = static_cast<int8_t>(b99 - 1);
        m.st8(r14 + 99u, static_cast<uint8_t>(next99));
        if (next99 == 0) {
            m.st16(r14 + 0x008Au, 0u);
            m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
            if (static_cast<int16_t>(m.ld16(r14 + 114u)) == 0) {
                c.r[4] = r14; c.r[5] = 7u; c.r[6] = P99_2_ADDR_06085938;
                tail(c, P99_2_FUNC_0601BF98);
                return;
            }
        }
        const int16_t w6 = p99_2_wrap_pos_180(static_cast<int16_t>(m.ld16(r13 + 6u) + 45u));
        m.st16(r13 + 6u, static_cast<uint16_t>(w6));
        c.r[4] = r14; c.r[5] = 45u;
        call(c, 0x0603BC84u, P99_2_FUNC_0603B84E);
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r13 + 16u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r13 + 20u));
        return;
    }
    const int8_t b28 = static_cast<int8_t>(m.ld8(r13 + 28u));
    if (b28 != 0) {
        const int16_t w6 = p99_2_wrap_pos_180(static_cast<int16_t>(m.ld16(r13 + 6u) + b28));
        m.st16(r13 + 6u, static_cast<uint16_t>(w6));
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(b28);
        call(c, 0x0603BCBCu, P99_2_FUNC_0603B84E);
        const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
        if (w80 <= 0) {
            m.st8(r13 + 28u, static_cast<uint8_t>(b28 - 1));
            m.st16(r14 + 128u, static_cast<uint16_t>(8 - static_cast<int32_t>(m.ld8(r14 + 97u))));
        }
        return;
    }
    c.r[4] = r14; c.r[5] = 9u; c.r[6] = P99_2_ADDR_06085938;
    call(c, 0x0603BCECu, P99_2_FUNC_0601BF98);
    m.st16(r14 + 128u, static_cast<uint16_t>(40 - (static_cast<int32_t>(m.ld8(r14 + 97u)) << 1)));
}

/// @brief Native override for `0x0606CBFC`.
inline void native_0606CBFC(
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
    const uint32_t r12 = c.r[4];
    const uint32_t r13 = r12 + 0x00D4u;
    c.r[4] = r12; call(c, 0x0606CC0Cu, P99_2_FUNC_0606CB18);
    c.r[4] = r12; c.r[5] = 0u; call(c, 0x0606CC14u, P99_2_FUNC_0600E380);
    c.r[4] = 0u; call(c, 0x0606CC1Au, P99_2_FUNC_06018158);
    if (static_cast<int16_t>(m.ld16(r12 + 0x0080u)) > 0x00DC) {
        int32_t ang = static_cast<int32_t>(m.ld32(r13)) + 0x00B40000 + 0x00240000;
        if (ang > 0x01680000) ang -= 0x01680000;
        m.st32(r13, static_cast<uint32_t>(ang - 0x00B40000));
        c.r[4] = r12; c.r[5] = 112u; c.r[6] = 32u;
        call(c, 0x0606CC4Eu, P99_2_FUNC_06013924);
        c.r[4] = 0x00F0u; call(c, 0x0606CC56u, P99_2_FUNC_06019344);
        const uint32_t r14 = c.r[0];
        if (r14 != 0u) {
            m.st8(r13 + 43u, 2u);
            c.r[4] = r12; c.r[5] = r14;
            call(c, 0x0606CC6Au, P99_2_FUNC_06019386);
            m.st8(r14 + 30u, 2u);
            m.st32(r14 + 0x00B0u, 0u);
            m.st8(r14 + 7u, (m.ld8(r14 + 7u) & 247u) | 17u);
            m.st16(r14 + 126u, 3u);
            m.st16(r14 + 76u, 17u);
            call(c, 0x0606CC92u, P99_2_FUNC_06009F44);
            const uint16_t sc = static_cast<uint16_t>(0x012Cu + (c.r[0] & 15u));
            m.st16(r14 + 88u, sc);
            m.st16(r14 + 90u, sc);
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st32(r14 + 48u, 0u);
            m.st16(r14 + 60u, 6u);
            m.st16(r14 + 24u, static_cast<uint16_t>(m.ld16(r14 + 24u) + 30u));
            m.st16(r14 + 38u, 4u);
            m.st16(r14 + 40u, 3u);
            call(c, 0x0606CCC6u, P99_2_FUNC_06009F44);
            m.st32(r14 + 48u, static_cast<uint32_t>(static_cast<int32_t>((c.r[0] & 1u) + 13u) * 0x0000F000));
            c.r[4] = m.ld32(r13); call(c, 0x0606CCD8u, P99_2_FUNC_06077988);
            m.st32(r14 + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 41) >> 4));
            c.r[4] = m.ld32(r13); call(c, 0x0606CCF2u, P99_2_FUNC_06077948);
            m.st32(r14 + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 35) >> 4));
            m.st16(r14 + 128u, 48u);
            m.st16(r14 + 124u, m.ld16(r13 + 20u));
            c.r[4] = r14; call(c, 0x0606CD1Cu, P99_2_FUNC_0600DEDC);
            m.st8(r13 + 43u, 0u);
        }
    }
    const int16_t w80 = static_cast<int16_t>(m.ld16(r12 + 0x0080u) - 1u);
    m.st16(r12 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 < 0) {
        m.st16(r12 + 126u, 8u);
        m.st16(r12 + 76u, 4u);
        c.r[4] = 0u;
        tail(c, P99_2_FUNC_06018176);
    }
}

/// @brief Native override for `0x06047504`.
inline void native_06047504(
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
    const uint32_t r14 = c.r[4];
    const uint32_t r4_ext = r14 + 0x00D4u;
    m.st16(r14 + 0x008Au, 0u);
    if (static_cast<int8_t>(m.ld8(r4_ext + 19u)) == 2) m.st8(r4_ext + 19u, 1u);
    if (static_cast<int8_t>(m.ld8(r4_ext + 18u)) == 0) {
        c.r[4] = r14; c.r[5] = 2u; call(c, 0x0604753Eu, P99_2_FUNC_0600E380);
        if (c.r[0] == 1u) {
            m.st16(r14 + 126u, 14u);
            m.st16(r14 + 76u, 5u);
            m.st16(r14 + 128u, 2u);
            return;
        }
        c.r[4] = r14; call(c, 0x06047556u, P99_2_FUNC_06047CD8);
        if (c.r[0] != 0u) return;
    }
    c.r[4] = r14; c.r[5] = 2u; call(c, 0x06047566u, P99_2_FUNC_0601A4C6);
    const uint32_t r12 = c.r[0];
    if (r12 == 0u) {
        m.st16(r14 + 126u, 3u);
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 16u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 20u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r12 + 16u)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r12 + 20u)));
    call(c, 0x06047588u, P99_2_FUNC_0606BEAC);
    const int16_t r9 = static_cast<int16_t>(c.r[0]);
    c.r[4] = r14; call(c, 0x06047590u, P99_2_FUNC_06018BD4);
    switch (c.r[0]) {
        case 1u: case 5u:
            m.st16(r14 + 126u, 14u); m.st16(r14 + 76u, 5u); m.st16(r14 + 128u, 2u); return;
        case 3u:
            m.st16(r14 + 126u, 13u); m.st16(r14 + 76u, 8u);
            c.r[4] = r14; tail(c, P99_2_FUNC_06018AE0); return;
        case 4u:
            m.st16(r14 + 126u, 8u); return;
        default: break;
    }
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
    call(c, 0x0604760Au, P99_2_FUNC_0601ACF8);
    if (c.r[0] == 2u || c.r[0] == 3u) {
        m.st16(r14 + 126u, 14u); m.st16(r14 + 76u, 5u); m.st16(r14 + 128u, 9u); return;
    }
    if (c.r[0] == 4u) {
        m.st16(r14 + 126u, 16u); m.st16(r14 + 76u, 5u); return;
    }
    if (r9 > 0x015E) {
        m.st16(r14 + 76u, 3u); m.st16(r14 + 126u, 3u); return;
    }
    if (r9 > 0x00C8) {
        m.st16(r14 + 126u, 14u); m.st16(r14 + 76u, 5u); m.st16(r14 + 128u, 10u); return;
    }
    if (r9 > 50) {
        c.r[4] = r14; c.r[5] = r12; c.r[6] = 48u; c.r[7] = 0x02D0u;
        call(c, 0x06047670u, P99_2_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            m.st16(r14 + 76u, 4u); m.st16(r14 + 126u, 11u); m.st32(r14 + 48u, 0x00050000u);
        }
    }
    c.r[4] = r14; c.r[5] = 0x000A0000u;
    tail(c, P99_2_FUNC_06047C20);
}

} // namespace

bool dispatch_0th2_p90_99_s24(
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
        case 0x0603E600u: native_0603E600(c, m, call, tail, poll); return true;
        case 0x06054192u: native_06054192(c, m, call, tail, poll); return true;
        case 0x0603BB8Cu: native_0603BB8C(c, m, call, tail, poll); return true;
        case 0x0606CBFCu: native_0606CBFC(c, m, call, tail, poll); return true;
        case 0x06047504u: native_06047504(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
