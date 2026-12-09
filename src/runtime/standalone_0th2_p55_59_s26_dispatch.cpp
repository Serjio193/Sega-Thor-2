/// @file standalone_0th2_p55_59_s26_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 26.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p59_0th2_4.hpp"
#include "thor/game/p59_0th2_5.hpp"
#include "standalone_0th2_p55_59_helpers_b.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060637A8`.
inline void p59_4_f_060637A8(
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
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    call(c, 0x060637B8u, g::P59_4_FUNC_06061352);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x060637C0u, g::P59_4_FUNC_0606373C);
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + g::P59_4_OFF_OBJ_WORD80));
    if (timer == 0) {
        if (static_cast<int16_t>(m.ld16(sub + 12u)) == 0) {
            if ((m.ld8(obj + g::P59_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
                m.st16(m.ld32(sub + 16u) - 2u, 0u);
                m.st16(obj, 0u);
            }
            c.r[0] = 1u;
            return;
        }
        c.r[5] = 2u; c.r[4] = obj;
        call(c, 0x060637E6u, g::P59_4_FUNC_06063D7A);
        if (c.r[0] != 0u) {
            int16_t w76 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + g::P59_4_OFF_OBJ_WORD76)) + 2);
            if (w76 >= 42) { w76 = static_cast<int16_t>(w76 - 42); }
            m.st16(obj + g::P59_4_OFF_OBJ_WORD76, static_cast<uint16_t>(w76));
            m.st16(sub + 12u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(sub + 12u)) - 1));
            m.st16(sub + 14u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(sub + 14u)) + 1));
        }
        c.r[0] = 1u;
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    m.st16(obj + g::P59_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next > 0 && (m.ld32(obj + g::P59_4_OFF_OBJ_FLAGS) & 0x1F80u) == 0u) {
        c.r[6] = g::P59_4_CB_06063874; c.r[5] = 5u; c.r[4] = obj;
        call(c, 0x06063846u, g::P59_4_FUNC_0600E384);
        c.r[0] = 0u;
        return;
    }
    m.st16(obj + g::P59_4_OFF_OBJ_WORD80, 0u);
    m.st8(obj + g::P59_4_OFF_OBJ_BYTE5, m.ld8(obj + g::P59_4_OFF_OBJ_BYTE5) & 0xF7u);
    c.r[5] = 32u; c.r[4] = obj;
    call(c, 0x06063838u, g::P59_4_FUNC_0600B1E6);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06029144`.
inline void p59_5_f_06029144(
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
    if ((static_cast<int16_t>(m.ld16(thor::game::P59_5_PTR_06088B0A)) & 15) != 0) {
        return;
    }
    call(c, 0x0602915Au, thor::game::P59_5_FUNC_060138C0);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        return;
    }
    c.r[5] = obj;
    p59_5_jsr1(c, m, call, tail, poll, 0x06029168u, thor::game::P59_5_FUNC_06019386, arg0);
    p59_5_jsr3(c, m, call, tail, poll, 0x06029172u, thor::game::P59_5_FUNC_06019A34, obj, thor::game::P59_5_CONST_002EDD88, 0u);
    m.st8(obj + thor::game::P59_5_OFF_OBJ_BYTE1E, 2u);
    m.st16(obj + thor::game::P59_5_OFF_OBJ_HALF_W, 1u);
    m.st16(obj + thor::game::P59_5_OFF_OBJ_HALF_H, 1u);
    m.st8(obj + thor::game::P59_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P59_5_OFF_OBJ_BYTE7) | 17u);
    m.st8(obj + thor::game::P59_5_OFF_OBJ_BYTE1C, m.ld8(obj + thor::game::P59_5_OFF_OBJ_BYTE1C) | 4u);
    p59_5_jsr3(c, m, call, tail, poll, 0x0602919Cu, thor::game::P59_5_FUNC_0600B204, obj, 17u, 5u);
    call(c, 0x060291A2u, thor::game::P59_5_FUNC_06009F44);
    const uint32_t rnd = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 12);
    switch (static_cast<int8_t>(m.ld8(obj + thor::game::P59_5_OFF_OBJ_BYTE5C))) {
        case 0: m.st32(obj + 60u, 0x00100000u); m.st32(obj + 56u, rnd); break;
        case 1: m.st32(obj + 56u, 0xFFE80000u); m.st32(obj + 60u, rnd); break;
        case 2: m.st32(obj + 60u, 0xFFF00000u); m.st32(obj + 56u, rnd); break;
        case 3: m.st32(obj + 56u, 0x00180000u); m.st32(obj + 60u, rnd); break;
        default: break;
    }
    m.st8(obj + thor::game::P59_5_OFF_OBJ_BYTE5C, 0u);
}

/// @brief Native override for `0x0603EECC`.
inline void p59_5_f_0603EECC(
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
    const uint32_t sub = obj + thor::game::P59_5_OFF_SUBSTRUCT_D4;
    const uint32_t child = m.ld32(sub + 4u);
    p59_5_jsr1(c, m, call, tail, poll, 0x0603EEEAu, thor::game::P59_5_FUNC_060193A6, child);
    const int32_t w14 = static_cast<int16_t>(m.ld16(sub + 14u));
    const uint32_t param = 0x00AAu + static_cast<uint32_t>(m.ld8(obj + thor::game::P59_5_OFF_OBJ_BYTE61)) * 3u;
    if (c.r[0] != 0u) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 20u)));
        p59_5_jsr1(c, m, call, tail, poll, 0x0603EF10u, thor::game::P59_5_FUNC_0600406C, 0x0104u);
        c.r[7] = param;
        c.r[15] -= 4u;
        m.st32(c.r[15], static_cast<uint32_t>(w14));
        p59_5_jsr3(c, m, call, tail, poll, 0x0603EF1Cu, thor::game::P59_5_FUNC_0601BB50, obj, child, c.r[0]);
        c.r[15] += 4u;
        if (c.r[0] != 0u) {
            c.r[5] = 2u;
        } else {
            m.st32(sub + 4u, 0u);
            c.r[5] = 1u;
        }
    } else {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 20u)));
        p59_5_jsr1(c, m, call, tail, poll, 0x0603EF54u, thor::game::P59_5_FUNC_0600406C, 0x0104u);
        c.r[7] = static_cast<uint32_t>(w14);
        p59_5_jsr3(c, m, call, tail, poll, 0x0603EF62u, thor::game::P59_5_FUNC_0601BBE8, obj, c.r[0], param);
        if (c.r[0] != 0u) {
            m.st32(sub + 4u, c.r[0]);
            c.r[5] = 2u;
        } else {
            c.r[5] = 1u;
        }
    }
    p59_5_jsr3(c, m, call, tail, poll, 0x0603EF78u, thor::game::P59_5_FUNC_0601BF98, obj, c.r[5], thor::game::P59_5_TBL_060859F0);
}

/// @brief Native override for `0x06044E20`.
inline void p59_5_f_06044E20(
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
    const uint32_t child = m.ld32(obj + thor::game::P59_5_OFF_SUBSTRUCT_D4 + 4u);
    if (static_cast<int16_t>(m.ld16(child)) != -1) {
        return;
    }
    c.r[5] = child;
    p59_5_jsr1(c, m, call, tail, poll, 0x06044E3Eu, thor::game::P59_5_FUNC_06019386, obj);
    m.st8(child + thor::game::P59_5_OFF_OBJ_BYTE7, m.ld8(child + thor::game::P59_5_OFF_OBJ_BYTE7) | 9u);
    m.st16(child + thor::game::P59_5_OFF_OBJ_WORD7E, 12u);
    m.st16(child + thor::game::P59_5_OFF_OBJ_WORD4C, 0u);
    call(c, 0x06044E54u, thor::game::P59_5_FUNC_06009F44);
    m.st16(child + thor::game::P59_5_OFF_OBJ_VEL_X, static_cast<uint16_t>((c.r[0] & 7u) - 3u));
    call(c, 0x06044E60u, thor::game::P59_5_FUNC_06009F44);
    m.st16(child + thor::game::P59_5_OFF_OBJ_VEL_Y, static_cast<uint16_t>((c.r[0] & 7u) - 3u));
    call(c, 0x06044E6Cu, thor::game::P59_5_FUNC_06009F44);
    m.st32(child + thor::game::P59_5_OFF_OBJ_VEL_Z, (c.r[0] & 7u) - 3u);
    m.st16(child + thor::game::P59_5_OFF_OBJ_WORD58, 0x00C8u);
    m.st16(child + thor::game::P59_5_OFF_OBJ_WORD5A, 0x00C8u);
    m.st16(child + thor::game::P59_5_OFF_OBJ_HALF_W,
        static_cast<uint16_t>(thor::game::p59_5_signed_div2(static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_HALF_W)))));
    m.st16(child + thor::game::P59_5_OFF_OBJ_HALF_H,
        static_cast<uint16_t>(thor::game::p59_5_signed_div2(static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_HALF_H)))));
    m.st8(child + thor::game::P59_5_OFF_OBJ_BYTE61, 5u);
    m.st16(child + thor::game::P59_5_OFF_OBJ_WORD8A, 0u);
    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_WORD74)));
    c.r[0] = 3u;
    call(c, 0x06044EAEu, thor::game::P59_5_FUNC_0606DD04);
    m.st16(child + thor::game::P59_5_OFF_OBJ_WORD74, static_cast<uint16_t>(c.r[0]));
    m.st16(child + thor::game::P59_5_OFF_OBJ_WORD72, m.ld16(child + thor::game::P59_5_OFF_OBJ_WORD74));
    m.st8(child + thor::game::P59_5_OFF_OBJ_BYTE7, m.ld8(child + thor::game::P59_5_OFF_OBJ_BYTE7) | 16u);
    m.st16(child + thor::game::P59_5_OFF_OBJ_WORD80, 60u);
}

/// @brief Native override for `0x06047358`.
inline void p59_5_f_06047358(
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
    const uint32_t sub = obj + thor::game::P59_5_OFF_SUBSTRUCT_D4;
    p59_5_jsr1(c, m, call, tail, poll, 0x06047370u, thor::game::P59_5_FUNC_06018AFE, obj);
    switch (c.r[0]) {
        case 0u:
            if (static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_WORD4C)) != 8
                && static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_VEL_Z)) > 5) {
                m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD4C, 8u);
            }
            break;
        case 1u:
            m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD4C, 8u);
            m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD7E, 13u);
            break;
        case 2u: m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD4C, 9u); break;
        case 3u: m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD7E, 8u); break;
        case 5u:
            p59_5_jsr3(c, m, call, tail, poll, 0x060473D4u, thor::game::P59_5_FUNC_06013924, obj, 87u, 32u);
            m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD7E, 17u);
            m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD4C, 9u);
            break;
        case 6u:
            m.st32(obj + thor::game::P59_5_OFF_OBJ_VEL_X, 0u);
            m.st32(obj + thor::game::P59_5_OFF_OBJ_VEL_Y, 0u);
            break;
        default: break;
    }
    if (static_cast<int8_t>(m.ld8(sub + 18u)) == 0) {
        c.r[5] = 2u;
        p59_5_jsr1(c, m, call, tail, poll, 0x060473F2u, thor::game::P59_5_FUNC_0600E380, obj);
        if (c.r[0] == 1u) {
            m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD7E, 14u);
            m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD4C, 5u);
            m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD80, 5u);
        }
    }
}

/// @brief Native override for `0x06047860`.
inline void p59_5_f_06047860(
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
    const uint32_t sub = obj + thor::game::P59_5_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P59_5_OFF_OBJ_BYTE5) & 4u) != 0u) {
        if (static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_WORD52)) == 12) {
            m.st8(obj + thor::game::P59_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P59_5_OFF_OBJ_BYTE7) & 0xEFu);
        }
        m.st16(sub + 14u, 0u);
    }
    if ((m.ld8(obj + thor::game::P59_5_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD8A, 0u);
    m.st8(obj + thor::game::P59_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P59_5_OFF_OBJ_BYTE7) & 0xEFu);
    m.st16(sub + 14u, 0u);
    m.st32(obj + thor::game::P59_5_OFF_OBJ_VEL_X, 0u);
    m.st32(obj + thor::game::P59_5_OFF_OBJ_VEL_Y, 0u);
    m.st32(obj + thor::game::P59_5_OFF_OBJ_VEL_Z, 0u);
    m.st16(sub + 12u, 5u);
    c.r[5] = 2u;
    p59_5_jsr1(c, m, call, tail, poll, 0x060478B2u, thor::game::P59_5_FUNC_0601A4C6, obj);
    const uint32_t target = c.r[0];
    if (target != 0u && static_cast<int16_t>(m.ld16(sub + 10u)) == 0) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P59_5_OFF_OBJ_POS_Y)));
        p59_5_jsr3(c, m, call, tail, poll, 0x060478D2u, thor::game::P59_5_FUNC_0606BEAC,
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_POS_X))),
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_POS_Y))),
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P59_5_OFF_OBJ_POS_X))));
        if (static_cast<int32_t>(c.r[0]) < 75) {
            m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD7E, 15u);
            m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD4C, 5u);
            m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD80, 2u);
            m.st8(sub + 17u, 1u);
            return;
        }
    }
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD4C, 3u);
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD7E, 10u);
}

/// @brief Native override for `0x06049E2C`.
inline void p59_5_f_06049E2C(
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
    const uint32_t sub = obj + thor::game::P59_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_WORD80));
    if (timer != 0) {
        const int16_t next = static_cast<int16_t>(timer - 1);
        m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next == 0) {
            m.st8(obj + thor::game::P59_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P59_5_OFF_OBJ_BYTE7) & 0xEFu);
        }
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_WORD6A)) != 0) {
        m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD6A, 0u);
        m.st8(obj + thor::game::P59_5_OFF_OBJ_BYTE66, 0u);
    }
    const int16_t dmg = static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_WORD68));
    if (dmg == 0) {
        return;
    }
    const int16_t hp = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_WORD72)) - dmg);
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD72, static_cast<uint16_t>(hp));
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD68, 0u);
    m.st32(obj + thor::game::P59_5_OFF_OBJ_VEL_Z, 0u);
    if (hp > 0) {
        m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD80, 20u);
        m.st8(obj + thor::game::P59_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P59_5_OFF_OBJ_BYTE7) | 16u);
        return;
    }
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD72, 0u);
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD7E, 1u);
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD4C, 80u);
    m.st32(obj + thor::game::P59_5_OFF_OBJ_PTR_B0, thor::game::P59_5_FUNC_0604B0AA);
    m.st32(obj + thor::game::P59_5_OFF_OBJ_PTR_B4, thor::game::P59_5_FUNC_0604B110);
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD80, 0x00F0u);
    m.st8(obj + thor::game::P59_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P59_5_OFF_OBJ_BYTE7) | 17u);
    call(c, 0x06049EB2u, thor::game::P59_5_FUNC_060138C0);
    const uint32_t slot = c.r[0];
    m.st16(slot, 0xFFFEu);
    m.st32(sub + 24u, slot + 2u);
    p59_5_jsr1(c, m, call, tail, poll, 0x06049EC0u, thor::game::P59_5_FUNC_0601C534, slot + 2u);
    m.st16(sub + 28u, 16u);
    m.st16(sub + 30u, 1u);
    m.st16(sub + 32u, 0x2237u);
}

} // namespace

bool dispatch_0th2_p55_59_s26(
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
        case 0x060637A8u: p59_4_f_060637A8(c, m, call, tail, poll); return true;
        case 0x06029144u: p59_5_f_06029144(c, m, call, tail, poll); return true;
        case 0x0603EECCu: p59_5_f_0603EECC(c, m, call, tail, poll); return true;
        case 0x06044E20u: p59_5_f_06044E20(c, m, call, tail, poll); return true;
        case 0x06047358u: p59_5_f_06047358(c, m, call, tail, poll); return true;
        case 0x06047860u: p59_5_f_06047860(c, m, call, tail, poll); return true;
        case 0x06049E2Cu: p59_5_f_06049E2C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
