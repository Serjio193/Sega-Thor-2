/// @file standalone_0th2_p100_119_s55_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 55.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p114_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604B676`.
/// @details Calls `0x0600E380(r4, 1)`. If `@(82, r4) == 24`, bit 2 of `@(5, r4)` is set,
/// and child slot `@(8, r4 + 0x00D4)` points to `-1`, initializes child entity fields via
/// `0x06019386` and `0x0606DD04`. Finally, if bit 0 of `@(5, r4)` is set, resets mode/state/timer
/// on `r4` to `(0, 1, 60)`.
inline void native_0604B676(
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

    c.r[5] = 1u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[3] = P114_4_SUB_OBJECT_OFFSET_00D4;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] += c.r[13];
    m.st32(c.r[15], c.r[3]);

    c.r[3] = P114_4_SUB_0600E380_ADDR;
    c.r[4] = c.r[13];
    call(c, 0x0604B690u, c.r[3]);

    c.r[0] = P114_4_ENTITY_STATE_82_OFFSET;
    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[13] + c.r[0])));
    c.t = (c.r[0] == 24u) ? 1u : 0u;
    c.r[12] = 0u; // Delay slot of bf/s 0x604b76c
    if (c.t != 0u) {
        c.r[0] = static_cast<uint32_t>(p114_4_exts_b(m.ld8(c.r[13] + P114_4_ENTITY_FLAGS5_OFFSET)));
        c.t = ((c.r[0] & 4u) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[14] = m.ld32(c.r[15]);
            c.r[14] = m.ld32(c.r[14] + P114_4_SUB_OBJECT_CHILD_8_OFFSET);
            c.r[0] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[14])));
            c.t = (c.r[0] == 0xFFFFFFFFu) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[5] = c.r[14];
                c.r[2] = P114_4_SUB_06019386_ADDR;
                c.r[4] = c.r[13];
                call(c, 0x0604B6B2u, c.r[2]);

                c.r[3] = 4u;
                c.r[0] = 30u;
                c.r[7] = P114_4_CHILD_SPEED_MED;
                m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));
                c.r[6] = P114_4_CHILD_SPEED_FAST;
                c.r[0] = P114_4_ENTITY_MODE_126_OFFSET;
                c.r[3] = 74u;
                m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[7]));
                c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
                m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
                c.r[0] = 38u;
                m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[6]));
                c.r[3] = 6u;
                c.r[0] = 40u;
                m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));

                for (uint32_t off = 31u; off <= 35u; ++off) {
                    c.r[0] = off;
                    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[12]));
                }
                c.r[0] = 36u;
                m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[12]));

                c.r[0] = static_cast<uint32_t>(p114_4_exts_b(m.ld8(c.r[14] + P114_4_ENTITY_FLAGS7_OFFSET)));
                c.r[0] |= 16u;
                m.st8(c.r[14] + P114_4_ENTITY_FLAGS7_OFFSET, static_cast<uint8_t>(c.r[0]));

                c.r[0] = static_cast<uint32_t>(p114_4_exts_b(m.ld8(c.r[14] + P114_4_ENTITY_FLAGS5_OFFSET)));
                c.r[0] |= 8u;
                c.r[3] = 20u;
                c.r[4] = P114_4_SUB_OBJECT_OFFSET_00D4;
                c.r[5] = static_cast<uint32_t>(P114_4_DIVISOR_3);
                m.st8(c.r[14] + P114_4_ENTITY_FLAGS5_OFFSET, static_cast<uint8_t>(c.r[0]));
                c.r[4] += c.r[14];

                c.r[0] = static_cast<uint32_t>(p114_4_exts_b(m.ld8(c.r[14] + P114_4_ENTITY_FLAGS6_OFFSET)));
                c.r[0] |= 64u;
                m.st8(c.r[14] + P114_4_ENTITY_FLAGS6_OFFSET, static_cast<uint8_t>(c.r[0]));

                c.r[0] = P114_4_ENTITY_FIELD_008A_OFFSET;
                m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[12]));
                c.r[0] = P114_4_ENTITY_FIELD_95_OFFSET;
                m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[12]));
                c.r[0] += 33u; // 128
                m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));

                c.r[0] = P114_4_ENTITY_PARAM_114_OFFSET;
                c.r[3] = P114_4_CHILD_INIT_PARAM_005A0000;
                m.st32(c.r[4], c.r[3]);
                c.r[2] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[13] + c.r[0])));
                c.r[0] = P114_4_ENTITY_PARAM_116_OFFSET;
                c.r[3] = P114_4_SUB_0606DD04_ADDR;
                c.r[1] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[13] + c.r[0])));
                c.r[0] = c.r[5];
                call(c, 0x0604B720u, c.r[3]);

                c.r[0] <<= 1u;
                c.t = (static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[0])) ? 1u : 0u;
                if (c.t != 0u) {
                    c.r[0] = c.r[6];
                    m.st16(c.r[4] + 8u, static_cast<uint16_t>(c.r[0]));
                } else {
                    c.r[3] = P114_4_SUB_0606DD04_ADDR;
                    c.r[0] = P114_4_ENTITY_PARAM_114_OFFSET;
                    c.r[2] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[13] + c.r[0])));
                    c.r[0] = P114_4_ENTITY_PARAM_116_OFFSET;
                    c.r[1] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[13] + c.r[0])));
                    c.r[0] = c.r[5];
                    call(c, 0x0604B73Au, c.r[3]);

                    c.t = (static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[0])) ? 1u : 0u;
                    c.r[0] = (c.t != 0u) ? c.r[7] : static_cast<uint32_t>(P114_4_CHILD_SPEED_SLOW);
                    m.st16(c.r[4] + 8u, static_cast<uint16_t>(c.r[0]));
                }
            }
        }
    }

    c.r[0] = static_cast<uint32_t>(p114_4_exts_b(m.ld8(c.r[13] + P114_4_ENTITY_FLAGS5_OFFSET)));
    c.r[4] = 1u;
    c.t = ((c.r[0] & c.r[4]) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P114_4_ENTITY_MODE_126_OFFSET;
        c.r[3] = 60u;
        m.st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[12]));
        c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
        m.st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[4]));
        c.r[0] += 52u; // 128
        m.st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[3]));
    }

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

/// @brief Native override for `0x0605F98E`.
/// @details Runs entity state machine on `@(76, r4)` (`8`, `9`, `10`, or `0x06018AFE` dispatch),
/// calls `0x0600E380(r4, 0)` unless `@(24, r4 + 0x00D4) == 4`, decrements frame timer
/// `@(12, r4 + 0x00D4)` with sprite refresh via `0x060193CC`, and integrates velocity
/// `@(64, r4)` / `@(68, r4)` into `@(56, r4)` / `@(60, r4)`.
inline void native_0605F98E(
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

    c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[13] = P114_4_SUB_OBJECT_OFFSET_00D4;
    c.r[13] += c.r[14];
    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[14] + c.r[0])));

    c.t = (c.r[0] == 8u) ? 1u : 0u;
    c.r[4] = 1u; // Delay slot of bt/s 0x605f9b0
    if (c.t != 0u) {
        c.r[0] = static_cast<uint32_t>(p114_4_exts_b(m.ld8(c.r[14] + P114_4_ENTITY_FLAGS5_OFFSET)));
        c.t = ((c.r[0] & c.r[4]) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = 9u;
            c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
            m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
        }
    } else if ((c.t = (c.r[0] == 9u) ? 1u : 0u) != 0u) {
        c.r[0] = P114_4_ENTITY_TIMER_0080_OFFSET;
        c.r[3] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[14] + c.r[0])));
        c.r[3] -= 1u;
        m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
        c.r[3] = static_cast<uint32_t>(p114_4_exts_w(c.r[3]));
        c.t = (static_cast<int32_t>(c.r[3]) >= 0) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = 10u;
            c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
            m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
        }
    } else if ((c.t = (c.r[0] == 10u) ? 1u : 0u) != 0u) {
        c.r[0] = static_cast<uint32_t>(p114_4_exts_b(m.ld8(c.r[14] + P114_4_ENTITY_FLAGS5_OFFSET)));
        c.t = ((c.r[0] & c.r[4]) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = 6u;
            c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
            m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
        }
    } else {
        c.r[3] = P114_4_SUB_06018AFE_ADDR;
        c.r[4] = c.r[14];
        call(c, 0x0605FA12u, c.r[3]);

        if ((c.t = (c.r[0] == 0u) ? 1u : 0u) != 0u) {
            c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
            c.r[2] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[14] + c.r[0])));
            c.r[3] = 7u;
            c.t = (static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[3])) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[1] = P114_4_SUB_06060F74_ADDR;
                c.r[4] = c.r[14];
                call(c, 0x0605FA32u, c.r[1]);
            }
        } else if ((c.t = (c.r[0] == 1u) ? 1u : 0u) != 0u) {
            c.r[2] = 23u;
            c.r[0] = P114_4_ENTITY_MODE_126_OFFSET;
            c.r[3] = 6u;
            m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[2]));
            c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
            m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
        } else if ((c.t = (c.r[0] == 5u) ? 1u : 0u) != 0u) {
            c.r[4] = P114_4_DATA_06088D14_ADDR;
            c.r[1] = 24u;
            c.r[0] = P114_4_ENTITY_MODE_126_OFFSET;
            c.r[3] = 7u;
            m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[1]));
            c.r[6] = 32u;
            c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
            m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
            c.r[3] = P114_4_SUB_06013924_ADDR;
            c.r[5] = 75u;
            call(c, 0x0605FA5Au, c.r[3]);
            c.r[4] = 0u;
            c.r[0] = P114_4_ENTITY_VEL_X_32_OFFSET;
            m.st32(c.r[14] + c.r[0], c.r[4]);
            c.r[0] = P114_4_ENTITY_VEL_Y_32_OFFSET;
            m.st32(c.r[14] + c.r[0], c.r[4]);
            m.st32(c.r[14] + P114_4_ENTITY_FIELD_48_OFFSET, c.r[4]);
        }
    }

    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[13] + P114_4_SUB_OBJECT_STATE_24_OFFSET)));
    c.t = (c.r[0] == 4u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[2] = P114_4_SUB_0600E380_ADDR;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, 0x0605FA74u, c.r[2]);
    }

    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(m.ld16(c.r[13] + P114_4_SUB_OBJECT_TIMER_12_OFFSET)));
    c.r[0] -= 1u;
    m.st16(c.r[13] + P114_4_SUB_OBJECT_TIMER_12_OFFSET, static_cast<uint16_t>(c.r[0]));
    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(c.r[0]));
    c.t = (static_cast<int32_t>(c.r[0]) >= 0) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[2] = P114_4_SUB_060193CC_ADDR;
        c.r[4] = m.ld32(c.r[13]);
        call(c, 0x0605FA86u, c.r[2]);
        c.r[1] = P114_4_ENTITY_SPRITE_92_OFFSET;
        c.r[1] += c.r[14];
        m.st8(c.r[1], static_cast<uint8_t>(c.r[0]));
        c.r[0] = 20u;
        m.st16(c.r[13] + P114_4_SUB_OBJECT_TIMER_12_OFFSET, static_cast<uint16_t>(c.r[0]));
    }

    c.r[2] = m.ld32(c.r[14] + P114_4_ENTITY_POS_X_32_OFFSET);
    c.r[0] = P114_4_ENTITY_VEL_X_32_OFFSET;
    c.r[3] = m.ld32(c.r[14] + c.r[0]);
    c.r[0] = P114_4_ENTITY_VEL_Y_32_OFFSET;
    c.r[2] += c.r[3];
    m.st32(c.r[14] + P114_4_ENTITY_POS_X_32_OFFSET, c.r[2]);
    c.r[3] = m.ld32(c.r[14] + c.r[0]);
    c.r[1] = m.ld32(c.r[14] + P114_4_ENTITY_POS_Y_32_OFFSET);
    c.r[1] += c.r[3];
    m.st32(c.r[14] + P114_4_ENTITY_POS_Y_32_OFFSET, c.r[1]);

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace

bool dispatch_0th2_p100_119_s55(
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
        case 0x0604B676u: native_0604B676(c, m, call, tail, poll); return true;
        case 0x0605F98Eu: native_0605F98E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
