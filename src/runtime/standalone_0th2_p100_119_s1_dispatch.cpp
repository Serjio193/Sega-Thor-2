/// @file standalone_0th2_p100_119_s1_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 1.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p100_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06021E40`.
inline void native_06021E40(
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
    constexpr int32_t r12 = 0x530A;
    constexpr int32_t r13 = 0x6000;

    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 11 &&
        (static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
        m.st16(r14 + 76u, 12u);
        m.st16(r14 + 128u, 30u);
        c.r[4] = r14;
        c.r[5] = 0x00030000u;
        call(c, 0x06021E72u, P100_1_FUNC_0601980E);
        c.r[4] = r14;
        c.r[5] = 65u;
        c.r[6] = 32u;
        tail(c, P100_1_FUNC_06013924);
        return;
    }

    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 12) {
        const int16_t timer = static_cast<int16_t>(m.ld16(r14 + 128u) - 1u);
        m.st16(r14 + 128u, static_cast<uint16_t>(timer));
        if (timer == 0) {
            c.r[4] = r14;
            c.r[5] = 13u;
            call(c, 0x06021FEAu, P100_1_FUNC_0600B1E6);
        } else {
            c.r[4] = r14;
            c.r[5] = 2u;
            call(c, 0x06021EB0u, P100_1_FUNC_0600E380);
            if (m.ld8(r14 + 97u) >= 4u &&
                (static_cast<int16_t>(m.ld16(P100_1_ADDR_06096A30)) & 64) != 0 &&
                static_cast<int16_t>(m.ld16(P100_1_ADDR_06088D14 + 118u)) != 0) {
                c.r[4] = (m.ld8(r14 + 97u) == 7u) ? 4u : 16u;
                call(c, 0x06021EE4u, P100_1_FUNC_060186F0);
                call(c, 0x06021EEAu, P100_1_FUNC_06019A6C);
                m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
                c.r[4] = r14;
                c.r[5] = 0x00030000u;
                call(c, 0x06021EF8u, P100_1_FUNC_0601980E);
                m.st16(r14 + 128u, 30u);
                c.r[4] = r14;
                c.r[5] = 65u;
                c.r[6] = 32u;
                call(c, 0x06021F0Au, P100_1_FUNC_06013924);
            }
            if (static_cast<int16_t>(m.ld16(r14 + 128u)) > 20) {
                p100_1_accel_32(m, r14 + 64u, 0x0000C000);
                p100_1_accel_32(m, r14 + 68u, 0x0000A614);
            } else {
                p100_1_damp_32(m, r14 + 64u, r13, false);
                p100_1_damp_32(m, r14 + 68u, r12, false);
            }
            m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
            m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        }
    }

    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 13) {
        if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
            call(c, 0x06021FFEu, P100_1_FUNC_06018460);
            c.r[4] = r14;
            tail(c, P100_1_FUNC_06021934);
            return;
        }
        p100_1_damp_32(m, r14 + 64u, r13, true);
        p100_1_damp_32(m, r14 + 68u, r12, true);
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    }
}

/// @brief Native override for `0x06027FE4`.
inline void native_06027FE4(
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

    if (static_cast<int8_t>(m.ld8(r14 + 30u)) == 1) {
        m.st8(r14 + 30u, 0u);
        m.st8(P100_1_ADDR_060917BF, 0u);
        call(c, 0x06028018u, P100_1_FUNC_0601844C);
        m.st8(P100_1_ADDR_060917BE, 1u);
        m.st8(P100_1_ADDR_060917C0, 0u);
        m.st16(r14 + 76u, 5u);
        m.st16(r14 + 126u, 0u);
        const uint8_t v97 = m.ld8(P100_1_ADDR_06088701);
        m.st8(r14 + 97u, v97);
        m.st16(r14 + 108u, p100_1_scale_19(v97));
        m.st16(r14 + 118u, 16u);
        m.st16(r13 + 10u, 0u);
        m.st16(r13 + 20u, 30u);
        m.st16(r13 + 22u, 30u);
        if (static_cast<int8_t>(m.ld8(P100_1_ADDR_06096523)) == 2) {
            c.r[4] = r14;
            c.r[5] = 113u;
            c.r[6] = 32u;
            tail(c, P100_1_FUNC_06013924);
        }
        return;
    }

    if (static_cast<int8_t>(m.ld8(P100_1_ADDR_06088B00)) != 0) {
        m.st8(P100_1_ADDR_06088B00, 0u);
        m.st8(P100_1_ADDR_060917BE, 0u);
        c.r[4] = P100_1_ADDR_06088B00;
        call(c, 0x0602808Au, P100_1_FUNC_0601844C);
        m.st16(r13 + 10u, 0u);
        m.st8(P100_1_ADDR_060917C0, 0u);
        m.st16(r14 + 126u, 1u);
        m.st16(r14 + 76u, 0u);
        m.st16(r14 + 128u, 30u);
        m.st8(r14 + 98u, 0u);
        return;
    }

    if (static_cast<int8_t>(m.ld8(r14 + 98u)) != 0) {
        m.st16(r14 + 80u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 80u)) + 1));
        m.st8(r14 + 98u, static_cast<uint8_t>(static_cast<int8_t>(m.ld8(r14 + 98u)) - 1));
        return;
    }

    if (static_cast<int8_t>(m.ld8(r14 + 30u)) == 0) {
        const uint8_t v97 = m.ld8(P100_1_ADDR_06088701);
        m.st8(r14 + 97u, v97);
        if (static_cast<int8_t>(m.ld8(P100_1_ADDR_060917BE)) == 0 && v97 >= 4u) {
            c.r[4] = 0x0091u;
            call(c, 0x06028116u, P100_1_FUNC_0601813A);
            if (c.r[0] == 0u) {
                c.r[4] = 0x00CDu;
                call(c, 0x06028122u, P100_1_FUNC_06005CB6);
            }
        }
        if (static_cast<int16_t>(m.ld16(r13 + 20u)) != 0) {
            m.st16(r13 + 20u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r13 + 20u)) - 1));
        }
        if (static_cast<int16_t>(m.ld16(r13 + 22u)) != 0) {
            m.st16(r13 + 22u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r13 + 22u)) - 1));
        }
        if (static_cast<int16_t>(m.ld16(r13 + 26u)) != 0) {
            m.st16(r13 + 26u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r13 + 26u)) - 1));
        }
        c.r[4] = r14;
        c.r[5] = 3u;
        call(c, 0x0602814Eu, P100_1_FUNC_0601870A);
        call(c, 0x06028158u, P100_1_FUNC_0601847C);

        switch (c.r[0]) {
        case 1u:
            if (static_cast<int8_t>(m.ld8(P100_1_ADDR_060917BE)) == 0) {
                c.r[4] = 0x00F0u;
                call(c, 0x0602817Au, P100_1_FUNC_0601936A);
                m.st32(r13, c.r[0]);
                if (c.r[0] != 0u) {
                    m.st8(P100_1_ADDR_060917BE, 1u);
                    c.r[4] = 0x00A0u;
                    call(c, 0x06028186u, P100_1_FUNC_060186F0);
                    c.r[4] = r14;
                    c.r[5] = 10u;
                    c.r[6] = 1u;
                    call(c, 0x0602818Eu, P100_1_FUNC_0600B204);
                }
            }
            break;
        case 2u:
            if (static_cast<int8_t>(m.ld8(P100_1_ADDR_060917BE)) == 0) {
                m.st8(P100_1_ADDR_060917BE, 1u);
                c.r[4] = 0x00A0u;
                call(c, 0x0602819Eu, P100_1_FUNC_060186F0);
                c.r[4] = r14;
                c.r[5] = 12u;
                c.r[6] = 6u;
                call(c, 0x060281A6u, P100_1_FUNC_0600B204);
                c.r[4] = r14;
                c.r[5] = 131u;
                c.r[6] = 32u;
                call(c, 0x060281B2u, P100_1_FUNC_06013924);
            }
            break;
        case 4u:
            if (static_cast<int8_t>(m.ld8(P100_1_ADDR_060917BE)) == 0) {
                m.st8(P100_1_ADDR_060917BE, 1u);
                c.r[4] = r14;
                c.r[5] = 13u;
                c.r[6] = 11u;
                call(c, 0x060281C6u, P100_1_FUNC_0600B204);
            }
            break;
        case 6u:
            if (static_cast<int8_t>(m.ld8(P100_1_ADDR_060917BE)) == 0 &&
                m.ld8(r14 + 97u) > 3u &&
                static_cast<int16_t>(m.ld16(r13 + 10u)) == 0) {
                c.r[4] = 0x00F0u;
                call(c, 0x06028218u, P100_1_FUNC_06019344);
                m.st32(r13, c.r[0]);
                if (c.r[0] != 0u) {
                    m.st8(P100_1_ADDR_060917BE, 1u);
                    c.r[4] = 0x0320u;
                    call(c, 0x06028224u, P100_1_FUNC_060186F0);
                    c.r[4] = r14;
                    c.r[5] = 18u;
                    c.r[6] = 14u;
                    call(c, 0x0602822Cu, P100_1_FUNC_0600B204);
                }
            }
            break;
        default:
            break;
        }

        if (static_cast<int8_t>(m.ld8(P100_1_ADDR_060917BF)) == 1 &&
            static_cast<int8_t>(m.ld8(P100_1_ADDR_060917BE)) == 0) {
            m.st8(P100_1_ADDR_060917BE, 1u);
            m.st8(P100_1_ADDR_06088B02, 0u);
            m.st8(r14 + 92u, 0u);
            c.r[4] = r14;
            c.r[5] = 6u;
            c.r[6] = 9u;
            call(c, 0x0602824Eu, P100_1_FUNC_0600B204);
        }
    }

    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    c.r[4] = r14;
    tail(c, m.ld32(P100_1_ADDR_06085360 + (idx << 2)));
}

} // namespace

bool dispatch_0th2_p100_119_s1(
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
        case 0x06021E40u: native_06021E40(c, m, call, tail, poll); return true;
        case 0x06027FE4u: native_06027FE4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
