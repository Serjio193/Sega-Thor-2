/// @file standalone_0th2_p100_119_helpers_1.cpp
/// @brief Shared P100..P119 helpers chunk 1.

#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p100_0th2_4.hpp"
#include "thor/game/p101_0th2_2.hpp"
#include "thor/game/p105_0th2_2.hpp"
#include "thor/game/p106_0th2_2.hpp"
#include "thor/game/p106_0th2_3.hpp"
#include "thor/game/p110_0th2_5.hpp"

namespace thor::runtime::detail {

/// @brief Helper for the `0x060120B8` tail-branch target inside `0x06011D80`.
void native_060120B8(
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
    const uint32_t r14 = c.r[4];

    // Update X velocity (`+64`) and X position (`+56`)
    c.r[4] = P101_2_STEP_5555;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 90u))));
    call(c, 0x060120C8u, P101_2_FUNC_06004076);
    c.r[5] = c.r[0];
    c.r[4] = m.ld32(r14 + 64u);
    call(c, 0x060120D0u, P101_2_FUNC_06012F3A);
    m.st32(r14 + 64u, c.r[0]);
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));

    // Update Y velocity (`+68`) and Y position (`+60`)
    c.r[4] = P101_2_STEP_49D0;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 90u))));
    call(c, 0x060120EAu, P101_2_FUNC_06004076);
    c.r[5] = c.r[0];
    c.r[4] = m.ld32(r14 + 68u);
    call(c, 0x060120F2u, P101_2_FUNC_06012F3A);
    m.st32(r14 + 68u, c.r[0]);
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));

    if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
        c.r[4] = r14;
        tail(c, P101_2_FUNC_06012D90);
    }
}

/// @brief Native helper for `0x06017B52` (tail-branched from `0x0601772C`).
/// @details Entry expects `r4` (entity pointer) and `r5` (16-bit minimum Z).
///          Calls `0x0600DF24(r4)`, validates `ld32(r4 + 72)` against `0x00080000`
///          and `ld32(r4 + 0x00BC)` (returns `1` on mismatch), queries `0x0600E1E4(r4)`
///          for Z, checks `0xC0000000` when `min_z <= 0`, clamps Z up to `min_z` when
///          `min_z > 0`, writes `r4 + 24` / `r4 + 42`, and updates `r4 + 12` and
///          `r4 + 44` via `0x0600E0D0` and `0x0600E158`. Returns `0` on success.
void native_06017B52(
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
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const int16_t min_z = static_cast<int16_t>(c.r[5]);

    c.r[4] = r14;
    call(c, 0x06017B62u, P105_2_FUNC_0600DF24);

    const uint32_t flags72 = m.ld32(r14 + 72u);
    const uint32_t flags_bc = m.ld32(r14 + 0x00BCu);
    if ((flags72 & P105_2_FLAG_00080000) != 0u || flags_bc != flags72) {
        c.r[0] = 1u;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    call(c, 0x06017B84u, P105_2_FUNC_0600E1E4);
    int16_t z_val = static_cast<int16_t>(c.r[0]);

    if (min_z <= 0) {
        if ((m.ld32(r14 + 0x00BCu) & P105_2_FLAG_C0000000) != 0u) {
            c.r[0] = 1u;
            c.r[14] = saved_r14;
            return;
        }
    } else {
        z_val = p105_2_clamp_min_z_i16(z_val, min_z);
    }

    const uint32_t z_fp = p105_2_shll16_i16(z_val);
    m.st32(r14 + 24u, z_fp);
    m.st16(r14 + 42u, m.ld16(r14 + 24u));

    c.r[4] = r14;
    call(c, 0x06017BB8u, P105_2_FUNC_0600E0D0);
    m.st32(r14 + 12u, c.r[0]);

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
    call(c, 0x06017BC8u, P105_2_FUNC_0600E158);
    m.st32(r14 + 44u, c.r[0]);

    c.r[0] = 0u;
    c.r[14] = saved_r14;
}

/// @brief Internal tail block `0x06035D5C` reached from `0x06035D1C` when `s16(r14+0x80) < 0`.
void native_06035D5C(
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
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    call(c, 0x06035D6Cu, P100_4_FUNC_0600B1E6);
    const uint8_t dir = static_cast<uint8_t>(static_cast<int8_t>(m.ld8(r14 + 101u)) ^ 2);
    m.st8(r14 + 92u, dir);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
    call(c, 0x06035D80u, P100_4_FUNC_0601B1BA);
    m.st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));
    m.st16(r14 + 0x008Au, 0u);
    m.st32(r14 + 48u, 0u);
    m.st16(r13 + 22u, 0u);
    m.st8(r13 + 15u, 1u);
    const int32_t val = 14 - (static_cast<int32_t>(m.ld8(r14 + 97u)) << 1);
    m.st16(r14 + 128u, static_cast<uint16_t>(val));
}

/// @brief Internal tail block `0x06035DAA` dispatching state transitions after `0x06035C4C`.
void native_06035DAA(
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
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t state = c.r[5];
    const int16_t local4 = static_cast<int16_t>(c.r[6]);
    const int16_t local0 = static_cast<int16_t>(c.r[7]);

    auto dispatch_spawn = [&]() {
        m.st16(r14 + 114u, 0u);
        m.st32(r13 + 24u, 0u);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(local4));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(local0));
        native_06035E88(c, m, call, tail, poll);
    };

    const uint32_t r0 = state + 1u;
    if (r0 == 0u || r0 == 2u) {
        return;
    }
    if (r0 == 1u) {
        if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
            m.st8(r13 + 15u, 0u);
            const int16_t hp = static_cast<int16_t>(m.ld16(r14 + 0x0080u));
            if (hp > 0) {
                m.st16(r14 + 0x0080u, static_cast<uint16_t>(hp - 1));
            } else {
                const uint32_t r5 = m.ld32(r13 + 24u);
                if (r5 == 0u || static_cast<int8_t>(m.ld8(r5)) > -2) {
                    dispatch_spawn();
                    return;
                }
                c.r[4] = r14; c.r[5] = 8u; c.r[6] = P100_4_ADDR_060857BC;
                tail(c, P100_4_FUNC_0601BF98);
                return;
            }
        }
        const int16_t timer = static_cast<int16_t>(m.ld16(r13 + 22u) - 1u);
        m.st16(r13 + 22u, static_cast<uint16_t>(timer));
        if (timer > 0) {
            return;
        }
        call(c, 0x06035E3Eu, P100_4_FUNC_06009F44);
        m.st16(r13 + 22u, static_cast<uint16_t>((c.r[0] & 7u) + 12u));
        call(c, 0x06035E48u, P100_4_FUNC_06009F44);
        c.r[4] = r14;
        c.r[5] = 0x00CBu + (c.r[0] & 1u);
        c.r[6] = 30u;
        tail(c, P100_4_FUNC_06013924);
        return;
    }
    if (r0 == 3u) {
        dispatch_spawn();
    }
}

/// @brief Internal tail block `0x06035E88` spawning and initializing a child entity.
void native_06035E88(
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
    const uint32_t r11 = c.r[4];
    const int16_t arg5 = static_cast<int16_t>(c.r[5]);
    const int16_t arg6 = static_cast<int16_t>(c.r[6]);
    const int32_t r12 = arg5;
    if (r12 >= 0) {
        call(c, 0x06035EACu, P100_4_FUNC_0601715E);
        const uint32_t child = c.r[0];
        if (child != 0u) {
            c.r[0] = 0x0114u; c.r[1] = child; c.r[2] = r11;
            call(c, 0x06035EBCu, P100_4_FUNC_0606DF28);
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(child))));
            c.r[5] = child;
            call(c, 0x06035EC8u, P100_4_FUNC_060166A2);
            if (c.r[0] != 0u) {
                m.st16(child, 0u);
            } else {
                const uint32_t c_ext = child + 0x00D4u;
                m.st32(child + 8u, 0u);
                m.st8(child + 99u, 0u);
                m.st16(child + 0x008Au, 0u);
                const uint32_t pos = m.ld32(child + 24u) +
                    static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r11 + 36u))) << 1);
                m.st32(child + 24u, pos);
                m.st16(child + 42u, m.ld16(child + 24u));
                c.r[4] = child;
                call(c, 0x06035F0Cu, P100_4_FUNC_0600DEDC);
                m.st32(c_ext, 0x00016000u + (static_cast<uint32_t>(m.ld8(child + 97u)) << 9));
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(child + 92u))));
                call(c, 0x06035F28u, P100_4_FUNC_0601B1BA);
                m.st16(c_ext + 8u, static_cast<uint16_t>(c.r[0]));
                c.r[4] = child;
                call(c, 0x06035F30u, P100_4_FUNC_060356B8);
                m.st32(child + 56u, m.ld32(child + 56u) + m.ld32(child + 64u));
                m.st32(child + 60u, m.ld32(child + 60u) + m.ld32(child + 68u));
                m.st8(child + 7u, m.ld8(child + 7u) | 16u);
                c.r[4] = child;
                c.r[5] = static_cast<uint32_t>(r12);
                c.r[6] = P100_4_ADDR_060857BC;
                call(c, 0x06035F62u, P100_4_FUNC_0601BF98);
                if (r12 == 25) {
                    m.st16(c_ext + 12u, 0x030Cu);
                } else if (r12 == 33) {
                    m.st16(c_ext + 12u, 0x00F0u);
                }
                m.st32(child + 48u, 0x000D4000u);
            }
        }
    }
    c.r[4] = r11;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(arg6));
    c.r[6] = P100_4_ADDR_060857BC;
    tail(c, P100_4_FUNC_0601BF98);
}

/// @brief Internal helper `0x0603A7C2`: stores `uint8_t(r5)` to `r4 + 0xD9` and updates `ld32(r4 + 0xD4)`.
void native_0603A7C2(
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
    const uint32_t base = c.r[4] + 0x00D4u;
    m.st8(base + 5u, static_cast<uint8_t>(c.r[5]));
    const uint32_t next = p106_2_update_flags_0603a7c2(m.ld32(base));
    m.st32(base, next);
    c.r[0] = next;
    c.r[1] = next & 0xFFFFFFFBu;
    c.r[2] = 0xFFFFFFFBu;
    c.r[3] = 0x00D4u;
    c.r[4] = base;
}

/// @brief Local helper `0x0603C204` (`bsr` from `0x0603C09A`).
/// @details Entry expects `r4` (entity pointer) and `r5` (state byte). Writes `uint8(r5)`
///          to `r4 + 0x00D8`, updates `ld32(r4 + 0x00D4) = (ld32(...) & ~4u) | 11u`, and
///          tail-jumps to `ld32(0x06085968 + (int8(r5) << 2))` with `r4` intact.
void native_0603C204(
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
    const uint8_t state_b = static_cast<uint8_t>(c.r[5]);
    const uint32_t r5 = c.r[4] + 0x00D4u;
    m.st8(r5 + 4u, state_b);
    m.st32(r5, (m.ld32(r5) & 0xFFFFFFFBu) | 11u);
    const int32_t state_idx = static_cast<int32_t>(static_cast<int8_t>(state_b));
    const uint32_t target = m.ld32(P106_3_ADDR_06085968 + static_cast<uint32_t>(state_idx << 2));
    tail(c, target);
}

/// @brief Internal tail target `0x06049050` reached from `0x06048F98` (case 2).
void native_06049050_tail(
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
    const uint32_t arg_r4 = c.r[4];

    for (uint32_t idx = 0u; idx < 20u; ++idx) {
        c.r[4] = 60u;
        call(c, 0x06049078u, P110_5_FUNC_06019344);
        const uint32_t r14 = c.r[0];
        if (r14 == 0u) {
            break;
        }

        c.r[4] = arg_r4;
        c.r[5] = r14;
        call(c, 0x06049086u, P110_5_FUNC_06019386);

        m.st8(r14 + 30u, 2u);
        m.st16(r14 + 126u, 4u);
        m.st16(r14 + 76u, static_cast<uint16_t>(idx));
        m.st16(r14 + 88u, 66u);
        m.st16(r14 + 90u, 66u);
        m.st16(r14 + 38u, 8u);
        m.st16(r14 + 40u, 8u);
        m.st8(r14 + 143u, 0u);

        const uint32_t tbl = p110_5_spawn_table_addr(idx);
        const uint32_t vx = m.ld32(tbl);
        const uint32_t vy = m.ld32(tbl + 4u);
        m.st32(r14 + 64u, vx);
        m.st32(r14 + 68u, vy);

        const uint32_t dx = static_cast<uint32_t>(25 * static_cast<int32_t>(vx));
        const uint32_t dy = static_cast<uint32_t>(25 * static_cast<int32_t>(vy));
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + dx);
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + dy);

        m.st32(r14 + 48u, 0u);
        m.st32(r14 + 8u, 0u);
        m.st16(r14 + P110_5_ENTITY_EXT_OFFSET, m.ld16(tbl + 8u));

        if (idx + 1u < 20u) {
            poll();
        }
    }
}

} // namespace thor::runtime::detail
