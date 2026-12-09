#pragma once
/**
 * @file oth2_native_game_p102_4.hpp
 * @brief Direct-call native overrides for P102 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606D764`, `0x06054574`, `0x06058926`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p102_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606D764`.
/// @details Periodically scans the 43-entry entity array at `0x060887B0` for type `78`
///          (outside state `5..6`), activates it and returns early; otherwise spawns
///          randomized effects via `0x0601CC22`, updates `local_sub` via `0x0601C558`,
///          handles timer milestones `2` and `90`, and tail-calls `0x0601A854`.
inline void native_0606D764(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r12 = c.r[4];
    const uint32_t local_sub = r12 + 0x00D4u;

    if ((ld16(P102_4_ADDR_06088B0A) & 7u) == 0u) {
        uint32_t r14 = P102_4_ADDR_060887B0;
        for (int32_t i = P102_4_ENTITY_ARRAY_COUNT; i > 0; --i) {
            const int16_t type = static_cast<int16_t>(ld16(r14));
            const int16_t state = static_cast<int16_t>(ld16(r14 + 126u));
            if (type == 78 && (state < 5 || state > 6)) {
                st16(r14 + 126u, 6u);
                st16(r14 + 76u, 2u);
                st16(r14 + 128u, 9u);
                st32(r14 + 48u, 0u);
                st8(r14 + 92u, 0u);
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));

                native_jsr(c, 0x0606D7C8u, P102_4_FUNC_06009F44);
                c.r[4] = r14;
                c.r[5] = 0x0098u + (c.r[0] & 3u);
                c.r[6] = 32u;
                native_jsr(c, 0x0606D7D4u, P102_4_FUNC_06013924);

                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 8u));
                st32(r14 + 48u, 0u);
                st16(r14 + 106u, 0u);
                st8(r14 + 98u, 0u);
                st8(r14 + 102u, 0u);
                st16(r14 + 138u, 4u);
                st8(r14 + 5u, static_cast<uint8_t>(ld8(r14 + 5u) & 0xF7u));
                return;
            }
            r14 += P102_4_ENTITY_STRIDE;
            if (i > 1) {
                SH2_POLL(c);
            }
        }
    }

    if ((ld16(P102_4_ADDR_06088B0A) & 3u) == 0u) {
        c.r[15] -= 4u;
        st32(c.r[15], 0x0164u);
        native_jsr(c, 0x0606D82Cu, P102_4_FUNC_06009F44);

        c.r[15] -= 4u;
        st32(c.r[15], c.r[0] & 31u);
        native_jsr(c, 0x0606D834u, P102_4_FUNC_06009F44);

        const uint32_t popped_r6 = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = r12;
        c.r[5] = static_cast<uint32_t>(p102_4_rand_offset_neg150(c.r[0]));
        c.r[6] = popped_r6;
        c.r[7] = 0x0600u;
        native_jsr(c, 0x0606D844u, P102_4_FUNC_0601CC22);
        c.r[15] += 4u;

        if ((ld16(P102_4_ADDR_06088B0A) & 15u) == 0u) {
            c.r[4] = r12;
            c.r[5] = 54u;
            c.r[6] = 32u;
            native_jsr(c, 0x0606D854u, P102_4_FUNC_06013924);
        }
    }

    c.r[4] = ld32(local_sub + 16u);
    c.r[5] = 2u;
    native_jsr(c, 0x0606D85Eu, P102_4_FUNC_0601C558);

    if (static_cast<int16_t>(ld16(r12 + 0x0080u)) == 2) {
        c.r[4] = P102_4_ADDR_06088D14;
        c.r[5] = 35u;
        c.r[6] = 0x00FFu;
        native_jsr(c, 0x0606D86Eu, P102_4_FUNC_06013924);
        st8(local_sub + 44u, 0u);
        st16(ld32(local_sub + 16u) - 2u, 0u);
    }

    if (static_cast<int16_t>(ld16(r12 + 0x0080u)) == 90) {
        c.r[4] = 0u;
        native_jsr(c, 0x0606D88Au, P102_4_FUNC_06018176);
        c.r[4] = 1u;
        native_jsr(c, 0x0606D890u, P102_4_FUNC_06018176);
    }

    if ((ld16(P102_4_ADDR_06088B0A) & 7u) == 0u) {
        st8(P102_4_ADDR_06088B0F, 6u);
    }

    c.r[4] = r12;
    c.r[5] = 0u;
    c.r[6] = 0u;
    native_tail_jmp(c, P102_4_FUNC_0601A854);
}

/// @brief Native override for `0x06054574`.
/// @details Initializes on negative `r4 + 0x0080`, clears and spawns `0x0601CB3E` when
///          `r4 + 118` is non-zero, or when `(ld16(0x06088B0A) & 3) == 2` spawns a child
///          entity via `0x06019344`, copies/orients it, and tail-calls `0x0601BF98`.
inline void native_06054574(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r12 = c.r[4];
    const uint32_t r11 = r12 + 0x00D4u;

    if (static_cast<int16_t>(ld16(r12 + 0x0080u)) < 0) {
        st16(r12 + 118u, 0u);
        native_jsr(c, 0x06054596u, P102_4_FUNC_06009F44);
        c.r[4] = c.r[0] & 7u;
        native_jsr(c, 0x0605459Eu, P102_4_FUNC_0601B348);
        st16(r11 + 6u, static_cast<uint16_t>(c.r[0]));
        return;
    }

    if (static_cast<int16_t>(ld16(r12 + 118u)) != 0) {
        st16(r12, 0u);
        c.r[15] -= 4u;
        st32(c.r[15], 0x02A8u);
        c.r[4] = r12;
        c.r[5] = 0u;
        c.r[6] = 0u;
        c.r[7] = 0u;
        native_jsr(c, 0x060545BAu, P102_4_FUNC_0601CB3E);
        c.r[15] += 4u;
        return;
    }

    if ((ld16(P102_4_ADDR_06088B0A) & 3u) != 2u) {
        return;
    }

    c.r[4] = 1u;
    native_jsr(c, 0x060545F2u, P102_4_FUNC_06019344);
    const uint32_t r14 = c.r[0];
    if (r14 == 0u) {
        return;
    }

    // `0x0606DF28` expects custom register args: r0=size, r1=dst, r2=src.
    c.r[0] = P102_4_ENTITY_STRIDE;
    c.r[1] = r14;
    c.r[2] = r12;
    native_jsr(c, 0x06054606u, P102_4_FUNC_0606DF28);

    const int16_t angle = p102_4_wrap_angle_step(static_cast<int16_t>(ld16(r11 + 6u)));
    st16(r11 + 6u, static_cast<uint16_t>(angle));

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(angle));
    c.r[6] = 0x00380000u;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 88u))));
    native_jsr(c, 0x06054658u, P102_4_FUNC_0601B6EC);

    st32(r14 + 16u, ld32(r14 + 16u) + ld32(r14 + 64u));
    st32(r14 + 20u, ld32(r14 + 20u) + ld32(r14 + 68u));
    const uint16_t z = static_cast<uint16_t>(ld16(r14 + 24u) + ld16(r12 + 36u));
    st16(r14 + 24u, z);
    st16(r14 + 42u, z);

    c.r[4] = r14;
    native_jsr(c, 0x06054684u, P102_4_FUNC_0600DEDC);
    native_jsr(c, 0x0605468Au, P102_4_FUNC_06009F44);

    const int16_t new_hp = static_cast<int16_t>(
        static_cast<int32_t>(c.r[0] & 31u) +
        static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 88u))) - 15);
    st16(r14 + 88u, static_cast<uint16_t>(new_hp));
    st16(r14 + 90u, static_cast<uint16_t>(new_hp));

    c.r[4] = 8u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(new_hp));
    native_jsr(c, 0x060546ACu, P102_4_FUNC_0600406C);
    st16(r14 + 38u, static_cast<uint16_t>(c.r[0]));

    c.r[4] = 6u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(new_hp));
    native_jsr(c, 0x060546BCu, P102_4_FUNC_0600406C);
    st16(r14 + 40u, static_cast<uint16_t>(c.r[0]));

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(angle));
    c.r[6] = 0x00064000u;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(new_hp));
    native_jsr(c, 0x060546D0u, P102_4_FUNC_0601B6EC);

    c.r[4] = 0x00068000u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(new_hp));
    native_jsr(c, 0x060546DAu, P102_4_FUNC_06004076);
    st32(r14 + 48u, c.r[0]);

    native_jsr(c, 0x060546E0u, P102_4_FUNC_06009F44);
    c.r[4] = r14;
    c.r[5] = p102_4_rand_frame_anim(c.r[0]);
    native_jsr(c, 0x060546F6u, P102_4_FUNC_0600B1E6);

    c.r[4] = r14;
    c.r[5] = 23u;
    c.r[6] = P102_4_ADDR_06085EE0;
    native_tail_jmp(c, P102_4_FUNC_0601BF98);
}

/// @brief Native override for `0x06058926`.
/// @details On negative `r14 + 0x0080`, plays anim `22`, calls `0x06014C64`, and clears all
///          matching entities in the 43-entry array at `0x06089278`; otherwise if bit 0 of
///          `r14 + 5` is set, tears down `r13 + 4`/`r13 + 8` and tail-calls `0x0601BF98`.
inline void native_06058926(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r9 = c.r[4];

    if (static_cast<int16_t>(ld16(r9 + 0x0080u)) < 0) {
        c.r[4] = r9;
        c.r[5] = 22u;
        native_jsr(c, 0x0605893Cu, P102_4_FUNC_0600B1E6);
        native_jsr(c, 0x06058942u, P102_4_FUNC_06014C64);

        uint32_t r14 = P102_4_ADDR_06089278;
        for (int32_t i = P102_4_ENTITY_ARRAY_COUNT; i > 0; --i) {
            if (r14 != r9 &&
                static_cast<int16_t>(ld16(r14)) > 0 &&
                (ld16(r14 + 2u) & 4u) != 0u) {
                c.r[4] = r14;
                native_jsr(c, 0x06058A96u, P102_4_FUNC_0601A7A4);
                st16(r14, 0u);
                const int32_t hp = static_cast<int16_t>(ld16(r14 + 88u));
                c.r[15] -= 4u;
                st32(c.r[15], static_cast<uint32_t>(hp));
                c.r[4] = r14;
                c.r[5] = 0u;
                c.r[6] = 0u;
                c.r[7] = 0u;
                native_jsr(c, 0x06058AA8u, P102_4_FUNC_0601CB3E);
                c.r[15] += 4u;
            }
            r14 += P102_4_ENTITY_STRIDE;
            if (i > 1) {
                SH2_POLL(c);
            }
        }
        return;
    }

    if ((ld8(r9 + 5u) & 1u) != 0u) {
        const uint32_t r13 = r9 + 0x00D4u;
        c.r[4] = ld32(r13 + 4u);
        native_jsr(c, 0x0605895Cu, P102_4_FUNC_0601D0D4);
        const uint32_t p8 = ld32(r13 + 8u);
        if (p8 != 0u) {
            st16(p8, 0u);
        }
        c.r[4] = r9;
        c.r[5] = 27u;
        c.r[6] = P102_4_ADDR_06085F40;
        native_tail_jmp(c, P102_4_FUNC_0601BF98);
    }
}

} // namespace thor::probe
