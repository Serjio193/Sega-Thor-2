/// @file standalone_0th2_p100_119_s56_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 56.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p114_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06072ED6`.
/// @details Waits for sound slot at `0x25A00000 + ld32(0x25A00404) + (ld32(r4 + 24) << 4)` to clear,
/// computes pitch/octave fields via `0x0606DDB8`/`0x06073550`, builds an 8-byte packet on stack,
/// submits it via `0x06072E8C`, and writes `0x8A` to the slot header.
inline void native_06072ED6(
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

    c.r[0] = 108u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[12] = P114_5_SND_MASK_3BIT;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[9]);
    c.r[9] = c.r[5];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[8]);
    c.r[8] = c.r[6];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u;

    c.r[11] = P114_5_SUB_06072D70_ADDR;
    c.r[4] = m.ld32(c.r[4]);
    c.r[10] = c.r[4] + 52u;
    c.r[0] = m.ld32(c.r[10] + c.r[0]);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[14] = c.r[4]; // Delay slot of bf/s 0x6072f04

    if (c.t == 0u) {
        c.r[13] = m.ld32(c.r[14] + 24u) << 4;
        c.r[3] = m.ld32(P114_5_SND_BASE_PTR_ADDR);
        c.r[13] += c.r[3];
        c.r[2] = P114_5_SND_RING_BASE_ADDR;
        c.r[13] += c.r[2];

        while (true) {
            c.r[2] = m.ld8(c.r[13]);
            c.t = (c.r[2] == 0u) ? 1u : 0u;
            if (c.t != 0u) {
                break;
            }
            c.r[4] = P114_5_SND_WAIT_ARG_100;
            call(c, 0x06072F28u, c.r[11]);
            poll();
        }

        c.r[0] = 124u;
        c.r[1] = P114_5_SND_SAMPLE_RATE_HZ;
        c.r[3] = P114_5_SUB_0606DDB8_ADDR;
        c.r[6] = m.ld32(c.r[10] + c.r[0]);
        c.r[0] = c.r[6] + 1u;
        call(c, 0x06072F3Eu, c.r[3]);

        c.r[4] = P114_5_SND_PITCH_TABLE_ADDR + c.r[0];
        c.r[3] = P114_5_SUB_06073550_ADDR;
        c.r[4] = static_cast<uint32_t>(p114_5_exts_b(m.ld8(c.r[4])));
        c.r[0] = P114_5_SND_SAMPLE_RATE_HZ;
        c.r[1] = c.r[4];
        call(c, 0x06072F4Cu, c.r[3]);

        c.r[5] = c.r[0];
        c.r[2] = P114_5_SUB_0606DDB8_ADDR;
        c.r[6] -= c.r[5];
        c.r[6] <<= 10;
        c.r[1] = c.r[6];
        call(c, 0x06072F5Au, c.r[2]);

        c.r[5] = c.r[0];
        c.r[3] = m.ld32(c.r[14] + 28u) & c.r[12];
        c.r[3] &= 0xFFu;
        c.r[0] = c.r[3];
        m.st8(c.r[15] + 2u, static_cast<uint8_t>(c.r[0]));

        c.r[0] = c.r[9];
        c.t = (c.r[0] == 0xFFFFFFFFu) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[2] = (m.ld32(c.r[14] + 44u) & c.r[12]) << 5;
            c.r[0] = m.ld32(c.r[14] + 40u) & P114_5_SND_MASK_5BIT;
            c.r[2] = (c.r[2] | c.r[0]) & 0xFFu;
            c.r[0] = c.r[2];
        } else {
            c.r[9] = (c.r[9] & c.r[12]) << 5;
            c.r[2] = P114_5_SND_MASK_5BIT;
            c.r[8] &= c.r[2];
            c.r[9] = (c.r[9] | c.r[8]) & 0xFFu;
            c.r[0] = c.r[9];
        }
        m.st8(c.r[15] + 3u, static_cast<uint8_t>(c.r[0]));

        c.r[0] = static_cast<uint32_t>(-static_cast<int32_t>(c.r[4])) & 15u;
        c.r[1] = c.r[15] + 4u;
        c.r[6] = 8u;
        c.r[3] = P114_5_SND_MASK_10BIT;
        c.r[5] &= c.r[3];
        c.r[0] = ((c.r[0] << 11) | c.r[5]) & 0xFFFFu;
        c.r[5] = c.r[15];
        m.st16(c.r[1], static_cast<uint16_t>(c.r[0]));
        c.r[3] = 0u;
        c.r[0] = 0u;
        m.st8(c.r[15] + 6u, 0u);
        m.st8(c.r[15] + 7u, 0u);
        c.r[4] = c.r[13];
        call(c, 0x06072FC4u, P114_5_SUB_06072E8C_ADDR);

        c.r[2] = P114_5_SND_COMMIT_TAG;
        m.st8(c.r[13], static_cast<uint8_t>(c.r[2]));
    }

    c.r[15] += 8u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x06028AA6`.
/// @details Runs `0x0600E380(r4, 0)`. If `@(82, r4) == 16` and `(@(5, r4) & 4) != 0`,
/// spawns/initializes sub-entity at `*(r4 + 0x00D4)`, aims toward target or facing direction,
/// and invokes `0x06013924(r4, 48, 32)`. Finally, if `(@(5, r4) & 1) != 0`, resets mode/timer.
inline void native_06028AA6(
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
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[3] = P114_5_SUB_OBJECT_OFFSET_00D4;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] += c.r[13];
    m.st32(c.r[15], c.r[3]);

    c.r[4] = c.r[13];
    call(c, 0x06028AC0u, P114_5_SUB_0600E380_ADDR);

    c.r[0] = static_cast<uint32_t>(p114_5_exts_w(m.ld16(c.r[13] + 82u)));
    c.t = (c.r[0] == 16u) ? 1u : 0u;
    c.r[12] = 1u; // Delay slot of bf/s 0x6028ba4

    if (c.t != 0u) {
        c.r[0] = static_cast<uint32_t>(p114_5_exts_b(m.ld8(c.r[13] + 5u)));
        c.t = ((c.r[0] & 4u) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[14] = m.ld32(m.ld32(c.r[15]));
            c.r[0] = static_cast<uint32_t>(p114_5_exts_w(m.ld16(c.r[14])));
            c.t = (c.r[0] == 0xFFFFFFFFu) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[5] = c.r[14];
                c.r[4] = c.r[13];
                call(c, 0x06028AE2u, P114_5_SUB_06019386_ADDR);

                c.r[6] = P114_5_SPAWN_ARG6_ADDR;
                c.r[5] = P114_5_SPAWN_ARG5_ADDR;
                c.r[4] = c.r[14];
                call(c, 0x06028AECu, P114_5_SUB_06019A34_ADDR);

                c.r[2] = 2u;
                m.st8(c.r[14] + 30u, static_cast<uint8_t>(c.r[2]));
                c.r[3] = 0u;
                c.r[6] = 4u;
                m.st16(c.r[14] + 38u, static_cast<uint16_t>(c.r[12]));
                c.r[5] = 11u;
                m.st16(c.r[14] + 40u, static_cast<uint16_t>(c.r[12]));
                m.st8(c.r[14] + 92u, static_cast<uint8_t>(c.r[3]));
                c.r[4] = c.r[14];
                call(c, 0x06028B0Au, P114_5_SUB_0600B204_ADDR);

                c.r[6] = 0x0080u;
                c.r[5] = c.r[6] + 16u;
                c.r[4] = c.r[13];
                call(c, 0x06028B16u, P114_5_SUB_06019DDC_ADDR);

                c.t = (c.r[0] == 0u) ? 1u : 0u;
                c.r[4] = c.r[0]; // Delay slot of bt/s 0x6028b70
                if (c.t == 0u) {
                    c.r[3] = m.ld32(c.r[4] + 16u);
                    m.st32(c.r[14] + 16u, c.r[3]);
                    c.r[2] = m.ld32(c.r[4] + 20u);
                    c.r[3] = c.r[4] + 36u;
                    m.st32(c.r[14] + 20u, c.r[2]);
                    c.r[0] = static_cast<uint32_t>(p114_5_exts_w(m.ld16(c.r[4] + 24u)));
                    c.r[3] = static_cast<uint32_t>(p114_5_exts_w(m.ld16(c.r[3])));
                    c.r[2] = P114_5_VEL_TARGET_FF00;
                    c.t = c.r[3] & 1u;
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(c.r[3]) >> 1);
                    c.r[0] = (c.r[0] + c.r[3]) << 16;
                    c.r[3] = P114_5_SUB_0600DEDC_ADDR;
                    m.st32(c.r[14] + 24u, c.r[0]);
                    m.st32(c.r[14] + 60u, c.r[2]);
                    c.r[4] = c.r[14];
                    call(c, 0x06028B3Eu, c.r[3]);
                } else {
                    c.r[5] = P114_5_VEL_POS_400000;
                    c.r[4] = P114_5_VEL_NEG_C00000;
                    c.r[0] = static_cast<uint32_t>(p114_5_exts_b(m.ld8(c.r[13] + 92u)));
                    uint32_t vel_off = 0u;
                    uint32_t vel_val = 0u;
                    if (p114_5_dir_to_vel(static_cast<int32_t>(c.r[0]), vel_off, vel_val)) {
                        m.st32(c.r[14] + vel_off, vel_val);
                    }
                    c.t = 1u;
                }
            }

            c.r[6] = 32u;
            c.r[5] = 48u;
            c.r[4] = c.r[13];
            call(c, 0x06028BA4u, P114_5_SUB_06013924_ADDR);
        }
    }

    c.r[0] = static_cast<uint32_t>(p114_5_exts_b(m.ld8(c.r[13] + 5u)));
    c.t = ((c.r[0] & c.r[12]) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        call(c, 0x06028BB0u, P114_5_SUB_06018460_ADDR);
        c.r[5] = 60u;
        c.r[4] = c.r[13];
        c.r[3] = 0u;
        m.st16(c.r[4] + 126u, static_cast<uint16_t>(c.r[12]));
        c.r[0] = 76u;
        m.st16(c.r[4] + c.r[0], static_cast<uint16_t>(c.r[3]));
        c.r[0] += 52u;
        m.st16(c.r[4] + c.r[0], static_cast<uint16_t>(c.r[5]));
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

} // namespace

bool dispatch_0th2_p100_119_s56(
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
        case 0x06072ED6u: native_06072ED6(c, m, call, tail, poll); return true;
        case 0x06028AA6u: native_06028AA6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
