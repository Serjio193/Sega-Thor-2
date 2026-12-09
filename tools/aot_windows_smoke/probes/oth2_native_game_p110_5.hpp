#pragma once
/**
 * @file oth2_native_game_p110_5.hpp
 * @brief Direct-call native overrides for P110 Packet-5 (`0x0602A50C`, `0x06048F98`, `0x0607BBB8`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602A50C`, `0x06048F98`, and `0x0607BBB8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p110_5b.hpp"
#include "thor/game/p110_0th2_5.hpp"

namespace thor::probe {

/// @brief Tail-call helper for `0x0602A50C` to `0x0602A6AA` (child attach & position update).
inline void p110_5_0602a50c_update_child(SH2Context& c, uint32_t r14, uint32_t r13, uint32_t r12) {
    using namespace thor::game;
    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[4] = r14;
    c.r[5] = r12;
    c.r[6] = ld32(r13 + 4u);
    c.r[7] = P110_5_PARAM_00040000;
    native_jsr(c, 0x0602A6BAu, P110_5_FUNC_0601A28C);
    c.r[15] += 4u;
    st32(r13 + 4u, c.r[0]);

    const int16_t timer16 = static_cast<int16_t>(ld16(r13 + 16u));
    if (timer16 == 0) {
        st16(r13 + 16u, 8u);
        c.r[4] = ld32(r13 + 4u);
        native_jsr(c, 0x0602A6CEu, P110_5_FUNC_060193CC);
        st8(r14 + 92u, static_cast<uint8_t>(c.r[0] & 0xFFu));
    } else {
        st16(r13 + 16u, static_cast<uint16_t>(timer16 - 1));
    }

    c.r[4] = ld32(r13 + 4u);
    native_jsr(c, 0x0602A6E2u, P110_5_FUNC_06077988);
    const int32_t dx = p110_5_scale_x_24_div_16(static_cast<int32_t>(c.r[0]));
    st32(r14 + 56u, ld32(r14 + 56u) + static_cast<uint32_t>(dx));

    c.r[4] = ld32(r13 + 4u);
    native_jsr(c, 0x0602A700u, P110_5_FUNC_06077948);
    const int32_t dy = p110_5_scale_y_20_div_16(static_cast<int32_t>(c.r[0]));
    st32(r14 + 60u, ld32(r14 + 60u) + static_cast<uint32_t>(dy));
}

/// @brief Native override for `0x0602A50C`.
/// @details Entry expects `r4` (entity pointer). Runs prechecks (`0x0602A1E4`, `0x06029D18`,
///          `0x06029C3C`, `0x06029DE4`), checks `0x060193A6(ld32(ext))` (tailing to `0x0602988E`
///          when 0), runs `0x06029B98`/`0x060198D2`/`0x0601998C`/`0x06018F90`, checks player
///          distance via `0x060192C0(ld32(0x060917CC))`, and either tail-jumps to `0x060294FC`,
///          `0x060298D8`, or `0x06018AE0`, or updates child attachment/position (`0x0602A6AA`).
inline void native_0602A50C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P110_5_ENTITY_EXT_OFFSET;
    const uint32_t r12 = ld32(r13);

    c.r[4] = r14;
    native_jsr(c, 0x0602A51Eu, P110_5_FUNC_0602A1E4);
    if (c.r[0] != 0u) {
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0602A52Au, P110_5_FUNC_06029D18);
    if (c.r[0] != 0u) {
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0602A536u, P110_5_FUNC_06029C3C);
    if (c.r[0] != 0u) {
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (static_cast<int16_t>(ld16(r13 + 10u)) != 2) {
        c.r[4] = r14;
        native_jsr(c, 0x0602A548u, P110_5_FUNC_06029DE4);
        if (c.r[0] != 0u) {
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
    }

    c.r[4] = r12;
    native_jsr(c, 0x0602A556u, P110_5_FUNC_060193A6);
    if (c.r[0] == 0u) {
        c.r[4] = r14;
        c.r[5] = 0x00B4u;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P110_5_FUNC_0602988E);
        return;
    }

    c.r[4] = r14;
    c.r[5] = r12;
    native_jsr(c, 0x0602A57Eu, P110_5_FUNC_06029B98);
    if (c.r[0] == 0u) {
        c.r[4] = r14;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P110_5_FUNC_060294FC);
        return;
    }

    c.r[4] = r14;
    c.r[5] = r12;
    c.r[6] = p110_5_anim_offset_from_u8(ld8(r14 + 97u));
    c.r[7] = 80u;
    native_jsr(c, 0x0602A59Eu, P110_5_FUNC_060198D2);
    if (c.r[0] == 0u) {
        c.r[4] = r14;
        c.r[5] = r12;
        c.r[6] = p110_5_anim_offset_from_u8(ld8(r14 + 97u));
        c.r[7] = 80u;
        native_jsr(c, 0x0602A660u, P110_5_FUNC_0601998C);
        if (c.r[0] == 0u) {
            c.r[4] = r14;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, P110_5_FUNC_060294FC);
            return;
        }
        p110_5_0602a50c_update_child(c, r14, r13, r12);
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (static_cast<int16_t>(ld16(r13 + 10u)) == 2) {
        c.r[4] = r14;
        native_jsr(c, 0x0602A5ACu, P110_5_FUNC_0602A336);
        if (c.r[0] != 0u) {
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
    }

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
    c.r[6] = 1u;
    native_jsr(c, 0x0602A5C0u, P110_5_FUNC_06018F90);
    if (c.r[0] == 0u) {
        p110_5_0602a50c_update_child(c, r14, r13, r12);
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    c.r[5] = r12;
    native_jsr(c, 0x0602A5CAu, P110_5_FUNC_06029AF4);

    c.r[4] = ld32(P110_5_DATA_060917CC);
    native_jsr(c, 0x0602A5D2u, P110_5_FUNC_060192C0);
    const int32_t target_y = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));
    const int32_t self_y = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 24u)));

    bool do_jump_attack = false;
    if (target_y > self_y + 16) {
        if (target_y > self_y + 80) {
            if (ld32(P110_5_DATA_060917D8) != 0u) {
                c.r[4] = r14;
                c.r[12] = saved_r12;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                native_tail_jmp(c, P110_5_FUNC_060294FC);
                return;
            }
            p110_5_0602a50c_update_child(c, r14, r13, r12);
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
        do_jump_attack = true;
    } else {
        if ((ld32(P110_5_DATA_060917D0) & P110_5_STATE_BIT31_MASK) != 0u) {
            c.r[4] = r14;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, P110_5_FUNC_060298D8);
            return;
        }
        if (target_y >= self_y - 16) {
            p110_5_0602a50c_update_child(c, r14, r13, r12);
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
        do_jump_attack = true;
    }

    if (do_jump_attack) {
        st16(r14 + 126u, 5u);
        st16(r14 + 76u, 9u);
        c.r[4] = r14;
        c.r[5] = P110_5_PARAM_00018000;
        native_jsr(c, 0x0602A63Au, P110_5_FUNC_0601980E);
        c.r[4] = r14;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P110_5_FUNC_06018AE0);
        return;
    }
}

/// @brief Internal tail target `0x06049050` reached from `0x06048F98` (case 2).
inline void native_06049050_tail(SH2Context& c) {
    using namespace thor::game;
    const uint32_t arg_r4 = c.r[4];

    for (uint32_t idx = 0u; idx < 20u; ++idx) {
        c.r[4] = 60u;
        native_jsr(c, 0x06049078u, P110_5_FUNC_06019344);
        const uint32_t r14 = c.r[0];
        if (r14 == 0u) {
            break;
        }

        c.r[4] = arg_r4;
        c.r[5] = r14;
        native_jsr(c, 0x06049086u, P110_5_FUNC_06019386);

        st8(r14 + 30u, 2u);
        st16(r14 + 126u, 4u);
        st16(r14 + 76u, static_cast<uint16_t>(idx));
        st16(r14 + 88u, 66u);
        st16(r14 + 90u, 66u);
        st16(r14 + 38u, 8u);
        st16(r14 + 40u, 8u);
        st8(r14 + 143u, 0u);

        const uint32_t tbl = p110_5_spawn_table_addr(idx);
        const uint32_t vx = ld32(tbl);
        const uint32_t vy = ld32(tbl + 4u);
        st32(r14 + 64u, vx);
        st32(r14 + 68u, vy);

        const uint32_t dx = static_cast<uint32_t>(25 * static_cast<int32_t>(vx));
        const uint32_t dy = static_cast<uint32_t>(25 * static_cast<int32_t>(vy));
        st32(r14 + 56u, ld32(r14 + 56u) + dx);
        st32(r14 + 60u, ld32(r14 + 60u) + dy);

        st32(r14 + 48u, 0u);
        st32(r14 + 8u, 0u);
        st16(r14 + P110_5_ENTITY_EXT_OFFSET, ld16(tbl + 8u));

        if (idx + 1u < 20u) {
            SH2_POLL(c);
        }
    }
}

/// @brief Native override for `0x06048F98`.
/// @details Entry expects `r4` (entity pointer). Dispatches `0x06018AFE(r4)` and switches
///          on the returned state: updates `entity + 76`, calls `0x0600E380`, tails to
///          `0x06049050` (case 2), or clears `entity + 7` bits `0x11` (`&= 0xEE`) and
///          tails to `0x06048BB4` (case 5).
inline void native_06048F98(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];

    c.r[4] = r14;
    native_jsr(c, 0x06048FA6u, P110_5_FUNC_06018AFE);
    const int32_t state = static_cast<int32_t>(c.r[0]);

    switch (state) {
    case 0:
        c.r[4] = r14;
        c.r[5] = 3u;
        native_jsr(c, 0x06048FC4u, P110_5_FUNC_0600E380);
        if (static_cast<int16_t>(ld16(r14 + 76u)) == 23 && (ld8(r14 + 5u) & 1u) != 0u) {
            st16(r14 + 76u, 37u);
        }
        break;
    case 1:
        st16(r14 + 76u, 23u);
        break;
    case 2:
        c.r[4] = r14;
        c.r[5] = 3u;
        native_jsr(c, 0x06048FE8u, P110_5_FUNC_0600E380);
        st16(r14 + 76u, 24u);
        c.r[4] = r14;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_06049050_tail(c);
        return;
    case 4:
        c.r[4] = r14;
        c.r[5] = 2u;
        native_jsr(c, 0x0604902Eu, P110_5_FUNC_0600E380);
        break;
    case 5:
        c.r[4] = r14;
        c.r[5] = 2u;
        native_jsr(c, 0x06049038u, P110_5_FUNC_0600E380);
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & P110_5_FLAGS7_MASK_EE));
        c.r[4] = r14;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P110_5_FUNC_06048BB4);
        return;
    default:
        break;
    }

    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace thor::probe
