/// @file standalone_0th2_p70_74_s1_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 1.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p70_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06026C5E`.
inline void p70_1_f_06026C5E(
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
    if ((m.ld32(obj + thor::game::P70_1_OFF_OBJ_FLAGS8) & 0x0180u) != 0u) {
        m.st16(obj, 0u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06026C7Cu, thor::game::P70_1_FUNC_0601985E);
    if (c.r[0] != 0u) {
        m.st16(obj, 0u);
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x06026C92u, thor::game::P70_1_FUNC_0600E380);
    if (c.r[0] == 1u) {
        m.st8(obj + thor::game::P70_1_OFF_OBJ_BYTE62,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P70_1_OFF_OBJ_BYTE62) + 1u));
        m.st16(obj + thor::game::P70_1_OFF_OBJ_WORD7E, 18u);
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_1_OFF_OBJ_WORD58)) < 0x0200) {
        m.st16(obj + thor::game::P70_1_OFF_OBJ_WORD58,
            static_cast<uint16_t>(m.ld16(obj + thor::game::P70_1_OFF_OBJ_WORD58) + 4u));
        m.st16(obj + thor::game::P70_1_OFF_OBJ_WORD5A,
            static_cast<uint16_t>(m.ld16(obj + thor::game::P70_1_OFF_OBJ_WORD5A) + 4u));
        // SH-2 `mov.w` sign-extends 0xD000 to 0xFFFFD000 (-12288).
        m.st32(obj + thor::game::P70_1_OFF_OBJ_VEL_Z2,
            m.ld32(obj + thor::game::P70_1_OFF_OBJ_VEL_Z2) + 0xFFFFD000u);
    }
    m.st32(obj + thor::game::P70_1_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P70_1_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P70_1_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P70_1_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P70_1_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P70_1_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x060367E0`.
inline void p70_1_f_060367E0(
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
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P70_1_OFF_OBJ_WORD80));
    if (timer < 0) {
        const uint32_t sub = obj + thor::game::P70_1_OFF_SUBSTRUCT_D4;
        c.r[5] = 18u;
        c.r[4] = obj;
        call(c, 0x060367FEu, thor::game::P70_1_FUNC_0600B1E6);
        const uint32_t param = m.ld8(obj + thor::game::P70_1_OFF_OBJ_BYTE61);
        m.st32(sub, (param << 9) + 0x0000E700u);
        c.r[4] = obj;
        call(c, 0x06036816u, thor::game::P70_1_FUNC_060356B8);
        const uint8_t param2 = m.ld8(obj + thor::game::P70_1_OFF_OBJ_BYTE61);
        m.st16(obj + thor::game::P70_1_OFF_OBJ_WORD80, thor::game::p70_1_timer_60_sub_8x(param2));
        return;
    }
    c.r[4] = obj;
    call(c, 0x0603684Cu, thor::game::P70_1_FUNC_06036066);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06036854u, thor::game::P70_1_FUNC_06036178);
    if (c.r[0] != 0u) {
        return;
    }
    if ((m.ld8(obj + thor::game::P70_1_OFF_OBJ_BYTE5) & 2u) == 0u) {
        return;
    }
    const uint16_t cur_timer = m.ld16(obj + thor::game::P70_1_OFF_OBJ_WORD80);
    if (cur_timer != 0u) {
        m.st16(obj + thor::game::P70_1_OFF_OBJ_WORD80, static_cast<uint16_t>(cur_timer - 1u));
        m.st16(obj + thor::game::P70_1_OFF_OBJ_WORD50,
            static_cast<uint16_t>(m.ld16(obj + thor::game::P70_1_OFF_OBJ_WORD50) + 1u));
        return;
    }
    c.r[6] = thor::game::P70_1_TBL_060857BC;
    c.r[5] = 16u;
    c.r[4] = obj;
    call(c, 0x06036882u, thor::game::P70_1_FUNC_0601BF98);
    m.st32(obj + thor::game::P70_1_OFF_OBJ_VEL_Z, 0x000C2000u);
}

/// @brief Native override for `0x0603D66E`.
inline void p70_1_f_0603D66E(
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
    const uint32_t sub = obj + thor::game::P70_1_OFF_SUBSTRUCT_D4;
    const uint32_t mode = m.ld32(sub) & 0x0000E000u;
    uint32_t state_arg = sub;

    if (mode == 0x0000u || mode == 0x2000u || mode == 0x4000u || mode == 0x6000u) {
        c.r[4] = m.ld32(sub + 20u);
        call(c, 0x0603D6E2u, thor::game::P70_1_FUNC_060193A6);
        bool overlapped = false;
        if (c.r[0] != 0u) {
            c.r[6] = 45u;
            c.r[5] = m.ld32(sub + 20u);
            c.r[4] = obj;
            call(c, 0x0603D6F0u, thor::game::P70_1_FUNC_06019492);
            overlapped = (c.r[0] != 0u);
        }
        if (overlapped) {
            state_arg = 13u;
        } else {
            c.r[4] = 60u;
            call(c, 0x0603D6FAu, thor::game::P70_1_FUNC_06019344);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                return;
            }
            m.st32(sub + 24u, c.r[0]);
            state_arg = 12u;
        }
    } else if (mode == 0x8000u) {
        c.r[4] = m.ld32(sub + 20u);
        call(c, 0x0603D710u, thor::game::P70_1_FUNC_060193A6);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
        c.r[6] = 45u;
        c.r[5] = m.ld32(sub + 20u);
        c.r[4] = obj;
        call(c, 0x0603D71Eu, thor::game::P70_1_FUNC_06019492);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
        state_arg = 13u;
    }

    c.r[6] = thor::game::P70_1_TBL_060859A0;
    c.r[5] = state_arg;
    c.r[4] = obj;
    call(c, 0x0603D734u, thor::game::P70_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060584D4`.
inline void p70_1_f_060584D4(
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
    const uint32_t sub = obj + thor::game::P70_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_1_OFF_OBJ_WORD80)) < 0) {
        if ((m.ld8(sub + 16u) & 32u) != 0u) {
            c.r[5] = 3u;
            c.r[4] = obj;
            call(c, 0x060584FEu, thor::game::P70_1_FUNC_0600B1E6);
        } else {
            c.r[5] = 26u;
            c.r[4] = obj;
            call(c, 0x0605850Au, thor::game::P70_1_FUNC_0600B1E6);
            m.st8(obj + thor::game::P70_1_OFF_OBJ_BYTE5C, 0u);
            c.r[4] = obj;
            call(c, 0x06058514u, thor::game::P70_1_FUNC_06014BDC);
            m.st16(thor::game::P70_1_ADDR_06096A5C, 0u);
        }
        m.st8(obj + thor::game::P70_1_OFF_OBJ_BYTE7,
            m.ld8(obj + thor::game::P70_1_OFF_OBJ_BYTE7) & 0xFEu);
        return;
    }
    if ((m.ld8(obj + thor::game::P70_1_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    if ((m.ld8(sub + 16u) & 32u) == 0u) {
        m.st8(sub + 16u, m.ld8(sub + 16u) | 32u);
        m.st8(obj + thor::game::P70_1_OFF_OBJ_BYTE5C, 2u);
        c.r[4] = 2u;
        call(c, 0x06058568u, thor::game::P70_1_FUNC_0601B1BA);
        m.st16(sub + 22u, static_cast<uint16_t>(c.r[0]));
        m.st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
    }
    c.r[6] = thor::game::P70_1_TBL_06085F40;
    c.r[5] = 5u;
    c.r[4] = obj;
    call(c, 0x06058576u, thor::game::P70_1_FUNC_0601BF98);
    const uint8_t param = m.ld8(obj + thor::game::P70_1_OFF_OBJ_BYTE61);
    m.st16(sub + 18u, thor::game::p70_1_timer_20_sub_x(param));
}

/// @brief Native override for `0x06062B64`.
inline void p70_1_f_06062B64(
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
    const uint32_t sub = obj + thor::game::P70_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 33u;
        c.r[4] = obj;
        call(c, 0x06062B80u, thor::game::P70_1_FUNC_0600B1E6);
        c.r[5] = 0xFFFFFFF0u;
        c.r[4] = obj;
        call(c, 0x06062B88u, thor::game::P70_1_FUNC_0601A920);
        c.r[4] = obj;
        call(c, 0x06062B8Eu, thor::game::P70_1_FUNC_0600DEDC);
        m.st8(obj + thor::game::P70_1_OFF_OBJ_BYTE7,
            m.ld8(obj + thor::game::P70_1_OFF_OBJ_BYTE7) | 17u);
        m.st8(obj + thor::game::P70_1_OFF_OBJ_BYTE6,
            m.ld8(obj + thor::game::P70_1_OFF_OBJ_BYTE6) | 64u);
        m.st8(obj + thor::game::P70_1_OFF_OBJ_BYTE5,
            m.ld8(obj + thor::game::P70_1_OFF_OBJ_BYTE5) | 8u);
        m.st32(obj + thor::game::P70_1_OFF_OBJ_LONG_B4, 0u);
        m.st16(sub + 14u, 1u);
        c.r[0] = 1u;
        return;
    }
    uint32_t arg5 = 0u;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_1_OFF_OBJ_WORD52)) >= 28 &&
        m.ld16(sub + 14u) != 0u) {
        arg5 = 1u;
    }
    c.r[5] = arg5;
    c.r[4] = obj;
    call(c, 0x06062BF2u, thor::game::P70_1_FUNC_06062DFE);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06062BFAu, thor::game::P70_1_FUNC_06062C0A);
    if (c.r[0] != 0u) {
        m.st16(sub + 14u, 0u);
        c.r[0] = 0u;
    }
}

/// @brief Native override for `0x06072548`.
inline void p70_1_f_06072548(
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
    const uint32_t target = c.r[4];
    const int32_t threshold = static_cast<int32_t>(c.r[5]);
    uint32_t ptr = c.r[6];

    const uint8_t t0 = static_cast<uint8_t>((target >> 16) & 0xFFu);
    const uint8_t t1 = static_cast<uint8_t>((target >> 8) & 0xFFu);
    const uint8_t t2 = static_cast<uint8_t>(target & 0xFFu);

    c.r[5] = static_cast<uint32_t>(threshold);
    c.r[7] = 0xFFu;
    for (uint32_t rem = 0x0400u; rem > 0u; --rem) {
        if (rem != 0x0400u) {
            poll();
        }
        const uint32_t val = m.ld32(ptr);
        c.r[4] = val;
        c.r[0] = val;
        c.r[6] = rem;
        call(c, 0x0607257Au, thor::game::P70_1_FUNC_0606EDF2);
        const uint8_t c0 = static_cast<uint8_t>(c.r[0] & 0xFFu);

        c.r[4] = val;
        c.r[0] = val;
        call(c, 0x06072594u, thor::game::P70_1_FUNC_0606EE06);
        const uint8_t c1 = static_cast<uint8_t>(c.r[0] & 0xFFu);
        const uint8_t c2 = static_cast<uint8_t>(val & 0xFFu);

        if (thor::game::p70_1_rgb_l1_distance(t0, t1, t2, c0, c1, c2) <= threshold) {
            m.st32(ptr, val & 0x7FFFFFFFu);
        }
        ptr += 4u;
    }
}

/// @brief Native override for `0x0607DEDC`.
inline void p70_1_f_0607DEDC(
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
    uint32_t dst = c.r[4];
    if (dst == 0u) {
        return;
    }
    const uint32_t dst_step = c.r[5] << 2;
    uint32_t src = c.r[6];
    const uint32_t src_step = c.r[7] << 2;
    // Stack argument at @(8, r15) after pushing r14/r13 is @(0, r15) on entry.
    const uint32_t byte_count = m.ld32(c.r[15]);
    const uint32_t word_count = byte_count >> 2;

    for (uint32_t i = 0u; i < word_count; ++i) {
        if (i != 0u) {
            poll();
        }
        m.st32(dst, m.ld32(src));
        dst += dst_step;
        src += src_step;
    }
    const uint32_t rem = byte_count & 3u;
    c.r[0] = rem;
    c.r[4] = rem;
    c.r[5] = dst;
    c.r[6] = src;
    tail(c, thor::game::P70_1_FUNC_0607E0D4);
}

} // namespace

bool dispatch_0th2_p70_74_s1(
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
        case 0x06026C5Eu: p70_1_f_06026C5E(c, m, call, tail, poll); return true;
        case 0x060367E0u: p70_1_f_060367E0(c, m, call, tail, poll); return true;
        case 0x0603D66Eu: p70_1_f_0603D66E(c, m, call, tail, poll); return true;
        case 0x060584D4u: p70_1_f_060584D4(c, m, call, tail, poll); return true;
        case 0x06062B64u: p70_1_f_06062B64(c, m, call, tail, poll); return true;
        case 0x06072548u: p70_1_f_06072548(c, m, call, tail, poll); return true;
        case 0x0607DEDCu: p70_1_f_0607DEDC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
