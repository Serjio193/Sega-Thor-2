/// @file standalone_0th2_p50_54_s12_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 12 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p51_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x06051C0E` (spawn/init child via `0x06019344`/`0x0606DF28`, tail `0x0605011C`).
 */
inline void p51_4_f_06051C0E(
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
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[4]  = 1u;
    c.r[3]  = thor::game::P51_4_FUNC_06019344;
    call(c, thor::game::P51_4_RET_06051C1C, thor::game::P51_4_FUNC_06019344);
    c.r[13] = c.r[0];
    if (c.r[13] != 0u) {
        c.r[1] = c.r[13];
        c.r[0] = thor::game::P51_4_VAL_0114;
        c.r[2] = c.r[14];
        c.r[3] = thor::game::P51_4_FUNC_0606DF28;
        call(c, thor::game::P51_4_RET_06051C2C, thor::game::P51_4_FUNC_0606DF28);
        c.r[6] = thor::game::P51_4_ADDR_06085E34;
        c.r[5] = 0x1Eu;
        c.r[4] = c.r[13];
        c.r[2] = thor::game::P51_4_FUNC_0601BF98;
        call(c, thor::game::P51_4_RET_06051C36, thor::game::P51_4_FUNC_0601BF98);
        m.st16(c.r[13] + thor::game::P51_4_OFF_OBJ_WORD76, 1u);
    }
    m.st16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD58, thor::game::P51_4_VAL_0100);
    m.st16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD5A, thor::game::P51_4_VAL_0100);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P51_4_OFF_OBJ_BYTE7))) & 0xFBu;
    m.st8(c.r[14] + thor::game::P51_4_OFF_OBJ_BYTE7, c.r[0]);
    c.r[6] = thor::game::P51_4_ADDR_06085E34;
    c.r[5] = 0xDu;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P51_4_FUNC_0601BF98;
    call(c, thor::game::P51_4_RET_06051C56, thor::game::P51_4_FUNC_0601BF98);
    c.r[4]  = c.r[14];
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, thor::game::P51_4_FUNC_0605011C);
}

/**
 * @brief Native override for `0x06061304` (bit-1 gated update via `0x0601B488`/`0x0601B18C`/`0x06004076`/`0x0601B6E2`).
 */
inline void p51_4_f_06061304(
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
    c.r[14] = c.r[5];
    c.r[15] -= 8u;
    m.st32(c.r[15], c.r[4]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P51_4_OFF_OBJ_BYTE64)));
    if ((c.r[0] & 2u) == 0u) {
        c.r[4] = m.ld32(c.r[15]);
        c.r[5] = c.r[14];
        c.r[3] = thor::game::P51_4_FUNC_0601B488;
        call(c, thor::game::P51_4_RET_0606131E, thor::game::P51_4_FUNC_0601B488);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        m.st32(c.r[15] + 4u, c.r[0]);
        c.r[4] = c.r[0];
        c.r[3] = thor::game::P51_4_FUNC_0601B18C;
        call(c, thor::game::P51_4_RET_06061328, thor::game::P51_4_FUNC_0601B18C);
        m.st8(c.r[14] + thor::game::P51_4_OFF_OBJ_BYTE65, c.r[0]);
        c.r[4] = thor::game::P51_4_CONST_00018000;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(m.ld32(c.r[15]) + thor::game::P51_4_OFF_OBJ_WORD6C)));
        c.r[3] = thor::game::P51_4_FUNC_06004076;
        call(c, thor::game::P51_4_RET_0606133A, thor::game::P51_4_FUNC_06004076);
        c.r[6] = c.r[0];
        c.r[5] = m.ld32(c.r[15] + 4u);
        c.r[4] = c.r[14];
        c.r[15] += 8u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P51_4_FUNC_0601B6E2);
        return;
    }
    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06062C6C` (allocate/init child object via `0x06019344`/`0x0606DF28`, return `r0`).
 */
inline void p51_4_f_06062C6C(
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
    m.st32(c.r[15], c.r[4]);
    c.r[4] = 1u;
    c.r[3] = thor::game::P51_4_FUNC_06019344;
    call(c, thor::game::P51_4_RET_06062C78, thor::game::P51_4_FUNC_06019344);
    c.r[4] = c.r[0];
    if (c.r[4] != 0u) {
        const uint32_t parent = m.ld32(c.r[15]);
        const uint32_t sub    = parent + thor::game::P51_4_OFF_SUBSTRUCT_D4;
        c.r[5] = sub;
        c.r[2] = parent;
        c.r[0] = thor::game::P51_4_VAL_0114;
        c.r[1] = c.r[4];
        c.r[3] = thor::game::P51_4_FUNC_0606DF28;
        call(c, thor::game::P51_4_RET_06062C8E, thor::game::P51_4_FUNC_0606DF28);
        m.st16(c.r[4] + thor::game::P51_4_OFF_OBJ_WORD26, 1u);
        m.st16(c.r[4] + thor::game::P51_4_OFF_OBJ_WORD28, 1u);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P51_4_OFF_OBJ_BYTE7))) | 0x1Du;
        m.st8(c.r[4] + thor::game::P51_4_OFF_OBJ_BYTE7, c.r[0]);
        m.st32(c.r[4] + thor::game::P51_4_OFF_OBJ_LONG_B4, 0u);
        m.st16(c.r[4] + thor::game::P51_4_OFF_OBJ_WORD8A, 0u);
        const int16_t word4 = static_cast<int16_t>(m.ld16(sub + 4u));
        m.st16(c.r[4] + thor::game::P51_4_OFF_OBJ_WORD7C, thor::game::p51_4_calc_06062c6c_word7c(word4));
    }
    c.r[15] += 4u;
    c.r[0]   = c.r[4];
    c.pc     = c.pr;
}

/**
 * @brief Native override for `0x06068BE4` (timer80-gated `0x0600B1E6` + `0x06017010` or `0x06068B8A` + `0x0601BF98`).
 */
inline void p51_4_f_06068BE4(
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
    const int16_t timer80 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD80));
    if (timer80 < 0) {
        c.r[5] = 2u;
        c.r[4] = c.r[14];
        c.r[2] = thor::game::P51_4_FUNC_0600B1E6;
        call(c, thor::game::P51_4_RET_06068BFA, thor::game::P51_4_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P51_4_OFF_OBJ_BYTE5F, 4u);
        m.st8(c.r[14] + thor::game::P51_4_OFF_OBJ_BYTE7, 0xFFFFFFD4u);
        m.st16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD76, 1u);
        c.r[5]  = 0x11u;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P51_4_FUNC_06017010);
        return;
    }
    c.r[4] = c.r[14];
    call(c, thor::game::P51_4_RET_06068C1A, thor::game::P51_4_FUNC_06068B8A);
    if (c.r[0] != 0u) {
        c.r[5]  = 4u;
        c.r[6]  = thor::game::P51_4_ADDR_060863B8;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P51_4_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06078358` (stream read wrapper via `0x0607D018` & `0x0607907E`).
 */
inline void p51_4_f_06078358(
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
    m.st32(c.r[15], c.r[4]);
    c.r[14] = m.ld32(thor::game::P51_4_ADDR_06088504) + thor::game::P51_4_OFF_06088504_98;
    const uint32_t handle = m.ld32(c.r[14] + 8u);
    if (handle == 0u || m.ld32(c.r[14]) != 1u) {
        c.r[4]  = thor::game::P51_4_ERR_NOT_READY;
        c.r[15] += 4u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P51_4_FUNC_0607907E);
        return;
    }
    c.r[6] = m.ld32(c.r[14] + 4u);
    c.r[5] = m.ld32(c.r[15]);
    c.r[4] = handle;
    c.r[3] = thor::game::P51_4_FUNC_0607D018;
    call(c, thor::game::P51_4_RET_06078388, thor::game::P51_4_FUNC_0607D018);
    c.r[14] = c.r[0];
    if (static_cast<int32_t>(c.r[14]) < 0) {
        c.r[4]  = thor::game::P51_4_ERR_READ_FAIL;
        c.r[15] += 4u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P51_4_FUNC_0607907E);
        return;
    }
    c.r[4] = 0u;
    call(c, thor::game::P51_4_RET_0607839C, thor::game::P51_4_FUNC_0607907E);
    c.r[0]   = c.r[14];
    c.r[15] += 4u;
    c.r[14]  = saved_r14;
    c.pc     = c.pr;
}

/**
 * @brief Native override for `0x06079C3C` (locked `0x8300` command byte send via `0x0607A70A`).
 */
inline void p51_4_f_06079C3C(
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
    const uint32_t saved_r13 = c.r[13];
    c.r[15] -= 4u;
    c.r[14] = thor::game::P51_4_ADDR_06088520;
    m.st8(c.r[15], c.r[4]);
    if (m.ld32(c.r[14]) != 0u) {
        c.r[0] = 1u;
    } else {
        m.st32(c.r[14], 1u);
        call(c, thor::game::P51_4_RET_06079C5C, thor::game::P51_4_FUNC_0607A70A);
        if ((c.r[0] & 0xFFu) == 0u) {
            m.st32(c.r[14], 0u);
            c.r[0] = 1u;
        } else {
            const uint32_t slot = m.ld32(thor::game::P51_4_ADDR_06088544);
            m.st8(slot + 2u, static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15]))));
            m.st16(slot, thor::game::P51_4_CMD_HEADER_8300);
            m.st32(c.r[14], 0u);
            c.r[0] = 0u;
        }
    }
    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607A704` (`memmove(r4, r5, r6)` trampoline to `0x0606EE8C`).
 */
inline void p51_4_f_0607A704(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    if (c.r[4] != c.r[5] && c.r[6] != 0u) {
        if (c.r[4] < c.r[5]) {
            uint32_t dst = c.r[4];
            uint32_t src = c.r[5];
            uint32_t i   = 0u;
            for (;;) {
                const uint32_t b = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(src)));
                ++src;
                ++i;
                m.st8(dst, b);
                ++dst;
                if (i >= c.r[6]) {
                    break;
                }
                if ((i & 0xFFFu) == 0u) {
                    poll();
                }
            }
        } else {
            uint32_t dst = c.r[4] + c.r[6];
            uint32_t src = c.r[5] + c.r[6];
            uint32_t i   = 0u;
            for (;;) {
                --src;
                const uint32_t b = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(src)));
                ++i;
                --dst;
                m.st8(dst, b);
                if (i >= c.r[6]) {
                    break;
                }
                if ((i & 0xFFFu) == 0u) {
                    poll();
                }
            }
        }
    }
    c.r[0] = c.r[4];
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x0607B2D2` (strided byte copy loop into destination table `+2`).
 */
inline void p51_4_f_0607B2D2(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t count = static_cast<uint32_t>(m.ld8(thor::game::P51_4_ADDR_060885D8)) & 0xFFu;
    const uint8_t  s_str = static_cast<uint8_t>(m.ld8(thor::game::P51_4_ADDR_06088588) & 0xFFu);
    const uint32_t s_bas = m.ld32(thor::game::P51_4_ADDR_0608858C);
    const uint8_t  r_idx = static_cast<uint8_t>(m.ld8(thor::game::P51_4_ADDR_06088568) & 0xFFu);
    const uint32_t r_str = m.ld32(thor::game::P51_4_ADDR_06088570);
    const uint32_t d_bas = m.ld32(thor::game::P51_4_ADDR_0608857C);

    for (uint32_t i = 0u; i < count; ++i) {
        const uint32_t src_addr = thor::game::p51_4_calc_0607b2d2_src_addr(s_str, s_bas, i);
        const uint32_t dst_addr = thor::game::p51_4_calc_0607b2d2_dst_addr(r_idx, r_str, d_bas, i);
        m.st8(dst_addr, static_cast<uint32_t>(static_cast<int8_t>(m.ld8(src_addr))));
        poll();
    }
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s12(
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
        case 0x06051C0Eu: p51_4_f_06051C0E(c, m, call, tail, poll); return true;
        case 0x06061304u: p51_4_f_06061304(c, m, call, tail, poll); return true;
        case 0x06062C6Cu: p51_4_f_06062C6C(c, m, call, tail, poll); return true;
        case 0x06068BE4u: p51_4_f_06068BE4(c, m, call, tail, poll); return true;
        case 0x06078358u: p51_4_f_06078358(c, m, call, tail, poll); return true;
        case 0x06079C3Cu: p51_4_f_06079C3C(c, m, call, tail, poll); return true;
        case 0x0607A704u: p51_4_f_0607A704(c, m, call, tail, poll); return true;
        case 0x0607B2D2u: p51_4_f_0607B2D2(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
