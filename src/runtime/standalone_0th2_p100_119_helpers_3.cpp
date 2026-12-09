/// @file standalone_0th2_p100_119_helpers_3.cpp
/// @brief Shared P100..P119 helpers chunk 3.

#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p107_0th2_5.hpp"

namespace thor::runtime::detail {

/// @brief Sub-state 0 handler (`0x060560E8..0x060562EA`).
void native_060560E8_helper(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t entity) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t ext = entity + P107_5_ENTITY_EXT_OFFSET;
    const int16_t t = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(entity + 0x0080u))) - 1);
    m.st16(entity + 0x0080u, static_cast<uint16_t>(t));
    if (t < 0) {
        native_06055EB2_helper(c, m, call, tail, poll, entity);
        return;
    }
    c.r[4] = entity;
    call(c, 0x06056156u, P107_5_FUNC_06057760);
    if ((m.ld16(P107_5_GVAR_06088B0A) & 63u) == 0u) {
        uint32_t a = m.ld32(ext) + P107_5_ANGLE_180;
        m.st32(ext, a);
        call(c, 0x0605616Cu, P107_5_FUNC_06009F44);
        a = m.ld32(ext) + (((c.r[0] & 7u) > 3u) ? P107_5_ANGLE_TURN : static_cast<uint32_t>(-static_cast<int32_t>(P107_5_ANGLE_TURN)));
        if (static_cast<int32_t>(a) > static_cast<int32_t>(P107_5_ANGLE_360)) {
            a -= P107_5_ANGLE_360;
        }
        if (static_cast<int32_t>(a) < 0) {
            a += P107_5_ANGLE_360;
        }
        m.st32(ext, a - P107_5_ANGLE_180);
    }
    const int32_t v114 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(entity + 114u)));
    const int32_t half116 = p107_5_half_trunc_i16(static_cast<int16_t>(m.ld16(entity + 116u)));
    if (v114 >= half116) {
        c.r[4] = m.ld32(ext);
        call(c, 0x06056248u, P107_5_FUNC_06077988);
        m.st32(entity + 64u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), 15));
        c.r[4] = m.ld32(ext);
        call(c, 0x06056262u, P107_5_FUNC_06077948);
        m.st32(entity + 68u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), 12));
    } else {
        c.r[0] = 3u;
        c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(entity + 116u))));
        c.r[2] = static_cast<uint32_t>(v114);
        call(c, 0x060561CAu, P107_5_FUNC_0606DD04);
        const bool high_speed = static_cast<int32_t>(c.r[2]) < static_cast<int32_t>(c.r[0]);
        c.r[4] = m.ld32(ext);
        call(c, high_speed ? 0x060561D2u : 0x060561F2u, P107_5_FUNC_06077988);
        m.st32(entity + 64u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), high_speed ? 41 : 25));
        c.r[4] = m.ld32(ext);
        call(c, high_speed ? 0x060561EAu : 0x0605620Au, P107_5_FUNC_06077948);
        m.st32(entity + 68u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), high_speed ? 35 : 21));
    }
    native_0605607E_bounce_or_integrate(m, entity, ext);
}

/// @brief Sub-state 1 handler (`0x060562EC..0x060565EE`).
void native_060562EC_helper(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r14) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t r11 = r14 + P107_5_ENTITY_EXT_OFFSET;
    if ((m.ld16(P107_5_GVAR_06088B0A) & 8u) == 0u) {
        m.st8(P107_5_GVAR_06088B0F, 4u);
    }
    if ((m.ld16(P107_5_GVAR_06088B0A) & 31u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 121u;
        c.r[6] = 32u;
        call(c, 0x06056320u, P107_5_FUNC_06013924);
    }
    const int32_t t80 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 0x0080u)));
    if (t80 > 0x00B4 && t80 < 0x0168 && (m.ld16(P107_5_GVAR_06088B0A) & 15u) == 0u) {
        c.r[4] = 0x00F0u;
        call(c, 0x06056352u, P107_5_FUNC_06019344);
        if (c.r[0] != 0u) {
            native_0605635C_spawn_child(c, m, call, tail, poll, r14, r11, c.r[0], 0x0280u, 0x0168u);
            return;
        }
    }
    const int16_t t = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 0x0080u))) - 1);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t < 0) {
        int32_t count = 0;
        uint32_t addr = P107_5_SCAN_BASE;
        for (int32_t i = 0; i < P107_5_SCAN_COUNT; ++i) {
            poll();
            if (static_cast<int16_t>(m.ld16(addr)) == 50) {
                ++count;
            }
            addr += P107_5_SCAN_STRIDE;
        }
        if (count < 5) {
            m.st16(r14 + 0x0080u, 0x012Cu);
        } else {
            m.st16(r14 + 126u, 3u);
            m.st16(r14 + 76u, 6u);
            m.st16(r14 + 88u, 0x0118u);
            m.st16(r14 + 90u, 0x0118u);
            m.st16(r11 + 14u, 1u);
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & 247u & 254u));
        }
    }
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) > 0x0168) {
        c.r[4] = r14;
        tail(c, P107_5_FUNC_06057760);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06056536u, P107_5_FUNC_06057702);
    const int32_t clamp_pos = static_cast<int32_t>(P107_5_CLAMP_VEL_POS);
    const int32_t clamp_neg = static_cast<int32_t>(P107_5_CLAMP_VEL_NEG);
    int32_t vx = static_cast<int32_t>(m.ld32(r14 + 64u));
    if (static_cast<int16_t>(m.ld16(r14 + 16u)) < 0x00C8) {
        vx += 0x0900;
        if (vx > clamp_pos) vx = clamp_pos;
    } else {
        vx -= 0x0900;
        if (vx < clamp_neg) vx = clamp_neg;
    }
    m.st32(r14 + 64u, static_cast<uint32_t>(vx));
    int32_t vy = static_cast<int32_t>(m.ld32(r14 + 68u));
    if (static_cast<int16_t>(m.ld16(r14 + 20u)) < 0x0168) {
        vy += 0x0700;
        if (vy > clamp_pos) vy = clamp_pos;
    } else {
        vy -= 0x0700;
        if (vy < clamp_neg) vy = clamp_neg;
    }
    m.st32(r14 + 68u, static_cast<uint32_t>(vy));
    m.st32(r14 + 52u, m.ld32(r14 + 52u) + m.ld32(r14 + 48u));
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + static_cast<uint32_t>(vx));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + static_cast<uint32_t>(vy));
}

/// @brief Spawn and initialize a child projectile/minion entity (`0x0605635C..0x06056442` and `0x06056BFE..0x06056CD4`).
void native_0605635C_spawn_child(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t parent,
    uint32_t ext,
    uint32_t child,
    uint16_t hp_val,
    uint16_t size_val) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    m.st16(ext + 14u, 3u);
    c.r[4] = parent;
    c.r[5] = child;
    call(c, 0x06056368u, P107_5_FUNC_06019386);
    m.st8(child + 94u, static_cast<uint8_t>(m.ld8(child + 94u) & 0xDFu));
    m.st8(child + 30u, 2u);
    m.st32(child + 64u, 0u);
    m.st32(child + 68u, 0u);
    m.st32(child + 48u, 0u);
    m.st32(child + 180u, 0u);
    m.st32(child + 176u, 0u);
    m.st16(child + 126u, (hp_val == 0x0280u) ? 5u : 0u);
    call(c, 0x06056394u, P107_5_FUNC_06009F44);
    m.st16(child + 76u, static_cast<uint16_t>(((c.r[0] & 3u) << 1) + 20u));
    m.st16(child + 38u, 3u);
    m.st16(child + 40u, 2u);
    m.st16(child + 116u, hp_val);
    m.st16(child + 114u, hp_val);
    m.st8(child + 7u, static_cast<uint8_t>(m.ld8(child + 7u) | 1u));
    call(c, 0x060563C4u, P107_5_FUNC_06009F44);
    const int32_t dx = (static_cast<int32_t>((c.r[0] & 15u) << 1) - 15) << 4;
    m.st16(child + 56u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(child + 56u))) + dx));
    call(c, 0x060563DEu, P107_5_FUNC_06009F44);
    const int32_t dy = (static_cast<int32_t>((c.r[0] & 15u) << 1) - 12) * 12;
    m.st16(child + 60u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(child + 60u))) + dy));
    m.st16(child + 24u, size_val);
    m.st16(child + 42u, size_val);
    c.r[4] = child;
    call(c, 0x06056402u, P107_5_FUNC_0600DEDC);
    call(c, 0x06056406u, P107_5_FUNC_06009F44);
    m.st16(child + 88u, static_cast<uint16_t>((c.r[0] & 31u) + 0x0100u));
    call(c, 0x06056414u, P107_5_FUNC_06009F44);
    m.st16(child + 90u, static_cast<uint16_t>((c.r[0] & 31u) + 0x0100u));
    m.st16(child + 0x0080u, 0x021Cu);
    if (hp_val == 0x0280u) {
        m.st8(child + 7u, static_cast<uint8_t>((m.ld8(child + 7u) | 16u) & 247u));
        m.st16(child + 0x008Au, 0u);
    } else {
        m.st16(child + 0x008Au, 0u);
    }
    c.r[4] = child;
    c.r[5] = 24u;
    call(c, 0x0605643Eu, P107_5_FUNC_06017010);
    if (hp_val == 0x0280u) {
        m.st16(ext + 14u, 0u);
    } else {
        m.st16(ext + 14u, 1u);
    }
}

/// @brief Sub-state 5 handler (`0x060565F0..0x060568EE`).
void native_060565F0_helper(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r9) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t r12 = r9 + P107_5_ENTITY_EXT_OFFSET;
    uint32_t r14_acc = 0u;
    c.r[4] = r9;
    call(c, 0x0605660Eu, P107_5_FUNC_06057760);
    if ((m.ld16(P107_5_GVAR_06088B0A) & 8u) == 0u) {
        m.st8(P107_5_GVAR_06088B0F, 4u);
    }
    if (static_cast<int16_t>(m.ld16(r9 + 0x0080u)) == 0x012C) {
        c.r[4] = 0x00F0u;
        call(c, 0x06056634u, P107_5_FUNC_06019344);
        if (c.r[0] != 0u) {
            const uint32_t base_ptr = c.r[0];
            m.st16(base_ptr, 0xFFFEu);
            const uint32_t obj = base_ptr + 2u;
            m.st32(r12 + 8u, obj);
            m.st32(r9 + 0x00B4u, P107_5_DATA_06058094);
            m.st32(r9 + 0x00B0u, P107_5_DATA_06058074);
            c.r[4] = obj;
            call(c, 0x06056654u, P107_5_FUNC_0601C534);
            for (int32_t i = 0; i < 12; ++i) {
                poll();
                const uint32_t saved_acc = r14_acc;
                call(c, 0x06056660u, P107_5_FUNC_06009F44);
                c.r[4] = m.ld32(r12 + 8u);
                c.r[5] = c.r[0] & 31u;
                c.r[6] = saved_acc;
                call(c, 0x0605666Cu, P107_5_FUNC_0601C53A);
                call(c, 0x06056670u, P107_5_FUNC_06009F44);
                r14_acc += ((c.r[0] & 7u) * 5u) + 80u;
                if (static_cast<int32_t>(r14_acc) > 0x00B4) {
                    r14_acc -= 0x0168u;
                }
            }
            m.st16(r12 + 12u, 90u);
        }
    }
    const int16_t t80 = static_cast<int16_t>(m.ld16(r9 + 0x0080u));
    if (t80 > 10 && t80 < 0x00F0) {
        if (static_cast<int16_t>(m.ld16(r12 + 12u)) < 0x02BC) {
            m.st16(r12 + 12u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12 + 12u)) + 1));
        }
        if ((m.ld16(P107_5_GVAR_06088B0A) & 15u) == 0u) {
            c.r[4] = m.ld32(r12 + 8u);
            c.r[5] = 8u;
            call(c, 0x0605667Cu, P107_5_FUNC_0601C638);
        }
        c.r[4] = m.ld32(r12 + 8u);
        c.r[5] = 3u;
        call(c, 0x06056684u, P107_5_FUNC_0601C558);
    }
    if (static_cast<int16_t>(m.ld16(r9 + 0x0080u)) > 0x00F0 && (m.ld16(P107_5_GVAR_06088B0A) & 21u) == 0u) {
        c.r[4] = 0x00F0u;
        call(c, 0x060567A2u, P107_5_FUNC_06019344);
        if (c.r[0] != 0u) {
            native_0605635C_spawn_child(c, m, call, tail, poll, r9, r12, c.r[0], 0x00A0u, 0x0168u);
            return;
        }
    }
    const int16_t t = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r9 + 0x0080u))) - 1);
    m.st16(r9 + 0x0080u, static_cast<uint16_t>(t));
    if (t < 0) {
        m.st16(r9 + 0x008Au, 0u);
        m.st16(r9 + 126u, 6u);
        m.st8(r9 + 7u, static_cast<uint8_t>(m.ld8(r9 + 7u) & 247u));
        m.st16(r9 + 0x0080u, 3u);
        return;
    }
    m.st32(r9 + 52u, m.ld32(r9 + 52u) + m.ld32(r9 + 48u));
}

/// @brief Sub-state 6 handler (`0x060568F0..0x06056982`).
void native_060568F0_helper(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r14) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t r13 = r14 + P107_5_ENTITY_EXT_OFFSET;
    c.r[4] = m.ld32(r13 + 8u);
    c.r[5] = static_cast<uint32_t>(-5);
    call(c, 0x06056906u, P107_5_FUNC_0601C558);
    if ((m.ld16(P107_5_GVAR_06088B0A) & 3u) == 0u) {
        call(c, 0x06056918u, P107_5_FUNC_06009F44);
        const uint32_t r6 = c.r[0] & 31u;
        call(c, 0x06056922u, P107_5_FUNC_06009F44);
        c.r[15] -= 4u;
        m.st32(c.r[15], 0x0164u);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(0xFF6Au)) + static_cast<int32_t>(c.r[0] & 255u));
        c.r[6] = r6;
        c.r[7] = 0x0400u;
        call(c, 0x06056932u, P107_5_FUNC_0601CC22);
        c.r[15] += 4u;
        c.r[4] = r14;
        c.r[5] = 56u;
        c.r[6] = 32u;
        call(c, 0x0605693Cu, P107_5_FUNC_06013924);
    }
    if ((m.ld16(P107_5_GVAR_06088B0A) & 31u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 54u;
        c.r[6] = 32u;
        call(c, 0x0605694Cu, P107_5_FUNC_06013924);
    }
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) == 2) {
        c.r[4] = r14;
        c.r[5] = 20u;
        c.r[6] = 11u;
        call(c, 0x0605695Eu, P107_5_FUNC_06057E40);
        m.st16(m.ld32(r13 + 8u) - 2u, 0u);
        c.r[4] = P107_5_GVAR_06088D14;
        c.r[5] = 35u;
        c.r[6] = 0x00FFu;
        call(c, 0x0605696Eu, P107_5_FUNC_06013924);
        m.st16(r13 + 28u, 0u);
    }
    c.r[4] = r14;
    c.r[5] = 0u;
    c.r[6] = 0u;
    tail(c, P107_5_FUNC_0601A854);
}

} // namespace thor::runtime::detail
