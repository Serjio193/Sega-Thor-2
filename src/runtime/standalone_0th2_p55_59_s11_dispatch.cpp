/// @file standalone_0th2_p55_59_s11_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 11.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p56_0th2_4.hpp"
#include "thor/game/p56_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604FADC`.
inline void p56_4_f_0604FADC(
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
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE1E)) != 0) {
        const int16_t w7c = static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD7C));
        m.st16(sub + 4u, static_cast<uint16_t>(w7c + 16));
        c.r[6] = thor::game::P56_4_TBL_06085E34;
        c.r[5] = 27u;
        c.r[4] = obj;
        call(c, 0x0604FB02u, thor::game::P56_4_FUNC_0601BF98);
        m.st32(sub + 8u, 0u);
        m.st8(obj + thor::game::P56_4_OFF_OBJ_BYTE1E, 0u);
        return;
    }
    const int32_t idx = static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD7E));
    const uint32_t target = m.ld32(thor::game::P56_4_TBL_06085E34 + static_cast<uint32_t>(idx << 2));
    c.r[4] = obj;
    tail(c, target);
}

/// @brief Native override for `0x060513A8`.
inline void p56_4_f_060513A8(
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
    if (static_cast<int16_t>(m.ld16(thor::game::P56_4_PTR_06088AFC)) == 0) {
        m.st32(thor::game::P56_4_PTR_06088AF8, obj);
        m.st16(thor::game::P56_4_PTR_06088AFC, 2u);
    }
    m.st32(obj + thor::game::P56_4_OFF_OBJ_VEL_Z, 0u);
    const int8_t b62 = static_cast<int8_t>(m.ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        m.st16(obj + thor::game::P56_4_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD50)) + 1));
        const int8_t next_b62 = static_cast<int8_t>(b62 - 1);
        m.st8(obj + thor::game::P56_4_OFF_OBJ_BYTE62, static_cast<uint8_t>(next_b62));
        if (next_b62 != 0) {
            c.r[4] = obj;
            call(c, 0x060513EAu, thor::game::P56_4_FUNC_06052984);
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    m.st16(obj + thor::game::P56_4_OFF_OBJ_WORD6A, 0u);
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    const int16_t w68 = static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD68));
    m.st8(obj + thor::game::P56_4_OFF_OBJ_BYTE66, 0u);
    m.st16(obj + thor::game::P56_4_OFF_OBJ_WORD68, 0u);
    const int16_t sub_w4 = static_cast<int16_t>(m.ld16(sub + 4u));
    m.st16(obj + thor::game::P56_4_OFF_OBJ_WORD7C, static_cast<uint16_t>(sub_w4 - 16));
    if (w68 == 0) {
        c.r[0] = 0u;
        return;
    }
    if ((static_cast<int8_t>(m.ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE64)) & 2) != 0) {
        m.st8(obj + thor::game::P56_4_OFF_OBJ_BYTE64, 0u);
        c.r[0] = 0u;
        return;
    }
    m.st16(obj + thor::game::P56_4_OFF_OBJ_WORD76, 1u);
    c.r[4] = obj;
    call(c, 0x06051460u, thor::game::P56_4_FUNC_06050DA2);
    c.r[6] = thor::game::P56_4_TBL_06085E34;
    c.r[5] = 13u;
    c.r[4] = obj;
    call(c, 0x0605146Au, thor::game::P56_4_FUNC_0601BF98);
    c.r[4] = obj;
    call(c, 0x06051470u, thor::game::P56_4_FUNC_0605011C);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06054D58`.
inline void p56_4_f_06054D58(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 5u;
        c.r[4] = obj;
        call(c, 0x06054D6Eu, thor::game::P56_4_FUNC_0600B1E6);
        c.r[6] = 30u;
        c.r[5] = 0x00BFu;
        c.r[4] = obj;
        tail(c, thor::game::P56_4_FUNC_06013924);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06054D80u, thor::game::P56_4_FUNC_06054A58);
    if (c.r[0] != 0u) {
        return;
    }
    if ((m.ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P56_4_TBL_06085EE0;
        c.r[5] = 16u;
        c.r[4] = obj;
        call(c, 0x06054D94u, thor::game::P56_4_FUNC_0601BF98);
    }
    c.r[5] = 27u;
    c.r[4] = obj;
    tail(c, thor::game::P56_4_FUNC_060547F6);
}

/// @brief Native override for `0x06054DA4`.
inline void p56_4_f_06054DA4(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = obj;
        call(c, 0x06054DBAu, thor::game::P56_4_FUNC_0600B1E6);
        c.r[6] = 30u;
        c.r[5] = 0x00C0u;
        c.r[4] = obj;
        tail(c, thor::game::P56_4_FUNC_06013924);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06054DCCu, thor::game::P56_4_FUNC_06054A58);
    if (c.r[0] != 0u) {
        return;
    }
    if ((m.ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P56_4_TBL_06085EE0;
        c.r[5] = 17u;
        c.r[4] = obj;
        call(c, 0x06054DE0u, thor::game::P56_4_FUNC_0601BF98);
    }
    c.r[5] = 27u;
    c.r[4] = obj;
    tail(c, thor::game::P56_4_FUNC_060547F6);
}

/// @brief Native override for `0x0606335A` (mid-function entry; pops `r14` on exit).
inline void p56_4_f_0606335A(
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
    const uint32_t obj = c.r[14];
    if (static_cast<int16_t>(m.ld16(obj + c.r[0])) < 0) {
        c.r[5] = 22u;
        c.r[4] = obj;
        call(c, 0x0606336Au, thor::game::P56_4_FUNC_0600B1E6);
        m.st8(obj + thor::game::P56_4_OFF_OBJ_BYTE5F, 1u);
        m.st8(obj + thor::game::P56_4_OFF_OBJ_BYTE6, m.ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE6) & 0xEFu);
        m.st8(obj + thor::game::P56_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE7) | 9u);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = obj;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, thor::game::P56_4_FUNC_060180B8);
        return;
    }
    c.r[4] = obj;
    call(c, 0x0606338Eu, thor::game::P56_4_FUNC_06018090);
    if ((m.ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P56_4_TBL_06086130;
        c.r[5] = 20u;
        c.r[4] = obj;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, thor::game::P56_4_FUNC_0601BF98);
        return;
    }
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0606AEE4`.
inline void p56_4_f_0606AEE4(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 9u;
        c.r[4] = obj;
        call(c, 0x0606AEFAu, thor::game::P56_4_FUNC_0600B1E6);
        m.st8(obj + thor::game::P56_4_OFF_OBJ_BYTE7, 0x86u);
        m.st8(obj + thor::game::P56_4_OFF_OBJ_BYTE5E, 0xDFu);
        m.st8(obj + thor::game::P56_4_OFF_OBJ_BYTE5F, 5u);
        c.r[4] = obj;
        call(c, 0x0606AF10u, thor::game::P56_4_FUNC_060180C8);
        m.st8(obj + thor::game::P56_4_OFF_OBJ_BYTE67, 1u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x0606AF1Eu, thor::game::P56_4_FUNC_06018090);
    c.r[4] = obj;
    tail(c, thor::game::P56_4_FUNC_0606AE76);
}

/// @brief Native override for `0x0602C93A`.
inline void p56_5_f_0602C93A(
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
    call(c, 0x0602C944u, thor::game::P56_5_FUNC_0602B678);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x0602C950u, thor::game::P56_5_FUNC_0600E380);
    if ((m.ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE05) & 1u) == 0u) {
        return;
    }
    c.r[4] = obj;
    tail(c, thor::game::P56_5_FUNC_0602BE78);
}

/// @brief Native override for `0x06034A1E` (shared-prologue entry: expects `r14` pushed on stack, `r14=obj`, `r0=off`).
inline void p56_5_f_06034A1E(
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
    const uint32_t obj = c.r[14];
    const uint32_t sub = obj + thor::game::P56_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + c.r[0])) < 0) {
        c.r[5] = 3u;
        c.r[4] = obj;
        call(c, 0x06034A34u, thor::game::P56_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P56_5_OFF_OBJ_BYTE07,
            m.ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE07) | 5u);
        c.r[4] = obj;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, thor::game::P56_5_FUNC_0603481E);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06034A48u, thor::game::P56_5_FUNC_060341EC);
    if (c.r[0] == 0u && (m.ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE05) & 1u) != 0u) {
        c.r[6] = thor::game::P56_5_TBL_06085788;
        c.r[5] = 4u;
        c.r[4] = obj;
        call(c, 0x06034A5Cu, thor::game::P56_5_FUNC_0601BF98);
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 20u)));
        c.r[4] = m.ld32(sub + 16u);
        call(c, 0x06034A66u, thor::game::P56_5_FUNC_06004076);
        m.st32(obj + thor::game::P56_5_OFF_OBJ_VEL_Z, c.r[0]);
    }
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0603AA72`.
inline void p56_5_f_0603AA72(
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
    const uint32_t sub = obj + thor::game::P56_5_OFF_SUBSTRUCT_D4;
    if ((m.ld32(sub) & 8u) != 0u) {
        c.r[6] = thor::game::P56_5_TBL_06085910;
        c.r[5] = 8u;
        c.r[4] = obj;
        call(c, 0x0603AA8Eu, thor::game::P56_5_FUNC_0601BF98);
        m.st32(sub, m.ld32(sub) & ~8u);
        return;
    }
    if ((m.ld32(sub) & 1u) != 0u) {
        m.st32(sub, m.ld32(sub) & ~1u);
    }
    const int32_t idx = static_cast<int16_t>(m.ld16(obj + thor::game::P56_5_OFF_OBJ_WORD7E));
    const uint32_t target = m.ld32(thor::game::P56_5_TBL_06085910 + static_cast<uint32_t>(idx << 2));
    c.r[4] = obj;
    tail(c, target);
}

} // namespace

bool dispatch_0th2_p55_59_s11(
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
        case 0x0604FADCu: p56_4_f_0604FADC(c, m, call, tail, poll); return true;
        case 0x060513A8u: p56_4_f_060513A8(c, m, call, tail, poll); return true;
        case 0x06054D58u: p56_4_f_06054D58(c, m, call, tail, poll); return true;
        case 0x06054DA4u: p56_4_f_06054DA4(c, m, call, tail, poll); return true;
        case 0x0606335Au: p56_4_f_0606335A(c, m, call, tail, poll); return true;
        case 0x0606AEE4u: p56_4_f_0606AEE4(c, m, call, tail, poll); return true;
        case 0x0602C93Au: p56_5_f_0602C93A(c, m, call, tail, poll); return true;
        case 0x06034A1Eu: p56_5_f_06034A1E(c, m, call, tail, poll); return true;
        case 0x0603AA72u: p56_5_f_0603AA72(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
