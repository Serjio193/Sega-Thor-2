#pragma once
/**
 * @file oth2_native_game_p100_4.hpp
 * @brief Direct-call native overrides for P100 Packet-4 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06035D1C` (plus internal tail blocks `0x06035D5C`, `0x06035DAA`, `0x06035E88`),
 *         `0x060262E8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p100_0th2_4.hpp"

namespace thor::probe {

namespace detail {

/// @brief Internal tail block `0x06035D5C` reached from `0x06035D1C` when `s16(r14+0x80) < 0`.
inline void native_06035D5C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    native_jsr(c, 0x06035D6Cu, P100_4_FUNC_0600B1E6);
    const uint8_t dir = static_cast<uint8_t>(static_cast<int8_t>(ld8(r14 + 101u)) ^ 2);
    st8(r14 + 92u, dir);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
    native_jsr(c, 0x06035D80u, P100_4_FUNC_0601B1BA);
    st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));
    st16(r14 + 0x008Au, 0u);
    st32(r14 + 48u, 0u);
    st16(r13 + 22u, 0u);
    st8(r13 + 15u, 1u);
    const int32_t val = 14 - (static_cast<int32_t>(ld8(r14 + 97u)) << 1);
    st16(r14 + 128u, static_cast<uint16_t>(val));
}

/// @brief Internal tail block `0x06035E88` spawning and initializing a child entity.
inline void native_06035E88(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r11 = c.r[4];
    const int16_t arg5 = static_cast<int16_t>(c.r[5]);
    const int16_t arg6 = static_cast<int16_t>(c.r[6]);
    const int32_t r12 = arg5;
    if (r12 >= 0) {
        native_jsr(c, 0x06035EACu, P100_4_FUNC_0601715E);
        const uint32_t child = c.r[0];
        if (child != 0u) {
            c.r[0] = 0x0114u; c.r[1] = child; c.r[2] = r11;
            native_jsr(c, 0x06035EBCu, P100_4_FUNC_0606DF28);
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(child))));
            c.r[5] = child;
            native_jsr(c, 0x06035EC8u, P100_4_FUNC_060166A2);
            if (c.r[0] != 0u) {
                st16(child, 0u);
            } else {
                const uint32_t c_ext = child + 0x00D4u;
                st32(child + 8u, 0u);
                st8(child + 99u, 0u);
                st16(child + 0x008Au, 0u);
                const uint32_t pos = ld32(child + 24u) +
                    static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r11 + 36u))) << 1);
                st32(child + 24u, pos);
                st16(child + 42u, ld16(child + 24u));
                c.r[4] = child;
                native_jsr(c, 0x06035F0Cu, P100_4_FUNC_0600DEDC);
                st32(c_ext, 0x00016000u + (static_cast<uint32_t>(ld8(child + 97u)) << 9));
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(child + 92u))));
                native_jsr(c, 0x06035F28u, P100_4_FUNC_0601B1BA);
                st16(c_ext + 8u, static_cast<uint16_t>(c.r[0]));
                c.r[4] = child;
                native_jsr(c, 0x06035F30u, P100_4_FUNC_060356B8);
                st32(child + 56u, ld32(child + 56u) + ld32(child + 64u));
                st32(child + 60u, ld32(child + 60u) + ld32(child + 68u));
                st8(child + 7u, ld8(child + 7u) | 16u);
                c.r[4] = child;
                c.r[5] = static_cast<uint32_t>(r12);
                c.r[6] = P100_4_ADDR_060857BC;
                native_jsr(c, 0x06035F62u, P100_4_FUNC_0601BF98);
                if (r12 == 25) {
                    st16(c_ext + 12u, 0x030Cu);
                } else if (r12 == 33) {
                    st16(c_ext + 12u, 0x00F0u);
                }
                st32(child + 48u, 0x000D4000u);
            }
        }
    }
    c.r[4] = r11;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(arg6));
    c.r[6] = P100_4_ADDR_060857BC;
    native_tail_jmp(c, P100_4_FUNC_0601BF98);
}

/// @brief Internal tail block `0x06035DAA` dispatching state transitions after `0x06035C4C`.
inline void native_06035DAA(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t state = c.r[5];
    const int16_t local4 = static_cast<int16_t>(c.r[6]);
    const int16_t local0 = static_cast<int16_t>(c.r[7]);

    auto dispatch_spawn = [&]() {
        st16(r14 + 114u, 0u);
        st32(r13 + 24u, 0u);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(local4));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(local0));
        native_06035E88(c);
    };

    const uint32_t r0 = state + 1u;
    if (r0 == 0u || r0 == 2u) {
        return;
    }
    if (r0 == 1u) {
        if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
            st8(r13 + 15u, 0u);
            const int16_t hp = static_cast<int16_t>(ld16(r14 + 0x0080u));
            if (hp > 0) {
                st16(r14 + 0x0080u, static_cast<uint16_t>(hp - 1));
            } else {
                const uint32_t r5 = ld32(r13 + 24u);
                if (r5 == 0u || static_cast<int8_t>(ld8(r5)) > -2) {
                    dispatch_spawn();
                    return;
                }
                c.r[4] = r14; c.r[5] = 8u; c.r[6] = P100_4_ADDR_060857BC;
                native_tail_jmp(c, P100_4_FUNC_0601BF98);
                return;
            }
        }
        const int16_t timer = static_cast<int16_t>(ld16(r13 + 22u) - 1u);
        st16(r13 + 22u, static_cast<uint16_t>(timer));
        if (timer > 0) {
            return;
        }
        native_jsr(c, 0x06035E3Eu, P100_4_FUNC_06009F44);
        st16(r13 + 22u, static_cast<uint16_t>((c.r[0] & 7u) + 12u));
        native_jsr(c, 0x06035E48u, P100_4_FUNC_06009F44);
        c.r[4] = r14;
        c.r[5] = 0x00CBu + (c.r[0] & 1u);
        c.r[6] = 30u;
        native_tail_jmp(c, P100_4_FUNC_06013924);
        return;
    }
    if (r0 == 3u) {
        dispatch_spawn();
    }
}

} // namespace detail

/// @brief Native override for `0x06035D1C`.
inline void native_06035D1C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) >= 0) {
        c.r[4] = r14;
        native_jsr(c, 0x06035D38u, P100_4_FUNC_06035C4C);
        c.r[5] = c.r[0];
        c.r[4] = r14;
        c.r[6] = 16u;
        c.r[7] = 19u;
        detail::native_06035DAA(c);
        return;
    }
    c.r[4] = r14;
    c.r[5] = 9u;
    detail::native_06035D5C(c);
}

/// @brief Native override for `0x060262E8` (player/entity state tick & action dispatch).
inline void native_060262E8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    constexpr uint32_t r11 = P100_4_ADDR_060917BE;

    if (static_cast<int8_t>(ld8(r14 + 30u)) == 1) {
        st8(r14 + 30u, 0u);
        c.r[4] = r14;
        native_jsr(c, 0x06026316u, P100_4_FUNC_0601844C);
        st8(r11, 1u);
        st8(P100_4_ADDR_060917BF, 0u);
        st16(r14 + 76u, 9u);
        st16(r14 + 126u, 0u);
        st8(r14 + 92u, 0u);
        const uint8_t v = ld8(P100_4_ADDR_06088700);
        st8(r14 + 97u, v);
        st16(r14 + 108u, p100_4_scale_54(ld8(r14 + 97u)));
        st16(r14 + 118u, 16u);
        st16(r13 + 26u, 0u);
        if (static_cast<int8_t>(ld8(P100_4_ADDR_06096523)) == 2) {
            c.r[4] = r14; c.r[5] = 113u; c.r[6] = 32u;
            native_tail_jmp(c, P100_4_FUNC_06013924);
        }
        return;
    }

    if (static_cast<int8_t>(ld8(P100_4_ADDR_06088B00)) != 0) {
        st8(P100_4_ADDR_06088B00, 0u);
        st8(r11, 0u);
        c.r[4] = P100_4_ADDR_06088B00;
        native_jsr(c, 0x06026382u, P100_4_FUNC_0601844C);
        st16(r14 + 88u, 0x0100u);
        st16(r14 + 90u, 0x0100u);
        c.r[4] = r14;
        native_jsr(c, 0x0602638Eu, P100_4_FUNC_060265CA);
        st16(r13 + 26u, 0u);
        st8(r14 + 98u, 0u);
        return;
    }

    if (static_cast<int8_t>(ld8(r14 + 30u)) != 3) {
        const int8_t b98 = static_cast<int8_t>(ld8(r14 + 98u));
        if (b98 != 0) {
            st16(r14 + 80u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 80u)) + 1));
            st8(r14 + 98u, static_cast<uint8_t>(b98 - 1));
            return;
        }
    }

    if (static_cast<int8_t>(ld8(r14 + 30u)) == 0) {
        st8(r14 + 97u, ld8(P100_4_ADDR_06088700));
        if (static_cast<int8_t>(ld8(r11)) == 0 && ld8(r14 + 97u) >= 4u) {
            c.r[4] = 0x0090u;
            native_jsr(c, 0x0602640Au, P100_4_FUNC_0601813A);
            if (c.r[0] == 0u) {
                c.r[4] = 0x00CCu;
                native_jsr(c, 0x06026416u, P100_4_FUNC_06005CB6);
            }
        }
        c.r[4] = r14; c.r[5] = 5u;
        native_jsr(c, 0x0602641Eu, P100_4_FUNC_0601870A);
        native_jsr(c, 0x06026426u, P100_4_FUNC_0601847C);

        switch (c.r[0]) {
        case 0u:
            if (static_cast<int8_t>(ld8(r11)) == 1 && static_cast<int16_t>(ld16(r14 + 126u)) == 11) {
                st16(r13 + 24u, 2u);
            }
            break;
        case 1u:
            if (static_cast<int8_t>(ld8(r11)) == 0) {
                c.r[4] = 0x00F0u;
                native_jsr(c, 0x06026464u, P100_4_FUNC_0601936A);
                st32(r13 + 16u, c.r[0]);
                if (c.r[0] != 0u) {
                    st8(r11, 1u);
                    c.r[4] = r14; c.r[5] = 7u; c.r[6] = 2u;
                    native_jsr(c, 0x06026474u, P100_4_FUNC_0600B204);
                    st16(r13 + 12u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(ld8(r14 + 92u)))));
                    st8(r14 + 92u, static_cast<uint8_t>(ld16(r13 + 20u)));
                }
            }
            break;
        case 2u:
            if (static_cast<int8_t>(ld8(r11)) == 0) {
                c.r[4] = 0x00F0u;
                native_jsr(c, 0x06026492u, P100_4_FUNC_0601936A);
                st32(r13 + 16u, c.r[0]);
                if (c.r[0] != 0u) {
                    st8(r11, 1u);
                    c.r[4] = r14; c.r[5] = 9u; c.r[6] = 8u;
                    native_jsr(c, 0x060264A2u, P100_4_FUNC_0600B204);
                    st16(r13 + 12u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(ld8(r14 + 92u)))));
                    st8(r14 + 92u, 0u);
                }
            }
            break;
        case 3u:
            if (static_cast<int8_t>(ld8(r11)) == 0) {
                st8(r11, 1u);
                st16(r13 + 24u, 0u);
                c.r[4] = r14; c.r[5] = 11u; c.r[6] = 4u;
                native_jsr(c, 0x060264C2u, P100_4_FUNC_0600B204);
            }
            break;
        case 4u:
            st16(r13 + 24u, 1u);
            break;
        case 5u:
            native_jsr(c, 0x0602644Cu, P100_4_FUNC_06019A6C);
            st16(r13 + 20u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(c.r[0]))));
            break;
        case 6u:
            if (static_cast<int8_t>(ld8(r11)) == 0 && ld8(r14 + 97u) > 3u &&
                static_cast<int16_t>(ld16(r13 + 26u)) == 0) {
                c.r[4] = 0x00F0u;
                native_jsr(c, 0x06026526u, P100_4_FUNC_0601936A);
                st32(r13 + 16u, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[4] = 0x0320u;
                    native_jsr(c, 0x06026534u, P100_4_FUNC_060186F0);
                    st8(r11, 1u);
                    c.r[4] = r14; c.r[5] = 16u; c.r[6] = 12u;
                    native_jsr(c, 0x0602653Eu, P100_4_FUNC_0600B204);
                    st16(r13 + 12u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(ld8(r14 + 92u)))));
                    st8(r14 + 92u, 0u);
                }
            }
            break;
        default:
            break;
        }

        if (static_cast<int8_t>(ld8(P100_4_ADDR_060917BF)) == 1 && static_cast<int8_t>(ld8(r11)) == 0) {
            st8(r11, 1u);
            st8(P100_4_ADDR_06088B02, 0u);
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = 10u;
            native_jsr(c, 0x06026566u, P100_4_FUNC_0600B204);
            st8(r14 + 92u, 0u);
        }
        const int16_t t14 = static_cast<int16_t>(ld16(r13 + 14u));
        if (t14 != 0) {
            st16(r13 + 14u, static_cast<uint16_t>(t14 - 1));
        }
    }

    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    c.r[4] = r14;
    native_tail_jmp(c, ld32(P100_4_ADDR_06085310 + (idx << 2)));
}

} // namespace thor::probe
