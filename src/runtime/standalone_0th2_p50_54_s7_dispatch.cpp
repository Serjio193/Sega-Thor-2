/// @file standalone_0th2_p50_54_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 7 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p50_0th2_5.hpp"
#include "thor/game/p51_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x06041E30` (status remapper via `0x0601ACF8`).
 */
inline void p50_5_f_06041E30(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    call(c, thor::game::P50_5_RET_06041E38, thor::game::P50_5_FUNC_0601ACF8);
    c.r[0] = thor::game::p50_5_remap_06041E30(c.r[0]);
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x0605011C` (setup via `0x06009F44` / `0x0601B348` / `0x0601B18C` / `0x06004076` + tail `0x0601B6E2`).
 */
inline void p50_5_f_0605011C(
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
    c.r[14] = c.r[4];
    call(c, thor::game::P50_5_RET_06050128, thor::game::P50_5_FUNC_06009F44);
    c.r[4] = c.r[0] & 0x7u;
    call(c, thor::game::P50_5_RET_06050130, thor::game::P50_5_FUNC_0601B348);
    const uint32_t val = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    m.st32(c.r[15], val);
    c.r[4] = val;
    call(c, thor::game::P50_5_RET_0605013A, thor::game::P50_5_FUNC_0601B18C);
    m.st8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE5C, c.r[0]);
    const uint8_t byte61 = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE61));
    c.r[4] = thor::game::P50_5_PARAM_0605011C_R4;
    c.r[5] = thor::game::p50_5_calc_0605011C_r5(byte61);
    call(c, thor::game::P50_5_RET_06050156, thor::game::P50_5_FUNC_06004076);
    c.r[6] = c.r[0];
    c.r[5] = m.ld32(c.r[15]);
    c.r[4] = c.r[14];
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    tail(c, thor::game::P50_5_FUNC_0601B6E2);
}

/**
 * @brief Native override for `0x0605B6A8` (conditional spawn/state setup via `0x060181B2` & `0x06013924`).
 */
inline void p50_5_f_0605B6A8(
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
    c.r[4]  = thor::game::P50_5_PARAM_0605B6A8_R4;
    call(c, thor::game::P50_5_RET_0605B6B4, thor::game::P50_5_FUNC_060181B2);
    if (c.r[0] != 0u) {
        c.r[4] = thor::game::P50_5_ADDR_06088D14;
        c.r[6] = thor::game::P50_5_PARAM_0605B6A8_R6;
        c.r[5] = thor::game::P50_5_PARAM_0605B6A8_R5;
        call(c, thor::game::P50_5_RET_0605B6C4, thor::game::P50_5_FUNC_06013924);
        m.st16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD7E, 0x27u);
        m.st16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD80, 0x46u);
        m.st8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE5D, 0x34u);
        m.st32(c.r[14] + thor::game::P50_5_OFF_OBJ_LONG30, 0xC000u);
        m.st16(thor::game::P50_5_ADDR_06096A5C, 0u);
    } else {
        m.st16(thor::game::P50_5_ADDR_06096A5C, thor::game::P50_5_VAL_06096A5C_80);
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0605E32C` (state 4->5 transition + threshold > 400 action via `0x06013924`).
 */
inline void p50_5_f_0605E32C(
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
    const int32_t state = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD4C));
    if (state == 4 && (static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE5)) & 1) != 0) {
        m.st16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD4C, 5u);
        m.st32(c.r[14] + thor::game::P50_5_OFF_OBJ_LONG30, thor::game::P50_5_VAL_000C0000);
    }
    const int32_t val12 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD0C));
    if (val12 > thor::game::P50_5_THRESH_400) {
        c.r[6] = thor::game::P50_5_PARAM_0605E32C_R6;
        c.r[5] = thor::game::P50_5_PARAM_0605E32C_R5;
        c.r[4] = c.r[14];
        call(c, thor::game::P50_5_RET_0605E35E, thor::game::P50_5_FUNC_06013924);
        m.st16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD7E, 4u);
        m.st16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD80, 0x64u);
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06063310` (conditional `+0xD4` init via `0x0601B18C` and velocity shift).
 */
inline void p50_5_f_06063310(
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
    c.r[14] = c.r[5];
    c.r[13] = c.r[4];
    const uint8_t flags = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE64));
    if ((flags & 0x2u) == 0u) {
        const uint32_t sub = c.r[13] + thor::game::P50_5_OFF_SUBSTRUCT_D4;
        m.st32(c.r[15], sub);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
            m.ld16(sub + thor::game::P50_5_OFF_D4_WORD8))));
        call(c, thor::game::P50_5_RET_06063334, thor::game::P50_5_FUNC_0601B18C);
        m.st8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE65, c.r[0]);
        m.st32(c.r[14] + thor::game::P50_5_OFF_OBJ_LONG40,
             m.ld32(c.r[13] + thor::game::P50_5_OFF_OBJ_LONG40) << 1u);
        m.st32(c.r[14] + thor::game::P50_5_OFF_OBJ_LONG44,
             m.ld32(c.r[13] + thor::game::P50_5_OFF_OBJ_LONG44) << 1u);
    }
    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606E614` (32-slot scan or direct slot allocation via `0x0607041E` / `0x0606FA08`).
 */
inline void p50_5_f_0606E614(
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
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r11 = c.r[11];
    c.r[11] = thor::game::P50_5_FUNC_0607041E;
    c.r[12] = thor::game::P50_5_FUNC_0606FA08;
    c.r[13] = 0u;
    if (c.r[4] == 0u) {
        c.r[14] = 0u;
        for (;;) {
            c.r[4] = c.r[14];
            call(c, thor::game::P50_5_RET_0606E62E, c.r[11]);
            c.r[4] = c.r[0];
            if (c.r[4] != 0u) {
                call(c, thor::game::P50_5_RET_0606E638, c.r[12]);
                c.r[4] = c.r[0];
                m.st32(c.r[4] + 8u, c.r[13]);
            }
            c.r[14] += 1u;
            if (static_cast<int32_t>(c.r[14]) >= thor::game::P50_5_MAX_SLOTS_32) {
                break;
            }
            poll();
        }
    } else {
        call(c, thor::game::P50_5_RET_0606E64C, c.r[12]);
        c.r[4] = c.r[0];
        m.st32(c.r[4] + 8u, c.r[13]);
    }
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606F5B4` (32-entry bitmask table scan + `0x0606ECBC` cleanup).
 */
inline void p50_5_f_0606F5B4(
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
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r10 = c.r[10];
    c.r[11] = thor::game::P50_5_ADDR_06086528;
    c.r[12] = thor::game::P50_5_FUNC_0606F81C;
    c.r[13] = thor::game::P50_5_ADDR_060B1C70;
    c.r[14] = thor::game::P50_5_ADDR_06086638;
    c.r[10] = thor::game::P50_5_ADDR_060866B8;
    for (;;) {
        if ((m.ld32(c.r[14]) & m.ld32(c.r[11])) != 0u) {
            c.r[4] = c.r[13];
            call(c, thor::game::P50_5_RET_0606F5D8, c.r[12]);
        }
        c.r[14] += 4u;
        c.r[13] += 4u;
        if (c.r[14] >= c.r[10]) {
            break;
        }
        poll();
    }
    c.r[2] = 0u;
    c.r[1] = thor::game::P50_5_ADDR_06082C34;
    c.r[0] = thor::game::P50_5_ADDR_06086508;
    m.st32(c.r[11], 0u);
    call(c, thor::game::P50_5_RET_0606F5EC, thor::game::P50_5_FUNC_0606ECBC);
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x060812D0` (stack-buffered `0x74` command via `0x06081898` / `0x060818AE`).
 */
inline void p50_5_f_060812D0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P50_5_STACK_FRAME_20;
    m.st32(c.r[15] + 4u, c.r[4]);
    m.st32(c.r[15], c.r[5]);
    m.st32(c.r[15] + 8u, c.r[6]);
    c.r[4] = c.r[15] + 12u;
    call(c, thor::game::P50_5_RET_060812E2, thor::game::P50_5_FUNC_06081898);
    const uint32_t buf = c.r[15] + 12u;
    m.st32(buf, m.ld32(c.r[15] + 8u));
    m.st8(buf, thor::game::P50_5_VAL_CMD_74);
    m.st32(buf + 4u, m.ld32(c.r[15]));
    m.st8(buf + 4u, m.ld32(c.r[15] + 4u) & 0xFFu);
    c.r[4] = thor::game::P50_5_PARAM_060812D0_R4;
    c.r[5] = buf;
    call(c, thor::game::P50_5_RET_0608130E, thor::game::P50_5_FUNC_060818AE);
    c.r[15] += thor::game::P50_5_STACK_FRAME_20;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06014A74` (poll/countdown loop on `0x06096504`, zero `0x06094F58` words, tail-call `0x0601522C`).
 */
inline void p51_1_f_06014A74(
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
    c.r[13] = thor::game::P51_1_ADDR_06083C44;
    c.r[14] = thor::game::P51_1_INIT_COUNT_512;
    for (;;) {
        c.r[5] = c.r[13];
        c.r[4] = 1u;
        call(c, thor::game::P51_1_RET_06014A9A, thor::game::P51_1_FUNC_06014A34);
        if (c.r[0] != 1u) {
            break;
        }
        c.r[4] = c.r[14];
        for (;;) {
            m.st32(thor::game::P51_1_ADDR_06096504, c.r[4]);
            c.r[4] -= 1u;
            m.st32(thor::game::P51_1_ADDR_06096504, c.r[4]);
            c.r[4] -= 1u;
            if (static_cast<int32_t>(c.r[4]) <= 0) {
                break;
            }
            poll();
        }
        poll();
    }
    uint32_t cur = thor::game::P51_1_ADDR_06094F58;
    const uint32_t end = cur + thor::game::P51_1_SPAN_06094F58;
    while (cur < end) {
        m.st16(cur, 0u);
        cur += 4u;
        if (cur < end) {
            poll();
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, thor::game::P51_1_FUNC_0601522C);
}

} // namespace

bool dispatch_0th2_p50_54_s7(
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
        case 0x06041E30u: p50_5_f_06041E30(c, m, call, tail, poll); return true;
        case 0x0605011Cu: p50_5_f_0605011C(c, m, call, tail, poll); return true;
        case 0x0605B6A8u: p50_5_f_0605B6A8(c, m, call, tail, poll); return true;
        case 0x0605E32Cu: p50_5_f_0605E32C(c, m, call, tail, poll); return true;
        case 0x06063310u: p50_5_f_06063310(c, m, call, tail, poll); return true;
        case 0x0606E614u: p50_5_f_0606E614(c, m, call, tail, poll); return true;
        case 0x0606F5B4u: p50_5_f_0606F5B4(c, m, call, tail, poll); return true;
        // 0x06080738 excluded: route11 hash divergence (falls back to SaturnKit AOT).
        case 0x060812D0u: p50_5_f_060812D0(c, m, call, tail, poll); return true;
        case 0x06014A74u: p51_1_f_06014A74(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
