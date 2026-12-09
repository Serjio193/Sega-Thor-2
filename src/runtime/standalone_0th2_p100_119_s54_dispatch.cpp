/// @file standalone_0th2_p100_119_s54_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 54.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p114_0th2_3.hpp"
#include "thor/game/p114_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060675EE`.
/// @details If `@(103, r4) == 2`, tail-jumps to `0x06013924(r4, 0x00A5 or 0x00A6, 32)`.
/// Otherwise checks `@(30, r4)`: if 0, calls `0x06018090` and tail-jumps via `0x06086300[mode * 4]`;
/// if non-zero, updates `@(6, r4 + 0x00D4)`, calls `0x0601A920` and `0x0601BF98`, clears `@(30, r4)`, and returns.
inline void native_060675EE(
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

    c.r[0] = P114_3_ENTITY_STATE_103_OFFSET;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[13] = P114_3_SUB_OBJECT_OFFSET_00D4;
    c.r[0] = static_cast<uint32_t>(p114_3_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    c.r[13] += c.r[14]; // Delay slot of bf/s 0x6067658

    if (c.t != 0u) {
        c.r[0] = P114_3_ENTITY_MODE_126_OFFSET;
        c.r[3] = 4u;
        c.r[5] = static_cast<uint32_t>(p114_3_exts_w(m.ld16(c.r[14] + c.r[0])));
        c.t = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[3])) ? 1u : 0u;
        c.r[6] = P114_3_ARG6_32; // Delay slot of bf/s 0x606761a

        bool use_a5 = (c.t == 0u);
        if (!use_a5) {
            c.r[0] = P114_3_ENTITY_STATE_102_OFFSET;
            c.r[5] = 2u;
            c.r[0] = static_cast<uint32_t>(p114_3_exts_b(m.ld8(c.r[14] + c.r[0])));
            c.t = ((c.r[0] & c.r[5]) == 0u) ? 1u : 0u;
            use_a5 = (c.t == 0u);
        }
        c.r[5] = use_a5 ? P114_3_ARG5_00A5 : P114_3_ARG5_00A6;
        c.r[4] = c.r[14];
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[2] = P114_3_SUB_06013924_ADDR;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[2]);
        return;
    }

    c.r[0] = P114_3_ENTITY_STATE_30_OFFSET;
    c.r[2] = static_cast<uint32_t>(p114_3_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P114_3_SUB_06018090_ADDR;
        c.r[4] = c.r[14];
        call(c, 0x060676D4u, c.r[2]);

        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P114_3_ENTITY_MODE_126_OFFSET;
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[3] = static_cast<uint32_t>(p114_3_exts_w(m.ld16(c.r[14] + c.r[0]))) << 2;
        c.r[0] = P114_3_JUMPTABLE_06086300;
        c.r[2] = m.ld32(c.r[0] + c.r[3]);
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[2]);
        return;
    }

    c.r[3] = 0u;
    c.r[0] = P114_3_ENTITY_STATE_92_OFFSET;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));
    c.r[0] = P114_3_ENTITY_STATE_30_OFFSET;
    c.r[4] = static_cast<uint32_t>(p114_3_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.r[0] = p114_3_state30_to_sub_flag(static_cast<uint8_t>(c.r[4]));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    m.st8(c.r[13] + P114_3_SUB_OBJECT_FLAG_6_OFFSET, static_cast<uint8_t>(c.r[0]));

    c.r[5] = P114_3_ARG5_NEG12;
    c.r[3] = P114_3_SUB_0601A920_ADDR;
    c.r[4] = c.r[14];
    call(c, 0x0606768Au, c.r[3]);

    c.r[0] = P114_3_ENTITY_STATE_30_OFFSET;
    c.r[0] = static_cast<uint32_t>(p114_3_exts_b(m.ld8(c.r[14] + c.r[0]))) & 0x0Fu;
    c.r[4] = 2u;
    if (c.r[0] == 1u || c.r[0] == 2u) {
        const uint8_t nibble = static_cast<uint8_t>(c.r[0]);
        c.r[0] = static_cast<uint32_t>(p114_3_exts_b(m.ld8(c.r[13] + P114_3_SUB_OBJECT_FLAG_6_OFFSET)));
        c.r[12] = c.r[0] & 0xFFu;
        c.t = ((c.r[4] & c.r[12]) == 0u) ? 1u : 0u;
        c.r[12] = static_cast<uint32_t>(p114_3_map_state30_nibble_to_arg5(nibble, static_cast<uint8_t>(c.r[12])));
    } else {
        c.t = 0u;
    }

    c.r[6] = P114_3_JUMPTABLE_06086300;
    c.r[5] = c.r[12];
    c.r[3] = P114_3_SUB_0601BF98_ADDR;
    c.r[4] = c.r[14];
    call(c, 0x060676C6u, c.r[3]);

    c.r[2] = 0u;
    c.r[0] = P114_3_ENTITY_STATE_30_OFFSET;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0604B566`.
/// @details Updates entity pursuit/homing toward target returned by `0x0601A4C6(r4, 1)`:
/// if distance (`0x0606BEAC`) > 4 and timer `@(0x80, r4)` remains non-zero after decrement,
/// computes angle via `0x0606BFBC` and integrates sin/cos velocity into `@(56, r4)` and `@(60, r4)`.
/// Otherwise spawns sub-object via `0x06019344(120)`: if non-zero, sets mode 11 / state 0;
/// if zero, tail-jumps to `0x0604A658`.
inline void native_0604B566(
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

    c.r[5] = 0u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P114_4_SUB_OBJECT_OFFSET_00D4;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[8]);
    c.r[3] += c.r[14];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.macl);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[3]);

    c.r[3] = P114_4_SUB_0600E380_ADDR;
    c.r[4] = c.r[14];
    call(c, 0x0604B582u, c.r[3]);

    c.r[5] = 1u;
    c.r[2] = P114_4_SUB_0601A4C6_ADDR;
    c.r[4] = c.r[14];
    call(c, 0x0604B58Au, c.r[2]);
    c.r[13] = c.r[0];

    c.r[3] = P114_4_SUB_0606BEAC_ADDR;
    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[13] + P114_4_ENTITY_Y_POS_20_OFFSET)));
    c.r[7] = c.r[0] + static_cast<uint32_t>(P114_4_TARGET_Y_BIAS);
    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[13] + P114_4_ENTITY_X_POS_16_OFFSET)));
    c.r[6] = c.r[0];
    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[14] + P114_4_ENTITY_Y_POS_20_OFFSET)));
    c.r[5] = c.r[0];
    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[14] + P114_4_ENTITY_X_POS_16_OFFSET)));
    c.r[4] = c.r[0];
    call(c, 0x0604B5A2u, c.r[3]);

    c.r[2] = static_cast<uint32_t>(P114_4_DIST_THRESHOLD);
    c.t = (static_cast<int32_t>(c.r[0]) > static_cast<int32_t>(c.r[2])) ? 1u : 0u;
    bool take_homing_branch = false;
    if (c.t != 0u) {
        c.r[0] = P114_4_ENTITY_TIMER_0080_OFFSET;
        c.r[1] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[14] + c.r[0])));
        c.r[1] -= 1u;
        m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[1]));
        c.r[1] = static_cast<uint32_t>(p114_4_exts_w(c.r[1]));
        c.t = (c.r[1] == 0u) ? 1u : 0u;
        take_homing_branch = (c.t == 0u);
    }

    if (!take_homing_branch) {
        c.r[8] = m.ld32(c.r[15]);
        c.r[3] = P114_4_SUB_06019344_ADDR;
        c.r[8] += 8u;
        c.r[4] = P114_4_SPAWN_ARG_120;
        call(c, 0x0604B5C0u, c.r[3]);

        c.t = (c.r[0] == 0u) ? 1u : 0u;
        m.st32(c.r[8], c.r[0]); // Delay slot of bt/s 0x604b5d4
        if (c.t != 0u) {
            c.r[4] = c.r[14];
            c.r[15] += 4u;
            c.macl = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[8] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, P114_4_SUB_0604A658_ADDR);
            return;
        }

        c.r[3] = 11u;
        c.r[0] = P114_4_ENTITY_MODE_126_OFFSET;
        c.r[2] = 0u;
        m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
        c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
        m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[2]));
    } else {
        c.r[0] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[14] + P114_4_ENTITY_X_POS_16_OFFSET)));
        c.r[3] = c.r[0];
        c.r[0] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[13] + P114_4_ENTITY_X_POS_16_OFFSET)));
        c.r[5] = c.r[0];
        c.r[0] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[14] + P114_4_ENTITY_Y_POS_20_OFFSET)));
        c.r[5] -= c.r[3];
        c.r[3] = c.r[0];
        c.r[0] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[13] + P114_4_ENTITY_Y_POS_20_OFFSET)));
        c.r[0] -= c.r[3];
        c.r[4] = c.r[0] + static_cast<uint32_t>(P114_4_TARGET_Y_BIAS);
        c.r[3] = P114_4_SUB_0606BFBC_ADDR;
        call(c, 0x0604B626u, c.r[3]);

        c.r[13] = static_cast<uint32_t>(p114_4_exts_w(c.r[0]));
        c.r[2] = static_cast<uint32_t>(P114_4_ANGLE_HALF_CIRCLE_DEG);
        c.t = (static_cast<int32_t>(c.r[13]) > static_cast<int32_t>(c.r[2])) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[1] = static_cast<uint32_t>(P114_4_ANGLE_FULL_CIRCLE_DEG);
            c.r[13] -= c.r[1];
        }
        c.r[13] <<= 16u;
        c.r[3] = P114_4_SUB_06077988_ADDR;
        c.r[4] = c.r[13];
        call(c, 0x0604B63Au, c.r[3]);

        c.r[2] = m.ld32(c.r[14] + P114_4_ENTITY_POS_X_32_OFFSET);
        c.r[3] = P114_4_SUB_06077948_ADDR;
        c.r[0] <<= 6u;
        c.t = (c.r[0] >> 3u) & 1u;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 4);
        c.r[2] += c.r[0];
        m.st32(c.r[14] + P114_4_ENTITY_POS_X_32_OFFSET, c.r[2]);
        c.r[4] = c.r[13];
        call(c, 0x0604B654u, c.r[3]);

        c.r[3] = m.ld32(c.r[14] + P114_4_ENTITY_POS_Y_32_OFFSET);
        c.r[2] = 55u;
        c.macl = c.r[2] * c.r[0];
        c.r[0] = c.macl;
        c.t = (c.r[0] >> 3u) & 1u;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 4);
        c.r[3] += c.r[0];
        m.st32(c.r[14] + P114_4_ENTITY_POS_Y_32_OFFSET, c.r[3]);
    }

    c.r[15] += 4u;
    c.macl = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace

bool dispatch_0th2_p100_119_s54(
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
        case 0x060675EEu: native_060675EE(c, m, call, tail, poll); return true;
        case 0x0604B566u: native_0604B566(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
