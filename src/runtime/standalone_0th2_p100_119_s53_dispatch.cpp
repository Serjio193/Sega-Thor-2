/// @file standalone_0th2_p100_119_s53_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 53.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p114_0th2_2.hpp"
#include "thor/game/p114_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606AA1A`.
/// @details If `@(103, r4) == 2`, calls `0x0606AB02(r4)`; if result >= 0, tail-jumps to
/// `0x06013924(r4, result, 32)`. Otherwise if `@(30, r4) == 0`, calls `0x0601A94A(r4)` and
/// tail-jumps via `0x06086440[mode * 4]`. If `@(30, r4) != 0`, updates sub-object at `r4 + 0x00D4`,
/// maps state `1..6`, writes `@(95, r4)`, calls `0x0601BF98`, clears `@(30, r4)`, and returns.
inline void native_0606AA1A(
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

    c.r[0] = P114_2_ENTITY_STATE_103_OFFSET;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[0] = static_cast<uint32_t>(p114_2_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[4] = c.r[14];
        call(c, 0x0606AA2Eu, P114_2_SUB_0606AB02_ADDR);
        c.r[5] = c.r[0];
        c.r[0] = static_cast<uint32_t>(p114_2_exts_w(c.r[0]));
        c.t = (static_cast<int32_t>(c.r[0]) >= 0) ? 1u : 0u;
        if (c.t != 0u) {
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[6] = P114_2_ARG6_32;
            c.r[2] = P114_2_SUB_06013924_ADDR;
            c.r[4] = c.r[14];
            c.r[12] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, c.r[2]);
            return;
        }
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[0] = P114_2_ENTITY_STATE_30_OFFSET;
    c.r[2] = static_cast<uint32_t>(p114_2_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P114_2_SUB_0601A94A_ADDR;
        c.r[4] = c.r[14];
        call(c, 0x0606AAE0u, c.r[2]);

        c.r[0] = P114_2_ENTITY_MODE_126_OFFSET;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[3] = static_cast<uint32_t>(p114_2_exts_w(m.ld16(c.r[14] + c.r[0]))) << 2;
        c.r[0] = P114_2_JUMPTABLE_06086440;
        c.r[2] = m.ld32(c.r[0] + c.r[3]);
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[2]);
        return;
    }

    c.r[4] = P114_2_SUB_OBJECT_OFFSET_00D4;
    c.r[13] = 0u;
    c.r[4] += c.r[14];
    c.r[0] = P114_2_ENTITY_STATE_92_OFFSET;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[13]));
    c.r[6] = 5u;
    c.r[0] += 57u; // 149 (0x95)
    c.r[0] = static_cast<uint32_t>(p114_2_exts_b(m.ld8(c.r[14] + c.r[0])));
    m.st8(c.r[4] + P114_2_SUB_OBJECT_FIELD_6_OFFSET, static_cast<uint8_t>(c.r[0]));
    c.r[0] = P114_2_ENTITY_FIELD_0095_OFFSET;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[13]));

    c.r[0] = P114_2_ENTITY_STATE_30_OFFSET;
    c.r[0] = static_cast<uint32_t>(p114_2_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.r[5] = 3u;
    const P114_2_State30Dispatch disp = p114_2_map_6aa1a_state_30(static_cast<int8_t>(c.r[0]));
    if (disp.matched) {
        c.t = 1u;
        c.r[12] = static_cast<uint32_t>(disp.r12_arg5);
        c.r[4] = static_cast<uint32_t>(disp.field95);
    } else {
        c.t = 0u;
    }

    c.r[6] = P114_2_JUMPTABLE_06086440;
    c.r[5] = c.r[12];
    c.r[3] = P114_2_SUB_0601BF98_ADDR;
    c.r[0] = P114_2_ENTITY_FIELD_95_OFFSET;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[4]));
    c.r[4] = c.r[14];
    call(c, 0x0606AAD4u, c.r[3]);

    c.r[0] = P114_2_ENTITY_STATE_30_OFFSET;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[13]));

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x060302BE`.
/// @details Sets `@(92, r4) = 2`, calls `0x06018E7C`. If `r0 == 1`, sets `@(126, r4) = 1`,
/// optionally spawns a sub-entity via `0x060138C0` and `0x06019386`, configures its fields
/// including `@(76, spawned)` from `@(6, r4 + 0x00D4)`, plays SFX `0x0085` via `0x06015250`,
/// and clears `@(92, r4)` before returning.
inline void native_060302BE(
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

    c.r[3] = 2u;
    c.r[5] = P114_3_PLAYER_ENTITY_06088D14;
    c.r[0] = P114_3_ENTITY_STATE_92_OFFSET;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[2] = 16u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[7] = 32u;
    c.r[13] = P114_3_SUB_OBJECT_OFFSET_00D4;
    c.r[6] = c.r[2];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[13] += c.r[14];
    c.r[15] -= 4u;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[2]);
    c.r[3] = P114_3_SUB_06018E7C_ADDR;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    call(c, 0x060302E4u, c.r[3]);

    c.t = (c.r[0] == 1u) ? 1u : 0u;
    c.r[15] += 4u; // Delay slot of bf/s 0x60303a0

    if (c.t != 0u) {
        c.r[12] = 1u;
        c.r[0] = P114_3_ENTITY_MODE_126_OFFSET;
        m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[12]));
        c.r[0] = static_cast<uint32_t>(p114_3_exts_b(m.ld8(c.r[14] + P114_3_ENTITY_FLAGS_6_OFFSET)));
        c.t = ((c.r[12] & c.r[0]) == 0u) ? 1u : 0u;

        if (c.t != 0u) {
            c.r[3] = P114_3_SUB_060138C0_ADDR;
            call(c, 0x060302FCu, c.r[3]);
            m.st32(c.r[15], c.r[0]);
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            m.st32(c.r[13], c.r[0]); // Delay slot of bt/s 0x6030398

            if (c.t == 0u) {
                c.r[5] = m.ld32(c.r[15]);
                c.r[3] = P114_3_SUB_06019386_ADDR;
                c.r[4] = c.r[14]; // Delay slot of jsr @r3
                call(c, 0x0603030Cu, c.r[3]);

                c.r[2] = m.ld32(c.r[15]);
                c.r[0] = P114_3_ENTITY_MODE_126_OFFSET;
                c.r[3] = P114_3_SPAWN_FIELD_52_VAL;
                m.st32(c.r[2] + P114_3_ENTITY_FIELD_52_OFFSET, c.r[3]);
                c.r[2] = m.ld32(c.r[15]);
                c.r[3] = P114_3_SPAWN_FIELD_60_VAL;
                m.st32(c.r[2] + P114_3_ENTITY_FIELD_60_OFFSET, c.r[3]);
                c.r[3] = 4u;
                c.r[2] = m.ld32(c.r[15]);
                m.st16(c.r[2] + c.r[0], static_cast<uint16_t>(c.r[3]));
                c.r[2] = m.ld32(c.r[15]);
                c.r[3] = 0u;
                c.r[0] = P114_3_ENTITY_STATE_92_OFFSET;
                m.st8(c.r[2] + c.r[0], static_cast<uint8_t>(c.r[3]));

                c.r[0] = static_cast<uint32_t>(p114_3_exts_w(m.ld16(c.r[13] + P114_3_SUB_OBJECT_FLAG_6_OFFSET)));
                const int16_t val76 = p114_3_spawn_slot_76_value(static_cast<int16_t>(c.r[0]));
                if (val76 >= 0) {
                    c.t = 1u;
                    if (c.r[0] == 0u) {
                        c.r[0] = P114_3_ENTITY_FIELD_76_OFFSET;
                        c.r[3] = m.ld32(c.r[15]);
                        m.st16(c.r[3] + c.r[0], static_cast<uint16_t>(c.r[12]));
                    } else if (c.r[0] == 1u) {
                        c.r[2] = m.ld32(c.r[15]);
                        c.r[3] = 3u;
                        c.r[0] = P114_3_ENTITY_FIELD_76_OFFSET;
                        m.st16(c.r[2] + c.r[0], static_cast<uint16_t>(c.r[3]));
                    } else {
                        c.r[1] = m.ld32(c.r[15]);
                        c.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(val76));
                        c.r[0] = P114_3_ENTITY_FIELD_76_OFFSET;
                        m.st16(c.r[1] + c.r[0], static_cast<uint16_t>(c.r[3]));
                    }
                } else {
                    c.t = 0u;
                }
            }
        }

        c.r[4] = P114_3_SFX_0085;
        c.r[3] = P114_3_SUB_06015250_ADDR;
        call(c, 0x060303A0u, c.r[3]);
    }

    c.r[2] = 0u;
    c.r[0] = P114_3_ENTITY_STATE_92_OFFSET;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace

bool dispatch_0th2_p100_119_s53(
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
        case 0x0606AA1Au: native_0606AA1A(c, m, call, tail, poll); return true;
        case 0x060302BEu: native_060302BE(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
