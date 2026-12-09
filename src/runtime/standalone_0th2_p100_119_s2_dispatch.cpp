/// @file standalone_0th2_p100_119_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 2.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p100_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06023934` (state-machine update with tail calls).
inline void native_06023934(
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

    // Copy 3D position (X, Y, Z) to global snapshot struct at 0x06088D14.
    m.st32(P100_2_ADDR_06088D14 + 16u, m.ld32(r14 + 16u));
    m.st32(P100_2_ADDR_06088D14 + 20u, m.ld32(r14 + 20u));
    m.st32(P100_2_ADDR_06088D14 + 24u, m.ld32(r14 + 24u));

    const int16_t state = static_cast<int16_t>(m.ld16(r14 + 76u));
    if (state == 5) {
        int32_t r4 = static_cast<int16_t>(m.ld16(r14 + 90u)) + 8;
        const int16_t timer60 = static_cast<int16_t>(m.ld16(r14 + 60u)) - 2;
        m.st16(r14 + 60u, static_cast<uint16_t>(timer60));
        if (static_cast<int16_t>(r4) >= 0x0100) {
            r4 = 0x0100;
            m.st16(r14 + 76u, 16u);
        }
        m.st16(r14 + 88u, static_cast<uint16_t>(r4));
        m.st16(r14 + 90u, static_cast<uint16_t>(r4));
        return;
    }

    if (state == 16) {
        if ((m.ld8(r14 + 5u) & 1u) == 0u) {
            return;
        }
        m.st16(r14 + 76u, 6u);
        m.st16(r13 + 22u, m.ld16(r14 + 16u));
        m.st16(r13 + 24u, m.ld16(r14 + 20u));
        m.st16(r13 + 26u, 20u);
        return;
    }

    constexpr uint32_t r9 = P100_2_ADDR_060917C6;
    constexpr uint32_t r10 = P100_2_ADDR_060917C8;
    constexpr uint32_t r11 = P100_2_ADDR_060917CA;

    if (state == 6) {
        if (m.ld16(r13 + 22u) == m.ld16(r14 + 16u) &&
            m.ld16(r13 + 24u) == m.ld16(r14 + 20u)) {
            const int16_t cnt = static_cast<int16_t>(m.ld16(r13 + 26u) - 1u);
            m.st16(r13 + 26u, static_cast<uint16_t>(cnt));
            if (cnt == 0) {
                m.st16(r14 + 76u, 10u);
                return;
            }
        } else {
            m.st16(r13 + 22u, m.ld16(r14 + 16u));
            m.st16(r13 + 24u, m.ld16(r14 + 20u));
            m.st16(r13 + 26u, 20u);
        }

        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 16u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 20u)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r9)));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r10)));
        call(c, 0x06023A1Cu, P100_2_FUNC_0606BEAC);

        if (static_cast<int32_t>(c.r[0]) < 4) {
            if (m.ld16(r14 + 24u) == m.ld16(r11)) {
                call(c, 0x06023A30u, P100_2_FUNC_06018460);
                m.st8(P100_2_ADDR_060917C3, 0u);
                c.r[4] = r14;
                call(c, 0x06023A3Au, P100_2_FUNC_06023BA0);
                c.r[4] = r14;
                tail(c, P100_2_FUNC_06022B56);
                return;
            }
        } else {
            c.r[4] = static_cast<uint32_t>(
                static_cast<int16_t>(m.ld16(r10)) - static_cast<int16_t>(m.ld16(r14 + 20u)));
            c.r[5] = static_cast<uint32_t>(
                static_cast<int16_t>(m.ld16(r9)) - static_cast<int16_t>(m.ld16(r14 + 16u)));
            call(c, 0x06023A5Cu, P100_2_FUNC_0606BFBC);

            const int16_t wrapped = p100_2_wrap_pos_180(static_cast<int16_t>(c.r[0]));
            const uint32_t r12 = static_cast<uint32_t>(wrapped) << 16;

            c.r[4] = r12;
            call(c, 0x06023A70u, P100_2_FUNC_06077988);
            m.st32(r14 + 56u, p100_2_scale_24_sar4(c.r[0]));

            c.r[4] = r12;
            call(c, 0x06023A8Au, P100_2_FUNC_06077948);
            m.st32(r14 + 60u, p100_2_scale_20_sar4(c.r[0]));
        }

        const int16_t z_self = static_cast<int16_t>(m.ld16(r14 + 24u));
        const int16_t z_tgt = static_cast<int16_t>(m.ld16(r11));
        if (z_self > z_tgt) {
            m.st32(r14 + 52u, 0xFFFF0000u);
        } else if (z_self < z_tgt) {
            m.st32(r14 + 52u, 0x00010000u);
        }
    }

    const int16_t cur_state = static_cast<int16_t>(m.ld16(r14 + 76u));
    if (cur_state == 10 && (m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 76u, 11u);
        m.st32(r14 + 16u, m.ld16(r9) << 16);
        m.st32(r14 + 20u, m.ld16(r10) << 16);
        m.st32(r14 + 24u, m.ld16(r11) << 16);
        c.r[4] = r14;
        tail(c, P100_2_FUNC_0600DEDC);
        return;
    }

    constexpr uint32_t r4_addr = P100_2_ADDR_06096A60;
    constexpr uint32_t r5_addr = P100_2_ADDR_06096A64;
    if (cur_state == 11 && (m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 76u, 17u);
        m.st16(r13 + 22u, m.ld16(r4_addr));
        m.st16(r13 + 24u, m.ld16(r5_addr));
        return;
    }

    if (cur_state == 17) {
        if (m.ld16(r13 + 22u) == m.ld16(r4_addr) &&
            m.ld16(r13 + 24u) == m.ld16(r5_addr)) {
            call(c, 0x06023B64u, P100_2_FUNC_06018460);
            m.st8(P100_2_ADDR_060917C3, 0u);
            c.r[4] = r14;
            call(c, 0x06023B6Eu, P100_2_FUNC_06023BA0);
            c.r[4] = r14;
            tail(c, P100_2_FUNC_06022B56);
            return;
        }
        m.st8(P100_2_ADDR_06088B10, 2u);
        m.st16(r13 + 22u, m.ld16(r4_addr));
        m.st16(r13 + 24u, m.ld16(r5_addr));
    }
}

/// @brief Native override for `0x0602C08E` (AI/target tracking update with stack arg & tail calls).
inline void native_0602C08E(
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
    const uint32_t r12 = r14 + 0x00D4u;
    const uint32_t r13 = m.ld32(r12);

    c.r[4] = r14;
    call(c, 0x0602C0A6u, P100_2_FUNC_0602B678);
    if (c.r[0] != 0u) return;

    c.r[4] = r14;
    call(c, 0x0602C0B2u, P100_2_FUNC_0602B75C);
    if (c.r[0] != 0u) return;

    c.r[4] = r14;
    call(c, 0x0602C0BEu, P100_2_FUNC_0602B6FE);
    if (c.r[0] != 0u) return;

    c.r[4] = r14;
    call(c, 0x0602C0CAu, P100_2_FUNC_0602BB40);
    if (c.r[0] != 0u) return;

    const int16_t mode0 = static_cast<int16_t>(m.ld16(r13));
    if (mode0 == 1) {
        c.r[4] = r14;
        call(c, 0x0602C0DCu, P100_2_FUNC_0602BD24);
        if (c.r[0] != 0u) return;
    } else if (mode0 == 12) {
        if (m.ld16(r14 + 24u) == m.ld16(r13 + 24u)) {
            c.r[4] = r14; c.r[5] = r13; c.r[6] = 12u; c.r[7] = 24u;
            call(c, 0x0602C104u, P100_2_FUNC_06018DB4);
            if (c.r[0] != 0u) {
                m.st16(r14 + 126u, 13u);
                m.st16(r14 + 76u, 16u);
                return;
            }
        }
    } else {
        c.r[4] = r14;
        tail(c, P100_2_FUNC_0602BE78);
        return;
    }

    constexpr uint32_t r11 = 0u;
    if (static_cast<int16_t>(m.ld16(r13)) == 1) {
        c.r[4] = r13;
        call(c, 0x0602C124u, P100_2_FUNC_060193A6);
        if (c.r[0] == 0u) {
            m.st16(r14 + 126u, static_cast<uint16_t>(r11));
            m.st16(r14 + 76u, static_cast<uint16_t>(r11));
            m.st16(r14 + 128u, 0x00B4u);
            return;
        }
    }

    c.r[4] = r14; c.r[5] = r13;
    call(c, 0x0602C152u, P100_2_FUNC_0602B934);
    if (c.r[0] == 0u) {
        c.r[4] = r14;
        tail(c, P100_2_FUNC_0602BE78);
        return;
    }

    const uint32_t table_idx = (static_cast<uint32_t>(m.ld8(r14 + 97u)) << 4) + 0x00D0u;
    c.r[4] = r14; c.r[5] = r13; c.r[6] = table_idx; c.r[7] = 80u;
    call(c, 0x0602C172u, P100_2_FUNC_060198D2);

    bool do_steering = false;
    if (c.r[0] == 0u) {
        c.r[4] = r14; c.r[5] = r13;
        c.r[6] = (static_cast<uint32_t>(m.ld8(r14 + 97u)) << 4) + 0x00D0u;
        c.r[7] = 80u;
        call(c, 0x0602C28Cu, P100_2_FUNC_0601998C);
        if (c.r[0] == 0u) {
            c.r[4] = r14;
            tail(c, P100_2_FUNC_0602BE78);
            return;
        }
        do_steering = true;
    } else {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        c.r[6] = 1u;
        call(c, 0x0602C186u, P100_2_FUNC_06018F90);
        if (c.r[0] == 0u) {
            do_steering = true;
        } else {
            c.r[4] = r14; c.r[5] = r13;
            call(c, 0x0602C194u, P100_2_FUNC_0602BA9C);
            c.r[4] = m.ld32(P100_2_ADDR_060917CC);
            call(c, 0x0602C19Cu, P100_2_FUNC_060192C0);

            constexpr uint32_t r9 = 0x00018000u;
            constexpr uint32_t r10 = P100_2_FUNC_0601980E;
            const int32_t r5 = static_cast<int16_t>(c.r[0]);
            const int32_t z14 = static_cast<int16_t>(m.ld16(r14 + 24u));
            if (r5 > z14 + 16) {
                if (r5 > z14 + 80) {
                    if (m.ld32(P100_2_ADDR_060917D8) != 0u) {
                        c.r[4] = r14;
                        tail(c, P100_2_FUNC_0602BE78);
                        return;
                    }
                    do_steering = true;
                } else {
                    m.st16(r14 + 126u, 6u);
                    m.st16(r14 + 76u, 6u);
                    c.r[4] = r14; c.r[5] = r9;
                    call(c, 0x0602C236u, r10);
                    c.r[4] = r14;
                    tail(c, P100_2_FUNC_06018AE0);
                    return;
                }
            } else if ((m.ld32(P100_2_ADDR_060917D0) & 0x80000000u) != 0u) {
                if (static_cast<int16_t>(m.ld16(r13)) == 1) {
                    m.st16(r14 + 126u, 19u);
                    m.st16(r14 + 76u, static_cast<uint16_t>(r11));
                    m.st16(r12 + 8u, 8u);
                    return;
                }
                m.st16(r14 + 126u, 1u);
                m.st16(r14 + 76u, 1u);
                m.st16(r14 + 128u, 120u);
                m.st8(r14 + 92u, m.ld8(r14 + 92u) ^ 2u);
                c.r[4] = r14; c.r[5] = r9;
                call(c, 0x0602C21Cu, r10);
                return;
            } else {
                if (r5 >= z14 - 16) {
                    do_steering = true;
                } else {
                    m.st16(r14 + 126u, 6u);
                    m.st16(r14 + 76u, 6u);
                    c.r[4] = r14; c.r[5] = r9;
                    call(c, 0x0602C236u, r10);
                    c.r[4] = r14;
                    tail(c, P100_2_FUNC_06018AE0);
                    return;
                }
            }
        }
    }

    if (do_steering) {
        // Push 5th argument (r11 = 0) on guest stack before 0x0601A28C, then pop +4.
        c.r[15] -= 4u;
        m.st32(c.r[15], r11);
        c.r[4] = r14; c.r[5] = r13; c.r[6] = m.ld32(r12 + 4u); c.r[7] = 0x00040000u;
        call(c, 0x0602C2B4u, P100_2_FUNC_0601A28C);
        c.r[15] += 4u;
        m.st32(r12 + 4u, c.r[0]);

        const uint16_t cnt = m.ld16(r12 + 8u);
        if (cnt == 0u) {
            m.st16(r12 + 8u, 8u);
            c.r[4] = m.ld32(r12 + 4u);
            call(c, 0x0602C2C8u, P100_2_FUNC_060193CC);
            m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        } else {
            m.st16(r12 + 8u, static_cast<uint16_t>(cnt - 1u));
        }

        c.r[4] = m.ld32(r12 + 4u);
        call(c, 0x0602C2DCu, P100_2_FUNC_06077988);
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + p100_2_scale_24_sar4(c.r[0]));

        c.r[4] = m.ld32(r12 + 4u);
        call(c, 0x0602C2FAu, P100_2_FUNC_06077948);
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + p100_2_scale_20_sar4(c.r[0]));
    }
}

} // namespace

bool dispatch_0th2_p100_119_s2(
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
        case 0x06023934u: native_06023934(c, m, call, tail, poll); return true;
        case 0x0602C08Eu: native_0602C08E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
