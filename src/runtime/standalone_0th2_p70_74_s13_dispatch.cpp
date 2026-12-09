/// @file standalone_0th2_p70_74_s13_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 13.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p72_0th2_2.hpp"
#include "thor/game/p72_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06035A02`.
inline void p72_2_f_06035A02(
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
    const uint32_t sub = obj + thor::game::P72_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 4u;
        c.r[4] = obj;
        call(c, 0x06035A2Eu, thor::game::P72_2_FUNC_0600B1E6);
        m.st8(obj + thor::game::P72_2_OFF_OBJ_BYTE5C,
            m.ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE65) ^ 2u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE5C))));
        call(c, 0x06035A46u, thor::game::P72_2_FUNC_0601B1BA);
        m.st16(sub + 8u, static_cast<uint16_t>(c.r[0]));
        m.st32(obj + thor::game::P72_2_OFF_OBJ_VEL_X32,
            static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P72_2_OFF_OBJ_VEL_X32)) >> 1));
        m.st32(obj + thor::game::P72_2_OFF_OBJ_VEL_Y32,
            static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P72_2_OFF_OBJ_VEL_Y32)) >> 1));
        if (static_cast<int8_t>(m.ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE63)) <= 0) {
            m.st8(obj + thor::game::P72_2_OFF_OBJ_BYTE63, 1u);
        }
        return;
    }

    c.r[4] = obj;
    call(c, 0x06035A84u, thor::game::P72_2_FUNC_060352C4);
    if (c.r[0] != 0u) {
        return;
    }

    if (m.ld16(obj + thor::game::P72_2_OFF_OBJ_WORD80) == 0u) {
        c.r[4] = obj;
        call(c, 0x06035A9Cu, thor::game::P72_2_FUNC_06018998);
        if (c.r[0] == 0u) {
            m.st16(obj + thor::game::P72_2_OFF_OBJ_WORD52, 0u);
            m.st16(obj + thor::game::P72_2_OFF_OBJ_WORD50, 2u);
        } else if (c.r[0] == 1u) {
            m.st16(obj + thor::game::P72_2_OFF_OBJ_WORD8A, 0u);
            m.st16(obj + thor::game::P72_2_OFF_OBJ_WORD52, 0u);
            m.st16(obj + thor::game::P72_2_OFF_OBJ_WORD50, 1u);
            m.st16(obj + thor::game::P72_2_OFF_OBJ_WORD80, 1u);
        } else if (c.r[0] == 2u) {
            c.r[6] = thor::game::P72_2_TBL_060857BC;
            c.r[5] = 36u;
            c.r[4] = obj;
            call(c, 0x06035AF8u, thor::game::P72_2_FUNC_0601BF98);
        }
        return;
    }

    if ((m.ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }

    if (m.ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE61) > 4u) {
        c.r[6] = 0x0082u;
        c.r[5] = 0x00D2u;
        c.r[4] = obj;
        call(c, 0x06035AECu, thor::game::P72_2_FUNC_0603559A);
        if (c.r[0] == 3u) {
            c.r[6] = thor::game::P72_2_TBL_060857BC;
            c.r[5] = 3u;
            c.r[4] = obj;
            call(c, 0x06035AF8u, thor::game::P72_2_FUNC_0601BF98);
            return;
        }
    }

    c.r[6] = thor::game::P72_2_TBL_060857BC;
    c.r[5] = 1u;
    c.r[4] = obj;
    call(c, 0x06035B04u, thor::game::P72_2_FUNC_0601BF98);
    const uint8_t param = m.ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE61);
    m.st16(obj + thor::game::P72_2_OFF_OBJ_WORD80, thor::game::p72_2_timer_21_sub_3x(param));
}

/// @brief Native override for `0x06029FB8`.
inline void p72_2_f_06029FB8(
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
    const uint32_t sub = obj + thor::game::P72_2_OFF_SUBSTRUCT_D4;
    if (m.ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE61) < 5u) {
        c.r[0] = 0u;
        return;
    }

    const int32_t hp = static_cast<int16_t>(m.ld16(obj + thor::game::P72_2_OFF_OBJ_WORD72));
    const int32_t max_hp_q = static_cast<int16_t>(m.ld16(obj + thor::game::P72_2_OFF_OBJ_WORD74)) >> 2;
    if (hp < max_hp_q) {
        uint32_t ally = thor::game::P72_2_ADDR_06088D14;
        for (int32_t i = 2; i > 0; --i) {
            c.r[4] = ally;
            call(c, 0x0602A000u, thor::game::P72_2_FUNC_060193A6);
            if (c.r[0] != 0u) {
                c.r[6] = 78u;
                c.r[5] = ally;
                c.r[4] = obj;
                call(c, 0x0602A00Eu, thor::game::P72_2_FUNC_06019492);
                if (c.r[0] != 0u) {
                    m.st16(obj + thor::game::P72_2_OFF_OBJ_WORD7E, 8u);
                    m.st16(obj + thor::game::P72_2_OFF_OBJ_WORD4C, 3u);
                    c.r[0] = 1u;
                    return;
                }
            }
            ally += 0x0114u;
            poll();
        }
    }

    if (static_cast<int16_t>(m.ld16(sub + 14u)) < 0x0500) {
        c.r[0] = 0u;
        return;
    }

    uint32_t ally = thor::game::P72_2_ADDR_06088D14;
    for (int32_t i = 2; i > 0; --i) {
        c.r[4] = ally;
        call(c, 0x0602A03Eu, thor::game::P72_2_FUNC_060193A6);
        if (c.r[0] != 0u) {
            c.r[5] = ally;
            c.r[4] = obj;
            call(c, 0x0602A04Au, thor::game::P72_2_FUNC_06018D5E);
            if (c.r[0] != 0u) {
                c.r[7] = 0x0080u;
                c.r[6] = 16u;
                c.r[5] = ally;
                c.r[4] = obj;
                call(c, 0x0602A05Au, thor::game::P72_2_FUNC_06018DB4);
                if (c.r[0] != 0u) {
                    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P72_2_OFF_OBJ_POS_Y16))));
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P72_2_OFF_OBJ_POS_X16))));
                    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ally + thor::game::P72_2_OFF_OBJ_POS_Y16))));
                    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ally + thor::game::P72_2_OFF_OBJ_POS_X16))));
                    call(c, 0x0602A072u, thor::game::P72_2_FUNC_0606BEAC);

                    c.r[1] = c.r[0] + 7u;
                    c.r[0] = 8u;
                    call(c, 0x0602A07Cu, thor::game::P72_2_FUNC_0606DD04);
                    c.r[5] = c.r[0];
                    c.r[4] = obj;
                    call(c, 0x0602A084u, thor::game::P72_2_FUNC_06018F5C);

                    const uint32_t hit = m.ld32(thor::game::P72_2_ADDR_060917CC);
                    if ((hit & 0x00800000u) != 0u ||
                        (hit & 0x000FFFFFu) == (m.ld32(thor::game::P72_2_ADDR_060917D0) & 0x000FFFFFu)) {
                        m.st16(obj + thor::game::P72_2_OFF_OBJ_WORD7E, 20u);
                        m.st16(obj + thor::game::P72_2_OFF_OBJ_WORD4C, 20u);
                        c.r[5] = 0x00060000u;
                        c.r[4] = obj;
                        call(c, 0x0602A0ACu, thor::game::P72_2_FUNC_0601980E);
                        c.r[0] = 1u;
                        return;
                    }
                }
            }
        }
        ally += 0x0114u;
        poll();
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06070250`.
inline void p72_2_f_06070250(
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
    const uint32_t arg1 = c.r[5];
    const uint32_t src_obj = m.ld32(c.r[4]);
    const uint32_t src_sub = src_obj + 52u;
    const uint32_t src_ext = m.ld32(src_obj + 0x013Cu);
    const uint32_t dst_obj = m.ld32(arg1);
    const uint32_t dst_sub = dst_obj + 52u;
    const uint32_t dst_ext = m.ld32(dst_obj + 0x013Cu);

    if (m.ld32(dst_sub + 4u) != 0u) {
        c.r[4] = 0x0601u;
        call(c, 0x0607028Cu, thor::game::P72_2_FUNC_0606F518);
        c.r[0] = 0xFFFFFFFFu;
        return;
    }

    c.r[4] = arg1;
    call(c, 0x0607029Cu, thor::game::P72_2_FUNC_0606FA18);
    c.r[4] = arg1;
    call(c, 0x060702A0u, thor::game::P72_2_FUNC_0606FEE4);
    if (c.r[0] != 0u || m.ld32(dst_sub + 108u) == 0u) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }

    if (m.ld32(src_obj + 28u) != m.ld32(dst_obj + 28u) ||
        m.ld32(src_obj + 32u) != m.ld32(dst_obj + 32u) ||
        m.ld32(src_obj + 36u) != m.ld32(dst_obj + 36u) ||
        m.ld8(src_ext + 37u) != m.ld8(dst_ext + 37u) ||
        m.ld8(src_ext + 38u) != m.ld8(dst_ext + 38u) ||
        m.ld32(src_sub + 124u) != m.ld32(dst_sub + 124u)) {
        c.r[4] = 0x0602u;
        call(c, 0x060702FEu, thor::game::P72_2_FUNC_0606F518);
        c.r[0] = 0xFFFFFFFFu;
        return;
    }

    if (m.ld32(src_ext + 56u) != m.ld32(dst_ext + 56u)) {
        c.r[4] = 0x0603u;
        call(c, 0x06070310u, thor::game::P72_2_FUNC_0606F518);
        c.r[0] = 0xFFFFFFFFu;
        return;
    }

    m.st32(dst_obj + 40u, m.ld32(src_obj + 40u));
    m.st32(dst_obj + 44u, m.ld32(src_obj + 44u));
    m.st32(dst_sub + 120u, m.ld32(src_sub + 120u));
    const uint32_t v88 = m.ld32(src_sub + 0x88u);
    m.st32(dst_sub + 0x88u, v88);
    m.st32(dst_sub + 0x90u, m.ld32(src_sub + 0x90u));
    m.st32(dst_sub + 0x8Cu, m.ld32(dst_sub + 0x88u));
    m.st32(dst_sub + 0xDCu, m.ld32(thor::game::P72_2_ADDR_060B1C6C));
    m.st32(dst_sub + 0x80u, m.ld32(src_sub + 0x80u));
    m.st32(dst_sub + 0x94u, m.ld32(src_sub + 0x94u));
    m.st32(dst_sub + 0x98u, m.ld32(src_sub + 0x98u));
    m.st32(dst_sub + 4u, 4u);
    c.r[0] = 0u;
}

/// @brief Native override for `0x060493CE`.
inline void p72_3_f_060493CE(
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
    const uint32_t sub = obj + thor::game::P72_3_OFF_SUBSTRUCT_D4;

    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x060493E2u, thor::game::P72_3_FUNC_0600E380);

    if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_3_OFF_OBJ_WORD4C)) == 35 &&
        (m.ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD4C, 25u);
        m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, 0u);
        m.st16(sub + 18u, 8u);
        return;
    }

    if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_3_OFF_OBJ_WORD4C)) != 25) {
        return;
    }

    const uint16_t timer = m.ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80);
    if (timer != 0u) {
        m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1u));
        return;
    }

    m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, 30u);
    c.r[4] = 60u;
    call(c, 0x0604942Au, thor::game::P72_3_FUNC_06019344);
    const uint32_t spawned = c.r[0];

    if (spawned != 0u) {
        c.r[5] = spawned;
        c.r[4] = obj;
        call(c, 0x06049438u, thor::game::P72_3_FUNC_06019386);

        m.st16(spawned + thor::game::P72_3_OFF_OBJ_WORD26, 4u);
        m.st16(spawned + thor::game::P72_3_OFF_OBJ_WORD28, 3u);
        m.st16(spawned + thor::game::P72_3_OFF_OBJ_WORD7E, 9u);
        m.st16(spawned + thor::game::P72_3_OFF_OBJ_WORD4C, 59u);
        m.st8(spawned + thor::game::P72_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(spawned + thor::game::P72_3_OFF_OBJ_BYTE7) | 9u));
        m.st8(spawned + thor::game::P72_3_OFF_OBJ_BYTE1E, 2u);
        m.st16(spawned + 2u, 0x0100u);

        const int32_t sx = static_cast<int16_t>(m.ld16(spawned + 16u));
        const int32_t sy = static_cast<int16_t>(m.ld16(spawned + 20u));
        c.r[6] = static_cast<uint32_t>(sy + 48);
        c.r[5] = static_cast<uint32_t>(((m.ld16(sub + 18u) & 1u) != 0u) ? (sx + 48) : (sx - 48));
        c.r[4] = spawned;
        call(c, 0x0604949Eu, thor::game::P72_3_FUNC_06019D30);

        m.st32(spawned + thor::game::P72_3_OFF_OBJ_VEL_Z2, 0x002A0000u);
        m.st16(spawned + thor::game::P72_3_OFF_OBJ_WORD80, 30u);
        const uint32_t s_sub = spawned + thor::game::P72_3_OFF_SUBSTRUCT_D4;
        m.st16(s_sub + 8u, 0u);
        m.st16(s_sub + 10u, 3u);

        c.r[6] = 32u;
        c.r[5] = 40u;
        c.r[4] = obj;
        call(c, 0x060494C0u, thor::game::P72_3_FUNC_06013924);
    }

    const uint16_t next_cnt = static_cast<uint16_t>(m.ld16(sub + 18u) - 1u);
    m.st16(sub + 18u, next_cnt);
    if (static_cast<int16_t>(next_cnt) == 0) {
        m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD7E, 2u);
        m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD4C, 21u);
    }
}

} // namespace

bool dispatch_0th2_p70_74_s13(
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
        case 0x06035A02u: p72_2_f_06035A02(c, m, call, tail, poll); return true;
        case 0x06029FB8u: p72_2_f_06029FB8(c, m, call, tail, poll); return true;
        case 0x06070250u: p72_2_f_06070250(c, m, call, tail, poll); return true;
        case 0x060493CEu: p72_3_f_060493CE(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
