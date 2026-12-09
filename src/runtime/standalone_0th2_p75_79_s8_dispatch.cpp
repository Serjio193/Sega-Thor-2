/// @file standalone_0th2_p75_79_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P75..P79, shard 8.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p76_0th2_5.hpp"
#include "thor/game/p77_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06025C80`.
inline void native_06025C80(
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
    const uint32_t sub = obj + 0x00D4u;
    c.r[15] -= 12u;
    const int16_t t10 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 10u)) - 1);
    m.st16(sub + 10u, static_cast<uint16_t>(t10));
    if (t10 == 0) {
        m.st16(obj, 0u);
    } else if (t10 < 120) {
        m.st8(obj + 6u, m.ld8(obj + 6u) ^ 64u);
    }
    c.r[6] = 1u; c.r[5] = 4u; c.r[4] = obj;
    call(c, 0x06025CEAu, thor::game::P76_5_FUNC_0601BA12);
    const uint32_t hit = c.r[0];
    if (hit != 0u && (m.ld8(hit + 7u) & 16u) == 0u) {
        const uint32_t sp_base = c.r[15];
        m.st16(sp_base + 4u, m.ld16(obj + 16u));
        const int16_t z_h = static_cast<int16_t>(m.ld16(obj + 24u)) >> 1;
        m.st16(sp_base + 8u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 20u)) - z_h));
        m.st8(hit + 100u, 32u);
        c.r[15] -= 4u; m.st32(c.r[15], sp_base);
        c.r[7] = 1u; c.r[6] = (static_cast<uint32_t>(m.ld8(obj + 97u)) << 4) + 32u;
        c.r[5] = hit; c.r[4] = obj;
        call(c, 0x06025D26u, thor::game::P76_5_FUNC_0600EAEC);
        c.r[15] += 4u;
        m.st16(hit + 104u, static_cast<uint16_t>(c.r[0]));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp_base + 8u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp_base + 4u)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp_base)));
        call(c, 0x06025D42u, thor::game::P76_5_FUNC_0600EC96);
        m.st8(hit + 98u, 2u); m.st8(obj + 98u, 3u);
        m.st8(hit + 99u, 10u); m.st8(hit + 102u, 1u); m.st32(hit + 192u, obj);
        c.r[5] = hit; c.r[4] = obj;
        call(c, 0x06025D64u, thor::game::P76_5_FUNC_06019478);
        const uint8_t d = m.ld8(hit + 101u);
        if (d == 0u) { m.st32(hit + 64u, 0u); m.st32(hit + 68u, 0xFFFC8A3Eu); }
        else if (d == 1u) { m.st32(hit + 64u, 0x00040000u); m.st32(hit + 68u, 0u); }
        else if (d == 2u) { m.st32(hit + 64u, 0u); m.st32(hit + 68u, 0x000375C2u); }
        else if (d == 3u) { m.st32(hit + 64u, 0xFFFC0000u); m.st32(hit + 68u, 0u); }
        c.r[6] = hit; c.r[5] = obj; c.r[4] = 13u;
        call(c, 0x06025DAAu, thor::game::P76_5_FUNC_0600EA76);
        m.st16(sub + 10u, 1u);
    }
    if (m.ld16(obj + 0x0080u) != 0u) {
        m.st16(obj + 0x0080u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 0x0080u)) - 1));
    } else {
        uint32_t r12 = m.ld32(sub);
        bool search_new = (r12 == 0u);
        if (!search_new) {
            if (static_cast<int16_t>(m.ld16(r12)) <= 0 || (m.ld16(r12 + 2u) & 4u) == 0u
                || (m.ld8(r12 + 7u) & 16u) != 0u || m.ld8(r12 + 98u) != 0u) {
                m.st32(sub, 0u);
                search_new = true;
            } else {
                c.r[15] -= 4u; m.st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r12 + 24u))));
                c.r[15] -= 4u; m.st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r12 + 20u))));
                c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r12 + 16u)));
                c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 24u)));
                c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 20u)));
                c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 16u)));
                call(c, 0x06025E2Au, thor::game::P76_5_FUNC_0606BEC4);
                c.r[15] += 8u;
                if (c.r[0] >= 0x00A0u) {
                    m.st32(sub, 0u);
                } else {
                    c.r[15] -= 4u; m.st32(c.r[15], 0u);
                    c.r[7] = 0x00040000u; c.r[6] = m.ld32(sub + 4u); c.r[5] = r12; c.r[4] = obj;
                    call(c, 0x06025E44u, thor::game::P76_5_FUNC_0601A28C);
                    c.r[15] += 4u;
                    m.st32(sub + 4u, c.r[0]);
                    const uint16_t w8 = m.ld16(sub + 8u);
                    if (w8 == 0u) {
                        m.st16(sub + 8u, 8u);
                        c.r[4] = m.ld32(sub + 4u); call(c, 0x06025E58u, thor::game::P76_5_FUNC_06019420);
                        m.st16(obj + 76u, static_cast<uint16_t>(c.r[0] + 1u));
                    } else {
                        m.st16(sub + 8u, static_cast<uint16_t>(static_cast<int16_t>(w8) - 1));
                    }
                    c.r[4] = m.ld32(sub + 4u); call(c, 0x06025E6Eu, thor::game::P76_5_FUNC_06077988);
                    m.st32(obj + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 20) >> 4));
                    c.r[4] = m.ld32(sub + 4u); call(c, 0x06025E88u, thor::game::P76_5_FUNC_06077948);
                    m.st32(obj + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 20) >> 4));
                    if ((m.ld32(obj + 8u) & 0x0180u) != 0u) { m.st32(obj + 52u, m.ld32(obj + 52u) + 0x00020000u); }
                    const int16_t z_t = static_cast<int16_t>(m.ld16(r12 + 24u));
                    const int16_t z_s = static_cast<int16_t>(m.ld16(obj + 24u));
                    if (z_t > z_s) { m.st32(obj + 52u, m.ld32(obj + 52u) + 0x00010000u); }
                    if (z_t < z_s) { m.st32(obj + 52u, m.ld32(obj + 52u) + 0xFFFF0000u); }
                }
            }
        }
        if (search_new) {
            c.r[5] = 0x00A0u; c.r[4] = obj;
            call(c, 0x06025F00u, thor::game::P76_5_FUNC_0601A06A);
            if (c.r[0] != 0u) {
                m.st32(sub, c.r[0]);
            } else if ((m.ld32(obj + 8u) & 0x0180u) != 0u) {
                int32_t ang = static_cast<int32_t>(m.ld32(sub + 4u)) + 0x00B40000 + 0x00040000;
                if (ang >= 0x01680000) { ang -= 0x01680000; }
                ang -= 0x00B40000;
                m.st32(sub + 4u, static_cast<uint32_t>(ang));
                c.r[4] = static_cast<uint32_t>(ang); call(c, 0x06025F2Au, thor::game::P76_5_FUNC_06019420);
                m.st16(obj + 76u, static_cast<uint16_t>(c.r[0] + 1u));
                c.r[4] = static_cast<uint32_t>(ang); call(c, 0x06025F38u, thor::game::P76_5_FUNC_06077988);
                m.st32(obj + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 20) >> 4));
                c.r[4] = static_cast<uint32_t>(ang); call(c, 0x06025F52u, thor::game::P76_5_FUNC_06077948);
                m.st32(obj + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 20) >> 4));
            }
        }
    }
    m.st32(obj + 56u, m.ld32(obj + 56u) + m.ld32(obj + 64u));
    m.st32(obj + 60u, m.ld32(obj + 60u) + m.ld32(obj + 68u));
    c.r[15] += 12u;
}

/// @brief Native override for `0x0607FC0A`.
inline void native_0607FC0A(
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
    static constexpr uint32_t kTargets[8] = {
        thor::game::P76_5_FUNC_0607FCA0, thor::game::P76_5_FUNC_0607FE38,
        thor::game::P76_5_FUNC_0607FEA4, thor::game::P76_5_FUNC_0607FFF4,
        thor::game::P76_5_FUNC_06080084, thor::game::P76_5_FUNC_060801AC,
        thor::game::P76_5_FUNC_060804BA, thor::game::P76_5_FUNC_060802DC,
    };
    const uint32_t idx = c.r[4];
    c.r[0] = idx;
    if (idx < 8u) {
        c.r[4] = c.r[5];
        tail(c, kTargets[idx]);
    }
}

/// @brief Native override for `0x0604E4C4`.
inline void native_0604E4C4(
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
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const int32_t r3 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 0x0080u)));
    if (r3 < 0) {
        const int32_t b13 = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13)));
        c.r[5] = static_cast<uint32_t>(b13 + 64);
        c.r[4] = r14;
        call(c, 0x0604E4E8u, thor::game::P77_1_FUNC_0600B1E6);
        m.st8(r14 + 28u, static_cast<uint8_t>(m.ld8(r14 + 28u) | 4u));
        m.st8(r13 + 11u, 0u);
        m.st16(r13 + 20u, 0x012Cu);
        return;
    }

    c.r[4] = r14;
    call(c, 0x0604E500u, thor::game::P77_1_FUNC_0604D94C);
    if (c.r[0] != 0u) {
        return;
    }

    c.r[4] = r14;
    call(c, 0x0604E510u, thor::game::P77_1_FUNC_0604E968);
    if (c.r[0] != 0u) {
        c.r[4] = r14;
        call(c, 0x0604E518u, thor::game::P77_1_FUNC_0604EE5C);
        c.r[6] = thor::game::P77_1_ADDR_85DD4;
        c.r[5] = 13u;
        c.r[4] = r14;
        call(c, 0x0604E520u, thor::game::P77_1_FUNC_0601BF98);
        return;
    }

    c.r[6] = thor::game::P77_1_FUNC_0604D520;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))));
    c.r[4] = r14;
    call(c, 0x0604E52Eu, thor::game::P77_1_FUNC_0600E384);
    if (static_cast<int32_t>(c.r[0]) > 0) {
        c.r[6] = thor::game::P77_1_ADDR_85DD4;
        c.r[5] = 11u;
        c.r[4] = r14;
        call(c, 0x0604E538u, thor::game::P77_1_FUNC_0601BF98);
        const int16_t w = thor::game::p77_1_scale_byte97_80(m.ld8(r14 + 97u));
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(w));
        return;
    }

    c.r[4] = r14;
    call(c, 0x0604E550u, thor::game::P77_1_FUNC_0604E734);
    const int16_t timer20 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 20u))) - 1);
    m.st16(r13 + 20u, static_cast<uint16_t>(timer20));
    if (timer20 <= 0) {
        c.r[6] = thor::game::P77_1_ADDR_85DD4;
        c.r[5] = 12u;
        c.r[4] = r14;
        call(c, 0x0604E562u, thor::game::P77_1_FUNC_0601BF98);
        const int16_t w = thor::game::p77_1_scale_byte97_90(m.ld8(r14 + 97u));
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(w));
        return;
    }

    const uint32_t b97u = static_cast<uint32_t>(m.ld8(r14 + 97u));
    m.st32(r13 + 32u, (b97u << 9) + 0x1400u);
    m.st32(r13 + 36u, (b97u << 11) + 0x00023600u);

    const int8_t cnt11 = static_cast<int8_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 11u))) - 1);
    m.st8(r13 + 11u, static_cast<uint8_t>(cnt11));
    if (cnt11 <= 0) {
        c.r[4] = r14;
        call(c, 0x0604E5CEu, thor::game::P77_1_FUNC_0601BCE4);
        const uint32_t r7_obj = c.r[0];
        m.st32(r13 + 4u, r7_obj);
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r7_obj + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r7_obj + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
        call(c, 0x0604E5E8u, thor::game::P77_1_FUNC_0601B44C);
        m.st16(r13 + 16u, static_cast<uint16_t>(c.r[0]));
        const int8_t next_cnt = thor::game::p77_1_timer_from_byte97(static_cast<int8_t>(m.ld8(r14 + 97u)));
        m.st8(r13 + 11u, static_cast<uint8_t>(next_cnt));
    }

    c.r[4] = r14;
    call(c, 0x0604E5FCu, thor::game::P77_1_FUNC_0604E84C);
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 16u))));
    c.r[4] = r14;
    c.r[6] = 64u;
    tail(c, thor::game::P77_1_FUNC_0604E908);
}

/// @brief Native override for `0x06075B94`.
inline void native_06075B94(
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
    const uint32_t r4 = c.r[4];
    const uint32_t r5 = c.r[5];
    const uint8_t b5 = static_cast<uint8_t>(r5 & 0xFFu);
    const uint32_t r6 = thor::game::P77_1_ADDR_87E64;
    const uint32_t r10 = thor::game::P77_1_ADDR_87E8A;
    const uint32_t r13 = thor::game::P77_1_ADDR_87E82;
    const uint32_t r14 = thor::game::P77_1_ADDR_87EA4;

    auto call_6ec54 = [&](uint32_t ret_pc, uint32_t r0v, uint32_t r1v) {
        c.r[0] = r0v;
        c.r[1] = r1v;
        c.r[2] = r14;
        c.r[6] = r6;
        call(c, ret_pc, thor::game::P77_1_FUNC_0606EC54);
    };

    call_6ec54(0x06075BC0u, 1u, 1u);
    m.st16(r6 + 12u, static_cast<uint16_t>(m.ld16(r6 + 12u) & 0xFDFFu));
    call_6ec54(0x06075BD8u, 1u, 1u);
    m.st16(r6 + 12u, static_cast<uint16_t>(m.ld16(r6 + 12u) & 0xFEFFu));

    auto update_channel = [&](uint32_t mask, uint16_t flag_bit, uint32_t reg_addr, bool high_byte,
                              uint16_t r1_cmd, uint32_t pc_on1, uint32_t pc_on2, uint32_t pc_off) {
        if ((r4 & mask) == 0u) {
            return;
        }
        if (b5 < 32u) {
            call_6ec54(pc_on1, 1u, 1u);
            m.st16(r6 + 12u, static_cast<uint16_t>((m.ld16(r6 + 12u) & static_cast<uint16_t>(~flag_bit)) | flag_bit));
            call_6ec54(pc_on2, 1u, r1_cmd);
            if (reg_addr == r10 + 4u) {
                m.st16(reg_addr, static_cast<uint16_t>(b5));
            } else {
                m.st16(reg_addr, thor::game::p77_1_update_16bit_half(m.ld16(reg_addr), b5, high_byte));
            }
        } else {
            call_6ec54(pc_off, 1u, 1u);
            m.st16(r6 + 12u, static_cast<uint16_t>(m.ld16(r6 + 12u) & static_cast<uint16_t>(~flag_bit)));
        }
    };

    update_channel(0x0100u, 0x0040u, r13 + 0u, false, 0x0301u, 0x06075C00u, 0x06075C18u, 0x06075C5Eu);
    update_channel(0x0200u, 0x0040u, r13 + 0u, true,  0x0301u, 0x06075C84u, 0x06075C9Cu, 0x06075CB8u);
    update_channel(0x0400u, 0x0040u, r13 + 2u, false, 0x0301u, 0x06075CDEu, 0x06075CF6u, 0x06075D14u);
    update_channel(0x0800u, 0x0040u, r13 + 2u, true,  0x0301u, 0x06075D3Au, 0x06075D52u, 0x06075D7Au);
    update_channel(0x1000u, 0x0040u, r13 + 4u, false, 0x0301u, 0x06075DA0u, 0x06075DB8u, 0x06075DD6u);
    update_channel(0x2000u, 0x0040u, r13 + 4u, true,  0x0301u, 0x06075DFCu, 0x06075E14u, 0x06075E30u);
    update_channel(0x4000u, 0x0040u, r13 + 6u, false, 0x0301u, 0x06075E56u, 0x06075E6Eu, 0x06075E9Au);
    update_channel(0x8000u, 0x0040u, r13 + 6u, true,  0x0301u, 0x06075EC0u, 0x06075ED8u, 0x06075EF4u);
    update_channel(0x0006u, 0x0001u, r10 + 0u, false, 0x0401u, 0x06075F22u, 0x06075F3Cu, 0x06075F66u);
    update_channel(0x0088u, 0x0002u, r10 + 0u, true,  0x0401u, 0x06075F96u, 0x06075FACu, 0x06075FC8u);
    update_channel(0x0010u, 0x0004u, r10 + 2u, false, 0x0401u, 0x06075FF0u, 0x06076006u, 0x0607603Au);
    update_channel(0x0020u, 0x0008u, r10 + 2u, true,  0x0401u, 0x06076062u, 0x06076078u, 0x06076094u);
    update_channel(0x0001u, 0x0010u, r10 + 4u, false, 0x0401u, 0x060760BCu, 0x060760D0u, 0x060760E2u);
}

} // namespace

bool dispatch_0th2_p75_79_s8(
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
        case 0x06025C80u: native_06025C80(c, m, call, tail, poll); return true;
        case 0x0607FC0Au: native_0607FC0A(c, m, call, tail, poll); return true;
        case 0x0604E4C4u: native_0604E4C4(c, m, call, tail, poll); return true;
        case 0x06075B94u: native_06075B94(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
