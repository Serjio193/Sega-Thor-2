/// @file standalone_0th2_p60_64_s13_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 13.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p62_0th2_2.hpp"
#include "thor/game/p62_0th2_3.hpp"
#include "standalone_0th2_p60_64_helpers_a.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06045E74`.
inline void p62_2_f_06045E74(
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
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P62_2_OFF_OBJ_BYTE5C)));
    c.r[4] = obj;
    call(c, 0x06045E88u, thor::game::P62_2_FUNC_06045E30);
    const int32_t mode = static_cast<int32_t>(c.r[0]);
    if (mode == -1) {
        if (m.ld32(sub) != 0u) {
            c.r[6] = thor::game::P62_2_TBL_06085A70;
            c.r[5] = 12u;
            c.r[4] = obj;
            call(c, 0x06045EA8u, thor::game::P62_2_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
    } else if (mode == 1) {
        c.r[0] = 0u;
        return;
    } else if (mode != 0) {
        return;
    }
    c.r[7] = 1u;
    c.r[6] = 0xFFFFFFFFu;
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P62_2_OFF_OBJ_BYTE5C)));
    c.r[4] = obj;
    call(c, 0x06045EBAu, thor::game::P62_2_FUNC_0601B5C6);
    c.r[4] = c.r[0];
    call(c, 0x06045EC2u, thor::game::P62_2_FUNC_0601B1BA);
    c.r[5] = c.r[0];
    m.st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
    call(c, 0x06045ECEu, thor::game::P62_2_FUNC_0601B568);
    m.st16(sub + 6u, static_cast<uint16_t>(c.r[0]));
    c.r[0] = 0u;
}

/// @brief Native override for `0x0604CAD4`.
inline void p62_2_f_0604CAD4(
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
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    for (uint32_t i = 0; i < 4u; ++i) {
        if (i != 0u) {
            poll();
        }
        c.r[6] = 8u;
        c.r[5] = i;
        c.r[4] = obj;
        call(c, 0x0604CAFEu, thor::game::P62_2_FUNC_06018F90);
        if (c.r[0] == 0u ||
            (m.ld32(obj + thor::game::P62_2_OFF_OBJ_PTR48) & 0x000FFFFFu) !=
                (m.ld32(thor::game::P62_2_PTR_060917CC) & 0x000FFFFFu)) {
            m.st16(obj + thor::game::P62_2_OFF_OBJ_WORD7E, 2u);
            m.st16(obj + thor::game::P62_2_OFF_OBJ_WORD4C, 21u);
            m.st16(sub + 16u, 0xFFFFu);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06052C16` (uses `r0` offset and `r3` base-angle inputs).
inline void p62_2_f_06052C16(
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
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    const uint32_t idx = static_cast<uint32_t>(m.ld8(obj + c.r[0])) - 5u;
    const uint32_t base_ang = c.r[3];
    m.st8(sub + 11u, 24u);
    m.st16(sub + 20u, static_cast<uint16_t>((idx << 6) + base_ang));
    m.st8(sub + 1u, static_cast<uint8_t>(idx + 1u));
    c.r[4] = idx;
    call(c, 0x06052C44u, thor::game::P62_2_FUNC_06009F44);
    if ((c.r[0] & 1u) != 0u) {
        m.st8(sub + 1u, static_cast<uint8_t>(-static_cast<int8_t>(m.ld8(sub + 1u))));
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P62_2_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P62_2_OFF_OBJ_POS_X)));
    const uint32_t linked = m.ld32(obj + thor::game::P62_2_OFF_OBJ_PTR_C0);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(linked + thor::game::P62_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(linked + thor::game::P62_2_OFF_OBJ_POS_X)));
    call(c, 0x06052C6Au, thor::game::P62_2_FUNC_0601B44C);
    m.st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
    m.st8(sub + 23u, 0u);
}

/// @brief Native override for `0x0605617A`.
inline void p62_2_f_0605617A(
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
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    const int16_t cur_ang = static_cast<int16_t>(m.ld16(sub + 20u));
    c.r[5] = static_cast<uint32_t>(cur_ang);
    c.r[4] = obj;
    call(c, 0x0605618Cu, thor::game::P62_2_FUNC_0605640E);
    const int16_t new_ang = static_cast<int16_t>(c.r[0]);
    if (new_ang != cur_ang) {
        m.st16(sub + 20u, static_cast<uint16_t>(new_ang));
        m.st16(sub + 22u, static_cast<uint16_t>(new_ang));
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 22u)));
    c.r[6] = 0x4900u;
    c.r[5] = sub + 20u;
    c.r[4] = sub + 16u;
    call(c, 0x060561ACu, thor::game::P62_2_FUNC_0601B852);
    if (static_cast<int32_t>(m.ld32(sub + 16u)) > 0x00036000) {
        m.st32(sub + 16u, 0x00036000u);
    }
    c.r[6] = m.ld32(sub + 16u);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 20u)));
    c.r[4] = obj;
    call(c, 0x060561C2u, thor::game::P62_2_FUNC_0601B6E2);
    p62_2_accum_vel(m, obj);
}

/// @brief Native override for `0x0605651E`.
inline void p62_2_f_0605651E(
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
    const uint32_t param = c.r[5];
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 24u)));
    c.r[4] = obj;
    call(c, 0x06056536u, thor::game::P62_2_FUNC_0605640E);
    m.st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = param;
    c.r[4] = obj;
    call(c, 0x06056540u, thor::game::P62_2_FUNC_0601B488);
    c.r[7] = c.r[0];
    c.r[6] = 0x0000E600u;
    c.r[5] = sub + 24u;
    c.r[4] = sub + 20u;
    call(c, 0x06056550u, thor::game::P62_2_FUNC_0601B852);
    if (static_cast<int32_t>(m.ld32(sub + 20u)) > 0x00026C00) {
        m.st32(sub + 20u, 0x00026C00u);
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P62_2_OFF_OBJ_WORD58)));
    c.r[6] = m.ld32(sub + 20u);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 24u)));
    c.r[4] = obj;
    call(c, 0x0605656Au, thor::game::P62_2_FUNC_0601B6EC);
    p62_2_accum_vel(m, obj);
}

/// @brief Native override for `0x06058834`.
inline void p62_2_f_06058834(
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
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 6u)) - 1);
    m.st16(sub + 6u, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        c.r[6] = thor::game::P62_2_TBL_06085EE0;
        c.r[5] = 21u;
        c.r[4] = obj;
        call(c, 0x06058856u, thor::game::P62_2_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    const int16_t sfx_timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 34u)) - 1);
    m.st16(sub + 34u, static_cast<uint16_t>(sfx_timer));
    if (sfx_timer <= 0) {
        call(c, 0x0605886Eu, thor::game::P62_2_FUNC_06009F44);
        const int32_t base = static_cast<int16_t>(m.ld16(sub + 36u));
        m.st16(sub + 34u, static_cast<uint16_t>((c.r[0] & 28u) + static_cast<uint32_t>(base)));
        call(c, 0x06058882u, thor::game::P62_2_FUNC_06009F44);
        c.r[6] = 30u;
        c.r[5] = 0x00BDu + (c.r[0] & 1u);
        c.r[4] = obj;
        call(c, 0x06058890u, thor::game::P62_2_FUNC_06013924);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060085E8` (handshake/transfer sync).
inline void p62_3_f_060085E8(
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
    while (static_cast<int8_t>(m.ld8(thor::game::P62_3_ADDR_060864BB)) > 1) {
        poll();
    }
    m.st8(thor::game::P62_3_ADDR_060864BB, 4u);
    while (static_cast<int8_t>(m.ld8(thor::game::P62_3_ADDR_060864BB)) == 4) {
        poll();
    }
    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    c.r[7] = thor::game::P62_3_ADDR_0609652C;
    c.r[6] = 2u;
    c.r[5] = 12u;
    c.r[4] = 0u;
    call(c, 0x06008612u, thor::game::P62_3_FUNC_0607A8A8);
    c.r[15] += 4u;
    while (static_cast<int8_t>(m.ld8(thor::game::P62_3_ADDR_06096521)) == 0) {
        poll();
    }
    while (static_cast<int8_t>(m.ld8(thor::game::P62_3_ADDR_06096521)) != 0) {
        poll();
    }
    while (static_cast<int8_t>(m.ld8(thor::game::P62_3_ADDR_06096521)) == 0) {
        poll();
    }
    while (static_cast<int8_t>(m.ld8(thor::game::P62_3_ADDR_06096521)) != 0) {
        poll();
    }
    const uint32_t desc = m.ld32(thor::game::P62_3_PTR_060917DC);
    m.st32(thor::game::P62_3_ADDR_060917E0, m.ld32(desc + 4u));
    m.st8(thor::game::P62_3_ADDR_060864BB, 0xFFu);
    c.r[1] = 0xFFFFFFFFu;
    c.r[2] = thor::game::P62_3_ADDR_060864BB;
    call(c, 0x06008646u, thor::game::P62_3_FUNC_06008506);
    while (static_cast<int8_t>(m.ld8(thor::game::P62_3_ADDR_06096521)) == 0) {
        poll();
    }
    while (static_cast<int8_t>(m.ld8(thor::game::P62_3_ADDR_06096521)) != 0) {
        poll();
    }
}

/// @brief Native override for `0x0602E1E4`.
inline void p62_3_f_0602E1E4(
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
    const uint32_t sub = obj + thor::game::P62_3_OFF_SUBSTRUCT_D4;
    call(c, 0x0602E1F8u, thor::game::P62_3_FUNC_06018BD4);
    switch (c.r[0]) {
        case 2u:
            m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD7E, 6u);
            m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD4C, 16u);
            m.st16(sub + 12u, 0u);
            c.r[0] = 1u;
            return;
        case 3u:
            m.st32(obj + thor::game::P62_3_OFF_OBJ_LONG40, 0u);
            m.st32(obj + thor::game::P62_3_OFF_OBJ_LONG44, 0u);
            m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD7E, 7u);
            m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD4C, 10u);
            m.st16(sub + 12u, 0u);
            c.r[4] = obj;
            call(c, 0x0602E23Au, thor::game::P62_3_FUNC_06018AE0);
            c.r[0] = 1u;
            return;
        case 4u:
            m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD7E, 22u);
            c.r[0] = 1u;
            return;
        default:
            c.r[0] = 0u;
            return;
    }
}

} // namespace

bool dispatch_0th2_p60_64_s13(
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
        case 0x06045E74u: p62_2_f_06045E74(c, m, call, tail, poll); return true;
        case 0x0604CAD4u: p62_2_f_0604CAD4(c, m, call, tail, poll); return true;
        case 0x06052C16u: p62_2_f_06052C16(c, m, call, tail, poll); return true;
        case 0x0605617Au: p62_2_f_0605617A(c, m, call, tail, poll); return true;
        case 0x0605651Eu: p62_2_f_0605651E(c, m, call, tail, poll); return true;
        case 0x06058834u: p62_2_f_06058834(c, m, call, tail, poll); return true;
        case 0x060085E8u: p62_3_f_060085E8(c, m, call, tail, poll); return true;
        case 0x0602E1E4u: p62_3_f_0602E1E4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
