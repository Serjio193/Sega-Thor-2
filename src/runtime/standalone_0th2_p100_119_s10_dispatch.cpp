/// @file standalone_0th2_p100_119_s10_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 10.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p102_0th2_4.hpp"
#include "thor/game/p102_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06058926`.
/// @details On negative `r14 + 0x0080`, plays anim `22`, calls `0x06014C64`, and clears all
///          matching entities in the 43-entry array at `0x06089278`; otherwise if bit 0 of
///          `r14 + 5` is set, tears down `r13 + 4`/`r13 + 8` and tail-calls `0x0601BF98`.
inline void native_06058926(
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
    const uint32_t r9 = c.r[4];

    if (static_cast<int16_t>(m.ld16(r9 + 0x0080u)) < 0) {
        c.r[4] = r9;
        c.r[5] = 22u;
        call(c, 0x0605893Cu, P102_4_FUNC_0600B1E6);
        call(c, 0x06058942u, P102_4_FUNC_06014C64);

        uint32_t r14 = P102_4_ADDR_06089278;
        for (int32_t i = P102_4_ENTITY_ARRAY_COUNT; i > 0; --i) {
            if (r14 != r9 &&
                static_cast<int16_t>(m.ld16(r14)) > 0 &&
                (m.ld16(r14 + 2u) & 4u) != 0u) {
                c.r[4] = r14;
                call(c, 0x06058A96u, P102_4_FUNC_0601A7A4);
                m.st16(r14, 0u);
                const int32_t hp = static_cast<int16_t>(m.ld16(r14 + 88u));
                c.r[15] -= 4u;
                m.st32(c.r[15], static_cast<uint32_t>(hp));
                c.r[4] = r14;
                c.r[5] = 0u;
                c.r[6] = 0u;
                c.r[7] = 0u;
                call(c, 0x06058AA8u, P102_4_FUNC_0601CB3E);
                c.r[15] += 4u;
            }
            r14 += P102_4_ENTITY_STRIDE;
            if (i > 1) {
                poll();
            }
        }
        return;
    }

    if ((m.ld8(r9 + 5u) & 1u) != 0u) {
        const uint32_t r13 = r9 + 0x00D4u;
        c.r[4] = m.ld32(r13 + 4u);
        call(c, 0x0605895Cu, P102_4_FUNC_0601D0D4);
        const uint32_t p8 = m.ld32(r13 + 8u);
        if (p8 != 0u) {
            m.st16(p8, 0u);
        }
        c.r[4] = r9;
        c.r[5] = 27u;
        c.r[6] = P102_4_ADDR_06085F40;
        tail(c, P102_4_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0603B904`.
inline void native_0603B904(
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
    const uint32_t r12 = m.ld32(r13 + 8u);

    if (r12 == 0u) {
        c.r[6] = P102_5_ADDR_06085938;
        c.r[5] = 0u;
        c.r[4] = r14;
        tail(c, P102_5_FUNC_0601BF98);
        return;
    }

    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        call(c, 0x0603B940u, P102_5_FUNC_0603B5B4);
        c.r[4] = r14;
        c.r[5] = r12;
        call(c, 0x0603B948u, P102_5_FUNC_0601B488);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14;
        call(c, 0x0603B94Eu, P102_5_FUNC_0603B434);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 4u)));
        call(c, 0x0603B956u, P102_5_FUNC_0601B394);
        m.st8(r13 + 12u, static_cast<uint8_t>(c.r[0]));
        c.r[5] = 0x0100u;
        c.r[4] = 0x6C00u;
        call(c, 0x0603B960u, P102_5_FUNC_06004076);
        m.st32(r13, c.r[0]);
        const int32_t state = static_cast<int8_t>(m.ld8(r13 + 12u));
        if (state != static_cast<int16_t>(m.ld16(r14 + 76u))) {
            c.r[5] = static_cast<uint32_t>(state);
            c.r[4] = r14;
            tail(c, P102_5_FUNC_0600B1E6);
        }
        return;
    }

    m.st32(r14 + 48u, 0u);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 4u)));
    call(c, 0x0603B992u, P102_5_FUNC_0601B18C);
    const uint32_t stack_slot = c.r[0];
    c.r[5] = c.r[0];
    c.r[4] = r14;
    call(c, 0x0603B99Cu, P102_5_FUNC_0601ACF8);

    const int32_t r4s = static_cast<int32_t>(c.r[0]);
    uint32_t r11 = 0u;
    if (r4s >= 2 && r4s <= 5) {
        c.r[4] = r14;
        c.r[5] = stack_slot;
        c.r[6] = 0xFFFFFFFDu;
        c.r[7] = 0u;
        call(c, 0x0603B9B6u, P102_5_FUNC_0601B5C6);
        c.r[4] = c.r[0];
        call(c, 0x0603B9BEu, P102_5_FUNC_0601B1BA);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        r11 = 90u;
    } else {
        constexpr int32_t step = 0x4800;
        r11 = 5u;
        if (static_cast<int16_t>(m.ld16(r14 + 12u)) > 48 &&
            static_cast<int16_t>(m.ld16(r14 + 24u)) >
                static_cast<int16_t>(m.ld16(r12 + 24u)) +
                    (static_cast<int16_t>(m.ld16(r12 + 36u)) >> 2)) {
            if (static_cast<int16_t>(m.ld16(r14 + 24u)) >=
                static_cast<int16_t>(m.ld16(r12 + 24u)) +
                    (static_cast<int16_t>(m.ld16(r12 + 36u)) >> 1)) {
                m.st32(r14 + 52u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(r14 + 52u)) - step));
            }
        } else {
            m.st32(r14 + 52u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(r14 + 52u)) + step));
        }
    }

    c.r[5] = r11;
    c.r[4] = r14;
    call(c, 0x0603BA40u, P102_5_FUNC_0603B84E);

    c.r[4] = P102_5_ADDR_06088D14;
    call(c, 0x0603BA48u, P102_5_FUNC_060193A6);
    bool cond = (c.r[0] != 0u);
    if (!cond) {
        c.r[4] = P102_5_ADDR_06088E28;
        call(c, 0x0603BA52u, P102_5_FUNC_060193A6);
        cond = (c.r[0] != 0u);
    }
    if (cond) {
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(r13 + 12u)));
        c.r[4] = r14;
        call(c, 0x0603BA60u, P102_5_FUNC_0600E380);
    }

    c.r[4] = r12;
    call(c, 0x0603BA64u, P102_5_FUNC_060193A6);
    if (c.r[0] != 0u) {
        // 5th argument passed on SH-2 stack (`mov.l r0,@-r15` / `add #4,r15`).
        c.r[15] -= 4u;
        m.st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 4u))));
        c.r[5] = r12;
        c.r[6] = 0x0082u + 40u;
        c.r[7] = 0x0082u;
        c.r[4] = r14;
        call(c, 0x0603BA7Cu, P102_5_FUNC_0601BB50);
        c.r[15] += 4u;
        if (c.r[0] != 0u) {
            c.r[5] = r12;
            c.r[4] = r14;
            call(c, 0x0603BA8Au, P102_5_FUNC_0601B488);
            m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
            return;
        }
    }

    if (static_cast<int16_t>(m.ld16(r13 + 4u)) == static_cast<int16_t>(m.ld16(r13 + 6u))) {
        c.r[6] = P102_5_ADDR_06085938;
        c.r[5] = 9u;
        c.r[4] = r14;
        call(c, 0x0603BAA2u, P102_5_FUNC_0601BF98);
        m.st16(r14 + 128u, static_cast<uint16_t>(p102_5_cooldown_120_sub_6x(m.ld8(r14 + 97u))));
    }
}

/// @brief Native override for `0x0604F0C6`.
inline void native_0604F0C6(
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
    const uint32_t r13 = c.r[4];
    const uint32_t r14 = r13 + 0x00D4u;

    if (static_cast<int16_t>(m.ld16(r13 + 0x0080u)) < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 76u)) + 1);
        c.r[4] = r13;
        call(c, 0x0604F0EAu, P102_5_FUNC_0600B1E6);
        m.st8(r13 + 7u, m.ld8(r13 + 7u) | 16u);
        m.st32(r13 + 0x00B4u, P102_5_FUNC_0604FA82);
        m.st32(r13 + 0x00B0u, P102_5_FUNC_0604FA48);
        c.r[4] = r14 + 12u;
        call(c, 0x0604F104u, P102_5_FUNC_0601C534);
        m.st16(r14, 0u);
        m.st16(r14 + 2u, 90u);
        m.st16(r14 + 4u, 38u);
        m.st16(r13 + 0x0080u, 38u);
        m.st16(r14 + 6u, 90u);
        m.st32(r14 + 8u, 0x0002A000u);
        c.r[4] = r13;
        tail(c, P102_5_FUNC_0604D2BE);
        return;
    }

    // Offset 0x00B4 - 52 = 128 = 0x0080.
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r13 + 128u)) - 1);
    m.st16(r13 + 128u, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        const int16_t v4 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r14 + 4u)) - 1);
        m.st16(r14 + 4u, static_cast<uint16_t>(v4));
        m.st16(r13 + 0x0080u, static_cast<uint16_t>(p102_5_div2_trunc(v4)));
        m.st32(r14 + 8u, m.ld32(r14 + 8u) + 0x1D00u);
        if (static_cast<int16_t>(m.ld16(r14 + 4u)) < 0) {
            c.r[6] = P102_5_ADDR_06085DD4;
            c.r[5] = 9u;
            c.r[4] = r13;
            tail(c, P102_5_FUNC_0601BF98);
            return;
        }
        call(c, 0x0604F1AEu, P102_5_FUNC_06009F44);
        const uint32_t arg4 = (c.r[0] & 56u) + static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 88u)));
        c.r[15] -= 4u;
        m.st32(c.r[15], arg4);
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(m.ld32(r14 + 8u)) >> 8);
        c.r[6] = 0u;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 6u)));
        c.r[4] = r13;
        call(c, 0x0604F1D8u, P102_5_FUNC_0601CC22);
        c.r[15] += 4u;
        if (c.r[0] != 0u) {
            c.r[4] = c.r[0];
            c.r[5] = 51u;
            c.r[6] = 30u;
            call(c, 0x0604F1E8u, P102_5_FUNC_06013924);
        }
        const int16_t v6 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r14 + 6u)) + 0x0080);
        m.st16(r14 + 6u, static_cast<uint16_t>(p102_5_wrap_angle_180(v6)));
    }

    if ((static_cast<int16_t>(m.ld16(P102_5_ADDR_06088B0A)) & 31) == 0 &&
        static_cast<int16_t>(m.ld16(r14)) < 8) {
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 2u)));
        c.r[5] = 37u;
        c.r[4] = r14 + 12u;
        call(c, 0x0604F21Au, P102_5_FUNC_0601C53A);
        const int16_t v2 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r14 + 2u)) + 0x00E1);
        m.st16(r14 + 2u, static_cast<uint16_t>(p102_5_wrap_angle_180(v2)));
        m.st16(r14, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14)) + 1));
        c.r[6] = 0x00F0u;
        c.r[5] = 122u;
        c.r[4] = r13;
        call(c, 0x0604F23Eu, P102_5_FUNC_06013924);
    }

    if ((static_cast<int16_t>(m.ld16(P102_5_ADDR_06088B0A)) & 1) != 0) {
        c.r[5] = 3u;
        c.r[4] = r14 + 12u;
        call(c, 0x0604F250u, P102_5_FUNC_0601C638);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = r14 + 12u;
        call(c, 0x0604F25Au, P102_5_FUNC_0601C594);
        c.r[5] = 1u;
        c.r[4] = r14 + 12u;
        call(c, 0x0604F264u, P102_5_FUNC_0601C558);
        const int16_t v2 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r14 + 2u)) + 1);
        m.st16(r14 + 2u, static_cast<uint16_t>(p102_5_wrap_angle_180(v2)));
    }
}

} // namespace

bool dispatch_0th2_p100_119_s10(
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
        case 0x06058926u: native_06058926(c, m, call, tail, poll); return true;
        case 0x0603B904u: native_0603B904(c, m, call, tail, poll); return true;
        case 0x0604F0C6u: native_0604F0C6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
