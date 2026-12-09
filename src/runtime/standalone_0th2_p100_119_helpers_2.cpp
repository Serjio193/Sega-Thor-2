/// @file standalone_0th2_p100_119_helpers_2.cpp
/// @brief Shared P100..P119 helpers chunk 2.

#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p100_0th2_5.hpp"
#include "thor/game/p104_0th2_1.hpp"
#include "thor/game/p107_0th2_5.hpp"

namespace thor::runtime::detail {

/// @brief Tail-branch helper for `0x0604E2D8` (spawns and initializes child entity).
void native_0604E2D8_tail(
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
    const uint32_t r13 = c.r[4];
    const uint32_t r11 = r13 + 0x00D4u;
    c.r[4] = r13;
    call(c, 0x0604E2ECu, P100_5_FUNC_0601715E);
    const uint32_t r14 = c.r[0];
    if (r14 == 0u) return;

    // 23-iteration clear loop (69 longs = 276 bytes) at `0x0604E2FC..0x0604E30A`.
    for (uint32_t off = 0u; off < 69u * 4u; off += 12u) {
        m.st32(r14 + off, 0u);
        m.st32(r14 + off + 4u, 0u);
        m.st32(r14 + off + 8u, 0u);
        poll();
    }

    m.st16(r14, m.ld16(r13));
    m.st16(r14 + 2u, 0x0100u);
    m.st16(r14 + 122u, m.ld16(r13 + 122u));
    m.st32(r14 + 168u, m.ld32(r13 + 168u));
    m.st32(r14 + 164u, m.ld32(r13 + 164u));
    m.st32(r14 + 156u, m.ld32(r13 + 156u));
    m.st32(r14 + 160u, m.ld32(r13 + 160u));
    m.st16(r14 + 112u, 60u);
    m.st8(r14 + 6u, 36u);
    m.st8(r14 + 7u, 17u);
    m.st8(r14 + 95u, 2u);
    m.st16(r14 + 78u, 0xFFFFu);
    m.st16(r14 + 86u, 0xFFFFu);
    m.st8(r14 + 93u, 32u);
    m.st8(r14 + 97u, m.ld8(r13 + 97u));
    m.st16(r14 + 108u, m.ld16(r13 + 108u));
    m.st16(r14 + 124u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r11 + 8u)) + 0x0000FFF0u));
    m.st16(r14 + 88u, m.ld16(r13 + 88u));
    m.st16(r14 + 90u, m.ld16(r13 + 90u));

    c.r[4] = 10u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 88u))));
    call(c, 0x0604E386u, P100_5_FUNC_0600406C);
    m.st16(r14 + 38u, static_cast<uint16_t>(c.r[0]));

    c.r[4] = 8u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 90u))));
    call(c, 0x0604E396u, P100_5_FUNC_0600406C);
    m.st16(r14 + 40u, static_cast<uint16_t>(c.r[0]));

    m.st8(r14 + 92u, 0u);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r11))));
    call(c, 0x0604E3A6u, P100_5_FUNC_0601B348);

    c.r[5] = c.r[0];
    c.r[6] = 0x00400000u;
    c.r[4] = r14;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 88u))));
    call(c, 0x0604E3B4u, P100_5_FUNC_0601B6EC);

    m.st32(r14 + 16u, m.ld32(r13 + 16u) + m.ld32(r14 + 64u));
    m.st32(r14 + 20u, m.ld32(r13 + 20u) + m.ld32(r14 + 68u));
    m.st32(r14 + 24u, m.ld32(r13 + 24u));
    m.st16(r14 + 42u, m.ld16(r14 + 24u));

    c.r[4] = r14;
    call(c, 0x0604E3DAu, P100_5_FUNC_0600DEDC);

    m.st8(r14 + 0x00D4u, m.ld8(r11));
    c.r[4] = r14;
    c.r[5] = 18u;
    c.r[6] = P100_5_ADDR_06085DD4;
    tail(c, P100_5_FUNC_0601BF98);
}

/// @brief Native helper for `0x0604E908` (tail-branched from `0x0604E620`).
/// @details Entry expects `r4` (entity pointer), `r5` (16-bit angle/dir), `r6` (offset).
///          Calls `0x0601B394(int16(r5))`; if the signed-byte result differs from
///          `int8(ld8(r4 + 0x00D4))`, stores it, updates `r4 + 76`/`78` to
///          `dir_byte + int16(r6)`, and resets `r4 + 80` to `1` if `int16(ld16(r4 + 80)) > 60`.
void native_0604E908(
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
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const int16_t arg5 = static_cast<int16_t>(c.r[5]);
    const int16_t arg6 = static_cast<int16_t>(c.r[6]);

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(arg5));
    call(c, 0x0604E924u, P104_1_FUNC_0601B394);

    const int32_t prev_dir = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13)));
    const int32_t next_dir = static_cast<int32_t>(static_cast<int8_t>(c.r[0]));
    if (prev_dir != next_dir) {
        m.st8(r13, static_cast<uint8_t>(next_dir));
        const int32_t cur_dir = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13)));
        const uint16_t anim = static_cast<uint16_t>(cur_dir + static_cast<int32_t>(arg6));
        m.st16(r14 + 76u, anim);
        m.st16(r14 + 78u, anim);
        if (static_cast<int16_t>(m.ld16(r14 + 80u)) > 60) {
            m.st16(r14 + 80u, 1u);
        }
    }

    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Sub-state dispatcher (`0x06055DA0..0x06055DFA`).
void native_06055DA0_dispatch(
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
    const int16_t state = static_cast<int16_t>(m.ld16(entity + 126u));
    switch (state) {
        case 0: native_060560E8_helper(c, m, call, tail, poll, entity); break;
        case 1: native_060562EC_helper(c, m, call, tail, poll, entity); break;
        case 2: native_06055DFC_helper(c, m, call, tail, poll, entity); break;
        case 3: native_06055FCC_helper(c, m, call, tail, poll, entity); break;
        case 4: native_06055F7C_helper(c, m, call, tail, poll, entity); break;
        case 5: native_060565F0_helper(c, m, call, tail, poll, entity); break;
        case 6: native_060568F0_helper(c, m, call, tail, poll, entity); break;
        case 7: native_06055EB2_helper(c, m, call, tail, poll, entity); break;
        default: break;
    }
}

/// @brief Sub-state 2 handler (`0x06055DFC..0x06055EB0`).
void native_06055DFC_helper(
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
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 0x008Au, 0u);
        if (static_cast<int16_t>(m.ld16(r13 + 32u)) == 0) {
            m.st16(r14 + 76u, 0u);
            native_06055EB2_helper(c, m, call, tail, poll, r14);
            return;
        }
        m.st16(r14 + 126u, 1u);
        m.st16(r14 + 76u, 4u);
        return;
    }
    uint32_t a = m.ld32(r13) + P107_5_ANGLE_180 - P107_5_ANGLE_STEP;
    if (static_cast<int32_t>(a) < 0) {
        a += P107_5_ANGLE_360;
    }
    a -= P107_5_ANGLE_180;
    m.st32(r13, a);
    c.r[4] = a;
    call(c, 0x06055E66u, P107_5_FUNC_06077988);
    m.st32(r14 + 64u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), 41));
    c.r[4] = m.ld32(r13);
    call(c, 0x06055E80u, P107_5_FUNC_06077948);
    m.st32(r14 + 68u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), 35));
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
}

/// @brief Sub-state 7 handler (`0x06055EB2..0x06055F7A`).
void native_06055EB2_helper(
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
    const int16_t t = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 22u))) - 1);
    m.st16(r13 + 22u, static_cast<uint16_t>(t));
    if (t < 0) {
        m.st16(r14 + 126u, 1u);
        m.st16(r14 + 76u, 4u);
        m.st16(r14 + 128u, 0x01E0u);
        m.st16(r13 + 32u, 1u);
        return;
    }
    if (static_cast<int16_t>(m.ld16(r13 + 22u)) >= 10) {
        m.st16(r14 + 126u, 7u);
        c.r[4] = r14;
        tail(c, P107_5_FUNC_06057760);
        return;
    }
    const int32_t v114 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 114u)));
    const int32_t half116 = p107_5_half_trunc_i16(static_cast<int16_t>(m.ld16(r14 + 116u)));
    if (v114 < half116) {
        call(c, 0x06055F1Eu, P107_5_FUNC_06009F44);
        const uint32_t r2 = ((c.r[0] & 7u) * 7u) +
                            static_cast<uint32_t>(p107_5_half_trunc_i16(static_cast<int16_t>(m.ld16(r13 + 20u))));
        if (r2 > 40u) {
            m.st16(r14 + 126u, 4u);
            m.st16(r14 + 76u, 2u);
            m.st16(r14 + 128u, 40u);
            return;
        }
    }
    m.st16(r14 + 126u, 0u);
    m.st16(r14 + 76u, 0u);
    m.st16(r14 + 128u, 120u);
}

/// @brief Sub-state 4 handler (`0x06055F7C..0x06055FCA`).
void native_06055F7C_helper(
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
    const int16_t t = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 0x0080u))) - 1);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t < 0) {
        m.st16(r14 + 126u, 3u);
        m.st16(r14 + 128u, 60u);
        return;
    }
    if ((m.ld16(P107_5_GVAR_06088B0A) & 15u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 131u;
        c.r[6] = 32u;
        call(c, 0x06055FB6u, P107_5_FUNC_06013924);
    }
    c.r[4] = r14;
    call(c, 0x06055FBCu, P107_5_FUNC_06057702);
    c.r[4] = r14;
    tail(c, P107_5_FUNC_06057C1C);
}

/// @brief Sub-state 3 handler (`0x06055FCC..0x060560E6`).
void native_06055FCC_helper(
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
    const int16_t t = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 0x0080u))) - 1);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t < 0) {
        m.st16(r14 + 126u, 0u);
        m.st16(r14 + 76u, 0u);
        m.st16(r14 + 128u, 60u);
        return;
    }
    c.r[4] = r14;
    c.r[5] = 1u;
    call(c, 0x06056020u, P107_5_FUNC_0600E380);
    if ((m.ld16(P107_5_GVAR_06088B0A) & 15u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 57u;
        c.r[6] = 32u;
        call(c, 0x06056032u, P107_5_FUNC_06013924);
    }
    c.r[4] = r14;
    call(c, 0x06056038u, P107_5_FUNC_06057760);
    if ((m.ld16(P107_5_GVAR_06088B0A) & 3u) == 0u) {
        c.r[4] = r14;
        call(c, 0x06056046u, P107_5_FUNC_06058000);
    }
    c.r[4] = m.ld32(r13);
    call(c, 0x0605604Cu, P107_5_FUNC_06077988);
    m.st32(r14 + 64u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), 73));
    c.r[4] = m.ld32(r13);
    call(c, 0x06056066u, P107_5_FUNC_06077948);
    m.st32(r14 + 68u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), 63));
    native_0605607E_bounce_or_integrate(m, r14, r13);
}

/// @brief Shared bounce/position-integration tail (`0x0605607E..0x060560DC` and `0x06056278..0x060562D2`).
void native_0605607E_bounce_or_integrate(
    StandaloneGuestMemory& m,
    uint32_t entity,
    uint32_t ext) {
    (void)m;
    using namespace thor::game;
    const uint32_t flags = m.ld32(entity + 8u);
    if ((flags & 128u) != 0u) {
        uint32_t a = m.ld32(ext) + P107_5_ANGLE_360;
        if (static_cast<int32_t>(a) > static_cast<int32_t>(P107_5_ANGLE_360)) {
            a -= P107_5_ANGLE_360;
        }
        m.st32(ext, static_cast<uint32_t>(-static_cast<int32_t>(a - P107_5_ANGLE_180)));
        m.st32(entity + 8u, flags & 0xFFFFFF7Fu);
    } else if ((flags & 0x0100u) != 0u) {
        m.st32(ext, static_cast<uint32_t>(-static_cast<int32_t>(m.ld32(ext))));
        m.st32(entity + 8u, flags & 0xFFFFFEFFu);
    } else {
        m.st32(entity + 56u, m.ld32(entity + 56u) + m.ld32(entity + 64u));
        m.st32(entity + 60u, m.ld32(entity + 60u) + m.ld32(entity + 68u));
    }
}

} // namespace thor::runtime::detail
