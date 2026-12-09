/// @file standalone_0th2_p100_119_s43_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 43.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p112_0th2_1.hpp"
#include "thor/game/p112_0th2_2.hpp"
#include "thor/game/p112_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06058AD2`.
/// @details Updates oscillating signed value at `@(12, r4 + r6)` by `+-r7`, flips bit 2 of `@(16, r4 + r6)`
/// when exceeding `[-40960, +40960]`, accumulates into `@(52, r4)`, and pops 4 bytes from `r15`.
inline void native_06058AD2(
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
    using namespace thor::game;

    c.r[5] = c.r[15];
    c.r[6] += c.r[4];
    c.r[3] = m.ld32(c.r[6] + P112_1_STATE_OFFSET_12);
    m.st32(c.r[5], c.r[3]);

    c.r[0] = static_cast<uint32_t>(m.ld8(c.r[6] + c.r[0]));
    c.t = ((c.r[0] & P112_1_FLAG_DIR_BIT) == 0u) ? 1u : 0u;

    if (c.t == 0u) {
        c.r[3] = m.ld32(c.r[5]);
        c.r[2] = static_cast<uint32_t>(P112_1_OSCILLATE_MIN);
        c.r[3] -= c.r[7];
        m.st32(c.r[5], c.r[3]);
        c.r[1] = c.r[3];
        c.t = (static_cast<int32_t>(c.r[1]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = P112_1_FLAGS_OFFSET_16;
            c.r[3] = P112_1_FLAG_DIR_BIT;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[6] + c.r[0]))));
            c.r[1] ^= c.r[3];
            m.st8(c.r[6] + c.r[0], static_cast<uint8_t>(c.r[1]));
        }
    } else {
        c.r[0] = m.ld32(c.r[5]);
        c.r[0] += c.r[7];
        c.r[3] = static_cast<uint32_t>(P112_1_OSCILLATE_MAX);
        c.r[2] = c.r[0];
        c.t = (static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[3])) ? 1u : 0u;
        m.st32(c.r[5], c.r[0]);
        if (c.t != 0u) {
            c.r[0] = P112_1_FLAGS_OFFSET_16;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[6] + c.r[0]))));
            c.r[2] = P112_1_FLAG_DIR_BIT;
            c.r[1] ^= c.r[2];
            m.st8(c.r[6] + c.r[0], static_cast<uint8_t>(c.r[1]));
        }
    }

    c.r[3] = m.ld32(c.r[5]);
    m.st32(c.r[6] + P112_1_STATE_OFFSET_12, c.r[3]);
    c.r[2] = m.ld32(c.r[4] + P112_1_ACCUM_OFFSET_52);
    c.r[2] += c.r[3];
    m.st32(c.r[4] + P112_1_ACCUM_OFFSET_52, c.r[2]);
    c.r[15] += P112_1_STACK_POP_BYTES;
}

/// @brief Native override for `0x0606552A`.
/// @details Scans a vertical span of 32-bit masks in `0x0609BAA0` around center `r0` +- `@(40, r4)`
/// at column `r7 >> 2`, ORing them into `r6` and returning `r0 = r6`, popping 4 bytes from `r15`.
inline void native_0606552A(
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
    using namespace thor::game;

    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(c.r[7]) >> 2);
    c.r[5] = c.r[0];
    c.r[0] = P112_1_ENTITY_HALF_HEIGHT_OFFSET;
    c.r[3] = static_cast<uint32_t>(p112_1_exts_w(m.ld16(c.r[4] + c.r[0])));
    m.st16(c.r[15], static_cast<uint16_t>(c.r[3]));

    c.r[4] = static_cast<uint32_t>(p112_1_exts_w(c.r[5] + c.r[3]));
    c.r[3] = static_cast<uint32_t>(p112_1_exts_w(m.ld16(c.r[15])));
    c.r[5] = static_cast<uint32_t>(p112_1_exts_w(c.r[5] - c.r[3]));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 3);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(c.r[4]) >> 3);
    c.r[4] -= c.r[5];
    c.r[4] += 1u;
    m.st16(c.r[15], static_cast<uint16_t>(c.r[4]));

    c.r[4] = p112_1_tile_row_offset(static_cast<int32_t>(c.r[5]));
    c.r[2] = P112_1_TILE_MASK_TABLE_ADDR;
    c.r[7] = p112_1_tile_col_offset(static_cast<int32_t>(c.r[7]));
    c.r[1] = P112_1_TILE_MASK_ROW_STRIDE;
    c.r[4] += c.r[7];
    c.r[4] += c.r[2];
    c.r[7] = static_cast<uint32_t>(p112_1_exts_w(m.ld16(c.r[15])));
    c.t = (static_cast<int32_t>(c.r[7]) > 0) ? 1u : 0u;
    c.r[5] = c.r[6];

    if (c.t != 0u) {
        while (true) {
            c.r[2] = m.ld32(c.r[4]);
            c.r[5] += 1u;
            c.r[6] |= c.r[2];
            c.t = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[7])) ? 1u : 0u;
            c.r[4] += c.r[1];
            if (c.t != 0u) {
                break;
            }
            poll();
        }
    }

    c.r[0] = c.r[6];
    c.r[15] += P112_1_STACK_POP_BYTES;
}

/// @brief Native override for `0x06053FFA`.
/// @details Executes entry prefix instructions, checks entity timer `@(0x80, r4)` for initialization (`< 0`)
///          or active state update (`>= 0`), and optionally tail-jumps to `0x06052BD2`.
inline void native_06053FFA(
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
    using namespace thor::game;

    c.r[12] -= 4u;
    m.st32(c.r[12], c.r[2]);
    m.st16(c.r[6] + c.r[0], static_cast<uint16_t>(c.r[0]));
    c.r[7] = m.ld32(c.r[1] + 32u);

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P112_2_ENTITY_SUB_OFFSET_212;
    const int32_t timer = static_cast<int16_t>(m.ld16(r14 + P112_2_ENTITY_TIMER_OFFSET_128));
    c.t = (timer >= 0) ? 1u : 0u;

    if (timer < 0) {
        c.r[4] = r14;
        c.r[5] = 80u;
        call(c, 0x0605401Cu, P112_2_FUNC_0600B1E6);

        m.st8(r14 + 92u, 0u);
        m.st16(r14 + 2u, 4u);
        m.st8(r14 + 95u, 3u);
        m.st8(r14 + 94u, static_cast<uint8_t>(-120));

        c.r[4] = r14;
        c.r[5] = 45u;
        call(c, 0x0605403Au, P112_2_FUNC_06017010);

        const uint8_t flags = static_cast<uint8_t>(m.ld8(r14 + 6u));
        m.st8(r14 + 6u, p112_2_clear_bit4(flags));
        m.st8(r14 + 7u, 13u);
        m.st8(r13 + 19u, 0u);
        m.st16(r14 + P112_2_ENTITY_TIMER_OFFSET_128, 60u);
        return;
    }

    c.r[4] = r14;
    c.r[5] = m.ld32(r13);
    call(c, 0x06054058u, P112_2_FUNC_06053BFA);

    c.r[4] = r14;
    call(c, 0x0605405Cu, P112_2_FUNC_06053E78);
    if (c.r[0] != 0u) {
        c.t = 0u;
        return;
    }

    c.r[4] = r14;
    c.r[5] = m.ld32(r13);
    call(c, 0x06054066u, P112_2_FUNC_06053C10);

    const int16_t next_timer = static_cast<int16_t>(
        static_cast<int16_t>(m.ld16(r14 + P112_2_ENTITY_TIMER_OFFSET_128)) - 1);
    m.st16(r14 + P112_2_ENTITY_TIMER_OFFSET_128, static_cast<uint16_t>(next_timer));
    c.t = (next_timer > 0) ? 1u : 0u;
    if (next_timer <= 0) {
        c.r[4] = r14;
        c.r[5] = 10u;
        c.r[6] = P112_2_DATA_06085EE0;
        call(c, 0x0605407Eu, P112_2_FUNC_0601BF98);
    }

    c.r[4] = r14;
    c.r[5] = 2u;
    tail(c, P112_2_FUNC_06052BD2);
}

/// @brief Native override for `0x0603F75E`.
/// @details Calls `0x0603FAD6`, initializes entity state when `@(0x80, r14) < 0` or advances active
///          movement/timers, integrates velocity into position, and tail-jumps to `0x0600E384` when `r14[97] >= 5`.
inline void native_0603F75E(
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
    using namespace thor::game;

    call(c, 0x0603F762u, P112_2_FUNC_0603FAD6);

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P112_2_ENTITY_SUB_OFFSET_212;
    const int32_t timer = static_cast<int16_t>(m.ld16(r14 + P112_2_ENTITY_TIMER_OFFSET_128));
    c.t = (timer >= 0) ? 1u : 0u;

    if (timer < 0) {
        c.r[4] = r14;
        c.r[5] = 1u;
        call(c, 0x0603F780u, P112_2_FUNC_0600B1E6);

        const uint8_t flags = static_cast<uint8_t>(m.ld8(r14 + 7u));
        m.st8(r14 + 7u, p112_2_clear_bit4(flags));

        m.st32(r13 + 16u, P112_2_CONST_0000F000);
        call(c, 0x0603F78Eu, P112_2_FUNC_06009F44);

        const int16_t delta = p112_2_select_turn_delta(c.r[0]);
        m.st16(r13 + 34u, static_cast<uint16_t>(delta));
        m.st16(r13 + 26u, 0u);
        m.st8(r13 + 3u, 0u);
        return;
    }

    c.r[4] = r14;
    call(c, 0x0603F7A8u, P112_2_FUNC_0603EB7C);
    if (c.r[0] != 0u) {
        c.t = 0u;
        return;
    }

    c.r[4] = r14;
    call(c, 0x0603F7B0u, P112_2_FUNC_0603EE0A);

    c.r[4] = r14;
    call(c, 0x0603F7B4u, P112_2_FUNC_0603F6C0);

    if (c.r[0] != 0u) {
        const int16_t wait_cnt = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r13 + 26u)) + 1);
        m.st16(r13 + 26u, static_cast<uint16_t>(wait_cnt));
        if (static_cast<int32_t>(wait_cnt) >= P112_2_WAIT_LIMIT_240) {
            m.st16(r13 + 26u, 0u);
            const uint8_t level = static_cast<uint8_t>(m.ld8(r14 + 97u));
            if (level >= 2u) {
                c.r[4] = r14;
                c.r[5] = m.ld32(r13 + 4u);
                call(c, 0x0603F7DCu, P112_2_FUNC_0603F5B4);
                if (c.r[0] != 0u) {
                    m.st8(r13 + 3u, 0u);
                    c.t = 0u;
                    return;
                }
            }
            const int16_t reload = p112_2_calc_reload_timer(static_cast<uint8_t>(m.ld8(r14 + 97u)));
            m.st16(r14 + P112_2_ENTITY_TIMER_OFFSET_128, static_cast<uint16_t>(reload));
            c.r[4] = r14;
            call(c, 0x0603F7F8u, P112_2_FUNC_0603F6EE);
        }
    } else {
        m.st16(r13 + 26u, 0u);
        const int16_t next_timer = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(r14 + P112_2_ENTITY_TIMER_OFFSET_128)) - 1);
        m.st16(r14 + P112_2_ENTITY_TIMER_OFFSET_128, static_cast<uint16_t>(next_timer));
        if (next_timer <= 0) {
            const int16_t reload = p112_2_calc_reload_timer(static_cast<uint8_t>(m.ld8(r14 + 97u)));
            m.st16(r14 + P112_2_ENTITY_TIMER_OFFSET_128, static_cast<uint16_t>(reload));
            c.r[4] = r14;
            call(c, 0x0603F820u, P112_2_FUNC_0603EFA8);
            if (c.r[0] != 0u) {
                c.t = 0u;
                return;
            }
        }
    }

    c.r[4] = r14;
    call(c, 0x0603F828u, P112_2_FUNC_0603F496);

    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));

    const uint8_t level = static_cast<uint8_t>(m.ld8(r14 + 97u));
    c.t = (level >= 5u) ? 1u : 0u;
    if (level >= 5u) {
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = P112_2_ARG_0603EB1C;
        tail(c, P112_2_FUNC_0600E384);
    }
}

/// @brief Native override for `0x0601D8D0`.
/// @details Dispatches on `r4`: `0` -> tail-call `0x0600B70C`, `1` -> tail-call `0x0600C380`,
///          `2` or other -> `rts` no-op. Preserves `r0`, `r2`/`r3`, and `T`.
inline void native_0601D8D0(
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
    using namespace thor::game;
    c.r[0] = c.r[4];
    if (c.r[0] == 0u) {
        c.t = 1u;
        c.r[3] = P112_3_FUNC_0600B70C;
        tail(c, P112_3_FUNC_0600B70C);
        return;
    }
    if (c.r[0] == 1u) {
        c.t = 1u;
        c.r[2] = P112_3_FUNC_0600C380;
        tail(c, P112_3_FUNC_0600C380);
        return;
    }
    c.t = (c.r[0] == 2u) ? 1u : 0u;
}

} // namespace

bool dispatch_0th2_p100_119_s43(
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
        case 0x06058AD2u: native_06058AD2(c, m, call, tail, poll); return true;
        case 0x0606552Au: native_0606552A(c, m, call, tail, poll); return true;
        case 0x06053FFAu: native_06053FFA(c, m, call, tail, poll); return true;
        case 0x0603F75Eu: native_0603F75E(c, m, call, tail, poll); return true;
        case 0x0601D8D0u: native_0601D8D0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
