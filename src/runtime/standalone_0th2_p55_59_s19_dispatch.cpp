/// @file standalone_0th2_p55_59_s19_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 19.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p58_0th2_4.hpp"
#include "thor/game/p58_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604B4E4`.
inline void p58_4_f_0604B4E4(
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
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    if ((m.ld32(obj + thor::game::P58_4_OFF_OBJ_FLAGS) & 0x0180u) != 0u) {
        m.st16(obj, 0u);
        return;
    }
    c.r[5] = 4u;
    c.r[4] = obj;
    call(c, 0x0604B502u, thor::game::P58_4_FUNC_0600E380);
    if (c.r[0] == 1u) {
        m.st16(obj, 0u);
        return;
    }

    const uint32_t ang = thor::game::p58_4_wrap_angle(m.ld32(sub), m.ld32(sub + 4u));
    m.st32(sub, ang);

    c.r[4] = ang;
    call(c, 0x0604B528u, thor::game::P58_4_FUNC_06077988);
    const int32_t dx = thor::game::p58_4_scale3_asr4(c.r[0]);
    m.st32(obj + thor::game::P58_4_OFF_OBJ_POS_X32,
         m.ld32(obj + thor::game::P58_4_OFF_OBJ_POS_X32) + static_cast<uint32_t>(dx));

    c.r[4] = ang;
    call(c, 0x0604B546u, thor::game::P58_4_FUNC_06077948);
    const int32_t dy = thor::game::p58_4_scale5_asr4(c.r[0]);
    m.st32(obj + thor::game::P58_4_OFF_OBJ_POS_Y32,
         m.ld32(obj + thor::game::P58_4_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(dy));
}

/// @brief Native override for `0x0604CD50`.
inline void p58_4_f_0604CD50(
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
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    int32_t i = static_cast<int16_t>(m.ld16(sub + 14u)) - 1;
    bool first = true;
    while (i >= 0) {
        if (!first) {
            poll();
        }
        first = false;

        const uint32_t ring = m.ld32(sub + 4u);
        const int32_t base_idx = static_cast<int16_t>(m.ld16(obj + thor::game::P58_4_OFF_OBJ_WORD76));
        const uint32_t entry = ring + ((static_cast<uint32_t>(base_idx + i) & 31u) << 3);

        const int32_t cam_x = static_cast<int16_t>(m.ld16(thor::game::P58_4_PTR_06096A60));
        const int32_t cam_y = static_cast<int16_t>(m.ld16(thor::game::P58_4_PTR_06096A64));
        const int32_t ex = static_cast<int16_t>(m.ld16(entry)) - cam_x;
        const int32_t ey = static_cast<int16_t>(m.ld16(entry + 2u)) - cam_y;
        const int32_t ez = static_cast<int16_t>(m.ld16(entry + 4u)) >> 1;
        const int32_t ew = static_cast<int16_t>(m.ld16(entry + 6u)) + 0x00B4;
        const uint32_t sy = static_cast<uint32_t>(ey - ez);

        c.r[0] = 9u;
        c.r[1] = static_cast<uint32_t>(ew);
        c.r[4] = entry + 6u;
        c.r[6] = sy;
        c.r[7] = static_cast<uint32_t>(ex);
        call(c, 0x0604CDA8u, thor::game::P58_4_FUNC_0606DD04);

        const uint32_t spr_y = c.r[0];
        c.r[15] -= 4u;
        m.st32(c.r[15], sy);
        c.r[6] = 0x2000u;
        c.r[5] = spr_y + static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 12u)));
        c.r[4] = obj;
        call(c, 0x0604CDB8u, thor::game::P58_4_FUNC_06019AB0);
        c.r[15] += 4u;
        --i;
    }
}

/// @brief Native override for `0x0604D1AC`.
inline void p58_4_f_0604D1AC(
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
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    if (m.ld32(obj + thor::game::P58_4_OFF_OBJ_PTR0C) == 0u) {
        c.r[4] = obj;
        call(c, 0x0604D1C4u, thor::game::P58_4_FUNC_0604D2BE);
        c.r[6] = thor::game::P58_4_TBL_06085DD4;
        c.r[5] = 5u;
        c.r[4] = obj;
        call(c, 0x0604D1CEu, thor::game::P58_4_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }

    c.r[4] = obj;
    call(c, 0x0604D1D6u, thor::game::P58_4_FUNC_0604D6BA);
    c.r[4] = 89u;
    call(c, 0x0604D1DCu, thor::game::P58_4_FUNC_060171D4);
    const int32_t se_val = static_cast<int32_t>(c.r[0]);

    const int32_t cnt = static_cast<int8_t>(m.ld8(sub + 28u));
    if (cnt > se_val) {
        m.st8(sub + 28u, static_cast<uint8_t>(cnt - 1));
        m.st32(sub + 24u, m.ld32(sub + 24u) + 0x000FC000u);
    }

    const int32_t rem = static_cast<int32_t>(m.ld32(sub + 24u));
    if (rem > 0) {
        uint32_t step = thor::game::p58_4_threshold_step(static_cast<uint8_t>(m.ld8(obj + thor::game::P58_4_OFF_OBJ_BYTE61)));
        if (rem < static_cast<int32_t>(step)) {
            step = static_cast<uint32_t>(rem);
        }
        m.st32(sub + 24u, static_cast<uint32_t>(rem) - step);
        m.st32(obj + thor::game::P58_4_OFF_OBJ_VEL_Z2,
             m.ld32(obj + thor::game::P58_4_OFF_OBJ_VEL_Z2) - step);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0605A770`.
inline void p58_4_f_0605A770(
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
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    c.r[5] = m.ld32(sub);
    c.r[4] = obj;
    call(c, 0x0605A788u, thor::game::P58_4_FUNC_0601AA98);
    const int32_t dist = static_cast<int16_t>(c.r[0]);
    if (dist < 80) {
        c.r[0] = 0u;
        return;
    }

    const int32_t cur_hp = static_cast<int16_t>(m.ld16(obj + thor::game::P58_4_OFF_OBJ_WORD72));
    const int32_t max_hp = static_cast<int16_t>(m.ld16(obj + thor::game::P58_4_OFF_OBJ_WORD74));
    const int32_t three_quarters = (max_hp * 3) >> 2;
    const int32_t one_eighth = max_hp >> 3;
    if (cur_hp > three_quarters || cur_hp < one_eighth) {
        c.r[0] = 0u;
        return;
    }

    c.r[4] = 0xFFFFFFFFu;
    call(c, 0x0605A7BAu, thor::game::P58_4_FUNC_0601723E);
    const int32_t cur2 = static_cast<int16_t>(m.ld16(obj + thor::game::P58_4_OFF_OBJ_WORD72));
    const int32_t quarter = static_cast<int16_t>(m.ld16(obj + thor::game::P58_4_OFF_OBJ_WORD74)) >> 2;
    const int32_t thresh = (cur2 > quarter) ? 2 : 4;
    if (static_cast<int32_t>(c.r[0]) >= thresh) {
        c.r[0] = 0u;
        return;
    }

    c.r[6] = thor::game::P58_4_TBL_06085F40;
    c.r[5] = 26u;
    c.r[4] = obj;
    call(c, 0x0605A7E2u, thor::game::P58_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06061DC8`.
inline void p58_4_f_06061DC8(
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
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P58_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 10u;
        c.r[4] = obj;
        tail(c, thor::game::P58_4_FUNC_06062B08);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06061DECu, thor::game::P58_4_FUNC_0606137A);
    if (c.r[0] != 0u) {
        return;
    }

    c.r[6] = thor::game::P58_4_FUNC_06061304;
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x06061DFAu, thor::game::P58_4_FUNC_0600E384);

    const int16_t w10 = static_cast<int16_t>(m.ld16(sub + 10u));
    const int16_t w8 = static_cast<int16_t>(m.ld16(sub + 8u));
    int32_t count = -1;
    if (w10 == 24 && w8 == 1) {
        count = 2;
    } else if (w10 == 52 && w8 == 1) {
        count = 6;
    } else {
        c.r[4] = obj;
        call(c, 0x06061E34u, thor::game::P58_4_FUNC_06062B32);
        if (c.r[0] != 0u) {
            c.r[4] = obj;
            tail(c, thor::game::P58_4_FUNC_06061A5A);
        }
        return;
    }

    for (int32_t idx = count - 1; idx >= 0; --idx) {
        if (idx != count - 1) {
            poll();
        }
        c.r[5] = static_cast<uint32_t>(idx);
        c.r[4] = obj;
        call(c, 0x06061E26u, thor::game::P58_4_FUNC_06063672);
    }
}

/// @brief Native override for `0x06066D16`.
inline void p58_4_f_06066D16(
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
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P58_4_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 2u;
        c.r[4] = obj;
        call(c, 0x06066D2Eu, thor::game::P58_4_FUNC_0600B1E6);
        m.st8(obj + thor::game::P58_4_OFF_OBJ_BYTE5F, 5u);
        m.st8(obj + thor::game::P58_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P58_4_OFF_OBJ_BYTE7) | 17u);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = obj;
        call(c, 0x06066D42u, thor::game::P58_4_FUNC_060180B8);
        m.st16(obj + thor::game::P58_4_OFF_OBJ_WORD80, 60u);
        return;
    }

    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    if (timer == 0) {
        c.r[5] = 0xFFFFFFF8u;
        c.r[4] = obj;
        call(c, 0x06066D60u, thor::game::P58_4_FUNC_0601A920);
        m.st32(sub, 0u);
        c.r[6] = thor::game::P58_4_TBL_060862B8;
        c.r[5] = 6u;
        c.r[4] = obj;
        call(c, 0x06066D70u, thor::game::P58_4_FUNC_0601BF98);
        m.st16(obj + thor::game::P58_4_OFF_OBJ_WORD72, m.ld16(obj + thor::game::P58_4_OFF_OBJ_WORD74));
        m.st16(obj + thor::game::P58_4_OFF_OBJ_WORD6E, 0u);
        return;
    }

    if ((m.ld16(thor::game::P58_4_PTR_06088B0A) & 1u) != 0u) {
        m.st8(obj + thor::game::P58_4_OFF_OBJ_BYTE6, m.ld8(obj + thor::game::P58_4_OFF_OBJ_BYTE6) ^ 64u);
    }
    m.st16(obj + thor::game::P58_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
}

/// @brief Native override for `0x06012538`.
inline void p58_5_f_06012538(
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
    m.st8(m.ld32(thor::game::P58_5_PTR_06094F48) + 11u, 2u);
    if ((m.ld32(obj + thor::game::P58_5_OFF_OBJ_FLAGS08) & 1u) != 0u) {
        c.r[4] = obj;
        call(c, 0x06012558u, thor::game::P58_5_FUNC_06010BC2);
        c.r[4] = obj;
        call(c, 0x0601255Eu, thor::game::P58_5_FUNC_06010094);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        c.r[6] = 4u;
        c.r[5] = 4u;
        c.r[4] = obj;
        call(c, 0x0601256Eu, thor::game::P58_5_FUNC_0600B204);
        const bool alt = (m.ld32(obj + thor::game::P58_5_OFF_OBJ_FLAGSBC) & 0x20000000u) != 0u
            && m.ld32(obj + thor::game::P58_5_OFF_OBJ_WORD0C) == 0u;
        c.r[6] = 32u;
        c.r[5] = alt ? 25u : 44u;
        c.r[4] = obj;
        call(c, 0x0601258Cu, thor::game::P58_5_FUNC_06013924);
        m.st8(thor::game::P58_5_PTR_06088B0E, 0u);
        return;
    }
    if ((static_cast<int8_t>(m.ld8(obj + thor::game::P58_5_OFF_OBJ_BYTE05)) & 1) != 0
        && static_cast<int16_t>(m.ld16(obj + thor::game::P58_5_OFF_OBJ_WORD4C)) == 67) {
        m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD4C, 72u);
        c.r[6] = 32u;
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x060125B0u, thor::game::P58_5_FUNC_06013924);
    }
    c.r[4] = obj;
    call(c, 0x060125B4u, thor::game::P58_5_FUNC_06012E92);
    c.r[5] = 9u;
    c.r[4] = obj;
    tail(c, thor::game::P58_5_FUNC_06012E48);
}

} // namespace

bool dispatch_0th2_p55_59_s19(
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
        case 0x0604B4E4u: p58_4_f_0604B4E4(c, m, call, tail, poll); return true;
        case 0x0604CD50u: p58_4_f_0604CD50(c, m, call, tail, poll); return true;
        case 0x0604D1ACu: p58_4_f_0604D1AC(c, m, call, tail, poll); return true;
        case 0x0605A770u: p58_4_f_0605A770(c, m, call, tail, poll); return true;
        case 0x06061DC8u: p58_4_f_06061DC8(c, m, call, tail, poll); return true;
        case 0x06066D16u: p58_4_f_06066D16(c, m, call, tail, poll); return true;
        case 0x06012538u: p58_5_f_06012538(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
