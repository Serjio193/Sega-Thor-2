/// @file standalone_0th2_p55_59_s10_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 10.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p56_0th2_3.hpp"
#include "thor/game/p56_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602DAEA`.
inline void p56_3_f_0602DAEA(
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
    c.r[4] = obj;
    call(c, 0x0602DAF2u, thor::game::P56_3_FUNC_0602DA16);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0602DAFAu, thor::game::P56_3_FUNC_0602D426);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0602DB02u, thor::game::P56_3_FUNC_0602D1A4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0602DB0Au, thor::game::P56_3_FUNC_0602D724);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0602DB12u, thor::game::P56_3_FUNC_0602D2EC);
    if (c.r[0] != 0u) {
        return;
    }
    if ((m.ld8(obj + thor::game::P56_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P56_3_FUNC_0602D990);
    }
}

/// @brief Native override for `0x0604FD66`.
inline void p56_3_f_0604FD66(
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
    call(c, 0x0604FD76u, thor::game::P56_3_FUNC_06009F44);
    const uint8_t param = m.ld8(obj + thor::game::P56_3_OFF_OBJ_BYTE61);
    const auto choice = thor::game::p56_3_choose_state_0604FD66(c.r[0], param);
    c.r[6] = thor::game::P56_3_TBL_06085E34;
    c.r[5] = choice.state;
    c.r[4] = obj;
    call(c, 0x0604FD9Cu, thor::game::P56_3_FUNC_0601BF98);
    c.r[0] = choice.ret;
}

/// @brief Native override for `0x0605863E`.
inline void p56_3_f_0605863E(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 4u;
        c.r[4] = obj;
        call(c, 0x06058654u, thor::game::P56_3_FUNC_0600B1E6);
        m.st8(obj + thor::game::P56_3_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P56_3_OFF_OBJ_BYTE7) & 0xEEu);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06058660u, thor::game::P56_3_FUNC_060581A4);
    if (c.r[0] != 0u) {
        return;
    }
    if ((m.ld8(obj + thor::game::P56_3_OFF_OBJ_BYTE7) & 8u) != 0u) {
        c.r[4] = obj;
        call(c, 0x0605866Eu, thor::game::P56_3_FUNC_06058ACA);
    }
    c.r[4] = obj;
    call(c, 0x06058672u, thor::game::P56_3_FUNC_0605858A);
    if (c.r[0] == 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P56_3_FUNC_06058C84);
    }
}

/// @brief Native override for `0x060101DC`.
inline void p56_4_f_060101DC(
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
    c.r[4] = obj;
    call(c, 0x060101E4u, thor::game::P56_4_FUNC_06010260);
    if ((m.ld32(obj + thor::game::P56_4_OFF_OBJ_LONG8) & 1u) == 0u) {
        const int16_t w18 = static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD18));
        const int16_t w2a = static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD2A));
        const int16_t w0c = static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD0C));
        if (thor::game::p56_4_meets_height_threshold(w18, w2a, w0c)) {
            c.r[6] = 29u;
            c.r[5] = 3u;
            c.r[4] = obj;
            call(c, 0x0601020Au, thor::game::P56_4_FUNC_0600B204);
            c.r[4] = obj;
            tail(c, thor::game::P56_4_FUNC_06012E92);
            return;
        }
    }
    c.r[4] = obj;
    call(c, 0x06010218u, thor::game::P56_4_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0]) == 0) {
        c.r[4] = obj;
        call(c, 0x06010224u, thor::game::P56_4_FUNC_06013246);
    }
}

/// @brief Native override for `0x0601155C`.
inline void p56_4_f_0601155C(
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
    m.st8(m.ld32(thor::game::P56_4_PTR_06094F48) + 11u, 2u);
    if ((m.ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        call(c, 0x06011574u, thor::game::P56_4_FUNC_06010BC2);
        c.r[6] = 7u;
        c.r[5] = 7u;
        c.r[4] = obj;
        call(c, 0x0601157Eu, thor::game::P56_4_FUNC_0600B204);
    }
    const int8_t mode = static_cast<int8_t>(m.ld8(thor::game::P56_4_PTR_060886F3));
    if (mode == 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        tail(c, thor::game::P56_4_FUNC_0600E380);
    } else if (mode == 1) {
        c.r[5] = 8u;
        c.r[4] = obj;
        tail(c, thor::game::P56_4_FUNC_06012E48);
    }
}

/// @brief Native override for `0x0602BF7C`.
inline void p56_4_f_0602BF7C(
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
    c.r[4] = obj;
    call(c, 0x0602BF84u, thor::game::P56_4_FUNC_0602B678);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    call(c, 0x0602BF8Cu, thor::game::P56_4_FUNC_0602B75C);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    call(c, 0x0602BF94u, thor::game::P56_4_FUNC_0602B6FE);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    call(c, 0x0602BF9Cu, thor::game::P56_4_FUNC_0602BB40);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    call(c, 0x0602BFA4u, thor::game::P56_4_FUNC_0602BD24);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    call(c, 0x0602BFACu, thor::game::P56_4_FUNC_0602B804);
    if (c.r[0] != 0u) return;
    const uint16_t next = static_cast<uint16_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P56_4_OFF_OBJ_WORD80, next);
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD80)) == 0) {
        c.r[4] = obj;
        tail(c, thor::game::P56_4_FUNC_0602BE78);
    }
}

/// @brief Native override for `0x0602C68A`.
inline void p56_4_f_0602C68A(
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
    c.r[4] = obj;
    call(c, 0x0602C694u, thor::game::P56_4_FUNC_0602B678);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD52)) == 0) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD80)) - 1);
        m.st16(obj + thor::game::P56_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next == 0) {
            m.st16(obj + thor::game::P56_4_OFF_OBJ_WORD50, 1u);
        } else {
            const int16_t w50 = static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD50));
            m.st16(obj + thor::game::P56_4_OFF_OBJ_WORD50, static_cast<uint16_t>(w50 + 1));
        }
        return;
    }
    c.r[5] = 1u;
    c.r[4] = obj;
    call(c, 0x0602C6C6u, thor::game::P56_4_FUNC_0600E380);
    if ((m.ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P56_4_FUNC_0602BE78);
    }
}

/// @brief Native override for `0x0602DA9C`.
inline void p56_4_f_0602DA9C(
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
    c.r[4] = obj;
    call(c, 0x0602DAA4u, thor::game::P56_4_FUNC_0602DA16);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    call(c, 0x0602DAACu, thor::game::P56_4_FUNC_0602D426);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    call(c, 0x0602DAB4u, thor::game::P56_4_FUNC_0602D1A4);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    call(c, 0x0602DABCu, thor::game::P56_4_FUNC_0602D724);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    call(c, 0x0602DAC4u, thor::game::P56_4_FUNC_0602D2EC);
    if (c.r[0] != 0u) return;
    if ((m.ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD80)) - 1);
        m.st16(obj + thor::game::P56_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next == 0) {
            c.r[4] = obj;
            tail(c, thor::game::P56_4_FUNC_0602D990);
        }
    }
}

/// @brief Native override for `0x0603DEC4`.
inline void p56_4_f_0603DEC4(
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
    const uint32_t sub = obj + thor::game::P56_4_OFF_SUBSTRUCT_D4;
    const uint32_t kind = thor::game::p56_4_classify_sub_flags(m.ld32(sub));
    uint32_t state = sub;
    if (kind == 1u) {
        c.r[4] = 60u;
        call(c, 0x0603DEFEu, thor::game::P56_4_FUNC_06019344);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
        m.st32(sub + 24u, c.r[0]);
        state = 12u;
    } else if (kind == 2u) {
        c.r[4] = m.ld32(sub + 20u);
        call(c, 0x0603DF1Au, thor::game::P56_4_FUNC_060193A6);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
        state = 13u;
    }
    c.r[6] = thor::game::P56_4_TBL_060859A0;
    c.r[5] = state;
    c.r[4] = obj;
    call(c, 0x0603DF36u, thor::game::P56_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

} // namespace

bool dispatch_0th2_p55_59_s10(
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
        case 0x0602DAEAu: p56_3_f_0602DAEA(c, m, call, tail, poll); return true;
        case 0x0604FD66u: p56_3_f_0604FD66(c, m, call, tail, poll); return true;
        case 0x0605863Eu: p56_3_f_0605863E(c, m, call, tail, poll); return true;
        case 0x060101DCu: p56_4_f_060101DC(c, m, call, tail, poll); return true;
        case 0x0601155Cu: p56_4_f_0601155C(c, m, call, tail, poll); return true;
        case 0x0602BF7Cu: p56_4_f_0602BF7C(c, m, call, tail, poll); return true;
        case 0x0602C68Au: p56_4_f_0602C68A(c, m, call, tail, poll); return true;
        case 0x0602DA9Cu: p56_4_f_0602DA9C(c, m, call, tail, poll); return true;
        case 0x0603DEC4u: p56_4_f_0603DEC4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
