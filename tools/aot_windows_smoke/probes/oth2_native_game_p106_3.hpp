#pragma once
/**
 * @file oth2_native_game_p106_3.hpp
 * @brief Direct-call native overrides for P106 Packet-3 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602CE5C`, `0x0603BF68` (including local helper `0x0603C204`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p106_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0602CE5C`.
/// @details Entry expects `r4` (entity pointer). When `int8(ld8(r4 + 30)) != 0`, applies
///          mode initialization for cases 1..6 (defaulting to case 1 -> `0x0602D0CC`),
///          clears `r4 + 30`, and sets `r4 + 108 = 73 * ld8(r4 + 97) + 256`.
///          Otherwise runs `0x0602D3EA`, `0x0602D5B6`, and `0x06018754`, then dispatches
///          via the 17-entry `braf` jump table (`0x0602CF64`) or tail-jumps through
///          `ld32(0x060854C0 + (int16(ld16(r4 + 126)) << 2))`.
inline void native_0602CE5C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;

    const uint32_t r14 = c.r[4];
    const auto restore = [&]() {
        c.macl = saved_macl;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    const int32_t mode = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 30u)));
    if (mode != 0) {
        switch (mode) {
            case 2:
                st16(r14 + 126u, 31u);
                st16(r14 + 76u, 23u);
                st8(r14 + 6u, static_cast<uint8_t>(ld8(r14 + 6u) | 64u));
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 24u));
                break;
            case 3:
                st16(r14 + 126u, 33u);
                st16(r14 + 76u, 16u);
                st8(r14 + 6u, static_cast<uint8_t>(ld8(r14 + 6u) | 64u));
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 85u));
                st8(r14 + 5u, static_cast<uint8_t>(ld8(r14 + 5u) | 8u));
                break;
            case 4:
                st16(r14 + 126u, 35u);
                st16(r14 + 76u, 25u);
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 17u));
                st8(r14 + 92u, 0u);
                break;
            case 5:
                st16(r14 + 76u, 26u);
                st16(r14 + 126u, 36u);
                break;
            case 6:
                st16(r14 + 76u, 29u);
                st16(r14 + 126u, 20u);
                st16(r14 + 128u, 0x4BC0u);
                break;
            case 1:
            default:
                c.r[4] = r14;
                native_jsr(c, 0x0602CE9Cu, P106_3_FUNC_0602D0CC);
                break;
        }
        st8(r14 + 30u, 0u);
        st16(r14 + 108u, p106_3_anim_rate_73_plus_256(ld8(r14 + 97u)));
        restore();
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0602CF34u, P106_3_FUNC_0602D3EA);

    c.r[4] = r14;
    native_jsr(c, 0x0602CF38u, P106_3_FUNC_0602D5B6);

    c.r[4] = r14;
    native_jsr(c, 0x0602CF46u, P106_3_FUNC_06018754);

    const uint32_t idx = c.r[0] - 1u;
    if (idx < 17u) {
        switch (idx) {
            case 0u:
                restore();
                return;
            case 1u:
            case 8u:
            case 12u:
                st8(r14 + 92u, p106_3_xor2_u8(ld8(r14 + 101u)));
                if ((static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 0x008Au))) & 4) != 0) {
                    st16(r14 + 0x008Au, 0u);
                    st16(r14 + 126u, 8u);
                    st16(r14 + 76u, 17u);
                    st32(r14 + 48u, P106_3_Z_VEL_DEFAULT);
                    st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
                    st8(r14 + 95u, 2u);
                    c.r[4] = r14;
                    restore();
                    native_tail_jmp(c, P106_3_FUNC_06018AE0);
                    return;
                }
                st16(r14 + 126u, 3u);
                st16(r14 + 76u, 5u);
                restore();
                return;
            case 2u:
            case 3u:
            case 9u:
            case 13u:
            case 14u:
                st8(r14 + 92u, p106_3_xor2_u8(ld8(r14 + 101u)));
                if (static_cast<int32_t>(ld32(r14 + 48u)) <= 0) {
                    st32(r14 + 48u, P106_3_Z_VEL_DEFAULT);
                }
                if ((static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 0x008Au))) & 4) != 0) {
                    st16(r14 + 0x008Au, 0u);
                    st16(r14 + 126u, 8u);
                    st16(r14 + 76u, 17u);
                    st8(r14 + 95u, 2u);
                } else {
                    st16(r14 + 126u, 4u);
                    st16(r14 + 76u, 6u);
                }
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
                restore();
                return;
            case 15u:
            case 16u:
                if ((static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 0x008Au))) & 4) != 0) {
                    st16(r14 + 0x008Au, 0u);
                    st16(r14 + 126u, 8u);
                    st16(r14 + 76u, 17u);
                    st8(r14 + 95u, 2u);
                } else {
                    st16(r14 + 126u, 4u);
                    st16(r14 + 76u, 6u);
                }
                st32(r14 + 64u, 0u);
                st32(r14 + 68u, 0u);
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
                restore();
                return;
            case 4u:
                c.r[4] = r14;
                native_jsr(c, 0x0602D056u, P106_3_FUNC_06018C30);
                if (c.r[0] == 3u) {
                    c.r[4] = r14;
                    restore();
                    native_tail_jmp(c, P106_3_FUNC_06018AE8);
                    return;
                }
                if (c.r[0] == 4u) {
                    st16(r14 + 106u, 0u);
                    st16(r14 + 126u, 7u);
                }
                restore();
                return;
            default:
                break;
        }
    }

    const int32_t state = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t target = ld32(P106_3_ADDR_060854C0 + static_cast<uint32_t>(state << 2));
    c.r[4] = r14;
    restore();
    native_tail_jmp(c, target);
}

/// @brief Local helper `0x0603C204` (`bsr` from `0x0603C09A`).
/// @details Entry expects `r4` (entity pointer) and `r5` (state byte). Writes `uint8(r5)`
///          to `r4 + 0x00D8`, updates `ld32(r4 + 0x00D4) = (ld32(...) & ~4u) | 11u`, and
///          tail-jumps to `ld32(0x06085968 + (int8(r5) << 2))` with `r4` intact.
inline void native_0603C204(SH2Context& c) {
    using namespace thor::game;
    const uint8_t state_b = static_cast<uint8_t>(c.r[5]);
    const uint32_t r5 = c.r[4] + 0x00D4u;
    st8(r5 + 4u, state_b);
    st32(r5, (ld32(r5) & 0xFFFFFFFBu) | 11u);
    const int32_t state_idx = static_cast<int32_t>(static_cast<int8_t>(state_b));
    const uint32_t target = ld32(P106_3_ADDR_06085968 + static_cast<uint32_t>(state_idx << 2));
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x0603BF68`.
/// @details Entry expects `r4` (entity pointer). When `int8(ld8(r4 + 30)) != 0`, updates
///          upper nibble flags at `r4 + 0x00D4`, sets `r4 + 0x00DC = v - (v - 256) / 2`,
///          dispatches low nibble 1..8 (calling `0x0601BCE4`, `0x06009F44`, `0x0600DEDC`
///          for case 5), sets `r4 + 108`, calls `0x0603C204`, and clears `r4 + 30`.
///          Otherwise calls `0x06018754` and dispatches via `0x06088AF8` check or the
///          18-entry `braf` jump table (`0x0603C120`), tail-jumping through `0x06085968`
///          or `0x06018AE8`.
inline void native_0603BF68(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const auto restore = [&]() {
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };
    const auto tail_state_dispatch = [&]() {
        const int32_t idx = static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 4u)));
        const uint32_t target = ld32(P106_3_ADDR_06085968 + static_cast<uint32_t>(idx << 2));
        c.r[4] = r14;
        restore();
        native_tail_jmp(c, target);
    };

    if (static_cast<int8_t>(ld8(r14 + 30u)) != 0) {
        st32(r13, ld32(r13) & 0xFFFF1FFFu);
        const uint8_t mode_hi = static_cast<uint8_t>(ld8(r14 + 30u) & 0xF0u);
        if (mode_hi == 0x20u) {
            st32(r13, ld32(r13) | 0x2000u);
        } else if (mode_hi == 0x30u) {
            st32(r13, ld32(r13) | 0x4000u);
        } else if (mode_hi == 0x40u) {
            st32(r13, ld32(r13) | 0x6000u);
        } else if (mode_hi == 0x50u) {
            st32(r13, ld32(r13) | 0x8000u);
        }

        st16(r13 + 8u, p106_3_half_offset_256_i16(static_cast<int16_t>(ld16(r14 + 88u))));

        uint32_t next_state = r13;
        const uint8_t mode_lo = static_cast<uint8_t>(ld8(r14 + 30u) & 0x0Fu);
        switch (mode_lo) {
            case 1u:
                next_state = 8u;
                break;
            case 2u:
                st32(r13, ld32(r13) | 64u);
                next_state = 8u;
                break;
            case 3u:
                st32(r13, ld32(r13) | 64u);
                next_state = 9u;
                break;
            case 4u:
                st32(r13, ld32(r13) | 64u);
                next_state = 11u;
                break;
            case 5u: {
                c.r[4] = r14;
                native_jsr(c, 0x0603C05Eu, P106_3_FUNC_0601BCE4);
                st32(r13 + 20u, c.r[0]);
                native_jsr(c, 0x0603C064u, P106_3_FUNC_06009F44);
                const uint32_t z_add = ((c.r[0] & 15u) + 16u) << 16;
                st32(r14 + 24u, ld32(r14 + 24u) + z_add);
                c.r[4] = r14;
                native_jsr(c, 0x0603C076u, P106_3_FUNC_0600DEDC);
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 8u));
                st32(r13, ld32(r13) | 32u);
                next_state = 2u;
                break;
            }
            case 6u:
                st32(r13, ld32(r13) | 96u);
                next_state = 9u;
                break;
            case 7u:
                st32(r13, ld32(r13) | 96u);
                next_state = 11u;
                break;
            case 8u:
                st32(r13, ld32(r13) | 32u);
                next_state = 12u;
                break;
            default:
                break;
        }

        st16(r14 + 108u, p106_3_anim_rate_32_plus_256(ld8(r14 + 97u)));
        const uint32_t saved_pr = c.pr;
        c.pr = 0x0603C09Eu;
        c.r[4] = r14;
        c.r[5] = next_state;
        native_0603C204(c);
        c.pr = saved_pr;
        c.pc = saved_pr;

        st8(r14 + 30u, 0u);
        restore();
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0603C0AAu, P106_3_FUNC_06018754);
    const uint32_t ret = c.r[0];

    if ((ld16(r14 + 2u) & 0x0100u) != 0u) {
        if (ld32(P106_3_ADDR_06088AF8) == r14) {
            st16(P106_3_ADDR_06088AFC, 0u);
        }
        if (ret == 1u) {
            restore();
            return;
        }
        if (ret != 0u) {
            c.r[4] = r14;
            c.r[5] = 18u;
            c.r[6] = P106_3_ADDR_060859A0;
            native_jsr(c, 0x0603C0DEu, P106_3_FUNC_0601BF98);
        }
        tail_state_dispatch();
        return;
    }

    if (ret < 18u) {
        switch (ret) {
            case 1u:
                restore();
                return;
            case 5u: {
                const uint32_t flags = ld32(r13) | P106_3_FLAG_BIT19;
                st32(r13, flags);
                if ((flags & P106_3_FLAG_BIT18) == 0u) {
                    st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & 246u));
                }
                c.r[4] = r14;
                native_jsr(c, 0x0603C18Cu, P106_3_FUNC_06018C30);
                if (c.r[0] == 3u) {
                    c.r[4] = r14;
                    restore();
                    native_tail_jmp(c, P106_3_FUNC_06018AE8);
                    return;
                }
                if (c.r[0] == 4u) {
                    st16(r14 + 106u, 0u);
                    c.r[4] = r14;
                    c.r[5] = 9u;
                    c.r[6] = P106_3_ADDR_060859A0;
                    native_jsr(c, 0x0603C1B4u, P106_3_FUNC_0601BF98);
                }
                restore();
                return;
            }
            case 6u: {
                const uint32_t flags = ld32(r13) & ~P106_3_FLAG_BIT19;
                st32(r13, flags);
                if ((flags & P106_3_FLAG_BIT18) == 0u) {
                    st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 9u));
                }
                tail_state_dispatch();
                return;
            }
            case 8u:
            case 11u:
                st8(r14 + 99u, p106_3_shar1_i8(ld8(r14 + 99u)));
                st16(r14 + 106u, 0u);
                st8(r14 + 5u, static_cast<uint8_t>(ld8(r14 + 5u) & 247u));
                [[fallthrough]];
            case 2u:
            case 3u:
            case 4u:
            case 9u:
            case 10u:
            case 12u:
            case 16u:
            case 17u:
                st8(r14 + 92u, p106_3_xor2_u8(ld8(r14 + 101u)));
                [[fallthrough]];
            case 13u:
            case 14u:
            case 15u:
                c.r[4] = r14;
                c.r[5] = 7u;
                c.r[6] = P106_3_ADDR_060859A0;
                native_jsr(c, 0x0603C16Au, P106_3_FUNC_0601BF98);
                tail_state_dispatch();
                return;
            default:
                break;
        }
    }

    tail_state_dispatch();
}

} // namespace thor::probe
