/// @file standalone_0th2_p70_74_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 7.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p71_0th2_2.hpp"
#include "thor/game/p71_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603FB4C`.
inline void p71_2_f_0603FB4C(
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
    const uint32_t sub = obj + thor::game::P71_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = obj;
        call(c, 0x0603FB6Au, thor::game::P71_2_FUNC_0600B1E6);
        const uint8_t param = m.ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE61);
        m.st16(obj + thor::game::P71_2_OFF_OBJ_WORD80, thor::game::p71_2_timer_7_sub_x(param));
        return;
    }
    c.r[4] = obj;
    call(c, 0x0603FBA2u, thor::game::P71_2_FUNC_0603EB7C);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_2_OFF_OBJ_WORD52)) == 76 &&
        (m.ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE5) & 4u) != 0u) {
        const uint16_t t = m.ld16(obj + thor::game::P71_2_OFF_OBJ_WORD80);
        if (t != 0u) {
            const int16_t nt = static_cast<int16_t>(t - 1u);
            m.st16(obj + thor::game::P71_2_OFF_OBJ_WORD80, static_cast<uint16_t>(nt));
            if (nt > 0) {
                c.r[5] = 6u;
                c.r[4] = obj;
                call(c, 0x0603FBD2u, thor::game::P71_2_FUNC_0600B1E6);
            }
        }
    } else if ((m.ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[5] = m.ld32(sub + 4u);
        c.r[4] = obj;
        call(c, 0x0603FBE4u, thor::game::P71_2_FUNC_0603F248);
        if (c.r[0] != 0u) {
            return;
        }
        c.r[6] = thor::game::P71_2_TBL_060859F0;
        c.r[5] = 2u;
        c.r[4] = obj;
        call(c, 0x0603FBF2u, thor::game::P71_2_FUNC_0601BF98);
    }

    c.r[4] = 8u;
    c.r[1] = m.ld32(obj + thor::game::P71_2_OFF_OBJ_VEL_X32);
    c.r[0] = 8u;
    call(c, 0x0603FBFEu, thor::game::P71_2_FUNC_0606DD04);
    m.st32(obj + thor::game::P71_2_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P71_2_OFF_OBJ_POS_X32) + c.r[0]);

    c.r[1] = m.ld32(obj + thor::game::P71_2_OFF_OBJ_VEL_Y32);
    c.r[0] = c.r[4];
    call(c, 0x0603FC0Eu, thor::game::P71_2_FUNC_0606DD04);
    m.st32(obj + thor::game::P71_2_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P71_2_OFF_OBJ_POS_Y32) + c.r[0]);
}

/// @brief Native override for `0x0605D098`.
inline void p71_2_f_0605D098(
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
    const uint32_t sub = obj + thor::game::P71_2_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P71_2_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P71_2_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st32(obj + thor::game::P71_2_OFF_OBJ_VEL_Z, 0u);
        c.r[4] = obj;
        m.st32(obj + thor::game::P71_2_OFF_OBJ_VEL_Y32, 0u);
        m.st32(obj + thor::game::P71_2_OFF_OBJ_VEL_X32, 0u);
        tail(c, thor::game::P71_2_FUNC_0605D4C8);
        return;
    }

    c.r[5] = 1u;
    c.r[4] = obj;
    call(c, 0x0605D0EEu, thor::game::P71_2_FUNC_0605D9A6);

    c.r[4] = m.ld32(sub);
    call(c, 0x0605D0F4u, thor::game::P71_2_FUNC_06077988);
    m.st32(obj + thor::game::P71_2_OFF_OBJ_VEL_X32,
        static_cast<uint32_t>(thor::game::p71_2_scale_12_sar4(static_cast<int32_t>(c.r[0]))));

    c.r[4] = m.ld32(sub);
    call(c, 0x0605D110u, thor::game::P71_2_FUNC_06077948);
    m.st32(obj + thor::game::P71_2_OFF_OBJ_VEL_Y32,
        static_cast<uint32_t>(thor::game::p71_2_scale_10_sar4(static_cast<int32_t>(c.r[0]))));

    m.st32(obj + thor::game::P71_2_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P71_2_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P71_2_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P71_2_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P71_2_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P71_2_OFF_OBJ_VEL_Y32));

    const int16_t sub_cnt = static_cast<int16_t>(m.ld16(sub + 32u) - 1u);
    m.st16(sub + 32u, (sub_cnt < 0) ? 0u : static_cast<uint16_t>(sub_cnt));

    if ((m.ld16(thor::game::P71_2_ADDR_06088B0A) & 31u) == 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P71_2_FUNC_0605D6C8);
    }
}

/// @brief Native override for `0x060304C6`.
inline void p71_2_f_060304C6(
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
    const uint32_t sub = obj + thor::game::P71_2_OFF_SUBSTRUCT_D4;
    const int16_t mode = static_cast<int16_t>(m.ld16(sub + 6u));
    if (mode < 0 || mode > 5) {
        return;
    }
    static constexpr uint32_t k_queries[6] = {0x96u, 0x97u, 0x98u, 0x99u, 0x9Au, 0x9Bu};
    static constexpr uint32_t k_ret_pcs[6] = {
        0x060304FCu, 0x06030526u, 0x0603053Cu, 0x06030552u, 0x06030568u, 0x06030580u
    };
    static constexpr uint16_t k_word7e[6] = {6u, 6u, 6u, 6u, 7u, 6u};
    static constexpr uint16_t k_word4c[6] = {14u, 16u, 18u, 20u, 22u, 24u};

    c.r[4] = k_queries[mode];
    call(c, k_ret_pcs[mode], thor::game::P71_2_FUNC_0601813A);
    if (c.r[0] != 0u) {
        m.st16(obj + thor::game::P71_2_OFF_OBJ_WORD7E, k_word7e[mode]);
        m.st16(obj + thor::game::P71_2_OFF_OBJ_WORD4C, k_word4c[mode]);
    }
}

/// @brief Native override for `0x06037488`.
inline void p71_2_f_06037488(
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
    const uint32_t sub = obj + thor::game::P71_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 31u;
        c.r[4] = obj;
        call(c, 0x060374ACu, thor::game::P71_2_FUNC_0600B1E6);
        m.st8(obj + thor::game::P71_2_OFF_OBJ_BYTE7,
            m.ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE7) | 16u);
        m.st8(obj + thor::game::P71_2_OFF_OBJ_BYTE5C,
            m.ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE65) ^ 2u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE5C))));
        call(c, 0x060374CAu, thor::game::P71_2_FUNC_0601B1BA);
        m.st16(sub + 8u, static_cast<uint16_t>(c.r[0]));
        if (static_cast<int32_t>(m.ld32(obj + thor::game::P71_2_OFF_OBJ_VEL_Z)) < 0x0007D000) {
            m.st32(obj + thor::game::P71_2_OFF_OBJ_VEL_Z, 0x0007D000u);
        }
        return;
    }

    c.r[4] = obj;
    call(c, 0x060374E2u, thor::game::P71_2_FUNC_060189E2);
    const uint32_t st = c.r[0];
    if (st == 2u || st == 4u) {
        if (m.ld16(obj + thor::game::P71_2_OFF_OBJ_WORD72) != 0u) {
            m.st8(obj + thor::game::P71_2_OFF_OBJ_BYTE63, 0u);
            m.st16(obj + thor::game::P71_2_OFF_OBJ_WORD8A, 0u);
            c.r[6] = thor::game::P71_2_TBL_060857BC;
            c.r[5] = 23u;
            c.r[4] = obj;
            call(c, 0x0603751Cu, thor::game::P71_2_FUNC_0601BF98);
            const uint8_t param = m.ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE61);
            m.st16(obj + thor::game::P71_2_OFF_OBJ_WORD80, thor::game::p71_2_timer_32_sub_6x(param));
        } else {
            c.r[5] = 32u;
            c.r[4] = obj;
            call(c, 0x0603755Cu, thor::game::P71_2_FUNC_0600B1E6);
            c.r[6] = thor::game::P71_2_TBL_060857BC;
            c.r[5] = 37u;
            c.r[4] = obj;
            call(c, 0x06037564u, thor::game::P71_2_FUNC_0601BF98);
        }
    } else if (st == 3u) {
        c.r[6] = thor::game::P71_2_TBL_060857BC;
        c.r[5] = 36u;
        c.r[4] = obj;
        call(c, 0x06037570u, thor::game::P71_2_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x060491DC`.
inline void p71_2_f_060491DC(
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
    const uint32_t sub = obj + thor::game::P71_2_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x060491F2u, thor::game::P71_2_FUNC_0600E380);

    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_2_OFF_OBJ_WORD4C)) == 35 &&
        (m.ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P71_2_OFF_OBJ_WORD4C, 25u);
        m.st16(obj + thor::game::P71_2_OFF_OBJ_WORD80, 0u);
        const int16_t w8 = static_cast<int16_t>(m.ld16(sub + 8u));
        m.st16(sub + 18u, thor::game::p71_2_timer_20_sub_4x(w8));
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_2_OFF_OBJ_WORD4C)) != 25) {
        return;
    }
    const uint16_t timer = m.ld16(obj + thor::game::P71_2_OFF_OBJ_WORD80);
    if (timer != 0u) {
        m.st16(obj + thor::game::P71_2_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1u));
        return;
    }

    m.st16(obj + thor::game::P71_2_OFF_OBJ_WORD80, 20u);
    c.r[4] = 60u;
    call(c, 0x0604925Au, thor::game::P71_2_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child != 0u) {
        c.r[5] = child;
        c.r[4] = obj;
        call(c, 0x06049268u, thor::game::P71_2_FUNC_06019386);
        m.st16(child + thor::game::P71_2_OFF_OBJ_WORD26, 4u);
        m.st16(child + thor::game::P71_2_OFF_OBJ_WORD28, 3u);
        m.st16(child + thor::game::P71_2_OFF_OBJ_WORD7E, 6u);
        m.st16(child + thor::game::P71_2_OFF_OBJ_WORD4C, 31u);
        m.st8(child + thor::game::P71_2_OFF_OBJ_BYTE7,
            m.ld8(child + thor::game::P71_2_OFF_OBJ_BYTE7) | 9u);
        m.st8(child + thor::game::P71_2_OFF_OBJ_BYTE1E, 2u);
        m.st16(child + thor::game::P71_2_OFF_OBJ_WORD2, 0x0100u);
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x06049298u, thor::game::P71_2_FUNC_0601A4C6);
        const uint32_t tgt = c.r[0];
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 20u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 16u))));
        c.r[4] = child;
        call(c, 0x060492A8u, thor::game::P71_2_FUNC_06019D30);
        m.st32(child + thor::game::P71_2_OFF_OBJ_VEL_Z2, 0x002A0000u);
        c.r[6] = 32u;
        c.r[5] = 40u;
        c.r[4] = obj;
        call(c, 0x060492B6u, thor::game::P71_2_FUNC_06013924);
    }

    const int16_t cnt = static_cast<int16_t>(m.ld16(sub + 18u) - 1u);
    m.st16(sub + 18u, static_cast<uint16_t>(cnt));
    if (cnt == 0) {
        m.st16(obj + thor::game::P71_2_OFF_OBJ_WORD7E, 2u);
        m.st16(obj + thor::game::P71_2_OFF_OBJ_WORD4C, 21u);
    }
}

/// @brief Native override for `0x06045010`.
inline void p71_3_f_06045010(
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
    const uint32_t sub = obj + thor::game::P71_3_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x06045022u, thor::game::P71_3_FUNC_06018754);

    if (c.r[0] == 1u) {
        if (m.ld32(thor::game::P71_3_ADDR_06088AF8) == obj) {
            m.st16(thor::game::P71_3_ADDR_06088AFC, 0u);
        }
        return;
    }
    if (c.r[0] != 0u) {
        if (m.ld32(thor::game::P71_3_ADDR_06088AF8) == obj) {
            m.st16(thor::game::P71_3_ADDR_06088AFC, 0u);
        }
        m.st16(obj, 0u);
    }

    if (static_cast<int16_t>(m.ld16(sub + 18u)) == 1 ||
        (m.ld32(obj + thor::game::P71_3_OFF_OBJ_FLAGS8) & 0x0180u) != 0u) {
        m.st16(obj, 0u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x0604507Eu, thor::game::P71_3_FUNC_0601985E);
    if (c.r[0] != 0u) {
        m.st16(obj, 0u);
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x0604508Eu, thor::game::P71_3_FUNC_0600E380);
    if (c.r[0] == 1u) {
        m.st16(sub + 18u, 1u);
        m.st8(obj + thor::game::P71_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE7) | 0x10u));
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_3_OFF_OBJ_WORD58)) < 0x00DE) {
        m.st16(obj + thor::game::P71_3_OFF_OBJ_WORD58,
            static_cast<uint16_t>(m.ld16(obj + thor::game::P71_3_OFF_OBJ_WORD58) + 2u));
        m.st16(obj + thor::game::P71_3_OFF_OBJ_WORD5A,
            static_cast<uint16_t>(m.ld16(obj + thor::game::P71_3_OFF_OBJ_WORD5A) + 2u));
        // SH-2 `mov.w` sign-extends 0xD000 to 0xFFFFD000 (-12288).
        m.st32(obj + thor::game::P71_3_OFF_OBJ_VEL_Z2,
            m.ld32(obj + thor::game::P71_3_OFF_OBJ_VEL_Z2) + 0xFFFFD000u);
    }
    m.st32(obj + thor::game::P71_3_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P71_3_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P71_3_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P71_3_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P71_3_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P71_3_OFF_OBJ_VEL_Y32));
}

} // namespace

bool dispatch_0th2_p70_74_s7(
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
        case 0x0603FB4Cu: p71_2_f_0603FB4C(c, m, call, tail, poll); return true;
        case 0x0605D098u: p71_2_f_0605D098(c, m, call, tail, poll); return true;
        case 0x060304C6u: p71_2_f_060304C6(c, m, call, tail, poll); return true;
        case 0x06037488u: p71_2_f_06037488(c, m, call, tail, poll); return true;
        case 0x060491DCu: p71_2_f_060491DC(c, m, call, tail, poll); return true;
        case 0x06045010u: p71_3_f_06045010(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
