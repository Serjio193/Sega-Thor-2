/// @file standalone_0th2_p55_59_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 2.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p55_0th2_1.hpp"
#include "thor/game/p55_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0607A7F4`.
inline void p55_1_f_0607A7F4(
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
    const uint8_t b0 = static_cast<uint8_t>(c.r[4]);
    const uint8_t b1 = static_cast<uint8_t>(c.r[5]);
    const uint8_t b2 = static_cast<uint8_t>(c.r[6]);
    if (m.ld32(thor::game::P55_1_PTR_06088520) != 0u) {
        c.r[0] = 1u;
        return;
    }
    m.st32(thor::game::P55_1_PTR_06088520, 1u);
    call(c, 0x0607A81Cu, thor::game::P55_1_FUNC_0607A70A);
    if ((c.r[0] & 0xFFu) == 0u) {
        m.st32(thor::game::P55_1_PTR_06088520, 0u);
        c.r[0] = 1u;
        return;
    }
    const uint32_t buf = m.ld32(thor::game::P55_1_PTR_06088544);
    m.st8(buf + 3u, b0);
    m.st8(buf + 4u, b1);
    m.st8(buf + 5u, b2);
    m.st16(buf, 0x1100u);
    m.st32(thor::game::P55_1_PTR_06088520, 0u);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0607D0C4`.
inline void p55_1_f_0607D0C4(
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
    c.r[4] = 0x00FFFFFFu;
    tail(c, thor::game::P55_1_FUNC_0607D0D0);
}

/// @brief Native override for `0x06011334`.
inline void p55_2_f_06011334(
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
    m.st8(m.ld32(thor::game::P55_2_PTR_06094F48) + 11u, 2u);
    c.r[4] = 0x5555u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P55_2_OFF_OBJ_WORD5A)));
    call(c, 0x0601134Cu, thor::game::P55_2_FUNC_06004076);
    c.r[5] = c.r[0];
    c.r[4] = m.ld32(obj + thor::game::P55_2_OFF_OBJ_DX);
    call(c, 0x06011356u, thor::game::P55_2_FUNC_06012F3A);
    m.st32(obj + thor::game::P55_2_OFF_OBJ_DX, c.r[0]);
    m.st32(obj + thor::game::P55_2_OFF_OBJ_ACC_X, m.ld32(obj + thor::game::P55_2_OFF_OBJ_ACC_X) + c.r[0]);

    c.r[4] = 0x49D0u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P55_2_OFF_OBJ_WORD5A)));
    call(c, 0x06011370u, thor::game::P55_2_FUNC_06004076);
    c.r[5] = c.r[0];
    c.r[4] = m.ld32(obj + thor::game::P55_2_OFF_OBJ_DY);
    call(c, 0x0601137Au, thor::game::P55_2_FUNC_06012F3A);
    m.st32(obj + thor::game::P55_2_OFF_OBJ_DY, c.r[0]);
    m.st32(obj + thor::game::P55_2_OFF_OBJ_ACC_Y, m.ld32(obj + thor::game::P55_2_OFF_OBJ_ACC_Y) + c.r[0]);

    if ((m.ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        call(c, 0x06011396u, thor::game::P55_2_FUNC_06012D90);
    }
    c.r[5] = 7u;
    c.r[4] = obj;
    tail(c, thor::game::P55_2_FUNC_0600E380);
}

/// @brief Native override for `0x0601DA98`.
inline void p55_2_f_0601DA98(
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
    if (c.r[4] == 0u) {
        call(c, 0x0601DAD2u, thor::game::P55_2_FUNC_0600B70C);
        call(c, 0x0601DAD8u, thor::game::P55_2_FUNC_0600C97E);
        m.st8(thor::game::P55_2_ADDR_06096A46, 0u);
        return;
    }
    if (c.r[4] == 1u) {
        call(c, 0x0601DAE4u, thor::game::P55_2_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        c.r[7] = 0x138u;
        c.r[6] = 0x200u;
        c.r[5] = 10u;
        c.r[4] = 4u;
        call(c, 0x0601DAF6u, thor::game::P55_2_FUNC_0600C592);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            m.st8(thor::game::P55_2_ADDR_06088B0E, 1u);
            return;
        }
        c.r[7] = 0x8888u;
        c.r[6] = 0u;
        c.r[5] = 3u;
        c.r[4] = 0u;
        call(c, 0x0601DB12u, thor::game::P55_2_FUNC_0600C684);
        c.r[7] = 0xFFFFBBBCu;
        c.r[6] = 0x2222u;
        c.r[5] = 5u;
        c.r[4] = 1u;
        tail(c, thor::game::P55_2_FUNC_0600C684);
    }
}

/// @brief Native override for `0x06025808`.
inline void p55_2_f_06025808(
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
    const uint32_t sub = obj + thor::game::P55_2_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P55_2_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer > 12) {
        c.r[5] = 11u;
        c.r[4] = obj;
        tail(c, thor::game::P55_2_FUNC_060240BC);
        return;
    }
    if (timer > 6) {
        c.r[5] = 10u;
        c.r[4] = obj;
        tail(c, thor::game::P55_2_FUNC_060240BC);
        return;
    }
    if (timer > 0) {
        c.r[5] = 9u;
        c.r[4] = obj;
        tail(c, thor::game::P55_2_FUNC_060240BC);
        return;
    }
    call(c, 0x0602585Cu, thor::game::P55_2_FUNC_06018460);
    m.st16(sub + 30u, 0xF0u);
    m.st16(sub + 20u, 1u);
    c.r[4] = obj;
    tail(c, thor::game::P55_2_FUNC_06024546);
}

/// @brief Native override for `0x0603F548`.
inline void p55_2_f_0603F548(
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
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P55_2_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x0603F55Eu, thor::game::P55_2_FUNC_0600B1E6);
        m.st8(obj + thor::game::P55_2_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE7) & 0xEFu);
        return;
    }
    c.r[4] = obj;
    call(c, 0x0603F56Au, thor::game::P55_2_FUNC_0603EB7C);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0603F572u, thor::game::P55_2_FUNC_0603EE0A);
    if ((m.ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const int16_t next = static_cast<int16_t>(timer - 1);
        m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next <= 0) {
            c.r[6] = thor::game::P55_2_TBL_060859F0;
            c.r[5] = 2u;
            c.r[4] = obj;
            tail(c, thor::game::P55_2_FUNC_0601BF98);
        }
        return;
    }
    if (m.ld8(obj + 97u) >= 5u) {
        c.r[6] = thor::game::P55_2_FUNC_0603EB1C;
        c.r[5] = 0u;
        c.r[4] = obj;
        tail(c, thor::game::P55_2_FUNC_0600E384);
    }
}

/// @brief Native override for `0x06040CBC`.
inline void p55_2_f_06040CBC(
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
    const uint32_t sub = obj + thor::game::P55_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 2u;
        c.r[4] = obj;
        call(c, 0x06040CD8u, thor::game::P55_2_FUNC_0600B1E6);
        m.st8(obj + thor::game::P55_2_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE7) | 0x10u);
        c.r[5] = 1u;
        c.r[4] = obj;
        tail(c, thor::game::P55_2_FUNC_0601CE06);
        return;
    }
    if ((m.ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P55_2_TBL_06085A3C;
        c.r[5] = 4u;
        c.r[4] = obj;
        call(c, 0x06040CFCu, thor::game::P55_2_FUNC_0601BF98);
        m.st16(obj + thor::game::P55_2_OFF_OBJ_POS_X, m.ld16(sub + 32u));
        m.st16(obj + thor::game::P55_2_OFF_OBJ_POS_Y, m.ld16(sub + 34u));
        const uint16_t z = m.ld16(sub + 36u);
        m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD18, z);
        m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD2A, z);
        c.r[4] = obj;
        tail(c, thor::game::P55_2_FUNC_0600DEDC);
    }
}

/// @brief Native override for `0x06040F08`.
inline void p55_2_f_06040F08(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = obj;
        call(c, 0x06040F1Eu, thor::game::P55_2_FUNC_0600B1E6);
        m.st8(obj + thor::game::P55_2_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE7) | 0x10u);
        m.st8(obj + thor::game::P55_2_OFF_OBJ_BYTE5C, 0u);
        m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD8A, 0u);
        m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD02, m.ld16(obj + thor::game::P55_2_OFF_OBJ_WORD02) & 0xF7FFu);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = obj;
        call(c, 0x06040F3Eu, thor::game::P55_2_FUNC_0601CE06);
        c.r[6] = 10u;
        c.r[5] = 0xA0u;
        c.r[4] = obj;
        tail(c, thor::game::P55_2_FUNC_0601CE86);
        return;
    }
    c.r[6] = 1u;
    c.r[5] = 3u;
    c.r[4] = obj;
    call(c, 0x06040F56u, thor::game::P55_2_FUNC_0601CF98);
    if ((m.ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD72, 1u);
        c.r[5] = 1u;
        c.r[4] = obj;
        tail(c, thor::game::P55_2_FUNC_0601A7C0);
    }
}

/// @brief Native override for `0x0604172E`.
inline void p55_2_f_0604172E(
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
    const uint32_t arg1 = c.r[5];
    const int32_t arg2 = static_cast<int32_t>(c.r[6]);
    const uint32_t sub = obj + thor::game::P55_2_OFF_SUBSTRUCT_D4;
    if (arg2 >= 0x120) {
        m.st16(sub + 22u, 0xE0u);
        m.st8(sub + 4u, m.ld8(sub + 4u) & 0xF7u);
        c.r[0] = 0u;
        return;
    }
    const int16_t w24 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 24u)) + static_cast<int16_t>(arg1));
    m.st16(sub + 24u, static_cast<uint16_t>(w24));
    if (w24 >= 64) {
        if (arg2 >= 48) {
            m.st16(sub + 22u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(sub + 22u)) + static_cast<int16_t>(arg1)));
        }
        m.st8(sub + 4u, m.ld8(sub + 4u) & 0xF7u);
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 77u;
    c.r[4] = obj;
    call(c, 0x06041788u, thor::game::P55_2_FUNC_0604171A);
    if (static_cast<int32_t>(m.ld32(obj + thor::game::P55_2_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(obj + thor::game::P55_2_OFF_OBJ_VEL_Z, 0u);
    }
    m.st8(sub + 4u, m.ld8(sub + 4u) | 0x0Cu);
    m.st16(sub + 32u, 8u);
    c.r[0] = 1u;
}

} // namespace

bool dispatch_0th2_p55_59_s2(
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
        case 0x0607A7F4u: p55_1_f_0607A7F4(c, m, call, tail, poll); return true;
        case 0x0607D0C4u: p55_1_f_0607D0C4(c, m, call, tail, poll); return true;
        case 0x06011334u: p55_2_f_06011334(c, m, call, tail, poll); return true;
        case 0x0601DA98u: p55_2_f_0601DA98(c, m, call, tail, poll); return true;
        case 0x06025808u: p55_2_f_06025808(c, m, call, tail, poll); return true;
        case 0x0603F548u: p55_2_f_0603F548(c, m, call, tail, poll); return true;
        case 0x06040CBCu: p55_2_f_06040CBC(c, m, call, tail, poll); return true;
        case 0x06040F08u: p55_2_f_06040F08(c, m, call, tail, poll); return true;
        case 0x0604172Eu: p55_2_f_0604172E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
