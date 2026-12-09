/// @file standalone_0th2_p50_54_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 8 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p51_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0603F496` (transform `+0xD4` fields via `0x0601B4C8`/`0x0601B18C`, tail-call `0x0601B6EC`).
 */
inline void p51_1_f_0603F496(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t d4  = obj + thor::game::P51_1_OFF_SUBSTRUCT_D4;
    c.r[6] = static_cast<uint32_t>(static_cast<uint8_t>(m.ld8(obj + thor::game::P51_1_OFF_OBJ_BYTE61))) + 4u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(d4 + 14u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(d4 + 12u)));
    call(c, thor::game::P51_1_RET_0603F4B8, thor::game::P51_1_FUNC_0601B4C8);
    const uint32_t w12_sext = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    m.st16(d4 + 12u, w12_sext);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(d4 + 14u)));
    call(c, thor::game::P51_1_RET_0603F4C6, thor::game::P51_1_FUNC_0601B18C);
    m.st8(obj + thor::game::P51_1_OFF_OBJ_BYTE5C, c.r[0]);
    c.r[4] = obj;
    c.r[5] = w12_sext;
    c.r[6] = m.ld32(d4 + 16u);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(d4 + 20u)));
    tail(c, thor::game::P51_1_FUNC_0601B6EC);
}

/**
 * @brief Native override for `0x06052C88` (countdown `+0x62`/`+0x50` or clear `+0x66` and call `0x0601BF98`).
 */
inline void p51_1_f_06052C88(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P51_1_OFF_OBJ_BYTE62)) != 0) {
        const int16_t w50 = static_cast<int16_t>(m.ld16(obj + thor::game::P51_1_OFF_OBJ_WORD50));
        m.st16(obj + thor::game::P51_1_OFF_OBJ_WORD50, static_cast<uint16_t>(w50 + 1));
        const int8_t b62 = static_cast<int8_t>(m.ld8(obj + thor::game::P51_1_OFF_OBJ_BYTE62)) - 1;
        m.st8(obj + thor::game::P51_1_OFF_OBJ_BYTE62, static_cast<uint8_t>(b62));
        if (b62 != 0) {
            c.r[0] = 0xFFFFFFFFu;
            c.pc   = c.pr;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P51_1_OFF_OBJ_BYTE66)) != 0) {
        m.st8(obj + thor::game::P51_1_OFF_OBJ_BYTE66, 0u);
        c.r[4] = obj;
        c.r[5] = thor::game::P51_1_PARAM_06052C88_R5;
        c.r[6] = thor::game::P51_1_ADDR_06085EE0;
        call(c, thor::game::P51_1_RET_06052CC4, thor::game::P51_1_FUNC_0601BF98);
        c.r[0] = 1u;
        c.pc   = c.pr;
        return;
    }
    c.r[0] = 0u;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06059574` (predicate via `0x060595E4`, `0x0600406C` x2, and `0x06018DB4`).
 */
inline void p51_1_f_06059574(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t d4  = obj + thor::game::P51_1_OFF_SUBSTRUCT_D4;
    c.r[5] = m.ld32(d4);
    c.r[4] = obj;
    call(c, thor::game::P51_1_RET_06059586, thor::game::P51_1_FUNC_060595E4);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        c.pc   = c.pr;
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P51_1_OFF_OBJ_WORD5A)));
    c.r[4] = thor::game::P51_1_PARAM_06059574_R4_A;
    call(c, thor::game::P51_1_RET_06059594, thor::game::P51_1_FUNC_0600406C);
    const uint32_t arg6 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P51_1_OFF_OBJ_WORD5A)));
    c.r[4] = thor::game::P51_1_PARAM_06059574_R4_B;
    call(c, thor::game::P51_1_RET_060595A2, thor::game::P51_1_FUNC_0600406C);
    const uint32_t arg7 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[4] = obj;
    c.r[5] = m.ld32(d4);
    c.r[6] = arg6;
    c.r[7] = arg7;
    call(c, thor::game::P51_1_RET_060595B2, thor::game::P51_1_FUNC_06018DB4);
    c.r[0] = (c.r[0] != 0u) ? 1u : 0u;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x0605A8D8` (speculative `+0xD4` replacement validated by `0x0605939C`/`0x0605954A`).
 */
inline void p51_1_f_0605A8D8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t d4  = obj + thor::game::P51_1_OFF_SUBSTRUCT_D4;
    c.r[5] = thor::game::P51_1_PARAM_0605A8D8_R5;
    c.r[4] = obj;
    call(c, thor::game::P51_1_RET_0605A8EC, thor::game::P51_1_FUNC_0601BD50);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        c.pc   = c.pr;
        return;
    }
    const uint32_t prev_d4 = m.ld32(d4);
    m.st32(d4, c.r[0]);
    c.r[4] = obj;
    call(c, thor::game::P51_1_RET_0605A902, thor::game::P51_1_FUNC_0605939C);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        c.pc   = c.pr;
        return;
    }
    c.r[4] = obj;
    call(c, thor::game::P51_1_RET_0605A910, thor::game::P51_1_FUNC_0605954A);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        c.pc   = c.pr;
        return;
    }
    m.st32(d4, prev_d4);
    c.r[0] = 0u;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06068EB4` (timer80 / `+0xD4` countdown and `0x0601A7C0` / `0x0601BF98` tail-calls).
 */
inline void p51_1_f_06068EB4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj    = c.r[4];
    const uint32_t d4_ptr = obj + thor::game::P51_1_OFF_SUBSTRUCT_D4;
    const int16_t w80     = static_cast<int16_t>(m.ld16(obj + thor::game::P51_1_OFF_OBJ_WORD80));
    if (w80 < 0) {
        m.st8(obj + thor::game::P51_1_OFF_OBJ_BYTE5F, 0u);
        m.st8(obj + thor::game::P51_1_OFF_OBJ_BYTE6,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P51_1_OFF_OBJ_BYTE6)) | thor::game::P51_1_FLAG_BYTE6_BIT6);
        m.st8(obj + thor::game::P51_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P51_1_OFF_OBJ_BYTE7)) | thor::game::P51_1_FLAG_BYTE7_MASK19);
        m.st8(obj + thor::game::P51_1_OFF_OBJ_BYTE5,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P51_1_OFF_OBJ_BYTE5)) | thor::game::P51_1_FLAG_BYTE5_BIT3);
        c.pc = c.pr;
        return;
    }
    const int16_t d4_w0 = static_cast<int16_t>(m.ld16(d4_ptr));
    if (d4_w0 < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        tail(c, thor::game::P51_1_FUNC_0601A7C0);
        return;
    }
    const int16_t dec = static_cast<int16_t>(d4_w0 - 1);
    m.st16(d4_ptr, static_cast<uint16_t>(dec));
    if (dec <= 0) {
        m.st16(d4_ptr, m.ld16(d4_ptr + 2u));
        c.r[6] = thor::game::P51_1_ADDR_060863D4;
        c.r[5] = 1u;
        c.r[4] = obj;
        tail(c, thor::game::P51_1_FUNC_0601BF98);
        return;
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606E5B8` (32-slot scan via `0x0607041E`/`0x0606FA08` or direct `0x0606FA08` query).
 */
inline void p51_1_f_0606E5B8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    if (c.r[4] == 0u) {
        for (int32_t idx = 0; idx < thor::game::P51_1_SLOT_SCAN_COUNT; ++idx) {
            c.r[4] = static_cast<uint32_t>(idx);
            call(c, thor::game::P51_1_RET_0606E5CE, thor::game::P51_1_FUNC_0607041E);
            if (c.r[0] != 0u) {
                c.r[4] = c.r[0];
                call(c, thor::game::P51_1_RET_0606E5D8, thor::game::P51_1_FUNC_0606FA08);
                if (m.ld32(c.r[0] + 8u) == 1u) {
                    c.r[0] = 1u;
                    c.pc   = c.pr;
                    return;
                }
            }
            if (idx + 1 < thor::game::P51_1_SLOT_SCAN_COUNT) {
                poll();
            }
        }
        c.r[0] = 0u;
        c.pc   = c.pr;
        return;
    }
    call(c, thor::game::P51_1_RET_0606E5F4, thor::game::P51_1_FUNC_0606FA08);
    c.r[0] = m.ld32(c.r[0] + 8u);
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06074348` (clear 9 bytes, 1 word at `+10`, and 16 longs at `+12`).
 */
inline void p51_1_f_06074348(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t base = c.r[4];
    for (uint32_t i = 0u; i < thor::game::P51_1_CLEAR_BYTE_COUNT; ++i) {
        m.st8(base + i, 0u);
    }
    m.st16(base + thor::game::P51_1_CLEAR_WORD_OFF, 0u);
    for (uint32_t i = 0u; i < thor::game::P51_1_CLEAR_LONG_COUNT; ++i) {
        m.st32(base + thor::game::P51_1_CLEAR_LONG_BASE + (i << 2u), 0u);
        if (i + 1u < thor::game::P51_1_CLEAR_LONG_COUNT) {
            poll();
        }
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06079F62` (guarded `0x0300` command write via `0x0607A70A`).
 */
inline void p51_1_f_06079F62(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint8_t arg_b = static_cast<uint8_t>(c.r[4] & 0xFFu);
    if (m.ld32(thor::game::P51_1_ADDR_06088520) != 0u) {
        c.r[0] = 1u;
        c.pc   = c.pr;
        return;
    }
    m.st32(thor::game::P51_1_ADDR_06088520, 1u);
    call(c, thor::game::P51_1_RET_06079F82, thor::game::P51_1_FUNC_0607A70A);
    if ((c.r[0] & 0xFFu) == 0u) {
        m.st32(thor::game::P51_1_ADDR_06088520, 0u);
        c.r[0] = 1u;
        c.pc   = c.pr;
        return;
    }
    const uint32_t buf_ptr = m.ld32(thor::game::P51_1_ADDR_06088544);
    m.st8(buf_ptr + 2u, arg_b);
    m.st16(buf_ptr, thor::game::P51_1_VAL_CMD_0300);
    m.st32(thor::game::P51_1_ADDR_06088520, 0u);
    c.r[0] = 0u;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x0607CD20` (stack-buffered `0x01` command query & 5-byte copy).
 */
inline void p51_1_f_0607CD20(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t out_ptr = c.r[4];
    c.r[15] -= thor::game::P51_1_STACK_FRAME_16;
    c.r[4] = c.r[15] + 8u;
    call(c, thor::game::P51_1_RET_0607CD30, thor::game::P51_1_FUNC_06081898);
    m.st8(c.r[15] + 8u, thor::game::P51_1_VAL_CMD_01);
    c.r[6] = c.r[15];
    c.r[5] = c.r[15] + 8u;
    c.r[4] = 0u;
    call(c, thor::game::P51_1_RET_0607CD44, thor::game::P51_1_FUNC_060818AA);
    m.st8(out_ptr + 0u, m.ld8(c.r[15] + 2u));
    m.st8(out_ptr + 1u, m.ld8(c.r[15] + 3u));
    m.st8(out_ptr + 2u, m.ld8(c.r[15] + 5u));
    m.st8(out_ptr + 3u, m.ld8(c.r[15] + 6u));
    m.st8(out_ptr + 4u, m.ld8(c.r[15] + 7u));
    c.r[15] += thor::game::P51_1_STACK_FRAME_16;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s8(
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
        case 0x0603F496u: p51_1_f_0603F496(c, m, call, tail, poll); return true;
        case 0x06052C88u: p51_1_f_06052C88(c, m, call, tail, poll); return true;
        case 0x06059574u: p51_1_f_06059574(c, m, call, tail, poll); return true;
        case 0x0605A8D8u: p51_1_f_0605A8D8(c, m, call, tail, poll); return true;
        case 0x06068EB4u: p51_1_f_06068EB4(c, m, call, tail, poll); return true;
        case 0x0606E5B8u: p51_1_f_0606E5B8(c, m, call, tail, poll); return true;
        case 0x06074348u: p51_1_f_06074348(c, m, call, tail, poll); return true;
        case 0x06079F62u: p51_1_f_06079F62(c, m, call, tail, poll); return true;
        case 0x0607CD20u: p51_1_f_0607CD20(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
