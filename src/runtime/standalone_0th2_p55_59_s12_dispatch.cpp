/// @file standalone_0th2_p55_59_s12_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 12.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p56_0th2_5.hpp"
#include "thor/game/p57_0th2_1.hpp"
#include "thor/game/p57_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06050630`.
inline void p56_5_f_06050630(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 10u;
        c.r[4] = obj;
        call(c, 0x0605064Eu, thor::game::P56_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P56_5_OFF_OBJ_BYTE07,
            m.ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE07) & 0xEFu);
        m.st16(obj + thor::game::P56_5_OFF_OBJ_WORD8A, 0u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06050660u, thor::game::P56_5_FUNC_0604FB34);
    if (c.r[0] != 0u || (m.ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE05) & 1u) == 0u) {
        return;
    }
    m.st16(sub + 14u, 0u);
    c.r[4] = obj;
    tail(c, thor::game::P56_5_FUNC_0604FD36);
}

/// @brief Native override for `0x06054C92`.
inline void p56_5_f_06054C92(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        c.r[4] = obj;
        call(c, 0x06054CB0u, thor::game::P56_5_FUNC_0600B1E6);
        m.st16(sub + 36u, 0x00A0u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06054CC0u, thor::game::P56_5_FUNC_06054A58);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06054CC8u, thor::game::P56_5_FUNC_06054834);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06054CD0u, thor::game::P56_5_FUNC_060548B8);
    c.r[5] = 27u;
    c.r[4] = obj;
    tail(c, thor::game::P56_5_FUNC_060547F6);
}

/// @brief Native override for `0x06058E78`.
inline void p56_5_f_06058E78(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 5u;
        c.r[4] = obj;
        call(c, 0x06058E96u, thor::game::P56_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P56_5_OFF_OBJ_BYTE07,
            m.ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE07) | 8u);
        m.st16(sub + 28u, 0x0160u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06058EAAu, thor::game::P56_5_FUNC_060581A4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06058EB2u, thor::game::P56_5_FUNC_06058ACA);
    c.r[4] = obj;
    call(c, 0x06058EB6u, thor::game::P56_5_FUNC_06058DA0);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    tail(c, thor::game::P56_5_FUNC_06058C84);
}

/// @brief Native override for `0x06063548`.
inline void p56_5_f_06063548(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 24u;
        c.r[4] = obj;
        call(c, 0x0606355Eu, thor::game::P56_5_FUNC_0600B1E6);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = obj;
        tail(c, thor::game::P56_5_FUNC_060180B8);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06063570u, thor::game::P56_5_FUNC_06018090);
    c.r[4] = obj;
    call(c, 0x06063574u, thor::game::P56_5_FUNC_06063294);
    if (c.r[0] != 0u) {
        return;
    }
    if ((m.ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE05) & 1u) != 0u) {
        m.st16(obj, 0u);
        return;
    }
    c.r[6] = 0x00010000u;
    c.r[5] = 0u;
    c.r[4] = obj;
    tail(c, thor::game::P56_5_FUNC_0606472E);
}

/// @brief Native override for `0x06063E76`.
inline void p56_5_f_06063E76(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 25u;
        c.r[4] = obj;
        call(c, 0x06063E8Cu, thor::game::P56_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P56_5_OFF_OBJ_BYTE07,
            m.ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE07) | 16u);
        c.r[6] = 30u;
        c.r[5] = 103u;
        c.r[4] = obj;
        tail(c, thor::game::P56_5_FUNC_06013924);
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_5_OFF_OBJ_WORD52)) == 24
        && (m.ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE05) & 4u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P56_5_FUNC_06063ED8);
        return;
    }
    if ((m.ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE05) & 1u) != 0u) {
        m.st16(obj, 0u);
    }
}

/// @brief Native override for `0x0606526C`.
inline void p56_5_f_0606526C(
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
    if (static_cast<int16_t>(m.ld16(thor::game::P56_5_PTR_06088F3C)) <= 0) {
        m.st16(thor::game::P56_5_PTR_06088AFE, 0xFFFFu);
        return;
    }
    const int16_t slot = static_cast<int16_t>(m.ld16(thor::game::P56_5_PTR_06088AFE));
    if (!thor::game::p56_5_is_valid_slot(slot)) {
        return;
    }
    c.r[4] = m.ld32(thor::game::p56_5_slot_entry_addr(slot));
    call(c, 0x060652A6u, thor::game::P56_5_FUNC_0600A130);
    c.r[5] = thor::game::P56_5_PTR_060B3D18;
    c.r[4] = thor::game::P56_5_PTR_06088F3C;
    tail(c, thor::game::P56_5_FUNC_060147D4);
}

/// @brief Native override for `0x0606AD72`.
inline void p56_5_f_0606AD72(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = obj;
        call(c, 0x0606AD88u, thor::game::P56_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P56_5_OFF_OBJ_BYTE07, 0x87u);
        m.st8(obj + thor::game::P56_5_OFF_OBJ_BYTE5E, 0xFFu);
        m.st16(obj + thor::game::P56_5_OFF_OBJ_WORD02,
            static_cast<uint16_t>(m.ld16(obj + thor::game::P56_5_OFF_OBJ_WORD02) | 0x0800u));
        c.r[4] = obj;
        call(c, 0x0606ADA0u, thor::game::P56_5_FUNC_060180C8);
        c.r[5] = 0xFFFFFFE8u;
        c.r[4] = obj;
        call(c, 0x0606ADA8u, thor::game::P56_5_FUNC_0601A920);
        m.st8(obj + thor::game::P56_5_OFF_OBJ_BYTE67, 1u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x0606ADB6u, thor::game::P56_5_FUNC_06018090);
    c.r[4] = obj;
    tail(c, thor::game::P56_5_FUNC_0606ACFC);
}

/// @brief Native override for `0x060114FE`.
inline void p57_1_f_060114FE(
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
    call(c, 0x06011508u, thor::game::P57_1_FUNC_06010094);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
    if (c.r[0] != 0u) {
        return;
    }
    const int8_t b5 = static_cast<int8_t>(m.ld8(obj + thor::game::P57_1_OFF_OBJ_BYTE5));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(b5));
    if (!thor::game::p57_1_is_flag0_set(static_cast<uint8_t>(b5))) {
        return;
    }
    c.r[4] = obj;
    tail(c, thor::game::P57_1_FUNC_06012D90);
}

/// @brief Native override for `0x0606CFCE`.
inline void p57_1_f_0606CFCE(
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
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x0606CFDAu, thor::game::P57_1_FUNC_0600E380);
    if (thor::game::p57_1_is_flag0_set(m.ld8(obj + thor::game::P57_1_OFF_OBJ_BYTE5))) {
        m.st16(obj + thor::game::P57_1_OFF_OBJ_WORD8A, 0u);
        m.st16(obj + thor::game::P57_1_OFF_OBJ_WORD7E, 0u);
        m.st16(obj + thor::game::P57_1_OFF_OBJ_WORD4C, 0u);
        return;
    }
    c.r[4] = obj;
    tail(c, thor::game::P57_1_FUNC_0606CABC);
}

/// @brief Native override for `0x06021AE0`.
inline void p57_3_f_06021AE0(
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
    call(c, 0x06021AE8u, thor::game::P57_3_FUNC_06021962);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06021AF0u, thor::game::P57_3_FUNC_0602188E);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P57_3_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P57_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        call(c, 0x06021B08u, thor::game::P57_3_FUNC_06009F44);
        m.st8(obj + thor::game::P57_3_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0] & 3u));
        c.r[4] = obj;
        c.r[5] = 0x00018000u;
        call(c, 0x06021B18u, thor::game::P57_3_FUNC_0601980E);
        m.st16(obj + thor::game::P57_3_OFF_OBJ_WORD7E, 1u);
        m.st16(obj + thor::game::P57_3_OFF_OBJ_WORD4C, 2u);
        m.st16(obj + thor::game::P57_3_OFF_OBJ_WORD80, 60u);
    }
    c.r[4] = obj;
    tail(c, thor::game::P57_3_FUNC_06021856);
}

} // namespace

bool dispatch_0th2_p55_59_s12(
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
        case 0x06050630u: p56_5_f_06050630(c, m, call, tail, poll); return true;
        case 0x06054C92u: p56_5_f_06054C92(c, m, call, tail, poll); return true;
        case 0x06058E78u: p56_5_f_06058E78(c, m, call, tail, poll); return true;
        case 0x06063548u: p56_5_f_06063548(c, m, call, tail, poll); return true;
        case 0x06063E76u: p56_5_f_06063E76(c, m, call, tail, poll); return true;
        case 0x0606526Cu: p56_5_f_0606526C(c, m, call, tail, poll); return true;
        case 0x0606AD72u: p56_5_f_0606AD72(c, m, call, tail, poll); return true;
        case 0x060114FEu: p57_1_f_060114FE(c, m, call, tail, poll); return true;
        case 0x0606CFCEu: p57_1_f_0606CFCE(c, m, call, tail, poll); return true;
        case 0x06021AE0u: p57_3_f_06021AE0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
