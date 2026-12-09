/// @file standalone_0th2_p50_54_low_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch shard 1 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p52_0th2_1.hpp"
#include "thor/game/p52_0th2_2.hpp"
#include "thor/game/p52_0th2_3.hpp"
#include "thor/game/p52_0th2_4.hpp"
#include "thor/game/p52_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x002E3590` (TH2.LOW unpacked wrapper calling `0x06009F7C` -> `0x060051F6`).
inline void p52_1_f_002E3590(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 16u;
    m.st16(c.r[15], c.r[4]);
    m.st8(c.r[15] + 4u, c.r[5]);
    m.st16(c.r[15] + 8u, c.r[6]);
    m.st16(c.r[15] + 12u, c.r[7]);
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 12u)));
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[6]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 12u)));
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[5]);
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15] + 12u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 8u)));
    call(c, thor::game::P52_1_RET_002E35BC, thor::game::P52_1_FUNC_06009F7C);
    c.r[5] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = c.r[0];
    c.r[6] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[15] += 16u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, thor::game::P52_1_FUNC_060051F6);
}

/// @brief Native override for `0x002EABBA` (TH2.LOW service dispatch via `0x06000354`).
inline void p52_1_f_002EABBA(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 24u;
    if (c.r[4] == 0u) {
        c.r[6] = c.r[15];
        c.r[5] = thor::game::P52_1_SVC_CODE_2B8;
        const uint32_t fn = m.ld32(m.ld32(thor::game::P52_1_PTR_06000354) + 12u);
        call(c, thor::game::P52_1_RET_002EABD0, fn);
        c.r[0] = m.ld32(c.r[15] + 20u);
    } else if (static_cast<int8_t>(m.ld8(thor::game::P52_1_ADDR_002FDF58)) != 0) {
        c.r[6] = c.r[15];
        c.r[5] = thor::game::P52_1_SVC_CODE_2B8;
        const uint32_t fn = m.ld32(m.ld32(thor::game::P52_1_PTR_06000354) + 12u);
        call(c, thor::game::P52_1_RET_002EABEA, fn);
        c.r[0] = m.ld32(c.r[15] + 20u);
    } else {
        c.r[0] = 0xFFFFFFFFu;
    }
    c.r[15] += 24u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x002E45E6` (TH2.LOW 6-slot registration via `0x002EABBA` & `0x002E44E8`).
inline void p52_2_f_002E45E6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    c.r[4] = 0u;
    call(c, thor::game::P52_2_RET_002E45F4, thor::game::P52_2_FUNC_002EABBA);
    m.st32(c.r[15], c.r[0]);
    const uint32_t rets1[3] = {
        thor::game::P52_2_RET_002E45FE,
        thor::game::P52_2_RET_002E4606,
        thor::game::P52_2_RET_002E460E,
    };
    for (uint32_t slot = 0u; slot < 3u; ++slot) {
        c.r[6] = slot;
        c.r[5] = c.r[15];
        c.r[4] = c.r[14];
        call(c, rets1[slot], thor::game::P52_2_FUNC_002E44E8);
    }
    c.r[4] = 1u;
    call(c, thor::game::P52_2_RET_002E4614, thor::game::P52_2_FUNC_002EABBA);
    m.st32(c.r[15], c.r[0]);
    const uint32_t rets2[3] = {
        thor::game::P52_2_RET_002E461E,
        thor::game::P52_2_RET_002E4626,
        thor::game::P52_2_RET_002E462E,
    };
    for (uint32_t i = 0u; i < 3u; ++i) {
        c.r[6] = i + 3u;
        c.r[5] = c.r[15];
        c.r[4] = c.r[14];
        call(c, rets2[i], thor::game::P52_2_FUNC_002E44E8);
    }
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x002E9256` (TH2.LOW init & actor pointer table zero/fill loop).
inline void p52_3_f_002E9256(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[7] = 0x40u;
    c.r[6] = 0x7Fu;
    c.r[5] = 0x20u;
    c.r[4] = 0x80u;
    call(c, thor::game::P52_3_RET_002E9264, thor::game::P52_3_FUNC_06014CA2);
    c.r[4] = 1u;
    call(c, thor::game::P52_3_RET_002E926A, thor::game::P52_3_FUNC_06014D08);
    c.r[4] = 10u;
    call(c, thor::game::P52_3_RET_002E9270, thor::game::P52_3_FUNC_06004F3C);
    uint32_t slot = thor::game::P52_3_ADDR_06088D14;
    uint32_t ptr  = thor::game::P52_3_ADDR_06088B14;
    const uint32_t end = ptr + thor::game::P52_3_TBL_SIZE_200;
    while (ptr < end) {
        m.st16(slot, 0u);
        m.st32(ptr, slot);
        ptr  += 4u;
        slot += thor::game::P52_3_ACTOR_STRIDE_114;
        m.st16(slot, 0u);
        m.st32(ptr, slot);
        ptr  += 4u;
        slot += thor::game::P52_3_ACTOR_STRIDE_114;
        if (ptr < end) {
            poll();
        }
    }
    tail(c, thor::game::P52_3_FUNC_06009808);
}

/// @brief Native override for `0x002E4C9C` (TH2.LOW load, decompress & DMA to VRAM `0x25C1E400`).
inline void p52_4_f_002E4C9C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 4u;
    c.r[4] = thor::game::P52_4_STR_002ECDD8;
    call(c, thor::game::P52_4_RET_002E4CAA, thor::game::P52_4_FUNC_0600A17C);
    c.r[14] = c.r[0];
    m.st8(thor::game::P52_4_ADDR_06082E0C, 40u);
    c.r[6] = thor::game::P52_4_ADDR_060B3D18;
    c.r[5] = thor::game::P52_4_MAGIC_04A91975;
    c.r[4] = c.r[14];
    call(c, thor::game::P52_4_RET_002E4CBC, thor::game::P52_4_FUNC_0600A1EC);
    m.st8(thor::game::P52_4_ADDR_06082E0C, 99u);
    c.r[4] = c.r[14];
    call(c, thor::game::P52_4_RET_002E4CC8, thor::game::P52_4_FUNC_06078498);
    m.st32(c.r[15], thor::game::P52_4_ADDR_060D3D18);
    c.r[5] = thor::game::P52_4_ADDR_060D3D18;
    c.r[4] = thor::game::P52_4_ADDR_060B3D18;
    call(c, thor::game::P52_4_RET_002E4CD4, thor::game::P52_4_FUNC_06004108);
    c.r[5] = m.ld32(c.r[15]);
    c.r[4] = m.ld32(thor::game::P52_4_ADDR_060B3D0C);
    call(c, thor::game::P52_4_RET_002E4CDE, thor::game::P52_4_FUNC_06004108);
    for (;;) {
        call(c, thor::game::P52_4_RET_002E4CE4, thor::game::P52_4_FUNC_0600A962);
        if (c.r[0] != 2u) {
            break;
        }
        poll();
    }
    c.r[6] = m.ld32(thor::game::P52_4_ADDR_060B3D14);
    c.r[5] = thor::game::P52_4_ADDR_060D3D18;
    c.r[4] = thor::game::P52_4_VRAM_25C1E400;
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    tail(c, thor::game::P52_4_FUNC_0600A8A6);
}

/// @brief Native override for `0x002EBC24` (TH2.LOW actor timer expiry or script `0x002FDB44`).
inline void p52_4_f_002EBC24(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 2u;
        call(c, thor::game::P52_4_RET_002EBC3A, thor::game::P52_4_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        c.r[5] = 0xFFFFFFFFu;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_4_FUNC_060180B8);
        return;
    }
    if ((m.ld8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = c.r[14];
        c.r[5] = 10u;
        call(c, thor::game::P52_4_RET_002EBC54, thor::game::P52_4_FUNC_060180B8);
        c.r[4] = c.r[14];
        c.r[5] = 1u;
        c.r[6] = thor::game::P52_4_ADDR_002FDB44;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_4_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x002EBC68` (TH2.LOW actor timer expiry or script `0x002FDB44` with `r5=0`).
inline void p52_5_f_002EBC68(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        call(c, thor::game::P52_5_RET_002EBC7E, thor::game::P52_5_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        c.r[5] = 0xFFFFFFFFu;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_5_FUNC_060180B8);
        return;
    }
    if ((m.ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = c.r[14];
        c.r[5] = 10u;
        call(c, thor::game::P52_5_RET_002EBC98, thor::game::P52_5_FUNC_060180B8);
        c.r[4] = c.r[14];
        c.r[5] = 0u;
        c.r[6] = thor::game::P52_5_ADDR_002FDB44;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_5_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_low(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x002E3590u: p52_1_f_002E3590(c, m, call, tail, poll); return true;
        case 0x002EABBAu: p52_1_f_002EABBA(c, m, call, tail, poll); return true;
        case 0x002E45E6u: p52_2_f_002E45E6(c, m, call, tail, poll); return true;
        case 0x002E9256u: p52_3_f_002E9256(c, m, call, tail, poll); return true;
        case 0x002E4C9Cu: p52_4_f_002E4C9C(c, m, call, tail, poll); return true;
        case 0x002EBC24u: p52_4_f_002EBC24(c, m, call, tail, poll); return true;
        case 0x002EBC68u: p52_5_f_002EBC68(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
