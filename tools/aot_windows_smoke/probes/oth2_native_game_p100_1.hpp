#pragma once
/**
 * @file oth2_native_game_p100_1.hpp
 * @brief Direct-call native overrides for P100 Packet-1 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06021E40`, `0x06027FE4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p100_0th2_1.hpp"

namespace thor::probe {

namespace detail {

/// @brief Apply one damping step toward zero on a signed 32-bit velocity field.
inline void p100_1_damp_32(uint32_t addr, int32_t step, bool clamp_zero) {
    int32_t v = static_cast<int32_t>(ld32(addr));
    if (clamp_zero) {
        if (v >= 0) {
            v -= step;
            if (v < 0) v = 0;
        } else {
            v += step;
            if (v > 0) v = 0;
        }
    } else {
        if (v > 0) v -= step;
        else if (v < 0) v += step;
    }
    st32(addr, static_cast<uint32_t>(v));
}

/// @brief Apply one acceleration step away from zero on a signed 32-bit velocity field.
inline void p100_1_accel_32(uint32_t addr, int32_t step) {
    int32_t v = static_cast<int32_t>(ld32(addr));
    if (v > 0) v += step;
    else if (v < 0) v -= step;
    st32(addr, static_cast<uint32_t>(v));
}

} // namespace detail

/// @brief Native override for `0x06021E40`.
inline void native_06021E40(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    constexpr int32_t r12 = 0x530A;
    constexpr int32_t r13 = 0x6000;

    if (static_cast<int16_t>(ld16(r14 + 76u)) == 11 &&
        (static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
        st16(r14 + 76u, 12u);
        st16(r14 + 128u, 30u);
        c.r[4] = r14;
        c.r[5] = 0x00030000u;
        native_jsr(c, 0x06021E72u, P100_1_FUNC_0601980E);
        c.r[4] = r14;
        c.r[5] = 65u;
        c.r[6] = 32u;
        native_tail_jmp(c, P100_1_FUNC_06013924);
        return;
    }

    if (static_cast<int16_t>(ld16(r14 + 76u)) == 12) {
        const int16_t timer = static_cast<int16_t>(ld16(r14 + 128u) - 1u);
        st16(r14 + 128u, static_cast<uint16_t>(timer));
        if (timer == 0) {
            c.r[4] = r14;
            c.r[5] = 13u;
            native_jsr(c, 0x06021FEAu, P100_1_FUNC_0600B1E6);
        } else {
            c.r[4] = r14;
            c.r[5] = 2u;
            native_jsr(c, 0x06021EB0u, P100_1_FUNC_0600E380);
            if (ld8(r14 + 97u) >= 4u &&
                (static_cast<int16_t>(ld16(P100_1_ADDR_06096A30)) & 64) != 0 &&
                static_cast<int16_t>(ld16(P100_1_ADDR_06088D14 + 118u)) != 0) {
                c.r[4] = (ld8(r14 + 97u) == 7u) ? 4u : 16u;
                native_jsr(c, 0x06021EE4u, P100_1_FUNC_060186F0);
                native_jsr(c, 0x06021EEAu, P100_1_FUNC_06019A6C);
                st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
                c.r[4] = r14;
                c.r[5] = 0x00030000u;
                native_jsr(c, 0x06021EF8u, P100_1_FUNC_0601980E);
                st16(r14 + 128u, 30u);
                c.r[4] = r14;
                c.r[5] = 65u;
                c.r[6] = 32u;
                native_jsr(c, 0x06021F0Au, P100_1_FUNC_06013924);
            }
            if (static_cast<int16_t>(ld16(r14 + 128u)) > 20) {
                detail::p100_1_accel_32(r14 + 64u, 0x0000C000);
                detail::p100_1_accel_32(r14 + 68u, 0x0000A614);
            } else {
                detail::p100_1_damp_32(r14 + 64u, r13, false);
                detail::p100_1_damp_32(r14 + 68u, r12, false);
            }
            st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
            st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        }
    }

    if (static_cast<int16_t>(ld16(r14 + 76u)) == 13) {
        if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
            native_jsr(c, 0x06021FFEu, P100_1_FUNC_06018460);
            c.r[4] = r14;
            native_tail_jmp(c, P100_1_FUNC_06021934);
            return;
        }
        detail::p100_1_damp_32(r14 + 64u, r13, true);
        detail::p100_1_damp_32(r14 + 68u, r12, true);
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    }
}

/// @brief Native override for `0x06027FE4`.
inline void native_06027FE4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;

    if (static_cast<int8_t>(ld8(r14 + 30u)) == 1) {
        st8(r14 + 30u, 0u);
        st8(P100_1_ADDR_060917BF, 0u);
        native_jsr(c, 0x06028018u, P100_1_FUNC_0601844C);
        st8(P100_1_ADDR_060917BE, 1u);
        st8(P100_1_ADDR_060917C0, 0u);
        st16(r14 + 76u, 5u);
        st16(r14 + 126u, 0u);
        const uint8_t v97 = ld8(P100_1_ADDR_06088701);
        st8(r14 + 97u, v97);
        st16(r14 + 108u, p100_1_scale_19(v97));
        st16(r14 + 118u, 16u);
        st16(r13 + 10u, 0u);
        st16(r13 + 20u, 30u);
        st16(r13 + 22u, 30u);
        if (static_cast<int8_t>(ld8(P100_1_ADDR_06096523)) == 2) {
            c.r[4] = r14;
            c.r[5] = 113u;
            c.r[6] = 32u;
            native_tail_jmp(c, P100_1_FUNC_06013924);
        }
        return;
    }

    if (static_cast<int8_t>(ld8(P100_1_ADDR_06088B00)) != 0) {
        st8(P100_1_ADDR_06088B00, 0u);
        st8(P100_1_ADDR_060917BE, 0u);
        c.r[4] = P100_1_ADDR_06088B00;
        native_jsr(c, 0x0602808Au, P100_1_FUNC_0601844C);
        st16(r13 + 10u, 0u);
        st8(P100_1_ADDR_060917C0, 0u);
        st16(r14 + 126u, 1u);
        st16(r14 + 76u, 0u);
        st16(r14 + 128u, 30u);
        st8(r14 + 98u, 0u);
        return;
    }

    if (static_cast<int8_t>(ld8(r14 + 98u)) != 0) {
        st16(r14 + 80u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 80u)) + 1));
        st8(r14 + 98u, static_cast<uint8_t>(static_cast<int8_t>(ld8(r14 + 98u)) - 1));
        return;
    }

    if (static_cast<int8_t>(ld8(r14 + 30u)) == 0) {
        const uint8_t v97 = ld8(P100_1_ADDR_06088701);
        st8(r14 + 97u, v97);
        if (static_cast<int8_t>(ld8(P100_1_ADDR_060917BE)) == 0 && v97 >= 4u) {
            c.r[4] = 0x0091u;
            native_jsr(c, 0x06028116u, P100_1_FUNC_0601813A);
            if (c.r[0] == 0u) {
                c.r[4] = 0x00CDu;
                native_jsr(c, 0x06028122u, P100_1_FUNC_06005CB6);
            }
        }
        if (static_cast<int16_t>(ld16(r13 + 20u)) != 0) {
            st16(r13 + 20u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 20u)) - 1));
        }
        if (static_cast<int16_t>(ld16(r13 + 22u)) != 0) {
            st16(r13 + 22u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 22u)) - 1));
        }
        if (static_cast<int16_t>(ld16(r13 + 26u)) != 0) {
            st16(r13 + 26u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 26u)) - 1));
        }
        c.r[4] = r14;
        c.r[5] = 3u;
        native_jsr(c, 0x0602814Eu, P100_1_FUNC_0601870A);
        native_jsr(c, 0x06028158u, P100_1_FUNC_0601847C);

        switch (c.r[0]) {
        case 1u:
            if (static_cast<int8_t>(ld8(P100_1_ADDR_060917BE)) == 0) {
                c.r[4] = 0x00F0u;
                native_jsr(c, 0x0602817Au, P100_1_FUNC_0601936A);
                st32(r13, c.r[0]);
                if (c.r[0] != 0u) {
                    st8(P100_1_ADDR_060917BE, 1u);
                    c.r[4] = 0x00A0u;
                    native_jsr(c, 0x06028186u, P100_1_FUNC_060186F0);
                    c.r[4] = r14;
                    c.r[5] = 10u;
                    c.r[6] = 1u;
                    native_jsr(c, 0x0602818Eu, P100_1_FUNC_0600B204);
                }
            }
            break;
        case 2u:
            if (static_cast<int8_t>(ld8(P100_1_ADDR_060917BE)) == 0) {
                st8(P100_1_ADDR_060917BE, 1u);
                c.r[4] = 0x00A0u;
                native_jsr(c, 0x0602819Eu, P100_1_FUNC_060186F0);
                c.r[4] = r14;
                c.r[5] = 12u;
                c.r[6] = 6u;
                native_jsr(c, 0x060281A6u, P100_1_FUNC_0600B204);
                c.r[4] = r14;
                c.r[5] = 131u;
                c.r[6] = 32u;
                native_jsr(c, 0x060281B2u, P100_1_FUNC_06013924);
            }
            break;
        case 4u:
            if (static_cast<int8_t>(ld8(P100_1_ADDR_060917BE)) == 0) {
                st8(P100_1_ADDR_060917BE, 1u);
                c.r[4] = r14;
                c.r[5] = 13u;
                c.r[6] = 11u;
                native_jsr(c, 0x060281C6u, P100_1_FUNC_0600B204);
            }
            break;
        case 6u:
            if (static_cast<int8_t>(ld8(P100_1_ADDR_060917BE)) == 0 &&
                ld8(r14 + 97u) > 3u &&
                static_cast<int16_t>(ld16(r13 + 10u)) == 0) {
                c.r[4] = 0x00F0u;
                native_jsr(c, 0x06028218u, P100_1_FUNC_06019344);
                st32(r13, c.r[0]);
                if (c.r[0] != 0u) {
                    st8(P100_1_ADDR_060917BE, 1u);
                    c.r[4] = 0x0320u;
                    native_jsr(c, 0x06028224u, P100_1_FUNC_060186F0);
                    c.r[4] = r14;
                    c.r[5] = 18u;
                    c.r[6] = 14u;
                    native_jsr(c, 0x0602822Cu, P100_1_FUNC_0600B204);
                }
            }
            break;
        default:
            break;
        }

        if (static_cast<int8_t>(ld8(P100_1_ADDR_060917BF)) == 1 &&
            static_cast<int8_t>(ld8(P100_1_ADDR_060917BE)) == 0) {
            st8(P100_1_ADDR_060917BE, 1u);
            st8(P100_1_ADDR_06088B02, 0u);
            st8(r14 + 92u, 0u);
            c.r[4] = r14;
            c.r[5] = 6u;
            c.r[6] = 9u;
            native_jsr(c, 0x0602824Eu, P100_1_FUNC_0600B204);
        }
    }

    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    c.r[4] = r14;
    native_tail_jmp(c, ld32(P100_1_ADDR_06085360 + (idx << 2)));
}

} // namespace thor::probe
